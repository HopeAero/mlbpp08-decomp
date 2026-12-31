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
extern volatile s32 gSoundLoadBusy;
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
extern SndEnvelope gSoundEnvelopes[55];
extern SndChannel lbl_80236930[55];
extern s32 gSoundEnvelopeTimes[];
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


extern s32 gSoundPaused;
extern s32 gSoundTempoBoost;
extern s32 gSoundTempoStep;
extern u32 lbl_8031ACB4;
extern s32 lbl_8031ACB8;
extern s32 gSoundPhraseLevel;
extern s32 gSoundPhraseLevelStep;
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
extern void SoundEnvelope_StartRelease(s32);
void SoundChannel_SetVolume(s32, s32);
static inline s32 fn_8002C7CC_get(s32 i) {
    if (i < 0x37) {
        return ((u8 *)gSoundEnvelopes)[i << 5];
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
#pragma dont_inline on
void SoundChannel_Release(s32 arg0);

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
        orders8002C860[n].time = lbl_8031BCB8;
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
void SoundChannel_Restart(s32 index);

#pragma pop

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
u8 gRemoteSpeakerAlarm[0x30] = {0};
u8 gRemoteSpeakerSamples[0x140] = {0};
Unk8002F15CEntry lbl_8029B9A0[8] = {0};

extern void OSCreateAlarm(void *);
extern s64 OSGetTime(void);
extern void OSSetPeriodicAlarm(void *, s64, s64, void (*)(void));
void RemoteSpeaker_SendSamples(void);
/* Turns the pads' speakers on again and restarts their streaming alarm, if the game opened them. */
void RemoteSpeaker_Resume(void) {
    s32 i;
    if (gRemoteSpeakerOn != 0) {
        memset(gRemoteSpeakerSamples, 0, 0x140);
        OSCreateAlarm(gRemoteSpeakerAlarm);
        OSSetPeriodicAlarm(gRemoteSpeakerAlarm, OSGetTime(), (6666667 * ((*(u32 *)0x800000F8 / 4) / 125000)) / 8000, RemoteSpeaker_SendSamples);
        for (i = 0; i < 4; i++) {
            while (WPADControlSpeaker(i, 1, RemoteSpeaker_StartPlay) == -2) {
                VIWaitForRetrace();
            }
        }
        VIWaitForRetrace();
    }
}

#pragma push
#pragma function_align 4
/* Closes the four voices of the pads' speakers and waits until they are all free. */
void RemoteSpeaker_Pause(void) {
    s32 i;

    if (gRemoteSpeakerOn != 0) {
        for (i = 0; i < 4; i++) {
            while (WPADControlSpeaker(i, 0, RemoteSpeaker_ClearActive) == -2) {
                VIWaitForRetrace();
            }
        }
        while (gRemoteSpeakers[0].active != 0 && gRemoteSpeakers[1].active != 0 && gRemoteSpeakers[2].active != 0 && gRemoteSpeakers[3].active != 0) {
        }
        OSCancelAlarm(gRemoteSpeakerAlarm);
        VIWaitForRetrace();
    }
}
#pragma pop

void fn_8002F15C(void) {
    s32 i;

    if (gRemoteSpeakerOn != 0) {
        memset(gRemoteSpeakerSamples, 0, 0x140);
        OSCreateAlarm(gRemoteSpeakerAlarm);
        OSSetPeriodicAlarm(gRemoteSpeakerAlarm, OSGetTime(), (6666667 * ((*(u32 *)0x800000F8 / 4) / 125000)) / 8000, RemoteSpeaker_SendSamples);
        for (i = 0; i < 4; i++) {
            while (WPADControlSpeaker(i, 1, RemoteSpeaker_StartPlay) == -2) {
                VIWaitForRetrace();
            }
        }
        VIWaitForRetrace();
    }
    for (i = 0; i < 8; i++) {
        lbl_8029B9A0[i].unk0 = 0;
        lbl_8029B9A0[i].unk4 = 0;
        lbl_8029B9A0[i].unk8 = 0;
        lbl_8029B9A0[i].unkC = 0;
        lbl_8029B9A0[i].unk10 = 0;
    }
}

void RemoteSpeaker_Open(void) {
    s32 i;
    if (gRemoteSpeakerOn == 0) {
        gRemoteSpeakerOn = 1;
        memset(gRemoteSpeakerSamples, 0, 0x140);
        OSCreateAlarm(gRemoteSpeakerAlarm);
        OSSetPeriodicAlarm(gRemoteSpeakerAlarm, OSGetTime(), (6666667 * ((*(u32 *)0x800000F8 / 4) / 125000)) / 8000, RemoteSpeaker_SendSamples);
        for (i = 0; i < 4; i++) {
            while (WPADControlSpeaker(i, 1, RemoteSpeaker_StartPlay) == -2) {
                VIWaitForRetrace();
            }
        }
        VIWaitForRetrace();
    }
}

#pragma dont_inline on
void RemoteSpeaker_Close(void) {
    if (gRemoteSpeakerOn == 1) {
        RemoteSpeaker_Pause();
        gRemoteSpeakerOn = 0;
    }
}
#pragma dont_inline reset

#pragma dont_inline on
s32 RemoteSpeaker_IsOpen(void) {
    extern s32 gRemoteSpeakerOn;
    return gRemoteSpeakerOn;
}
#pragma dont_inline reset

#pragma use_lmw_stmw on
void RemoteSpeaker_SendSamples(void) {
    u32 OSDisableInterrupts(void);
    void OSRestoreInterrupts(u32);
    s32 AXRmtGetSamples(s32, void *, s32);
    void AXRmtAdvancePtr(s32);
    void WENCGetEncodeData(void *, s32, void *, s32, void *);
    s32 WPADCanSendStreamData(s32);
    void WPADSendStreamData(s32, void *, s32);
    u8 output[20];
    u8 *var_r30;
    u8 *var_r29;
    u8 *var_r28;
    s32 var_r27;
    s32 var_r26;
    u32 temp_r25;
    s32 temp_r0;
    s32 reset;

    var_r26 = 0;
    var_r30 = gRemoteSpeakerSamples;
    var_r27 = 0;
    var_r28 = gRemoteSpeakerSamples;
    var_r29 = ((u8 *)gRemoteSpeakers);
    do {
        if (AXRmtGetSamples(var_r27, var_r30, 0x28) == 0x28) {
            var_r26 = 1;
            if (M2C_FIELD(var_r29, s32 *, 0x5C) != 0) {
                temp_r25 = OSDisableInterrupts();
                if (WPADCanSendStreamData(var_r27) != 0) {
                    temp_r0 = M2C_FIELD(var_r29, s32 *, 0x80);
                    reset = temp_r0 == 0;
                    if (temp_r0 != 0) {
                        M2C_FIELD(var_r29, s32 *, 0x80) = 0;
                    }
                    WENCGetEncodeData(var_r29 + 0x60, reset, var_r28, 0x28, output);
                    WPADSendStreamData(var_r27, output, 0x14);
                }
                OSRestoreInterrupts(temp_r25);
            }
        }
        var_r27 += 1;
        var_r30 += 0x50;
        var_r29 += 0x88;
        var_r28 += 0x50;
    } while (var_r27 < 4);
    if (var_r26 != 0) {
        AXRmtAdvancePtr(0x28);
    }
}

void RemoteSpeaker_StartPlay(u32 arg0, s32 arg1) {
    if (arg0 < 4U && arg1 == 0) {
        while (WPADControlSpeaker(arg0, 4, RemoteSpeaker_ResetStream) == -2) {
            s32 i;
            for (i = 0; i < 8; i++) {
                VIWaitForRetrace();
            }
        }
    }
}

void RemoteSpeaker_ResetStream(u32 arg0, s32 arg1) {
    if (arg0 >= 4) return;
    if (arg1 != 0) return;
    (gRemoteSpeakers)[arg0].active = 0;
    (gRemoteSpeakers)[arg0].firstPacket = 1;
    (gRemoteSpeakers)[arg0].unk84 = 0;
    memset((gRemoteSpeakers)[arg0].encodeState, 0, 0x20);
}

extern void Sound_SetMasterVolume(s32);
void RemoteSpeaker_ClearActive(u32 arg0, s32 arg1) {
    if (arg0 >= 4) return;
    if (arg1 != 0) return;
    *(s32 *)(((u8 *)gRemoteSpeakers) + arg0 * 0x88 + 0x5C) = 0;
}

void RemoteSpeaker_SetActive(s32 arg0, s32 arg1) {
    if ((u32)arg0 >= 4) return;
    *(s32 *)(((u8 *)gRemoteSpeakers) + arg0 * 0x88 + 0x5C) = arg1;
}

/* Maps the HOME menu fade (up to 960) to the master volume offset; 0 or less is silence. */
void Sound_SetHomeMenuFade(s32 arg0) {
    s32 v = arg0;
    if (v > 0x3C0) v = 0x3C0;
    if (v > 0) v = v / 10 - 0x60;
    else v = -0x3C0;
    Sound_SetMasterVolume(v);
}

#pragma use_lmw_stmw reset

void fn_8002F65C(void) {

}

void Sound_UpdateTick(void) {
    void SoundSeq_UpdateChannels(void);
    void SoundDirector_Update(void);
    u16 sample;
    u8 *record;
    s32 count;
    s32 value;
    s32 phase;
    s32 index;
    s32 difference;
    u16 *entry;
    s32 fraction;
    s32 interpolated;

    if (gSoundPaused == 0 && gSoundTempoStep != 0) {
        value = gSoundTempoBoost + gSoundTempoStep;
        gSoundTempoBoost = value;
        if (value <= 0) {
            gSoundTempoBoost = 0;
            gSoundTempoStep = 0;
        } else if (value >= 0x2000) {
            gSoundTempoBoost = 0x2000;
            gSoundTempoStep = 0;
        }
    }
    if (gSoundPhraseLevelStep != 0) {
        value = gSoundPhraseLevel + gSoundPhraseLevelStep;
        gSoundPhraseLevel = value;
        if (value >= 0x10000) {
            gSoundPhraseLevel = 0;
            gSoundPhraseLevelStep = 0;
        } else if (value <= 0xC000) {
            gSoundPhraseLevel = 0xC000;
        }
    }
    lbl_8031ACB4 += lbl_8031ACB8;
    if (lbl_8031ACB4 > 0xFFFF) {
        lbl_8031ACB4 = 0;
        lbl_8031ACB8 = 0;
    }
    SoundSeq_UpdateChannels();
    record = (u8 *)lbl_80242748;
    for (count = 0; count < 8; count++) {
        if (M2C_FIELD(record, s32 *, 0) != 0) {
            if (M2C_FIELD(record, s16 *, 8) == 0) {
                value = M2C_FIELD(record, s32 *, 0x18) + M2C_FIELD(record, s32 *, 0x20);
                M2C_FIELD(record, s32 *, 0x18) = value;
                if (value > 0x10000) M2C_FIELD(record, s32 *, 0x18) = 0x10000;
            } else {
                phase = M2C_FIELD(record, s32 *, 0x18);
                fraction = (u8)phase;
                index = phase >> 8;
                entry = &lbl_80154FD4[index];
                sample = entry[0];
                difference = entry[1] - sample;
                interpolated = sample + ((difference * fraction) >> 8);
                if ((interpolated * M2C_FIELD(record, s32 *, 0x14) >> 16) < M2C_FIELD(record, s32 *, 0x10)) {
                    value = phase + M2C_FIELD(record, s32 *, 0x20);
                    M2C_FIELD(record, s32 *, 0x18) = value;
                    if (value > 0x10000) M2C_FIELD(record, s32 *, 0x18) = 0x10000;
                } else {
                    value = phase - M2C_FIELD(record, s32 *, 0x1C);
                    M2C_FIELD(record, s32 *, 0x18) = value;
                    if (value < 0) M2C_FIELD(record, s32 *, 0x18) = 0;
                }
            }
            M2C_FIELD(record, s32 *, 0x14) = 0;
        }
        record += 0x24;
    }
    SoundDirector_Update();
}

extern s32 lbl_8031ACA8;
void SoundDirector_AdjustEffectVolume(void *, s32 *, s32 *);
s32 Sound_IsSurroundMode(void);

void SoundChannel_SetVolume(s32, s32);
#pragma dont_inline on
void SoundChannel_SetPan(s32 index, s32 value);


void SoundChannel_SetSurroundPan(s32 index, s32 value);

#pragma dont_inline reset
/* What a sequence needs of its channel on every turn. */
typedef struct SndChannel8002F810 {
    s32 magic;
    u16 index;
    u8 unk6[2];
    s32 id;
    u8 unkC[0xA];
    u16 stop;
    u16 wait;
    u8 unk1A[0xA];
    s32 code;
    u8 unk28[4];
    u32 flags;
    s32 volume;
    u8 unk34[0x1FC];
    s32 owner;
    s32 locked;
    u8 unk238[0x18];
    u32 magicEnd;
} SndChannel8002F810;
struct SndChannel8002F928;
void SoundSeq_UpdateChannel(struct SndChannel8002F928 *);
/* Lets every channel with a sequence go on one step. */
void SoundSeq_UpdateChannels(void) {
    s32 i;

    for (i = 0; i < 55; i++) {
        SndChannel8002F810 *p = &((SndChannel8002F810 *)lbl_80236930)[i];
        if (p->code != 0 && p->magic == 0x5A5A5A5A && p->magicEnd == 0x8A8A8A8A) {
            if (p->locked != 0) {
                p->locked--;
            }
            if (p->owner == 0) {
                if (p->stop != 0 && --p->stop == 0) {
                    SoundChannel_Release(p->index);
                }
                if (p->id != 0) {
                    if (p->wait != 0) {
                        p->wait--;
                    } else if (p->flags & 4) {
                        if (gSoundPaused == 0) {
                            p->volume += gSoundTempoBoost;
                            SoundSeq_UpdateChannel((struct SndChannel8002F928 *)p);
                        }
                    } else {
                        SoundSeq_UpdateChannel((struct SndChannel8002F928 *)p);
                    }
                }
            }
        }
    }
}
/* A value that goes to its target by equal steps. */
typedef struct SndFade8002F928 {
    s32 value;
    s32 target;
    s32 step;
} SndFade8002F928;
/* A value that a sequence moves in a given time. */
typedef struct SndSlide8002F928 {
    s32 value;
    s32 time;
    s32 step;
    s32 end;
} SndSlide8002F928;
typedef struct SndChannel8002F928 {
    u8 unk0[4];
    u16 index;
    u8 unk6[2];
    s32 id;
    u8 unkC[6];
    s16 priority;
    u8 unk14[2];
    s16 state;
    u8 unk18[0x14];
    u32 flags;
    s32 clock;
    s32 tempo;
    u8 unk38[0x18];
    s32 level;
    u8 unk54[0xC];
    s32 strength;
    u8 unk64[0x20];
    s32 loopVolume;
    u8 unk88[0xC];
    s32 loopVolume2;
    u8 unk98[0x28];
    s32 transposeWave;
    s32 tuneWave;
    u8 unkC8[0x10];
    s16 vibratoWait;
    u8 unkDA[6];
    s32 vibrato;
    s32 vibratoDepth;
    u32 vibratoPhase;
    s32 vibratoSpeed;
    u8 unkF0[4];
    s16 bendWait;
    u8 unkF6[4];
    s16 bendTime;
    s32 pitchNow;
    u8 unk100[4];
    s32 bendAt;
    s32 bendStep;
    s32 bendStart;
    s32 bendEnd;
    s32 glide;
    s32 noiseAt;
    s32 noiseIndex;
    s32 noiseSpeed;
    s32 noiseMask;
    s32 fade;
    s32 fadeStep;
    SndSlide8002F928 slides[5];
    SndFade8002F928 fades[5];
    s32 parent;
    u8 unk1C0[0x28];
    s32 distance;
    u8 unk1EC[0x24];
    s32 pitchShift;
    s32 volumeShift;
} SndChannel8002F928;
extern u16 lbl_8015462C[];
extern u16 lbl_80154FD4[258];
void SoundSeq_UpdateSequence(void *);
void SoundSeq_SetVoiceMix(void *, s32 *, s32 *, s32, s32, s32);
/* Value of a table between two of its entries. */
static inline s32 between8002F928(const u16 *table, s32 at) {
    s32 part = at & 0xFF;
    s32 index = at >> 8;
    s32 next = index + 1;
    s32 a = table[index];
    s32 b = table[next];
    s32 rest = b - a;
    return a + ((rest * part) >> 8);
}
static inline s32 wave8002F928(u32 at) {
    s32 part = at & 0xFF;
    s32 a = lbl_80154948[(at >> 8) & 0xFF];
    s32 b = lbl_80154948[((at >> 8) + 1) & 0xFF];
    s32 rest = b - a;
    return a + ((rest * part) >> 8);
}
static inline s32 bend8002F928(SndChannel8002F928 *p, const u16 *table) {
    if (p->bendAt >= 0x10000) {
        return p->bendStart;
    }
    return p->bendEnd + (((p->bendStart - p->bendEnd) * between8002F928(table, p->bendAt)) >> 16);
}
static inline s32 noise8002F928(SndChannel8002F928 *p) {
    s32 index;
    s32 sample;
    s32 next;
    s32 phase;

    if (p->noiseSpeed == 0) {
        return 0;
    }
    phase = p->noiseAt + p->noiseSpeed;
    p->noiseAt = phase;
    if (phase < 0x100) {
        return 0;
    }
    p->noiseAt = (u8)phase;
    index = (p->noiseIndex + 1) & 0x7F;
    p->noiseIndex = index;
    sample = lbl_80154F50[index];
    next = lbl_80154F50[(u8)index + 1];
    sample = (u8)sample | ((u8)next << 8);
    return p->noiseMask & sample;
}
static inline s32 rate8002F928(s32 pitch) {
    if (pitch < 0) {
        pitch = 0;
    }
    if (pitch > 0x4800) {
        pitch = 0x4800;
    }
    return between8002F928(lbl_80154830, pitch);
}
static inline void setPitch8002F928(SndChannel8002F928 *p, s32 pitch) {
    s32 total = pitch + p->tuneWave * 4;

    total += p->transposeWave << 8;
    SoundChannel_SetPitch(p->index, rate8002F928(total) << 4);
}
/* Sounds that make others quieter: notes the loudest of each one, and lowers the volume of this channel when one of them asks for it. */
static inline void duckAll8002F928(SndChannel8002F928 *p, s32 *volume) {
    s32 first;
    s32 kind;
    s32 i;
    s32 id;
    s32 last;
    SndDuck *duck = lbl_80242748;

    for (i = 0; i < 8; duck++, i++) {
        id = p->id;
        if (id != 0) {
            last = duck->last;
            kind = 0;
            first = duck->first;
            if (!(last & 1)) {
                kind = 0;
            }
            if (kind == 0) {
                if (p->parent == 0) {
                    kind = 0;
                }
            }
            if (kind == 0) {
                if (p->parent < first || p->parent > last) {
                    kind = 0;
                }
            }
            if (kind == 0 && (kind & 2)) {
                kind = 2;
            }
            if (id >= first && id <= last) {
                kind = 2;
            }
            if (kind != 0) {
                if (lbl_80242748[i].loudest < *volume && kind == 2) {
                    lbl_80242748[i].loudest = *volume;
                }
                *volume = (*volume * between8002F928(lbl_80154FD4, lbl_80242748[i].volume)) >> 16;
                break;
            }
        }
    }
}
#pragma push
#pragma function_align 4
/* One turn of a channel: its sequence when it is time, and then the pitch and the volume that result from everything. */
void SoundSeq_UpdateChannel(SndChannel8002F928 *p) {
    s32 product;
    s32 part;
    s32 left;
    s32 volume;
    s32 vibrato = 0;
    s32 b;
    s32 right;
    s32 next;
    s32 strength;
    s32 c;
    s32 index;
    s32 level;
    s32 a;
    s32 i;
    s32 d;
    s32 wave;
    s32 pitch;
    s32 rest;

    if (SoundSeq_IsCodeValid(p) == 0) {
        p->id = 0;
        return;
    }
    for (i = 0; i < 5; i++) {
        if (p->fades[i].value != p->fades[i].target) {
            p->fades[i].value += p->fades[i].step;
            if (p->fades[i].step > 0) {
                if (p->fades[i].value >= p->fades[i].target) {
                    p->fades[i].value = p->fades[i].target;
                }
            } else {
                if (p->fades[i].value <= p->fades[i].target) {
                    p->fades[i].value = p->fades[i].target;
                }
            }
        }
    }
    p->clock += p->tempo;
    if (p->clock >= 0x10000) {
        p->clock &= 0xFFFF;
        for (i = 0; i < 5; i++) {
            if (p->slides[i].time != 0) {
                if (--p->slides[i].time != 0) {
                    p->slides[i].value += p->slides[i].step;
                } else {
                    p->slides[i].value = p->slides[i].end;
                }
            }
        }
        SoundSeq_UpdateSequence(p);
    } else {
        if (p->bendTime != 0 && p->bendWait == 0) {
            p->bendAt += p->bendStep;
            if (p->glide != 0) {
                p->pitchNow = bend8002F928(p, lbl_80154B48);
            } else {
                p->pitchNow = bend8002F928(p, lbl_80154D4C);
            }
        }
        if (p->vibrato != 0 && p->vibratoWait == 0) {
            p->vibratoPhase += p->vibratoSpeed;
            wave = wave8002F928(p->vibratoPhase);
            if (p->vibratoDepth < 0x8000) {
                vibrato = (p->vibratoDepth * wave) >> 15;
            } else {
                vibrato = (((p->vibratoDepth & 0x7FFF) + 0x200) * wave) >> 9;
            }
        }
        pitch = p->pitchNow;
        pitch += p->slides[0].value;
        pitch += p->fades[0].value;
        pitch += p->pitchShift;
        pitch += vibrato;
        pitch += noise8002F928(p);
        setPitch8002F928(p, pitch);
    }
    strength = p->strength + p->loopVolume;
    strength += p->loopVolume2;
    level = p->level;
    level += p->slides[1].value * 4;
    if (strength < 0) {
        strength = 0;
    }
    if (strength > 0x7F) {
        strength = 0x7F;
    }
    if (level < 0) {
        level = 0;
    }
    if (level > 0xFF00) {
        level = 0xFF00;
    }
    product = strength * level;
    index = product >> 15;
    part = (product >> 8) & 0xFF;
    next = index + 1;
    a = lbl_8015462C[index];
    b = lbl_8015462C[next];
    rest = b - a;
    volume = a + ((rest * part) >> 8);
    if (p->fades[1].value != 0) {
        volume = (volume * ((p->fades[1].value + 0x10000) >> 8)) >> 8;
        if (volume > 0x1FFF) {
            volume = 0x1FFF;
        }
    }
    if (p->volumeShift != 0) {
        volume = (volume * (p->volumeShift + 0x100)) >> 8;
        if (volume > 0x1FFF) {
            volume = 0x1FFF;
        }
    }
    duckAll8002F928(p, &volume);
    if (gSoundPhraseLevel != 0 && !(p->flags & 0x20)) {
        volume = (volume * between8002F928(lbl_80154FD4, gSoundPhraseLevel)) >> 16;
    }
    if (p->distance != 0) {
        volume = (volume * (0xFFFF - p->distance)) >> 16;
    }
    if (p->fade != 0) {
        p->fade += p->fadeStep;
        if (p->fade >= 0x10000) {
            p->fade = 0;
            p->fadeStep = 0;
        } else if (p->fade <= 0) {
            p->id = 0;
            volume = 0;
            p->priority = 0;
            p->state = 1;
            p->fade = 0;
            p->fadeStep = 0;
        } else {
            volume = (volume * between8002F928(lbl_80154FD4, p->fade)) >> 16;
        }
    }
    ((void (*)(void *, s32 *, s32 *, s32 *, s32 *, s32))SoundSeq_SetVoiceMix)(p, &left, &right, &c, &d, volume);
}
#pragma pop


int abs(int);
#pragma peephole on
void SoundSeq_SetVoiceMix(void *arg0, s32 *arg1, s32 *arg2, s32 arg3, s32 arg4, s32 arg5) {
    f32 fraction;
    s32 phase;
    s32 pan;
    s32 value;
    s32 pitch;
    s32 offset;
    s32 volume;
    u16 forward;
    u16 backward;
    u16 distance;
    u32 magnitude;
    u32 current;
    u32 target;
    s32 folded;
    s32 level;
    s32 step;

    step = M2C_FIELD(arg0, s32 *, 0x1F0);
    offset = 0;
    if (step != 0) {
        current = M2C_FIELD(arg0, u32 *, 0x1E4);
        target = M2C_FIELD(arg0, u32 *, 0x1EC);
        if (target != current) {
            forward = target - current;
            backward = current - target;
            distance = backward;
            if (forward < backward) distance = forward;
            magnitude = Abs8002FFF8(distance);
            if (magnitude < (u32)step) step = magnitude;
            if (forward < backward) {
                M2C_FIELD(arg0, u32 *, 0x1E4) += step;
            } else {
                M2C_FIELD(arg0, u32 *, 0x1E4) -= step;
            }
            M2C_FIELD(arg0, u32 *, 0x1E4) = (u16)M2C_FIELD(arg0, u32 *, 0x1E4);
        }
    }
    if (lbl_8031ACA8 != 0) {
        pitch = 0x1400;
    } else {
        pitch = M2C_FIELD(arg0, s32 *, 0x68);
        pitch += M2C_FIELD(arg0, s32 *, 0x150);
        pitch += M2C_FIELD(arg0, s32 *, 0x198) >> 1;
        pitch += M2C_FIELD(arg0, s32 *, 0x218) >> 1;
        pitch += M2C_FIELD(arg0, s32 *, 0x7C);
    }
    if (lbl_8031ACA8 == 0) {
        current = M2C_FIELD(arg0, u32 *, 0x1E4);
        fraction = (f32)(s32)(current & 0x3FFF) / 16384.0f;
        offset = current & 0xFFFF;
        phase = offset / 16384;
        switch (phase) {
        case 0: offset = -(s32)(5120.0f * fraction); break;
        case 1: offset = (s32)(5120.0f * fraction) - 0x1400; break;
        case 2: offset = (s32)(5120.0f * fraction); break;
        case 3: offset = 0x1400 - (s32)(5120.0f * fraction); break;
        }
    }
    pitch += offset;
    if (Sound_IsSurroundMode() != 0) {
        folded = (u16)M2C_FIELD(arg0, u32 *, 0x1E4);
        if (folded >= 0x8000) folded = 0x10000 - folded;
        level = (u8)((u32)(0x8000 - folded) >> 8);
        if (level > 0x7F) level = 0x7F;
    } else {
        level = 0x7F;
    }
    value = arg5 * 2;
    *arg2 = value;
    *arg1 = value;
    *arg2 = 0x3FFF;
    SoundDirector_AdjustEffectVolume(arg0, arg1, arg2);
    if (*arg2 < *arg1) {
        *arg1 = *arg2;
        pitch = 0x2800 - pitch;
    }
    SoundChannel_SetVolume(M2C_FIELD(arg0, u16 *, 4), *arg1);
    SoundChannel_SetPan(M2C_FIELD(arg0, u16 *, 4), pitch);
    if (Sound_IsSurroundMode() != 0) {
        if ((M2C_FIELD(arg0, s32 *, 0x1CC) >> 8) != 0x14) level = 0;
        level += M2C_FIELD(arg0, s32 *, 0x1A4);
        SoundChannel_SetSurroundPan(M2C_FIELD(arg0, u16 *, 4), level + M2C_FIELD(arg0, s32 *, 0x21C));
    } else {
        SoundChannel_SetSurroundPan(M2C_FIELD(arg0, u16 *, 4), 0x7F);
    }
    volume = M2C_FIELD(arg0, s32 *, 0x23C);
    volume += M2C_FIELD(arg0, s32 *, 0x170);
    volume += M2C_FIELD(arg0, s32 *, 0x1B0);
    volume += M2C_FIELD(arg0, s32 *, 0x220);
    if (volume > 0x7F) volume = 0x7F;
    else if (volume < 0) volume = 0;
    SoundChannel_SetLowPass(M2C_FIELD(arg0, u16 *, 4), M2C_FIELD(arg0, s16 *, 0x238) & 1, volume);
}
/* The values of a channel that a sequence moves little by little. */
typedef struct SndChannel800302FC {
    u8 unk0[8];
    s32 id;
    u8 unkC[0x28];
    s32 tempo;
    s32 tempoStep;
    s32 tempoTime;
    s32 tempoTarget;
    s16 wait;
    u8 unk46[0xA];
    s32 level;
    s32 levelTime;
    s32 levelStep;
    u8 unk5C[0xC];
    s32 pan;
    s32 panTime;
    s32 panStep;
    u8 unk74[0x158];
    s32 surround;
    s32 surroundTime;
    s32 surroundStep;
} SndChannel800302FC;
void SoundSeq_PlayNextNote(void *);
void SoundSeq_UpdatePitch(Unk800309B4 *);
/* One turn of a sequence: its commands, and one step of the tempo, the level, the pan and the surround. */
void SoundSeq_UpdateSequence(void *arg0) {
    SndChannel800302FC *p = arg0;

    if (SoundSeq_IsCodeValid(p) == 0) {
        p->id = 0;
        return;
    }
    if (--p->wait == 0) {
        SoundSeq_PlayNextNote(p);
    } else {
        SoundSeq_UpdatePitch((Unk800309B4 *)p);
    }
    if (SoundSeq_IsCodeValid(p) == 0) {
        p->id = 0;
        return;
    }
    if (p->tempoTime != 0 && --p->tempoTime != 0) {
        p->tempo += p->tempoStep;
        if (p->tempo > 0xFF00) {
            p->tempo = 0xFF00;
        }
        if (p->tempo < 0x100) {
            p->tempo = 0x100;
        }
    }
    if (p->levelTime != 0 && --p->levelTime != 0) {
        p->level += p->levelStep;
        if (p->level > 0xFF00) {
            p->level = 0xFF00;
        }
        if (p->level < 0) {
            p->level = 0;
        }
    }
    if (p->panTime != 0 && --p->panTime != 0) {
        p->pan += p->panStep;
    }
    if (p->surroundTime != 0 && --p->surroundTime != 0) {
        p->surround += p->surroundStep;
    }
}


extern s32 SoundFile_GetDataSize(s32 arg0);
s32 SoundSeq_IsCodeValid(void *arg0) {
    Obj80030470 *obj = (Obj80030470 *)arg0;
    u8 *start;
    u8 *end;

    if ((s32)obj->code == 0) {
        return 0;
    }
    switch (SoundEngine_GetSoundType(obj->id)) {
    default:
        return 0;
    case 2:
        if (lbl_802418B8[0].ptr == 0) {
            return 0;
        }
        start = *(u8 **)(lbl_802418B8[0].ptr + 0xC);
        if (start == 0) {
            return 0;
        }
        end = start + (SoundFile_GetDataSize(2) << 11);
        if (start > obj->code || end < obj->code) {
            return 0;
        }
        return 1;
    case 3:
    case 4:
        start = gSoundHeapBuffer;
        end = start + 0x50040;
        if (start > obj->code || end < obj->code) {
            return 0;
        }
        return 1;
    }
}
s32 SoundSeq_RunCommand(u32, u8 *, void *);
void SoundSeq_SetWave(void *, u8, s32);
/* What a note needs of its channel. */
typedef struct SndChannel80030570 {
    u8 unk0[4];
    u16 index;
    u8 unk6[2];
    s32 id;
    u8 unkC[8];
    u16 changed;
    u16 state;
    u8 unk18[4];
    u16 release;
    u8 unk1E[6];
    u8 *volatile code;
    u8 unk28[0xC];
    s32 tempo;
    u8 unk38[0xC];
    s16 wait;
    s16 length;
    s16 gatePart;
    s16 gate;
    s16 velocity;
    s16 note;
    u8 unk50[0x10];
    s32 strength;
    u8 unk64[0x24];
    s32 loopPitch;
    u8 unk8C[0xC];
    s32 loopPitch2;
    u8 unk9C[0x20];
    s32 pitch;
    s32 transposeWave;
    s32 tuneWave;
    s32 transpose;
    s32 tune;
    u8 unkD0[8];
    s16 vibratoWait;
    s16 vibratoWaitNew;
    s16 vibratoIn;
    s16 vibratoInNew;
    u8 unkE0[4];
    s32 vibratoDepth;
    s32 vibratoPhase;
    u8 unkEC[8];
    s16 bendWait;
    s16 bendWaitNew;
    s16 bendTimeNew;
    s16 bendTime;
    s32 pitchNow;
    s32 bendFrom;
    s32 bendAt;
    s32 bendStep;
    s32 bendStart;
    s32 bendEnd;
    s32 glide;
} SndChannel80030570;
extern u16 lbl_80154830[74];
static inline u8 peekCommand80030570(const SndChannel80030570 *p) {
    return *p->code;
}
/* Reads the sequence of a channel up to its next note and starts it. */
void SoundSeq_PlayNextNote(void *arg0) {
    s32 note;
    u8 *code;
    u8 byte;
    s32 sample, nextSample, delta;
    s32 fraction;
    s32 step;
    s32 fresh;
    s32 before;
    s32 pitch;
    u32 key;
    s32 next;
    SndChannel80030570 *p = arg0;

    if (SoundSeq_IsCodeValid(p) == 0) {
        p->id = 0;
        return;
    }
    code = p->code;
    if (code == NULL) {
        return;
    }
    if (p->index >= 55) {
        return;
    }
    if (p->gate == 0) {
        fresh = 0;
    } else {
        fresh = 1;
        if (p->state != 0) {
            p->state = 0;
            SoundChannel_Release(p->index);
        }
    }
    if (SoundSeq_IsCodeValid(p) == 0) {
        p->id = 0;
    }
    while ((byte = *code++) >= 0xB0) {
        if (SoundSeq_RunCommand(byte, (u8 *)p, &code) != 0) {
            p->code = code;
            if (SoundSeq_IsCodeValid(p) == 0) {
                p->id = 0;
            }
            return;
        }
    }
    if (byte < 0x68) {
        p->note = byte;
    } else {
        p->note = byte - 0x68;
    }
    if (p->note >= 72) {
        if (p->note == 103) {
            p->note = *code++;
        }
        SoundSeq_SetWave(p, 0, p->note);
        p->note = 48;
    }
    before = p->pitch;
    p->pitch = (p->note + p->transpose) << 8;
    p->pitch += p->tune;
    p->pitch += p->loopPitch;
    p->pitch += p->loopPitch2;
    if (p->pitch >= 0x6000) {
        p->pitch -= 0x6000;
    }
    if (byte < 0x68) {
        p->length = *code++;
    }
    p->wait = p->length;
    byte = *code++;
    if (byte < 0x80) {
        p->velocity = byte;
        byte = *code++;
    }
    p->gate = p->velocity;
    if (p->gate == 0) {
        p->gatePart = 0;
    } else {
        p->gatePart = (p->wait * p->gate) >> 7;
        if (p->gatePart == 0) {
            p->gatePart = 1;
        }
    }
    p->strength = byte & 0x7F;
    p->code = code;
    if (SoundSeq_IsCodeValid(p) == 0) {
        p->id = 0;
        return;
    }
    p->vibratoWait = p->vibratoWaitNew;
    p->vibratoIn = p->vibratoInNew;
    p->vibratoPhase = 0;
    p->vibratoDepth = 0;
    p->pitchNow = p->pitch;
    p->bendTime = p->bendTimeNew;
    if (p->bendTime != 0) {
        p->bendWait = p->bendWaitNew;
        p->bendAt = 0;
        if (p->glide == 0) {
            p->bendStart = p->pitch;
            p->bendEnd = p->pitch + p->bendFrom;
            p->pitchNow = p->bendEnd;
            if (p->bendTime != 0) {
                step = 0x10000 / ((p->bendTime << 16) / p->tempo);
            } else {
                step = 0;
            }
            p->bendStep = step;
        } else {
            p->bendEnd = before;
            p->bendStart = p->pitch;
            p->pitchNow = before;
            p->bendStep = (p->bendTime << 16) >> 8;
        }
    }
    pitch = p->pitchNow;
    pitch += p->tuneWave << 2;
    pitch += p->transposeWave << 8;
    if (pitch < 0) {
        pitch = 0;
    }
    if (pitch > 0x4800) {
        pitch = 0x4800;
    }
    key = pitch >> 8;
    next = key + 1;
    fraction = pitch & 0xFF;
    sample = lbl_80154830[key];
    nextSample = lbl_80154830[next];
    delta = nextSample - sample;
    SoundChannel_SetPitch(p->index, (sample + ((delta * fraction) >> 8)) * 16);
    if (fresh) {
        if (p->changed != 0) {
            SoundEnvelope_SetRelease(p->index, p->release);
            p->changed--;
        }
        SoundChannel_Restart(p->index);
    }
    if (peekCommand80030570(p) == 0xE4 && p->bendTime == 0) {
        p->code++;
        p->bendWait = *p->code++;
        p->bendTime = *p->code++;
        note = *p->code++;
        note += p->transpose;
        note <<= 8;
        note += p->tune;
        note += p->loopPitch;
        note += p->loopPitch2;
        p->bendEnd = p->pitch;
        p->bendAt = 0;
        p->bendStart = note;
        if (p->bendTime != 0) {
            step = 0x10000 / ((p->bendTime << 16) / p->tempo);
        } else {
            step = 0;
        }
        p->bendStep = step;
    }
}


#pragma inline_depth(0)
void SoundSeq_UpdatePitch(Unk800309B4 *arg0) {
    M2C_UNK SoundChannel_SetPitch(s32, u32);
    s32 sample, nextSample, delta;
    s32 fraction, nextIndex;
    s16 countdown, delay, active;
    s32 phase, index, base, value, step, amplitude, wave;
    s32 noise, sum, volume;
    u32 angle;
    u32 tableIndex;
    s32 vibrato = 0;

    if (SoundSeq_IsCodeValid(arg0) == 0) {
        arg0->id = 0;
        return;
    }
    if (arg0->gate != 0 &&
        arg0->wait == 1 &&
        arg0->release < 0x18U) {
        SoundEnvelope_SetRelease(arg0->index, 0x18);
        arg0->changed++;
    }
    countdown = arg0->gatePart;
    if (countdown != 0) {
        countdown--;
        arg0->gatePart = countdown;
        if (countdown == 0) SoundChannel_Release(arg0->index);
    }
    active = arg0->bendTime;
    if (active != 0) {
        delay = arg0->bendWait;
        if (delay != 0) {
            arg0->bendWait = delay - 1;
        } else {
            arg0->bendAt += arg0->bendStep;
            phase = arg0->bendAt;
            if (arg0->glide != 0) {
                if (phase >= 0x10000) {
                    value = arg0->bendStart;
                } else {
                    nextIndex = (phase >> 8) + 1;
                    fraction = phase & 0xFF;
                    sample = lbl_80154B48[phase >> 8];
                    nextSample = lbl_80154B48[nextIndex];
                    delta = nextSample - sample;
                    base = arg0->bendEnd;
                    value = base + (((arg0->bendStart - base) *
                        (sample + ((delta * fraction) >> 8))) >> 16);
                }
                arg0->pitchNow = value;
            } else {
                active--;
                arg0->bendTime = active;
                if (active == 0) arg0->bendAt = 0x10000;
                phase = arg0->bendAt;
                if (phase >= 0x10000) {
                    value = arg0->bendStart;
                } else {
                    nextIndex = (phase >> 8) + 1;
                    fraction = phase & 0xFF;
                    sample = lbl_80154D4C[phase >> 8];
                    nextSample = lbl_80154D4C[nextIndex];
                    delta = nextSample - sample;
                    base = arg0->bendEnd;
                    value = base + (((arg0->bendStart - base) *
                        (sample + ((delta * fraction) >> 8))) >> 16);
                }
                arg0->pitchNow = value;
            }
        }
    }
    step = arg0->vibrato;
    if (step != 0) {
        delay = arg0->vibratoWait;
        if (delay != 0) {
            arg0->vibratoWait = delay - 1;
        } else {
            countdown = arg0->vibratoIn;
            if (countdown != 0) {
                arg0->vibratoIn--;
                arg0->vibratoDepth += arg0->vibratoStep;
            } else {
                arg0->vibratoDepth = step;
            }
            amplitude = arg0->vibratoDepth;
            arg0->vibratoPhase += arg0->vibratoSpeed;
            angle = arg0->vibratoPhase;
            index = angle >> 8;
            nextSample = lbl_80154948[(index + 1) & 0xFF];
            base = lbl_80154948[index & 0xFF];
            wave = nextSample - base;
            wave *= (u8)angle;
            wave = base + (wave >> 8);
            if (amplitude < 0x8000) {
                vibrato = (amplitude * wave) >> 15;
            } else {
                vibrato = (((amplitude & 0x7FFF) + 0x200) * wave) >> 9;
            }
        }
    }
    sum = arg0->pitchNow;
    sum += arg0->unk130;
    sum += arg0->unk180;
    sum += arg0->pitchShift;
    sum += vibrato;
    step = arg0->noiseSpeed;
    if (step == 0) {
        noise = 0;
    } else {
        phase = arg0->noiseAt + step;
        arg0->noiseAt = phase;
        if (phase < 0x100) {
            noise = 0;
        } else {
            arg0->noiseAt = (u8)phase;
            index = (arg0->noiseIndex + 1) & 0x7F;
            arg0->noiseIndex = index;
            sample = lbl_80154F50[index];
            nextSample = lbl_80154F50[(u8)index + 1];
            sample = (u8)sample | ((u8)nextSample << 8);
            noise = arg0->noiseMask & sample;
        }
    }
    sum += noise;
    value = arg0->tuneWave;
    volume = sum + (value << 2);
    volume += arg0->transposeWave << 8;
    if (volume < 0) volume = 0;
    if (volume > 0x4800) volume = 0x4800;
    tableIndex = volume >> 8;
    nextIndex = tableIndex + 1;
    fraction = volume & 0xFF;
    sample = lbl_80154830[tableIndex];
    nextSample = lbl_80154830[nextIndex];
    delta = nextSample - sample;
    SoundChannel_SetPitch(arg0->index,
        (sample + ((delta * fraction) >> 8)) * 16);
}

#pragma use_lmw_stmw on
void SoundSeq_StopAllExcept(s32 arg0) {
    u8 *p = ((u8 *)lbl_80236930);
    s32 i = 0;
    do {
        if (*(s32 *)(p + 0x230) == 0 && !(*(u32 *)(p + 0x2C) & arg0) && *(s32 *)(p + 8) != 0) {
            SoundChannel_SetVolume(*(u16 *)(p + 4), 0);
            SoundChannel_Release(*(u16 *)(p + 4));
            *(s32 *)(p + 8) = 0;
            *(s32 *)(p + 0x50) = 0;
            *(s16 *)(p + 0x12) = 0;
            *(s16 *)(p + 0x16) = 3;
        }
        i++;
        p += 0x254;
    } while (i < 0x37);
}
#pragma use_lmw_stmw reset

#pragma inline_depth(smart)
/* Who drives the channel: 0 the sequencer, 1 a stereo stream, 2 a KSS stream. */
s32 Sound_GetChannelOwner(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x230);
}

void Sound_SetChannelOwner(s32 arg0, s32 arg1) {
    u8 *p;
    if (arg0 < 0x37) {
        p = ((u8 *)lbl_80236930) + arg0 * 0x254;
        if (p != NULL && *(u32 *)p == 0x5A5A5A5A && *(u32 *)(p + 0x250) == 0x8A8A8A8A) {
            *(s32 *)(p + 0x230) = arg1;
        }
    }
}

#pragma dont_inline on
s32 Sound_CalcLerp(s32 arg0, s32 arg1, s32 arg2) {
    arg1 -= arg0;
    return arg0 + ((arg1 * (u8)arg2) >> 8);
}
#pragma dont_inline reset
typedef struct SndChannel80030E3C {
    u8 unk0[4];
    u16 index;
    u8 unk6[6];
    s16 volume;
    u8 unkE[2];
    u16 wave;
    u8 unk12[0xA];
    s16 release;
    u8 unk1E[2];
    u16 bank;
    u8 unk22[6];
    s32 address;
    u8 unk2C[0x3C];
    s32 pan;
    u8 unk6C[0xC];
    s32 fixedPan;
    u8 unk7C[0x44];
    s32 transpose;
    s32 tune;
} SndChannel80030E3C;
/* One key of the drum set: its wave, pitch, envelope and place. */
typedef struct DrumKey80030E3C {
    u8 wave;
    s8 transpose;
    s8 tune;
    u8 attack;
    u8 decay;
    u8 hold;
    u8 sustain;
    u8 release;
    u8 pan;
    u8 unk9[3];
} DrumKey80030E3C;
void fn_80027170(void);
struct SndChannel80030F68;
struct SndChannel80031104;
void SoundSeq_SetInstrumentWave(struct SndChannel80030F68 *, s32, s32, s32);
void SoundSeq_SetPlainWave(struct SndChannel80031104 *, s32, s32);
static inline s32 key80030E3C(s32 note) {
    return note - 72;
}
/* Chooses the wave of a channel: directly or through a key of the drum set. */
void SoundSeq_SetWave(void *arg0, u8 wave, s32 note) {
    SndChannel80030E3C *p = arg0;
    s32 number;
    DrumKey80030E3C *keys = NULL;
    s32 bank;

    if (note != 0) {
        keys = lbl_8023EC10->waves;
        if (keys == NULL) {
            return;
        }
        if (lbl_8023EC10->count <= key80030E3C(note)) {
            return;
        }
        wave = keys[key80030E3C(note)].wave;
    }
    p->wave = wave;
    number = wave;
    bank = 0;
    if ((s32)wave >= 128) {
        number = wave - 128;
        ((void (*)(void *))fn_80027170)(p);
        bank = p->bank;
    }
    if (lbl_8023EC20[bank].kind == 0) {
        return;
    }
    if (lbl_8023EC20[bank].kind == 1) {
        SoundSeq_SetInstrumentWave((struct SndChannel80030F68 *)p, bank, number, note);
    } else {
        SoundSeq_SetPlainWave((struct SndChannel80031104 *)p, bank, number);
    }
    if (p->volume == 0 && p->fixedPan == 0) {
        if (keys != NULL) {
            p->pan = keys[ key80030E3C(note) ].pan << 8;
        } else {
            p->pan = 0x1400;
        }
    }
}
typedef struct SndChannel80030F68 {
    u8 unk0[4];
    u16 index;
    u8 unk6[6];
    s16 volume;
    u8 unkE[2];
    u16 wave;
    u8 unk12[0xA];
    s16 release;
    u8 unk1E[2];
    u16 bank;
    u8 unk22[6];
    s32 address;
    u8 unk2C[0x3C];
    s32 pan;
    u8 unk6C[0xC];
    s32 fixedPan;
    u8 unk7C[0x44];
    s32 transpose;
    s32 tune;
} SndChannel80030F68;
/* The envelope and the pitch of a wave, as the engine wants them. */
typedef struct WaveSetup80030F68 {
    s32 unk0;
    s32 address;
    s32 transpose;
    s32 tune;
    s32 attack;
    s32 decay;
    s32 sustain;
    s32 hold;
    s32 release;
} WaveSetup80030F68;
/* A wave with its pitch and its envelope. */
typedef struct WaveRecord80030F68 {
    s32 address;
    s8 transpose;
    s8 tune;
    u8 attack;
    u8 decay;
    u8 hold;
    u8 sustain;
    u8 release;
    u8 unkB;
} WaveRecord80030F68;
/* One key of the drum set: its wave, pitch, envelope and place. */
typedef struct DrumKey80030F68 {
    u8 wave;
    s8 transpose;
    s8 tune;
    u8 attack;
    u8 decay;
    u8 hold;
    u8 sustain;
    u8 release;
    u8 pan;
    u8 unk9[3];
} DrumKey80030F68;
void fn_8002716C(void);
/* Gives a channel a wave of a bank with envelopes; a drum key brings its own. */
void SoundSeq_SetInstrumentWave(SndChannel80030F68 *p, s32 bank, s32 wave, s32 note) {
    WaveSetup80030F68 setup;
    s32 mode;

    if (lbl_8023EC20[bank].count <= wave) {
        return;
    }
    if (lbl_8023E940[bank] == 0) {
        return;
    }
    setup.address = ((WaveRecord80030F68 *)lbl_8023EC20[bank].waves)[wave].address;
    setup.address += lbl_8023E940[bank];
    if (note != 0) {
        DrumKey80030F68 *key = &((DrumKey80030F68 *)lbl_8023EC10->waves)[note - 72];
        setup.transpose = key->transpose;
        setup.tune = key->tune;
        setup.attack = key->attack;
        setup.decay = key->decay;
        setup.sustain = key->sustain;
        setup.hold = key->hold;
        setup.release = key->release;
        mode = 0;
    } else {
        WaveRecord80030F68 *record = &((WaveRecord80030F68 *)lbl_8023EC20[bank].waves)[wave];
        setup.transpose = record->transpose;
        setup.tune = record->tune;
        setup.attack = record->attack;
        setup.decay = record->decay;
        setup.sustain = record->sustain;
        setup.hold = record->hold;
        setup.release = record->release;
        mode = 1;
    }
    ((void (*)(void *, s32, WaveSetup80030F68 *))fn_8002716C)(p, mode, &setup);
    p->transpose = setup.transpose;
    p->tune = setup.tune;
    p->release = setup.release;
    p->address = setup.address;
    SoundChannel_SetWave(p->index, bank, wave);
    SoundEnvelope_SetAttackDecaySustain(p->index, setup.attack, setup.decay, setup.sustain);
    SoundEnvelope_SetHoldRelease(p->index, setup.hold, setup.release);
}
typedef struct SndChannel80031104 {
    u8 unk0[4];
    u16 index;
    u8 unk6[6];
    s16 volume;
    u8 unkE[2];
    u16 wave;
    u8 unk12[0xA];
    s16 release;
    u8 unk1E[2];
    u16 bank;
    u8 unk22[6];
    s32 address;
    u8 unk2C[0x3C];
    s32 pan;
    u8 unk6C[0xC];
    s32 fixedPan;
    u8 unk7C[0x44];
    s32 transpose;
    s32 tune;
} SndChannel80031104;
/* The envelope and the pitch of a wave, as the engine wants them. */
typedef struct WaveSetup80031104 {
    s32 unk0;
    s32 address;
    s32 transpose;
    s32 tune;
    s32 attack;
    s32 decay;
    s32 sustain;
    s32 hold;
    s32 release;
} WaveSetup80031104;
void fn_8002716C(void);
/* Gives a channel a wave of a plain bank, with the usual envelope. */
void SoundSeq_SetPlainWave(SndChannel80031104 *p, s32 bank, s32 wave) {
    WaveSetup80031104 setup;

    if (lbl_8023EC20[bank].count <= wave) {
        return;
    }
    if (lbl_8023E940[bank] == 0) {
        return;
    }
    setup.address = ((s32 *)lbl_8023EC20[bank].waves)[wave];
    setup.address += lbl_8023E940[bank];
    setup.transpose = 0;
    setup.tune = 0;
    setup.attack = 127;
    setup.decay = 0;
    setup.sustain = 0;
    setup.hold = 0;
    setup.release = 31;
    ((void (*)(void *, s32, WaveSetup80031104 *))fn_8002716C)(p, 2, &setup);
    p->transpose = setup.transpose;
    p->tune = setup.tune;
    p->release = setup.release;
    p->address = setup.address;
    SoundChannel_SetWave(p->index, bank, wave);
    SoundEnvelope_SetAttackDecaySustain(p->index, setup.attack, setup.decay, setup.sustain);
    SoundEnvelope_SetHoldRelease(p->index, setup.hold, setup.release);
}




typedef s32 (*SeqCommand)(void *channel, u8 *volatile *code);
extern const SeqCommand gSoundSeqCommands[];
s32 SoundSeq_CmdInvalid(void *arg0, void *code);
/* Runs one command of a sequence: the ones from 0xB0 on have a function each; a wrong one ends the channel. */
s32 SoundSeq_RunCommand(u32 command, u8 *channel, void *code) {
    u8 index = command - 0xB0;

    if (index >= 0x50) {
        *(s16 *)(channel + 0x16) = 0x10;
        *(s16 *)(channel + 0x12) = 0;
        *(s32 *)(channel + 8) = 0;
        return 1;
    }
    return gSoundSeqCommands[index](channel, code);
}
/* A command that does not exist: ends the channel. */
s32 SoundSeq_CmdInvalid(void *arg0, void *code) {
    u8 *channel = (u8 *)arg0;

    *(s16 *)(channel + 0x16) = 0x10;
    *(s16 *)(channel + 0x12) = 0;
    *(s32 *)(channel + 8) = 0;
    return 1;
}

s32 SoundSeq_CmdRest(void *arg0, u8 *volatile *arg1) {
    SoundChannel_SetVolume(M2C_FIELD(arg0, u16 *, 4), 0);
    M2C_FIELD(arg0, s16 *, 0x16) = 1;
    M2C_FIELD(arg0, s16 *, 0x44) = *(*arg1)++;
    M2C_FIELD(arg0, s16 *, 0x4A) = 1;
    if (M2C_FIELD(arg0, s16 *, 0x44) > 1) {
        M2C_FIELD(arg0, s16 *, 0x16) = 1;
    }
    return 1;
}

s32 SoundSeq_CmdSetLengthAndGate(u8* arg0, u8 *volatile *arg1) {
    *(s16*)(arg0 + 0x44) = *(*arg1)++;
    *(s16*)(arg0 + 0x4A) = *(*arg1)++;
    if (*(s16*)(arg0 + 0x4A) == 0) {
        *(s16*)(arg0 + 0x48) = 0;
    } else {
        *(s16*)(arg0 + 0x48) = (*(s16*)(arg0 + 0x4A) * *(s16*)(arg0 + 0x44)) >> 7;
        if (*(s16*)(arg0 + 0x48) == 0) {
            *(s16*)(arg0 + 0x48) = 1;
        }
    }
    return 1;
}

/* A command with three values that this player does not use: steps over them. */
s32 SoundSeq_CmdSkipThree(void *arg0, u8 *volatile *code) {
    (*code)++;
    (*code)++;
    (*code)++;
    return 0;
}
extern void SoundSeq_SetWave(void *, u8, s32);
extern void fn_80027198(void *, s32 *);
s32 SoundSeq_CmdSetTempo(void *arg0, u8 *volatile *arg1) {
    s32 sp8;
    sp8 = *(*arg1)++;
    fn_80027198(arg0, &sp8);
    M2C_FIELD(arg0, s32 *, 0x34) = sp8 << 8;
    return 0;
}

s32 SoundSeq_CmdSlideTempo(void *arg0, u8 *volatile *arg1) {
    s32 delta;
    M2C_FIELD(arg0, s32 *, 0x3C) = *(*arg1)++;
    M2C_FIELD(arg0, s32 *, 0x40) = *(*arg1)++ << 8;
    delta = M2C_FIELD(arg0, s32 *, 0x40) - M2C_FIELD(arg0, s32 *, 0x34);
    if (delta > 0x7F00) {
        delta = 0x7F00;
    }
    if (delta < -0x7F00) {
        delta = -0x7F00;
    }
    delta /= M2C_FIELD(arg0, s32 *, 0x3C);
    if (delta > 0x7F0) {
        delta = 0x7F0;
    }
    if (delta < -0x7F0) {
        delta = -0x7F0;
    }
    M2C_FIELD(arg0, s32 *, 0x38) = delta;
    return 0;
}

s32 SoundSeq_CmdSetWave(void *arg0, u8 *volatile *arg1) {
    extern void SoundSeq_SetWave(void *, u8, s32);
    if (M2C_FIELD(arg0, s16 *, 0xC) != 0) {
        s32 val = M2C_FIELD(arg0, s16 *, 0xC) * 0x50;
        if (val < 0) {
            val = 0;
        }
        if (val > 0x2800) {
            val = 0x2800;
        }
        M2C_FIELD(arg0, s32 *, 0x68) = val;
        M2C_FIELD(arg0, s32 *, 0x6C) = 0;
    }
    if (M2C_FIELD(arg0, u16 *, 0x10) != **arg1 && M2C_FIELD(arg0, s16 *, 0x4A) != 0) {
        SoundChannel_Release(M2C_FIELD(arg0, u16 *, 0x4));
    }
    SoundSeq_SetWave(arg0, *(*arg1)++, 0);
    return 0;
}
extern void fn_8002719C(void *, s32 *);
s32 SoundSeq_CmdSetVolume(void *arg0, u8 *volatile *arg1) {
    s32 sp8;
    sp8 = *(*arg1)++;
    fn_8002719C(arg0, &sp8);
    if (M2C_FIELD(arg0, s16 *, 0xE) != 0) {
        M2C_FIELD(arg0, s32 *, 0x50) = sp8 * M2C_FIELD(arg0, s16 *, 0xE);
    } else {
        M2C_FIELD(arg0, s32 *, 0x50) = sp8 << 8;
    }
    M2C_FIELD(arg0, s32 *, 0x54) = 0;
    return 0;
}

s32 SoundSeq_CmdSetPan(void *arg0, u8 *volatile *arg1) {
    s32 sp8;
    M2C_FIELD(arg0, s32 *, 0x78) = (**arg1 >> 7) & 1;
    sp8 = (*(*arg1)++ & 0x7F) << 8;
    fn_800271A0(arg0, &sp8);
    M2C_FIELD(arg0, s32 *, 0x68) = sp8;
    M2C_FIELD(arg0, s32 *, 0x6C) = 0;
    return 0;
}
/* Volume and wave: the two commands one after the other. */
s32 SoundSeq_CmdSetVolumeWave(void *arg0, u8 *volatile *arg1) {
    SoundSeq_CmdSetVolume(arg0, arg1);
    SoundSeq_CmdSetWave(arg0, arg1);
    return 0;
}
/* Volume, wave and pan: the three commands one after the other. */
s32 SoundSeq_CmdSetVolumeWavePan(void *arg0, u8 *volatile *arg1) {
    SoundSeq_CmdSetVolume(arg0, arg1);
    SoundSeq_CmdSetWave(arg0, arg1);
    SoundSeq_CmdSetPan(arg0, arg1);
    return 0;
}



s32 SoundSeq_CmdSlidePan(void *arg0, u8 *volatile *arg1) {
    s32 delta;
    M2C_FIELD(arg0, s32 *, 0x6C) = *(*arg1)++;
    M2C_FIELD(arg0, s32 *, 0x74) = (*(*arg1)++ & 0x7F) << 8;
    delta = M2C_FIELD(arg0, s32 *, 0x74) - M2C_FIELD(arg0, s32 *, 0x68);
    delta /= M2C_FIELD(arg0, s32 *, 0x6C);
    if (delta > 0x7F0) {
        delta = 0x7F0;
    }
    if (delta < -0x7F0) {
        delta = -0x7F0;
    }
    M2C_FIELD(arg0, s32 *, 0x70) = delta;
    return 0;
}

s32 SoundSeq_CmdSlideVolume(void *arg0, u8 *volatile *arg1) {
    s32 div;
    s32 delta;
    M2C_FIELD(arg0, s32 *, 0x54) = *(*arg1)++;
    M2C_FIELD(arg0, s32 *, 0x5C) = *(*arg1)++ << 8;
    delta = M2C_FIELD(arg0, s32 *, 0x5C) - M2C_FIELD(arg0, s32 *, 0x50);
    div = M2C_FIELD(arg0, s32 *, 0x54) != 0 ? M2C_FIELD(arg0, s32 *, 0x54) : 1;
    delta /= div;
    if (delta > 0x7F0) {
        delta = 0x7F0;
    }
    if (delta < -0x7F0) {
        delta = -0x7F0;
    }
    M2C_FIELD(arg0, s32 *, 0x58) = delta;
    return 0;
}

s32 SoundSeq_CmdSetEnvelope(void *arg0, u8 *volatile *arg1) {
    s16 a = *(*arg1)++;
    u8 b = *(*arg1)++;
    SoundEnvelope_SetAttackDecaySustain(M2C_FIELD(arg0, u16 *, 4), a & 0xFF, (b >> 4) & 0xF, b & 0xF);
    return 0;
}
extern void SoundEnvelope_SetHold(s32, s32);
s32 SoundSeq_CmdSetHold(void *arg0, u8 *volatile *arg1) {
    u8 val = *(*arg1)++;
    SoundEnvelope_SetHold(M2C_FIELD(arg0, u16 *, 4), val);
    return 0;
}

s32 SoundSeq_CmdSetRelease(void *arg0, u8 *volatile *arg1) {
    s32 val = *(*arg1)++ & 0x1F;
    M2C_FIELD(arg0, s16 *, 0x1C) = val;
    SoundEnvelope_SetRelease(M2C_FIELD(arg0, u16 *, 4), val);
    return 0;
}

s32 SoundSeq_CmdSlideSurround(void *arg0, u8 *volatile *arg1) {
    s32 delta;
    s32 div;
    M2C_FIELD(arg0, s32 *, 0x1D0) = *(*arg1)++;
    M2C_FIELD(arg0, s32 *, 0x1D8) = (*(*arg1)++ & 0x7F) << 8;
    delta = M2C_FIELD(arg0, s32 *, 0x1D8) - M2C_FIELD(arg0, s32 *, 0x1CC);
    div = M2C_FIELD(arg0, s32 *, 0x1D0) != 0 ? M2C_FIELD(arg0, s32 *, 0x1D0) : 1;
    delta /= div;
    if (delta > 0x7F0) {
        delta = 0x7F0;
    }
    if (delta < -0x7F0) {
        delta = -0x7F0;
    }
    M2C_FIELD(arg0, s32 *, 0x1D4) = delta;
    if (M2C_FIELD(arg0, s32 *, 0x1D0) == 0) {
        M2C_FIELD(arg0, s32 *, 0x1CC) = M2C_FIELD(arg0, s32 *, 0x1D8);
    }
    return 0;
}

/* Keeps the first value of the command and steps over the other two. */
s32 fn_80031A40(void *arg0, u8 *volatile *code) {
    M2C_FIELD(arg0, s32 *, 0x228) = *(*code)++;
    (*code)++;
    (*code)++;
    return 0;
}
extern void fn_80027180(void *, u8, u8, u8, u8);
s32 fn_80031A68(void *arg0, u8 *volatile *arg1) {
    u8 a, b, c;
    a = *(*arg1)++;
    b = *(*arg1)++;
    c = *(*arg1)++;
    fn_80027180(arg0, a, b, c, a);
    return 0;
}
extern void fn_8002717C(void *, u8, u8, u8, u8);
s32 fn_80031AB8(void *arg0, u8 *volatile *arg1) {
    u8 a, b, c;
    a = *(*arg1)++;
    b = *(*arg1)++;
    c = *(*arg1)++;
    fn_8002717C(arg0, a, b, c, a);
    return 0;
}

s32 SoundSeq_CmdSetTranspose(void* arg0, u8 *volatile *arg1) {
    M2C_FIELD(arg0, s32*, 0xC8) = (s8)*(*arg1)++;
    return 0;
}

s32 SoundSeq_CmdSetTune(void* arg0, u8 *volatile *arg1) {
    M2C_FIELD(arg0, s32*, 0xCC) = (s8)*(*arg1)++ * 4;
    return 0;
}

s32 SoundSeq_CmdSetVibrato(void *arg0, u8 *volatile *arg1) {
    u8 *p = *arg1;
    s32 v;
    M2C_FIELD(arg0, s16 *, 0xDA) = p[0];
    *arg1 = p + 2;
    v = p[1];
    if (v == 0xFF) {
        M2C_FIELD(arg0, s32 *, 0xEC) = 0x2000;
    } else {
        M2C_FIELD(arg0, s32 *, 0xEC) = v << 5;
    }
    M2C_FIELD(arg0, s32 *, 0xE0) = *(*arg1)++ << 8;
    if (M2C_FIELD(arg0, s16 *, 0xDA) > 0x200) {
        M2C_FIELD(arg0, s16 *, 0xDE) = M2C_FIELD(arg0, s16 *, 0xDA) - 0x200;
        M2C_FIELD(arg0, s32 *, 0xF0) = M2C_FIELD(arg0, s32 *, 0xE0) / M2C_FIELD(arg0, s16 *, 0xDE);
        M2C_FIELD(arg0, s16 *, 0xDA) = 0;
    }
    return 0;
}

s32 SoundSeq_CmdSetVibratoRamp(void *arg0, u8 *volatile *arg1) {
    M2C_FIELD(arg0, s16 *, 0xDE) = *(*arg1)++;
    if (M2C_FIELD(arg0, s16 *, 0xDE) != 0) {
        M2C_FIELD(arg0, s32 *, 0xF0) = M2C_FIELD(arg0, s32 *, 0xE0) / M2C_FIELD(arg0, s16 *, 0xDE);
    }
    return 0;
}

s32 SoundSeq_CmdSetNoise(void *arg0, u8 *volatile *arg1) {
    M2C_FIELD(arg0, s32 *, 0x120) = *(*arg1)++;
    M2C_FIELD(arg0, s32 *, 0x124) = *(*arg1)++ << 8;
    M2C_FIELD(arg0, s32 *, 0x124) += *(*arg1)++;
    M2C_FIELD(arg0, s32 *, 0x118) = 0;
    M2C_FIELD(arg0, s32 *, 0x11C) = 0;
    return 0;
}

s32 SoundSeq_CmdSetBend(void *arg0, u8 *volatile *arg1) {
    M2C_FIELD(arg0, s32 *, 0x114) = 0;
    M2C_FIELD(arg0, s16 *, 0xF6) = *(*arg1)++;
    M2C_FIELD(arg0, s16 *, 0xF8) = *(*arg1)++;
    M2C_FIELD(arg0, s32 *, 0x100) = (s8)*(*arg1)++ << 8;
    return 0;
}

s32 SoundSeq_CmdSetGlide(void *arg0, u8 *volatile *arg1) {
    M2C_FIELD(arg0, s16 *, 0xF6) = 0;
    M2C_FIELD(arg0, s16 *, 0xF8) = *(*arg1)++;
    if (M2C_FIELD(arg0, s16 *, 0xF8) == 0) {
        M2C_FIELD(arg0, s32 *, 0x114) = 0;
    } else {
        M2C_FIELD(arg0, s32 *, 0x114) = 1;
    }
    return 0;
}

s32 SoundSeq_CmdStartLoop(void *arg0, u8 *volatile *arg1) {
    M2C_FIELD(arg0, u8 **, 0x8C) = *arg1;
    M2C_FIELD(arg0, s16 *, 0x80) = 0;
    M2C_FIELD(arg0, s32 *, 0x84) = 0;
    M2C_FIELD(arg0, s32 *, 0x88) = 0;
    return 0;
}
/* What the loops of a sequence need of a channel. */
typedef struct SndChannel80031D00 {
    u8 unk0[8];
    s32 id;
    u8 unkC[6];
    s16 priority;
    u8 unk14[2];
    s16 state;
    u8 unk18[0x68];
    s16 loopCount;
    u8 unk82[2];
    s32 loopVolume;
    s32 loopPitch;
    u8 *loopStart;
} SndChannel80031D00;
/* End of a loop: goes back to its start, a little louder and higher each time, or leaves it. */
s32 SoundSeq_CmdEndLoop(SndChannel80031D00 *p, u8 *volatile *code) {
    s32 times;
    u8 *start;

    p->loopCount++;
    times = *(*code)++;
    if (p->loopCount != times || times == 0) {
        p->loopVolume += (s8)*(*code)++;
        p->loopPitch += (s8)*(*code)++ * 8;
        start = p->loopStart;
        if (start == NULL) {
            p->state = 16;
            p->priority = 0;
            p->id = 0;
            return 1;
        }
        *code = start;
    } else {
        p->loopPitch = 0;
        p->loopVolume = 0;
        (*code)++;
        (*code)++;
    }
    return 0;
}


s32 SoundSeq_CmdStartLoop2(void *arg0, u8 *volatile *arg1) {
    M2C_FIELD(arg0, s32 *, 0x9C) = (s32)*arg1;
    M2C_FIELD(arg0, s16 *, 0x90) = 0;
    M2C_FIELD(arg0, s32 *, 0x94) = 0;
    M2C_FIELD(arg0, s32 *, 0x98) = 0;
    return 0;
}
/* What the loops of a sequence need of a channel. */
typedef struct SndChannel80031DF0 {
    u8 unk0[8];
    s32 id;
    u8 unkC[6];
    s16 priority;
    u8 unk14[2];
    s16 state;
    u8 unk18[0x78];
    s16 loopCount;
    u8 unk92[2];
    s32 loopVolume;
    s32 loopPitch;
    u8 *loopStart;
} SndChannel80031DF0;
/* End of the second loop: goes back to its start, a little louder and higher each time, or leaves it. */
s32 SoundSeq_CmdEndLoop2(SndChannel80031DF0 *p, u8 *volatile *code) {
    s32 times;
    u8 *start;

    p->loopCount++;
    times = *(*code)++;
    if (p->loopCount != times || times == 0) {
        p->loopVolume += (s8)*(*code)++;
        p->loopPitch += (s8)*(*code)++ * 8;
        start = p->loopStart;
        if (start == NULL) {
            p->state = 16;
            p->priority = 0;
            p->id = 0;
            return 1;
        }
        *code = start;
    } else {
        p->loopPitch = 0;
        p->loopVolume = 0;
        (*code)++;
        (*code)++;
    }
    return 0;
}


s32 SoundSeq_CmdSetRepeatPoint(void *arg0, u8 *volatile *arg1) {
    M2C_FIELD(arg0, s32 *, 0xAC) = (s32)*arg1;
    return 0;
}

s32 SoundSeq_CmdRepeat(void *arg0, u8 *volatile *arg1) {
    s32 v = M2C_FIELD(arg0, s32 *, 0xAC);
    if (v == 0) {
        M2C_FIELD(arg0, s16 *, 0x16) = 0x10;
        M2C_FIELD(arg0, s16 *, 0x12) = 0;
        M2C_FIELD(arg0, s32 *, 0x8) = 0;
        return 1;
    }
    *arg1 = (u8 *)v;
    return 0;
}

s32 SoundSeq_CmdSetReplayPoint(void *arg0, u8 *volatile *arg1) {
    M2C_FIELD(arg0, s32 *, 0xB4) = (s32)*arg1;
    M2C_FIELD(arg0, s16 *, 0xB0) = 0;
    return 0;
}

s32 SoundSeq_CmdReplay(void *arg0, u8 *volatile *arg1) {
    switch (M2C_FIELD(arg0, s16 *, 0xB0)) {
    case 0:
        M2C_FIELD(arg0, s16 *, 0xB0) += 1;
        break;
    case 1:
        M2C_FIELD(arg0, s16 *, 0xB0) += 1;
        M2C_FIELD(arg0, s32 *, 0xB8) = (s32)*arg1;
        *arg1 = (u8 *)M2C_FIELD(arg0, s32 *, 0xB4);
        break;
    case 2:
        M2C_FIELD(arg0, s16 *, 0xB0) -= 1;
        *arg1 = (u8 *)M2C_FIELD(arg0, s32 *, 0xB8);
        break;
    }
    return 0;
}

s32 fn_80031F7C(void *arg0, u8 *volatile *arg1) {
    M2C_FIELD(arg0, s16 *, 0x1E) = *(*arg1)++;
    return 0;
}

extern void SoundFx_RequestChange(u16, u8, u8, u8, u8);

s32 SoundSeq_CmdRequestFxChange(void *arg0, u8 *volatile *arg1) {
    u8 a, b, c;
    a = *(*arg1)++;
    b = *(*arg1)++;
    c = *(*arg1)++;
    SoundFx_RequestChange(M2C_FIELD(arg0, u16 *, 4), a, b, c, a);
    return 0;
}

s32 SoundSeq_CmdRequestAuxEffect(void *arg0, u8 *volatile *arg1) {
    u8 a = *(*arg1)++;
    u8 *q = (*arg1)++;
    SoundFx_RequestAuxEffect(a, *q, q);
    return 0;
}

#pragma dont_inline on
s32 SoundSeq_CmdSetAux(void *arg0, u8 *volatile *arg1) {
    switch (*(*arg1)++) {
    case 0:
        SoundChannel_SetAuxA(M2C_FIELD(arg0, u16 *, 4), *(*arg1)++);
        (*arg1)++;
        break;
    case 1:
        SoundChannel_SetAuxB(M2C_FIELD(arg0, u16 *, 4), *(*arg1)++);
        (*arg1)++;
        break;
    }
    return 0;
}
#pragma dont_inline reset
s32 SoundSeq_CmdIgnore(void) { return 0; }

extern void fn_80027184(void *, s32 *);
extern void SoundSeq_PlayFromGroup(void *, s32, s32);
s32 SoundSeq_CmdPlayRandom(void *arg0, u8 *volatile *arg1) {
    s32 sp8;
    u8 c;
    u8 b = *(*arg1)++;
    sp8 = b;
    sp8 = b + (*(u16 *)((u8 *)arg0 + 0x22) << 8);
    fn_80027184(arg0, &sp8);
    c = *(*arg1)++;
    SoundSeq_PlayFromGroup(arg0, sp8, 0xFF - c);
    return 0;
}
typedef struct SndChannel8003214C {
    u8 unk0[8];
    s32 id;
    u8 unkC[0x16];
    u16 bank;
} SndChannel8003214C;
extern u16 lbl_80154018[];
extern u16 lbl_8031A1B0;
extern s32 lbl_8031AC94;
s32 fn_80027190(void *, u16 **, s32 *, s32 *, s32);
#pragma push
/* Command 250: starts another sound. */
s32 SoundSeq_CmdPlaySound(SndChannel8003214C *p, u8 *volatile *code) {
    s32 sound;
    s32 count;
    u16 *table;
    s32 owned;
    s32 bank;

    sound = *(*code)++;
    sound += p->bank << 8;
    count = lbl_8031A1B0;
    table = lbl_80154018;
    owned = fn_80027190(p, &table, &count, &sound, 250);
    if (lbl_8031AC94 >= 48) {
        return 0;
    }
    if (sound >= count) {
        return 0;
    }
    lbl_80240B68[lbl_8031AC94].kind = 0;
    lbl_80240B68[lbl_8031AC94].id = table[sound];
    lbl_80240B68[lbl_8031AC94].a = 0;
    lbl_80240B68[lbl_8031AC94].b = 0;
    lbl_80240B68[lbl_8031AC94].c = 0;
    if (owned != 0) {
        lbl_80240B68[lbl_8031AC94].owner = p->id;
    } else {
        lbl_80240B68[lbl_8031AC94].owner = 0;
    }
    lbl_8031AC94++;
    return 0;
}
#pragma pop
typedef struct SndChannel80032248 {
    u8 unk0[8];
    s32 id;
    u8 unkC[0x16];
    u16 bank;
} SndChannel80032248;
extern u16 lbl_80154018[];
extern u16 lbl_8031A1B0;
extern s32 lbl_8031AC94;
s32 fn_80027190(void *, u16 **, s32 *, s32 *, s32);
#pragma push
/* Command 251: stops another sound, fading it out. */
s32 SoundSeq_CmdStopSound(SndChannel80032248 *p, u8 *volatile *code) {
    s32 sound;
    s32 count;
    u16 *table;
    s32 owned;
    u8 time;
    s32 bank;

    sound = *(*code)++;
    sound += p->bank << 8;
    time = *(*code)++;
    count = lbl_8031A1B0;
    table = lbl_80154018;
    owned = fn_80027190(p, &table, &count, &sound, 251);
    if (lbl_8031AC94 >= 48) {
        return 0;
    }
    if (sound >= count) {
        return 0;
    }
    lbl_80240B68[lbl_8031AC94].kind = 1;
    lbl_80240B68[lbl_8031AC94].id = table[sound];
    if (time == 0) {
        lbl_80240B68[lbl_8031AC94].a = 4000;
    } else {
        lbl_80240B68[lbl_8031AC94].a = time * 10;
    }
    lbl_80240B68[lbl_8031AC94].b = 0;
    lbl_80240B68[lbl_8031AC94].c = 0;
    if (owned != 0) {
        lbl_80240B68[lbl_8031AC94].owner = p->id;
    } else {
        lbl_80240B68[lbl_8031AC94].owner = 0;
    }
    lbl_8031AC94++;
    return 0;
}
#pragma pop
typedef struct SndChannel80032380 {
    u8 unk0[8];
    s32 id;
    u8 unkC[0x16];
    u16 bank;
} SndChannel80032380;
extern u16 lbl_80154018[];
extern u16 lbl_8031A1B0;
extern s32 lbl_8031AC94;
s32 fn_80027190(void *, u16 **, s32 *, s32 *, s32);
#pragma push
/* Command 252: slides the pitch of another sound. */
s32 SoundSeq_CmdSlideSoundPitch(SndChannel80032380 *p, u8 *volatile *code) {
    s32 sound;
    s32 count;
    u16 *table;
    s32 owned;
    s32 bank;

    sound = *(*code)++;
    sound += p->bank << 8;
    count = lbl_8031A1B0;
    table = lbl_80154018;
    owned = fn_80027190(p, &table, &count, &sound, 252);
    if (lbl_8031AC94 >= 48) {
        return 0;
    }
    if (sound >= count) {
        return 0;
    }
    lbl_80240B68[lbl_8031AC94].kind = 2;
    lbl_80240B68[lbl_8031AC94].id = table[sound];
    lbl_80240B68[lbl_8031AC94].a = *(*code)++;
    lbl_80240B68[lbl_8031AC94].b = (s8)*(*code)++ << 8;
    lbl_80240B68[lbl_8031AC94].c = 0;
    if (owned != 0) {
        lbl_80240B68[lbl_8031AC94].owner = p->id;
    } else {
        lbl_80240B68[lbl_8031AC94].owner = 0;
    }
    lbl_8031AC94++;
    return 0;
}
#pragma pop
typedef struct SndChannel800324B0 {
    u8 unk0[8];
    s32 id;
    u8 unkC[0x16];
    u16 bank;
} SndChannel800324B0;
extern u16 lbl_80154018[];
extern u16 lbl_8031A1B0;
extern s32 lbl_8031AC94;
s32 fn_80027190(void *, u16 **, s32 *, s32 *, s32);
#pragma push
/* Command 253: slides the volume of another sound. */
s32 SoundSeq_CmdSlideSoundVolume(SndChannel800324B0 *p, u8 *volatile *code) {
    s32 sound;
    s32 count;
    u16 *table;
    s32 owned;
    s32 bank;

    sound = *(*code)++;
    sound += p->bank << 8;
    count = lbl_8031A1B0;
    table = lbl_80154018;
    owned = fn_80027190(p, &table, &count, &sound, 253);
    if (lbl_8031AC94 >= 48) {
        return 0;
    }
    if (sound >= count) {
        return 0;
    }
    lbl_80240B68[lbl_8031AC94].kind = 3;
    lbl_80240B68[lbl_8031AC94].id = table[sound];
    lbl_80240B68[lbl_8031AC94].a = *(*code)++;
    lbl_80240B68[lbl_8031AC94].b = (s8)*(*code)++ << 8;
    lbl_80240B68[lbl_8031AC94].c = 0;
    if (owned != 0) {
        lbl_80240B68[lbl_8031AC94].owner = p->id;
    } else {
        lbl_80240B68[lbl_8031AC94].owner = 0;
    }
    lbl_8031AC94++;
    return 0;
}
#pragma pop
typedef struct SndChannel800325E0 {
    u8 unk0[8];
    s32 id;
    u8 unkC[0x16];
    u16 bank;
} SndChannel800325E0;
extern u16 lbl_80154018[];
extern u16 lbl_8031A1B0;
extern s32 lbl_8031AC94;
s32 fn_80027190(void *, u16 **, s32 *, s32 *, s32);
#pragma push
/* Command 254: slides the pan of another sound. */
s32 SoundSeq_CmdSlideSoundPan(SndChannel800325E0 *p, u8 *volatile *code) {
    s32 sound;
    s32 count;
    u16 *table;
    s32 owned;
    s32 bank;

    sound = *(*code)++;
    sound += p->bank << 8;
    count = lbl_8031A1B0;
    table = lbl_80154018;
    owned = fn_80027190(p, &table, &count, &sound, 254);
    if (lbl_8031AC94 >= 48) {
        return 0;
    }
    if (sound >= count) {
        return 0;
    }
    lbl_80240B68[lbl_8031AC94].kind = 4;
    lbl_80240B68[lbl_8031AC94].id = table[sound];
    lbl_80240B68[lbl_8031AC94].a = *(*code)++;
    lbl_80240B68[lbl_8031AC94].b = (s8)*(*code)++ << 7;
    lbl_80240B68[lbl_8031AC94].c = 0;
    if (owned != 0) {
        lbl_80240B68[lbl_8031AC94].owner = p->id;
    } else {
        lbl_80240B68[lbl_8031AC94].owner = 0;
    }
    lbl_8031AC94++;
    return 0;
}
#pragma pop
extern u8 lbl_801548C4[];
extern s32 lbl_8031AC90;
extern s32 lbl_8031ACA0;
typedef struct SndChannel80032710 {
    u8 unk0[0x64];
    s32 volumeShift;
    u8 unk68[0x14];
    s32 panShift;
    u8 unk80[0x50];
    s32 pitchShift;
} SndChannel80032710;
static inline s32 frame80032710(void) { return lbl_8031ACA0; }
static inline s32 around80032710(s32 value, s32 range) {
    while (value > range) {
        value >>= 1;
    }
    value -= range >> 1;
    return value;
}
#pragma push
#pragma opt_lifetimes off
/* Moves the volume, the pitch or the pan of a channel at random, so that a repeated sound is never the same. */
s32 SoundSeq_CmdRandomize(SndChannel80032710 *p, u8 *volatile *code) {
    s32 seed;
    s32 range;
    s32 kind;
    s32 value;
    s32 i;

    kind = *(*code)++;
    range = *(*code)++;
    seed = lbl_8031AC90;
    i = seed & 0x7F;
    seed++;
    lbl_8031AC90 = seed;
    value = lbl_801548C4[i] << 8;
    value += lbl_801548C4[(i + 1) & 0x7F] << 8;
    value = ((value + ((u32)frame80032710() >> 1)) + (lbl_801548C4[(i + 1) & 0x7F] + (seed >> 7)));

    switch (kind) {
    case 1:
        range *= 2;
        p->volumeShift = around80032710(value & 0xFF, range);
        break;
    case 0:
        range <<= 8;
        p->pitchShift = around80032710((value >> 3) & 0x3FFF, range);
        break;
    case 2:
        range *= 80;
        p->panShift = around80032710(value & 0x27FF, range);
        break;
    }
    return 0;
}

#pragma pop







s32 SoundSeq_CmdAddPriority(void *arg0, u8 *volatile *arg1) {
    s32 v = *(*arg1)++;
    if (v > 0x80) {
        v -= 0x100;
    }
    v += *(u16 *)((u8 *)arg0 + 0x12);
    if (v > 0xFF) {
        v = 0xFF;
    }
    if (v < 0) {
        v = 0;
    }
    *(u16 *)((u8 *)arg0 + 0x12) = (u8)v;
    return 0;
}

s32 SoundSeq_CmdRequestFxChange_8003285C(void *arg0, u8 *volatile *arg1) {
    u8 a, b, c;
    a = *(*arg1)++;
    b = *(*arg1)++;
    c = *(*arg1)++;
    SoundFx_RequestChange(M2C_FIELD(arg0, u16 *, 4), a, b, c, a);
    return 0;
}

s32 fn_800328B0(void *arg0, u8 *volatile *arg1) {
    u8 *p = *arg1;
    M2C_FIELD(arg0, s32 *, 0x20C) = *p;
    *arg1 = p + 2;
    return 0;
}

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

u16 lbl_80154830[74] = {
    256, 271, 287, 304, 323, 342, 362, 384, 406, 431, 456, 483, 512, 542, 575, 609, 645, 683, 724, 767, 813, 861,
    912, 967, 1024, 1085, 1149, 1218, 1290, 1367, 1448, 1534, 1625, 1722, 1825, 1933, 2048, 2170, 2299, 2435, 2580,
    2734, 2896, 3069, 3251, 3444, 3649, 3866, 4096, 4340, 4598, 4870, 5161, 5468, 5793, 6137, 6502, 6889, 7299,
    7732, 8192, 8679, 9195, 9742, 10321, 10935, 11585, 12274, 13004, 13777, 14596, 15464, 16383, 0
};
u8 lbl_801548C4[132] = {
    159, 60, 178, 82, 175, 69, 199, 137, 16, 127, 224, 157, 220, 31, 97, 22, 57, 201, 156, 235, 87, 8, 102, 248, 90,
    36, 191, 14, 62, 21, 75, 219, 171, 245, 49, 12, 67, 2, 85, 222, 65, 218, 189, 174, 25, 176, 72, 87, 186, 163,
    54, 11, 249, 223, 23, 168, 4, 12, 224, 145, 24, 93, 221, 211, 40, 138, 242, 17, 89, 111, 6, 10, 52, 42, 121,
    172, 94, 167, 131, 198, 57, 193, 180, 58, 63, 254, 79, 239, 31, 0, 48, 153, 76, 40, 131, 237, 138, 47, 44, 102,
    63, 214, 108, 183, 73, 34, 188, 101, 250, 207, 2, 177, 70, 240, 154, 215, 226, 15, 17, 197, 116, 246, 122, 44,
    143, 251, 25, 106, 229, 0, 0, 0
};
s16 lbl_80154948[256] = {
    0, 6, 13, 19, 25, 31, 38, 44, 50, 56, 62, 68, 74, 80, 86, 92, 98, 104, 109, 115, 121, 126, 132, 137, 142, 147,
    152, 157, 162, 167, 172, 177, 181, 185, 190, 194, 198, 202, 206, 209, 213, 216, 220, 223, 226, 229, 231, 234,
    237, 239, 241, 243, 245, 247, 248, 250, 251, 252, 253, 254, 255, 255, 256, 256, 256, 256, 256, 255, 255, 254,
    253, 252, 251, 250, 248, 247, 245, 243, 241, 239, 237, 234, 231, 229, 226, 223, 220, 216, 213, 209, 206, 202,
    198, 194, 190, 185, 181, 177, 172, 167, 162, 157, 152, 147, 142, 137, 132, 126, 121, 115, 109, 104, 98, 92, 86,
    80, 74, 68, 62, 56, 50, 44, 38, 31, 25, 19, 13, 6, 0, -6, -13, -19, -25, -31, -38, -44, -50, -56, -62, -68, -74,
    -80, -86, -92, -98, -104, -109, -115, -121, -126, -132, -137, -142, -147, -152, -157, -162, -167, -172, -177,
    -181, -185, -190, -194, -198, -202, -206, -209, -213, -216, -220, -223, -226, -229, -231, -234, -237, -239,
    -241, -243, -245, -247, -248, -250, -251, -252, -253, -254, -255, -255, -256, -256, -256, -256, -256, -255,
    -255, -254, -253, -252, -251, -250, -248, -247, -245, -243, -241, -239, -237, -234, -231, -229, -226, -223,
    -220, -216, -213, -209, -206, -202, -198, -194, -190, -185, -181, -177, -172, -167, -162, -157, -152, -147,
    -142, -137, -132, -126, -121, -115, -109, -104, -98, -92, -86, -80, -74, -68, -62, -56, -50, -44, -38, -31, -25,
    -19, -13, -6
};
u16 lbl_80154B48[258] = {
    0, 402, 804, 1206, 1608, 2010, 2412, 2814, 3216, 3617, 4019, 4420, 4821, 5222, 5623, 6023, 6424, 6824, 7224,
    7623, 8022, 8421, 8820, 9218, 9616, 10014, 10411, 10808, 11204, 11600, 11996, 12391, 12785, 13180, 13573, 13966,
    14359, 14751, 15143, 15534, 15924, 16314, 16703, 17091, 17479, 17867, 18253, 18639, 19024, 19409, 19792, 20175,
    20557, 20939, 21320, 21699, 22078, 22457, 22834, 23210, 23586, 23961, 24335, 24708, 25080, 25451, 25821, 26190,
    26558, 26925, 27291, 27656, 28020, 28383, 28745, 29106, 29466, 29824, 30182, 30538, 30893, 31248, 31600, 31952,
    32303, 32652, 33000, 33347, 33692, 34037, 34380, 34721, 35062, 35401, 35738, 36075, 36410, 36744, 37076, 37407,
    37736, 38064, 38391, 38716, 39040, 39362, 39683, 40002, 40320, 40636, 40951, 41264, 41576, 41886, 42194, 42501,
    42806, 43110, 43412, 43713, 44011, 44308, 44604, 44898, 45190, 45480, 45769, 46056, 46341, 46624, 46906, 47186,
    47464, 47741, 48015, 48288, 48559, 48828, 49095, 49361, 49624, 49886, 50146, 50404, 50660, 50914, 51166, 51417,
    51665, 51911, 52156, 52398, 52639, 52878, 53114, 53349, 53581, 53812, 54040, 54267, 54491, 54714, 54934, 55152,
    55368, 55582, 55794, 56004, 56212, 56418, 56621, 56823, 57022, 57219, 57414, 57607, 57798, 57986, 58172, 58356,
    58538, 58718, 58896, 59071, 59244, 59415, 59583, 59750, 59914, 60075, 60235, 60392, 60547, 60700, 60851, 60999,
    61145, 61288, 61429, 61568, 61705, 61839, 61971, 62101, 62228, 62353, 62476, 62596, 62714, 62830, 62943, 63054,
    63162, 63268, 63372, 63473, 63572, 63668, 63763, 63854, 63944, 64031, 64115, 64197, 64277, 64354, 64429, 64501,
    64571, 64639, 64704, 64766, 64827, 64884, 64940, 64993, 65043, 65091, 65137, 65180, 65220, 65259, 65294, 65328,
    65358, 65387, 65413, 65436, 65457, 65476, 65492, 65505, 65516, 65525, 65531, 65535, 65535, 0
};
u16 lbl_80154D4C[258] = {
    0, 402, 804, 1206, 1608, 2010, 2412, 2814, 3216, 3617, 4019, 4420, 4821, 5222, 5623, 6023, 6424, 6824, 7224,
    7623, 8022, 8421, 8820, 9218, 9616, 10014, 10411, 10808, 11204, 11600, 11996, 12391, 12785, 13180, 13573, 13966,
    14359, 14751, 15143, 15534, 15924, 16314, 16703, 17091, 17479, 17867, 18253, 18639, 19024, 19409, 19792, 20175,
    20557, 20939, 21320, 21699, 22078, 22457, 22834, 23210, 23586, 23961, 24335, 24708, 25080, 25451, 25821, 26190,
    26558, 26925, 27291, 27656, 28020, 28383, 28745, 29106, 29466, 29824, 30182, 30538, 30893, 31248, 31600, 31952,
    32303, 32652, 33000, 33347, 33692, 34037, 34380, 34721, 35062, 35401, 35738, 36075, 36410, 36744, 37076, 37407,
    37736, 38064, 38391, 38716, 39040, 39362, 39683, 40002, 40320, 40636, 40951, 41264, 41576, 41886, 42194, 42501,
    42806, 43110, 43412, 43713, 44011, 44308, 44604, 44898, 45190, 45480, 45769, 46056, 46341, 46624, 46906, 47186,
    47464, 47741, 48015, 48288, 48559, 48828, 49095, 49361, 49624, 49886, 50146, 50404, 50660, 50914, 51166, 51417,
    51665, 51911, 52156, 52398, 52639, 52878, 53114, 53349, 53581, 53812, 54040, 54267, 54491, 54714, 54934, 55152,
    55368, 55582, 55794, 56004, 56212, 56418, 56621, 56823, 57022, 57219, 57414, 57607, 57798, 57986, 58172, 58356,
    58538, 58718, 58896, 59071, 59244, 59415, 59583, 59750, 59914, 60075, 60235, 60392, 60547, 60700, 60851, 60999,
    61145, 61288, 61429, 61568, 61705, 61839, 61971, 62101, 62228, 62353, 62476, 62596, 62714, 62830, 62943, 63054,
    63162, 63268, 63372, 63473, 63572, 63668, 63763, 63854, 63944, 64031, 64115, 64197, 64277, 64354, 64429, 64501,
    64571, 64639, 64704, 64766, 64827, 64884, 64940, 64993, 65043, 65091, 65137, 65180, 65220, 65259, 65294, 65328,
    65358, 65387, 65413, 65436, 65457, 65476, 65492, 65505, 65516, 65525, 65531, 65535, 65535, 0
};
u8 lbl_80154F50[132] = {
    159, 60, 178, 82, 175, 69, 199, 137, 16, 127, 224, 157, 220, 31, 97, 22, 57, 201, 156, 235, 87, 8, 102, 248, 90,
    36, 191, 14, 62, 21, 75, 219, 171, 245, 49, 12, 67, 2, 85, 222, 65, 218, 189, 174, 25, 176, 72, 87, 186, 163,
    54, 11, 249, 223, 23, 168, 4, 12, 224, 145, 24, 93, 221, 211, 40, 138, 242, 17, 89, 111, 6, 10, 52, 42, 121,
    172, 94, 167, 131, 198, 57, 193, 180, 58, 63, 254, 79, 239, 31, 0, 48, 153, 76, 40, 131, 237, 138, 47, 44, 102,
    63, 214, 108, 183, 73, 34, 188, 101, 250, 207, 2, 177, 70, 240, 154, 215, 226, 15, 17, 197, 116, 246, 122, 44,
    143, 251, 25, 106, 229, 0, 0, 0
};
u16 lbl_80154FD4[258] = {
    5, 30, 68, 107, 142, 176, 209, 242, 276, 311, 347, 383, 420, 456, 492, 527, 561, 596, 631, 665, 700, 736, 772,
    808, 845, 882, 920, 957, 995, 1032, 1070, 1107, 1144, 1181, 1219, 1256, 1293, 1331, 1370, 1408, 1447, 1487,
    1526, 1567, 1607, 1648, 1690, 1731, 1773, 1815, 1857, 1900, 1942, 1985, 2028, 2071, 2114, 2157, 2201, 2246,
    2290, 2336, 2381, 2428, 2474, 2522, 2570, 2618, 2667, 2717, 2767, 2818, 2869, 2920, 2972, 3025, 3077, 3130,
    3184, 3238, 3292, 3347, 3403, 3459, 3515, 3572, 3630, 3689, 3749, 3809, 3870, 3932, 3995, 4058, 4123, 4188,
    4255, 4322, 4390, 4459, 4529, 4599, 4671, 4743, 4816, 4890, 4964, 5040, 5116, 5193, 5272, 5351, 5432, 5513,
    5596, 5680, 5766, 5852, 5941, 6030, 6121, 6214, 6308, 6404, 6502, 6601, 6702, 6804, 6908, 7014, 7121, 7230,
    7341, 7454, 7568, 7684, 7802, 7922, 8044, 8168, 8295, 8423, 8554, 8687, 8823, 8961, 9101, 9245, 9391, 9540,
    9693, 9848, 10006, 10167, 10331, 10499, 10669, 10843, 11020, 11201, 11384, 11571, 11762, 11956, 12153, 12354,
    12559, 12768, 12980, 13197, 13418, 13643, 13874, 14109, 14349, 14594, 14845, 15101, 15363, 15631, 15905, 16185,
    16472, 16766, 17066, 17373, 17687, 18008, 18337, 18673, 19016, 19368, 19728, 20096, 20474, 20860, 21257, 21663,
    22081, 22510, 22951, 23404, 23871, 24352, 24847, 25358, 25885, 26428, 26989, 27567, 28165, 28781, 29417, 30073,
    30750, 31447, 32167, 32909, 33674, 34463, 35276, 36114, 36979, 37870, 38789, 39735, 40711, 41715, 42747, 43807,
    44893, 46004, 47136, 48286, 49448, 50617, 51786, 52948, 54092, 55210, 56292, 57329, 58311, 59230, 60080, 60857,
    61557, 62183, 62740, 63233, 63672, 64066, 64424, 64747, 65027, 65238, 65535, 0
};
s16 gSoundEnvelopeDb[256] = {
    -904, -863, -823, -783, -743, -703, -663, -623, -583, -543, -503, -463, -423, -383, -343, -303, -263, -258,
    -254, -250, -246, -241, -237, -233, -229, -224, -220, -216, -212, -207, -203, -199, -195, -192, -189, -187,
    -184, -181, -179, -176, -173, -171, -168, -165, -163, -160, -157, -155, -152, -150, -149, -147, -145, -143,
    -142, -140, -138, -137, -135, -133, -131, -130, -128, -126, -125, -123, -122, -121, -120, -118, -117, -116,
    -115, -113, -112, -111, -110, -108, -107, -106, -105, -104, -103, -102, -101, -100, -99, -98, -97, -96, -95,
    -94, -93, -92, -91, -90, -90, -88, -87, -86, -85, -84, -83, -82, -81, -80, -79, -78, -77, -76, -75, -74, -73,
    -72, -71, -71, -70, -70, -69, -68, -68, -67, -67, -66, -65, -65, -64, -64, -63, -62, -62, -61, -60, -60, -59,
    -58, -58, -57, -56, -55, -55, -54, -53, -53, -52, -51, -51, -50, -50, -49, -48, -48, -47, -46, -46, -45, -45,
    -44, -43, -43, -42, -41, -41, -40, -40, -39, -38, -38, -37, -37, -36, -35, -35, -34, -34, -33, -33, -32, -32,
    -31, -31, -30, -30, -29, -29, -28, -28, -27, -27, -26, -26, -25, -25, -24, -24, -23, -23, -23, -22, -22, -22,
    -21, -21, -20, -20, -20, -19, -19, -19, -18, -18, -17, -17, -16, -16, -15, -15, -14, -14, -13, -13, -12, -12,
    -11, -11, -10, -10, -10, -9, -9, -9, -8, -8, -8, -7, -7, -7, -6, -6, -6, -6, -5, -5, -5, -4, -4, -4, -3, -3, -3,
    -2, -2, -2, -1, -1, 0
};
s16 gSoundVolumeDb[256] = {
    -904, -900, -893, -882, -863, -844, -825, -806, -787, -768, -749, -730, -711, -692, -671, -654, -635, -615,
    -596, -577, -558, -539, -520, -501, -482, -463, -444, -425, -406, -387, -368, -349, -330, -326, -322, -318,
    -314, -311, -307, -303, -299, -295, -292, -288, -284, -280, -277, -273, -269, -265, -261, -258, -254, -250,
    -246, -243, -239, -235, -231, -227, -224, -220, -216, -212, -209, -207, -205, -203, -201, -199, -197, -195,
    -193, -191, -189, -188, -186, -184, -182, -180, -178, -176, -174, -172, -170, -169, -167, -165, -163, -161,
    -159, -157, -155, -153, -151, -149, -148, -146, -144, -142, -140, -138, -136, -134, -132, -130, -129, -127,
    -125, -123, -121, -119, -117, -115, -113, -111, -109, -108, -106, -104, -102, -100, -98, -96, -94, -92, -90,
    -89, -87, -86, -85, -84, -83, -82, -81, -80, -79, -78, -77, -76, -75, -73, -72, -71, -70, -69, -68, -67, -66,
    -65, -64, -63, -62, -61, -59, -58, -57, -56, -55, -54, -53, -52, -51, -50, -49, -48, -47, -45, -44, -43, -42,
    -41, -40, -39, -38, -37, -36, -35, -34, -33, -31, -30, -29, -28, -27, -26, -25, -24, -23, -22, -21, -20, -19,
    -18, -17, -16, -16, -15, -14, -14, -13, -12, -11, -11, -10, -9, -9, -8, -7, -6, -5, -5, -4, -3, -2, -1, -1, 0,
    0, 1, 2, 3, 3, 4, 5, 6, 7, 7, 8, 9, 10, 11, 11, 12, 13, 14, 15, 15, 16, 17, 18, 18, 19, 20, 21, 22, 22, 23, 24,
    25, 26, 26, 27, 28, 29, 30
};
s32 gSoundEnvelopeTimes[130] = {
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 1, 1, 1, 2, 2, 3, 4, 4, 5, 6, 7, 9,
    10, 12, 15, 17, 20, 24, 31, 36, 40, 50, 63, 70, 83, 100, 123, 140, 166, 196, 246, 283, 330, 400, 500, 566, 666,
    800, 1000, 1133, 1333, 1600, 1966, 2266, 2633, 3166, 4000, 4666, 5333, 6333, 8000, 9000, 10666, 12666, 16000,
    18000, 21000, 25333, 31666, 36333, 42333, 50666, 63333, 0x11bda, 0x14aba, 0x18bd5, 0x1aaa9, 0x1aaa9, 0x1aaa9,
    0x1aaa9, 0x1aaa9, 0x1aaa9, 0x1aaa9, 0x1aaa9, 0x1aaa9, 0x1aaa9, 0x1aaa9, 0x1aaa9, 0x1aaa9, 0x1aaa9, 0x1aaa9,
    0x1aaa9, 0x1aaa9, 0x1aaa9, 0x1aaa9, 0x1aaa9, 0x1aaa9, 0x1aaa9, 0x1aaa9, 0x1aaa9, 0x1aaa9, 0x1aaa9, 0x1aaa9,
    0x1aaa9, 0x1aaa9, 0x1aaa9, 0x1aaa9, 0x1aaa9, 0x1aaa9, 0x1aaa9, 0x1aaa9, 0x1aaa9, 0x1aaa9, 0x1aaa9, 0
};


u16 gSoundLowPassCoefs[256] = {
    27145, 5622, 27110, 5657, 27002, 5765, 26888, 5879, 26703, 6064, 26460, 6307, 26208, 6559, 25874, 6893, 25587,
    7180, 25239, 7528, 24839, 7928, 24410, 8357, 23907, 8860, 23480, 9287, 22911, 9856, 22492, 10275, 21945, 10822,
    21345, 11422, 20800, 11967, 20149, 12618, 19640, 13127, 19063, 13704, 18447, 14320, 17828, 14939, 17150, 15617,
    16606, 16161, 15918, 16849, 15437, 17330, 14836, 17931, 14206, 18561, 13659, 19108, 13034, 19733, 12562, 20205,
    12046, 20721, 11513, 21254, 10996, 21771, 10447, 22320, 10020, 22747, 9495, 23272, 9137, 23630, 8699, 24068,
    8251, 24516, 7871, 24896, 7445, 25322, 7129, 25638, 6790, 25977, 6445, 26322, 6116, 26651, 5772, 26995, 5508,
    27259, 5187, 27580, 4972, 27795, 4710, 28057, 4446, 28321, 4224, 28543, 3977, 28790, 3796, 28971, 3603, 29164,
    3408, 29359, 3224, 29543, 3032, 29735, 2886, 29881, 2710, 30057, 2592, 30175, 2450, 30317, 2307, 30460, 2187,
    30580, 2055, 30712, 1958, 30809, 1855, 30912, 1752, 31015, 1654, 31113, 1557, 31210, 1477, 31290, 1385, 31382,
    1323, 31444, 1249, 31518, 1175, 31592, 1112, 31655, 1044, 31723, 994, 31773, 938, 31829, 888, 31879, 838, 31929,
    788, 31979, 750, 32017, 700, 32067, 668, 32099, 630, 32137, 592, 32175, 561, 32206, 523, 32244, 498, 32269, 472,
    32295, 447, 32320, 421, 32346, 396, 32371, 377, 32390, 351, 32416, 332, 32435, 307, 32460, 294, 32473, 281,
    32486, 262, 32505, 249, 32518, 237, 32530, 224, 32543, 211, 32556, 211, 32556, 192, 32575, 179, 32588, 166,
    32601, 154, 32613, 147, 32620, 141, 32626, 128, 32639, 122, 32645, 115, 32652, 109, 32658, 102, 32665, 102,
    32665, 96, 32671, 89, 32678, 83, 32684, 77, 32690, 70, 32697, 70, 32697, 6, 32761
};
Unk8029BBE0Slot gRemoteSpeakers[4];
s32 gRemoteSpeakerOn;
s32 gSoundStopFlags;

/* what each command of a sequence does, from 0xB0 on */
const SeqCommand gSoundSeqCommands[80] = {
    (SeqCommand)SoundSeq_CmdInvalid, (SeqCommand)SoundSeq_CmdInvalid, (SeqCommand)SoundSeq_CmdInvalid, (SeqCommand)SoundSeq_CmdInvalid,
    (SeqCommand)SoundSeq_CmdInvalid, (SeqCommand)SoundSeq_CmdInvalid, (SeqCommand)SoundSeq_CmdInvalid, (SeqCommand)SoundSeq_CmdInvalid,
    (SeqCommand)SoundSeq_CmdInvalid, (SeqCommand)SoundSeq_CmdInvalid, (SeqCommand)SoundSeq_CmdInvalid, (SeqCommand)SoundSeq_CmdInvalid,
    (SeqCommand)SoundSeq_CmdInvalid, (SeqCommand)SoundSeq_CmdInvalid, (SeqCommand)SoundSeq_CmdInvalid, (SeqCommand)SoundSeq_CmdInvalid,
    (SeqCommand)SoundSeq_CmdInvalid, (SeqCommand)SoundSeq_CmdInvalid, (SeqCommand)SoundSeq_CmdInvalid, (SeqCommand)SoundSeq_CmdInvalid,
    (SeqCommand)SoundSeq_CmdInvalid, (SeqCommand)SoundSeq_CmdInvalid, (SeqCommand)SoundSeq_CmdInvalid, (SeqCommand)SoundSeq_CmdInvalid,
    (SeqCommand)SoundSeq_CmdInvalid, (SeqCommand)SoundSeq_CmdInvalid, (SeqCommand)SoundSeq_CmdInvalid, (SeqCommand)SoundSeq_CmdInvalid,
    (SeqCommand)SoundSeq_CmdRandomize, SoundSeq_CmdAddPriority, SoundSeq_CmdRequestFxChange_8003285C, fn_800328B0, SoundSeq_CmdSetTempo, SoundSeq_CmdSlideTempo, SoundSeq_CmdSetWave,
    SoundSeq_CmdSetVolumeWave, SoundSeq_CmdSetVolumeWavePan, SoundSeq_CmdSetVolume, SoundSeq_CmdSlideVolume, SoundSeq_CmdSetEnvelope, SoundSeq_CmdSetHold, SoundSeq_CmdSetRelease, SoundSeq_CmdSlideSurround,
    fn_80031A40, fn_80031A68, SoundSeq_CmdSetPan, SoundSeq_CmdSlidePan, SoundSeq_CmdSetTranspose, SoundSeq_CmdSetTune, SoundSeq_CmdSetVibrato, SoundSeq_CmdSetVibratoRamp,
    SoundSeq_CmdSetNoise, SoundSeq_CmdSkipThree, SoundSeq_CmdSetBend, SoundSeq_CmdSetGlide, SoundSeq_CmdStartLoop, (SeqCommand)SoundSeq_CmdEndLoop, SoundSeq_CmdStartLoop2,
    (SeqCommand)SoundSeq_CmdEndLoop2, SoundSeq_CmdSetRepeatPoint, SoundSeq_CmdRepeat, SoundSeq_CmdSetReplayPoint, SoundSeq_CmdReplay, fn_80031F7C,
    (SeqCommand)SoundSeq_CmdInvalid, fn_80031AB8, SoundSeq_CmdRest, (SeqCommand)SoundSeq_CmdSetLengthAndGate, SoundSeq_CmdRequestFxChange, SoundSeq_CmdRequestAuxEffect,
    SoundSeq_CmdSetAux, (SeqCommand)SoundSeq_CmdIgnore, SoundSeq_CmdSkipThree, SoundSeq_CmdPlayRandom, (SeqCommand)SoundSeq_CmdPlaySound, (SeqCommand)SoundSeq_CmdStopSound,
    (SeqCommand)SoundSeq_CmdSlideSoundPitch, (SeqCommand)SoundSeq_CmdSlideSoundVolume, (SeqCommand)SoundSeq_CmdSlideSoundPan, (SeqCommand)SoundSeq_CmdInvalid
};
