/* Functions from 0x8002BB5C to 0x80041738, found by decomp-toolkit. */
#include "common.h"
#include "engine/sound/types.h"
#include "engine/file/disc_queue.h"
#include "engine/sound/sound_engine.h"
#include "engine/sound/sound_load.h"
#include "engine/sound/sound_sequence.h"
#include "engine/sound/sound_voice.h"
#include "engine/sound/sound_work.h"
/* not from their header: this file has another function of it with other types */
#ifdef __cplusplus
extern "C" {
#endif
s32 KssPhrase_GetBank(s32);
s32 KssPhrase_GetLocalIndex(s32);
s32 KssStream_CalcTimeLeft(u32);
void KssStream_ClearAllQueues(s32);
s32 KssStream_GetMostQueued(void);
s32 KssStream_GetQueuedCount(u32);
s32 KssStream_IsActive(u32);
s32 KssStream_IsAnyActive(void);
void KssStream_UpdateAll(void);
#ifdef __cplusplus
}
#endif
extern void *memset(void *, int, u32);

extern u8 gRemoteSpeakerAlarm[];


extern s32 gSoundPaused, gSoundTempoBoost, gSoundTempoStep;
extern s32 gSoundFadeAllStep, gSoundPhraseLevel, gSoundPhraseLevelStep;
extern u16 gSoundFadeCurve[258];

/* Index entry of a phrase: low 16 bits of its sector, sample rate, bytes of data (24 bits) and volume (8 bits). */
typedef struct KssIndexEntry { u16 sector; u16 freq; u32 sizeRate; } KssIndexEntry;
/* One queued phrase. */
typedef struct KssCue {
    s32 delay; s32 id; s32 f08; s32 volume;
    s16 pitchAdjust; s16 volumeAdjust;
    SndMotion motion;
    KssIndexEntry hint;
    s32 bankPage;
} KssCue;
/* Ring of 32 queued phrases: write and read are the indexes. The game thread writes one and the sound thread the other. */
typedef struct KssRing { KssCue cues[0x20]; volatile s32 write; volatile s32 read; } KssRing;
typedef struct KssStream {
    /* 0000 */ KssHeader head;
    /* 0014 */ u8 pad14[0x820 - 0x14];
    /* 0820 */ u32 index;
    /* 0824 */ u32 magic;               /* 0x5A5A5A5A */
    /* 0828 */ u32 state;
    /* 082C */ s32 active;
    /* 0830 */ s32 paused;
    /* 0834 */ s32 voice;
    /* 0838 */ s32 unk838;              /* an option (0 or 1) that nothing reads */
    /* 083C */ s32 endReason;           /* 0 it was all heard, 1 stopped, 2 error */
    /* 0840 */ u32 flags;
    /* 0844 */ s32 useSecondRing;
    /* 0848 */ s32 phrase;
    /* 084C */ s32 nextPhrase;
    /* 0850 */ s32 volume;
    /* 0854 */ s32 sampleRate;
    /* 0858 */ s32 elapsed;
    /* 085C */ s32 phraseDuration;
    /* 0860 */ s32 startDelay;
    /* 0864 */ s32 nextDelay;
    /* 0868 */ intptr_t coef;
    /* 086C */ intptr_t firstBuffer;         /* the two places that take turns: one plays and the other holds the phrase read ahead */
    /* 0870 */ intptr_t secondBuffer;
    /* 0874 */ s32 duration;
    /* 0878 */ s8 *buffer;              /* the one that plays */
    /* 087C */ intptr_t unk87C;
    /* 0880 */ intptr_t unk880;
    /* 0884 */ s32 playBlock;           /* block that the voice reaches next */
    /* 0888 */ s32 loadBlock;           /* block that is read next */
    /* 088C */ s32 unk88C;
    /* 0890 */ s32 unk890;
    /* 0894 */ s32 dataRead;            /* requests to the disc */
    /* 0898 */ s32 nextRead;
    /* 089C */ s32 headerRead;
    /* 08A0 */ s32 indexRead;
    /* 08A4 */ s32 dataSize;
    /* 08A8 */ s32 dataLeft;
    /* 08AC */ s32 readOffset;          /* places in the file */
    /* 08B0 */ s32 dataOffset;
    /* 08B4 */ s32 nextDataOffset;
    /* 08B8 */ s32 unk8B8;
    /* 08BC */ s32 cueDelay;
    /* 08C0 */ s32 timeout;
    /* 08C4 */ s32 unk8C4;
    /* 08C8 */ s32 blockState;          /* 1 a block is due, 2 it is being read */
    /* 08CC */ s32 indexPending;
    /* 08D0 */ s32 indexPhrase;         /* phrase that the fields below belong to */
    /* 08D4 */ s32 indexEntry;
    /* 08D8 */ s32 indexKey;            /* bank << 16 | sector of its index */
    /* 08DC */ s32 indexSector;         /* where the phrase starts */
    /* 08E0 */ s32 indexSlot;
    /* 08E4 */ intptr_t indexData;           /* a sector for each slot */
    /* 08E8 */ KssIndexSlot *indexTable;
    /* 08EC */ KssIndexEntry hint;      /* entry given with the cue; sector 0: none */
    /* 08F4 */ s32 hintPage;
    /* 08F8 */ s16 pitchAdjust;
    /* 08FA */ s16 volumeAdjust;
    /* 08FC */ s32 blockSize;           /* from here on, its KssConfig */
    /* 0900 */ s32 blocks;
    /* 0904 */ s32 step;
    /* 0908 */ s32 readAhead;
    /* 090C */ s32 indexSlots;
    /* 0910 */ SndMotion motion;
    /* 0930 */ KssRing firstRing;
    /* 1138 */ KssRing secondRing;
    /* 1940 */ s32 unk1940;
    /* 1944 */ s32 mix[4];
    /* 1954 */ s16 mixOn;
    /* 1956 */ s16 mixIndex;
    /* 1958 */ s32 fade;
    /* 195C */ s32 fadeStep;
    /* 1960 */ u32 magic2;              /* 0x8A8A8A8A */
} KssStream;

extern s32 Ring_GetDistance(volatile s32 *, volatile s32 *, s32);
static inline s32 KssStream_IsValid(const KssStream *s) {
    if (s == NULL) return 0;
    if (s->magic != 0x5A5A5A5AU) return 0;
    return s->magic2 == 0x8A8A8A8AU;
}

static inline void KssRing_Push(KssRing *q, KssCue *cue) {
    KssCue *slot;
    s32 i = q->write;
    if ((q->write = i + 1) >= 0x20) q->write -= 0x20;
    if (i >= 0x20) i -= 0x20;
    slot = &q->cues[i];
    slot->delay = cue->delay;
    slot->id = cue->id;
    slot->f08 = cue->f08;
    slot->volume = cue->volume;
    slot->pitchAdjust = cue->pitchAdjust;
    slot->volumeAdjust = cue->volumeAdjust;
    slot->motion = cue->motion;
    slot->hint = cue->hint;
    slot->bankPage = cue->bankPage;
}

/* Phrases queued in stream `index`, 0 when it isn't valid (same body as KssStream_GetQueuedCount). */
static inline s32 countQueued(s32 index) {
    extern s32 Ring_GetDistance(volatile s32 *, volatile s32 *, s32);
    extern void* gKssStreams[4];
    s32 valid;
    KssStream *object;
    if ((u32)index > 3) return 0;
    object = (KssStream *)gKssStreams[index];
    if (object == NULL) valid = 0;
    else if (object->magic != 0x5A5A5A5AU) valid = 0;
    else valid = object->magic2 == 0x8A8A8A8AU;
    if (!valid) return 0;
    if (object->firstRing.write == object->firstRing.read) return 0;
    return Ring_GetDistance(&object->firstRing.write, &object->firstRing.read, 0x20);
}

extern void *memcpy(void *, const void *, u32);
M2C_UNK SoundChannel_SetPitch(s32, u32);

/* Drops the queued phrases of the chosen rings (1 = first, 2 = second) if the owner of the stream agrees. */
static inline void KssStream_Clear(u32 index, s32 flags) {
    extern void *gKssStreams[4];
    extern s32 SoundDirector_CanClearKss(s32, s32, void *, s32 *);
    KssStream *s;
    s32 count;
    if (index > 3) return;
    s = gKssStreams[index];
    if (!KssStream_IsValid(s)) return;
    s->flags = flags;
    count = countQueued(s->index);
    if (SoundDirector_CanClearKss(s->index, s->flags, &s->firstRing, &count) != 0) {
        if (s->flags & 1) s->firstRing.read = s->firstRing.write;
        if (s->flags & 2) s->secondRing.read = s->secondRing.write;
    }
}

static inline s32 KssStream_GetPaused(u32 index) {
    extern void *gKssStreams[4];
    KssStream *s;
    if (index > 3) return 0;
    s = gKssStreams[index];
    if (KssStream_IsValid(s)) return s->paused;
    return 0;
}

/* Sets the pitch of the voice (0 = stopped) unless the stream is paused. */
static inline void KssStream_SetPitch(KssStream *s, s32 freq) {
    void SoundDirector_AdjustVoicePitch(s32, s32, s32 *);
    s32 pitch = freq;
    SoundDirector_AdjustVoicePitch(s->phrase, s->voice, &pitch);
    if (KssStream_GetPaused(s->index) == 0) {
        pitch = (pitch << 12) / 2000;
        if (pitch != 0) s->phraseDuration -= 1;
        SoundChannel_SetPitch(s->voice, pitch);
    }
}

static inline void KssStream_EmptySecond(u32 index) {
    extern void *gKssStreams[4];
    KssStream *s;
    if (index <= 3) {
        s = gKssStreams[index];
        if (KssStream_IsValid(s)) memset(&s->secondRing, 0, sizeof(s->secondRing));
    }
}

/* When nothing holds it back, the second ring takes the place of the first. */
static inline void KssStream_PromoteSecond(KssStream *s) {
    if (s->useSecondRing == 0 && Ring_GetDistance(&s->secondRing.write, &s->secondRing.read, 0x20) != 0) {
        memcpy(&s->firstRing, &s->secondRing, sizeof(s->firstRing));
        KssStream_EmptySecond(s->index);
    }
}

/* Drops at once what the flags name (1 = first ring, 2 = second ring). */
static inline void KssStream_DropQueued(KssStream *s) {
    if (s->flags != 0) {
        if (s->flags & 1) s->firstRing.read = s->firstRing.write;
        if (s->flags & 2) s->secondRing.read = s->secondRing.write;
    }
}

extern SndChannel gSoundChannels[55];

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma optimization_level 2

#pragma optimization_level reset
#pragma dont_inline on

M2C_UNK SoundChannel_SetPitch(s32 arg0, u32 arg1);

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma dont_inline reset

#pragma dont_inline reset

#pragma dont_inline reset


/* defined here so RemoteSpeaker_Init reaches the three from one base */
extern u8 gRemoteSpeakerAlarm[0x30] ;

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

extern s32 gSoundMono;

#pragma dont_inline on

#pragma dont_inline reset
#pragma peephole on

#pragma inline_depth(0)

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma inline_depth(smart)

#pragma dont_inline on

#pragma dont_inline reset

#pragma push
#pragma optimization_level 1
#pragma peephole off

#pragma pop

#pragma inline_depth(0)

#pragma inline_depth(smart)

#pragma push
#pragma peephole off
#pragma scheduling on

#pragma pop

#pragma push
#pragma optimization_level 1
#pragma peephole off
#pragma scheduling off

#pragma pop

#pragma dont_inline on

#pragma dont_inline reset

extern u8 gVoiceSectorLimits[0x200];

#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma dont_inline reset

#pragma auto_inline off

#pragma auto_inline reset


extern struct VoiceSlot {
    void *ptr;
    s32 count;
} gStreamIndexes[4];

#pragma auto_inline off

#pragma auto_inline reset

#pragma push
#pragma use_lmw_stmw on

#pragma pop

#pragma auto_inline off

#pragma auto_inline reset


#pragma auto_inline off

#pragma auto_inline reset

#pragma auto_inline off

#pragma auto_inline reset

#pragma push
#pragma use_lmw_stmw on

#pragma pop

#pragma optimize_for_size on

#pragma optimize_for_size reset
#pragma push

#pragma pop

#pragma use_lmw_stmw on
#pragma dont_inline on

#pragma dont_inline reset
#pragma use_lmw_stmw reset


extern s32 gSoundPaused;
M2C_UNK SoundChannel_SetPitch(s32, u32);

#pragma push
#pragma use_lmw_stmw on

#pragma push
#pragma use_lmw_stmw on

#pragma pop

#pragma pop

M2C_UNK SoundChannel_SetPitch(s32, u32);

#pragma push
#pragma function_align 4
static inline s32 KssStream_GetStarted(u32 index) {
    extern void *gKssStreams[4];
    KssStream *s;
    if (index > 3) return 0;
    s = gKssStreams[index];
    if (KssStream_IsValid(gKssStreams[index])) return s->active;
    return 0;
}

s32 KssStream_IsAnyActive(void) {
    s32 result;
    u32 i;
    for (i = 0, result = 0; (s32)i < 4; i++) {
        result |= KssStream_GetStarted(i);
    }
    return result;
}
#pragma pop

/* Meant to give the fullest queue, but returns the count of the last stream. */
s32 KssStream_GetMostQueued(void) {
    s32 size;
    s32 i;
    s32 most = 0;
    for (i = 0; i < 4; i++) {
        size = countQueued(i);
        if (size > most) {
            most = size;
        }
    }
    return size; /* the original returns the last size, not `most` */
}
#pragma push
#pragma function_align 4
static inline void KssStream_SetMixScale(u32 index, s16 value) {
    extern void *gKssStreams[4];
    KssStream *s;
    if (index <= 3) {
        s = gKssStreams[index]; if (KssStream_IsValid(gKssStreams[index])) s->mixOn = value;
    }
}

void KssStream_SetAllMixOn(s16 value) {
    u32 i;
    for (i = 0; (s32)i < 4; i++) {
        KssStream_SetMixScale(i, value);
    }
}
#pragma pop
#pragma push
#pragma function_align 4
static inline void KssStream_SetMixIndex(u32 index, s16 value) {
    extern void *gKssStreams[4];
    KssStream *s;
    if (index <= 3) {
        s = gKssStreams[index]; if (KssStream_IsValid(gKssStreams[index])) s->mixIndex = value;
    }
}

void KssStream_SetAllMixIndex(s16 value) {
    u32 i;
    for (i = 0; (s32)i < 4; i++) {
        KssStream_SetMixIndex(i, value);
    }
}
#pragma pop
static inline void KssStream_SetF838(u32 index, s32 value) {
    extern void *gKssStreams[4];
    KssStream *s;
    if (index > 3) return;
    if (value != 0 && value != 1) return;
    s = gKssStreams[index];
    if (KssStream_IsValid(s)) s->unk838 = value;
}

void fn_800378F0(s32 value) {
    u32 i;
    for (i = 0; (s32)i < 4; i++) {
        KssStream_SetF838(i, value);
    }
}

void fn_800379E4(u32 arg0, s32 arg1) {
    extern void* gKssStreams[4];
    s32 valid;
    KssStream *object;
    if (arg0 > 3U) return;
    if (arg1 != 0 && arg1 != 1) return;
    object = gKssStreams[arg0];
    if (object == NULL) valid = 0;
    else if (object->magic != 0x5A5A5A5AU) valid = 0;
    else valid = object->magic2 == 0x8A8A8A8AU;
    if (!valid) return;
    object->unk838 = arg1;
}
#pragma push
#pragma function_align 4
s32 KssStream_FindQueuedPhrase(u32 index, s32 id) {
    extern void *gKssStreams[4];
    KssStream *s;
    s32 i;
    if (id == 0) return 0;
    if (index > 3) return 0;
    s = gKssStreams[index];
    if (!KssStream_IsValid(s)) return 0;
    if (s->firstRing.write == s->firstRing.read) return 0;
    for (i = 0; i < 0x20; i++) {
        if (id == s->firstRing.cues[i].id) return i + 1;
    }
    return 0;
}
#pragma pop

u32 KssStream_GetPlayingPhrase(s32 arg0) {
    extern void* gKssStreams[4];
    s32 valid;
    KssStream *object;
    if (arg0 > 3U) return 0;
    object = gKssStreams[arg0];
    if (object == NULL) valid = 0;
    else if (object->magic != 0x5A5A5A5AU) valid = 0;
    else valid = object->magic2 == 0x8A8A8A8AU;
    if (!valid) return 0;
    if (object->state == 0) return 0;
    return object->phrase;
}

s32 KssStream_IsActive(u32 arg0) {
    extern void* gKssStreams[4];
    s32 valid;
    KssStream *object;
    if (arg0 > 3U) return 0;
    object = gKssStreams[arg0];
    if (object == NULL) valid = 0;
    else if (object->magic != 0x5A5A5A5AU) valid = 0;
    else valid = object->magic2 == 0x8A8A8A8AU;
    if (valid) {
        return object->active;
    }
    return 0;
}

void KssStream_StartFadeOutAll(s32 arg0, s32 arg1, s32 arg2) {
    void KssStream_StartFadeOut(u32, u32, s32, s32);
    s32 i;
    for (i = 0; i < 4; i++) {
        KssStream_StartFadeOut(i, arg0, arg1, arg2);
    }
}
#pragma push
#pragma use_lmw_stmw on
void KssStream_ClearAllQueues(s32 flags) {
    u32 i;
    for (i = 0; (s32)i < 4; i++) {
        KssStream_Clear(i, flags);
    }
}
#pragma pop

void KssStream_EmptyAllSecondRings(void) {
    extern void* gKssStreams[4];
    u32 i;
    for (i = 0; (s32)i < 4; i++) {
        s32 valid;
        KssStream *object;
        if (i <= 3U) {
            object = gKssStreams[i];
            if (object == NULL) valid = 0;
            else if (object->magic != 0x5A5A5A5AU) valid = 0;
            else valid = object->magic2 == 0x8A8A8A8AU;
            if (valid) {
                memset(&object->secondRing, 0, 0x808);
            }
        }
    }
}

s32 Ring_GetDistance(volatile s32 *, volatile s32 *, s32);
s32 KssStream_GetQueuedCount(u32 arg0) {
    extern void* gKssStreams[4];
    s32 valid;
    KssStream *object;
    if (arg0 > 3U) return 0;
    object = (KssStream *)gKssStreams[arg0];
    if (object == NULL) valid = 0;
    else if (object->magic != 0x5A5A5A5AU) valid = 0;
    else valid = object->magic2 == 0x8A8A8A8AU;
    if (!valid) return 0;
    if (object->firstRing.write == object->firstRing.read) return 0;
    return Ring_GetDistance(&object->firstRing.write, &object->firstRing.read, 0x20);
}

void KssStream_ClearQueues(s32 arg0, s32 arg1) {
    extern void* gKssStreams[4];
    extern s32 SoundDirector_CanClearKss(s32, s32, void *, s32 *);
    s32 valid;
    KssStream *object;
    s32 count;
    if (arg0 > 3U) return;
    object = (KssStream *)gKssStreams[arg0];
    if (object == NULL) valid = 0;
    else if (object->magic != 0x5A5A5A5AU) valid = 0;
    else valid = object->magic2 == 0x8A8A8A8AU;
    if (!valid) return;
    object->flags = arg1;
    count = countQueued(object->index);
    if (SoundDirector_CanClearKss(object->index, object->flags, &object->firstRing, &count) != 0) {
        if (object->flags & 1) object->firstRing.read = object->firstRing.write;
        if (object->flags & 2) object->secondRing.read = object->secondRing.write;
    }
}

void KssStream_SetMixOnAt(u32 arg0, s16 arg1) {
    extern void* gKssStreams[4];
    s32 valid;
    KssStream *object;
    if (arg0 <= 3U) {
        object = gKssStreams[arg0];
        if (object == NULL) valid = 0;
        else if (object->magic != 0x5A5A5A5AU) valid = 0;
        else valid = object->magic2 == 0x8A8A8A8AU;
        if (valid) {
            object->mixOn = arg1;
        }
    }
}

void KssStream_SetMixIndexAt(u32 arg0, s16 arg1) {
    extern void* gKssStreams[4];
    s32 valid;
    KssStream *object;
    if (arg0 <= 3U) {
        object = gKssStreams[arg0];
        if (object == NULL) valid = 0;
        else if (object->magic != 0x5A5A5A5AU) valid = 0;
        else valid = object->magic2 == 0x8A8A8A8AU;
        if (valid) {
            object->mixIndex = arg1;
        }
    }
}

#pragma dont_inline on
#pragma use_lmw_stmw on
s32 KssStream_CalcTimeLeft(u32 arg0) {
    extern void* gKssStreams[4];
    extern s32 Ring_GetDistance(volatile s32 *, volatile s32 *, s32);
    extern s32 KssStream_CalcPhraseTimeLeft(u32);
    extern s32 KssStream_GetPhraseDuration(s32);
    KssStream *object;
    s32 valid;
    s32 count;
    s32 total;
    s32 i;
    s32 index;
    if (arg0 > 3) return 0;
    object = (KssStream *)gKssStreams[arg0];
    if (object == NULL) valid = 0;
    else if (object->magic != 0x5A5A5A5AU) valid = 0;
    else valid = object->magic2 == 0x8A8A8A8AU;
    if (valid == 0) return 0;
    count = Ring_GetDistance(&object->firstRing.write, &object->firstRing.read, 0x20);
    total = 0;
    if (SoundFile_GetVoiceFlags(KssPhrase_GetBank(object->phrase)) == 1) {
        if (count != 0) return 0x7FFF;
        return KssStream_CalcPhraseTimeLeft(arg0);
    }
    if (count != 0) {
        index = object->firstRing.read;
        for (i = 0; i < count; i++) {
            total += KssStream_GetPhraseDuration(object->firstRing.cues[index].id);
            index++;
            if (index >= 0x20) index -= 0x20;
        }
    }
    return total + KssStream_CalcPhraseTimeLeft(arg0);
}
#pragma use_lmw_stmw reset
#pragma dont_inline reset

/* 0xFFFF while the phrase has not started to play yet. */
s32 KssStream_CalcPhraseTimeLeft(u32 arg0) {
    extern void* gKssStreams[4];
    s32 valid;
    KssStream *object;
    s32 left;
    if (arg0 > 3U) return 0;
    object = gKssStreams[arg0];
    if (object == NULL) valid = 0;
    else if (object->magic != 0x5A5A5A5AU) valid = 0;
    else valid = object->magic2 == 0x8A8A8A8AU;
    if (!valid) return 0;
    if (object->phrase == 0) return 0;
    if (object->dataSize == 0 || object->sampleRate == 0) return 0xFFFF;
    if ((s32)object->state != 4) return 0xFFFF;
    left = object->duration - object->elapsed;
    return left < 0 ? 0 : left;
}

#pragma push
#pragma function_align 4
s32 KssStream_GetPhraseDuration(s32 id) {
    typedef struct DurTable { s16 *ms; s32 count; } DurTable;
    extern DurTable gVoiceDurations[];
    extern void* gKssStreams[4];
    s32 bank;
    s32 local;
    s32 i;
    s32 valid;
    KssStream *object;
    s16 *ms;

    if (id == 0) return 0;
    bank = KssPhrase_GetBank(id);
    if (gVoiceDurations[bank].ms != NULL) {
        local = KssPhrase_GetLocalIndex(id);
        if (local < 0) return 0;
        ms = gVoiceDurations[bank].ms;
        if (gVoiceDurations[bank].count <= local) return 0;
        return ms[local];
    }
    for (i = 0; i < 4; i++) {
        object = gKssStreams[i];
        if (object == NULL) valid = 0;
        else if (object->magic != 0x5A5A5A5AU) valid = 0;
        else valid = object->magic2 == 0x8A8A8A8AU;
        if (!valid) return 0x7FFF;
        if (object->phrase == id) return object->phraseDuration;
    }
    return 0x7FFF;
}
#pragma pop

s32 KssStream_QueuePhraseWithEntry(u32, KssRequest *, s32, KssIndexEntry *);
s32 KssStream_QueuePhrase(u32 arg0, KssRequest *arg1) {
    return KssStream_QueuePhraseWithEntry(arg0, arg1, 0, 0);
}
s32 KssStream_QueuePhraseWithEntry(u32 index, KssRequest *req, s32 bankPage, KssIndexEntry *hint) {
    extern void *gKssStreams[4];
    KssCue cue;
    KssStream *s;

    if (index > 3) return 1;
    s = gKssStreams[index];
    if (s == NULL) return 1;
    if (!KssStream_IsValid(s)) return 1;
    if (req->motion.tag != 0 && s->motion.tag == req->motion.tag) {
        s->motion.angle = req->motion.angle;
        s->motion.distance = req->motion.distance;
        s->motion.angleTarget = req->motion.angleTarget;
        s->motion.angleStep = req->motion.angleStep;
        s->motion.unk10 = req->motion.unk10;
        s->motion.unk14 = req->motion.unk14;
        s->motion.unk18 = req->motion.unk18;
        s->motion.tag = req->motion.tag;
        return 1;
    }
    memset(&cue, 0, sizeof(cue));
    cue.id = req->id;
    cue.delay = req->delay;
    cue.f08 = req->f06;
    cue.volume = req->volume;
    cue.pitchAdjust = req->pitchAdjust;
    cue.volumeAdjust = req->volumeAdjust;
    cue.motion.angle = req->motion.angle;
    cue.motion.distance = req->motion.distance;
    cue.motion.angleTarget = req->motion.angleTarget;
    cue.motion.angleStep = req->motion.angleStep;
    cue.motion.unk10 = req->motion.unk10;
    cue.motion.unk14 = req->motion.unk14;
    cue.motion.unk18 = req->motion.unk18;
    cue.motion.tag = req->motion.tag;
    if (hint != NULL) {
        cue.hint.sector = hint->sector;
        cue.hint.freq = hint->freq;
        cue.hint.sizeRate = hint->sizeRate;
        cue.bankPage = bankPage;
    }
    gSoundChannels[s->voice].options = req->options & 0x3E000000;
    if (s->useSecondRing == 0) {
        if (Ring_GetDistance(&s->firstRing.write, &s->firstRing.read, 0x20) >= 0x1F) return 1;
        KssRing_Push(&s->firstRing, &cue);
    } else {
        if (Ring_GetDistance(&s->secondRing.write, &s->secondRing.read, 0x20) >= 0x1F) return 1;
        KssRing_Push(&s->secondRing, &cue);
    }
    return 0;
}
void KssStream_StartFadeOut(u32 index, u32 ms, s32 flags, s32 second) {
    extern void *gKssStreams[4];
    KssStream *s;

    if (index <= 3) {
        s = gKssStreams[index];
        if (KssStream_IsValid(s)) {
            if (s->paused != 0) {
                if (s->phrase == 0) KssStream_Clear(index, flags);
                s->paused = 0;
            }
            if (s->phrase != 0) {
                ms /= 5;
                s->fadeStep = -0x10000 / (s32)(ms != 0 ? ms : 1);
                if (s->fade == 0) {
                    s->flags = flags;
                    s->fade = 0x10000;
                    s->useSecondRing = second;
                }
            }
        }
    }
}
#pragma push
#pragma use_lmw_stmw on
void *KssStream_Create(u32 index, s32 voice, s8 *buffer, const void *config) {
    extern void *gKssStreams[4];
    KssStream *s;
    KssConfig *cfg = (KssConfig *)config;
    s32 size;
    s32 i;

    if (index > 3) return NULL;
    if (KssStream_IsValid(gKssStreams[index])) return NULL;
    s = (void *)SoundWork_Alloc(sizeof(KssStream));
    if (s == NULL) return NULL;
    memset(s, 0, sizeof(KssStream));
    if (cfg == NULL) {
        s->blockSize = 0x4000;
        s->blocks = 2;
        s->step = 1;
        s->readAhead = 1;
        s->indexSlots = 1;
    } else {
        memcpy(&s->blockSize, cfg, sizeof(KssConfig));
        if (s->indexSlots == 0) s->indexSlots = 1;
        s->blocks = 2;
        s->step = 1;
        s->blockSize = 0x8000;
    }
    gKssStreams[index] = s;
    s->flags = 1;
    s->index = index;
    s->voice = voice;
    s->unk87C = (intptr_t)buffer;
    s->unk880 = (intptr_t)buffer + s->blockSize;
    s->nextRead = 0;
    s->indexRead = 0;
    s->magic = 0x5A5A5A5A;
    s->magic2 = 0x8A8A8A8A;
    s->indexData = (intptr_t)SoundWork_Alloc(s->indexSlots << 11);
    s->indexTable = (void *)SoundWork_Alloc(s->indexSlots * 8);
    if (s->indexData == 0 || s->indexTable == NULL) return NULL;
    for (i = 0; i < s->indexSlots; i++) {
        s->indexTable[i].key = 0xFFFF;
        s->indexTable[i].age = 0;
    }
    size = s->blockSize * s->blocks;
    if (s->readAhead != 0) size += s->blockSize * 2;
    s->buffer = (void *)SoundWork_Alloc(size);
    s->unk87C = (intptr_t)s->buffer;
    s->unk880 = (intptr_t)s->buffer + s->blockSize;
    if (s->buffer == NULL) return NULL;
    memset(s->buffer, 0, size);
    s->firstBuffer = (intptr_t)s->buffer;
    s->secondBuffer = (intptr_t)s->buffer + s->blockSize * 2;
    Sound_SetChannelOwner(voice, 2);
    return s->buffer;
}
#pragma pop

void KssStream_UpdateAll(void) {
    extern void* gKssStreams[4];
    extern void KssStream_Update(KssStream *);
    s32 i;
    for (i = 0; i < 4; i++) {
        KssStream *object = gKssStreams[i];
        if (object != NULL && i == (s32)object->index) {
            s32 valid;
            if (object == NULL) valid = 0;
            else if (object->magic != 0x5A5A5A5AU) valid = 0;
            else valid = object->magic2 == 0x8A8A8A8AU;
            if (!valid) {
                object->index = i;
            } else {
                KssStream_Update(object);
            }
        }
    }
}

/* Pending index-sector read of a stream: 1 while the DVD request is still busy; once done, frees it,
   stores the sector into the bank's index table and hands the data on. Inlined into KssStream_StartPhrase. */

static inline s32 KssStream_IndexReadBusy(KssStream *s) {
    void KssStream_LoadIndexHeader(KssStream *, KssIndexEntry *);
    if (s->indexPending != 0) {
        if (DiscQueue_GetRequestState(DiscQueue_Get(), s->indexRead) != 0) return 1;
        DiscQueue_CancelHandle(DiscQueue_Get(), &s->indexRead);
    }
    s->indexPending = 0;
    s->indexTable[s->indexSlot].key = s->indexKey;
    KssStream_LoadIndexHeader(s, (KssIndexEntry *)(s->indexData + (s->indexSlot << 11)) + s->indexEntry);
    return 0;
}

/* Gives up the phrase read ahead and the index read, whatever their state. */
static inline void KssStream_ForgetNext(KssStream *s) {
    s->indexSector = 0;
    s->indexKey = 0;
    s->indexPhrase = 0;
    s->indexEntry = 0;
    s->indexPending = 0;
    s->nextDataOffset = 0;
    s->indexSlot = 0;
    s->nextPhrase = 0;
}

void KssStream_Update(KssStream *s) {
    s32 KssStream_UpdateVolume(KssStream *);
    void KssStream_PickNextCue(KssStream *);
    void KssStream_TryReadAhead(KssStream *);
    void KssStream_EndPhrase(KssStream *);
    u32 KssStream_StartPhrase(void *);
    u32 KssStream_UpdateLoad(void *);
    u32 KssStream_StartVoice(void *);
    u32 KssStream_UpdatePlay(KssStream *);

    if (s == NULL) return;
    switch (s->state) {
    case 0:
        s->active = 0;
        s->unk1940 = 0;
        if (s->nextRead != 0) {
            DiscQueue_CancelHandle(DiscQueue_Get(), &s->nextRead);
            s->nextPhrase = 0;
            s->nextDataOffset = 0;
        }
        if (s->indexRead > 0) {
            DiscQueue_CancelHandle(DiscQueue_Get(), &s->indexRead);
            s->indexSector = 0;
            s->indexKey = 0;
            s->indexPhrase = 0;
            s->indexSlot = 0;
            s->indexEntry = 0;
            s->indexPending = 0;
        }
        if (s->headerRead != 0) DiscQueue_CancelHandle(DiscQueue_Get(), &s->headerRead);
        if (s->dataRead != 0) DiscQueue_CancelHandle(DiscQueue_Get(), &s->dataRead);
        if (KssStream_UpdateVolume(s) == 3) KssStream_DropQueued(s);
        KssStream_SetPitch(s, 0);
        KssStream_PickNextCue(s);
        KssStream_PromoteSecond(s);
        break;
    case 1:
        s->state = KssStream_StartPhrase(s);
        break;
    case 2:
        s->state = KssStream_UpdateLoad(s);
        break;
    case 7:
        s->timeout = 5000;
        s->state = 8;
        break;
    case 8:
        s->timeout = 5000;
        s->state = 3;
        break;
    case 3:
        s->state = KssStream_StartVoice(s);
        break;
    case 4:
        s->state = KssStream_UpdatePlay(s);
        KssStream_SetPitch(s, s->sampleRate);
        KssStream_TryReadAhead(s);
        break;
    default:
        s->endReason = 2;
    case 5:
        KssStream_EndPhrase(s);
        KssStream_PromoteSecond(s);
        KssStream_PickNextCue(s);
        break;
    }
}
void KssStream_PickNextCue(KssStream *s) {
    void KssStream_StartIndexRead(KssStream *, s32);
    extern s32 gKssLastEndReason;
    KssCue *cue;
    s32 slot;
    s32 delay;

    if (countQueued(s->index) == 0 || s->active != 0 || s->paused != 0) {
        s->nextDelay = 0;
        return;
    }
    if (s->buffer == 0) return;
    slot = s->firstRing.read;
    s->firstRing.read++;
    if (s->firstRing.read >= 0x20) s->firstRing.read -= 0x20;
    s->phrase = s->firstRing.cues[slot].id;
    if (s->phrase == 0) return;
    s->firstRing.cues[slot].id = 0;
    if (SoundFile_GetVoiceOffset(KssPhrase_GetBank(s->phrase)) == -1) {
        s->phrase = 0;
        return;
    }
    cue = &s->firstRing.cues[slot];
    s->volume = cue->volume;
    s->unk838 = cue->f08;
    s->cueDelay = cue->delay;
    s->motion.angle = cue->motion.angle;
    s->motion.distance = cue->motion.distance;
    s->motion.angleTarget = cue->motion.angleTarget;
    s->motion.angleStep = cue->motion.angleStep;
    s->motion.unk10 = cue->motion.unk10;
    s->motion.unk14 = cue->motion.unk14;
    s->motion.unk18 = cue->motion.unk18;
    s->motion.tag = cue->motion.tag;
    s->pitchAdjust = cue->pitchAdjust;
    s->volumeAdjust = cue->volumeAdjust;
    s->hint.sector = cue->hint.sector;
    s->hint.freq = cue->hint.freq;
    s->hint.sizeRate = cue->hint.sizeRate;
    s->hintPage = cue->bankPage;
    s->active = 1;
    s->elapsed = 0;
    s->playBlock = 0;
    s->loadBlock = 0;
    s->readOffset = 0;
    s->unk8B8 = 0;
    s->state = 1;
    s->endReason = 2;
    if (s->nextDelay != 0) {
        delay = s->nextDelay;
        s->nextDelay = 0;
        s->cueDelay = delay / 5;
    }
    if (s->nextPhrase != 0 && s->phrase != s->nextPhrase) {
        if (s->headerRead != 0) DiscQueue_CancelHandle(DiscQueue_Get(), &s->headerRead);
        if (s->nextRead != 0) DiscQueue_CancelHandle(DiscQueue_Get(), &s->nextRead);
        s->nextPhrase = 0;
    }
    if (gKssLastEndReason == 2 && s->nextRead != 0) {
        if (DiscQueue_GetRequestState(DiscQueue_Get(), s->headerRead) != 0 || DiscQueue_GetRequestState(DiscQueue_Get(), s->nextRead) != 0) {
            DiscQueue_CancelHandle(DiscQueue_Get(), &s->headerRead);
            DiscQueue_CancelHandle(DiscQueue_Get(), &s->nextRead);
            DiscQueue_CancelHandle(DiscQueue_Get(), &s->indexRead);
            KssStream_ForgetNext(s);
        }
    }
    KssStream_StartIndexRead(s, s->phrase);
}
void KssStream_TryReadAhead(KssStream *s) {
    s32 SoundDirector_CanReadAheadKss(s32, s32);
    s32 KssStream_StartPhraseRead(KssStream *, s32);
    void KssStream_StartIndexRead(KssStream *, s32);
    KssIndexEntry *hint;
    s32 id;

    if (s->readAhead != 0 && s->nextRead == 0 && s->paused == 0 && (s32)s->state >= 4 && s->firstRing.write != s->firstRing.read) {
        id = s->firstRing.cues[s->firstRing.read].id;
        if (id != 0) {
            hint = &s->firstRing.cues[s->firstRing.read].hint;
            s->hint.sector = hint->sector;
            s->hint.freq = hint->freq;
            s->hint.sizeRate = hint->sizeRate;
            s->hintPage = s->firstRing.cues[s->firstRing.read].bankPage;
            if (SoundDirector_CanReadAheadKss(s->index, id) != 0 && SoundFile_GetVoiceOffset(KssPhrase_GetBank(id)) != -1) {
                if (s->indexPending == 0) KssStream_StartIndexRead(s, id);
                if (s->hint.sector != 0) {
                    s->nextPhrase = id;
                    if (KssStream_StartPhraseRead(s, s->blocks) == 0) s->nextPhrase = 0;
                } else if (!KssStream_IndexReadBusy(s)) {
                    s->nextPhrase = id;
                    if (KssStream_StartPhraseRead(s, s->blocks) == 0) s->nextPhrase = 0;
                }
            }
        }
    }
}

#pragma auto_inline off
u32 KssStream_StartPhrase(void *arg0) {
    extern void *gKssStreams[4];
    s32 SoundDirector_CanStartKss(s32, s32 *);
    void SoundDirector_AdjustVoicePitch(s32, s32, s32 *);
    s32 KssStream_StartPhraseRead(KssStream *, s32);
    KssStream *s = (KssStream *)arg0;
    KssStream *object;
    s32 result;
    s32 paused;
    s32 valid;
    s32 ms;

    if (SoundFile_GetVoiceOffset(KssPhrase_GetBank(s->phrase)) == -1) return 6;
    SoundChannel_HandleVoice(s->voice, 2);
    if (SoundChannel_HandleVoice(s->voice, 1) == 0 && SoundChannel_HandleVoice(s->voice, 1) == 0) return 6;
    if (s->fade != 0) {
        s->fade = 0;
        s->useSecondRing = 0;
        s->endReason = 1;
        return 5;
    }
    result = SoundDirector_CanStartKss(s->phrase, &s->cueDelay);
    if (result == 0) return 1;
    if (result == -1) {
        s->endReason = 1;
        return 5;
    }
    if (s->indexPending != 0 && KssStream_IndexReadBusy(s)) return 1;
    if (s->nextPhrase != 0) {
        if (s->nextPhrase == s->phrase) {
            s->dataRead = s->nextRead;
            s->nextRead = 0;
            s->dataOffset = s->nextDataOffset;
        } else {
            if (s->nextRead != 0) DiscQueue_CancelHandle(DiscQueue_Get(), &s->nextRead);
            s->nextPhrase = 0;
            if (KssStream_StartPhraseRead(s, 0) == 0) return 6;
        }
    } else {
        if (KssStream_StartPhraseRead(s, 0) == 0) return 6;
    }
    s->sampleRate = 0;
    ms = 0;
    SoundDirector_AdjustVoicePitch(s->phrase, s->voice, &ms);
    if (s->index > 3U) {
        paused = 0;
    } else {
        object = (KssStream *)gKssStreams[s->index];
        if (object == NULL) valid = 0;
        else if (object->magic != 0x5A5A5A5AU) valid = 0;
        else valid = object->magic2 == 0x8A8A8A8AU;
        if (valid) paused = object->paused;
        else paused = 0;
    }
    if (paused == 0) {
        ms = (ms << 12) / 2000;
        if (ms != 0) s->phraseDuration -= 1;
        SoundChannel_SetPitch(s->voice, ms);
    }
    s->timeout = 3200;
    return 2;
}

#pragma dont_inline on
/* Waits for the cue delay and the reads, then takes rate, size, volume and duration from the header block. */
u32 KssStream_UpdateLoad(void *arg0) {
    typedef struct Hdr { s32 size; s16 rate; u16 freq; s32 delay; s32 nextDelay; s32 duration; } Hdr;
    typedef struct AltHdr { u8 pad[0x40]; s32 duration; s32 nextDelay; s32 delay; u16 freq; s16 rate; s32 size; } AltHdr;
    extern void *gKssStreams[4];
    extern u16 gSoundVolumeCurve[];
    extern char gKssReverseMark[5];
    void SoundDirector_AdjustVoicePitch(s32, s32, s32 *);
    s32 KssStream_GetPhraseDuration(s32);
    s32 strcmp(void *, char *);
    KssStream *s = (KssStream *)arg0;
    KssStream *object;
    Hdr *h;
    AltHdr *a;
    s32 paused;
    s32 valid;
    s32 ms;
    s16 rate;
    s32 next;

    ms = 0;
    SoundDirector_AdjustVoicePitch(s->phrase, s->voice, &ms);
    if (s->index > 3U) {
        paused = 0;
    } else {
        object = (KssStream *)gKssStreams[s->index];
        if (object == NULL) valid = 0;
        else if (object->magic != 0x5A5A5A5AU) valid = 0;
        else valid = object->magic2 == 0x8A8A8A8AU;
        if (valid) paused = object->paused;
        else paused = 0;
    }
    if (paused == 0) {
        ms = (ms << 12) / 2000;
        if (ms != 0) s->phraseDuration -= 1;
        SoundChannel_SetPitch(s->voice, ms);
    }
    if (s->fade != 0) {
        s->fade = 0;
        s->useSecondRing = 0;
        s->endReason = 1;
        return 5;
    }
    if (s->cueDelay > 0) {
        if (s->cueDelay > 0x2000) s->cueDelay = 0x2000;
        s->cueDelay -= 1;
        return 2;
    }
    if (s->timeout-- <= 0) {
        if (s->headerRead != 0) DiscQueue_CancelHandle(DiscQueue_Get(), &s->headerRead);
        return 6;
    }
    if (s->indexPhrase == 0) {
        if (DiscQueue_GetRequestState(DiscQueue_Get(), s->headerRead) != 0) return 2;
        DiscQueue_CancelHandle(DiscQueue_Get(), &s->headerRead);
    }
    s->readOffset = s->dataOffset;
    if (DiscQueue_GetRequestState(DiscQueue_Get(), s->dataRead) != 0) return 2;
    s->readOffset += s->blockSize * 2;
    if (strcmp((u8 *)s + 0x7FC, gKssReverseMark) == 0) {
        a = (AltHdr *)((u8 *)s + 0x7A8);
        rate = a->rate;
        if ((u16)rate > 365) return 6;
        if ((u16)(a->freq + 0xFDFF) > 0xB97F) return 6;
        if (a->size <= 0) return 6;
        if (a->size == 0x5A8AAB) return 6;
        if (s->volume == 0) s->volume = rate;
        s->sampleRate = a->freq;
        s->dataSize = a->size;
        s->volume = gSoundVolumeCurve[s->volume] * 2;
        s->startDelay = a->delay;
        s->nextDelay = a->nextDelay;
        s->elapsed = a->duration;
        s->coef = (intptr_t)a;
    } else {
        h = (Hdr *)s;
        rate = h->rate;
        if ((u16)rate > 365) return 6;
        if ((u16)(h->freq + 0xFDFF) > 0xB97F) return 6;
        if (h->size <= 0) return 6;
        if (h->size == 0x5A8AAB) return 6;
        if (s->volume == 0) s->volume = rate;
        s->sampleRate = h->freq;
        s->dataSize = h->size;
        s->volume = gSoundVolumeCurve[s->volume] * 2;
        s->startDelay = h->delay;
        s->nextDelay = h->nextDelay;
        s->elapsed = h->duration;
        s->coef = (intptr_t)((u8 *)s + 0x80);
        if (s->indexPhrase == 0) {
            h->freq = 0;
            h->size = 0;
        }
    }
    if (s->volumeAdjust != 0) s->volume = (s->volume * (s->volumeAdjust + 0x100)) >> 8;
    if (s->pitchAdjust != 0) s->sampleRate = (s->sampleRate * (s->pitchAdjust + 0x100)) >> 8;
    next = 0;
    if (s->nextPhrase != 0) next = s->blocks;
    s->dataLeft = s->dataSize;
    if (s->elapsed <= 0) s->elapsed = KssStream_GetPhraseDuration(s->phrase);
    s->phraseDuration = s->duration = s->elapsed;
    if (next != 0) {
        if ((intptr_t)s->buffer == s->firstBuffer) s->buffer = (s8 *)s->secondBuffer;
        else s->buffer = (s8 *)s->firstBuffer;
        s->nextPhrase = 0;
    }
    s->indexPhrase = 0;
    s->dataLeft -= s->blockSize * 2;
    if (s->dataLeft < 0) s->dataLeft = 0;
    s->timeout = 5000;
    s->elapsed = 0;
    s->playBlock = 1;
    s->loadBlock = 2;
    s->unk88C = 2;
    s->active = 1;
    s->unk8C4 = 0;
    s->blockState = 0;
    s->unk8B8 = 2;
    return 3;
}
#pragma dont_inline reset

#pragma dont_inline on
u32 KssStream_StartVoice(void *arg0) {
    extern void *gKssStreams[4];
    s32 SoundDirector_CanStartKssVoice(s32, s32, s32, void *);
    void SoundDirector_AdjustVoicePitch(s32, s32, s32 *);
    KssStream *s = (KssStream *)arg0;
    KssStream *object;
    s32 result;
    s32 paused;
    s32 valid;
    s32 ms;

    if (s->startDelay > 0) {
        if (s->startDelay > 0x2000) s->startDelay = 0x2000;
        s->startDelay -= 5;
        return 3;
    }
    s->startDelay = 0;
    result = SoundDirector_CanStartKssVoice(s->phrase, s->dataSize, s->dataLeft, (u8 *)s + 0x910);
    if (result == 0) {
        s->timeout = 3200;
        return 3;
    }
    if (result == -1) {
        s->endReason = 1;
        return 5;
    }
    SoundChannel_SetAdpcmLoop(s->voice, *s->buffer);
    SoundChannel_SetType(s->voice, 1);
    SoundChannel_SetStreamPiece(s->voice, s->coef, (u8 *)s->buffer, s->blockSize * s->blocks);
    ms = s->sampleRate;
    SoundDirector_AdjustVoicePitch(s->phrase, s->voice, &ms);
    if (s->index > 3U) {
        paused = 0;
    } else {
        object = (KssStream *)gKssStreams[s->index];
        if (object == NULL) valid = 0;
        else if (object->magic != 0x5A5A5A5AU) valid = 0;
        else valid = object->magic2 == 0x8A8A8A8AU;
        if (valid) paused = object->paused;
        else paused = 0;
    }
    if (paused == 0) {
        ms = (ms << 12) / 2000;
        if (ms != 0) s->phraseDuration -= 1;
        SoundChannel_SetPitch(s->voice, ms);
    }
    SoundEnvelope_SetAttackDecaySustain(s->voice, 0x7F, 0, 0);
    SoundEnvelope_SetHoldRelease(s->voice, 0, 0x1F);
    SoundChannel_SetItd(s->voice, 0, 0);
    SoundChannel_Start(s->voice);
    s->timeout = 3200;
    return 4;
}
#pragma dont_inline reset

#pragma auto_inline reset
u32 KssStream_UpdatePlay(KssStream *s) {
    s32 KssStream_StartBlockRead(void *, s32, s32, s32, s32);
    s32 KssStream_UpdateVolume(KssStream *);
    u32 pos;
    uintptr_t start;
    uintptr_t end;

    if (KssStream_UpdateVolume(s) == 3) {
        SoundChannel_Release(s->voice);
        s->endReason = 1;
        return 5;
    }
    pos = SoundChannel_GetPosition(s->voice);
    start = (uintptr_t)s->buffer & 0x1FFFFFFF;
    start += s->blockSize * (s->playBlock & 1);
    end = start + s->blockSize;
    if (s->unk8C4 == 0 && pos >= start && pos <= end) {
        s->playBlock++;
        if (s->dataLeft > 0) s->blockState++;
    }
    switch (s->blockState) {
    case 1:
        if (s->readOffset - s->dataOffset < s->dataSize) {
            if (KssStream_StartBlockRead(s, s->phrase, 0, s->blockSize * s->step, 0) == 0) return 6;
            s->blockState = 2;
        }
        break;
    case 2:
        if (DiscQueue_GetRequestState(DiscQueue_Get(), s->dataRead) == 0) {
            SoundChannel_SetAdpcmLoop(s->voice, s->buffer[s->blockSize * (s->loadBlock & (s->blocks - 1))]);
            s->dataLeft -= s->blockSize;
            if (s->dataLeft < 0) s->dataLeft = 0;
            s->readOffset += s->step * s->blockSize;
            s->loadBlock += s->step;
            s->unk8B8 += s->step;
            s->blockState = 0;
        }
        break;
    }
    s->elapsed += 5;
    if (s->elapsed >= s->duration - 10) {
        SoundChannel_Release(s->voice);
        s->endReason = 0;
        return 5;
    }
    return 4;
}
void KssStream_EndPhrase(KssStream *s) {
    void SoundDirector_OnKssEnd(s32, s32);
    void SoundDirector_AdjustVoicePitch(s32, s32, s32 *);
    extern s32 gKssLastEndReason;
    s32 ms;

    if (s->dataRead != 0) DiscQueue_CancelHandle(DiscQueue_Get(), &s->dataRead);
    SoundDirector_OnKssEnd(s->phrase, s->endReason);
    gKssLastEndReason = s->endReason;
    s->state = 0;
    s->active = 0;
    s->phrase = 0;
    s->volume = 0;
    s->sampleRate = 0;
    s->elapsed = 0;
    s->unk890 = 0;
    s->unk8B8 = 0;
    s->motion.angle = 0;
    s->motion.distance = 0;
    s->motion.tag = 0;
    s->startDelay = 0;
    ms = 0;
    SoundDirector_AdjustVoicePitch(s->phrase, s->voice, &ms);
    if (KssStream_GetPaused(s->index) == 0) {
        ms = (ms << 12) / 2000;
        if (ms != 0) s->phraseDuration -= 1;
        SoundChannel_SetPitch(s->voice, ms);
    }
    if (s->endReason == 1 && s->flags != 0) {
        if (s->flags & 1) s->firstRing.read = s->firstRing.write;
        if (s->flags & 2) s->secondRing.read = s->secondRing.write;
    }
    if (s->endReason == 1) {
        if (s->headerRead != 0) DiscQueue_CancelHandle(DiscQueue_Get(), &s->headerRead);
        if (s->nextRead != 0) DiscQueue_CancelHandle(DiscQueue_Get(), &s->nextRead);
        if (s->indexRead != 0) DiscQueue_CancelHandle(DiscQueue_Get(), &s->indexRead);
        KssStream_ForgetNext(s);
    }
    SoundChannel_Release(s->voice);
}

#pragma dont_inline on
#pragma use_lmw_stmw on
s32 KssStream_StartPhraseRead(KssStream *s, s32 second) {
    s32 KssStream_StartBlockRead(void *, s32, s32, s32, s32);
    s32 KssStream_GetPhraseSector(s32);
    char path[0xC8];
    s32 base;
    s32 entry;
    s32 id;
    s32 off;
    s32 bank;
    s32 *handle;

    if (second != 0) id = s->nextPhrase;
    else id = s->phrase;
    if (KssPhrase_GetLocalIndex(id) < 0) return 0;
    off = KssStream_GetPhraseSector(id) << 11;
    bank = KssPhrase_GetBank(id);
    if (s->indexPhrase != 0) {
        off = s->indexSector;
        off += SoundFile_GetVoiceOffset(bank);
    } else {
        off += SoundFile_GetVoiceOffset(bank);
        if (s->headerRead != 0) DiscQueue_CancelHandle(DiscQueue_Get(), &s->headerRead);
        if ((s->headerRead = DiscQueue_CreateRequest(DiscQueue_Get())) == 0) return 0;
        base = SoundFile_GetDir();
        SoundFile_MakePath(path, SoundFile_GetVoiceName(KssPhrase_GetBank(id)), base);
        entry = SoundFile_GetVoiceEntry(KssPhrase_GetBank(id));
        if (DiscQueue_StartRead(DiscQueue_Get(), s->headerRead, off, 0x800, s, path, 0x20000, entry, 0, 0) == 0) return 0;
    }
    if (second == 0) {
        s->readOffset = s->dataOffset = off + 0x800;
    } else {
        s->nextDataOffset = off + 0x800;
    }
    if (second == 0) {
        if (s->dataRead != 0) DiscQueue_CancelHandle(DiscQueue_Get(), &s->dataRead);
        handle = &s->dataRead;
    } else {
        if (s->nextRead != 0) DiscQueue_CancelHandle(DiscQueue_Get(), &s->nextRead);
        handle = &s->nextRead;
    }
    if ((*handle = DiscQueue_CreateRequest(DiscQueue_Get())) == 0) return 0;
    if (KssStream_StartBlockRead(s, id, second, s->blockSize * 2, 0) == 0) {
        if (s->headerRead != 0) DiscQueue_CancelHandle(DiscQueue_Get(), &s->headerRead);
        return 0;
    }
    return 1;
}

#pragma use_lmw_stmw on
s32 KssStream_StartBlockRead(void *arg0, s32 id, s32 second, s32 size, s32 sectors) {
    KssStream *s = (KssStream *)arg0;
    char path[0xC0];
    intptr_t dest;
    s32 *handle;
    s32 off;
    s32 base;
    s32 entry;

    if (s->buffer == 0) return 0;
    entry = SoundFile_GetVoiceEntry(KssPhrase_GetBank(id));
    if (second == 0) {
        handle = &s->dataRead;
        dest = (intptr_t)s->buffer + s->blockSize * (s->loadBlock & (s->blocks - 1));
        off = s->readOffset;
    } else {
        dest = s->firstBuffer;
        handle = &s->nextRead;
        off = s->nextDataOffset;
        if ((intptr_t)s->buffer == dest) dest = s->secondBuffer;
    }
    base = SoundFile_GetDir();
    SoundFile_MakePath(path, SoundFile_GetVoiceName(KssPhrase_GetBank(id)), base);
    return DiscQueue_StartRead(DiscQueue_Get(), *handle, off, size, (void *)dest, path, sectors << 11, entry, 0, 0) != 0;
}
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset
#pragma dont_inline reset

#pragma dont_inline reset
static inline s32 KssPanOffset(f32 part) {
    return (s32)(5120.0f * part);
}
static inline s32 KssAbs(s32 value) {
    return value < 0 ? -value : value;
}

/* Returns 3 once the fade-out has ended. */
s32 KssStream_UpdateVolume(KssStream *s) {
    s32 SoundDirector_UsesKssMix(s32);
    void SoundDirector_AdjustVoiceVolume(s32, s32, s32 *, s32 *);
    s32 KssStream_StepFade(KssStream *);
    extern s32 gSoundMono;
    s32 right = 0;
    s32 left = 0;
    s32 level;
    s32 result;
    s32 pan;
    s32 scale;
    s32 angle;
    s32 step;
    s32 next;
    s32 volume = 0;

    if (s == NULL) return 0;
    result = KssStream_StepFade(s);
    if (result == 0) {
        if (s->fade == 0) {
            volume = s->volume;
        } else if (s->fade >= 0x10000) {
            volume = s->volume;
        } else if (s->fade <= 0) {
            volume = 0;
        } else {
            step = s->fade >> 8;
            next = step + 1;
            volume = (s->volume * Sound_CalcLerp(gSoundFadeCurve[step], gSoundFadeCurve[next], s->fade)) >> 16;
        }
    }
    scale = SoundDirector_UsesKssMix(s->phrase);
    if (s->mixOn != 0 && scale != 0) volume = (volume * s->mix[s->mixIndex]) >> 8;
    if (s->motion.distance != 0) volume = (volume * (0xFFFF - s->motion.distance)) >> 16;
    left = right = volume;
    SoundDirector_AdjustVoiceVolume(s->phrase, s->voice, &left, &right);
    if (Sound_IsSurroundMode() == 0) {
        left = KssAbs(left);
        right = KssAbs(right);
    }
    left &= 0x7FFF;
    right &= 0x7FFF;
    if (s->paused != 0) return result;
    if ((s32)s->state < 3) left = right = 0;
    level = (left + right) >> 1;
    pan = 0x1400;
    if (gSoundMono == 0 && left != right) {
        f32 l = (f32)left / (f32)(left + right);
        f32 r = (f32)right / (f32)(left + right);
        if (l > r) {
            pan = 0x1400 - KssPanOffset(l);
        } else {
            pan = 0x1400 + KssPanOffset(r);
        }
    }
    if (gSoundMono == 0) {
        /* FAKEMATCH: the original keeps this switch with its four cases empty: what they worked out was not used and the compiler
           dropped it. The four bodies are a guess, taken from the finished twin SoundSeq_SetVoiceMix. */
        s32 offset;
        switch ((s->motion.angle & 0xFFFF) / 0x4000) {
        case 0: offset = -KssPanOffset((f32)(s->motion.angle & 0x3FFF)); break;
        case 1: offset = KssPanOffset((f32)(s->motion.angle & 0x3FFF)) - 0x1400; break;
        case 2: offset = KssPanOffset((f32)(s->motion.angle & 0x3FFF)); break;
        case 3: offset = 0x1400 - KssPanOffset((f32)(s->motion.angle & 0x3FFF)); break;
        }
    }
    if (Sound_IsSurroundMode() != 0) {
        angle = s->motion.angle & 0xFFFF;
        if (angle >= 0x8000) angle = 0x10000 - angle;
        volume = (u8)((0x8000 - angle) >> 8);
        if (volume > 0x7F) volume = 0x7F;
    } else {
        volume = 0x7F;
    }
    SoundChannel_SetPan(s->voice, pan);
    SoundChannel_SetVolume(s->voice, level);
    if (Sound_IsSurroundMode() != 0) {
        SoundChannel_SetSurroundPan(s->voice, volume);
    } else {
        SoundChannel_SetSurroundPan(s->voice, 0x7F);
    }
    return result;
}

s32 KssStream_StepFade(KssStream *arg0) {
    s32 a = arg0->fade;
    s32 b;
    if (a == 0) {
        return 0;
    }
    b = a + arg0->fadeStep;
    arg0->fade = b;
    if (b >= 0x10000) {
        arg0->fade = 0;
        arg0->fadeStep = 0;
        return 0;
    }
    if (b <= 0) {
        arg0->fade = 0;
        arg0->fadeStep = 0;
        arg0->useSecondRing = 0;
        arg0->startDelay = 0;
        arg0->nextDelay = 0;
        arg0->endReason = 1;
        return 3;
    }
    return 0;
}

/* Per voice bank (voiceN.bin): its phrase sector table once loaded (u16 per phrase) and how many phrases. */
extern KssSecTable gKssSectorTables[];

s32 KssStream_GetPhraseSector(s32 id) {
    extern void *gKssStreams[4];
    s32 bank;
    s32 local;
    s32 k;
    s32 i;
    s32 sector;
    u16 *sectors;
    u32 *limits;

    if (id == 0) return 0;
    bank = KssPhrase_GetBank(id);
    local = KssPhrase_GetLocalIndex(id);
    if (local < 0) return 0;
    sectors = gKssSectorTables[bank].sectors;
    if (sectors != NULL) {
        if (gKssSectorTables[bank].count <= local) return 0;
        if (sectors == NULL) return 0;
        sector = sectors[local];
        limits = (u32 *)(gVoiceSectorLimits + (bank << 7));
        for (k = 0; k < 32; k++) {
            if ((s32)(limits[k + 1] & 0xFFFFFF) > local) break;
        }
        return sector + (k << 16);
    }
    for (i = 0; i < 4; i++) {
        if (gKssStreams[i] != NULL && id == ((KssStream *)gKssStreams[i])->indexPhrase) {
            return ((KssStream *)gKssStreams[i])->indexSector;
        }
    }
    return 0;
}

static inline s32 KssIndex_SectorOf(s32 id) {
    s32 local = KssPhrase_GetLocalIndex(id);
    if (local < 0) return 0;
    return (local * 8) / 0x800;
}

static inline s32 KssIndex_EntryOf(s32 id) {
    s32 bytes;
    s32 local = KssPhrase_GetLocalIndex(id);
    if (local < 0) return 0;
    bytes = local * 8;
    bytes -= KssIndex_SectorOf(id) << 11;
    return bytes / 8;
}

static inline s32 KssStream_FindIndexSlot(KssStream *s, u32 key) {
    s32 i;
    for (i = 0; i < s->indexSlots; i++) {
        if (key == s->indexTable[i].key) {
            s->indexTable[i].age += 2;
            if (s->indexTable[i].age > 0x7FFF) s->indexTable[i].age = 0x7FFF;
            return i;
        }
    }
    return -1;
}

#pragma push
#pragma use_lmw_stmw on
#pragma push
#pragma use_lmw_stmw on
void KssStream_StartIndexRead(KssStream *s, s32 id) {
    void KssStream_LoadIndexHeader(KssStream *, KssIndexEntry *);
    char path[0xC8];
    s32 bank;
    s32 sector;
    s32 entry;
    s32 slot;
    intptr_t dest;
    s32 base;
    s32 best; s32 i; u32 min;
    u32 age;

    if (id != 0 && s->indexPending == 0) {
        if (s->hint.sector != 0) {
            s->indexPhrase = id;
            s->indexKey = s->hintPage << 16;
            if ((s->indexEntry = KssPhrase_GetLocalIndex(id)) >= 0) KssStream_LoadIndexHeader(s, &s->hint);
            return;
        }
        bank = KssPhrase_GetBank(id);
        if (gKssSectorTables[bank].sectors != NULL) return;
        if (SoundFile_GetVoiceOffset(bank) == -1) return;
        sector = KssIndex_SectorOf(id) + 1;
        entry = KssIndex_EntryOf(id);
        s->indexEntry = entry;
        s->indexPhrase = id;
        s->indexKey = (bank << 16) + sector;
        slot = KssStream_FindIndexSlot(s, s->indexKey);
        s->indexSlot = slot;
        if (slot == -1) {
            /* the least used slot; the search also ages the others */
            best = 0;
            min = 0xFFFF;
            for (i = 0; i < s->indexSlots; i++) {
                if (s->indexTable[i].key == 0xFFFF) {
                    best = i;
                    break;
                }
                age = s->indexTable[i].age;
                if (age < min) {
                    best = i;
                    min = age;
                }
                if (age != 0) s->indexTable[i].age--;
            }
            s->indexTable[best].key = 0xFFFF;
            s->indexTable[best].age = 20;
            s->indexSlot = best;
        } else {
            KssStream_IndexReadBusy(s);
            return;
        }
        s->indexPending++;
        dest = s->indexData + (best << 11);
        if (s->indexRead != 0) DiscQueue_CancelHandle(DiscQueue_Get(), &s->indexRead);
        if ((s->indexRead = DiscQueue_CreateRequest(DiscQueue_Get())) == 0) return;
        sector += SoundFile_GetVoiceOffset(bank);
        base = SoundFile_GetDir();
        SoundFile_MakePath(path, SoundFile_GetVoiceName(KssPhrase_GetBank(s->phrase)), base);
        if (DiscQueue_StartRead(DiscQueue_Get(), s->indexRead, sector, 0x800, (void *)dest, path, 0x40, -1, 0, 0) == 0) return;
    }
}
#pragma pop
#pragma pop
void KssStream_LoadIndexHeader(KssStream *s, KssIndexEntry *entry) {
    s32 page; s32 local; s32 i; u32 *limits;

    memset(s, 0, 0x800);
    s->head.freq = entry->freq;
    page = s->indexKey >> 16;
    s->head.size = entry->sizeRate & 0xFFFFFF;
    s->head.volume = entry->sizeRate >> 24;
    s->head.nextDelay = 0;
    s->head.delay = 0;
    s->indexSector = entry->sector;
    page = s->indexKey >> 16;
    local = KssPhrase_GetLocalIndex(s->indexPhrase);
    if (local >= 0) {
        limits = (u32 *)(gVoiceSectorLimits + (page << 7));
        for (i = 0; i < 32; i++) {
            if ((s32)(limits[i + 1] & 0xFFFFFF) > local) break;
        }
        s->indexSector += i << 16;
    } else {
        s->indexSector = 0;
    }
}

s32 KssPhrase_GetBank(s32 phraseId) {
    if (phraseId == 0) return 0;
    if ((u32)(phraseId - 0x4000) <= 0x3e2U) return 0;
    if ((u32)(phraseId - 0x4800) <= 0x652U) return 1;
    if ((u32)(phraseId - 0x5000) <= 0x95fU) return 2;
    if ((u32)(phraseId - 0x6000) <= 0x76dU) return 3;
    if ((u32)(phraseId - 0x6800) <= 0xaccU) return 4;
    if ((u32)(phraseId - 0x7800) <= 0xab4U) return 5;
    if ((u32)(phraseId - 0x8800) <= 0x1829U) return 6;
    if ((u32)(phraseId - 0xa800) <= 0x1234U) return 7;
    if ((u32)(phraseId - 0xc800) <= 0x369U) return 8;
    if ((u32)(phraseId - 0xd000) <= 0x630U) return 9;
    if ((u32)(phraseId - 0xd800) <= 0x97eU) return 10;
    if ((u32)(phraseId - 0xe800) <= 0x67aU) return 11;
    if ((u32)(phraseId - 0xf000) <= 0xa20U) return 12;
    if ((u32)(phraseId - 0x10000) <= 0xab0U) return 13;
    if ((u32)(phraseId - 0x11000) <= 0x1436U) return 14;
    if ((u32)(phraseId - 0x13000) <= 0xe41U) return 15;
    if ((u32)(phraseId - 0x15000) <= 0x333U) return 16;
    if ((u32)(phraseId - 0x16000) <= 0xe41U) return 17;
    if ((u32)(phraseId - 0x30000) <= 0xffffU) return 18;
    return 0;
}

s32 KssPhrase_GetLocalIndex(s32 phraseId) {
    s32 bankBase = -1;
    if ((u32)(phraseId - 0x4000) <= 0x3e2U) bankBase = 0x4000;
    if ((u32)(phraseId - 0x4800) <= 0x652U) bankBase = 0x4800;
    if ((u32)(phraseId - 0x5000) <= 0x95fU) bankBase = 0x5000;
    if ((u32)(phraseId - 0x6000) <= 0x76dU) bankBase = 0x6000;
    if ((u32)(phraseId - 0x6800) <= 0xaccU) bankBase = 0x6800;
    if ((u32)(phraseId - 0x7800) <= 0xab4U) bankBase = 0x7800;
    if ((u32)(phraseId - 0x8800) <= 0x1829U) bankBase = 0x8800;
    if ((u32)(phraseId - 0xa800) <= 0x1234U) bankBase = 0xa800;
    if ((u32)(phraseId - 0xc800) <= 0x369U) bankBase = 0xc800;
    if ((u32)(phraseId - 0xd000) <= 0x630U) bankBase = 0xd000;
    if ((u32)(phraseId - 0xd800) <= 0x97eU) bankBase = 0xd800;
    if ((u32)(phraseId - 0xe800) <= 0x67aU) bankBase = 0xe800;
    if ((u32)(phraseId - 0xf000) <= 0xa20U) bankBase = 0xf000;
    if ((u32)(phraseId - 0x10000) <= 0xab0U) bankBase = 0x10000;
    if ((u32)(phraseId - 0x11000) <= 0x1436U) bankBase = 0x11000;
    if ((u32)(phraseId - 0x13000) <= 0xe41U) bankBase = 0x13000;
    if ((u32)(phraseId - 0x15000) <= 0x333U) bankBase = 0x15000;
    if ((u32)(phraseId - 0x16000) <= 0xe41U) bankBase = 0x16000;
    if ((u32)(phraseId - 0x30000) <= 0xffffU) bankBase = 0x30000;
    if ((u32)(phraseId - 0x30000) <= 0xffffU) bankBase = 0x30000;
    if ((u32)(phraseId - 0x30000) <= 0xffffU) bankBase = 0x30000;
    if ((u32)(phraseId - 0x30000) <= 0xffffU) bankBase = 0x30000;
    if ((u32)(phraseId - 0x30000) <= 0xffffU) bankBase = 0x30000;
    if ((u32)(phraseId - 0x30000) <= 0xffffU) bankBase = 0x30000;
    if (bankBase == -1) return -1;
    return phraseId - bankBase;
}

char gKssReverseMark[5] = "REV ";
void * gKssStreams[4];
u32 gap_10_8031AD8C_sbss;
s32 gKssLastEndReason;
