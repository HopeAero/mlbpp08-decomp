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
static struct VoiceSlot {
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
void PhraseStream_StartFadeOutAll(s32 arg0, s32 arg1) {
    s32 i;
    for (i = 0; i < 4; i++) {
        PhraseStream_StartFadeOut(i, arg0, arg1);
    }
}

void PhraseStream_StartFadeOutPhrase(s32 arg0, s32 arg1) {
    u32 i;
    for (i = 0; (s32)i < 4; i++) {
        if (arg0 == fn_800352B4_value(i)) {
            PhraseStream_StartFadeOut(i, arg1, 7);
        }
    }
}

void fn_80034DFC(s32 arg0) {
    s32 i;
    for (i = 0; i < 4; i++) {
        fn_80034DFC_set(i, arg0);
    }
}
static inline void PhraseStream_SetVolumeGroup(u32 index, u32 group) {
    void *object;
    if (index > 3) return;
    object = gPhraseStreams[index];
    if (gPhraseStreams[index] == NULL) return;
    if (group > 3) return;
    M2C_FIELD(object, u32 *, 0x870) = group;
}

#pragma push
#pragma function_align 4
void fn_80034E78(u32 group) {
    u32 i;
    for (i = 0; (s32)i < 4; i++) {
        PhraseStream_SetVolumeGroup(i, group);
    }
}
#pragma pop
#pragma push
#pragma function_align 4
static inline s32 PhraseStream_IsValid(const void *object) {
    if (object == NULL) return 0;
    if (M2C_FIELD(object, u32 *, 0x804) != 0x5A5A5A5AU) return 0;
    return M2C_FIELD(object, u32 *, 0x920) == 0x8A8A8A8AU;
}

static inline void PhraseStream_SetMono(u32 index, s32 value) {
    void *object;
    if (index <= 3) {
        object = gPhraseStreams[index];
        if (PhraseStream_IsValid(gPhraseStreams[index])) {
            if (value != 0 && value != 1) return;
            if (M2C_FIELD(object, s32 *, 0x868) != value) M2C_FIELD(object, s32 *, 0x868) = value;
        }
    }
}

void fn_80034F14(s32 value) {
    u32 i;
    for (i = 0; (s32)i < 4; i++) {
        PhraseStream_SetMono(i, value);
    }
}
#pragma pop
#pragma push
#pragma function_align 4
static inline s32 PhraseStream_IsPlaying(u32 index) {
    void *object;
    s32 state;
    if (index > 3) return 0;
    object = gPhraseStreams[index];
    if (object == NULL) return 0;
    state = M2C_FIELD(object, s32 *, 0x808);
    if (state == 0) return 0;
    if (state == 5) return 0;
    return M2C_FIELD(object, s32 *, 0x85C) == 0x10;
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




s32 fn_8003511C(u32 arg0) {
    void *object;

    if (arg0 > 3U) {
        return 3;
    }
    object = gPhraseStreams[arg0];
    if (object != NULL) {
        return M2C_FIELD(object, s32 *, 0x860);
    }
    return 3;
}

extern s32 SoundEngine_FindOrder(s32);
#pragma push
#pragma function_align 4
static inline s32 PhraseStream_GetPhrase(u32 index) {
    void *object;
    s32 value;
    if (index > 3) return 0;
    object = gPhraseStreams[index];
    if (gPhraseStreams[index] == NULL) return 0;
    value = M2C_FIELD(object, s32 *, 0x878);
    if (value != 0) return value;
    if (M2C_FIELD(object, s32 *, 0x808) == 0) return 0;
    return M2C_FIELD(object, s32 *, 0x810);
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

s32 PhraseStream_GetPhraseAt(u32 arg0) {
    s32 value;
    void *object;
    if (arg0 > 3U) return 0;
    object = gPhraseStreams[arg0];
    if (object == NULL) return 0;
    value = M2C_FIELD(object, s32 *, 0x878);
    if (value != 0) return value;
    if (M2C_FIELD(object, s32 *, 0x808) == 0) return 0;
    return M2C_FIELD(object, s32 *, 0x810);
}

#pragma push
#pragma function_align 4
/* 1 when a stream holds the phrase, -1 when that stream is fading out, 0 when none holds it. */
s32 PhraseStream_GetPhraseState(s32 id) {
    u32 i;
    for (i = 0; i != 4; i++) {
        if (id == fn_800352B4_value(i)) {
            if (fn_800352B4_busy(id) == 0) return 1;
            return -1;
        }
    }
    return 0;
}
#pragma pop

void fn_80035460(u32 arg0, s32 arg1) {
    void *object;
    if (arg0 <= 3U) {
        object = gPhraseStreams[arg0];
        if (object != NULL) {
            M2C_FIELD(object, s32 *, 0x86C) = arg1;
        }
    }
}

void fn_80035488(u32 arg0, u32 arg1) {
    void *object;
    if (arg0 <= 3U) {
        object = gPhraseStreams[arg0];
        if (object != NULL && arg1 <= 3U) {
            M2C_FIELD(object, u32 *, 0x870) = arg1;
        }
    }
}

void fn_800354B8(u32 arg0, s32 arg1) {
    s32 valid;
    void *object;
    if (arg0 <= 3U) {
        object = gPhraseStreams[arg0];
        if (object == NULL) valid = 0;
        else if (M2C_FIELD(object, u32 *, 0x804) != 0x5A5A5A5AU) valid = 0;
        else valid = M2C_FIELD(object, u32 *, 0x920) == 0x8A8A8A8AU;
        if (valid) {
            if (arg1 != 0) {
                if (arg1 != 1) return;
            }
            if (M2C_FIELD(object, s32 *, 0x868) != arg1) M2C_FIELD(object, s32 *, 0x868) = arg1;
        }
    }
}

s32 PhraseStream_IsPhraseFadingOut(s32 arg0) {
    return fn_800352B4_busy(arg0);
}

void PhraseStream_SetAllStereo(void) {
    s32 i;
    for (i = 0; i < 4; i++) {
        if (gPhraseStreams[i] != NULL) {
            M2C_FIELD(gPhraseStreams[i], s32 *, 0x874) = 0;
        }
    }
}

void PhraseStream_SetAllMono(void) {
    s32 i;
    for (i = 0; i < 4; i++) {
        if (gPhraseStreams[i] != NULL) {
            M2C_FIELD(gPhraseStreams[i], s32 *, 0x874) = 1;
        }
    }
}

void PhraseStream_StartFadeOut(u32, s32, s32);
/* Fades out what the stream plays and leaves the request as its pending phrase. */
s32 PhraseStream_RequestPhrase(u32 arg0, void *arg1) {
    s32 temp_r0;
    void *temp_r31;
    if (arg0 > 3U) return 1;
    temp_r31 = gPhraseStreams[arg0];
    if (temp_r31 == NULL) return 1;
    if ((M2C_FIELD(arg1, s16 *, 8) & 0x38) == 0x20) {
        if (M2C_FIELD(temp_r31, s32 *, 0x808) != 0) return 1;
        M2C_FIELD(temp_r31, s32 *, 0x83C) = M2C_FIELD(arg1, s32 *, 0);
        return 4;
    }
    PhraseStream_StartFadeOut(arg0, 0x140, 7);
    M2C_FIELD(temp_r31, s32 *, 0x878) = M2C_FIELD(arg1, s32 *, 0);
    M2C_FIELD(temp_r31, s32 *, 0x884) = M2C_FIELD(arg1, s32 *, 0x38);
    M2C_FIELD(temp_r31, s32 *, 0x888) = M2C_FIELD(arg1, s32 *, 0x3C);
    M2C_FIELD(temp_r31, s32 *, 0x87C) = M2C_FIELD(arg1, s16 *, 6);
    M2C_FIELD(temp_r31, s32 *, 0x880) = M2C_FIELD(arg1, s16 *, 4);
    M2C_FIELD(temp_r31, s32 *, 0x85C) = M2C_FIELD(temp_r31, s32 *, 0x864);
    temp_r0 = M2C_FIELD(arg1, s16 *, 8) & 0x18;
    if (temp_r0 != 0) M2C_FIELD(temp_r31, s32 *, 0x85C) = temp_r0;
    return 0;
}

void PhraseStream_StartFadeOut(u32 arg0, s32 arg1, s32 arg2) {
    s32 fn_800267C8(s32, s32);
    void *temp_r31;
    u32 var_r30;
    var_r30 = arg1;
    if (arg0 <= 3U) {
        temp_r31 = gPhraseStreams[arg0];
        if ((temp_r31 != NULL) && (M2C_FIELD(temp_r31, s32 *, 0x808) != 0) && ((1 << (((M2C_FIELD(temp_r31, u32 *, 0x85C) >> 3U) & 3) - 1)) & arg2) && (fn_800267C8(M2C_FIELD(temp_r31, s32 *, 0x800), M2C_FIELD(temp_r31, s32 *, 0x810)) != 0)) {
            if (var_r30 < 5U) {
                var_r30 = 5;
            }
            M2C_FIELD(temp_r31, s32 *, 0x8A8) = (s32)0xFFFF0000 / (s32)(var_r30 / 5);
            if (M2C_FIELD(temp_r31, s32 *, 0x8A4) == 0) {
                M2C_FIELD(temp_r31, s32 *, 0x8A4) = 0x10000;
            }
        }
    }
}

#pragma use_lmw_stmw on
#pragma dont_inline on
void *PhraseStream_Create(u32 index, s32 voice, s32 arg2, void *work) {
    extern void *SoundWork_Alloc(s32);
    struct Stream {
        u8 pad0[0x800];
        s32 index;
        u32 magicHead;
        u8 pad808[0x82C - 0x808];
        s32 f82c;
        u8 pad830[0x840 - 0x830];
        s32 voiceL;
        s32 voiceR;
        u8 pad848[0x860 - 0x848];
        s32 f860;
        s32 f864;
        u8 pad868[0x900 - 0x868];
        u8 *decoded[4];
        u8 *buffer[4];
        u32 magicTail;
    };
    struct Stream *stream;
    s32 valid;

    if (index > 3) return NULL;
    stream = gPhraseStreams[index];
    if (stream == NULL) valid = 0;
    else if (stream->magicHead != 0x5A5A5A5AU) valid = 0;
    else valid = stream->magicTail == 0x8A8A8A8AU;
    if (valid) return NULL;

    if (work != NULL) {
        stream = work;
    } else {
        stream = SoundWork_Alloc(sizeof(struct Stream));
    }
    if (stream == NULL) return NULL;
    memset(stream, 0, sizeof(struct Stream));
    gPhraseStreams[index] = stream;
    stream->index = index;
    stream->voiceL = voice;
    stream->voiceR = voice + 1;
    stream->f860 = 3;
    stream->f864 = 0x10;
    stream->f82c = 0;
    stream->magicHead = 0x5A5A5A5A;
    stream->magicTail = 0x8A8A8A8A;

    stream->buffer[0] = SoundWork_Alloc(0x40000);
    if (stream->buffer[0] == NULL) return NULL;
    stream->buffer[1] = stream->buffer[0] + 0x10000;
    stream->buffer[2] = stream->buffer[1] + 0x10000;
    stream->buffer[3] = stream->buffer[2] + 0x10000;

    stream->decoded[0] = SoundWork_Alloc(0x2000);
    if (stream->decoded[0] == NULL) return NULL;
    stream->decoded[1] = stream->decoded[0] + 0x800;
    stream->decoded[2] = stream->decoded[0] + 0x1000;
    stream->decoded[3] = stream->decoded[2] + 0x800;

    Sound_SetChannelOwner(voice, 1);
    Sound_SetChannelOwner(voice + 1, 1);
    return stream->buffer[0];
}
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

void PhraseStream_UpdateAll(void) {
    s32 i;
    for (i = 0; i < 4; i++) {
        void *object = gPhraseStreams[i];
        if (object != NULL && i == M2C_FIELD(object, s32 *, 0x800)) {
            s32 valid;
            if (object == NULL) valid = 0;
            else if (M2C_FIELD(object, u32 *, 0x804) != 0x5A5A5A5AU) valid = 0;
            else valid = M2C_FIELD(object, u32 *, 0x920) == 0x8A8A8A8AU;
            if (!valid) {
                M2C_FIELD(object, s32 *, 0x800) = i;
            } else {
                PhraseStream_Update(object);
            }
        }
    }
    gPhraseStreamTick++;
}
/* State 2: waits for permission and starts both voices. */
static inline s32 PhraseStream_Start(PhraseStream *s) {
    s32 fn_800267C0(s32);
    if (fn_800267C0(s->phrase) == 0) {
        s->f8ec = 400;
        return 2;
    }
    s->f8f4 = 1;
    s->f80c = 1;
    s->f830 = 0;
    s->clock = 0;
    s->endReason = 0;
    s->startTick = gPhraseStreamTick;
    s->f8d4 = 0;
    s->f8f8 = 0;
    s->f8dc = (s->f8ac << 16) / 0x1000 - 2;
    PhraseStream_StartVoices(s);
    return 3;
}

void PhraseStream_Update(PhraseStream *s) {
    s32 fn_800267FC(s32);
    void SoundDirector_EndPhrase(s32, s32);
    void SoundChannel_Release(s32);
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
        scale = fn_800267FC(s->phrase);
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
        handle = s->hRight;
        if (handle != 0) {
            if (DiscQueue_GetRequestState(DiscQueue_Get(), handle) != 0) return;
            DiscQueue_CancelHandle(DiscQueue_Get(), &s->hRight);
        }
        handle = s->hLeft;
        if (handle != 0) {
            if (DiscQueue_GetRequestState(DiscQueue_Get(), handle) != 0) return;
            DiscQueue_CancelHandle(DiscQueue_Get(), &s->hLeft);
        }
        SoundDirector_EndPhrase(s->phrase, s->endReason);
        s->state = 0;
        s->f80c = 0;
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
    if (lbl_8029BF80[cat].ptr == NULL) return 0;
    for (i = 0; i < 0x20; i++) {
        if ((lbl_8029BFA0[cat][i + 1] & 0xFFFFFF) > local) break;
    }
    block = ((u16 *)lbl_8029BF80[cat].ptr)[local];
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
    if (s->dst[0] == 0) return 0;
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
        if (local >= lbl_8029BF80[bank].count) {
            s->phrase = 0;
            return 5;
        }
    }
    if (SoundFile_GetStreamFlags(bank) & 1) {
        PhraseStream_LoadTableHeader(s);
        if (s->f0 == 0) return 5;
        pos = s->f8fc;
    } else {
        pos = Phrase_GetBlock(s->phrase);
    }
    s->volume = 0;
    s->f8d8 = 0;
    s->f8f8 = 0;
    s->f8f4 = 0;
    s->f8f0 = 0;
    s->playRate = 0;
    PhraseStream_GetPitchRatio(s, 0, &ratio);
    s->ratio = ratio;
    SoundChannel_SetPitch(s->voiceL, ratio);
    SoundChannel_SetPitch(s->voiceR, ratio);
    pos += SoundFile_GetStreamOffset(bank);
    pos <<= 11;
    s->f8e4 = pos + 0x800;
    s->f8e0 = pos + 0x800;
    s->hLeft = DiscQueue_CreateRequest(DiscQueue_Get());
    if (s->hLeft == 0) return 5;
    s->hRight = DiscQueue_CreateRequest(DiscQueue_Get());
    if (s->hRight == 0) return 5;
    if (!(SoundFile_GetStreamFlags(bank) & 1)) {
        cat = PhraseCategory(s->phrase);
        SoundFile_MakePath(path, SoundFile_GetStreamName(cat), SoundFile_GetDir());
        entry = SoundFile_GetStreamEntry(PhraseCategory(s->phrase));
        if (DiscQueue_StartRead(DiscQueue_Get(), s->hLeft, pos, 0x800, s, path, 0x20000, entry, 0, 0) == 0) return 5;
    }
    s->f8ac = 1;
    s->f8b0 = 4;
    s->f8b4 = 0x20000;
    s->f8b8 = 0x10000;
    s->f8bc = 0x10000;
    fn_80026780(s->phrase, &s->f8ac);
    if (s->f8b8 > 0x10000) s->f8b8 = 0x10000;
    if (s->f8bc > s->f8b8) s->f8bc = s->f8b8;
    if (s->f8b4 > 0x10000) s->f8b4 = 0x20000;
    if (s->f8b8 > 0x10000) s->f8b8 = 0x10000;
    size = s->f8ac << 16; chunk = s->f8b4;
    if (s->dst[0] == NULL) {
        ok = 0;
    } else {
        slot = s->f8d8 & 3;
        entry2 = SoundFile_GetStreamEntry(PhraseCategory(s->phrase));
        Phrase_GetCategory(s->phrase, &cat2);
        SoundFile_MakePath(pathB, SoundFile_GetStreamName(cat2), SoundFile_GetDir());
        ok = DiscQueue_StartRead(DiscQueue_Get(), s->hRight, s->f8e0, size, s->dst[slot], pathB, chunk, entry2, 0, 0) != 0;
    }
    return ok ? 1 : 5;
}
#pragma pop
s32 PhraseStream_UpdateLoad(PhraseStream *s) {
    extern u16 lbl_8015462C[];
    s32 cat = PhraseCategory(s->phrase);
    s32 handle;

    if (s->fade != 0) {
        s->endReason = 0;
        s->fade = 0;
        s->volume = 0;
        return 4;
    }
    if (!(SoundFile_GetStreamFlags(cat) & 1)) {
        if (DiscQueue_GetRequestState(DiscQueue_Get(), s->hLeft) != 0) return 1;
    }
    handle = s->hRight;
    if (handle != 0 && DiscQueue_GetRequestState(DiscQueue_Get(), handle) != 0) return 1;
    s->f8e0 += s->f8ac << 16;
    if (s->volumeIndex > 365) return 5;
    if ((u32)(s->rate - 1) > 47999) return 5;
    if (s->f0 <= 0) return 5;
    s->volume = s->f87c;
    if (s->f87c == 0) s->volume = s->volumeIndex;
    if (s->volume > 255) s->volume = 255;
    s->playRate = s->rate;
    s->f8cc = s->f0;
    s->f8d0 = s->f0;
    s->f834 = s->looped;
    s->volume = lbl_8015462C[s->volume];
    s->clock = s->f18;
    s->f838 = s->loopStart;
    s->coefL = (u8 *)s + 0x80;
    s->coefR = (u8 *)s + 0xC0;
    s->f8d0 = s->f0 - (s->f8ac << 16);
    s->rate = 0;
    s->f0 = 0;
    s->f8d8 = s->f8ac;
    if (s->f834 == 0) DiscQueue_CancelHandle(DiscQueue_Get(), &s->hLeft);
    s->timeLeft = s->clock & 0xFFFFFF;
    s->clock = 0;
    if (PhraseStream_FillVoiceBuffers(s, 0x10) == 0) return 5;
    s->f8ec = 400;
    return 2;
}
#pragma push
#pragma use_lmw_stmw on
s32 PhraseStream_UpdatePlay(PhraseStream *s) {
    s32 rest;
    s32 handle;
    s32 blocks;
    s32 start;
    s32 size;
    s32 pos;
    s32 end;
    s32 ahead;

    pos = SoundChannel_GetPosition(s->voiceL);
    ahead = pos - (s32)s->bufR[0];
    start = (s32)s->bufL[s->f8f4 & 1] & 0x1FFFFFFF;
    end = start + 0x800;
    blocks = PhraseStream_BlockCount(s);
    if ((s->f830 & 1) && s->f8dc >= (blocks - 1) * 16 && s->f8d4 == 0) s->f830 &= ~1;
    if (!(s->f830 & 1) && pos >= start && pos <= end) {
        s->f8f4++;
        if (PhraseStream_FillVoiceBuffers(s, 8) == 0) return 5;
        s->f8dc--;
        if (s->f8dc <= 4) s->f830 |= 1;
        if (s->f8dc < 0) s->f8dc = 0;
    }
    blocks = PhraseStream_BlockCount(s);
    if (s->f8dc < (blocks - 1) * 16 && s->f8d4 == 0) s->f8d4 = 1;
    switch (s->f8d4) {
    default:
        s->f8d4 = 0;
    case 0:
        s->f830 &= ~2;
        break;
    case 1:
        size = s->f8b8;
        if (s->f8d0 < size) size = s->f8d0;
        if (size <= 0) {
            s->f8d4 = 0;
            s->f830 = 0;
            break;
        }
        if (PhraseStream_ReadBlock(s, size, size) == 0) return 5;
        s->f8e0 += size;
        s->f8d0 -= size;
        if (s->f834 != 0 && s->f8d0 == 0) {
            rest = s->f8b8 - size;
            s->f8d0 = s->f8cc - s->f838;
            s->f8e0 = s->f8e4 + s->f838;
            if (rest != 0) {
                if (PhraseStream_ReadRest(s, size, rest) == 0) return 5;
                s->f8e0 += rest;
                s->f8d0 -= rest;
            }
        }
        s->f8d8 += s->f8b8 / 0x10000;
        s->f8d4 = 2;
        break;
    case 2:
        if (DiscQueue_GetRequestState(DiscQueue_Get(), s->hRight) != 0) break;
        handle = s->hLeft;
        if (handle == 0 || DiscQueue_GetRequestState(DiscQueue_Get(), handle) == 0) {
            s->f8dc += s->f8b8 / 0x10000 * 16;
            s->f8d4 = 0;
        }
        break;
    }
    if (s->playRate != 0) {
        s->clock += 5;
        s->timeLeft -= 5;
    }
    if (s->f834 == 0 && PhraseStream_BytesLeft(s, ahead) <= 0x2800) {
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
    s8 *src = s->dst[0];
    s8 *right;
    s32 size;
    s8 *left;
    s32 i;
    s32 offset;

    if (src == NULL) {
        return 0;
    }
    src += s->f8f0 * 0x200;
    for (i = 0, offset = 0; i < arg1; i++) {
        memcpy(s->bufL[s->f8f4 & 1] + offset, src, 0x100);
        memcpy(s->bufR[s->f8f4 & 1] + offset, src + 0x100, 0x100);
        src += 0x200;
        offset += 0x100;
    }
    left = s->bufL[s->f8f4 & 1];
    right = s->bufR[s->f8f4 & 1];
    size = arg1 << 8;
    DCFlushRange(left, size);
    DCFlushRange(right, size);
    SoundChannel_SetAdpcmLoop(s->voiceL, *left);
    SoundChannel_SetAdpcmLoop(s->voiceR, *right);
    s->f8f0 += arg1;
    if (s->f8f0 >= 0x200) {
        s->f8f0 = 0;
    }
    return 1;
}
#pragma pop

#pragma pop
void PhraseStream_SetVolume(void *arg0, s32 arg1, s32 arg2) {
    s32 spC;
    s32 sp8;
    s32 scale;
    u8 index;
    if (arg1 > 0x3FFF) arg1 = 0x3FFF;
    spC = arg1;
    index = 0x28;
    sp8 = arg1;
    if (M2C_FIELD(arg0, s32 *, 0x874) == 1) index = 0x14;
    scale = Sound_CalcLerp(lbl_80154600[index], lbl_80154600[index + 1], 0x1400);
    spC = (spC * scale) >> 6;
    sp8 = (sp8 * scale) >> 6;
    if (arg2 != 0) SoundDirector_AdjustPhraseVolume(M2C_FIELD(arg0, s32 *, 0x810), &spC, &sp8);
    if (M2C_FIELD(arg0, s32 *, 0x874) == 0) {
        SoundChannel_SetVolume(M2C_FIELD(arg0, s32 *, 0x840), spC);
        SoundChannel_SetVolume(M2C_FIELD(arg0, s32 *, 0x844), sp8);
        SoundChannel_SetPan(M2C_FIELD(arg0, s32 *, 0x840), 0);
        SoundChannel_SetPan(M2C_FIELD(arg0, s32 *, 0x844), 0x2800);
    } else {
        SoundChannel_SetVolume(M2C_FIELD(arg0, s32 *, 0x840), spC);
        SoundChannel_SetVolume(M2C_FIELD(arg0, s32 *, 0x844), sp8);
        SoundChannel_SetPan(M2C_FIELD(arg0, s32 *, 0x840), 0x1400);
        SoundChannel_SetPan(M2C_FIELD(arg0, s32 *, 0x844), 0x1400);
    }
}

M2C_UNK fn_80026A20(s32, s32 *);
void SoundChannel_Start(s32);
M2C_UNK SoundEnvelope_SetHoldRelease(s32, M2C_UNK, M2C_UNK);
void SoundChannel_SetStreamPiece(s32, s32, u8 *, s32);
void SoundChannel_SetType(s32, s32);
void SoundChannel_SetAdpcmLoop(s32, s32);
M2C_UNK SoundChannel_SetPitch(s32, u32);
void PhraseStream_StartVoices(void *arg0) {
    s32 sp8;
    u32 var_r31;
    SoundChannel_SetAdpcmLoop(M2C_FIELD(arg0, s32 *, 0x840), *M2C_FIELD(arg0, s8 **, 0x900));
    SoundChannel_SetAdpcmLoop(M2C_FIELD(arg0, s32 *, 0x844), *M2C_FIELD(arg0, s8 **, 0x908));
    SoundChannel_SetType(M2C_FIELD(arg0, s32 *, 0x840), 1);
    SoundChannel_SetType(M2C_FIELD(arg0, s32 *, 0x844), 1);
    SoundChannel_SetStreamPiece(M2C_FIELD(arg0, s32 *, 0x840), M2C_FIELD(arg0, s32 *, 0x84C), M2C_FIELD(arg0, u8 **, 0x900), 0x1000);
    SoundChannel_SetStreamPiece(M2C_FIELD(arg0, s32 *, 0x844), M2C_FIELD(arg0, s32 *, 0x850), M2C_FIELD(arg0, u8 **, 0x908), 0x1000);
    sp8 = M2C_FIELD(arg0, s32 *, 0x81C);
    if (gSoundPaused != 0) {
        sp8 = 0;
    }
    fn_80026A20(M2C_FIELD(arg0, s32 *, 0x810), &sp8);
    var_r31 = (sp8 << 12) / 2000;
    if (M2C_FIELD(arg0, s32 *, 0x830) != 0) {
        var_r31 = 0;
    }
    M2C_FIELD(arg0, u32 *, 0x820) = var_r31;
    SoundChannel_SetPitch(M2C_FIELD(arg0, s32 *, 0x840), var_r31);
    SoundChannel_SetPitch(M2C_FIELD(arg0, s32 *, 0x844), var_r31);
    SoundEnvelope_SetAttackDecaySustain(M2C_FIELD(arg0, s32 *, 0x840), 0x7F, 0, 0);
    SoundEnvelope_SetAttackDecaySustain(M2C_FIELD(arg0, s32 *, 0x844), 0x7F, 0, 0);
    SoundEnvelope_SetHoldRelease(M2C_FIELD(arg0, s32 *, 0x840), 0, 0x1F);
    SoundEnvelope_SetHoldRelease(M2C_FIELD(arg0, s32 *, 0x844), 0, 0x1F);
    SoundChannel_SetItd(M2C_FIELD(arg0, s32 *, 0x840), 0, 0);
    SoundChannel_SetItd(M2C_FIELD(arg0, s32 *, 0x844), 0, 0);
    SoundChannel_Start(M2C_FIELD(arg0, s32 *, 0x840));
    SoundChannel_Start(M2C_FIELD(arg0, s32 *, 0x844));
}
void PhraseStream_LoadTableHeader(void *arg0) {
    /* one phrase of a bank table that is already in memory */
    typedef struct Entry { s32 sector; s16 f4; u16 f6; s32 size; s32 f0c; } Entry;
    PhraseStream *s = arg0;
    s32 *head = arg0;
    s32 cat;
    u32 local;
    Entry *table;
    s32 i;

    cat = PhraseCategory(s->phrase);
    local = PhraseLocal(s->phrase);
    table = (Entry *)lbl_8029BF80[cat].ptr;
    if (table == NULL) {
        memset(s, 0, 0x800);
        return;
    }
    head[0] = table[local].size;
    head[1] = (u16)table[local].f4;
    head[2] = table[local].f6;
    head[3] = 0;
    head[5] = table[local].f0c;
    head[4] = head[5] != 0;
    s->f8fc = table[local].sector;
    for (i = 0; i < 0x20; i++) {
        if ((lbl_8029BFA0[cat][i + 1] & 0xFFFFFF00) > local) break;
    }
    s->f8fc += i << 16;
}


s32 KssStream_GetMostQueued(void);


void fn_800379E4(u32 arg0, s32 arg1);


s32 KssStream_GetPlayingPhrase(u32 arg0);


s32 KssStream_IsActive(u32 arg0);


void KssStream_StartFadeOutAll(s32 arg0, s32 arg1, s32 arg2);


void KssStream_EmptyAllSecondRings(void);


s32 Ring_GetDistance(volatile s32 *, volatile s32 *, s32);
s32 KssStream_GetQueuedCount(u32 arg0);


void KssStream_ClearQueues(u32 arg0, s32 arg1);


void KssStream_SetMixOnAt(u32 arg0, s16 arg1);


void KssStream_SetMixIndexAt(u32 arg0, s16 arg1);


#pragma dont_inline on
#pragma use_lmw_stmw on
s32 KssStream_CalcTimeLeft(u32 arg0);

#pragma use_lmw_stmw reset
#pragma dont_inline reset

s32 KssStream_CalcPhraseTimeLeft(u32 arg0);


#pragma push
#pragma function_align 4
s32 KssStream_GetPhraseDuration(s32 id);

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
s32 KssStream_QueuePhrase(u32 arg0, KssRequest *arg1);


void KssStream_UpdateAll(void);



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

void KssStream_Update(KssStream *s);


#pragma auto_inline off
u32 KssStream_StartPhrase(void *arg0);


#pragma dont_inline on
u32 KssStream_UpdateLoad(void *arg0);

#pragma dont_inline reset

#pragma dont_inline on
u32 KssStream_StartVoice(void *arg0);

#pragma dont_inline reset

#pragma auto_inline reset
u32 KssStream_UpdatePlay(KssStream *s);


#pragma dont_inline on
#pragma use_lmw_stmw on
s32 KssStream_StartPhraseRead(KssStream *s, s32 second);


#pragma use_lmw_stmw on
s32 KssStream_StartBlockRead(void *arg0, s32 id, s32 second, s32 size, s32 sectors);

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset
#pragma dont_inline reset

#pragma dont_inline reset
s32 KssStream_StepFade(void *arg0);


/* Per voice bank (voiceN.bin): its phrase sector table once loaded (u16 per phrase) and how many phrases. */
typedef struct KssSecTable { u16 *sectors; s32 count; s32 pad; } KssSecTable;
extern KssSecTable gKssSectorTables[];

s32 KssStream_GetPhraseSector(s32 id);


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
void KssStream_StartIndexRead(KssStream *s, s32 id);

#pragma pop

s32 KssPhrase_GetBank(s32 phraseId);


s32 KssPhrase_GetLocalIndex(s32 phraseId);


void THPPlayer_RunAudioDecoder(void);
void THPPlayer_RunAudioDecoderOnMemory(u8 *arg0);

void * gPhraseStreams[4];
u32 gap_10_8031AD84_sbss;
s32 gPhraseStreamTick;
