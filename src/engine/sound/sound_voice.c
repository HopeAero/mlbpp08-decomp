/* Functions from 0x8002BB5C to 0x80041738, found by decomp-toolkit. */
#include "common.h"
extern const f32 lbl_8031BCD8[1], lbl_8031BCDC[1], lbl_8031BCE0[1];
struct VoiceBankDesc;
typedef struct Arr8 { s32 v[8]; } Arr8;
extern char gSoundDir[];
extern char *strcpy(char *, const char *);
extern struct VoiceBankDesc *gVoiceFiles;
extern struct VoiceBankDesc *gStreamFiles;
extern void *gDefaultVoiceFiles[];
extern void *gDefaultStreamFiles[];
extern char *lbl_8031A1C0;
extern char *lbl_8031A1C4;
extern void *memset(void *, int, u32);
extern void SoundHeap_Init(void);
extern volatile s32 gSoundLoadBusy;
extern s32 gSoundModeRequests[8];
extern s32 gSoundModeRequestArgs[8];

void PhraseStream_StartFadeOut(u32, s32, s32);
extern void SoundChannel_ResetVoice(s32);
typedef struct Ent1C { s16 kind; s16 idx; u32 val; f32 t; u8 pad[12]; } Ent1C;
extern s32 gSoundFxCurrent;
extern s32 gSoundFxUsed;
extern s32 gSoundVoiceOrderCount;
s32 SoundLoad_IsBusy(void);
extern s32 gSoundStopFlags;
extern void SoundLevels_Reset(void);
extern s32 SoundEngine_GetMusic(s32);
extern s32 KssStream_IsAnyActive(void);
extern s32 KssStream_GetMostQueued(void);
extern f32 lbl_8031BCB8;
extern s32 gSoundFxChangeCount;
typedef struct Pair16 { s16 a; s16 b; } Pair16;
typedef struct Rec1C { u16 kind; s16 id; u32 val; f32 f; u8 pad[0x10]; } Rec1C;
typedef struct Ent1CB { s16 kind; s16 idx; u32 pad : 23; u32 flag : 1; u32 val : 8; f32 t; u8 pad2[12]; } Ent1CB;
extern Pair16 gSoundAuxRequests[2];
/* Addresses of a wave as the voice wants them: in nibbles, high half first. */
typedef struct Addr { u16 loopFlag; u16 format; u16 loopHi; u16 loopLo; u16 endHi; u16 endLo; u16 curHi; u16 curLo; } Addr;
/* How a wave is to be played: its addresses, its ADPCM coefficients and the state of its loop. */
typedef struct WaveHeader {
    Addr address;
    u8 adpcm[0x28];
    u8 loop[8];
} WaveHeader;
typedef struct WaveHeaders {
    u16 count;
    u8 unk2[2];
    WaveHeader *waves;
} WaveHeaders;
extern WaveHeaders lbl_8023F760[180];
/* Volume envelope of a channel: the levels go from 0 to 255 and count turns of the sound thread. */
typedef struct SndEnvelope {
    u8 state;
    u8 attack;
    u8 decay;
    u8 sustain;
    u8 hold;
    u8 release;
    u8 unk6[2];
    f64 step;
    f64 level;
    u32 count;
    u8 unk1C[4];
} SndEnvelope;
/* The voice of the console that a channel uses; only what the envelopes read. */
typedef struct SndVoice {
    u8 unk0[0x38];
    u16 state;
} SndVoice;
typedef struct SndChannel {
    s32 magic;
    u16 index;
    u8 unk6[2];
    s32 id;
    u8 unkC[0x220];
    u32 options;
    u8 unk230[0x18];
    SndVoice *voice;
    s32 volume;
    u32 magicEnd;
} SndChannel;
/* Parameters of the three effects of the console's sound library; the work areas are left out. */
typedef struct FxReverb {
    u8 work[0x148];
    f32 coloration;
    f32 mix;
    f32 time;
    f32 damping;
    f32 preDelay;
    f32 crosstalk;
} FxReverb;
typedef struct FxReverbWide {
    u8 work[0x178];
    f32 coloration;
    f32 mix;
    f32 time;
    f32 damping;
    f32 preDelay;
    f32 crosstalk;
} FxReverbWide;
typedef struct FxChorus {
    u8 work[0xA0];
    u32 baseDelay;
    u32 variation;
    u32 period;
} FxChorus;
typedef struct FxDelay {
    u8 work[0x40];
    u32 delay[3];
    u32 feedback[3];
    u32 output[3];
} FxDelay;
#pragma cplusplus on
extern "C" {
u8 gSoundStartRequests[55];
u8 gSoundStopRequests[55];
u8 gSoundFxChanges[192];
SndEnvelope gSoundEnvelopes[55];
u8 lbl_80295728[55][40];
u8 lbl_80295FC0[55][80];
u8 lbl_802970F0[55][52];
u8 gSoundVoiceOrders[512 * 28];
FxReverb lbl_8029B420;
FxChorus lbl_8029B580;
FxDelay lbl_8029B62C;
FxReverbWide lbl_8029B690;
s32 gSoundFxMemory[3];
}
#pragma cplusplus reset
extern SndChannel lbl_80236930[55];
extern s32 gSoundEnvelopeTimes[128];
extern s16 gSoundEnvelopeDb[256];
/* A bank of waves: how many it has and where they are described. */
typedef struct WaveBank {
    s16 kind;
    s16 count;
    void *waves;
    s32 unk8;
    s32 unkC;
} WaveBank;
extern WaveBank lbl_8023EC20[180];
extern WaveBank lbl_8023EC10[1];
extern volatile s32 lbl_8023E940[180];
extern void *lbl_8031AD5C;
extern void *lbl_8031AD60;
/* Voice bank pieces: start pointer and byte size. */
typedef struct VoicePiece {
    u8 *ptr;
    s32 size;
} VoicePiece;
extern VoicePiece lbl_802418B8[16];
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
typedef struct Unk8029BBE0Slot {
    u8 pad0[0x5C];
    s32 active;
    u8 encodeState[0x20];
    s32 firstPacket;
    s32 unk84;
} Unk8029BBE0Slot;
extern Unk8029BBE0Slot gRemoteSpeakers[4];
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
/* Order for other sounds that a sequence gives; the sound thread carries it out on its next turn. */
typedef struct SndChange {
    s16 kind;
    s32 id;
    s16 a;
    s16 b;
    s16 c;
    s32 owner;
} SndChange;
extern SndChange lbl_80240B68[48];
/* Lowers the sounds of a range of numbers while another one plays. */
typedef struct SndDuck {
    s32 first;
    u8 unk4[8];
    s32 last;
    u8 unk10[4];
    s32 loudest;
    s32 volume;
    u8 unk1C[8];
} SndDuck;
extern SndDuck lbl_80242748[8];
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
/* Buffered amount of commentator stream `index`, 0 when it isn't valid (same body as KssStream_GetQueuedCount). */
static inline s32 CommentStream_Buffered(s32 index) {
    extern s32 Ring_GetDistance(s32 *, s32 *, s32);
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
void *SoundWork_Alloc(s32);
void DCFlushRange(void *, u32);
s32 AICheckInit(void);
void AIInit(s32);
s32 AXIsInit(void);
void AXInitSpecifyMem(s32, void *);
void MIXInitSpecifyMem(void);
u32 AXGetMaxDspCycles(void);
void fn_800BBF58(u32);
void SoundFx_Init(void);
extern s32 gSoundZeroBuffer;
/* Starts the sound library of the console and clears the tables of the 55 voices. */
void Sound_InitLibrary(void) {
    s32 i;

    gSoundZeroBuffer = (s32)SoundWork_Alloc(0x1000);
    memset((void *)gSoundZeroBuffer, 0, 0x1000);
    DCFlushRange((void *)gSoundZeroBuffer, 0x1000);
    if (AICheckInit() == 0) {
        AIInit(0);
    }
    if (AXIsInit() == 0) {
        AXInitSpecifyMem(55, SoundWork_Alloc(55 * 744));
        SoundWork_Alloc(55 * 180);
        MIXInitSpecifyMem();
    }
    if (AXGetMaxDspCycles() < 500000) {
        fn_800BBF58(500000);
    }
    gSoundVoiceOrderCount = 0;
    gSoundFxChangeCount = 0;
    memset(gSoundStartRequests, 0, sizeof(gSoundStartRequests));
    memset(gSoundStopRequests, 0, sizeof(gSoundStopRequests));
    memset(gSoundVoiceOrders, 0, sizeof(gSoundVoiceOrders));
    memset(gSoundFxChanges, 0, sizeof(gSoundFxChanges));
    memset(gSoundAuxRequests, 0, sizeof(gSoundAuxRequests));
    memset(lbl_80295728, 0, sizeof(lbl_80295728));
    memset(lbl_80295FC0, 0, sizeof(lbl_80295FC0));
    for (i = 0; i < 55; i++) {
        gSoundEnvelopes[i].attack = 0;
        gSoundEnvelopes[i].decay = 15;
        gSoundEnvelopes[i].sustain = 15;
        gSoundEnvelopes[i].hold = 127;
        gSoundEnvelopes[i].release = 0;
        *(s32 *)lbl_802970F0[i] = 0;
    }
    SoundFx_Init();
    gSoundStopFlags = 0;
}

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

void SoundChannel_ResetAllVoices(void) {
    u8 *p = ((u8 *)lbl_80236930);
    s32 i = 0;
    do {
        if (p != NULL && *(s32 *)(p + 0x248) != 0) {
            SoundChannel_ResetVoice(i);
        }
        i++;
        p += 0x254;
    } while (i < 0x37);
}

#pragma dont_inline on
void fn_8002BEB0(void) {

}
#pragma dont_inline reset

s32 SoundFx_Alloc(s32 size) {
    s32 base = gSoundFxMemory[gSoundFxCurrent];
    s32 addr;
    if (size & 0x1F) {
        size = (size & ~0x1F) + 0x20;
    }
    addr = gSoundFxUsed + base;
    memset((void *)addr, 0, size);
    gSoundFxUsed += size;
    return addr;
}

void SoundFx_Free(void) {

}
void AXFXSetHooks(s32 (*)(s32), void (*)(void));
void *Heap_AllocFromTail(void *, s32, s32);
s32 AXFXReverbHiInit(FxReverb *);
s32 AXFXChorusInit(FxChorus *);
s32 AXFXDelayInit(FxDelay *);
void AXRegisterAuxACallback(void *, void *);
void AXRegisterAuxBCallback(void *, void *);
void AXFXReverbHiCallback(void);
void AXFXChorusCallback(void);
void AXFXDelayCallback(void);
void SoundFx_SetParameter(s32, s32);
void SoundFx_GetDefaultSetup(s32 *, s32 *, s32 *);
extern s32 gSoundFxMask;
extern u8 gMem2Heap[];
/* Sets up the effects: their first parameters, the ones of the game, their memory and which bus uses each. */
void SoundFx_Init(void) {
    s32 setup[16];
    s32 buses = 0;
    s32 size;
    s32 i;
    s32 offset;
    u8 *memory;

    memset(setup, 0, sizeof(setup));
    AXFXSetHooks(SoundFx_Alloc, SoundFx_Free);
    lbl_8029B420.preDelay = 0.0f;
    lbl_8029B420.time = 2.5f;
    lbl_8029B420.mix = 1.0f;
    lbl_8029B420.damping = 1.0f;
    lbl_8029B420.coloration = 0.5f;
    lbl_8029B420.crosstalk = 0.0f;
    lbl_8029B580.baseDelay = 10;
    lbl_8029B580.variation = 5;
    lbl_8029B580.period = 500;
    lbl_8029B62C.delay[0] = 1500;
    lbl_8029B62C.delay[1] = 1500;
    lbl_8029B62C.delay[2] = 1500;
    lbl_8029B62C.output[0] = 100;
    lbl_8029B62C.output[1] = 100;
    lbl_8029B62C.output[2] = 100;
    lbl_8029B62C.feedback[0] = 39;
    lbl_8029B62C.feedback[1] = 39;
    lbl_8029B62C.feedback[2] = 39;
    lbl_8029B690.preDelay = 0.0f;
    lbl_8029B690.time = 2.5f;
    lbl_8029B690.mix = 1.0f;
    lbl_8029B690.damping = 1.0f;
    lbl_8029B690.coloration = 0.5f;
    SoundFx_GetDefaultSetup(setup, &gSoundFxMask, &buses);
    if (setup[0] & 0x1000) {
        SoundFx_SetParameter(0, setup[0] & ~0x1000);
    }
    if (setup[1] & 0x1000) {
        SoundFx_SetParameter(2, setup[1] & ~0x1000);
    }
    if (setup[2] & 0x1000) {
        SoundFx_SetParameter(1, setup[2] & ~0x1000);
    }
    if (setup[3] & 0x1000) {
        SoundFx_SetParameter(3, setup[3] & ~0x1000);
    }
    if (setup[4] & 0x1000) {
        SoundFx_SetParameter(4, setup[4] & ~0x1000);
    }
    if (setup[5] & 0x1000) {
        SoundFx_SetParameter(5, setup[5] & ~0x1000);
    }
    if (setup[8] & 0x1000) {
        SoundFx_SetParameter(6, setup[8] & ~0x1000);
    }
    if (setup[9] & 0x1000) {
        SoundFx_SetParameter(7, setup[9] & ~0x1000);
    }
    if (setup[10] & 0x1000) {
        SoundFx_SetParameter(8, setup[10] & ~0x1000);
    }
    if (setup[12] & 0x1000) {
        SoundFx_SetParameter(9, setup[12] & ~0x1000);
    }
    if (setup[13] & 0x1000) {
        SoundFx_SetParameter(10, setup[13] & ~0x1000);
    }
    if (setup[14] & 0x1000) {
        SoundFx_SetParameter(11, setup[14] & ~0x1000);
    }
    for (i = 0; i < 3; i++) {
        gSoundFxMemory[i] = 0;
    }
    size = offset = 0;
    if (gSoundFxMask & 1) {
        size += 0x80000;
    }
    if (gSoundFxMask & 2) {
        size += 0x10000;
    }
    if (gSoundFxMask & 4) {
        size += 0x90000;
    }
    memory = Heap_AllocFromTail(gMem2Heap, size, 0x80);
    if (gSoundFxMask & 1) {
        gSoundFxMemory[0] = (s32)memory;
        offset += 0x80000;
    }
    if (gSoundFxMask & 2) {
        gSoundFxMemory[1] = (s32)(memory + offset);
        offset += 0x10000;
    }
    if (gSoundFxMask & 4) {
        gSoundFxMemory[2] = (s32)(memory + offset);
    }
    if (gSoundFxMask & 1) {
        gSoundFxCurrent = 0;
        gSoundFxUsed = 0;
        AXFXReverbHiInit(&lbl_8029B420);
    }
    if (gSoundFxMask & 2) {
        gSoundFxCurrent = 1;
        gSoundFxUsed = 0;
        AXFXChorusInit(&lbl_8029B580);
    }
    if (gSoundFxMask & 4) {
        gSoundFxCurrent = 2;
        gSoundFxUsed = 0;
        AXFXDelayInit(&lbl_8029B62C);
    }
    switch ((buses >> 8) & 7) {
    case 1:
        AXRegisterAuxACallback(AXFXReverbHiCallback, &lbl_8029B420);
        break;
    case 2:
        AXRegisterAuxACallback(AXFXChorusCallback, &lbl_8029B580);
        break;
    case 4:
        AXRegisterAuxACallback(AXFXDelayCallback, &lbl_8029B62C);
        break;
    }
    switch (buses & 7) {
    case 1:
        AXRegisterAuxBCallback(AXFXReverbHiCallback, &lbl_8029B420);
        break;
    case 2:
        AXRegisterAuxBCallback(AXFXChorusCallback, &lbl_8029B580);
        break;
    case 4:
        AXRegisterAuxBCallback(AXFXDelayCallback, &lbl_8029B62C);
        break;
    }
}


#pragma dont_inline on
void SoundChannel_ResetVoice(s32 index) {
    typedef struct Src { u16 a; u16 b; u16 c; u16 d; } Src;
    extern u16 gSoundLowPassCoefs[];
    u32 OSDisableInterrupts(void);
    void OSRestoreInterrupts(u32);
    void AXSetVoiceLpf(s32, Src *);
    void AXSetVoiceType(s32, s32);
    void AXSetVoiceItdOn(s32);
    void AXSetVoiceItdTarget(s32, s32, s32);
    void MIXInitChannel(s32, s32, s32, s32, s32, s32, s32, s32, s32);
    void MIXRmtSetVolumes(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
    void AXSetVoiceRmtOn(s32, s32);
    u8 *ch;
    u32 level;
    Src src;
    u32 flags;

    if (index >= 0x37) return;
    ch = ((u8 *)lbl_80236930) + index * 0x254;
    level = OSDisableInterrupts();
    *(u16 *)(*(u8 **)(ch + 0x248) + 0x30) = 0;
    *(u16 *)(*(u8 **)(ch + 0x248) + 0x32) = 2;
    *(u32 *)(*(u8 **)(ch + 0x248) + 0x1C) |= 3;
    OSRestoreInterrupts(level);
    src.a = 0;
    src.b = 0;
    src.c = gSoundLowPassCoefs[0];
    src.d = gSoundLowPassCoefs[1];
    AXSetVoiceLpf(*(s32 *)(ch + 0x248), &src);
    AXSetVoiceType(*(s32 *)(ch + 0x248), 0);
    AXSetVoiceItdOn(*(s32 *)(ch + 0x248));
    AXSetVoiceItdTarget(*(s32 *)(ch + 0x248), 0, 0);
    MIXInitChannel(*(s32 *)(ch + 0x248), 0, -904, -904, -904, -904, 64, 127, -904);
    flags = *(u32 *)(ch + 0x22C);
    if (flags & 0x3C000000) {
        if (!(flags & 0x02000000)) {
            MIXRmtSetVolumes(*(s32 *)(ch + 0x248), 0, -960, -960, -960, -960, -960, -960, -960, -960);
        }
        AXSetVoiceRmtOn(*(s32 *)(ch + 0x248), 1);
    } else {
        AXSetVoiceRmtOn(*(s32 *)(ch + 0x248), 0);
    }
}
#pragma dont_inline reset

extern s32 gSoundMasterVolume;
extern void SoundEnvelope_StartRelease(s32);
void SoundChannel_SetVolume(s32, s32);
static inline s32 fn_8002C7CC_get(s32 i) {
    if (i < 0x37) {
        return ((u8 *)gSoundEnvelopes)[i << 5];
    }
    return -1;
}
/* Called by AX when it takes the voice away from the channel. */
void SoundChannel_ClearVoice(s32 *arg0) {
    *(s32 *)(((u8 *)lbl_80236930) + arg0[5] * 0x254 + 0x248) = 0;
}

#pragma dont_inline on
/* Mode 0 asks whether the channel holds a voice, 1 acquires one, 2 frees it. */
s32 SoundChannel_HandleVoice(s32 index, s32 mode) {
    s32 AXAcquireVoice(u32, void (*)(s32 *), s32);
    void AXSetVoicePriority(s32, u32);
    void MIXReleaseChannel(s32);
    void AXFreeVoice(s32);
    void fn_8002EE34(s32, u32 *);
    u32 prio = 0x10;
    u8 *ch;

    if (index >= 0x37) return 0;
    switch (mode) {
    case 0:
        if (*(s32 *)(((u8 *)lbl_80236930) + index * 0x254 + 0x248) == 0) return 0;
        break;
    case 1:
        ch = ((u8 *)lbl_80236930) + index * 0x254;
        if (*(s32 *)(ch + 0x248) == 0) {
            if ((*(s32 *)(ch + 0x248) = AXAcquireVoice(0x10, SoundChannel_ClearVoice, index)) == 0) return 0;
            SoundChannel_ResetVoice(index);
            fn_8002EE34(index, &prio);
            if (prio < 1) prio = 1;
            if (prio > 0x1F) prio = 0x1F;
            AXSetVoicePriority(*(s32 *)(ch + 0x248), prio);
        }
        break;
    case 2:
        ch = ((u8 *)lbl_80236930) + index * 0x254;
        if (*(s32 *)(ch + 0x248) != 0) {
            MIXReleaseChannel(*(s32 *)(ch + 0x248));
            AXFreeVoice(*(s32 *)(ch + 0x248));
            *(s32 *)(ch + 0x248) = 0;
        }
        break;
    default:
        return 0;
    }
    return 1;
}
#pragma dont_inline reset

#pragma dont_inline on
void SoundChannel_Mute(s32 arg0) {
    if (arg0 < 0x37) {
        SoundChannel_SetVolume(arg0, 0);
    }
}
#pragma dont_inline reset

#pragma dont_inline on
void Sound_SetMasterVolume(s32 arg0) {
    if (arg0 < -0x3C0) arg0 = -0x3C0;
    if (arg0 > 0) arg0 = 0;
    gSoundMasterVolume = arg0;
}
#pragma dont_inline reset

void SoundVoice_UpdateFrame(void) {
    s32 SoundChannel_HandleVoice(s32, s32);
    void SoundChannel_ApplyOrders(void);
    void SoundEnvelope_UpdateAll(void);
    void SoundFx_ApplyChanges(void);
    void SoundEnvelope_StartAttack(s32);
    void Sound_UpdateStop(void);
    void RemoteSpeaker_SetActive(s32, s32);
    void AXSetVoiceState(s32, s32);
    void AXSetVoiceRmtOn(s32, s32);
    s32 index;
    u8 *records;
    u8 *flags;
    u8 *records2;
    u8 *flags2;

    gSoundPadSpeakers = 0;
    SoundFx_ApplyChanges();
    flags = gSoundStopRequests;
    index = 0;
    records = ((u8 *)lbl_80236930);
    do {
        if ((*flags != 0) && (SoundChannel_HandleVoice(index, 0) != 0)) {
            AXSetVoiceState(M2C_FIELD(records, s32 *, 0x248), 0);
            AXSetVoiceRmtOn(M2C_FIELD(records, s32 *, 0x248), 0);
            *flags = 0;
        }
        index += 1;
        flags += 1;
        records += 0x254;
    } while (index < 0x37);
    flags2 = gSoundStartRequests;
    index = 0;
    records2 = ((u8 *)lbl_80236930);
    do {
        if ((*flags2 != 0) && (SoundChannel_HandleVoice(index, 0) != 0)) {
            SoundEnvelope_StartAttack(index);
            AXSetVoiceState(M2C_FIELD(records2, s32 *, 0x248), 1);
            AXSetVoiceRmtOn(M2C_FIELD(records2, s32 *, 0x248), 1);
            *flags2 = 0;
        }
        index += 1;
        flags2 += 1;
        records2 += 0x254;
    } while (index < 0x37);
    SoundChannel_ApplyOrders();
    SoundEnvelope_UpdateAll();
    if (gSoundPadSpeakers & 0x20000000) {
        RemoteSpeaker_SetActive(0, 1);
    } else {
        RemoteSpeaker_SetActive(0, 0);
    }
    if (gSoundPadSpeakers & 0x10000000) {
        RemoteSpeaker_SetActive(1, 1);
    } else {
        RemoteSpeaker_SetActive(1, 0);
    }
    if (gSoundPadSpeakers & 0x08000000) {
        RemoteSpeaker_SetActive(2, 1);
    } else {
        RemoteSpeaker_SetActive(2, 0);
    }
    if (gSoundPadSpeakers & 0x04000000) {
        RemoteSpeaker_SetActive(3, 1);
    } else {
        RemoteSpeaker_SetActive(3, 0);
    }
    Sound_UpdateStop();
}

#pragma optimization_level 2
#pragma dont_inline on
void SoundChannel_Release(s32 arg0) {
    s32 state;
    s32 ok;
    if (arg0 < 0x37) {
        ok = arg0 < 0x37;
        if (ok) {
            state = ((u8 *)gSoundEnvelopes)[arg0 << 5];
        } else {
            state = -1;
        }
        if (state != 0 && ((u8 *)gSoundEnvelopes)[arg0 << 5] != 4) {
            SoundEnvelope_StartRelease(arg0);
            if (arg0 < 0x37) {
                ((u8 *)gSoundEnvelopes)[arg0 << 5] = 4;
            }
        }
    }
}
#pragma dont_inline reset
#pragma optimization_level reset
static inline u32 getVoiceAddr(s32 idx) {
    u8 *rec;
    u16 v;
    u32 val;

    if (idx >= 0x37) {
        return 0;
    }
    rec = ((u8 *)lbl_80236930) + idx * 0x254;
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

/* Order for the voices of the console: what to change, on which channel and the value. */
typedef struct VoiceOrder8002C860 {
    s16 kind;
    s16 channel;
    u32 value;
    f32 time;
    u8 unkC[16];
} VoiceOrder8002C860;
typedef struct SndChannel8002C860 {
    u8 unk0[0x10];
    u16 wave;
    u8 unk12[0xE];
    u16 bank;
    u8 unk22[0x232];
} SndChannel8002C860;
#define channels8002C860 ((SndChannel8002C860 *)lbl_80236930)
#define orders8002C860 ((VoiceOrder8002C860 *)gSoundVoiceOrders)
static inline u32 wave8002C860(s32 index) {
    u32 wave = channels8002C860[index].wave;
    if ((s32)channels8002C860[index].wave >= 0x80) {
        wave = channels8002C860[index].wave - 0x80;
    }
    if (channels8002C860[index].wave >= 0x80) {
        wave += channels8002C860[index].bank << 16;
    }
    return wave;
}
static inline void order8002C860(s32 kind, s32 index, u32 value) {
    s32 n = gSoundVoiceOrderCount;
    if (n < 0x200) {
        gSoundVoiceOrderCount = n + 1;
        orders8002C860[n].kind = kind;
        orders8002C860[n].channel = index;
        orders8002C860[n].value = value;
        orders8002C860[n].time = 0.0f;
    }
}
static inline void start8002C860(s32 index) {
    if (index < 0x37) {
        order8002C860(4, index, wave8002C860(index));
    }
}
static inline s32 valid8002C860(s32 index) {
    return index < 0x37;
}
#pragma push
/* Leaves the order that gives a channel its wave, and marks the channel as busy. */
void SoundChannel_Restart(s32 index) {
    if (!valid8002C860(index)) {
        return;
    }
    start8002C860(index);
    gSoundStartRequests[index] = 1;
}
#pragma pop

#pragma dont_inline on
void SoundChannel_Start(s32 idx) {
    if (idx < 0x37) {
        gSoundStartRequests[idx] = 1;
    }
}

void SoundEnvelope_SetAttackDecaySustain(s32 index, s32 a, s32 b, s32 c) {
    if (index < 0x37) {
        if (a > 0x7F) {
            a = 0x7F;
        } else if (a < 0) {
            a = 0;
        }
        if (b > 0xF) {
            b = 0xF;
        } else if (b < 0) {
            b = 0;
        }
        if (c > 0xF) {
            c = 0xF;
        } else if (c < 0) {
            c = 0;
        }
        gSoundEnvelopes[index].attack = 0x7F - a;
        gSoundEnvelopes[index].decay = 0xF - b;
        gSoundEnvelopes[index].sustain = 0xF - c;
    }
}

s32 SoundEnvelope_SetHoldRelease(s32 index, s32 a, s32 b) {
    s32 state;
    if (index < 0x37) {
        if (a > 0x7F) {
            a = 0x7F;
        } else if (a < 0) {
            a = 0;
        }
        if (b > 0x1F) {
            b = 0x1F;
        } else if (b < 0) {
            b = 0;
        }
        gSoundEnvelopes[index].hold = 0x7F - a;
        gSoundEnvelopes[index].release = 0x1F - b;
        if (index < 0x37) {
            state = gSoundEnvelopes[index].state;
        } else {
            state = -1;
        }
        if (state == 4 && gSoundEnvelopes[index].count >= 4) {
            SoundEnvelope_StartRelease(index);
        }
    }
}

void SoundEnvelope_StartHold(s32);
void *memcpy(void *, const void *, u32);
void SoundEnvelope_SetHold(s32 index, s32 value) {
    u8 buf[4];
    s32 state;
    if (index < 0x37) {
        if (value > 0x7F) {
            value = 0x7F;
        } else if (value < 0) {
            value = 0;
        }
        gSoundEnvelopes[index].hold = 0x7F - value;
        if (index < 0x37) {
            state = gSoundEnvelopes[index].state;
        } else {
            state = -1;
        }
        if (state >= 1 && state <= 3 && SoundChannel_HandleVoice(index, 0) != 0) {
            memcpy(buf, (u8 *)*(s32 *)(((u8 *)lbl_80236930) + index * 0x254 + 0x248) + 0x92, 4);
            SoundEnvelope_StartHold(index);
        }
    }
}

void SoundEnvelope_SetRelease(s32 index, s32 b) {
    s32 state;
    if (index < 0x37) {
        if (b > 0x1F) {
            b = 0x1F;
        } else if (b < 0) {
            b = 0;
        }
        (((u8 *)gSoundEnvelopes) + (index << 5))[5] = 0x1F - b;
        if (index < 0x37) {
            state = ((u8 *)gSoundEnvelopes)[index << 5];
        } else {
            state = -1;
        }
        if (state == 4 && *(u32 *)(((u8 *)gSoundEnvelopes) + (index << 5) + 0x18) >= 4) {
            SoundEnvelope_StartRelease(index);
        }
    }
}

void SoundChannel_SetWave(s32 arg0, s32 arg1, s32 arg2) {
    if (arg0 < 0x37 && *(u16 *)(((u8 *)lbl_8023F760) + arg1 * 8) > arg2) {
        u32 v = arg1 << 16;
        v |= arg2;
        if (gSoundVoiceOrderCount < 0x200) {
            s32 n = gSoundVoiceOrderCount;
            gSoundVoiceOrderCount = n + 1;
            ((Rec1C *)gSoundVoiceOrders)[n].kind = 0;
            ((Rec1C *)gSoundVoiceOrders)[n].id = arg0;
            ((Rec1C *)gSoundVoiceOrders)[n].val = v;
            ((Rec1C *)gSoundVoiceOrders)[n].f = 0.0f;
        }
    }
}

void SoundChannel_SetStreamPiece(s32 arg0, s32 arg1, u8 *arg2, s32 arg3) {
    s32 buf[2];
    if (arg0 < 0x37) {
        buf[0] = (s32)arg2 + 0x80000000;
        buf[1] = arg3;
        if (gSoundVoiceOrderCount < 0x200) {
            Rec1C *e = (Rec1C *)gSoundVoiceOrders + gSoundVoiceOrderCount;
            e->kind = 1;
            e->id = arg0;
            e->val = arg1;
            e->f = 0.0f;
            memcpy(e->pad, buf, 0x10);
            gSoundVoiceOrderCount++;
        }
    }
}

void SoundChannel_SetType(s32 arg0, s32 arg1) {
    if (arg0 < 0x37 && gSoundVoiceOrderCount < 0x200) {
        s32 n = gSoundVoiceOrderCount;
        gSoundVoiceOrderCount = n + 1;
        ((Rec1C *)gSoundVoiceOrders)[n].kind = 2;
        ((Rec1C *)gSoundVoiceOrders)[n].id = arg0;
        ((Rec1C *)gSoundVoiceOrders)[n].val = arg1;
        ((Rec1C *)gSoundVoiceOrders)[n].f = 0.0f;
    }
}

void SoundChannel_SetAdpcmLoop(s32 arg0, s32 arg1) {
    if (arg0 < 0x37 && gSoundVoiceOrderCount < 0x200) {
        s32 n = gSoundVoiceOrderCount;
        gSoundVoiceOrderCount = n + 1;
        ((Rec1C *)gSoundVoiceOrders)[n].kind = 3;
        ((Rec1C *)gSoundVoiceOrders)[n].id = arg0;
        ((Rec1C *)gSoundVoiceOrders)[n].val = arg1;
        ((Rec1C *)gSoundVoiceOrders)[n].f = 0.0f;
    }
}

u32 SoundChannel_GetPosition(s32 arg0) {
    u8 *p;
    u32 addr;
    if (arg0 >= 0x37) {
        return 0;
    }
    if (SoundChannel_HandleVoice(arg0, 0) == 0) {
        return 0;
    }
    p = *(u8 **)(((u8 *)lbl_80236930) + arg0 * 0x254 + 0x248);
    addr = *(u16 *)(p + 0xA2) << 16;
    addr |= *(u16 *)(p + 0xA4);
    addr >>= 1;
    return addr;
}

extern f32 lbl_8031BCC8;
M2C_UNK SoundChannel_SetPitch(s32 arg0, u32 arg1) {
    if (arg0 < 0x37) {
        u8 *p = *(u8 **)(((u8 *)lbl_80236930) + arg0 * 0x254 + 0x248);
        s32 v = p == NULL ? 0 : *(u16 *)(p + 0x38);
        if (v == 0) {
            if (gSoundVoiceOrderCount < 0x200) {
                s32 n = gSoundVoiceOrderCount;
                gSoundVoiceOrderCount = n + 1;
                ((Rec1C *)gSoundVoiceOrders)[n].kind = 8;
                ((Rec1C *)gSoundVoiceOrders)[n].id = arg0;
                ((Rec1C *)gSoundVoiceOrders)[n].val = arg1;
                ((Rec1C *)gSoundVoiceOrders)[n].f = 0.0f;
            }
        } else if (v > 0) {
            f32 time = (s32)arg1 / 65536.0f;
            if (gSoundVoiceOrderCount < 0x200) {
                s32 n = gSoundVoiceOrderCount;
                gSoundVoiceOrderCount = n + 1;
                ((Rec1C *)gSoundVoiceOrders)[n].kind = 9;
                ((Rec1C *)gSoundVoiceOrders)[n].id = arg0;
                ((Rec1C *)gSoundVoiceOrders)[n].val = 0;
                ((Rec1C *)gSoundVoiceOrders)[n].f = time;
            }
        }
    }
}

void SoundChannel_SetItd(s32 arg0, s32 arg1, s32 arg2) {
    if (arg0 < 0x37) {
        u32 v;
        if (arg1 < 0) {
            arg1 = 0;
        } else if (arg1 > 0x1F) {
            arg1 = 0x1F;
        }
        if (arg2 < 0) {
            arg2 = 0;
        } else if (arg2 > 0x1F) {
            arg2 = 0x1F;
        }
        v = (arg1 << 16) + arg2;
        if (gSoundVoiceOrderCount < 0x200) {
            s32 n = gSoundVoiceOrderCount;
            gSoundVoiceOrderCount = n + 1;
            ((Rec1C *)gSoundVoiceOrders)[n].kind = 0xA;
            ((Rec1C *)gSoundVoiceOrders)[n].id = arg0;
            ((Rec1C *)gSoundVoiceOrders)[n].val = v;
            ((Rec1C *)gSoundVoiceOrders)[n].f = 0.0f;
        }
    }
}

void SoundChannel_SetLowPass(s32 arg0, s32 arg1, s32 arg2) {
    if (arg0 < 0x37 && gSoundVoiceOrderCount < 0x200) {
        Rec1C *e = &((Rec1C *)gSoundVoiceOrders)[gSoundVoiceOrderCount];
        ((Rec1C *)gSoundVoiceOrders)[gSoundVoiceOrderCount].kind = 0xC;
        e->id = arg0;
        e->val = ((arg1 & 1) << 8) | (u8)arg2;
        e->f = 0.0f;
        gSoundVoiceOrderCount++;
    }
}

void SoundFx_RequestAuxEffect(u32 idx, u8 val, u8 *unused) {
    if (idx < 2) {
        gSoundAuxRequests[idx].b = val;
        gSoundAuxRequests[idx].a = 1;
    }
}

void SoundFx_RequestChange(u16 x, u8 a, u8 b, u8 c, u8 d) {
    if (gSoundFxChangeCount < 0x30) {
        s32 n = gSoundFxChangeCount;
        gSoundFxChangeCount = n + 1;
        ((Pair16 *)gSoundFxChanges)[n].a = a;
        ((Pair16 *)gSoundFxChanges)[n].b = b;
    }
}

u32 SoundChannel_IsAnyPlaying(void) {
    u32 flags = 0;
    s32 i;

    for (i = 0; i < 55; i++) {
        flags |= *(u8 **)(((u8 *)lbl_80236930) + i * 0x254 + 0x248) == 0
                     ? 0
                     : *(u16 *)(*(u8 **)(((u8 *)lbl_80236930) + i * 0x254 + 0x248) + 0x38);
    }
    return flags;
}

extern void SoundLevels_Reset(void);
extern s32 SoundEngine_GetMusic(s32);
extern s32 KssStream_IsAnyActive(void);
extern s32 KssStream_GetMostQueued(void);
u32 SoundChannel_IsValid(s32 arg0) {
    s32 limit = 0x37;
    return arg0 < limit;
}

#pragma dont_inline on
void SoundChannel_ApplyOrders(void) {
    typedef struct Cmd { s16 type; u16 ch; s32 val; f32 fval; u8 data[0x10]; } Cmd;
    typedef struct Src { u16 ratioHi; u16 ratioLo; u16 frac; u16 last0; u16 last1; u16 last2; u16 last3; } Src;
    typedef struct Type3 { u16 a; u16 b; u16 c; } Type3;
    typedef struct Adpcm { u16 a; u16 b; u16 c; u16 d; } Adpcm;
    extern s32 gSoundVoiceOrderCount;
    extern u16 gSoundLowPassCoefs[];
    void SoundChannel_ApplyWave(s32, s32);
    void SoundChannel_ApplyStreamPiece(s32, s32, u32 *);
    void AXSetVoiceType(s32, s32);
    void AXSetVoiceAdpcmLoop(s32, void *);
    s32 SoundBank_GetWaveAddress(s32, s32);
    void AXSetVoiceAddr(s32, Addr *);
    void AXSetVoiceEndAddr(s32, s32);
    void AXSetVoiceLoop(s32, s32);
    void AXSetVoiceSrcType(s32, s32);
    void AXSetVoiceSrc(s32, Src *);
    void AXSetVoiceSrcRatio(s32, f32);
    void AXSetVoiceItdTarget(s32, s32, s32);
    void AXSetVoiceState(s32, s32);
    void MIXSetFader(s32, s32);
    void AXSetVoiceLpfCoefs(s32, s32, s32);
    void AXSetVoiceLpf();
    Cmd *cmd;
    s32 i;

    cmd = (Cmd *)gSoundVoiceOrders;
    for (i = 0; i < gSoundVoiceOrderCount; cmd++, i++) {
        switch (cmd->type) {
        case 0:
            SoundChannel_ApplyWave(cmd->ch, cmd->val);
            break;
        case 1:
            SoundChannel_ApplyStreamPiece(cmd->ch, cmd->val, (u32 *)cmd->data);
            break;
        case 2: {
            s32 ch;
            s32 val;
            val = cmd->val;
            ch = cmd->ch;
            if (SoundChannel_HandleVoice(ch, 0) != 0) AXSetVoiceType(*(s32 *)(((u8 *)lbl_80236930) + ch * 0x254 + 0x248), (u16)val);
            break;
        }
        case 3: {
            s32 ch;
            s32 val;
            Type3 type3;
            ch = cmd->ch;
            val = cmd->val;
            if (SoundChannel_HandleVoice(ch, 0) != 0) {
                type3.a = (u8)val;
                type3.b = 0;
                type3.c = 0;
                AXSetVoiceAdpcmLoop(*(s32 *)(((u8 *)lbl_80236930) + ch * 0x254 + 0x248), &type3);
            }
            break;
        }
        case 4: {
            s32 ch;
            s32 val;
            u32 pos;
            u8 *p;
            Addr cur;
            ch = cmd->ch;
            val = cmd->val;
            if (SoundChannel_HandleVoice(ch, 0) != 0) {
                p = ((u8 *)lbl_80236930) + ch * 0x254;
                pos = (u32)SoundBank_GetWaveAddress(val >> 16, (u16)val) << 1;
                if ((pos & 0xE) == 0) pos += 2;
                if ((pos & 0xF) == 1) pos += 1;
                memcpy(&cur, (u8 *)*(s32 *)(p + 0x248) + 0x96, 0x10);
                cur.curHi = pos >> 16;
                cur.curLo = pos;
                AXSetVoiceAddr(*(s32 *)(p + 0x248), &cur);
            }
            break;
        }
        case 5: {
            s32 ch;
            s32 val;
            u8 *p;
            Addr loop;
            ch = cmd->ch;
            val = cmd->val;
            if (SoundChannel_HandleVoice(ch, 0) != 0) {
                p = ((u8 *)lbl_80236930) + ch * 0x254;
                memcpy(&loop, (u8 *)*(s32 *)(p + 0x248) + 0x96, 0x10);
                if ((val & 0xF) == 0) val += 2;
                if ((val & 0xF) == 1) val += 1;
                loop.loopHi = val >> 16;
                loop.loopLo = val;
                AXSetVoiceAddr(*(s32 *)(p + 0x248), &loop);
            }
            break;
        }
        case 6: {
            s32 ch;
            s32 val;
            u8 *p;
            ch = cmd->ch;
            val = cmd->val;
            if (SoundChannel_HandleVoice(ch, 0) != 0) {
                p = ((u8 *)lbl_80236930) + ch * 0x254;
                if ((val & 0xF) == 0) val -= 1;
                if ((val & 0xF) == 1) val -= 2;
                AXSetVoiceEndAddr(*(s32 *)(p + 0x248), val);
            }
            break;
        }
        case 7: {
            s32 ch;
            s32 val;
            ch = cmd->ch;
            val = cmd->val;
            if (SoundChannel_HandleVoice(ch, 0) != 0) AXSetVoiceLoop(*(s32 *)(((u8 *)lbl_80236930) + ch * 0x254 + 0x248), val & 1);
            break;
        }
        case 8: {
            s32 ch;
            s32 val;
            u8 *p;
            Src src;
            ch = cmd->ch;
            val = cmd->val;
            if (SoundChannel_HandleVoice(ch, 0) != 0) {
                p = ((u8 *)lbl_80236930) + ch * 0x254;
                src.ratioHi = val >> 16;
                src.ratioLo = val;
                src.frac = 0;
                src.last0 = 0;
                src.last1 = 0;
                src.last2 = 0;
                src.last3 = 0;
                AXSetVoiceSrcType(*(s32 *)(p + 0x248), 1);
                AXSetVoiceSrc(*(s32 *)(p + 0x248), &src);
            }
            break;
        }
        case 9: {
            s32 ch;
            f32 ratio;
            ch = cmd->ch;
            ratio = cmd->fval;
            if (SoundChannel_HandleVoice(ch, 0) != 0) AXSetVoiceSrcRatio(*(s32 *)(((u8 *)lbl_80236930) + ch * 0x254 + 0x248), ratio);
            break;
        }
        case 10: {
            s32 ch;
            s32 val;
            ch = cmd->ch;
            val = cmd->val;
            if (SoundChannel_HandleVoice(ch, 0) != 0) AXSetVoiceItdTarget(*(s32 *)(((u8 *)lbl_80236930) + ch * 0x254 + 0x248), (u32)val >> 16, (u16)val);
            break;
        }
        case 11: {
            s32 ch;
            s32 val;
            u8 *p;
            ch = cmd->ch;
            val = cmd->val;
            if (SoundChannel_HandleVoice(ch, 0) != 0) {
                p = ((u8 *)lbl_80236930) + ch * 0x254;
                switch (val) {
                case 0:
                    AXSetVoiceState(*(s32 *)(p + 0x248), 1);
                    break;
                case 1:
                    MIXSetFader(*(s32 *)(p + 0x248), -904);
                    MIXUpdateSettings();
                    AXSetVoiceState(*(s32 *)(p + 0x248), 0);
                    break;
                }
            }
            break;
        }
        case 12: {
            s32 ch;
            s32 val;
            u8 *voice;
            u16 state;
            Adpcm adpcm;
            ch = cmd->ch;
            val = cmd->val;
            if (SoundChannel_HandleVoice(ch, 0) != 0) {
                voice = (u8 *)*(s32 *)(((u8 *)lbl_80236930) + ch * 0x254 + 0x248);
                adpcm.a = val >> 8;
                adpcm.b = *(u16 *)(voice + 0xE4);
                adpcm.c = gSoundLowPassCoefs[(val & 0xFF) * 2];
                adpcm.d = gSoundLowPassCoefs[(val & 0xFF) * 2 + 1];
                if (voice == NULL) state = 0;
                else state = *(u16 *)(voice + 0x38);
                if (state != 0) AXSetVoiceLpfCoefs((s32)voice, adpcm.c, adpcm.d);
                else AXSetVoiceLpf((s32)voice, &adpcm);
            }
            break;
        }
        }
    }
    gSoundVoiceOrderCount = 0;
}
#pragma dont_inline reset
void AXSetVoiceAddr(s32, Addr *);
void AXSetVoiceAdpcm(s32, void *);
void AXSetVoiceAdpcmLoop(s32, void *);
s32 SoundBank_GetWaveAddress(s32, s32);
extern s32 gSoundZeroBuffer;
/* Points the voice of a channel at a wave (bank in the high half); every address steps over the header of its ADPCM frame. */
void SoundChannel_ApplyWave(s32 index, s32 code) {
    Addr address;
    SndChannel *p;
    WaveHeader *wave;
    s32 bank;
    s32 number;
    u32 start;
    u32 at;

    if (SoundChannel_HandleVoice(index, 0) != 0) {
        p = &lbl_80236930[index];
        bank = code >> 16;
        number = code & 0xFFFF;
        start = (SoundBank_GetWaveAddress(bank, number) + 0x80000000) * 2;
        wave = &lbl_8023F760[bank].waves[number];
        memcpy(&address, wave, sizeof(address));
        if (address.loopFlag == 0) {
            at = gSoundZeroBuffer * 2 + 2;
            address.loopLo = at;
            address.loopHi = at >> 16;
        } else {
            at = (address.loopHi << 16) + start + address.loopLo;
            if ((at & 0xF) == 0) {
                at += 2;
            }
            if ((at & 0xF) == 1) {
                at += 1;
            }
            address.loopHi = at >> 16;
            address.loopLo = at;
        }
        at = (address.endHi << 16) + start + address.endLo;
        if ((at & 0xF) == 0) {
            at -= 1;
        }
        if ((at & 0xF) == 1) {
            at -= 2;
        }
        address.endHi = at >> 16;
        address.endLo = at;
        at = (address.curHi << 16) + start + address.curLo;
        if ((at & 0xF) == 0) {
            at += 2;
        }
        if ((at & 0xF) == 1) {
            at += 1;
        }
        address.curHi = at >> 16;
        address.curLo = at;
        AXSetVoiceAddr((s32)p->voice, &address);
        AXSetVoiceAdpcm((s32)p->voice, wave->adpcm);
        AXSetVoiceAdpcmLoop((s32)p->voice, wave->loop);
    }
}
void AXSetVoiceAddr(s32, Addr *);
void AXSetVoiceAdpcm(s32, void *);
/* Points the voice of a channel at a piece of a stream, stepping over the header of each ADPCM frame. */
void SoundChannel_ApplyStreamPiece(s32 index, s32 address, u32 *piece) {
    SndChannel *p;
    u32 start;
    u32 size;
    u32 at;

    if (SoundChannel_HandleVoice(index, 0) != 0) {
        p = &lbl_80236930[index];
        start = piece[0];
        size = piece[1];
        ((Addr *)address)->loopFlag = 1;
        at = start * 2;
        if ((at & 0xF) == 0) {
            at += 2;
        }
        if ((at & 0xF) == 1) {
            at += 1;
        }
        ((Addr *)address)->loopHi = at >> 16;
        ((Addr *)address)->loopLo = at;
        at = (start + size) * 2;
        if ((at & 0xF) == 0) {
            at -= 1;
        }
        if ((at & 0xF) == 1) {
            at -= 2;
        }
        ((Addr *)address)->endHi = at >> 16;
        ((Addr *)address)->endLo = at;
        at = (((Addr *)address)->curHi << 16) + start * 2 + ((Addr *)address)->curLo;
        if ((at & 0xF) == 0) {
            at += 2;
        }
        if ((at & 0xF) == 1) {
            at += 1;
        }
        ((Addr *)address)->curHi = at >> 16;
        ((Addr *)address)->curLo = at;
        AXSetVoiceAddr((s32)p->voice, (Addr *)address);
        AXSetVoiceAdpcm((s32)p->voice, (Addr *)address + 1);
    }
}



#pragma dont_inline on
#pragma use_lmw_stmw on
void SoundEnvelope_UpdateAll(void) {
    typedef struct ChState { u8 state; u8 pad[7]; f64 step; f64 pos; s32 count; u8 pad2[4]; } ChState;
    void AXSetVoiceRmtOn(s32, s32);
    void MIXSetInput(s32, s32);
    void MIXSetFader(s32, s32);
    void AXSetVoiceDpop(s32, void *);
    void SoundEnvelope_UpdateAttack(s32);
    void SoundEnvelope_UpdateHold(s32);
    void SoundEnvelope_UpdateRelease(s32);
    void SoundChannel_UpdatePadVolume(s32);
    u8 params[0x18];
    ChState *st;
    u8 *ch;
    u8 *done;
    s32 i;
    s32 vol;

    st = (ChState *)((u8 *)gSoundEnvelopes);
    ch = ((u8 *)lbl_80236930);
    done = gSoundStopRequests;
    i = 0;
    do {
        if (SoundChannel_HandleVoice(i, 0) == 0) {
            if (i < 0x37) st->state = 0;
        } else {
            switch (st->state) {
            case 0:
                if (i < 0x37 && SoundChannel_HandleVoice(i, 0) != 0) {
                    AXSetVoiceRmtOn(*(s32 *)(ch + 0x248), 0);
                    MIXSetInput(*(s32 *)(ch + 0x248), gSoundEnvelopeDb[0]);
                    MIXSetFader(*(s32 *)(ch + 0x248), gSoundEnvelopeDb[0]);
                    MIXUpdateSettings();
                }
                break;
            case 1:
                SoundEnvelope_UpdateAttack(i);
                break;
            case 2:
                if (SoundChannel_HandleVoice(i, 0) != 0) {
                    st->count--;
                    st->pos += st->step;
                    if (SoundChannel_HandleVoice(i, 0) != 0) {
                        vol = gSoundMasterVolume + gSoundEnvelopeDb[(s32)st->pos];
                        if (vol < -0x3C0) vol = -0x3C0;
                        MIXSetInput(*(s32 *)(ch + 0x248), vol);
                    }
                    SoundChannel_UpdatePadVolume(i);
                    MIXUpdateSettings();
                    if (st->count == 0) SoundEnvelope_StartHold(i);
                }
                break;
            case 3:
                SoundEnvelope_UpdateHold(i);
                break;
            case 4:
                SoundEnvelope_UpdateRelease(i);
                break;
            case 5:
                if (SoundChannel_HandleVoice(i, 0) != 0) {
                    *done = 1;
                    if (i < 0x37) st->state = 0;
                }
                break;
            case 6:
                if (SoundChannel_HandleVoice(i, 0) != 0) {
                    if (SoundChannel_HandleVoice(i, 0) != 0) {
                        memset(params, 0, 0x18);
                        AXSetVoiceDpop(*(s32 *)(ch + 0x248), params);
                    }
                    *done = 1;
                    if (i < 0x37) st->state = 0;
                }
                break;
            }
        }
        i++;
        st++;
        ch += 0x254;
        done++;
    } while (i < 0x37);
}
#pragma use_lmw_stmw reset
#pragma dont_inline reset

#pragma dont_inline reset

void SoundChannel_SetAuxA(s32 index, s32 value) {
    if (index < 0x37 && SoundChannel_HandleVoice(index, 0) != 0) {
        if (value > 0xFF) {
            value = 0xFF;
        } else if (value < 0) {
            value = 0;
        }
        MIXSetAuxA(*(s32*)(((u8 *)lbl_80236930) + index * 0x254 + 0x248), gSoundVolumeDb[value]);
        MIXUpdateSettings();
    }
}

void MIXSetAuxB(s32, s32);
void SoundChannel_SetAuxB(s32 index, s32 value) {
    if (index < 0x37 && SoundChannel_HandleVoice(index, 0) != 0) {
        if (value > 0xFF) {
            value = 0xFF;
        } else if (value < 0) {
            value = 0;
        }
        MIXSetAuxB(*(s32*)(((u8 *)lbl_80236930) + index * 0x254 + 0x248), gSoundVolumeDb[value]);
        MIXUpdateSettings();
    }
}
#pragma dont_inline reset

void MIXSetAuxC(s32, s32);
void SoundChannel_SetAuxC(s32 index, s32 value) {
    if (index < 0x37 && SoundChannel_HandleVoice(index, 0) != 0) {
        if (value > 0xFF) {
            value = 0xFF;
        } else if (value < 0) {
            value = 0;
        }
        MIXSetAuxC(*(s32*)(((u8 *)lbl_80236930) + index * 0x254 + 0x248), gSoundVolumeDb[value]);
        MIXUpdateSettings();
    }
}
s32 MIXGetInput(s32);
s32 MIXGetAuxA(s32);
s32 MIXGetAuxB(s32);
s32 MIXGetAuxC(s32);
s32 MIXGetPan(s32);
s32 MIXGetSPan(s32);
s32 MIXGetFader(s32);
void MIXInitChannel(s32, s32, s32, s32, s32, s32, s32, s32, s32);
void MIXRmtSetVolumes(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
void AXSetVoiceRmtOn(s32, s32);
void MIXSetInput(s32, s32);
void SoundChannel_UpdatePadVolume(s32);
/* Sends the level of the envelope, in tenths of a decibel and with the general volume, to the voice. */
static inline void apply8002E224(s32 index) {
    SndChannel *p;
    s32 volume;

    if (SoundChannel_HandleVoice(index, 0) != 0) {
        p = &lbl_80236930[index];
        volume = gSoundMasterVolume + gSoundEnvelopeDb[(s32)gSoundEnvelopes[index].level];
        if (volume < -960) {
            volume = -960;
        }
        MIXSetInput((s32)p->voice, volume);
    }
}
static inline void setState8002E224(s32 index, s32 state) {
    if (index < 55) {
        gSoundEnvelopes[index].state = state;
    }
}
#pragma push
#pragma use_lmw_stmw on
extern char lbl_80154218[12];
extern char lbl_80154224[12];
extern char lbl_80154230[12];
extern char lbl_8015423C[12];
extern char lbl_80154248[12];
extern char lbl_80154254[12];
extern char lbl_80154260[12];
extern char lbl_8015426C[12];
extern char lbl_80154278[12];
extern char lbl_80154284[12];
extern char lbl_80154290[12];
extern char lbl_8015429C[12];
extern char lbl_801542A8[12];
extern char lbl_801542B4[12];
extern char lbl_801542C0[12];
extern char lbl_801542CC[12];
extern char lbl_801542D8[12];
extern char lbl_801542E4[12];
extern char lbl_801542F0[12];
extern char lbl_801542FC[12];
extern char lbl_80154308[12];
extern char lbl_80154314[12];
extern char lbl_80154320[12];
extern char lbl_8015432C[12];
extern char lbl_80154518[16];
extern char lbl_80154528[16];
extern char lbl_80154538[12];
extern char lbl_80154580[12];
extern char lbl_8015458C[12];
extern char lbl_80154598[12];
extern char lbl_801545A4[12];
const f32 lbl_8031BCD8[1] = { 255.0f };
const f32 lbl_8031BCDC[1] = { 10.0f };
const f32 lbl_8031BCE0[1] = { 0.01f };


/* Begins the envelope of a channel; with the shortest attack the voice is mixed at once. */
void SoundEnvelope_StartAttack(s32 index) {
    SndChannel *p;
    s32 a;
    s32 b;
    s32 c;
    s32 d;
    s32 e;
    s32 f;
    s32 volume;

    if (SoundChannel_HandleVoice(index, 0) != 0) {
        p = &lbl_80236930[index];
        gSoundEnvelopes[index].count = gSoundEnvelopeTimes[gSoundEnvelopes[index].attack];
        if (gSoundEnvelopes[index].count == 0) {
            gSoundEnvelopes[index].count = 1;
        }
        gSoundEnvelopes[index].level = gSoundEnvelopes[index].step = 255.0 / gSoundEnvelopes[index].count;
        setState8002E224(index, 1);
        if (gSoundEnvelopes[index].count == 1 && (p->voice->state == 0 || MIXGetInput((s32)p->voice) == -904)) {
            a = MIXGetAuxA((s32)p->voice);
            b = MIXGetAuxB((s32)p->voice);
            c = MIXGetAuxC((s32)p->voice);
            d = MIXGetPan((s32)p->voice);
            e = MIXGetSPan((s32)p->voice);
            f = MIXGetFader((s32)p->voice);
            volume = gSoundMasterVolume + gSoundEnvelopeDb[(s32)gSoundEnvelopes[index].level];
            if (volume < -960) {
                volume = -960;
            }
            MIXInitChannel((s32)p->voice, 0, volume, a, b, c, d, e, f);
            if (p->options & 0x3C000000) {
                if (!(p->options & 0x02000000)) {
                    MIXRmtSetVolumes((s32)p->voice, 0, -960, -960, -960, -960, -960, -960, -960, -960);
                }
                AXSetVoiceRmtOn((s32)p->voice, 1);
            } else {
                AXSetVoiceRmtOn((s32)p->voice, 0);
            }
        } else {
            apply8002E224(index);
            if (p->options & 0x3C000000) {
                AXSetVoiceRmtOn((s32)p->voice, 1);
            } else {
                AXSetVoiceRmtOn((s32)p->voice, 0);
            }
            SoundChannel_UpdatePadVolume(index);
        }
        MIXUpdateSettings();
    }
}
#pragma pop
void MIXSetInput(s32, s32);
void SoundChannel_UpdatePadVolume(s32);
/* Sends the level of the envelope, in tenths of a decibel and with the general volume, to the voice. */
static inline void apply8002E498(s32 index) {
    SndChannel *p;
    s32 volume;

    if (SoundChannel_HandleVoice(index, 0) != 0) {
        p = &lbl_80236930[index];
        volume = gSoundMasterVolume + gSoundEnvelopeDb[(s32)gSoundEnvelopes[index].level];
        if (volume < -960) {
            volume = -960;
        }
        MIXSetInput((s32)p->voice, volume);
    }
}
static inline void setState8002E498(s32 index, s32 state) {
    if (index < 55) {
        gSoundEnvelopes[index].state = state;
    }
}
/* One turn of the attack; at its end begins the decay towards the sustained level. */
void SoundEnvelope_UpdateAttack(s32 index) {
    gSoundEnvelopes[index].count--;
    if (gSoundEnvelopes[index].count != 0) {
        gSoundEnvelopes[index].level += gSoundEnvelopes[index].step;
    } else {
        if (gSoundEnvelopes[index].sustain == 15) {
            gSoundEnvelopes[index].count = 1;
            gSoundEnvelopes[index].step = 0.0;
            gSoundEnvelopes[index].level = 255.0;
        } else {
            gSoundEnvelopes[index].count = gSoundEnvelopeTimes[gSoundEnvelopes[index].decay * 4 + 1];
            if (gSoundEnvelopes[index].count == 0) {
                gSoundEnvelopes[index].count = 1;
            }
            gSoundEnvelopes[index].step = -((f64)((15 - gSoundEnvelopes[index].sustain) * 15) / gSoundEnvelopes[index].count);
            gSoundEnvelopes[index].level = 255.0;
        }
        setState8002E498(index, 2);
    }
    apply8002E498(index);
    SoundChannel_UpdatePadVolume(index);
    MIXUpdateSettings();
}
static inline void setState8002E648(s32 index, s32 state) {
    if (index < 55) {
        gSoundEnvelopes[index].state = state;
    }
}
/* Begins the held part of the envelope: 127 keeps the level for ever. */
void SoundEnvelope_StartHold(s32 index) {
    if (SoundChannel_HandleVoice(index, 0) != 0) {
        if (gSoundEnvelopes[index].hold == 127) {
            gSoundEnvelopes[index].count = 0x7FFFFFFF;
            gSoundEnvelopes[index].step = 0.0;
        } else {
            if (gSoundEnvelopes[index].hold == 0) {
                gSoundEnvelopes[index].count = 0;
            } else {
                gSoundEnvelopes[index].count = gSoundEnvelopeTimes[gSoundEnvelopes[index].hold - 1];
            }
            if (gSoundEnvelopes[index].count < 2) {
                gSoundEnvelopes[index].count = 2;
            }
            gSoundEnvelopes[index].step = -(255.0 / gSoundEnvelopes[index].count);
        }
        setState8002E648(index, 3);
    }
}
void MIXSetInput(s32, s32);
void SoundChannel_UpdatePadVolume(s32);
/* Sends the level of the envelope, in tenths of a decibel and with the general volume, to the voice. */
static inline void apply8002E744(s32 index) {
    SndChannel *p;
    s32 volume;

    if (SoundChannel_HandleVoice(index, 0) != 0) {
        p = &lbl_80236930[index];
        volume = gSoundMasterVolume + gSoundEnvelopeDb[(s32)gSoundEnvelopes[index].level];
        if (volume < -960) {
            volume = -960;
        }
        MIXSetInput((s32)p->voice, volume);
    }
}
static inline void setState8002E744(s32 index, s32 state) {
    if (index < 55) {
        gSoundEnvelopes[index].state = state;
    }
}
/* One turn of the held part of the envelope: it stays, or fades until the channel falls silent. */
void SoundEnvelope_UpdateHold(s32 index) {
    if (SoundChannel_HandleVoice(index, 0) != 0) {
        if (gSoundEnvelopes[index].count == 0x7FFFFFFF) {
            SoundChannel_UpdatePadVolume(index);
            apply8002E744(index);
            MIXUpdateSettings();
            return;
        }
        gSoundEnvelopes[index].count--;
        if (gSoundEnvelopes[index].count != 0 && gSoundEnvelopes[index].level + gSoundEnvelopes[index].step > 0.0) {
            gSoundEnvelopes[index].level = gSoundEnvelopes[index].level + gSoundEnvelopes[index].step;
        } else {
            gSoundStopRequests[index] = 1;
            setState8002E744(index, 0);
            gSoundEnvelopes[index].step = 0.0;
            gSoundEnvelopes[index].level = 0.0;
            gSoundEnvelopes[index].count = 0;
        }
        apply8002E744(index);
        SoundChannel_UpdatePadVolume(index);
        MIXUpdateSettings();
    }
}
void MIXSetInput(s32, s32);
void SoundChannel_UpdatePadVolume(s32);
/* Sends the level of the envelope, in tenths of a decibel and with the general volume, to the voice. */
static inline void apply8002E908(s32 index) {
    SndChannel *p;
    s32 volume;

    if (SoundChannel_HandleVoice(index, 0) != 0) {
        p = &lbl_80236930[index];
        volume = gSoundMasterVolume + gSoundEnvelopeDb[(s32)gSoundEnvelopes[index].level];
        if (volume < -960) {
            volume = -960;
        }
        MIXSetInput((s32)p->voice, volume);
    }
}
/* Lets the key go: from here the level falls to silence. */
void SoundEnvelope_StartRelease(s32 index) {
    if (SoundChannel_HandleVoice(index, 0) != 0) {
        if (gSoundEnvelopes[index].release == 0) {
            gSoundEnvelopes[index].count = gSoundEnvelopeTimes[0];
        } else {
            gSoundEnvelopes[index].count = gSoundEnvelopeTimes[gSoundEnvelopes[index].release * 4 - 1];
        }
        if (gSoundEnvelopes[index].count < 16) {
            gSoundEnvelopes[index].count = 16;
        }
        gSoundEnvelopes[index].step = -(255.0 / gSoundEnvelopes[index].count);
        gSoundEnvelopes[index].level += gSoundEnvelopes[index].step;
        if (gSoundEnvelopes[index].level < 0.0) {
            gSoundEnvelopes[index].level = 0.0;
        }
        apply8002E908(index);
        MIXUpdateSettings();
        SoundChannel_UpdatePadVolume(index);
        MIXUpdateSettings();
    }
}
void MIXSetInput(s32, s32);
void SoundChannel_UpdatePadVolume(s32);
/* Sends the level of the envelope, in tenths of a decibel and with the general volume, to the voice. */
static inline void apply8002EA70(s32 index) {
    SndChannel *p;
    s32 volume;

    if (SoundChannel_HandleVoice(index, 0) != 0) {
        p = &lbl_80236930[index];
        volume = gSoundMasterVolume + gSoundEnvelopeDb[(s32)gSoundEnvelopes[index].level];
        if (volume < -960) {
            volume = -960;
        }
        MIXSetInput((s32)p->voice, volume);
    }
}
static inline void setState8002EA70(s32 index, s32 state) {
    if (index < 55) {
        gSoundEnvelopes[index].state = state;
    }
}
/* One turn of the last part of the envelope, after the key is let go; at silence the channel stops. */
void SoundEnvelope_UpdateRelease(s32 index) {
    if (SoundChannel_HandleVoice(index, 0) != 0) {
        gSoundEnvelopes[index].count--;
        if (gSoundEnvelopes[index].count != 0 && gSoundEnvelopes[index].level + gSoundEnvelopes[index].step > 0.0) {
            gSoundEnvelopes[index].level = gSoundEnvelopes[index].level + gSoundEnvelopes[index].step;
        } else {
            setState8002EA70(index, 5);
            gSoundEnvelopes[index].step = 0.0;
            gSoundEnvelopes[index].level = 0.0;
            gSoundEnvelopes[index].count = 0;
        }
        apply8002EA70(index);
        SoundChannel_UpdatePadVolume(index);
        MIXUpdateSettings();
    }
}







void MIXRmtSetFader(s32, s32, s32);
/* Sends the volume of a channel to the speakers of the pads that it uses. */
void SoundChannel_UpdatePadVolume(s32 index) {
    SndChannel *p;
    u32 pads;
    s32 volume;

    if (SoundChannel_HandleVoice(index, 0) == 0) {
        return;
    }
    p = &lbl_80236930[index];
    pads = p->options & 0x3C000000;
    if (pads != 0) {
        volume = gSoundEnvelopeDb[(s32)gSoundEnvelopes[index].level] + (gSoundMasterVolume + p->volume);
        if (volume < -906) {
            volume = -906;
        }
        if (p->id != 0) {
            gSoundPadSpeakers |= pads;
        }
        if (p->options & 0x20000000) {
            MIXRmtSetFader((s32)p->voice, 0, volume);
        }
        if (p->options & 0x10000000) {
            MIXRmtSetFader((s32)p->voice, 1, volume);
        }
        if (p->options & 0x08000000) {
            MIXRmtSetFader((s32)p->voice, 2, volume);
        }
        if (p->options & 0x04000000) {
            MIXRmtSetFader((s32)p->voice, 3, volume);
        }
    }
}

extern s16 gSoundVolumeDb[];
void MIXSetAuxA(s32, s32);
void MIXUpdateSettings(void);
void MIXSetSPan(s32, s32);
void MIXSetPan(s32, s32);
void SoundEngine_PostOrder(s32, s32, s32, s32);
/* Used before the console shuts down or goes back to the menu. */
void Sound_StopAll(void) {
    extern s32 gSoundStopFlags;
    SoundEngine_PostOrder(0x403, 0, 0, 0);
    gSoundStopFlags |= 1;
    SoundEngine_PostOrder(0x400, 0, 0, 0);
}

s32 Sound_GetStopFlags(void) {
    extern s32 gSoundStopFlags;
    return gSoundStopFlags;
}

void Sound_UpdateStop(void) {
    s32 flags = gSoundStopFlags;
    s32 i;
    if (flags & 1) {
        s32 r = SoundLoad_IsBusy();
        r |= KssStream_IsAnyActive();
        r |= KssStream_GetMostQueued();
        r |= SoundEngine_GetMusic(2);
        r |= SoundChannel_IsAnyPlaying();
        if (r == 0) {
            fn_8002BEB0();
            gSoundStopFlags &= ~1;
            SoundLevels_Reset();
        }
    }
    if ((flags & 2) && SoundChannel_IsAnyPlaying() == 0) {
        gSoundStopFlags &= ~2;
        for (i = 0; i < 0x37; i++) {
            SoundChannel_Mute(i);
        }
    }
}

void SoundFx_GetDefaultSetup(s32 *arg0, s32 *arg1, s32 *arg2) {
    *arg1 = 1;
    *arg2 = 0x100;
    arg0[0] = 0x1000;
    arg0[2] = 0x10FF;
    arg0[1] = 0x1048;
    arg0[3] = 0x1090;
    arg0[4] = 0x107F;
    arg0[5] = 0x1000;
    arg0[8] = 0;
    arg0[9] = 0;
    arg0[10] = 0;
    arg0[12] = 0;
    arg0[13] = 0;
    arg0[14] = 0;
}

/* Empty hook: SoundChannel_HandleVoice calls it with (channel, &priority) before clamping the AX voice priority. */
void fn_8002EE34(s32 index, u32 *prio) {

}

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
#pragma push
#pragma use_lmw_stmw on
#pragma function_align 4
/* Turns the lines of a table of bytes round, first byte with last. */
void Sound_SwapByteOrder(u8 *data, s32 width, s32 height) {
    s32 line = 0;
    s32 i;
    u8 byte;

    do {
        for (i = 0; i < width >> 1; i++) {
            byte = data[line + i];
            data[line + i] = data[line + (width - 1 - i)];
            data[line + (width - 1 - i)] = byte;
        }
        line += width;
        height--;
    } while (height > 0);
}
#pragma pop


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

/* Changes one parameter of the effects; the value goes from 0 to 255. */
void SoundFx_SetParameter(s32 parameter, s32 value) {
    switch (parameter) {
    case 0:
        break;
    case 1:
        lbl_8029B420.mix = value / lbl_8031BCD8[0];
        break;
    case 2:
        lbl_8029B420.time = lbl_8031BCDC[0] * value / lbl_8031BCD8[0];
        if (lbl_8029B420.time < lbl_8031BCE0[0]) {
            lbl_8029B420.time = lbl_8031BCE0[0];
        }
        break;
    case 3:
        lbl_8029B420.damping = value / lbl_8031BCD8[0];
        break;
    case 4:
        lbl_8029B420.coloration = value / lbl_8031BCD8[0];
        break;
    case 5:
        lbl_8029B420.crosstalk = value / lbl_8031BCD8[0];
        break;
    case 6:
        lbl_8029B580.baseDelay = value * 10 / 255 + 5;
        break;
    case 7:
        lbl_8029B580.variation = value * 5 / 255;
        break;
    case 8:
        lbl_8029B580.period = value * 9500 / 255 + 500;
        break;
    case 9:
        lbl_8029B62C.delay[2] = lbl_8029B62C.delay[1] = lbl_8029B62C.delay[0] = value * 1490 / 255 + 10;
        break;
    case 10:
        lbl_8029B62C.output[2] = lbl_8029B62C.output[1] = lbl_8029B62C.output[0] = value * 100 / 255;
        break;
    case 11:
        lbl_8029B62C.feedback[2] = lbl_8029B62C.feedback[1] = lbl_8029B62C.feedback[0] = value * 100 / 255;
        break;
    }
}
void SoundFx_SetParameter(s32, s32);
void AXFXReverbHiSettings(FxReverb *);
void AXFXChorusShutdown(FxChorus *);
s32 AXFXChorusInit(FxChorus *);
void AXFXDelaySettings(FxDelay *);
void AXRegisterAuxACallback(void *, void *);
void AXRegisterAuxBCallback(void *, void *);
void AXFXReverbHiCallback(void);
void AXFXChorusCallback(void);
void AXFXDelayCallback(void);
extern s32 gSoundFxMask;
#pragma push
#pragma use_lmw_stmw on
/* Carries out the changes of the effects that were asked for since the last turn. */
void SoundFx_ApplyChanges(void) {
    Pair16 *change = (Pair16 *)gSoundFxChanges;
    s32 i;
    s32 reverb;
    s32 chorus;
    s32 delay;

    delay = 0;
    chorus = 0;
    reverb = 0;
    for (i = 0; i < gSoundFxChangeCount; change++, i++) {
        SoundFx_SetParameter(change->a, change->b);
        switch (change->a) {
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
            reverb = 1;
            break;
        case 6:
        case 7:
        case 8:
            chorus = 1;
            break;
        case 9:
        case 10:
        case 11:
            delay = 1;
            break;
        }
    }
    if (reverb != 0 && (gSoundFxMask & 1)) {
        gSoundFxCurrent = 0;
        gSoundFxUsed = 0;
        AXFXReverbHiSettings(&lbl_8029B420);
    }
    if (chorus != 0 && (gSoundFxMask & 2)) {
        gSoundFxCurrent = 1;
        gSoundFxUsed = 0;
        AXFXChorusShutdown(&lbl_8029B580);
        AXFXChorusInit(&lbl_8029B580);
    }
    if (delay != 0 && (gSoundFxMask & 4)) {
        gSoundFxCurrent = 2;
        gSoundFxUsed = 0;
        AXFXDelaySettings(&lbl_8029B62C);
    }
    gSoundFxChangeCount = 0;
    if (gSoundAuxRequests[0].a != 0) {
        switch (gSoundAuxRequests[0].b) {
        case 0:
            AXRegisterAuxACallback(AXFXReverbHiCallback, &lbl_8029B420);
            break;
        case 1:
            AXRegisterAuxACallback(AXFXChorusCallback, &lbl_8029B580);
            break;
        case 2:
            AXRegisterAuxACallback(AXFXDelayCallback, &lbl_8029B62C);
            break;
        }
        gSoundAuxRequests[0].a = 0;
    }
    if (gSoundAuxRequests[1].a != 0) {
        switch (gSoundAuxRequests[1].b) {
        case 0:
            AXRegisterAuxBCallback(AXFXReverbHiCallback, &lbl_8029B420);
            break;
        case 1:
            AXRegisterAuxBCallback(AXFXChorusCallback, &lbl_8029B580);
            break;
        case 2:
            AXRegisterAuxBCallback(AXFXDelayCallback, &lbl_8029B62C);
            break;
        }
        gSoundAuxRequests[1].a = 0;
    }
}
#pragma pop
s32 Sound_GetChannelOwner(void *);
void MIXSetFader(s32, s32);
static inline s32 mixed8002DE1C(SndVoice *voice) {
    if (voice == NULL) {
        return 0;
    }
    return voice->state;
}
/* Sets the volume of a channel, from 0 to 0x3FFF; a sound for the pads alone stays mute in the console. */
void SoundChannel_SetVolume(s32 index, s32 value) {
    SndChannel *p = &lbl_80236930[index];
    s16 volume;

    if (index >= 55) {
        return;
    }
    if (SoundChannel_HandleVoice(index, 0) == 0) {
        return;
    }
    if (mixed8002DE1C(p->voice) != 0) {
        if (value > 0x3FFF) {
            value = 0x3FFF;
        } else if (value < 0) {
            value = 0;
        }
        volume = gSoundVolumeDb[value >> 6];
        volume += gSoundMasterVolume;
        if (volume < -960) {
            volume = -960;
        }
        if (volume > 0) {
            volume = 0;
        }
        p->volume = volume;
        if ((!(p->options & 0x3C000000) || (p->options & 0x02000000)) && (p->id != 0 || Sound_GetChannelOwner(p) != 0)) {
            MIXSetFader((s32)p->voice, volume);
        } else {
            MIXSetFader((s32)p->voice, gSoundVolumeDb[0]);
        }
    } else {
        MIXSetFader((s32)p->voice, gSoundVolumeDb[0]);
    }
    MIXUpdateSettings();
}




extern s32 lbl_8031ACA8;
extern f32 lbl_8031BD00;
extern f32 lbl_8031BD04;
void SoundDirector_AdjustEffectVolume(void *, s32 *, s32 *);
s32 Sound_IsSurroundMode(void);

void SoundChannel_SetVolume(s32, s32);
#pragma dont_inline on
void SoundChannel_SetPan(s32 index, s32 value) {
    s32 level;
    if (index < 0x37 && SoundChannel_HandleVoice(index, 0) != 0) {
        if (value > 0x2800) {
            value = 0x2800;
        } else if (value < 0) {
            value = 0;
        }
        level = (value << 7) / 10240;
        if (level > 0x7F) {
            level = 0x7F;
        }
        MIXSetPan(*(s32*)(((u8 *)lbl_80236930) + index * 0x254 + 0x248), level);
        MIXUpdateSettings();
    }
}

void SoundChannel_SetSurroundPan(s32 index, s32 value) {
    if (index < 0x37 && SoundChannel_HandleVoice(index, 0) != 0) {
        MIXSetSPan(*(s32*)(((u8 *)lbl_80236930) + index * 0x254 + 0x248), value);
        MIXUpdateSettings();
    }
}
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


s32 SoundSeq_CmdSetWave(void *arg0, u8 **arg1);

extern void fn_8002719C(void *, s32 *);
s32 SoundSeq_CmdSetVolume(void *arg0, u8 **arg1);


s32 SoundSeq_CmdSetPan(void *arg0, u8 **arg1);


s32 SoundSeq_CmdSlidePan(void *arg0, u8 **arg1);


s32 SoundSeq_CmdSlideVolume(void *arg0, u8 **arg1);


s32 SoundSeq_CmdSetEnvelope(void *arg0, u8 **arg1);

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
extern volatile s32 gSoundLoadBusy;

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

/* Stream of the second kind (index 0x800 base layout): fields used while starting a bank phrase. */
typedef struct PhraseStream {
    s32 f0;
    u8 pad4[0x810 - 4];
    s32 phrase;
    s32 volume;
    u8 pad818[4];
    s32 playRate;
    s32 ratio;
    u8 pad824[0x830 - 0x824];
    s32 f830;
    u8 pad834[0x840 - 0x834];
    s32 voiceL;
    s32 voiceR;
    u8 pad848[0x878 - 0x848];
    s32 pending;
    u8 pad87c[0x8AC - 0x87C];
    s32 f8ac;
    s32 f8b0;
    s32 f8b4;
    s32 f8b8;
    s32 f8bc;
    u8 pad8c0[4];
    s32 hRight;
    s32 hLeft;
    u8 pad8cc[0x8D8 - 0x8CC];
    s32 f8d8;
    u8 pad8dc[4];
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
    void *dst[4];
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
void fn_80026780(s32, void *, s32);
void PhraseStream_LoadTableHeader(void *);
s32 *DiscQueue_Get(void);
s32 DiscQueue_CreateRequest(s32 *);
s32 DiscQueue_StartRead(s32 *, s32, s32, s32, void *, char *, s32, s32, s32, s32);
extern void PhraseStream_Update(void *);
extern s32 gPhraseStreamTick;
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


s32 KssStream_GetMostQueued(void);


void fn_800379E4(u32 arg0, s32 arg1);


s32 KssStream_GetPlayingPhrase(u32 arg0);


s32 KssStream_IsActive(u32 arg0);


void KssStream_StartFadeOutAll(s32 arg0, s32 arg1, s32 arg2);


void KssStream_EmptyAllSecondRings(void);


s32 Ring_GetDistance(s32 *, s32 *, s32);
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

M2C_UNK KssStream_QueuePhraseWithEntry(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
void KssStream_QueuePhrase(M2C_UNK arg0, M2C_UNK arg1);


void KssStream_UpdateAll(void);


typedef struct KssStreamBlk { u8 data[0x800]; s32 a; s32 b; } KssStreamBlk;
typedef struct KssStream {
    u8 pad0[0x820];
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
    s32 f8fc; s32 blocks; s32 step;
    u8 pad3b[0x930 - 0x908];
    KssStreamBlk A;
    KssStreamBlk B;
    s32 f1940;
    u8 pad4[0x1960 - 0x1944];
    u32 magic2;
} KssStream;

/* Pending index-sector read of a stream (0x8CC): 1 while the DVD request is still busy; once done, frees it,
   stores the sector into the bank's index table and hands the data on. Inlined into KssStream_StartPhrase. */
typedef struct KssIndexEntry { s32 a; s32 b; } KssIndexEntry;
static inline s32 KssStream_IndexReadBusy(KssStream *s) {
    s32 *DiscQueue_Get(void);
    s32 DiscQueue_GetRequestState(s32 *, s32);
    void DiscQueue_CancelHandle(s32 *, void *);
    void KssStream_LoadIndexHeader(KssStream *, KssIndexEntry *);
    if (DiscQueue_GetRequestState(DiscQueue_Get(), s->indexRead) != 0) return 1;
    DiscQueue_CancelHandle(DiscQueue_Get(), &s->indexRead);
    s->f8cc = 0;
    *(s32 *)(s->f8e8 + s->f8e0 * 8) = s->f8d8;
    KssStream_LoadIndexHeader(s, (KssIndexEntry *)(s->f8e4 + (s->f8e0 << 11)) + s->f8d4);
    return 0;
}

void KssStream_Update(void *arg0);


#pragma auto_inline off
u32 KssStream_StartPhrase(void *arg0);


#pragma dont_inline on
u32 KssStream_UpdateLoad(void *arg0);

#pragma dont_inline reset

#pragma dont_inline on
u32 KssStream_StartVoice(void *arg0);

#pragma dont_inline reset

#pragma auto_inline reset
u32 KssStream_UpdatePlay(void *arg0);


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


#pragma dont_inline on
#pragma use_lmw_stmw on
void KssStream_StartIndexRead(KssStream *s, s32 id);

#pragma use_lmw_stmw reset
#pragma dont_inline reset

s32 KssPhrase_GetBank(s32 phraseId);


s32 KssPhrase_GetLocalIndex(s32 phraseId);


void THPPlayer_RunAudioDecoder(void);
void THPPlayer_RunAudioDecoderOnMemory(u8 *arg0);

__declspec(align(8)) char lbl_80154200[12] = "./SOUND/";
char lbl_8015420C[12] = "./SOUND/";
char lbl_80154218[12] = "voice0.bin";
char lbl_80154224[12] = "voice1.bin";
char lbl_80154230[12] = "voice2.bin";
char lbl_8015423C[12] = "voice3.bin";
char lbl_80154248[12] = "voice4.bin";
char lbl_80154254[12] = "voice5.bin";
char lbl_80154260[12] = "voice6.bin";
char lbl_8015426C[12] = "voice7.bin";
char lbl_80154278[12] = "voice8.bin";
char lbl_80154284[12] = "voice9.bin";
char lbl_80154290[12] = "voice10.bin";
char lbl_8015429C[12] = "voice11.bin";
char lbl_801542A8[12] = "voice12.bin";
char lbl_801542B4[12] = "voice13.bin";
char lbl_801542C0[12] = "voice14.bin";
char lbl_801542CC[12] = "voice15.bin";
char lbl_801542D8[12] = "voice16.bin";
char lbl_801542E4[12] = "voice17.bin";
char lbl_801542F0[12] = "voice18.bin";
char lbl_801542FC[12] = "voice19.bin";
char lbl_80154308[12] = "voice20.bin";
char lbl_80154314[12] = "voice21.bin";
char lbl_80154320[12] = "voice22.bin";
char lbl_8015432C[12] = "voice23.bin";
void *gDefaultVoiceFiles[120] = {
    (void *)&lbl_80154218, 0, 0, 0, 0, (void *)&lbl_80154224, 0, 0, 0, 0, (void *)&lbl_80154230, 0, 0, 0, 0,
    (void *)&lbl_8015423C, 0, 0, 0, 0, (void *)&lbl_80154248, 0, 0, 0, 0, (void *)&lbl_80154254, 0, 0, 0, 0,
    (void *)&lbl_80154260, 0, 0, 0, 0, (void *)&lbl_8015426C, 0, 0, 0, 0, (void *)&lbl_80154278, 0, 0, 0, 0,
    (void *)&lbl_80154284, 0, 0, 0, 0, (void *)&lbl_80154290, 0, 0, 0, 0, (void *)&lbl_8015429C, 0, 0, 0, 0,
    (void *)&lbl_801542A8, 0, 0, 0, 0, (void *)&lbl_801542B4, 0, 0, 0, 0, (void *)&lbl_801542C0, 0, 0, 0, 0,
    (void *)&lbl_801542CC, 0, 0, 0, 0, (void *)&lbl_801542D8, 0, 0, 0, 0, (void *)&lbl_801542E4, 0, 0, 0, 0,
    (void *)&lbl_801542F0, 0, 0, 0, 0, (void *)&lbl_801542FC, 0, 0, 0, 0, (void *)&lbl_80154308, 0, 0, 0, 0,
    (void *)&lbl_80154314, 0, 0, 0, 0, (void *)&lbl_80154320, 0, 0, 0, 0, (void *)&lbl_8015432C, 0, 0, 0, 0
};
char lbl_80154518[16] = "WaveData.bin";
char lbl_80154528[16] = "TrSeData.bin";
char lbl_80154538[12] = "SeData.bin";
VoiceBankDesc gSoundDataFiles[3] = {
    { (void *)&lbl_80154518, 0, 0, 0, 0 },
    { (void *)&lbl_80154528, 0, 0, 0, 0 },
    { (void *)&lbl_80154538, 0, 0, 0, 0 }
};
char lbl_80154580[12] = "strbgm.vas";
char lbl_8015458C[12] = "BGMSTR1.BIN";
char lbl_80154598[12] = "BGMSTR2.BIN";
char lbl_801545A4[12] = "BGMSTR3.BIN";
void *gDefaultStreamFiles[20] = {
    (void *)&lbl_80154580, 0, 0, 0, 0, (void *)&lbl_8015458C, 0, 0, 0, 0, (void *)&lbl_80154598, 0, 0, 0, 0,
    (void *)&lbl_801545A4, 0, 0, 0, 0
};
u8 lbl_80154600[44] = {
    0, 21, 30, 38, 43, 46, 50, 52, 55, 61, 63, 66, 70, 72, 76, 79, 81, 85, 86, 89, 90, 94, 96, 100, 101, 102, 105,
    107, 108, 110, 111, 113, 115, 116, 118, 121, 122, 123, 125, 127, 128, 128, 0, 0
};
u8 lbl_8015462C[516] = {
    0, 0, 2, 96, 3, 0, 3, 64, 3, 128, 3, 152, 3, 176, 3, 200, 3, 224, 4, 0, 4, 32, 4, 64, 4, 96, 4, 128, 4, 160, 4,
    192, 4, 224, 5, 4, 5, 40, 5, 76, 5, 112, 5, 148, 5, 184, 5, 220, 6, 0, 6, 24, 6, 48, 6, 72, 6, 96, 6, 120, 6,
    144, 6, 168, 6, 192, 6, 212, 6, 232, 6, 252, 7, 16, 7, 36, 7, 56, 7, 76, 7, 96, 7, 120, 7, 144, 7, 168, 7, 192,
    7, 216, 7, 240, 8, 8, 8, 32, 8, 44, 8, 56, 8, 68, 8, 80, 8, 92, 8, 104, 8, 116, 8, 128, 8, 148, 8, 168, 8, 188,
    8, 208, 8, 228, 8, 248, 9, 12, 9, 32, 9, 54, 9, 76, 9, 98, 9, 120, 9, 142, 9, 164, 9, 186, 9, 208, 9, 230, 9,
    252, 10, 18, 10, 40, 10, 62, 10, 84, 10, 106, 10, 128, 10, 144, 10, 160, 10, 176, 10, 192, 10, 208, 10, 224, 10,
    240, 11, 0, 11, 16, 11, 32, 11, 48, 11, 64, 11, 80, 11, 96, 11, 112, 11, 128, 11, 140, 11, 152, 11, 164, 11,
    176, 11, 188, 11, 200, 11, 212, 11, 224, 11, 236, 11, 248, 12, 4, 12, 16, 12, 28, 12, 40, 12, 52, 12, 64, 12,
    76, 12, 88, 12, 100, 12, 112, 12, 124, 12, 136, 12, 148, 12, 160, 12, 172, 12, 184, 12, 196, 12, 208, 12, 220,
    12, 232, 12, 244, 13, 0, 13, 8, 13, 16, 13, 24, 13, 32, 13, 40, 13, 48, 13, 56, 13, 64, 13, 72, 13, 80, 13, 88,
    13, 96, 13, 104, 13, 112, 13, 120, 13, 128, 13, 136, 13, 144, 13, 152, 13, 160, 13, 168, 13, 176, 13, 184, 13,
    192, 13, 200, 13, 208, 13, 216, 13, 224, 13, 232, 13, 240, 13, 248, 14, 0, 14, 13, 14, 26, 14, 39, 14, 52, 14,
    65, 14, 78, 14, 91, 14, 104, 14, 117, 14, 130, 14, 143, 14, 156, 14, 169, 14, 182, 14, 195, 14, 208, 14, 221,
    14, 234, 14, 247, 15, 4, 15, 17, 15, 30, 15, 43, 15, 56, 15, 69, 15, 82, 15, 95, 15, 108, 15, 121, 15, 134, 15,
    147, 15, 160, 15, 171, 15, 182, 15, 193, 15, 204, 15, 215, 15, 226, 15, 237, 15, 248, 16, 3, 16, 14, 16, 25, 16,
    36, 16, 47, 16, 58, 16, 69, 16, 80, 16, 91, 16, 102, 16, 113, 16, 124, 16, 135, 16, 146, 16, 157, 16, 168, 16,
    179, 16, 190, 16, 201, 16, 212, 16, 223, 16, 234, 16, 245, 17, 0, 17, 14, 17, 28, 17, 42, 17, 56, 17, 70, 17,
    84, 17, 98, 17, 112, 17, 126, 17, 140, 17, 154, 17, 168, 17, 182, 17, 196, 17, 210, 17, 224, 17, 238, 17, 252,
    18, 10, 18, 24, 18, 38, 18, 52, 18, 66, 18, 80, 18, 94, 18, 108, 18, 122, 18, 136, 18, 150, 18, 164, 18, 178,
    18, 192, 0, 0
};
s32 gSoundPadSpeakers;
s32 gSoundMasterVolume;
s32 gSoundZeroBuffer;
s32 gSoundFxUsed;
s32 gSoundFxCurrent;
s32 gSoundFxMask;
s32 gSoundFxChangeCount;
s32 gSoundVoiceOrderCount;
Pair16 gSoundAuxRequests[2];

