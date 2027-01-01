/* Functions from 0x8002BB5C to 0x80041738, found by decomp-toolkit. */
#include "common.h"
#include "engine/sound/types.h"
#include "engine/file/disc_queue.h"
#include "engine/sound/kss_stream.h"
#include "engine/sound/phrase_stream.h"
#include "engine/sound/sound_director.h"
#include "engine/sound/sound_engine.h"
#include "engine/sound/sound_load.h"
#include "engine/sound/sound_sequence.h"
#include "engine/sound/sound_voice.h"
#include "engine/sound/sound_work.h"
extern void *memset(void *, int, u32);

extern u8 gRemoteSpeakerAlarm[];

extern u8 gSoundPanVolumes[44];

extern s32 gSoundPaused, gSoundTempoBoost, gSoundTempoStep;
extern s32 gSoundFadeAllStep, gSoundPhraseLevel, gSoundPhraseLevelStep;
extern u16 gSoundFadeCurve[258];

/* Music stream (four of them, table 0x802A1A68). It starts with the block read before the data. */
typedef struct PhraseStream {
    /* 000 */ s32 size;              /* bytes of data */
    /* 004 */ s32 rate;              /* samples per second */
    /* 008 */ u32 volumeIndex;
    /* 00C */ s32 unkC;
    /* 010 */ s32 looped;
    /* 014 */ s32 loopStart;
    /* 018 */ s32 duration;          /* in milliseconds */
    /* 01C */ u8 pad1C[0x800 - 0x1C];
    /* 800 */ s32 index;
    /* 804 */ u32 magic;             /* 0x5A5A5A5A */
    /* 808 */ s32 state;
    /* 80C */ s32 playing;
    /* 810 */ s32 phrase;
    /* 814 */ s32 volume;
    /* 818 */ u8 unk818[4];
    /* 81C */ s32 playRate;          /* sample rate of the phrase */
    /* 820 */ s32 ratio;             /* pitch in use */
    /* 824 */ s32 clock;             /* milliseconds played */
    /* 828 */ s32 startTick;
    /* 82C */ s32 unk82C;
    /* 830 */ s32 holdFlags;         /* not 0: the voices are stopped; 1 waits for data, 2 */
    /* 834 */ s32 isLooped;          /* the loop of the header, kept for what is playing */
    /* 838 */ s32 loopOffset;
    /* 83C */ s32 unk83C;
    /* 840 */ s32 voiceL;
    /* 844 */ s32 voiceR;
    /* 848 */ s32 endReason;
    /* 84C */ void *coefL;
    /* 850 */ void *coefR;
    /* 854 */ s32 timeLeft;
    /* 858 */ u8 unk858[4];
    /* 85C */ s32 kind;              /* 8, 0x10 or 0x18 (PhraseStream_StartFadeOut takes them as a mask) */
    /* 860 */ s32 defaultFadeMode;   /* how the music that plays leaves for a request that does not say it: 1 at once, 2 to 4 ever slower */
    /* 864 */ s32 defaultKind;
    /* 868 */ s32 unk868;            /* options that nothing reads */
    /* 86C */ s32 unk86C;
    /* 870 */ u32 volumeGroup;
    /* 874 */ s32 mono;              /* both voices in the centre, and lower */
    /* 878 */ s32 pending;           /* phrase that starts when this one ends */
    /* 87C */ s32 pendingVolume;
    /* 880 */ s32 pendingPan;
    /* 884 */ s32 pendingFade;
    /* 888 */ s32 pendingFadeStep;
    /* 88C */ u8 unk88C[4];
    /* 890 */ s32 mix[4];
    /* 8A0 */ s16 mixOn;
    /* 8A2 */ s16 mixIndex;
    /* 8A4 */ s32 fade;
    /* 8A8 */ s32 fadeStep;
    /* 8AC */ PhraseBuffers buffers;
    /* 8C0 */ u8 unk8C0[4];
    /* 8C4 */ s32 dataRead;          /* requests to the disc: the data, and the header or the part after a loop */
    /* 8C8 */ s32 extraRead;
    /* 8CC */ s32 dataSize;
    /* 8D0 */ s32 dataLeft;
    /* 8D4 */ s32 readState;         /* 1 a block is due, 2 it is being read */
    /* 8D8 */ s32 readBlock;
    /* 8DC */ s32 piecesLeft;        /* pieces of 0x1000 bytes that are loaded and not played */
    /* 8E0 */ s32 readOffset;        /* places in the file */
    /* 8E4 */ s32 dataOffset;
    /* 8E8 */ s32 unk8E8;
    /* 8EC */ s32 unk8EC;
    /* 8F0 */ s32 copyFrame;         /* next 0x200 bytes of the ring to go to the voices */
    /* 8F4 */ s32 halfCount;         /* halves of the voice buffers that were filled */
    /* 8F8 */ s32 unk8F8;
    /* 8FC */ s32 sector;
    /* 900 */ s8 *bufL[2];
    /* 908 */ s8 *bufR[2];
    /* 910 */ s8 *blockData[4];
    /* 920 */ u32 magic2;            /* 0x8A8A8A8A */
} PhraseStream;
extern PhraseStream *gPhraseStreams[4];

static inline s32 getPhraseAt(u32 index) {
    PhraseStream *object;
    PhraseStream **slots = gPhraseStreams;
    s32 value;
    if (index > 3) return 0;
    object = slots[index];
    if (object == NULL) return 0;
    value = object->pending;
    if (value != 0) return value;
    if (object->state == 0) return 0;
    return object->phrase;
}
static inline void setUnk86C(u32 index, s32 value) {
    PhraseStream *object;
    if (index > 3) return;
    object = gPhraseStreams[index];
    if (object == NULL) return;
    object->unk86C = value;
}


extern void *memcpy(void *, const void *, u32);
M2C_UNK SoundChannel_SetPitch(s32, u32);

static inline s32 isFadingOut(s32 id) {
    u32 i;
    PhraseStream *object;
    PhraseStream **slots = gPhraseStreams;
    for (i = 0; i < 4; i++, slots++) {
        object = *slots;
        if (object != NULL && object->state != 0 && id == object->phrase && object->fade != 0 && object->fadeStep < 0) return 1;
    }
    return 0;
}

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

extern s32 gStreamSectorLimits[4][0x20];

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
void PhraseStream_StartFadeOutAll(s32 arg0, s32 arg1) {
    s32 i;
    for (i = 0; i < 4; i++) {
        PhraseStream_StartFadeOut(i, arg0, arg1);
    }
}

void PhraseStream_StartFadeOutPhrase(s32 arg0, s32 arg1) {
    u32 i;
    for (i = 0; (s32)i < 4; i++) {
        if (arg0 == getPhraseAt(i)) {
            PhraseStream_StartFadeOut(i, arg1, 7);
        }
    }
}

void fn_80034DFC(s32 arg0) {
    s32 i;
    for (i = 0; i < 4; i++) {
        setUnk86C(i, arg0);
    }
}
static inline void PhraseStream_SetVolumeGroup(u32 index, u32 group) {
    PhraseStream *object;
    if (index > 3) return;
    object = gPhraseStreams[index];
    if (gPhraseStreams[index] == NULL) return;
    if (group > 3) return;
    object->volumeGroup = group;
}

#pragma push
#pragma function_align 4
void PhraseStream_SetAllVolumeGroups(u32 group) {
    u32 i;
    for (i = 0; (s32)i < 4; i++) {
        PhraseStream_SetVolumeGroup(i, group);
    }
}
#pragma pop
#pragma push
#pragma function_align 4
static inline s32 PhraseStream_IsValid(const PhraseStream *object) {
    if (object == NULL) return 0;
    if (object->magic != 0x5A5A5A5AU) return 0;
    return object->magic2 == 0x8A8A8A8AU;
}

static inline void setUnk868(u32 index, s32 value) {
    PhraseStream *object;
    if (index <= 3) {
        object = gPhraseStreams[index];
        if (PhraseStream_IsValid(gPhraseStreams[index])) {
            if (value != 0 && value != 1) return;
            if (object->unk868 != value) object->unk868 = value;
        }
    }
}

void fn_80034F14(s32 value) {
    u32 i;
    for (i = 0; (s32)i < 4; i++) {
        setUnk868(i, value);
    }
}
#pragma pop
#pragma push
#pragma function_align 4
static inline s32 PhraseStream_IsPlaying(u32 index) {
    PhraseStream *object;
    s32 state;
    if (index > 3) return 0;
    object = gPhraseStreams[index];
    if (object == NULL) return 0;
    state = object->state;
    if (state == 0) return 0;
    if (state == 5) return 0;
    return object->kind == 0x10;
}

/* Only streams of the default kind (0x10) count. */
s32 PhraseStream_IsAnyPlaying(void) {
    u32 i;
    for (i = 0; (s32)i < 4; i++) {
        if (PhraseStream_IsPlaying(i)) return 1;
    }
    return 0;
}
#pragma pop

s32 PhraseStream_GetDefaultFadeMode(u32 arg0) {
    PhraseStream *object;

    if (arg0 > 3U) {
        return 3;
    }
    object = gPhraseStreams[arg0];
    if (object != NULL) {
        return object->defaultFadeMode;
    }
    return 3;
}

#pragma push
#pragma function_align 4
static inline s32 PhraseStream_GetPhrase(u32 index) {
    PhraseStream *object;
    s32 value;
    if (index > 3) return 0;
    object = gPhraseStreams[index];
    if (gPhraseStreams[index] == NULL) return 0;
    value = object->pending;
    if (value != 0) return value;
    if (object->state == 0) return 0;
    return object->phrase;
}

/* A queued phrase of kind 5 comes first, then the pending or playing phrase of the first stream that has one. */
s32 PhraseStream_FindCurrentPhrase(void) {
    u32 i;
    s32 value = SoundEngine_FindOrder(5);
    if (value != 0) return value;
    for (i = 0; (s32)i < 4; i++) {
        value = PhraseStream_GetPhrase(i);
        if (value != 0) return value;
    }
    return 0;
}
#pragma pop

s32 PhraseStream_GetPhraseAt(s32 arg0) {
    s32 value;
    PhraseStream *object;
    if (arg0 > 3U) return 0;
    object = gPhraseStreams[arg0];
    if (object == NULL) return 0;
    value = object->pending;
    if (value != 0) return value;
    if (object->state == 0) return 0;
    return object->phrase;
}

#pragma push
#pragma function_align 4
/* 1 when a stream holds the phrase, -1 when that stream is fading out, 0 when none holds it. */
s32 PhraseStream_GetPhraseState(s32 id) {
    u32 i;
    for (i = 0; i != 4; i++) {
        if (id == getPhraseAt(i)) {
            if (isFadingOut(id) == 0) return 1;
            return -1;
        }
    }
    return 0;
}
#pragma pop

void fn_80035460(u32 arg0, s32 arg1) {
    PhraseStream *object;
    if (arg0 <= 3U) {
        object = gPhraseStreams[arg0];
        if (object != NULL) {
            object->unk86C = arg1;
        }
    }
}

void PhraseStream_SetVolumeGroupAt(u32 arg0, u32 arg1) {
    PhraseStream *object;
    if (arg0 <= 3U) {
        object = gPhraseStreams[arg0];
        if (object != NULL && arg1 <= 3U) {
            object->volumeGroup = arg1;
        }
    }
}

void fn_800354B8(u32 arg0, s32 arg1) {
    s32 valid;
    PhraseStream *object;
    if (arg0 <= 3U) {
        object = gPhraseStreams[arg0];
        if (object == NULL) valid = 0;
        else if (object->magic != 0x5A5A5A5AU) valid = 0;
        else valid = object->magic2 == 0x8A8A8A8AU;
        if (valid) {
            if (arg1 != 0) {
                if (arg1 != 1) return;
            }
            if (object->unk868 != arg1) object->unk868 = arg1;
        }
    }
}

s32 PhraseStream_IsPhraseFadingOut(s32 arg0) {
    return isFadingOut(arg0);
}

void PhraseStream_SetAllStereo(void) {
    s32 i;
    for (i = 0; i < 4; i++) {
        if (gPhraseStreams[i] != NULL) {
            gPhraseStreams[i]->mono = 0;
        }
    }
}

void PhraseStream_SetAllMono(void) {
    s32 i;
    for (i = 0; i < 4; i++) {
        if (gPhraseStreams[i] != NULL) {
            gPhraseStreams[i]->mono = 1;
        }
    }
}

/* Fades out what the stream plays and leaves the request as its pending phrase. */
s32 PhraseStream_RequestPhrase(u32 arg0, void *arg1) {
    s32 temp_r0;
    PhraseStream *stream;
    if (arg0 > 3U) return 1;
    stream = gPhraseStreams[arg0];
    if (stream == NULL) return 1;
    if ((((SndRequest *)arg1)->flags & 0x38) == 0x20) {
        if (stream->state != 0) return 1;
        stream->unk83C = ((SndRequest *)arg1)->id;
        return 4;
    }
    PhraseStream_StartFadeOut(arg0, 0x140, 7);
    stream->pending = ((SndRequest *)arg1)->id;
    stream->pendingFade = ((SndRequest *)arg1)->fade;
    stream->pendingFadeStep = ((SndRequest *)arg1)->fadeStep;
    stream->pendingVolume = ((SndRequest *)arg1)->volume;
    stream->pendingPan = ((SndRequest *)arg1)->pan;
    stream->kind = stream->defaultKind;
    temp_r0 = ((SndRequest *)arg1)->flags & 0x18;
    if (temp_r0 != 0) stream->kind = temp_r0;
    return 0;
}

void PhraseStream_StartFadeOut(u32 arg0, s32 arg1, s32 arg2) {
    s32 SoundDirector_CanFadeOutPhrase(s32, s32);
    PhraseStream *stream;
    u32 var_r30;
    var_r30 = arg1;
    if (arg0 <= 3U) {
        stream = gPhraseStreams[arg0];
        if ((stream != NULL) && (stream->state != 0) && ((1 << (((stream->kind >> 3U) & 3) - 1)) & arg2) && (SoundDirector_CanFadeOutPhrase(stream->index, stream->phrase) != 0)) {
            if (var_r30 < 5U) {
                var_r30 = 5;
            }
            stream->fadeStep = (s32)0xFFFF0000 / (s32)(var_r30 / 5);
            if (stream->fade == 0) {
                stream->fade = 0x10000;
            }
        }
    }
}

#pragma use_lmw_stmw on
#pragma dont_inline on
void *PhraseStream_Create(u32 index, s32 voice, s32 arg2, void *work) {
    PhraseStream *stream;
    s32 valid;

    if (index > 3) return NULL;
    stream = gPhraseStreams[index];
    if (stream == NULL) valid = 0;
    else if (stream->magic != 0x5A5A5A5AU) valid = 0;
    else valid = stream->magic2 == 0x8A8A8A8AU;
    if (valid) return NULL;

    if (work != NULL) {
        stream = work;
    } else {
        stream = (void *)SoundWork_Alloc(sizeof(PhraseStream));
    }
    if (stream == NULL) return NULL;
    memset(stream, 0, sizeof(PhraseStream));
    gPhraseStreams[index] = stream;
    stream->index = index;
    stream->voiceL = voice;
    stream->voiceR = voice + 1;
    stream->defaultFadeMode = 3;
    stream->defaultKind = 0x10;
    stream->unk82C = 0;
    stream->magic = 0x5A5A5A5A;
    stream->magic2 = 0x8A8A8A8A;

    stream->blockData[0] = (void *)SoundWork_Alloc(0x40000);
    if (stream->blockData[0] == NULL) return NULL;
    stream->blockData[1] = stream->blockData[0] + 0x10000;
    stream->blockData[2] = stream->blockData[1] + 0x10000;
    stream->blockData[3] = stream->blockData[2] + 0x10000;

    stream->bufL[0] = (void *)SoundWork_Alloc(0x2000);
    if (stream->bufL[0] == NULL) return NULL;
    stream->bufL[1] = stream->bufL[0] + 0x800;
    stream->bufR[0] = stream->bufL[0] + 0x1000;
    stream->bufR[1] = stream->bufR[0] + 0x800;

    Sound_SetChannelOwner(voice, 1);
    Sound_SetChannelOwner(voice + 1, 1);
    return stream->blockData[0];
}
#pragma dont_inline reset
#pragma use_lmw_stmw reset


static inline s32 PhraseCategory(s32 id) {
    if (id == 0) return 0;
    if ((u32)(id - 0x3c00) <= 0x1d5U) return 0;
    if ((u32)(id - 0x3c00) <= 0x3ffU) return 1;
    if ((u32)(id - 0x3c00) <= 0x3ffU) return 2;
    return 0;
}

static inline s32 PhraseLocal(s32 id) {
    s32 base = id;
    if ((u32)(id - 0x3c00) <= 0x1d5U) base = 0x3c00;
    if ((u32)(id - 0x3c00) <= 0x3ffU) base = 0x3c00;
    if ((u32)(id - 0x3c00) <= 0x3ffU) base = 0x3c00;
    return id - base;
}

extern s32 gSoundPaused;
M2C_UNK SoundDirector_AdjustPhrasePitch(s32, s32 *);
M2C_UNK SoundChannel_SetPitch(s32, u32);
void PhraseStream_LoadTableHeader(void *);
extern void PhraseStream_Update(PhraseStream *);
extern s32 gPhraseStreamTick;
s32 PhraseStream_FillVoiceBuffers(PhraseStream *, s32);
s32 PhraseStream_StartLoad(PhraseStream *);
s32 PhraseStream_UpdateLoad(PhraseStream *);
s32 PhraseStream_UpdatePlay(PhraseStream *);
void PhraseStream_StartVoices(PhraseStream *);
void PhraseStream_SetVolume(PhraseStream *, s32, s32);

/* Which bank a phrase belongs to. */
static inline void Phrase_GetCategory(s32 id, s32 *cat) {
    if (id == 0) {
        *cat = 0;
    } else if ((u32)(id - 0x3c00) <= 0x1d5U) {
        *cat = 0;
    } else if ((u32)(id - 0x3c00) <= 0x3ffU) {
        *cat = 1;
    } else {
        *cat = (u32)(id - 0x3c00) <= 0x3ffU ? 2 : 0;
    }
}

/* Asks for `size` bytes of the phrase into the next buffer; 0 if there is no buffer or the request was refused. */
static inline s32 PhraseStream_ReadBlock(PhraseStream *s, s32 size, s32 chunk) {
    char path[0xC0];
    s32 slot;
    s32 entry;
    s32 base;
    s32 cat;
    if (s->blockData[0] == NULL) return 0;
    slot = s->readBlock & 3;
    entry = SoundFile_GetStreamEntry(PhraseCategory(s->phrase));
    Phrase_GetCategory(s->phrase, &cat);
    base = SoundFile_GetDir();
    SoundFile_MakePath(path, SoundFile_GetStreamName(cat), base);
    return DiscQueue_StartRead(DiscQueue_Get(), s->dataRead, s->readOffset, size, s->blockData[slot], path, chunk, entry, 0, 0) != 0;
}

/* The same for what is left of the buffer after `offset`, once a looped phrase has started again. */
static inline s32 PhraseStream_ReadRest(PhraseStream *s, s32 offset, s32 size) {
    char path[0xC0];
    s32 slot;
    s32 entry;
    s32 base;
    s32 cat;
    if (s->blockData[0] == NULL) return 0;
    slot = s->readBlock & 3;
    entry = SoundFile_GetStreamEntry(PhraseCategory(s->phrase));
    Phrase_GetCategory(s->phrase, &cat);
    base = SoundFile_GetDir();
    SoundFile_MakePath(path, SoundFile_GetStreamName(cat), base);
    return DiscQueue_StartRead(DiscQueue_Get(), s->extraRead, s->readOffset, size, (void *)(offset + (intptr_t)s->blockData[slot]), path, size, entry, 0, 0) != 0;
}

/* Ratio of the voices for a pitch, once the phrase and the pause have had their say. */
static inline void PhraseStream_GetPitchRatio(PhraseStream *s, s32 freq, u32 *ratio) {
    s32 pitch = freq;
    if (gSoundPaused != 0) pitch = 0;
    SoundDirector_AdjustPhrasePitch(s->phrase, &pitch);
    *ratio = (pitch << 12) / 2000;
    if (s->holdFlags != 0) *ratio = 0;
}

/* Sets the pitch of both voices (0 = stopped). */
static inline void PhraseStream_SetPitch(PhraseStream *s, s32 freq) {
    s32 pitch = freq;
    u32 ratio;
    if (gSoundPaused != 0) pitch = 0;
    SoundDirector_AdjustPhrasePitch(s->phrase, &pitch);
    ratio = (pitch << 12) / 2000;
    if (s->holdFlags != 0) ratio = 0;
    s->ratio = ratio;
    SoundChannel_SetPitch(s->voiceL, ratio);
    SoundChannel_SetPitch(s->voiceR, ratio);
}

/* One step of the fade; 3 when the stream has gone silent. */
static inline s32 PhraseStream_StepFade(PhraseStream *s) {
    s32 fade;
    if (s->fade == 0) return 0;
    s->fade = fade = s->fade + s->fadeStep;
    if (fade >= 0x10000) {
        s->fade = 0;
        s->fadeStep = 0;
        return 0;
    }
    if (fade <= 0) {
        s->fade = 0;
        s->fadeStep = 0;
        return 3;
    }
    return 0;
}

static inline s32 PhraseStream_FadedVolume(PhraseStream *s) {
    s32 step;
    s32 next;
    if (s->fade == 0) return s->volume;
    if (s->fade >= 0x10000) return s->volume;
    if (s->fade <= 0) return 0;
    step = s->fade >> 8;
    next = step + 1;
    return (s->volume * Sound_CalcLerp(gSoundFadeCurve[step], gSoundFadeCurve[next], s->fade)) >> 16;
}

/* Bytes of the phrase still to be heard, `ahead` = place of the voice in its buffer. */
static inline s32 PhraseStream_BytesLeft(PhraseStream *s, s32 ahead) {
    s32 played = (s->halfCount - 1) * 0x800;
    played += ahead;
    return s->dataSize - played * 2;
}

/* Blocks to keep loaded. */
static inline s32 PhraseStream_BlockCount(PhraseStream *s) {
    s32 count = s->buffers.blocks;
    if (s->buffers.readSize > 0x10000) count--;
    return count;
}

void PhraseStream_UpdateAll(void) {
    s32 i;
    for (i = 0; i < 4; i++) {
        PhraseStream *object = gPhraseStreams[i];
        if (object != NULL && i == object->index) {
            s32 valid;
            if (object == NULL) valid = 0;
            else if (object->magic != 0x5A5A5A5AU) valid = 0;
            else valid = object->magic2 == 0x8A8A8A8AU;
            if (!valid) {
                object->index = i;
            } else {
                PhraseStream_Update(object);
            }
        }
    }
    gPhraseStreamTick++;
}
/* State 2: waits for permission and starts both voices. */
static inline s32 PhraseStream_Start(PhraseStream *s) {
    s32 SoundDirector_CanStartPhrase(s32);
    if (SoundDirector_CanStartPhrase(s->phrase) == 0) {
        s->unk8EC = 400;
        return 2;
    }
    s->halfCount = 1;
    s->playing = 1;
    s->holdFlags = 0;
    s->clock = 0;
    s->endReason = 0;
    s->startTick = gPhraseStreamTick;
    s->readState = 0;
    s->unk8F8 = 0;
    s->piecesLeft = (s->buffers.firstBlocks << 16) / 0x1000 - 2;
    PhraseStream_StartVoices(s);
    return 3;
}

void PhraseStream_Update(PhraseStream *s) {
    s32 SoundDirector_UsesPhraseMix(s32);
    void SoundDirector_EndPhrase(s32, s32);
    s32 volume;
    s32 silent;
    s32 scale;
    s32 handle;
    u32 ratio;

    if (s == NULL) return;
    switch (s->state) {
    case 0:
        if (s->pending != 0 && s->fade == 0) s->state = PhraseStream_StartLoad(s);
        volume = 0;
        if (PhraseStream_StepFade(s) == 0) volume = PhraseStream_FadedVolume(s);
        if (s->mixOn != 0) volume = (volume * s->mix[s->mixIndex]) >> 8;
        if (s->state != 0) PhraseStream_SetVolume(s, volume, 0);
        PhraseStream_SetPitch(s, 0);
        break;
    case 1:
        s->state = PhraseStream_UpdateLoad(s);
        PhraseStream_SetPitch(s, 0);
        break;
    case 2:
        s->state = PhraseStream_Start(s);
        PhraseStream_SetPitch(s, 0);
        break;
    case 3:
        s->state = PhraseStream_UpdatePlay(s);
        PhraseStream_SetPitch(s, s->playRate);
        volume = 0;
        silent = PhraseStream_StepFade(s);
        if (silent == 0) volume = PhraseStream_FadedVolume(s);
        scale = SoundDirector_UsesPhraseMix(s->phrase);
        if (s->mixOn != 0 && scale != 0) volume = (volume * s->mix[s->mixIndex]) >> 8;
        if (s->state != 0) PhraseStream_SetVolume(s, volume, 1);
        if (silent == 3) {
            s->endReason = 1;
            s->state = 4;
        }
        break;
    default:
        s->endReason = 2;
    case 4:
        SoundChannel_Release(s->voiceL);
        SoundChannel_Release(s->voiceR);
        PhraseStream_GetPitchRatio(s, 0, &ratio);
        s->ratio = ratio;
        SoundChannel_SetPitch(s->voiceL, ratio);
        SoundChannel_SetPitch(s->voiceR, ratio);
        handle = s->dataRead;
        if (handle != 0) {
            if (DiscQueue_GetRequestState(DiscQueue_Get(), handle) != 0) return;
            DiscQueue_CancelHandle(DiscQueue_Get(), &s->dataRead);
        }
        handle = s->extraRead;
        if (handle != 0) {
            if (DiscQueue_GetRequestState(DiscQueue_Get(), handle) != 0) return;
            DiscQueue_CancelHandle(DiscQueue_Get(), &s->extraRead);
        }
        SoundDirector_EndPhrase(s->phrase, s->endReason);
        s->state = 0;
        s->playing = 0;
        s->phrase = 0;
        s->volume = 0;
        s->playRate = 0;
        s->clock = 0;
        break;
    }
}

#pragma push
#pragma use_lmw_stmw on
static inline void Phrase_GetLocal(s32 id, s32 *local) {
    s32 base = id;
    if ((u32)(id - 0x3c00) <= 0x1d5U) base = 0x3c00;
    if ((u32)(id - 0x3c00) <= 0x3ffU) base = 0x3c00;
    if ((u32)(id - 0x3c00) <= 0x3ffU) base = 0x3c00;
    *local = id - base;
}
static inline s32 Phrase_GetBlock(s32 id) {
    u16 *blocks;
    s32 i;
    s32 block;
    s32 cat;
    s32 local;
    cat = PhraseCategory(id);
    Phrase_GetLocal(id, &local);
    if (gStreamIndexes[cat].ptr == NULL) return 0;
    for (i = 0; i < 0x20; i++) {
        if ((gStreamSectorLimits[cat][i + 1] & 0xFFFFFF) > local) break;
    }
    block = ((u16 *)gStreamIndexes[cat].ptr)[local];
    return block + (i << 16);
}

#pragma push
#pragma function_align 4
#pragma use_lmw_stmw on
s32 PhraseStream_StartLoad(PhraseStream *s) {
    char path[0xC0];
    char pathB[0xC0];
    s32 entry;
    s32 cat;
    s32 size;
    s32 ok;
    s32 chunk;
    s32 slot;
    u32 ratio;
    s32 bank;
    s32 id;
    s32 pos;
    s32 local;
    s32 cat2;
    s32 entry2;
    if (s->blockData[0] == 0) return 0;
    SoundChannel_HandleVoice(s->voiceL, 2);
    if (SoundChannel_HandleVoice(s->voiceL, 1) == 0 && SoundChannel_HandleVoice(s->voiceL, 1) == 0) return 5;
    SoundChannel_HandleVoice(s->voiceR, 2);
    if (SoundChannel_HandleVoice(s->voiceR, 1) == 0 && SoundChannel_HandleVoice(s->voiceR, 1) == 0) return 5;
    id = s->pending;
    s->phrase = id;
    s->pending = 0;
    if (id == 0) return 5;
    bank = PhraseCategory(id);
    gSoundPaused = 0;
    if (s->phrase > 0x3c00) {
        local = PhraseLocal(s->phrase);
        if (local >= gStreamIndexes[bank].count) {
            s->phrase = 0;
            return 5;
        }
    }
    if (SoundFile_GetStreamFlags(bank) & 1) {
        PhraseStream_LoadTableHeader(s);
        if (s->size == 0) return 5;
        pos = s->sector;
    } else {
        pos = Phrase_GetBlock(s->phrase);
    }
    s->volume = 0;
    s->readBlock = 0;
    s->unk8F8 = 0;
    s->halfCount = 0;
    s->copyFrame = 0;
    s->playRate = 0;
    PhraseStream_GetPitchRatio(s, 0, &ratio);
    s->ratio = ratio;
    SoundChannel_SetPitch(s->voiceL, ratio);
    SoundChannel_SetPitch(s->voiceR, ratio);
    pos += SoundFile_GetStreamOffset(bank);
    pos <<= 11;
    s->dataOffset = pos + 0x800;
    s->readOffset = pos + 0x800;
    s->extraRead = DiscQueue_CreateRequest(DiscQueue_Get());
    if (s->extraRead == 0) return 5;
    s->dataRead = DiscQueue_CreateRequest(DiscQueue_Get());
    if (s->dataRead == 0) return 5;
    if (!(SoundFile_GetStreamFlags(bank) & 1)) {
        cat = PhraseCategory(s->phrase);
        SoundFile_MakePath(path, SoundFile_GetStreamName(cat), SoundFile_GetDir());
        entry = SoundFile_GetStreamEntry(PhraseCategory(s->phrase));
        if (DiscQueue_StartRead(DiscQueue_Get(), s->extraRead, pos, 0x800, s, path, 0x20000, entry, 0, 0) == 0) return 5;
    }
    s->buffers.firstBlocks = 1;
    s->buffers.blocks = 4;
    s->buffers.firstChunk = 0x20000;
    s->buffers.readSize = 0x10000;
    s->buffers.unk10 = 0x10000;
    SoundDirector_AdjustPhraseBuffers(s->phrase, &s->buffers);
    if (s->buffers.readSize > 0x10000) s->buffers.readSize = 0x10000;
    if (s->buffers.unk10 > s->buffers.readSize) s->buffers.unk10 = s->buffers.readSize;
    if (s->buffers.firstChunk > 0x10000) s->buffers.firstChunk = 0x20000;
    if (s->buffers.readSize > 0x10000) s->buffers.readSize = 0x10000;
    size = s->buffers.firstBlocks << 16; chunk = s->buffers.firstChunk;
    if (s->blockData[0] == NULL) {
        ok = 0;
    } else {
        slot = s->readBlock & 3;
        entry2 = SoundFile_GetStreamEntry(PhraseCategory(s->phrase));
        Phrase_GetCategory(s->phrase, &cat2);
        SoundFile_MakePath(pathB, SoundFile_GetStreamName(cat2), SoundFile_GetDir());
        ok = DiscQueue_StartRead(DiscQueue_Get(), s->dataRead, s->readOffset, size, s->blockData[slot], pathB, chunk, entry2, 0, 0) != 0;
    }
    return ok ? 1 : 5;
}
#pragma pop
s32 PhraseStream_UpdateLoad(PhraseStream *s) {
    extern u16 gSoundVolumeCurve[];
    s32 cat = PhraseCategory(s->phrase);
    s32 handle;

    if (s->fade != 0) {
        s->endReason = 0;
        s->fade = 0;
        s->volume = 0;
        return 4;
    }
    if (!(SoundFile_GetStreamFlags(cat) & 1)) {
        if (DiscQueue_GetRequestState(DiscQueue_Get(), s->extraRead) != 0) return 1;
    }
    handle = s->dataRead;
    if (handle != 0 && DiscQueue_GetRequestState(DiscQueue_Get(), handle) != 0) return 1;
    s->readOffset += s->buffers.firstBlocks << 16;
    if (s->volumeIndex > 365) return 5;
    if ((u32)(s->rate - 1) > 47999) return 5;
    if (s->size <= 0) return 5;
    s->volume = s->pendingVolume;
    if (s->pendingVolume == 0) s->volume = s->volumeIndex;
    if (s->volume > 255) s->volume = 255;
    s->playRate = s->rate;
    s->dataSize = s->size;
    s->dataLeft = s->size;
    s->isLooped = s->looped;
    s->volume = gSoundVolumeCurve[s->volume];
    s->clock = s->duration;
    s->loopOffset = s->loopStart;
    s->coefL = (u8 *)s + 0x80;
    s->coefR = (u8 *)s + 0xC0;
    s->dataLeft = s->size - (s->buffers.firstBlocks << 16);
    s->rate = 0;
    s->size = 0;
    s->readBlock = s->buffers.firstBlocks;
    if (s->isLooped == 0) DiscQueue_CancelHandle(DiscQueue_Get(), &s->extraRead);
    s->timeLeft = s->clock & 0xFFFFFF;
    s->clock = 0;
    if (PhraseStream_FillVoiceBuffers(s, 0x10) == 0) return 5;
    s->unk8EC = 400;
    return 2;
}
#pragma push
#pragma use_lmw_stmw on
s32 PhraseStream_UpdatePlay(PhraseStream *s) {
    s32 rest;
    s32 handle;
    s32 blocks;
    intptr_t start;
    s32 size;
    s32 pos;
    intptr_t end;
    s32 ahead;

    pos = SoundChannel_GetPosition(s->voiceL);
    ahead = pos - (intptr_t)s->bufR[0];
    start = (intptr_t)s->bufL[s->halfCount & 1] & 0x1FFFFFFF;
    end = start + 0x800;
    blocks = PhraseStream_BlockCount(s);
    if ((s->holdFlags & 1) && s->piecesLeft >= (blocks - 1) * 16 && s->readState == 0) s->holdFlags &= ~1;
    if (!(s->holdFlags & 1) && pos >= start && pos <= end) {
        s->halfCount++;
        if (PhraseStream_FillVoiceBuffers(s, 8) == 0) return 5;
        s->piecesLeft--;
        if (s->piecesLeft <= 4) s->holdFlags |= 1;
        if (s->piecesLeft < 0) s->piecesLeft = 0;
    }
    blocks = PhraseStream_BlockCount(s);
    if (s->piecesLeft < (blocks - 1) * 16 && s->readState == 0) s->readState = 1;
    switch (s->readState) {
    default:
        s->readState = 0;
    case 0:
        s->holdFlags &= ~2;
        break;
    case 1:
        size = s->buffers.readSize;
        if (s->dataLeft < size) size = s->dataLeft;
        if (size <= 0) {
            s->readState = 0;
            s->holdFlags = 0;
            break;
        }
        if (PhraseStream_ReadBlock(s, size, size) == 0) return 5;
        s->readOffset += size;
        s->dataLeft -= size;
        if (s->isLooped != 0 && s->dataLeft == 0) {
            rest = s->buffers.readSize - size;
            s->dataLeft = s->dataSize - s->loopOffset;
            s->readOffset = s->dataOffset + s->loopOffset;
            if (rest != 0) {
                if (PhraseStream_ReadRest(s, size, rest) == 0) return 5;
                s->readOffset += rest;
                s->dataLeft -= rest;
            }
        }
        s->readBlock += s->buffers.readSize / 0x10000;
        s->readState = 2;
        break;
    case 2:
        if (DiscQueue_GetRequestState(DiscQueue_Get(), s->dataRead) != 0) break;
        handle = s->extraRead;
        if (handle == 0 || DiscQueue_GetRequestState(DiscQueue_Get(), handle) == 0) {
            s->piecesLeft += s->buffers.readSize / 0x10000 * 16;
            s->readState = 0;
        }
        break;
    }
    if (s->playRate != 0) {
        s->clock += 5;
        s->timeLeft -= 5;
    }
    if (s->isLooped == 0 && PhraseStream_BytesLeft(s, ahead) <= 0x2800) {
        s->endReason = 0;
        s->volume = 0;
        s->playRate = 0;
        return 4;
    }
    return 3;
}
#pragma pop

void DCFlushRange(void *, u32);
#pragma push
#pragma use_lmw_stmw on
s32 PhraseStream_FillVoiceBuffers(PhraseStream *s, s32 arg1) {
    s8 *src = s->blockData[0];
    s8 *right;
    s32 size;
    s8 *left;
    s32 i;
    s32 offset;

    if (src == NULL) {
        return 0;
    }
    src += s->copyFrame * 0x200;
    for (i = 0, offset = 0; i < arg1; i++) {
        memcpy(s->bufL[s->halfCount & 1] + offset, src, 0x100);
        memcpy(s->bufR[s->halfCount & 1] + offset, src + 0x100, 0x100);
        src += 0x200;
        offset += 0x100;
    }
    left = s->bufL[s->halfCount & 1];
    right = s->bufR[s->halfCount & 1];
    size = arg1 << 8;
    DCFlushRange(left, size);
    DCFlushRange(right, size);
    SoundChannel_SetAdpcmLoop(s->voiceL, *left);
    SoundChannel_SetAdpcmLoop(s->voiceR, *right);
    s->copyFrame += arg1;
    if (s->copyFrame >= 0x200) {
        s->copyFrame = 0;
    }
    return 1;
}
#pragma pop

#pragma pop
void PhraseStream_SetVolume(PhraseStream *arg0, s32 arg1, s32 arg2) {
    s32 spC;
    s32 sp8;
    s32 scale;
    u8 index;
    if (arg1 > 0x3FFF) arg1 = 0x3FFF;
    spC = arg1;
    index = 0x28;
    sp8 = arg1;
    if (arg0->mono == 1) index = 0x14;
    scale = Sound_CalcLerp(gSoundPanVolumes[index], gSoundPanVolumes[index + 1], 0x1400);
    spC = (spC * scale) >> 6;
    sp8 = (sp8 * scale) >> 6;
    if (arg2 != 0) SoundDirector_AdjustPhraseVolume(arg0->phrase, &spC, &sp8);
    if (arg0->mono == 0) {
        SoundChannel_SetVolume(arg0->voiceL, spC);
        SoundChannel_SetVolume(arg0->voiceR, sp8);
        SoundChannel_SetPan(arg0->voiceL, 0);
        SoundChannel_SetPan(arg0->voiceR, 0x2800);
    } else {
        SoundChannel_SetVolume(arg0->voiceL, spC);
        SoundChannel_SetVolume(arg0->voiceR, sp8);
        SoundChannel_SetPan(arg0->voiceL, 0x1400);
        SoundChannel_SetPan(arg0->voiceR, 0x1400);
    }
}

M2C_UNK SoundDirector_AdjustPhrasePitch(s32, s32 *);
M2C_UNK SoundChannel_SetPitch(s32, u32);
void PhraseStream_StartVoices(PhraseStream *arg0) {
    s32 sp8;
    u32 var_r31;
    SoundChannel_SetAdpcmLoop(arg0->voiceL, *arg0->bufL[0]);
    SoundChannel_SetAdpcmLoop(arg0->voiceR, *arg0->bufR[0]);
    SoundChannel_SetType(arg0->voiceL, 1);
    SoundChannel_SetType(arg0->voiceR, 1);
    SoundChannel_SetStreamPiece(arg0->voiceL, (intptr_t)arg0->coefL, (u8 *)arg0->bufL[0], 0x1000);
    SoundChannel_SetStreamPiece(arg0->voiceR, (intptr_t)arg0->coefR, (u8 *)arg0->bufR[0], 0x1000);
    sp8 = arg0->playRate;
    if (gSoundPaused != 0) {
        sp8 = 0;
    }
    SoundDirector_AdjustPhrasePitch(arg0->phrase, &sp8);
    var_r31 = (sp8 << 12) / 2000;
    if (arg0->holdFlags != 0) {
        var_r31 = 0;
    }
    arg0->ratio = var_r31;
    SoundChannel_SetPitch(arg0->voiceL, var_r31);
    SoundChannel_SetPitch(arg0->voiceR, var_r31);
    SoundEnvelope_SetAttackDecaySustain(arg0->voiceL, 0x7F, 0, 0);
    SoundEnvelope_SetAttackDecaySustain(arg0->voiceR, 0x7F, 0, 0);
    SoundEnvelope_SetHoldRelease(arg0->voiceL, 0, 0x1F);
    SoundEnvelope_SetHoldRelease(arg0->voiceR, 0, 0x1F);
    SoundChannel_SetItd(arg0->voiceL, 0, 0);
    SoundChannel_SetItd(arg0->voiceR, 0, 0);
    SoundChannel_Start(arg0->voiceL);
    SoundChannel_Start(arg0->voiceR);
}
void PhraseStream_LoadTableHeader(void *arg0) {
    /* one phrase of a bank table that is already in memory */
    typedef struct Entry { s32 sector; s16 rate; u16 volumeIndex; s32 size; s32 loopStart; } Entry;
    PhraseStream *s = arg0;
    s32 cat;
    u32 local;
    Entry *table;
    s32 i;

    cat = PhraseCategory(s->phrase);
    local = PhraseLocal(s->phrase);
    table = (Entry *)gStreamIndexes[cat].ptr;
    if (table == NULL) {
        memset(s, 0, 0x800);
        return;
    }
    s->size = table[local].size;
    s->rate = (u16)table[local].rate;
    s->volumeIndex = table[local].volumeIndex;
    s->unkC = 0;
    s->loopStart = table[local].loopStart;
    s->looped = s->loopStart != 0;
    s->sector = table[local].sector;
    for (i = 0; i < 0x20; i++) {
        if ((gStreamSectorLimits[cat][i + 1] & 0xFFFFFF00) > local) break;
    }
    s->sector += i << 16;
}

#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma dont_inline reset

#pragma push
#pragma function_align 4

#pragma pop


#pragma auto_inline off

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma auto_inline reset

#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset
#pragma dont_inline reset

#pragma dont_inline reset


#pragma push
#pragma use_lmw_stmw on

#pragma pop

PhraseStream *gPhraseStreams[4];
u32 gap_10_8031AD84_sbss;
s32 gPhraseStreamTick;
