/* Functions from 0x8002BB5C to 0x80041738, found by decomp-toolkit. */
#include "common.h"
struct VoiceBankDesc;
typedef struct Arr8 { s32 v[8]; } Arr8;
extern char gSoundDir[];
extern char *strcpy(char *, const char *);
extern struct VoiceBankDesc *gVoiceFiles;
extern struct VoiceBankDesc *gStreamFiles;
extern char gDefaultVoiceFiles[];
extern char gDefaultStreamFiles[];
extern char *lbl_8031A1C0;
extern char *lbl_8031A1C4;
extern void *memset(void *, int, u32);
extern void SoundHeap_Init(void);
extern s32 gSoundLoadBusy;
extern s32 gSoundModeRequests[8];
extern s32 gSoundModeRequestArgs[8];

void PhraseStream_StartFadeOut(u32, s32, s32);
extern void SoundChannel_ResetVoice(s32);
typedef struct Ent1C { s16 kind; s16 idx; u32 val; f32 t; u8 pad[12]; } Ent1C;
extern s32 gSoundFxMemory[];
extern s32 gSoundFxCurrent;
extern s32 gSoundFxUsed;
extern s32 gSoundVoiceOrderCount;
extern u8 gSoundVoiceOrders[];
s32 SoundLoad_IsBusy(void);
extern u8 lbl_8023F760[];
extern s32 gSoundStopFlags;
extern void SoundLevels_Reset(void);
extern s32 SoundEngine_GetMusic(s32);
extern s32 KssStream_IsAnyActive(void);
extern s32 KssStream_GetMostQueued(void);
extern f32 lbl_8031BCB8;
extern s32 gSoundFxChangeCount;
extern u8 gSoundFxChanges[];
typedef struct Pair16 { s16 a; s16 b; } Pair16;
typedef struct Rec1C { u16 kind; s16 id; u32 val; f32 f; u8 pad[0x10]; } Rec1C;
typedef struct Ent1CB { s16 kind; s16 idx; u32 pad : 23; u32 flag : 1; u32 val : 8; f32 t; u8 pad2[12]; } Ent1CB;
extern Pair16 gSoundAuxRequests[2];
extern u8 lbl_8023EC20[];
extern u8 lbl_8023EC10[];
extern void *lbl_8031AD5C;
extern void *lbl_8031AD60;
/* Voice bank pieces: start pointer and byte size. */
typedef struct VoicePiece {
    u8 *ptr;
    s32 size;
} VoicePiece;
extern VoicePiece lbl_802418B8[16];
extern u8 lbl_8023E940[];
typedef struct VSub88 { s32 (**vt)(void*, s32); u8 pad4[0x84]; } VSub88;
typedef struct VHolder4 { u8 pad0[0x10]; VSub88 s[4]; } VHolder4;
extern s32 HomeMenu_IsOpen(void);
extern void KPADDisableDPD(u32);
extern void WPADDisconnect(u32);
extern s32 WPADControlSpeaker(u32, s32, void*);
extern void RemoteSpeaker_StartPlay(u32, s32);
extern void RemoteSpeaker_ResetStream(u32, s32);
extern void RemoteSpeaker_ClearActive(u32, s32);
extern void RemoteSpeaker_Pause(void);
extern void VIWaitForRetrace(void);
extern void OSCancelAlarm(void*);
extern u8 gRemoteSpeakerAlarm[];
extern s32 gRemoteSpeakerOn;
extern void __construct_array(void*, void*, void*, s32, s32);
extern void __destroy_arr(void*, void*, s32, s32);
extern void fn_80010C78(void*, s32);
extern void Remote_Create(void);
extern void Remote_Destroy(void);
extern void Memory_Free(void);
extern u8 lbl_80155C88[104];
extern u8 gRemoteSpeakerSamples[];
extern u8 gRemoteSpeakers[];
typedef struct Unk8029BBE0Slot {
    u8 pad0[0x5C];
    s32 active;
    u8 encodeState[0x20];
    s32 firstPacket;
    s32 unk84;
} Unk8029BBE0Slot;
typedef struct Unk800309B4 {
    u8 pad0[4];
    u16 index;
    u8 pad6[2];
    s32 id;
    u8 padc[8];
    u16 changed;
    u8 pad16[6];
    u16 release;
    u8 pad1e[38];
    s16 wait;
    u8 pad46[2];
    s16 gatePart;
    s16 gate;
    u8 pad4c[116];
    s32 transposeWave;
    s32 tuneWave;
    u8 padc8[16];
    s16 vibratoWait;
    u8 padda[2];
    s16 vibratoIn;
    u8 padde[2];
    s32 vibrato;
    s32 vibratoDepth;
    u32 vibratoPhase;
    s32 vibratoSpeed;
    s32 vibratoStep;
    s16 bendWait;
    u8 padf6[4];
    s16 bendTime;
    s32 pitchNow;
    u8 pad100[4];
    s32 bendAt;
    s32 bendStep;
    s32 bendStart;
    s32 bendEnd;
    s32 glide;
    s32 noiseAt;
    s32 noiseIndex;
    s32 noiseSpeed;
    s32 noiseMask;
    u8 pad128[8];
    s32 unk130;
    u8 pad134[76];
    s32 unk180;
    u8 pad184[140];
    s32 pitchShift;
} Unk800309B4;


extern u16 lbl_80154830[74];
extern s16 lbl_80154948[256];
extern u16 lbl_80154B48[258];
extern u16 lbl_80154D4C[258];
extern u8 lbl_80154F50[132];
s32 SoundSeq_IsCodeValid(void *);
/* code is where the channel reads its sequence; it moves while the sound plays. */
typedef struct Obj80030470 { u8 pad0[8]; s32 id; u8 padC[0x18]; u8 *volatile code; } Obj80030470;
extern u8 gSoundHeapBuffer[];
extern s32 SoundEngine_GetSoundType(s32);
extern u8 lbl_80154600[44];
s32 Sound_CalcLerp();
void SoundDirector_AdjustPhraseVolume(s32, s32 *, s32 *);
extern void DCInvalidateRange(void *, u32);
typedef struct Unk8003C4D8Buffer {
    u8 *start;
    u8 *current;
    u32 count;
} Unk8003C4D8Buffer;
extern u8 lbl_802A3400[];
extern s16 gSoundVolumeDb[];
s32 SoundChannel_HandleVoice(s32, s32);
void MIXSetAuxA(s32, s32);
void MIXUpdateSettings(void);
void MIXSetSPan(s32, s32);
void MIXSetPan(s32, s32);


extern s32 gSoundPaused, gSoundTempoBoost, gSoundTempoStep;
extern u32 lbl_8031ACB4;
extern s32 lbl_8031ACB8, gSoundPhraseLevel, gSoundPhraseLevelStep;
extern u8 lbl_80242748[288];
extern u16 lbl_80154FD4[258];

static inline s32 Abs8002FFF8(s32 value) {
    return value < 0 ? -value : value;
}

extern void* gPhraseStreams[4];
static inline s32 fn_800352B4_value(u32 index) {
    void* object;
    void** slots = gPhraseStreams;
    s32 value;
    if (index > 3) return 0;
    object = slots[index];
    if (object == NULL) return 0;
    value = M2C_FIELD(object, s32*, 0x878);
    if (value != 0) return value;
    if (M2C_FIELD(object, s32*, 0x808) == 0) return 0;
    return M2C_FIELD(object, s32*, 0x810);
}
static inline void fn_80034DFC_set(u32 index, s32 value) {
    void* object;
    if (index > 3) return;
    object = gPhraseStreams[index];
    if (object == NULL) return;
    M2C_FIELD(object, s32*, 0x86C) = value;
}
/* Sound parameters given with a phrase and handed on to the channel callbacks. */
typedef struct KssTone {
    s32 f00; s32 f04; s32 f08; s32 f0c; s32 f10;
    f32 f14; f32 f18;
    u32 f1c; /* owner tag: a second request with the same tag only updates the tone */
} KssTone;
/* Index entry of a phrase: low 16 bits of its sector, sample rate, bytes of data (24 bits) and volume (8 bits). */
typedef struct KssIndexEntry { u16 sector; u16 freq; u32 sizeRate; } KssIndexEntry;
/* One queued phrase. */
typedef struct KssCue {
    s32 delay; s32 id; s32 f08; s32 volume;
    s16 pitchAdjust; s16 volumeAdjust;
    KssTone tone;
    KssIndexEntry hint;
    s32 bankPage;
} KssCue;
/* Ring of 32 queued phrases: a = write index, b = read index. The game thread writes one and the sound thread the other. */
typedef struct KssStreamBlk { KssCue cues[0x20]; volatile s32 a; volatile s32 b; } KssStreamBlk;
/* One index sector kept in memory: which one (bank << 16 | sector, 0xFFFF = none) and how recently it was used. */
typedef struct KssIndexSlot { u32 key; u32 age; } KssIndexSlot;
/* Sizes a stream is created with: bytes of a block, blocks of the ring, blocks read at a time, whether the
   next phrase is read ahead, and how many index sectors are kept. */
typedef struct KssConfig { s32 blockSize; s32 blocks; s32 step; s32 readAhead; s32 indexSlots; } KssConfig;
/* First bytes of the block read before the sound data. */
typedef struct KssHeader { s32 size; s16 volume; u16 freq; s32 delay; s32 f0c; s32 duration; } KssHeader;
typedef struct KssStream {
    KssHeader head;
    u8 pad14[0x820 - 0x14];
    u32 index; u32 magic; u32 state; s32 f82c; s32 paused; s32 voice; s32 f838; s32 endReason;
    u32 flags; s32 useSecondRing; s32 phrase; s32 nextPhrase; s32 volume; s32 sampleRate; s32 elapsed; s32 f85c;
    s32 startDelay; s32 nextDelay; s32 coef; s32 f86c; s32 f870; s32 duration; s8 *f878; s32 f87c; s32 f880; s32 f884;
    s32 f888; s32 f88c; s32 f890;
    s32 dataRead; s32 nextRead; s32 headerRead; s32 indexRead;
    s32 dataSize; s32 f8a8; s32 f8ac; s32 f8b0;
    s32 f8b4; s32 f8b8; s32 f8bc; s32 timeout;
    s32 f8c4; s32 f8c8; s32 f8cc; s32 f8d0; s32 f8d4; s32 f8d8; s32 f8dc; s32 f8e0;
    s32 f8e4; u8 *f8e8;
    u16 f8ec; u16 f8ee; s32 f8f0; s32 f8f4;
    s16 f8f8; s16 f8fa;
    s32 f8fc; s32 blocks; s32 step; s32 readAhead; s32 indexSlots;
    KssTone tone;
    KssStreamBlk A;
    KssStreamBlk B;
    s32 f1940;
    s32 mix[4];
    s16 mixOn; s16 mixIndex;
    s32 fade; s32 fadeStep;
    u32 magic2;
} KssStream;

extern s32 Ring_GetDistance(volatile s32 *, volatile s32 *, s32);
static inline s32 KssStream_IsValid(const KssStream *s) {
    if (s == NULL) return 0;
    if (s->magic != 0x5A5A5A5AU) return 0;
    return s->magic2 == 0x8A8A8A8AU;
}
/* Request to play a phrase, as the callers fill it. */
typedef struct KssRequest {
    s32 id;
    s16 delay; s16 f06; s16 volume; s16 f0a;
    u32 channelFlags;
    u8 pad10[8];
    KssTone tone;
    u8 pad38[0xA];
    s16 pitchAdjust; s16 volumeAdjust;
} KssRequest;

static inline void KssRing_Push(KssStreamBlk *q, KssCue *cue) {
    KssCue *slot;
    s32 i = q->a;
    if ((q->a = i + 1) >= 0x20) q->a -= 0x20;
    if (i >= 0x20) i -= 0x20;
    slot = &q->cues[i];
    slot->delay = cue->delay;
    slot->id = cue->id;
    slot->f08 = cue->f08;
    slot->volume = cue->volume;
    slot->pitchAdjust = cue->pitchAdjust;
    slot->volumeAdjust = cue->volumeAdjust;
    slot->tone = cue->tone;
    slot->hint = cue->hint;
    slot->bankPage = cue->bankPage;
}

/* Buffered amount of commentator stream `index`, 0 when it isn't valid (same body as KssStream_GetQueuedCount). */
static inline s32 CommentStream_Buffered(s32 index) {
    extern s32 Ring_GetDistance(volatile s32 *, volatile s32 *, s32);
    extern void* gKssStreams[4];
    struct S {
        u8 pad0[0x824];
        u32 f824;
        u8 pad1[0x1130 - 0x828];
        s32 f1130;
        s32 f1134;
        u8 pad2[0x1960 - 0x1138];
        u32 f1960;
    };
    s32 valid;
    struct S* object;
    if ((u32)index > 3) return 0;
    object = (struct S*)gKssStreams[index];
    if (object == NULL) valid = 0;
    else if (object->f824 != 0x5A5A5A5AU) valid = 0;
    else valid = object->f1960 == 0x8A8A8A8AU;
    if (!valid) return 0;
    if (object->f1130 == object->f1134) return 0;
    return Ring_GetDistance(&object->f1130, &object->f1134, 0x20);
}

extern void *memcpy(void *, const void *, u32);
M2C_UNK SoundChannel_SetPitch(s32, u32);
void SoundChannel_SetAdpcmLoop(s32, s32);

/* Drops the queued phrases of the chosen rings (1 = first, 2 = second) if the owner of the stream agrees. */
static inline void KssStream_Clear(u32 index, s32 flags) {
    extern void *gKssStreams[4];
    extern s32 fn_80026324(s32, s32, void *, s32 *);
    KssStream *s;
    s32 count;
    if (index > 3) return;
    s = gKssStreams[index];
    if (!KssStream_IsValid(s)) return;
    s->flags = flags;
    count = CommentStream_Buffered(s->index);
    if (fn_80026324(s->index, s->flags, &s->A, &count) != 0) {
        if (s->flags & 1) s->A.b = s->A.a;
        if (s->flags & 2) s->B.b = s->B.a;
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
    void fn_8002670C(s32, s32, s32 *);
    s32 pitch = freq;
    fn_8002670C(s->phrase, s->voice, &pitch);
    if (KssStream_GetPaused(s->index) == 0) {
        pitch = (pitch << 12) / 2000;
        if (pitch != 0) s->f85c -= 1;
        SoundChannel_SetPitch(s->voice, pitch);
    }
}

static inline void KssStream_EmptySecond(u32 index) {
    extern void *gKssStreams[4];
    KssStream *s;
    if (index <= 3) {
        s = gKssStreams[index];
        if (KssStream_IsValid(s)) memset(&s->B, 0, sizeof(s->B));
    }
}

/* When nothing holds it back, the second ring takes the place of the first. */
static inline void KssStream_PromoteSecond(KssStream *s) {
    if (s->useSecondRing == 0 && Ring_GetDistance(&s->B.a, &s->B.b, 0x20) != 0) {
        memcpy(&s->A, &s->B, sizeof(s->A));
        KssStream_EmptySecond(s->index);
    }
}

/* Drops at once what the flags name (1 = first ring, 2 = second ring). */
static inline void KssStream_DropQueued(KssStream *s) {
    if (s->flags != 0) {
        if (s->flags & 1) s->A.b = s->A.a;
        if (s->flags & 2) s->B.b = s->B.a;
    }
}

static inline s32 fn_800352B4_busy(s32 id) {
    u32 i;
    void* object;
    void** slots = gPhraseStreams;
    for (i = 0; i < 4; i++, slots++) {
        object = *slots;
        if (object != NULL && M2C_FIELD(object, s32*, 0x808) != 0 && id == M2C_FIELD(object, s32*, 0x810) && M2C_FIELD(object, s32*, 0x8A4) != 0 && M2C_FIELD(object, s32*, 0x8A8) < 0) return 1;
    }
    return 0;
}


extern u16 lbl_8031BD20;
extern u16 lbl_8031BD22;
extern u16 lbl_8031BD24;
extern u16 lbl_8031BD26;
extern u8 lbl_8031BD28;
extern u8 lbl_8031BD29;
extern u8 lbl_8031BD2A;
extern u8 lbl_8031BD2B;
extern u8 lbl_8031BD2C;
extern u8 lbl_8031BD2D;
extern u8 lbl_8031BD2E;
extern u8 lbl_8031BD2F;
extern u8 lbl_8031BD30;
extern u8 lbl_8031BD31;
extern u8 lbl_8031BD32;
extern u8 lbl_8031BD33;
extern f32 lbl_8031BD34;
extern f32 lbl_8031BD38;
extern f32 lbl_8031BD3C;

extern u8 lbl_80236930[];
extern u8 gSoundStartRequests[];
extern u8 gSoundStopRequests[];
extern s32 gSoundPadSpeakers;

typedef struct Unk8003E330 {
 void* unk0;
 s32 unk4;
 u8 unk8[12];
 s32 unk14;
 u8 unk18[92];
 void* unk74;
} Unk8003E330;
extern u8 lbl_80155B08[104];
extern void* Pad_Create(void*);
#pragma cplusplus on
struct VBase5C {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0C();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C();
    virtual void v50(); virtual void v5C(s32);
};
#pragma cplusplus reset
#pragma cplusplus on
struct V14V18 {
    virtual void v08(); virtual void v0C(); virtual void v10();
    virtual s32 v14(s32); virtual s32 v18(s32);
};
#pragma cplusplus reset
extern void Memory_DeleteArray(s32);
extern u8* gPadManager;
extern void* fn_80010CC0(int);
extern void fn_80010C5C(void);
extern u8 lbl_80155BBC[100];
extern f32 lbl_8031A070;
extern f32 lbl_8031BD60;
extern f32 lbl_8031BD64;
extern f32 lbl_8031BD70;
extern void* Memory_NewArray(u32);
extern void* memset(void*, int, u32);
extern u8* Pad_GetManager(void*);

void SoundChannel_ResetAllVoices(void);


#pragma dont_inline on
void fn_8002BEB0(void);

#pragma dont_inline reset

s32 SoundFx_Alloc(s32 size);


void SoundFx_Free(void);


#pragma dont_inline on
void SoundChannel_ResetVoice(s32 index);

#pragma dont_inline reset

extern s32 gSoundMasterVolume;
extern u8 gSoundEnvelopes[];
extern void SoundEnvelope_StartRelease(s32);
void SoundChannel_SetVolume(s32, s32);
static inline s32 fn_8002C7CC_get(s32 i) {
    if (i < 0x37) {
        return gSoundEnvelopes[i << 5];
    }
    return -1;
}
void SoundChannel_ClearVoice(s32 *arg0);


#pragma dont_inline on
s32 SoundChannel_HandleVoice(s32 index, s32 mode);

#pragma dont_inline reset

#pragma dont_inline on
void SoundChannel_Mute(s32 arg0);

#pragma dont_inline reset

#pragma dont_inline on
void Sound_SetMasterVolume(s32 arg0);

#pragma dont_inline reset

void SoundVoice_UpdateFrame(void);


#pragma optimization_level 2
void SoundChannel_Release(s32 arg0);

#pragma optimization_level reset
static inline u32 getVoiceAddr(s32 idx) {
    u8 *rec;
    u16 v;
    u32 val;

    if (idx >= 0x37) {
        return 0;
    }
    rec = lbl_80236930 + idx * 0x254;
    v = *(u16 *)(rec + 0x10);
    val = v;
    if ((s32)v >= 0x80) {
        val = v - 0x80;
    }
    if (v >= 0x80U) {
        val += *(u16 *)(rec + 0x20) << 16;
    }
    return val;
}

void SoundChannel_Restart(s32 idx);


#pragma dont_inline on
void SoundChannel_Start(s32 idx);


void SoundEnvelope_SetAttackDecaySustain(s32 index, s32 a, s32 b, s32 c);


s32 SoundEnvelope_SetHoldRelease(s32 index, s32 a, s32 b);


void SoundEnvelope_StartHold(s32);
void *memcpy(void *, const void *, u32);
void SoundEnvelope_SetHold(s32 index, s32 value);


void SoundEnvelope_SetRelease(s32 index, s32 b);


void SoundChannel_SetWave(s32 arg0, s32 arg1, s32 arg2);


void SoundChannel_SetStreamPiece(s32 arg0, s32 arg1, u8 *arg2, s32 arg3);


void SoundChannel_SetType(s32 arg0, s32 arg1);


void SoundChannel_SetAdpcmLoop(s32 arg0, s32 arg1);


u32 SoundChannel_GetPosition(s32 arg0);


extern f32 lbl_8031BCC8;
M2C_UNK SoundChannel_SetPitch(s32 arg0, u32 arg1);


void SoundChannel_SetItd(s32 arg0, s32 arg1, s32 arg2);


void SoundChannel_SetLowPass(s32 arg0, s32 arg1, s32 arg2);


void SoundFx_RequestAuxEffect(u32 idx, u8 val, u8 *unused);


void SoundFx_RequestChange(u16 x, u8 a, u8 b, u8 c, u8 d);


u32 SoundChannel_IsAnyPlaying(void);


extern u8 lbl_8023F760[];
extern void SoundLevels_Reset(void);
extern s32 SoundEngine_GetMusic(s32);
extern s32 KssStream_IsAnyActive(void);
extern s32 KssStream_GetMostQueued(void);
u32 SoundChannel_IsValid(s32 arg0);


#pragma dont_inline on
void SoundChannel_ApplyOrders(void);

#pragma dont_inline reset

#pragma dont_inline on
#pragma use_lmw_stmw on
void SoundEnvelope_UpdateAll(void);

#pragma use_lmw_stmw reset
#pragma dont_inline reset

#pragma dont_inline reset

void SoundChannel_SetAuxA(s32 index, s32 value);


void MIXSetAuxB(s32, s32);
void SoundChannel_SetAuxB(s32 index, s32 value);

#pragma dont_inline reset

void MIXSetAuxC(s32, s32);
void SoundChannel_SetAuxC(s32 index, s32 value);


void SoundChannel_UpdatePadVolume(s32 index);


extern s16 gSoundVolumeDb[];
void MIXSetAuxA(s32, s32);
void MIXUpdateSettings(void);
void MIXSetSPan(s32, s32);
void MIXSetPan(s32, s32);
void SoundEngine_PostOrder(s32, s32, s32, s32);
void Sound_StopAll(void);


s32 Sound_GetStopFlags(void);


void Sound_UpdateStop(void);


void SoundFx_GetDefaultSetup(s32 *arg0, s32 *arg1, s32 *arg2);


/* Empty hook: SoundChannel_HandleVoice calls it with (channel, &priority) before clamping the AX voice priority. */
void fn_8002EE34(s32 index, u32 *prio);


typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    u8 unk14[0x34];
} Unk8002F15CEntry;
typedef struct {
    u8 alarm[0x30];
    u8 buffer[0x140];
    Unk8002F15CEntry entries[8];
} Unk8002F15CWork;

/* defined here so fn_8002F15C reaches the three from one base */
extern u8 gRemoteSpeakerAlarm[0x30] ;
extern u8 gRemoteSpeakerSamples[0x140] ;
extern Unk8002F15CEntry lbl_8029B9A0[8] ;

extern void OSCreateAlarm(void *);
extern s64 OSGetTime(void);
extern void OSSetPeriodicAlarm(void *, s64, s64, void (*)(void));
void RemoteSpeaker_SendSamples(void);
void RemoteSpeaker_Resume(void);


void RemoteSpeaker_Pause(void);


void fn_8002F15C(void);


void RemoteSpeaker_Open(void);


#pragma dont_inline on
void RemoteSpeaker_Close(void);

#pragma dont_inline reset

#pragma dont_inline on
s32 RemoteSpeaker_IsOpen(void);

#pragma dont_inline reset

#pragma use_lmw_stmw on
void RemoteSpeaker_SendSamples(void);


void RemoteSpeaker_StartPlay(u32 arg0, s32 arg1);


void RemoteSpeaker_ResetStream(u32 arg0, s32 arg1);


extern void Sound_SetMasterVolume(s32);
void RemoteSpeaker_ClearActive(u32 arg0, s32 arg1);


void RemoteSpeaker_SetActive(s32 arg0, s32 arg1);


void Sound_SetHomeMenuFade(s32 arg0);


#pragma use_lmw_stmw reset

void fn_8002F65C(void);


void Sound_UpdateTick(void);


extern s32 lbl_8031ACA8;
extern f32 lbl_8031BD00;
extern f32 lbl_8031BD04;
void SoundDirector_AdjustEffectVolume(void *, s32 *, s32 *);
s32 Sound_IsSurroundMode(void);

void SoundChannel_SetVolume(s32, s32);
#pragma dont_inline on
void SoundChannel_SetPan(s32 index, s32 value);


void SoundChannel_SetSurroundPan(s32 index, s32 value);

#pragma dont_inline reset
int abs(int);
#pragma peephole on
void SoundSeq_SetVoiceMix(void *arg0, s32 *arg1, s32 *arg2, s32 arg3, s32 arg4, s32 arg5);


extern s32 SoundFile_GetDataSize(s32 arg0);
s32 SoundSeq_IsCodeValid(void *arg0);


#pragma inline_depth(0)
void SoundSeq_UpdatePitch(Unk800309B4 *arg0);


#pragma use_lmw_stmw on
void SoundSeq_StopAllExcept(s32 arg0);

#pragma use_lmw_stmw reset

#pragma inline_depth(smart)
s32 Sound_GetChannelOwner(void *arg0);


void Sound_SetChannelOwner(s32 arg0, s32 arg1);


#pragma dont_inline on
s32 Sound_CalcLerp(s32 arg0, s32 arg1, s32 arg2);

#pragma dont_inline reset

extern s32 (*gSoundSeqCommands[])(void*, void*);
s32 SoundSeq_RunCommand(u32 arg0, u8* arg1, void* arg2);


s32 SoundSeq_CmdRest(void *arg0, u8 **arg1);


s32 SoundSeq_CmdSetLengthAndGate(u8* arg0, u8** arg1);


#pragma push
#pragma optimization_level 1
#pragma peephole off
s32 SoundSeq_CmdSkipThree(u8** arg0, u8** arg1);

#pragma pop
extern void SoundSeq_SetWave(void *, u8, s32);
extern void fn_80027198(void *, s32 *);
s32 SoundSeq_CmdSetTempo(void *arg0, u8 **arg1);


s32 SoundSeq_CmdSlideTempo(void *arg0, u8 **arg1);


#pragma inline_depth(0)
s32 SoundSeq_CmdSetWave(void *arg0, u8 **arg1);

#pragma inline_depth(smart)
extern void fn_8002719C(void *, s32 *);
s32 SoundSeq_CmdSetVolume(void *arg0, u8 **arg1);


s32 SoundSeq_CmdSetPan(void *arg0, u8 **arg1);


s32 SoundSeq_CmdSlidePan(void *arg0, u8 **arg1);


s32 SoundSeq_CmdSlideVolume(void *arg0, u8 **arg1);


#pragma push
#pragma peephole off
#pragma scheduling on
s32 SoundSeq_CmdSetEnvelope(void *arg0, u8 **arg1);

#pragma pop
extern void SoundEnvelope_SetHold(s32, s32);
s32 SoundSeq_CmdSetHold(void *arg0, u8 **arg1);


s32 SoundSeq_CmdSetRelease(void *arg0, u8 **arg1);


s32 SoundSeq_CmdSlideSurround(void *arg0, u8 **arg1);


#pragma push
#pragma optimization_level 1
#pragma peephole off
#pragma scheduling off
s32 fn_80031A40(void* arg0, u8** arg1);

#pragma pop
extern void fn_80027180(void *, u8, u8, u8, u8);
s32 fn_80031A68(void *arg0, u8 **arg1);

extern void fn_8002717C(void *, u8, u8, u8, u8);
s32 fn_80031AB8(void *arg0, u8 **arg1);


s32 SoundSeq_CmdSetTranspose(void* arg0, u8** arg1);


s32 SoundSeq_CmdSetTune(void* arg0, u8** arg1);


s32 SoundSeq_CmdSetVibrato(void *arg0, u8 **arg1);


s32 SoundSeq_CmdSetVibratoRamp(void *arg0, u8 **arg1);


s32 SoundSeq_CmdSetNoise(void *arg0, u8 **arg1);


s32 SoundSeq_CmdSetBend(void *arg0, u8 **arg1);


s32 SoundSeq_CmdSetGlide(void *arg0, u8 **arg1);


s32 SoundSeq_CmdStartLoop(void *arg0, u8 **arg1);


s32 SoundSeq_CmdStartLoop2(void *arg0, s32 *arg1);


s32 SoundSeq_CmdSetRepeatPoint(void *arg0, s32 *arg1);


s32 SoundSeq_CmdRepeat(void *arg0, s32 *arg1);


s32 SoundSeq_CmdSetReplayPoint(void *arg0, s32 *arg1);


s32 SoundSeq_CmdReplay(void *arg0, s32 *arg1);


s32 fn_80031F7C(void *arg0, u8 **arg1);


extern void SoundFx_RequestChange(u16, u8, u8, u8, u8);

s32 SoundSeq_CmdRequestFxChange(void *arg0, u8 **arg1);


s32 SoundSeq_CmdRequestAuxEffect(void *arg0, u8 **arg1);


#pragma dont_inline on
s32 SoundSeq_CmdSetAux(void *arg0, u8 **arg1);

#pragma dont_inline reset
s32 SoundSeq_CmdIgnore(void);


extern void fn_80027184(void *, s32 *);
extern void SoundSeq_PlayFromGroup(void *, s32, s32);
s32 SoundSeq_CmdPlayRandom(void *arg0, u8 **arg1);


s32 SoundSeq_CmdAddPriority(void *arg0, u8 **arg1);


s32 SoundSeq_CmdRequestFxChange_8003285C(void *arg0, u8 **arg1);


s32 fn_800328B0(void *arg0, u8 **arg1);


extern char gSoundDir[0xC0];
extern char gSoundDirAlt[0xC0];
extern u8 lbl_8029CFA8[0x134];
extern u8 lbl_8029F628[0x120];
extern s32 lbl_8029BFA0[4][0x20];
extern u8 lbl_8029C2D8[0x200];
extern s32 gSoundModeRequests[8];
extern s32 gSoundModeRequestArgs[8];

void SoundLoad_Init(void);


#pragma dont_inline on
#pragma use_lmw_stmw on
void SoundLoad_Update(void);

#pragma use_lmw_stmw reset
#pragma dont_inline reset

void SoundLoad_RequestMode(s32 arg0, s32 arg1);


extern char gSoundDir[];
extern char gSoundDirAlt[];
extern char *strcpy(char *, const char *);
extern u32 strlen(const char *);
extern s32 gSoundModeRequests[8];
extern s32 gSoundModeRequestArgs[8];
extern s32 gSoundLoadBusy;

s32 SoundLoad_IsBusy(void);


extern char gSoundDir[];
extern char gSoundDirAlt[];
extern char *strcpy(char *, const char *);
extern u32 strlen(const char *);
extern s32 gSoundModeRequests[8];
extern s32 gSoundModeRequestArgs[8];
#pragma auto_inline off
void SoundFile_MakePath(char *arg0, char *arg1, s32 arg2);

#pragma auto_inline reset

/* Voice bank descriptor: docs ingenieria-inversa.md, stride 0x14. */
typedef struct VoiceBankDesc {
    char* name;
    s32 offset;
    s32 size;
    s32 entrynum;
    s32 flags;
} VoiceBankDesc;

extern char gSoundDir[0xC0];
extern char gSoundDirAlt[0xC0];
extern struct VoiceSlot {
    void *ptr;
    s32 count;
} lbl_8029BF80[4];
extern s32 lbl_8029BFA0[4][0x20];

static inline void VoicePath(char *buf, char *name, s32 alt) {
    s32 len;
    if (name == NULL) {
        return;
    }
    if (alt == 0) {
        strcpy(buf, gSoundDir);
    } else {
        strcpy(buf, gSoundDirAlt);
    }
    len = strlen(buf);
    strcpy(buf + len, name);
}

extern s32 gSoundDirIndex;
extern s32 DVDConvertPathToEntrynum(const char *);
extern s32 DVDFastOpen(s32, void *);
s32 DVDClose();

#pragma auto_inline off
s32 SoundFile_GetDir(void);

#pragma auto_inline reset

#pragma push
#pragma use_lmw_stmw on
void SoundFile_FindEntries(VoiceBankDesc *table, s32 count);

#pragma pop
extern VoiceBankDesc gSoundDataFiles[3];
extern s32 gVoiceFileCount;
extern VoiceBankDesc* gVoiceFiles;
extern s32 gStreamFileCount;
extern VoiceBankDesc* gStreamFiles;
extern s32 gSoundFilesFound;
extern void SoundFile_FindEntries(VoiceBankDesc *, s32);

void SoundFile_FindAll(void);


s32 SoundFile_GetDataSize(s32 arg0);


char* SoundFile_GetVoiceName(s32 arg0);


#pragma auto_inline off
s32 SoundFile_GetVoiceOffset(s32 arg0);

#pragma auto_inline reset

s32 SoundFile_GetVoiceFlags(s32 arg0);


void SoundFile_SetVoiceTable(VoiceBankDesc* arg0, s32 arg1);


static inline s32 VoiceBankOffset(VoiceBankDesc *table, s32 i) {
    return table != NULL ? table[i].offset : 0;
}

/* Voice work area at gSoundDir: two base directories, then bank slots and tables. */
typedef struct VoiceWork {
    char dir0[0xC0];
    char dir1[0xC0];
    struct {
        void *ptr;
        s32 count;
    } slot[4];
    s32 data[4][0x20];
} VoiceWork;

static inline void VoiceWorkPath(VoiceWork *w, char *buf, char *name, s32 alt) {
    if (name == NULL) {
        return;
    }
    if (alt == 0) {
        strcpy(buf, w->dir0);
    } else {
        strcpy(buf, w->dir1);
    }
    strcpy(buf + strlen(buf), name);
}

#pragma auto_inline off
char* SoundFile_GetStreamName(s32 arg0);


s32 SoundFile_GetStreamOffset(s32 arg0);


s32 SoundFile_GetStreamFlags(s32 arg0);

#pragma auto_inline reset

void SoundFile_SetStreamTable(VoiceBankDesc* arg0, s32 arg1);


s32 SoundFile_GetVoiceEntry(s32 arg0);


#pragma auto_inline off
s32 SoundFile_GetStreamEntry(s32 arg0);

#pragma auto_inline reset

#pragma push
#pragma use_lmw_stmw on
void SoundLoad_LoadResident(s32 mode);

#pragma pop
s32 SoundBank_GetWaveBankSize(s32 arg0);


s32 SoundBank_GetWaveBankData(s32 arg0);


s32 SoundBank_GetWaveAddress(s32 arg0, s32 arg1);


#pragma optimize_for_size on
void SoundBank_ForgetWaveBanks(void);

#pragma optimize_for_size reset
extern void SoundHeap_Free(s32);
extern u8 lbl_80241938[];
extern u8 lbl_8023EC20[];
extern u8 lbl_8023E940[];
#pragma push
void SoundBank_FreeAllSamples(void);


void SoundBank_ReadWaveTable(void *arg0);


void SoundBank_ReadEffectTable(void *arg0);


#pragma pop
void PhraseStream_StartFadeOutAll(s32 arg0, s32 arg1);


void PhraseStream_StartFadeOutPhrase(s32 arg0, s32 arg1);


void fn_80034DFC(s32 arg0);


s32 fn_8003511C(u32 arg0);


extern s32 SoundEngine_FindOrder(s32);
s32 PhraseStream_FindCurrentPhrase(void);


s32 PhraseStream_GetPhraseAt(u32 arg0);


s32 PhraseStream_GetPhraseState(s32 arg0);


void fn_80035460(u32 arg0, s32 arg1);


void fn_80035488(u32 arg0, u32 arg1);


void fn_800354B8(u32 arg0, s32 arg1);


s32 PhraseStream_IsPhraseFadingOut(s32 arg0);


void PhraseStream_SetAllStereo(void);


void PhraseStream_SetAllMono(void);


void PhraseStream_StartFadeOut(u32, s32, s32);
s32 PhraseStream_RequestPhrase(u32 arg0, void *arg1);


void PhraseStream_StartFadeOut(u32 arg0, s32 arg1, s32 arg2);


#pragma use_lmw_stmw on
#pragma dont_inline on
void *PhraseStream_Create(u32 index, s32 voice, s32 arg2, void *work);

#pragma dont_inline reset
#pragma use_lmw_stmw reset

/* Music stream (four of them, table 0x802A1A68). It starts with the block read before the data. */
typedef struct PhraseStream {
    s32 f0;         /* bytes of data */
    s32 rate;       /* samples per second */
    u32 volumeIndex;
    s32 fc;
    s32 looped;
    s32 loopStart;
    s32 f18;
    u8 pad1c[0x800 - 0x1C];
    s32 index; u32 magic; s32 state; s32 f80c;
    s32 phrase;
    s32 volume;       /* volume */
    u8 pad818[4];
    s32 playRate;       /* pitch while it plays */
    s32 ratio;       /* pitch in use */
    s32 clock;
    s32 startTick;
    u8 pad82c[4];
    s32 f830;       /* flags: 1 = no more blocks to play, 2 */
    s32 f834;       /* looped */
    s32 f838;       /* loop start */
    u8 pad83c[4];
    s32 voiceL;
    s32 voiceR;
    s32 endReason;
    void *coefL;
    void *coefR;
    s32 timeLeft;
    u8 pad858[0x878 - 0x858];
    s32 pending;
    s32 f87c;
    u8 pad880[0x890 - 0x880];
    s32 mix[4];
    s16 mixOn; s16 mixIndex;
    s32 fade; s32 fadeStep;
    s32 f8ac;
    s32 f8b0;
    s32 f8b4;
    s32 f8b8;
    s32 f8bc;
    u8 pad8c0[4];
    s32 hRight;
    s32 hLeft;
    s32 f8cc;
    s32 f8d0;
    s32 f8d4;
    s32 f8d8;
    s32 f8dc;
    s32 f8e0;
    s32 f8e4;
    s32 f8e8;
    s32 f8ec;
    s32 f8f0;
    s32 f8f4;
    s32 f8f8;
    s32 f8fc;
    s8 *bufL[2];
    s8 *bufR[2];
    s8 *dst[4];
    u32 magic2;
} PhraseStream;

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

static inline s32 PhrasePos(s32 id) {
    u16 *ptr;
    s32 loc;
    s32 c2;
    s32 *tbl;
    s32 i;
    c2 = PhraseCategory(id);
    loc = PhraseLocal(id);
    ptr = lbl_8029BF80[c2].ptr;
    if (ptr == NULL) {
        return 0;
    } else {
        tbl = lbl_8029BFA0[c2];
        for (i = 0; i < 0x20; i++) {
            if ((tbl[i + 1] & 0xFFFFFF) > loc) {
                break;
            }
        }
        return ptr[loc] + (i << 16);
    }
}

static inline void PhraseSplit(s32 id, s32 *cat, s32 *local) {
    *cat = PhraseCategory(id);
    *local = PhraseLocal(id);
}

static inline void PhraseSplitR(s32 id, s32 *local, s32 *cat) {
    *local = PhraseLocal(id);
    *cat = PhraseCategory(id);
}

extern s32 gSoundPaused;
M2C_UNK fn_80026A20(s32, s32 *);
M2C_UNK SoundChannel_SetPitch(s32, u32);
void fn_80026780(s32, void *);
void PhraseStream_LoadTableHeader(void *);
s32 *DiscQueue_Get(void);
s32 DiscQueue_CreateRequest(s32 *);
s32 DiscQueue_StartRead(s32 *, s32, s32, s32, void *, char *, s32, s32, s32, s32);
extern void PhraseStream_Update(PhraseStream *);
extern s32 gPhraseStreamTick;
s32 PhraseStream_FillVoiceBuffers(PhraseStream *, s32);
s32 PhraseStream_StartLoad(PhraseStream *);
s32 PhraseStream_UpdateLoad(PhraseStream *);
s32 PhraseStream_UpdatePlay(PhraseStream *);
void PhraseStream_StartVoices(void *);
void PhraseStream_SetVolume(void *, s32, s32);
s32 DiscQueue_GetRequestState(s32 *, s32);
void DiscQueue_CancelHandle(s32 *, void *);
s32 DiscQueue_StartRead(s32 *, s32, s32, s32, void *, char *, s32, s32, s32, s32);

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
    if (s->dst[0] == NULL) return 0;
    slot = s->f8d8 & 3;
    entry = SoundFile_GetStreamEntry(PhraseCategory(s->phrase));
    Phrase_GetCategory(s->phrase, &cat);
    base = SoundFile_GetDir();
    SoundFile_MakePath(path, SoundFile_GetStreamName(cat), base);
    return DiscQueue_StartRead(DiscQueue_Get(), s->hRight, s->f8e0, size, s->dst[slot], path, chunk, entry, 0, 0) != 0;
}

/* The same for what is left of the buffer after `offset`, once a looped phrase has started again. */
static inline s32 PhraseStream_ReadRest(PhraseStream *s, s32 offset, s32 size) {
    char path[0xC0];
    s32 slot;
    s32 entry;
    s32 base;
    s32 cat;
    if (s->dst[0] == NULL) return 0;
    slot = s->f8d8 & 3;
    entry = SoundFile_GetStreamEntry(PhraseCategory(s->phrase));
    Phrase_GetCategory(s->phrase, &cat);
    base = SoundFile_GetDir();
    SoundFile_MakePath(path, SoundFile_GetStreamName(cat), base);
    return DiscQueue_StartRead(DiscQueue_Get(), s->hLeft, s->f8e0, size, (void *)(offset + (s32)s->dst[slot]), path, size, entry, 0, 0) != 0;
}

/* Ratio of the voices for a pitch, once the phrase and the pause have had their say. */
static inline void PhraseStream_GetPitchRatio(PhraseStream *s, s32 freq, u32 *ratio) {
    s32 pitch = freq;
    if (gSoundPaused != 0) pitch = 0;
    fn_80026A20(s->phrase, &pitch);
    *ratio = (pitch << 12) / 2000;
    if (s->f830 != 0) *ratio = 0;
}

/* Sets the pitch of both voices (0 = stopped). */
static inline void PhraseStream_SetPitch(PhraseStream *s, s32 freq) {
    s32 pitch = freq;
    u32 ratio;
    if (gSoundPaused != 0) pitch = 0;
    fn_80026A20(s->phrase, &pitch);
    ratio = (pitch << 12) / 2000;
    if (s->f830 != 0) ratio = 0;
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
    return (s->volume * Sound_CalcLerp(lbl_80154FD4[step], lbl_80154FD4[next], s->fade)) >> 16;
}

/* Bytes of the phrase still to be heard, `ahead` = place of the voice in its buffer. */
static inline s32 PhraseStream_BytesLeft(PhraseStream *s, s32 ahead) {
    s32 played = (s->f8f4 - 1) * 0x800;
    played += ahead;
    return s->f8cc - played * 2;
}

/* Blocks to keep loaded. */
static inline s32 PhraseStream_BlockCount(PhraseStream *s) {
    s32 count = s->f8b0;
    if (s->f8b8 > 0x10000) count--;
    return count;
}

void PhraseStream_UpdateAll(void);


#pragma push
#pragma use_lmw_stmw on
s32 PhraseStream_StartLoad(PhraseStream *s);


void DCFlushRange(void *, u32);
#pragma push
#pragma use_lmw_stmw on
s32 PhraseStream_FillVoiceBuffers(PhraseStream *s, s32 arg1);

#pragma pop

#pragma pop
void PhraseStream_SetVolume(void *arg0, s32 arg1, s32 arg2);


M2C_UNK fn_80026A20(s32, s32 *);
void SoundChannel_Start(s32);
M2C_UNK SoundEnvelope_SetHoldRelease(s32, M2C_UNK, M2C_UNK);
void SoundChannel_SetStreamPiece(s32, s32, u8 *, s32);
void SoundChannel_SetType(s32, s32);
void SoundChannel_SetAdpcmLoop(s32, s32);
M2C_UNK SoundChannel_SetPitch(s32, u32);
void PhraseStream_StartVoices(void *arg0);

#pragma push
#pragma function_align 4
static inline s32 KssStream_GetStarted(u32 index) {
    extern void *gKssStreams[4];
    KssStream *s;
    if (index > 3) return 0;
    s = gKssStreams[index];
    if (KssStream_IsValid(gKssStreams[index])) return s->f82c;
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
        size = CommentStream_Buffered(i);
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
    if (KssStream_IsValid(s)) s->f838 = value;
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
    void* object;
    if (arg0 > 3U) return;
    if (arg1 != 0 && arg1 != 1) return;
    object = gKssStreams[arg0];
    if (object == NULL) valid = 0;
    else if (M2C_FIELD(object, u32 *, 0x824) != 0x5A5A5A5AU) valid = 0;
    else valid = M2C_FIELD(object, u32 *, 0x1960) == 0x8A8A8A8AU;
    if (!valid) return;
    M2C_FIELD(object, s32 *, 0x838) = arg1;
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
    if (s->A.a == s->A.b) return 0;
    for (i = 0; i < 0x20; i++) {
        if (id == s->A.cues[i].id) return i + 1;
    }
    return 0;
}
#pragma pop


s32 KssStream_GetPlayingPhrase(u32 arg0) {
    extern void* gKssStreams[4];
    s32 valid;
    void* object;
    if (arg0 > 3U) return 0;
    object = gKssStreams[arg0];
    if (object == NULL) valid = 0;
    else if (M2C_FIELD(object, u32 *, 0x824) != 0x5A5A5A5AU) valid = 0;
    else valid = M2C_FIELD(object, u32 *, 0x1960) == 0x8A8A8A8AU;
    if (!valid) return 0;
    if (M2C_FIELD(object, s32 *, 0x828) == 0) return 0;
    return M2C_FIELD(object, s32 *, 0x848);
}

s32 KssStream_IsActive(u32 arg0) {
    extern void* gKssStreams[4];
    s32 valid;
    void* object;
    if (arg0 > 3U) return 0;
    object = gKssStreams[arg0];
    if (object == NULL) valid = 0;
    else if (M2C_FIELD(object, u32 *, 0x824) != 0x5A5A5A5AU) valid = 0;
    else valid = M2C_FIELD(object, u32 *, 0x1960) == 0x8A8A8A8AU;
    if (valid) {
        return M2C_FIELD(object, s32 *, 0x82C);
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
        void* object;
        if (i <= 3U) {
            object = gKssStreams[i];
            if (object == NULL) valid = 0;
            else if (M2C_FIELD(object, u32 *, 0x824) != 0x5A5A5A5AU) valid = 0;
            else valid = M2C_FIELD(object, u32 *, 0x1960) == 0x8A8A8A8AU;
            if (valid) {
                memset((u8*)object + 0x1138, 0, 0x808);
            }
        }
    }
}

s32 Ring_GetDistance(volatile s32 *, volatile s32 *, s32);
s32 KssStream_GetQueuedCount(u32 arg0) {
    extern void* gKssStreams[4];
    struct S {
        u8 pad0[0x824];
        u32 f824;
        u8 pad1[0x1130 - 0x828];
        s32 f1130;
        s32 f1134;
        u8 pad2[0x1960 - 0x1138];
        u32 f1960;
    };
    s32 valid;
    struct S* object;
    if (arg0 > 3U) return 0;
    object = (struct S*)gKssStreams[arg0];
    if (object == NULL) valid = 0;
    else if (object->f824 != 0x5A5A5A5AU) valid = 0;
    else valid = object->f1960 == 0x8A8A8A8AU;
    if (!valid) return 0;
    if (object->f1130 == object->f1134) return 0;
    return Ring_GetDistance(&object->f1130, &object->f1134, 0x20);
}

void KssStream_ClearQueues(u32 arg0, s32 arg1) {
    extern void* gKssStreams[4];
    extern s32 fn_80026324(s32, s32, void *, s32 *);
    struct S {
        u8 pad0[0x820];
        s32 index;
        u32 f824;
        u8 pad1[0x840 - 0x828];
        s32 flags;
        u8 pad2[0x930 - 0x844];
        u8 queueA[0x800];
        s32 headA;
        s32 tailA;
        u8 queueB[0x800];
        s32 headB;
        s32 tailB;
        u8 pad3[0x1960 - 0x1940];
        u32 f1960;
    };
    s32 valid;
    struct S* object;
    s32 count;
    if (arg0 > 3U) return;
    object = (struct S*)gKssStreams[arg0];
    if (object == NULL) valid = 0;
    else if (object->f824 != 0x5A5A5A5AU) valid = 0;
    else valid = object->f1960 == 0x8A8A8A8AU;
    if (!valid) return;
    object->flags = arg1;
    count = CommentStream_Buffered(object->index);
    if (fn_80026324(object->index, object->flags, object->queueA, &count) != 0) {
        if (object->flags & 1) object->tailA = object->headA;
        if (object->flags & 2) object->tailB = object->headB;
    }
}

void KssStream_SetMixOnAt(u32 arg0, s16 arg1) {
    extern void* gKssStreams[4];
    s32 valid;
    void* object;
    if (arg0 <= 3U) {
        object = gKssStreams[arg0];
        if (object == NULL) valid = 0;
        else if (M2C_FIELD(object, u32 *, 0x824) != 0x5A5A5A5AU) valid = 0;
        else valid = M2C_FIELD(object, u32 *, 0x1960) == 0x8A8A8A8AU;
        if (valid) {
            M2C_FIELD(object, s16 *, 0x1954) = arg1;
        }
    }
}

void KssStream_SetMixIndexAt(u32 arg0, s16 arg1) {
    extern void* gKssStreams[4];
    s32 valid;
    void* object;
    if (arg0 <= 3U) {
        object = gKssStreams[arg0];
        if (object == NULL) valid = 0;
        else if (M2C_FIELD(object, u32 *, 0x824) != 0x5A5A5A5AU) valid = 0;
        else valid = M2C_FIELD(object, u32 *, 0x1960) == 0x8A8A8A8AU;
        if (valid) {
            M2C_FIELD(object, s16 *, 0x1956) = arg1;
        }
    }
}

#pragma dont_inline on
#pragma use_lmw_stmw on
s32 KssStream_CalcTimeLeft(u32 arg0) {
    struct Voice { s32 unk0; s32 id; u8 pad8[0x38]; };
    struct S {
        u8 pad0[0x824];
        u32 f824;
        u8 pad828[0x20];
        s32 phrase;
        u8 pad84C[0xE4];
        struct Voice voices[0x20];
        s32 f1130;
        s32 f1134;
        u8 pad1138[0x828];
        u32 f1960;
    };
    extern void* gKssStreams[4];
    extern s32 Ring_GetDistance(volatile s32 *, volatile s32 *, s32);
    extern s32 KssPhrase_GetBank(s32);
    extern s32 SoundFile_GetVoiceFlags(s32);
    extern s32 KssStream_CalcPhraseTimeLeft(u32);
    extern s32 KssStream_GetPhraseDuration(s32);
    struct S* object;
    s32 valid;
    s32 count;
    s32 total;
    s32 i;
    s32 index;
    if (arg0 > 3) return 0;
    object = (struct S*)gKssStreams[arg0];
    if (object == NULL) valid = 0;
    else if (object->f824 != 0x5A5A5A5AU) valid = 0;
    else valid = object->f1960 == 0x8A8A8A8AU;
    if (valid == 0) return 0;
    count = Ring_GetDistance(&object->f1130, &object->f1134, 0x20);
    total = 0;
    if (SoundFile_GetVoiceFlags(KssPhrase_GetBank(object->phrase)) == 1) {
        if (count != 0) return 0x7FFF;
        return KssStream_CalcPhraseTimeLeft(arg0);
    }
    if (count != 0) {
        index = object->f1134;
        for (i = 0; i < count; i++) {
            total += KssStream_GetPhraseDuration(object->voices[index].id);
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
    void* object;
    s32 left;
    if (arg0 > 3U) return 0;
    object = gKssStreams[arg0];
    if (object == NULL) valid = 0;
    else if (M2C_FIELD(object, u32 *, 0x824) != 0x5A5A5A5AU) valid = 0;
    else valid = M2C_FIELD(object, u32 *, 0x1960) == 0x8A8A8A8AU;
    if (!valid) return 0;
    if (M2C_FIELD(object, s32 *, 0x848) == 0) return 0;
    if (M2C_FIELD(object, s32 *, 0x8A4) == 0 || M2C_FIELD(object, s32 *, 0x854) == 0) return 0xFFFF;
    if (M2C_FIELD(object, s32 *, 0x828) != 4) return 0xFFFF;
    left = M2C_FIELD(object, s32 *, 0x874) - M2C_FIELD(object, s32 *, 0x858);
    return left < 0 ? 0 : left;
}

#pragma push
#pragma function_align 4
s32 KssStream_GetPhraseDuration(s32 id) {
    typedef struct DurTable { s16 *ms; s32 count; } DurTable;
    extern DurTable lbl_8029CED8[];
    extern void* gKssStreams[4];
    s32 KssPhrase_GetBank(s32);
    s32 KssPhrase_GetLocalIndex(s32);
    s32 bank;
    s32 local;
    s32 i;
    s32 valid;
    void *object;
    s16 *ms;

    if (id == 0) return 0;
    bank = KssPhrase_GetBank(id);
    if (lbl_8029CED8[bank].ms != NULL) {
        local = KssPhrase_GetLocalIndex(id);
        if (local < 0) return 0;
        ms = lbl_8029CED8[bank].ms;
        if (lbl_8029CED8[bank].count <= local) return 0;
        return ms[local];
    }
    for (i = 0; i < 4; i++) {
        object = gKssStreams[i];
        if (object == NULL) valid = 0;
        else if (M2C_FIELD(object, u32 *, 0x824) != 0x5A5A5A5AU) valid = 0;
        else valid = M2C_FIELD(object, u32 *, 0x1960) == 0x8A8A8A8AU;
        if (!valid) return 0x7FFF;
        if (M2C_FIELD(object, s32 *, 0x848) == id) return M2C_FIELD(object, s32 *, 0x85C);
    }
    return 0x7FFF;
}
#pragma pop
/* Statics of the original audio-thread file (thread, its stack, two queues and their messages),
   still merged into this one. */
#pragma cplusplus on
extern u8 lbl_802A1A88[0x318];
extern u8 lbl_802A1DA0[0x1000];
extern u8 lbl_802A2DA0[0x20];
extern u8 lbl_802A2DC0[0x20];
extern u8 lbl_802A2DE0[0x18];
extern u8 lbl_802A2DF8[0x18];
#pragma cplusplus reset
extern s32 gTHPAudioThreadCreated;
s32 OSCreateThread(void *thread, void *(*func)(void *), void *param, void *stack, u32 stackSize, s32 prio, u16 attr);
void OSInitMessageQueue(void *queue, void *msgs, s32 count);
extern u8 gTHPPlayer[512];
extern u8 gTHPPrepareQueue[];
extern u8 gTHPPrepareMessage[4];
void THPPlayer_PushFreeAudioBuffer(s32 arg0);
void THPPlayer_PushFreeReadBuffer(s32 arg0);
void THPPlayer_PushFreeTextureSet(s32 arg0);
void OSSendMessage(void *, s32, s32);
s32 OSReceiveMessage(void *, s32 *, s32);
void THPPlayer_DecodeAudio(void *);
void OSSuspendThread(void *);
s32 THPPlayer_PopReadBuffer(void);
void THPPlayer_PushReadBuffer2(s32);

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
    if (req->tone.f1c != 0 && s->tone.f1c == req->tone.f1c) {
        s->tone.f00 = req->tone.f00;
        s->tone.f04 = req->tone.f04;
        s->tone.f08 = req->tone.f08;
        s->tone.f0c = req->tone.f0c;
        s->tone.f10 = req->tone.f10;
        s->tone.f14 = req->tone.f14;
        s->tone.f18 = req->tone.f18;
        s->tone.f1c = req->tone.f1c;
        return 1;
    }
    memset(&cue, 0, sizeof(cue));
    cue.id = req->id;
    cue.delay = req->delay;
    cue.f08 = req->f06;
    cue.volume = req->volume;
    cue.pitchAdjust = req->pitchAdjust;
    cue.volumeAdjust = req->volumeAdjust;
    cue.tone.f00 = req->tone.f00;
    cue.tone.f04 = req->tone.f04;
    cue.tone.f08 = req->tone.f08;
    cue.tone.f0c = req->tone.f0c;
    cue.tone.f10 = req->tone.f10;
    cue.tone.f14 = req->tone.f14;
    cue.tone.f18 = req->tone.f18;
    cue.tone.f1c = req->tone.f1c;
    if (hint != NULL) {
        cue.hint.sector = hint->sector;
        cue.hint.freq = hint->freq;
        cue.hint.sizeRate = hint->sizeRate;
        cue.bankPage = bankPage;
    }
    *(u32 *)(lbl_80236930 + s->voice * 0x254 + 0x22C) = req->channelFlags & 0x3E000000;
    if (s->useSecondRing == 0) {
        if (Ring_GetDistance(&s->A.a, &s->A.b, 0x20) >= 0x1F) return 1;
        KssRing_Push(&s->A, &cue);
    } else {
        if (Ring_GetDistance(&s->B.a, &s->B.b, 0x20) >= 0x1F) return 1;
        KssRing_Push(&s->B, &cue);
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
    extern void *SoundWork_Alloc(s32);
    KssStream *s;
    KssConfig *cfg = (KssConfig *)config;
    s32 size;
    s32 i;

    if (index > 3) return NULL;
    if (KssStream_IsValid(gKssStreams[index])) return NULL;
    s = SoundWork_Alloc(sizeof(KssStream));
    if (s == NULL) return NULL;
    memset(s, 0, sizeof(KssStream));
    if (cfg == NULL) {
        s->f8fc = 0x4000;
        s->blocks = 2;
        s->step = 1;
        s->readAhead = 1;
        s->indexSlots = 1;
    } else {
        memcpy(&s->f8fc, cfg, sizeof(KssConfig));
        if (s->indexSlots == 0) s->indexSlots = 1;
        s->blocks = 2;
        s->step = 1;
        s->f8fc = 0x8000;
    }
    gKssStreams[index] = s;
    s->flags = 1;
    s->index = index;
    s->voice = voice;
    s->f87c = (s32)buffer;
    s->f880 = (s32)buffer + s->f8fc;
    s->nextRead = 0;
    s->indexRead = 0;
    s->magic = 0x5A5A5A5A;
    s->magic2 = 0x8A8A8A8A;
    s->f8e4 = (s32)SoundWork_Alloc(s->indexSlots << 11);
    s->f8e8 = SoundWork_Alloc(s->indexSlots * 8);
    if (s->f8e4 == 0 || s->f8e8 == NULL) return NULL;
    for (i = 0; i < s->indexSlots; i++) {
        ((KssIndexSlot *)s->f8e8)[i].key = 0xFFFF;
        ((KssIndexSlot *)s->f8e8)[i].age = 0;
    }
    size = s->f8fc * s->blocks;
    if (s->readAhead != 0) size += s->f8fc * 2;
    s->f878 = SoundWork_Alloc(size);
    s->f87c = (s32)s->f878;
    s->f880 = (s32)s->f878 + s->f8fc;
    if (s->f878 == NULL) return NULL;
    memset(s->f878, 0, size);
    s->f86c = (s32)s->f878;
    s->f870 = (s32)s->f878 + s->f8fc * 2;
    Sound_SetChannelOwner(voice, 2);
    return s->f878;
}
#pragma pop




void KssStream_UpdateAll(void) {
    extern void* gKssStreams[4];
    extern void KssStream_Update(KssStream *);
    s32 i;
    for (i = 0; i < 4; i++) {
        void* object = gKssStreams[i];
        if (object != NULL && i == M2C_FIELD(object, s32 *, 0x820)) {
            s32 valid;
            if (object == NULL) valid = 0;
            else if (M2C_FIELD(object, u32 *, 0x824) != 0x5A5A5A5AU) valid = 0;
            else valid = M2C_FIELD(object, u32 *, 0x1960) == 0x8A8A8A8AU;
            if (!valid) {
                M2C_FIELD(object, s32 *, 0x820) = i;
            } else {
                KssStream_Update(object);
            }
        }
    }
}


/* Pending index-sector read of a stream (0x8CC): 1 while the DVD request is still busy; once done, frees it,
   stores the sector into the bank's index table and hands the data on. Inlined into KssStream_StartPhrase. */

static inline s32 KssStream_IndexReadBusy(KssStream *s) {
    s32 *DiscQueue_Get(void);
    s32 DiscQueue_GetRequestState(s32 *, s32);
    void DiscQueue_CancelHandle(s32 *, void *);
    void KssStream_LoadIndexHeader(KssStream *, KssIndexEntry *);
    if (s->f8cc != 0) {
        if (DiscQueue_GetRequestState(DiscQueue_Get(), s->indexRead) != 0) return 1;
        DiscQueue_CancelHandle(DiscQueue_Get(), &s->indexRead);
    }
    s->f8cc = 0;
    *(s32 *)(s->f8e8 + s->f8e0 * 8) = s->f8d8;
    KssStream_LoadIndexHeader(s, (KssIndexEntry *)(s->f8e4 + (s->f8e0 << 11)) + s->f8d4);
    return 0;
}

/* Gives up the phrase read ahead and the index read, whatever their state. */
static inline void KssStream_ForgetNext(KssStream *s) {
    s->f8dc = 0;
    s->f8d8 = 0;
    s->f8d0 = 0;
    s->f8d4 = 0;
    s->f8cc = 0;
    s->f8b4 = 0;
    s->f8e0 = 0;
    s->nextPhrase = 0;
}

void KssStream_Update(KssStream *s) {
    s32 *DiscQueue_Get(void);
    void DiscQueue_CancelHandle(s32 *, void *);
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
        s->f82c = 0;
        s->f1940 = 0;
        if (s->nextRead != 0) {
            DiscQueue_CancelHandle(DiscQueue_Get(), &s->nextRead);
            s->nextPhrase = 0;
            s->f8b4 = 0;
        }
        if (s->indexRead > 0) {
            DiscQueue_CancelHandle(DiscQueue_Get(), &s->indexRead);
            s->f8dc = 0;
            s->f8d8 = 0;
            s->f8d0 = 0;
            s->f8e0 = 0;
            s->f8d4 = 0;
            s->f8cc = 0;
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
    s32 *DiscQueue_Get(void);
    s32 DiscQueue_GetRequestState(s32 *, s32);
    void DiscQueue_CancelHandle(s32 *, void *);
    void KssStream_StartIndexRead(KssStream *, s32);
    s32 KssPhrase_GetBank(s32);
    extern s32 gKssLastEndReason;
    KssCue *cue;
    s32 slot;
    s32 delay;

    if (CommentStream_Buffered(s->index) == 0 || s->f82c != 0 || s->paused != 0) {
        s->nextDelay = 0;
        return;
    }
    if (s->f878 == 0) return;
    slot = s->A.b;
    s->A.b++;
    if (s->A.b >= 0x20) s->A.b -= 0x20;
    s->phrase = s->A.cues[slot].id;
    if (s->phrase == 0) return;
    s->A.cues[slot].id = 0;
    if (SoundFile_GetVoiceOffset(KssPhrase_GetBank(s->phrase)) == -1) {
        s->phrase = 0;
        return;
    }
    cue = &s->A.cues[slot];
    s->volume = cue->volume;
    s->f838 = cue->f08;
    s->f8bc = cue->delay;
    s->tone.f00 = cue->tone.f00;
    s->tone.f04 = cue->tone.f04;
    s->tone.f08 = cue->tone.f08;
    s->tone.f0c = cue->tone.f0c;
    s->tone.f10 = cue->tone.f10;
    s->tone.f14 = cue->tone.f14;
    s->tone.f18 = cue->tone.f18;
    s->tone.f1c = cue->tone.f1c;
    s->f8f8 = cue->pitchAdjust;
    s->f8fa = cue->volumeAdjust;
    s->f8ec = cue->hint.sector;
    s->f8ee = cue->hint.freq;
    s->f8f0 = cue->hint.sizeRate;
    s->f8f4 = cue->bankPage;
    s->f82c = 1;
    s->elapsed = 0;
    s->f884 = 0;
    s->f888 = 0;
    s->f8ac = 0;
    s->f8b8 = 0;
    s->state = 1;
    s->endReason = 2;
    if (s->nextDelay != 0) {
        delay = s->nextDelay;
        s->nextDelay = 0;
        s->f8bc = delay / 5;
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
    s32 fn_8002671C(s32, s32);
    s32 KssStream_StartPhraseRead(KssStream *, s32);
    void KssStream_StartIndexRead(KssStream *, s32);
    s32 KssPhrase_GetBank(s32);
    KssIndexEntry *hint;
    s32 id;

    if (s->readAhead != 0 && s->nextRead == 0 && s->paused == 0 && (s32)s->state >= 4 && s->A.a != s->A.b) {
        id = s->A.cues[s->A.b].id;
        if (id != 0) {
            hint = &s->A.cues[s->A.b].hint;
            s->f8ec = hint->sector;
            s->f8ee = hint->freq;
            s->f8f0 = hint->sizeRate;
            s->f8f4 = s->A.cues[s->A.b].bankPage;
            if (fn_8002671C(s->index, id) != 0 && SoundFile_GetVoiceOffset(KssPhrase_GetBank(id)) != -1) {
                if (s->f8cc == 0) KssStream_StartIndexRead(s, id);
                if (s->f8ec != 0) {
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
    s32 *DiscQueue_Get(void);
    void DiscQueue_CancelHandle(s32 *, void *);
    s32 fn_80026254(s32, s32 *);
    void fn_8002670C(s32, s32, s32 *);
    s32 KssStream_StartPhraseRead(KssStream *, s32);
    s32 KssPhrase_GetBank(s32);
    KssStream *s = (KssStream *)arg0;
    KssStream *object;
    s32 result;
    s32 paused;
    s32 valid;
    s32 ms;

    if (SoundFile_GetVoiceOffset(KssPhrase_GetBank(s->phrase)) == -1) return 6;
    SoundChannel_HandleVoice(s->voice, 2);
    if (SoundChannel_HandleVoice(s->voice, 1) == 0 && SoundChannel_HandleVoice(s->voice, 1) == 0) return 6;
    if (M2C_FIELD(s, s32 *, 0x1958) != 0) {
        M2C_FIELD(s, s32 *, 0x1958) = 0;
        s->useSecondRing = 0;
        s->endReason = 1;
        return 5;
    }
    result = fn_80026254(s->phrase, &s->f8bc);
    if (result == 0) return 1;
    if (result == -1) {
        s->endReason = 1;
        return 5;
    }
    if (s->f8cc != 0 && KssStream_IndexReadBusy(s)) return 1;
    if (s->nextPhrase != 0) {
        if (s->nextPhrase == s->phrase) {
            s->dataRead = s->nextRead;
            s->nextRead = 0;
            s->f8b0 = s->f8b4;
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
    fn_8002670C(s->phrase, s->voice, &ms);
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
        if (ms != 0) s->f85c -= 1;
        SoundChannel_SetPitch(s->voice, ms);
    }
    s->timeout = 3200;
    return 2;
}

#pragma dont_inline on
/* Waits for the cue delay and the reads, then takes rate, size, volume and duration from the header block. */
u32 KssStream_UpdateLoad(void *arg0) {
    typedef struct Hdr { s32 size; s16 rate; u16 freq; s32 delay; s32 f0c; s32 duration; } Hdr;
    typedef struct AltHdr { u8 pad[0x40]; s32 duration; s32 f44; s32 delay; u16 freq; s16 rate; s32 size; } AltHdr;
    extern void *gKssStreams[4];
    extern u16 lbl_8015462C[];
    extern char lbl_8031A1D8[5];
    s32 *DiscQueue_Get(void);
    s32 DiscQueue_GetRequestState(s32 *, s32);
    void DiscQueue_CancelHandle(s32 *, void *);
    void fn_8002670C(s32, s32, s32 *);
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
    fn_8002670C(s->phrase, s->voice, &ms);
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
        if (ms != 0) s->f85c -= 1;
        SoundChannel_SetPitch(s->voice, ms);
    }
    if (M2C_FIELD(s, s32 *, 0x1958) != 0) {
        M2C_FIELD(s, s32 *, 0x1958) = 0;
        s->useSecondRing = 0;
        s->endReason = 1;
        return 5;
    }
    if (s->f8bc > 0) {
        if (s->f8bc > 0x2000) s->f8bc = 0x2000;
        s->f8bc -= 1;
        return 2;
    }
    if (s->timeout-- <= 0) {
        if (s->headerRead != 0) DiscQueue_CancelHandle(DiscQueue_Get(), &s->headerRead);
        return 6;
    }
    if (s->f8d0 == 0) {
        if (DiscQueue_GetRequestState(DiscQueue_Get(), s->headerRead) != 0) return 2;
        DiscQueue_CancelHandle(DiscQueue_Get(), &s->headerRead);
    }
    s->f8ac = s->f8b0;
    if (DiscQueue_GetRequestState(DiscQueue_Get(), s->dataRead) != 0) return 2;
    s->f8ac += s->f8fc * 2;
    if (strcmp((u8 *)s + 0x7FC, lbl_8031A1D8) == 0) {
        a = (AltHdr *)((u8 *)s + 0x7A8);
        rate = a->rate;
        if ((u16)rate > 365) return 6;
        if ((u16)(a->freq + 0xFDFF) > 0xB97F) return 6;
        if (a->size <= 0) return 6;
        if (a->size == 0x5A8AAB) return 6;
        if (s->volume == 0) s->volume = rate;
        s->sampleRate = a->freq;
        s->dataSize = a->size;
        s->volume = lbl_8015462C[s->volume] * 2;
        s->startDelay = a->delay;
        s->nextDelay = a->f44;
        s->elapsed = a->duration;
        s->coef = (s32)a;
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
        s->volume = lbl_8015462C[s->volume] * 2;
        s->startDelay = h->delay;
        s->nextDelay = h->f0c;
        s->elapsed = h->duration;
        s->coef = (s32)((u8 *)s + 0x80);
        if (s->f8d0 == 0) {
            h->freq = 0;
            h->size = 0;
        }
    }
    if (s->f8fa != 0) s->volume = (s->volume * (s->f8fa + 0x100)) >> 8;
    if (s->f8f8 != 0) s->sampleRate = (s->sampleRate * (s->f8f8 + 0x100)) >> 8;
    next = 0;
    if (s->nextPhrase != 0) next = s->blocks;
    s->f8a8 = s->dataSize;
    if (s->elapsed <= 0) s->elapsed = KssStream_GetPhraseDuration(s->phrase);
    s->f85c = s->duration = s->elapsed;
    if (next != 0) {
        if ((s32)s->f878 == s->f86c) s->f878 = (s8 *)s->f870;
        else s->f878 = (s8 *)s->f86c;
        s->nextPhrase = 0;
    }
    s->f8d0 = 0;
    s->f8a8 -= s->f8fc * 2;
    if (s->f8a8 < 0) s->f8a8 = 0;
    s->timeout = 5000;
    s->elapsed = 0;
    s->f884 = 1;
    s->f888 = 2;
    s->f88c = 2;
    s->f82c = 1;
    s->f8c4 = 0;
    s->f8c8 = 0;
    s->f8b8 = 2;
    return 3;
}
#pragma dont_inline reset

#pragma dont_inline on
u32 KssStream_StartVoice(void *arg0) {
    extern void *gKssStreams[4];
    s32 fn_8002625C(s32, s32, s32, void *);
    void fn_8002670C(s32, s32, s32 *);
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
    result = fn_8002625C(s->phrase, s->dataSize, s->f8a8, (u8 *)s + 0x910);
    if (result == 0) {
        s->timeout = 3200;
        return 3;
    }
    if (result == -1) {
        s->endReason = 1;
        return 5;
    }
    SoundChannel_SetAdpcmLoop(s->voice, *s->f878);
    SoundChannel_SetType(s->voice, 1);
    SoundChannel_SetStreamPiece(s->voice, s->coef, (u8 *)s->f878, s->f8fc * s->blocks);
    ms = s->sampleRate;
    fn_8002670C(s->phrase, s->voice, &ms);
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
        if (ms != 0) s->f85c -= 1;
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
    s32 *DiscQueue_Get(void);
    s32 DiscQueue_GetRequestState(s32 *, s32);
    void SoundChannel_Release(s32);
    void SoundChannel_SetAdpcmLoop(s32, s32);
    u32 SoundChannel_GetPosition(s32);
    s32 KssStream_StartBlockRead(void *, s32, s32, s32, s32);
    s32 KssStream_UpdateVolume(KssStream *);
    u32 pos;
    u32 start;
    u32 end;

    if (KssStream_UpdateVolume(s) == 3) {
        SoundChannel_Release(s->voice);
        s->endReason = 1;
        return 5;
    }
    pos = SoundChannel_GetPosition(s->voice);
    start = (u32)s->f878 & 0x1FFFFFFF;
    start += s->f8fc * (s->f884 & 1);
    end = start + s->f8fc;
    if (s->f8c4 == 0 && pos >= start && pos <= end) {
        s->f884++;
        if (s->f8a8 > 0) s->f8c8++;
    }
    switch (s->f8c8) {
    case 1:
        if (s->f8ac - s->f8b0 < s->dataSize) {
            if (KssStream_StartBlockRead(s, s->phrase, 0, s->f8fc * s->step, 0) == 0) return 6;
            s->f8c8 = 2;
        }
        break;
    case 2:
        if (DiscQueue_GetRequestState(DiscQueue_Get(), s->dataRead) == 0) {
            SoundChannel_SetAdpcmLoop(s->voice, s->f878[s->f8fc * (s->f888 & (s->blocks - 1))]);
            s->f8a8 -= s->f8fc;
            if (s->f8a8 < 0) s->f8a8 = 0;
            s->f8ac += s->step * s->f8fc;
            s->f888 += s->step;
            s->f8b8 += s->step;
            s->f8c8 = 0;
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
    s32 *DiscQueue_Get(void);
    void DiscQueue_CancelHandle(s32 *, void *);
    void fn_80026710(s32, s32);
    void fn_8002670C(s32, s32, s32 *);
    void SoundChannel_Release(s32);
    extern s32 gKssLastEndReason;
    s32 ms;

    if (s->dataRead != 0) DiscQueue_CancelHandle(DiscQueue_Get(), &s->dataRead);
    fn_80026710(s->phrase, s->endReason);
    gKssLastEndReason = s->endReason;
    s->state = 0;
    s->f82c = 0;
    s->phrase = 0;
    s->volume = 0;
    s->sampleRate = 0;
    s->elapsed = 0;
    s->f890 = 0;
    s->f8b8 = 0;
    s->tone.f00 = 0;
    s->tone.f04 = 0;
    s->tone.f1c = 0;
    s->startDelay = 0;
    ms = 0;
    fn_8002670C(s->phrase, s->voice, &ms);
    if (KssStream_GetPaused(s->index) == 0) {
        ms = (ms << 12) / 2000;
        if (ms != 0) s->f85c -= 1;
        SoundChannel_SetPitch(s->voice, ms);
    }
    if (s->endReason == 1 && s->flags != 0) {
        if (s->flags & 1) s->A.b = s->A.a;
        if (s->flags & 2) s->B.b = s->B.a;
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
    s32 *DiscQueue_Get(void);
    s32 DiscQueue_CreateRequest(s32 *);
    void DiscQueue_CancelHandle(s32 *, void *);
    s32 DiscQueue_StartRead(s32 *, s32, s32, s32, void *, char *, s32, s32, s32, s32);
    s32 KssStream_StartBlockRead(void *, s32, s32, s32, s32);
    s32 KssStream_GetPhraseSector(s32);
    s32 KssPhrase_GetBank(s32);
    s32 KssPhrase_GetLocalIndex(s32);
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
    if (s->f8d0 != 0) {
        off = s->f8dc;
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
        s->f8ac = s->f8b0 = off + 0x800;
    } else {
        s->f8b4 = off + 0x800;
    }
    if (second == 0) {
        if (s->dataRead != 0) DiscQueue_CancelHandle(DiscQueue_Get(), &s->dataRead);
        handle = &s->dataRead;
    } else {
        if (s->nextRead != 0) DiscQueue_CancelHandle(DiscQueue_Get(), &s->nextRead);
        handle = &s->nextRead;
    }
    if ((*handle = DiscQueue_CreateRequest(DiscQueue_Get())) == 0) return 0;
    if (KssStream_StartBlockRead(s, id, second, s->f8fc * 2, 0) == 0) {
        if (s->headerRead != 0) DiscQueue_CancelHandle(DiscQueue_Get(), &s->headerRead);
        return 0;
    }
    return 1;
}

#pragma use_lmw_stmw on
s32 KssStream_StartBlockRead(void *arg0, s32 id, s32 second, s32 size, s32 sectors) {
    s32 *DiscQueue_Get(void);
    s32 DiscQueue_StartRead(s32 *, s32, s32, s32, void *, char *, s32, s32, s32, s32);
    s32 KssPhrase_GetBank(s32);
    KssStream *s = (KssStream *)arg0;
    char path[0xC0];
    s32 dest;
    s32 *handle;
    s32 off;
    s32 base;
    s32 entry;

    if (s->f878 == 0) return 0;
    entry = SoundFile_GetVoiceEntry(KssPhrase_GetBank(id));
    if (second == 0) {
        handle = &s->dataRead;
        dest = (s32)s->f878 + s->f8fc * (s->f888 & (s->blocks - 1));
        off = s->f8ac;
    } else {
        dest = s->f86c;
        handle = &s->nextRead;
        off = s->f8b4;
        if ((s32)s->f878 == dest) dest = s->f870;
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
    s32 fn_8002632C(s32);
    void SoundDirector_AdjustVoiceVolume(s32, s32, s32 *, s32 *);
    s32 Sound_IsSurroundMode(void);
    s32 KssStream_StepFade(void *);
    extern s32 lbl_8031ACA8;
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
            volume = (s->volume * Sound_CalcLerp(lbl_80154FD4[step], lbl_80154FD4[next], s->fade)) >> 16;
        }
    }
    scale = fn_8002632C(s->phrase);
    if (s->mixOn != 0 && scale != 0) volume = (volume * s->mix[s->mixIndex]) >> 8;
    if (s->tone.f04 != 0) volume = (volume * (0xFFFF - s->tone.f04)) >> 16;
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
    if (lbl_8031ACA8 == 0 && left != right) {
        f32 l = (f32)left / (f32)(left + right);
        f32 r = (f32)right / (f32)(left + right);
        if (l > r) {
            pan = 0x1400 - KssPanOffset(l);
        } else {
            pan = 0x1400 + KssPanOffset(r);
        }
    }
    if (lbl_8031ACA8 == 0) {
        /* FAKEMATCH: the original keeps this switch with its four cases empty: what they worked out was not used and the compiler
           dropped it. The four bodies are a guess, taken from the finished twin SoundSeq_SetVoiceMix. */
        s32 offset;
        switch ((s->tone.f00 & 0xFFFF) / 0x4000) {
        case 0: offset = -KssPanOffset((f32)(s->tone.f00 & 0x3FFF)); break;
        case 1: offset = KssPanOffset((f32)(s->tone.f00 & 0x3FFF)) - 0x1400; break;
        case 2: offset = KssPanOffset((f32)(s->tone.f00 & 0x3FFF)); break;
        case 3: offset = 0x1400 - KssPanOffset((f32)(s->tone.f00 & 0x3FFF)); break;
        }
    }
    if (Sound_IsSurroundMode() != 0) {
        angle = s->tone.f00 & 0xFFFF;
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

s32 KssStream_StepFade(void *arg0) {
    s32 a = M2C_FIELD(arg0, s32*, 0x1958);
    s32 b;
    if (a == 0) {
        return 0;
    }
    b = a + M2C_FIELD(arg0, s32*, 0x195C);
    M2C_FIELD(arg0, s32*, 0x1958) = b;
    if (b >= 0x10000) {
        M2C_FIELD(arg0, s32*, 0x1958) = 0;
        M2C_FIELD(arg0, s32*, 0x195C) = 0;
        return 0;
    }
    if (b <= 0) {
        M2C_FIELD(arg0, s32*, 0x1958) = 0;
        M2C_FIELD(arg0, s32*, 0x195C) = 0;
        M2C_FIELD(arg0, s32*, 0x844) = 0;
        M2C_FIELD(arg0, s32*, 0x860) = 0;
        M2C_FIELD(arg0, s32*, 0x864) = 0;
        M2C_FIELD(arg0, s32*, 0x83C) = 1;
        return 3;
    }
    return 0;
}

/* Per voice bank (voiceN.bin): its phrase sector table once loaded (u16 per phrase) and how many phrases. */
typedef struct KssSecTable { u16 *sectors; s32 count; s32 pad; } KssSecTable;
extern KssSecTable gKssSectorTables[];

s32 KssStream_GetPhraseSector(s32 id) {
    extern void *gKssStreams[4];
    s32 KssPhrase_GetBank(s32);
    s32 KssPhrase_GetLocalIndex(s32);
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
        limits = (u32 *)(lbl_8029C2D8 + (bank << 7));
        for (k = 0; k < 32; k++) {
            if ((s32)(limits[k + 1] & 0xFFFFFF) > local) break;
        }
        return sector + (k << 16);
    }
    for (i = 0; i < 4; i++) {
        if (gKssStreams[i] != NULL && id == M2C_FIELD(gKssStreams[i], s32 *, 0x8D0)) {
            return M2C_FIELD(gKssStreams[i], s32 *, 0x8DC);
        }
    }
    return 0;
}

static inline s32 KssIndex_SectorOf(s32 id) {
    s32 KssPhrase_GetLocalIndex(s32);
    s32 local = KssPhrase_GetLocalIndex(id);
    if (local < 0) return 0;
    return (local * 8) / 0x800;
}

static inline s32 KssIndex_EntryOf(s32 id) {
    s32 KssPhrase_GetLocalIndex(s32);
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
        if (key == ((KssIndexSlot *)s->f8e8)[i].key) {
            ((KssIndexSlot *)s->f8e8)[i].age += 2;
            if (((KssIndexSlot *)s->f8e8)[i].age > 0x7FFF) ((KssIndexSlot *)s->f8e8)[i].age = 0x7FFF;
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
    s32 *DiscQueue_Get(void);
    s32 DiscQueue_CreateRequest(s32 *);
    void DiscQueue_CancelHandle(s32 *, void *);
    s32 DiscQueue_StartRead(s32 *, s32, s32, s32, void *, char *, s32, s32, s32, s32);
    s32 DiscQueue_GetRequestState(s32 *, s32);
    void KssStream_LoadIndexHeader(KssStream *, KssIndexEntry *);
    s32 KssPhrase_GetBank(s32);
    s32 KssPhrase_GetLocalIndex(s32);
    char path[0xC8];
    s32 bank;
    s32 sector;
    s32 entry;
    s32 slot;
    s32 dest;
    s32 base;
    s32 best; s32 i; u32 min;
    u32 age;

    if (id != 0 && s->f8cc == 0) {
        if (s->f8ec != 0) {
            s->f8d0 = id;
            s->f8d8 = s->f8f4 << 16;
            if ((s->f8d4 = KssPhrase_GetLocalIndex(id)) >= 0) KssStream_LoadIndexHeader(s, (KssIndexEntry *)&s->f8ec);
            return;
        }
        bank = KssPhrase_GetBank(id);
        if (gKssSectorTables[bank].sectors != NULL) return;
        if (SoundFile_GetVoiceOffset(bank) == -1) return;
        sector = KssIndex_SectorOf(id) + 1;
        entry = KssIndex_EntryOf(id);
        s->f8d4 = entry;
        s->f8d0 = id;
        s->f8d8 = (bank << 16) + sector;
        slot = KssStream_FindIndexSlot(s, s->f8d8);
        s->f8e0 = slot;
        if (slot == -1) {
            /* the least used slot; the search also ages the others */
            best = 0;
            min = 0xFFFF;
            for (i = 0; i < s->indexSlots; i++) {
                if (((KssIndexSlot *)s->f8e8)[i].key == 0xFFFF) {
                    best = i;
                    break;
                }
                age = ((KssIndexSlot *)s->f8e8)[i].age;
                if (age < min) {
                    best = i;
                    min = age;
                }
                if (age != 0) ((KssIndexSlot *)s->f8e8)[i].age--;
            }
            ((KssIndexSlot *)s->f8e8)[best].key = 0xFFFF;
            ((KssIndexSlot *)s->f8e8)[best].age = 20;
            s->f8e0 = best;
        } else {
            KssStream_IndexReadBusy(s);
            return;
        }
        s->f8cc++;
        dest = s->f8e4 + (best << 11);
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
    s32 KssPhrase_GetLocalIndex(s32);
    s32 page; s32 local; s32 i; u32 *limits;

    memset(s, 0, 0x800);
    s->head.freq = entry->freq;
    page = s->f8d8 >> 16;
    s->head.size = entry->sizeRate & 0xFFFFFF;
    s->head.volume = entry->sizeRate >> 24;
    s->head.f0c = 0;
    s->head.delay = 0;
    s->f8dc = entry->sector;
    page = s->f8d8 >> 16;
    local = KssPhrase_GetLocalIndex(s->f8d0);
    if (local >= 0) {
        limits = (u32 *)(lbl_8029C2D8 + (page << 7));
        for (i = 0; i < 32; i++) {
            if ((s32)(limits[i + 1] & 0xFFFFFF) > local) break;
        }
        s->f8dc += i << 16;
    } else {
        s->f8dc = 0;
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

void THPPlayer_RunAudioDecoder(void);
void THPPlayer_RunAudioDecoderOnMemory(u8 *arg0);

char lbl_8031A1D8[5] = "REV ";
void * gKssStreams[4];
u32 gap_10_8031AD8C_sbss;
s32 gKssLastEndReason;
