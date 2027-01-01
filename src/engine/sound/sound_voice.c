/* Functions from 0x8002BB5C to 0x80041738, found by decomp-toolkit. */
#include "common.h"
#include "engine/sound/types.h"
#include "engine/file/disc_queue.h"
#include "engine/model/shape.h"
#include "engine/sound/kss_stream.h"
#include "engine/sound/sound_director.h"
#include "engine/sound/sound_engine.h"
#include "engine/sound/sound_load.h"
#include "engine/sound/sound_sequence.h"
#include "engine/sound/sound_work.h"
/* not from their header: this file has another function of it with other types */
#ifdef __cplusplus
extern "C" {
#endif
u32 SoundChannel_GetPosition(s32);
s32 SoundChannel_HandleVoice(s32, s32);
u32 SoundChannel_IsValid(s32);
void SoundChannel_Mute(s32);
void SoundChannel_Release(s32);
void SoundChannel_ResetAllVoices(void);
void SoundChannel_Restart(s32);
void SoundChannel_SetAdpcmLoop(s32, s32);
void SoundChannel_SetAuxA(s32, s32);
void SoundChannel_SetAuxB(s32, s32);
void SoundChannel_SetAuxC(s32, s32);
void SoundChannel_SetItd(s32, s32, s32);
void SoundChannel_SetLowPass(s32, s32, s32);
void SoundChannel_SetPan(s32, s32);
void SoundChannel_SetStreamPiece(s32, intptr_t, u8 *, s32);
void SoundChannel_SetSurroundPan(s32, s32);
void SoundChannel_SetType(s32, s32);
void SoundChannel_SetVolume(s32, s32);
void SoundChannel_SetWave(s32, s32, s32);
void SoundChannel_Start(s32);
void SoundEnvelope_SetAttackDecaySustain(s32, s32, s32, s32);
void SoundEnvelope_SetHold(s32, s32);
void SoundEnvelope_SetRelease(s32, s32);
void SoundFx_RequestAuxEffect(u32, u8, u8 *);
void SoundFx_RequestChange(u16, u8, u8, u8, u8);
void SoundVoice_UpdateFrame(void);
s32 Sound_GetStopFlags(void);
void Sound_InitLibrary(void);
void Sound_SetMasterVolume(s32);
void Sound_StopAll(void);
void SoundChannel_AdjustPriority(s32, u32 *);
#ifdef __cplusplus
}
#endif
extern const f32 lbl_8031BCD8[1], lbl_8031BCDC[1], lbl_8031BCE0[1];
struct VoiceBankDesc;
extern void *gDefaultVoiceFiles[];
extern void *gDefaultStreamFiles[];
extern void *memset(void *, int, u32);

extern void SoundChannel_ResetVoice(s32);
extern s32 gSoundFxCurrent;
extern s32 gSoundFxUsed;
extern s32 gSoundVoiceOrderCount;
extern s32 gSoundStopFlags;
extern s32 gSoundFxChangeCount;
typedef struct Pair16 { s16 a; s16 b; } Pair16;
extern Pair16 gSoundAuxRequests[2];
extern WaveHeaders gWaveHeaders[180];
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
FxReverb gSoundReverb;
FxChorus gSoundChorus;
FxDelay gSoundDelay;
FxReverbWide gSoundReverbWide;
intptr_t gSoundFxMemory[3];
}
#pragma cplusplus reset
extern SndChannel gSoundChannels[55];
extern s32 gSoundEnvelopeTimes[128];
extern s16 gSoundEnvelopeDb[256];
extern u8 gRemoteSpeakerAlarm[];

extern u8 gSoundPanVolumes[44];
extern s16 gSoundVolumeDb[];
void MIXSetAuxA(intptr_t, s32);
void MIXUpdateSettings(void);
void MIXSetSPan(intptr_t, s32);
void MIXSetPan(intptr_t, s32);

extern s32 gSoundPaused, gSoundTempoBoost, gSoundTempoStep;
extern s32 gSoundFadeAllStep, gSoundPhraseLevel, gSoundPhraseLevelStep;

extern s32 gSoundPadSpeakers;

void DCFlushRange(void *, u32);
s32 AICheckInit(void);
void AIInit(s32);
s32 AXIsInit(void);
void AXInitSpecifyMem(s32, void *);
void MIXInitSpecifyMem(void);
u32 AXGetMaxDspCycles(void);
void fn_800BBF58(u32);
void SoundFx_Init(void);
extern intptr_t gSoundZeroBuffer;
/* Starts the sound library of the console and clears the tables of the 55 voices. */
void Sound_InitLibrary(void) {
    s32 i;

    gSoundZeroBuffer = (intptr_t)SoundWork_Alloc(0x1000);
    memset((void *)gSoundZeroBuffer, 0, 0x1000);
    DCFlushRange((void *)gSoundZeroBuffer, 0x1000);
    if (AICheckInit() == 0) {
        AIInit(0);
    }
    if (AXIsInit() == 0) {
        AXInitSpecifyMem(55, (void *)SoundWork_Alloc(55 * 744));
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

extern void* memset(void*, int, u32);

void SoundChannel_ResetAllVoices(void) {
    SndChannel *p = gSoundChannels;
    s32 i = 0;
    do {
        if (p != NULL && p->voice != NULL) {
            SoundChannel_ResetVoice(i);
        }
        i++;
        p++;
    } while (i < 0x37);
}

#pragma dont_inline on
void fn_8002BEB0(void) {

}
#pragma dont_inline reset

intptr_t SoundFx_Alloc(s32 size) {
    intptr_t base = gSoundFxMemory[gSoundFxCurrent];
    intptr_t addr;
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
    gSoundReverb.preDelay = 0.0f;
    gSoundReverb.time = 2.5f;
    gSoundReverb.mix = 1.0f;
    gSoundReverb.damping = 1.0f;
    gSoundReverb.coloration = 0.5f;
    gSoundReverb.crosstalk = 0.0f;
    gSoundChorus.baseDelay = 10;
    gSoundChorus.variation = 5;
    gSoundChorus.period = 500;
    gSoundDelay.delay[0] = 1500;
    gSoundDelay.delay[1] = 1500;
    gSoundDelay.delay[2] = 1500;
    gSoundDelay.output[0] = 100;
    gSoundDelay.output[1] = 100;
    gSoundDelay.output[2] = 100;
    gSoundDelay.feedback[0] = 39;
    gSoundDelay.feedback[1] = 39;
    gSoundDelay.feedback[2] = 39;
    gSoundReverbWide.preDelay = 0.0f;
    gSoundReverbWide.time = 2.5f;
    gSoundReverbWide.mix = 1.0f;
    gSoundReverbWide.damping = 1.0f;
    gSoundReverbWide.coloration = 0.5f;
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
        gSoundFxMemory[0] = (intptr_t)memory;
        offset += 0x80000;
    }
    if (gSoundFxMask & 2) {
        gSoundFxMemory[1] = (intptr_t)(memory + offset);
        offset += 0x10000;
    }
    if (gSoundFxMask & 4) {
        gSoundFxMemory[2] = (intptr_t)(memory + offset);
    }
    if (gSoundFxMask & 1) {
        gSoundFxCurrent = 0;
        gSoundFxUsed = 0;
        AXFXReverbHiInit(&gSoundReverb);
    }
    if (gSoundFxMask & 2) {
        gSoundFxCurrent = 1;
        gSoundFxUsed = 0;
        AXFXChorusInit(&gSoundChorus);
    }
    if (gSoundFxMask & 4) {
        gSoundFxCurrent = 2;
        gSoundFxUsed = 0;
        AXFXDelayInit(&gSoundDelay);
    }
    switch ((buses >> 8) & 7) {
    case 1:
        AXRegisterAuxACallback(AXFXReverbHiCallback, &gSoundReverb);
        break;
    case 2:
        AXRegisterAuxACallback(AXFXChorusCallback, &gSoundChorus);
        break;
    case 4:
        AXRegisterAuxACallback(AXFXDelayCallback, &gSoundDelay);
        break;
    }
    switch (buses & 7) {
    case 1:
        AXRegisterAuxBCallback(AXFXReverbHiCallback, &gSoundReverb);
        break;
    case 2:
        AXRegisterAuxBCallback(AXFXChorusCallback, &gSoundChorus);
        break;
    case 4:
        AXRegisterAuxBCallback(AXFXDelayCallback, &gSoundDelay);
        break;
    }
}

#pragma dont_inline on
void SoundChannel_ResetVoice(s32 index) {
    typedef struct Src { u16 a; u16 b; u16 c; u16 d; } Src;
    extern u16 gSoundLowPassCoefs[];
    u32 OSDisableInterrupts(void);
    void OSRestoreInterrupts(u32);
    void AXSetVoiceLpf(intptr_t, Src *);
    void AXSetVoiceType(intptr_t, s32);
    void AXSetVoiceItdOn(intptr_t);
    void AXSetVoiceItdTarget(intptr_t, s32, s32);
    void MIXInitChannel(intptr_t, s32, s32, s32, s32, s32, s32, s32, s32);
    void MIXRmtSetVolumes(intptr_t, s32, s32, s32, s32, s32, s32, s32, s32, s32);
    void AXSetVoiceRmtOn(intptr_t, s32);
    SndChannel *ch;
    u32 level;
    Src src;
    u32 flags;

    if (index >= 0x37) return;
    ch = &gSoundChannels[index];
    level = OSDisableInterrupts();
    ch->voice->srcSelect = 0;
    ch->voice->coefSelect = 2;
    ch->voice->sync |= 3;
    OSRestoreInterrupts(level);
    src.a = 0;
    src.b = 0;
    src.c = gSoundLowPassCoefs[0];
    src.d = gSoundLowPassCoefs[1];
    AXSetVoiceLpf((intptr_t)ch->voice, &src);
    AXSetVoiceType((intptr_t)ch->voice, 0);
    AXSetVoiceItdOn((intptr_t)ch->voice);
    AXSetVoiceItdTarget((intptr_t)ch->voice, 0, 0);
    MIXInitChannel((intptr_t)ch->voice, 0, -904, -904, -904, -904, 64, 127, -904);
    flags = ch->options;
    if (flags & 0x3C000000) {
        if (!(flags & 0x02000000)) {
            MIXRmtSetVolumes((intptr_t)ch->voice, 0, -960, -960, -960, -960, -960, -960, -960, -960);
        }
        AXSetVoiceRmtOn((intptr_t)ch->voice, 1);
    } else {
        AXSetVoiceRmtOn((intptr_t)ch->voice, 0);
    }
}
#pragma dont_inline reset

extern s32 gSoundMasterVolume;
extern void SoundEnvelope_StartRelease(s32);
/* Called by AX when it takes the voice away from the channel. */
void SoundChannel_ClearVoice(SndVoice *voice) {
    gSoundChannels[voice->channel].voice = NULL;
}

#pragma dont_inline on
/* Mode 0 asks whether the channel holds a voice, 1 acquires one, 2 frees it. */
s32 SoundChannel_HandleVoice(s32 index, s32 mode) {
    intptr_t AXAcquireVoice(u32, void (*)(SndVoice *), s32);
    void AXSetVoicePriority(intptr_t, u32);
    void MIXReleaseChannel(intptr_t);
    void AXFreeVoice(intptr_t);
    u32 prio = 0x10;
    SndChannel *ch;

    if (index >= 0x37) return 0;
    switch (mode) {
    case 0:
        if ((intptr_t)gSoundChannels[index].voice == 0) return 0;
        break;
    case 1:
        ch = &gSoundChannels[index];
        if ((intptr_t)ch->voice == 0) {
            if ((ch->voice = (SndVoice *)AXAcquireVoice(0x10, SoundChannel_ClearVoice, index)) == 0) return 0;
            SoundChannel_ResetVoice(index);
            SoundChannel_AdjustPriority(index, &prio);
            if (prio < 1) prio = 1;
            if (prio > 0x1F) prio = 0x1F;
            AXSetVoicePriority((intptr_t)ch->voice, prio);
        }
        break;
    case 2:
        ch = &gSoundChannels[index];
        if ((intptr_t)ch->voice != 0) {
            MIXReleaseChannel((intptr_t)ch->voice);
            AXFreeVoice((intptr_t)ch->voice);
            ch->voice = (SndVoice *)0;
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
    void SoundChannel_ApplyOrders(void);
    void SoundEnvelope_UpdateAll(void);
    void SoundFx_ApplyChanges(void);
    void SoundEnvelope_StartAttack(s32);
    void Sound_UpdateStop(void);
    void AXSetVoiceState(intptr_t, s32);
    void AXSetVoiceRmtOn(intptr_t, s32);
    s32 index;
    SndChannel *records;
    u8 *flags;
    SndChannel *records2;
    u8 *flags2;

    gSoundPadSpeakers = 0;
    SoundFx_ApplyChanges();
    flags = gSoundStopRequests;
    index = 0;
    records = gSoundChannels;
    do {
        if ((*flags != 0) && (SoundChannel_HandleVoice(index, 0) != 0)) {
            AXSetVoiceState((intptr_t)records->voice, 0);
            AXSetVoiceRmtOn((intptr_t)records->voice, 0);
            *flags = 0;
        }
        index += 1;
        flags += 1;
        records++;
    } while (index < 0x37);
    flags2 = gSoundStartRequests;
    index = 0;
    records2 = gSoundChannels;
    do {
        if ((*flags2 != 0) && (SoundChannel_HandleVoice(index, 0) != 0)) {
            SoundEnvelope_StartAttack(index);
            AXSetVoiceState((intptr_t)records2->voice, 1);
            AXSetVoiceRmtOn((intptr_t)records2->voice, 1);
            *flags2 = 0;
        }
        index += 1;
        flags2 += 1;
        records2++;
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
            state = gSoundEnvelopes[arg0].state;
        } else {
            state = -1;
        }
        /* the byte accesses are the state of the envelope: through the structure the function needs a register less */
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
static inline u32 waveOfChannel(s32 index) {
    u32 wave = ((SndChannel *)gSoundChannels)[index].wave;
    if ((s32)((SndChannel *)gSoundChannels)[index].wave >= 0x80) {
        wave = ((SndChannel *)gSoundChannels)[index].wave - 0x80;
    }
    if (((SndChannel *)gSoundChannels)[index].wave >= 0x80) {
        wave += ((SndChannel *)gSoundChannels)[index].bank << 16;
    }
    return wave;
}
static inline void postVoiceOrder(s32 kind, s32 index, u32 value) {
    s32 n = gSoundVoiceOrderCount;
    if (n < 0x200) {
        gSoundVoiceOrderCount = n + 1;
        ((VoiceOrder *)gSoundVoiceOrders)[n].kind = kind;
        ((VoiceOrder *)gSoundVoiceOrders)[n].channel = index;
        ((VoiceOrder *)gSoundVoiceOrders)[n].value = value;
        ((VoiceOrder *)gSoundVoiceOrders)[n].ratio = 0.0f;
    }
}
static inline void postWaveAddress(s32 index) {
    if (index < 0x37) {
        postVoiceOrder(4, index, waveOfChannel(index));
    }
}
static inline s32 isChannel(s32 index) {
    return index < 0x37;
}
#pragma push
/* Leaves the order that gives a channel its wave, and marks the channel as busy. */
void SoundChannel_Restart(s32 index) {
    if (!isChannel(index)) {
        return;
    }
    postWaveAddress(index);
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
            memcpy(buf, &gSoundChannels[index].voice->envelopeVolume, 4);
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
        /* release; through the structure the registers come out different */
        (((u8 *)gSoundEnvelopes) + (index << 5))[5] = 0x1F - b;
        if (index < 0x37) {
            state = ((u8 *)gSoundEnvelopes)[index << 5];
        } else {
            state = -1;
        }
        if (state == 4 && ((SndEnvelope *)(((u8 *)gSoundEnvelopes) + (index << 5)))->count >= 4) {
            SoundEnvelope_StartRelease(index);
        }
    }
}

void SoundChannel_SetWave(s32 arg0, s32 arg1, s32 arg2) {
    if (arg0 < 0x37 && gWaveHeaders[arg1].count > arg2) {
        u32 v = arg1 << 16;
        v |= arg2;
        if (gSoundVoiceOrderCount < 0x200) {
            s32 n = gSoundVoiceOrderCount;
            gSoundVoiceOrderCount = n + 1;
            ((VoiceOrder *)gSoundVoiceOrders)[n].kind = 0;
            ((VoiceOrder *)gSoundVoiceOrders)[n].channel = arg0;
            ((VoiceOrder *)gSoundVoiceOrders)[n].value = v;
            ((VoiceOrder *)gSoundVoiceOrders)[n].ratio = 0.0f;
        }
    }
}

void SoundChannel_SetStreamPiece(s32 arg0, intptr_t arg1, u8 *arg2, s32 arg3) {
    s32 buf[2];
    if (arg0 < 0x37) {
        buf[0] = (intptr_t)arg2 + 0x80000000;
        buf[1] = arg3;
        if (gSoundVoiceOrderCount < 0x200) {
            VoiceOrder *e = (VoiceOrder *)gSoundVoiceOrders + gSoundVoiceOrderCount;
            e->kind = 1;
            e->channel = arg0;
            e->value = arg1;
            e->ratio = 0.0f;
            memcpy(e->data, buf, 0x10);
            gSoundVoiceOrderCount++;
        }
    }
}

void SoundChannel_SetType(s32 arg0, s32 arg1) {
    if (arg0 < 0x37 && gSoundVoiceOrderCount < 0x200) {
        s32 n = gSoundVoiceOrderCount;
        gSoundVoiceOrderCount = n + 1;
        ((VoiceOrder *)gSoundVoiceOrders)[n].kind = 2;
        ((VoiceOrder *)gSoundVoiceOrders)[n].channel = arg0;
        ((VoiceOrder *)gSoundVoiceOrders)[n].value = arg1;
        ((VoiceOrder *)gSoundVoiceOrders)[n].ratio = 0.0f;
    }
}

void SoundChannel_SetAdpcmLoop(s32 arg0, s32 arg1) {
    if (arg0 < 0x37 && gSoundVoiceOrderCount < 0x200) {
        s32 n = gSoundVoiceOrderCount;
        gSoundVoiceOrderCount = n + 1;
        ((VoiceOrder *)gSoundVoiceOrders)[n].kind = 3;
        ((VoiceOrder *)gSoundVoiceOrders)[n].channel = arg0;
        ((VoiceOrder *)gSoundVoiceOrders)[n].value = arg1;
        ((VoiceOrder *)gSoundVoiceOrders)[n].ratio = 0.0f;
    }
}

u32 SoundChannel_GetPosition(s32 arg0) {
    SndVoice *p;
    u32 addr;
    if (arg0 >= 0x37) {
        return 0;
    }
    if (SoundChannel_HandleVoice(arg0, 0) == 0) {
        return 0;
    }
    p = gSoundChannels[arg0].voice;
    addr = p->address.curHi << 16;
    addr |= p->address.curLo;
    addr >>= 1;
    return addr;
}

M2C_UNK SoundChannel_SetPitch(s32 arg0, u32 arg1) {
    if (arg0 < 0x37) {
        SndVoice *p = gSoundChannels[arg0].voice;
        s32 v = p == NULL ? 0 : p->state;
        if (v == 0) {
            if (gSoundVoiceOrderCount < 0x200) {
                s32 n = gSoundVoiceOrderCount;
                gSoundVoiceOrderCount = n + 1;
                ((VoiceOrder *)gSoundVoiceOrders)[n].kind = 8;
                ((VoiceOrder *)gSoundVoiceOrders)[n].channel = arg0;
                ((VoiceOrder *)gSoundVoiceOrders)[n].value = arg1;
                ((VoiceOrder *)gSoundVoiceOrders)[n].ratio = 0.0f;
            }
        } else if (v > 0) {
            f32 time = (s32)arg1 / 65536.0f;
            if (gSoundVoiceOrderCount < 0x200) {
                s32 n = gSoundVoiceOrderCount;
                gSoundVoiceOrderCount = n + 1;
                ((VoiceOrder *)gSoundVoiceOrders)[n].kind = 9;
                ((VoiceOrder *)gSoundVoiceOrders)[n].channel = arg0;
                ((VoiceOrder *)gSoundVoiceOrders)[n].value = 0;
                ((VoiceOrder *)gSoundVoiceOrders)[n].ratio = time;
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
            ((VoiceOrder *)gSoundVoiceOrders)[n].kind = 0xA;
            ((VoiceOrder *)gSoundVoiceOrders)[n].channel = arg0;
            ((VoiceOrder *)gSoundVoiceOrders)[n].value = v;
            ((VoiceOrder *)gSoundVoiceOrders)[n].ratio = 0.0f;
        }
    }
}

void SoundChannel_SetLowPass(s32 arg0, s32 arg1, s32 arg2) {
    if (arg0 < 0x37 && gSoundVoiceOrderCount < 0x200) {
        VoiceOrder *e = &((VoiceOrder *)gSoundVoiceOrders)[gSoundVoiceOrderCount];
        ((VoiceOrder *)gSoundVoiceOrders)[gSoundVoiceOrderCount].kind = 0xC;
        e->channel = arg0;
        e->value = ((arg1 & 1) << 8) | (u8)arg2;
        e->ratio = 0.0f;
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
        flags |= gSoundChannels[i].voice == NULL ? 0 : gSoundChannels[i].voice->state;
    }
    return flags;
}

u32 SoundChannel_IsValid(s32 arg0) {
    s32 limit = 0x37;
    return arg0 < limit;
}

#pragma dont_inline on
void SoundChannel_ApplyOrders(void) {
    typedef struct Src { u16 ratioHi; u16 ratioLo; u16 frac; u16 last0; u16 last1; u16 last2; u16 last3; } Src;
    typedef struct Type3 { u16 a; u16 b; u16 c; } Type3;
    typedef struct Adpcm { u16 a; u16 b; u16 c; u16 d; } Adpcm;
    extern s32 gSoundVoiceOrderCount;
    extern u16 gSoundLowPassCoefs[];
    void SoundChannel_ApplyWave(s32, s32);
    void SoundChannel_ApplyStreamPiece(s32, intptr_t, u32 *);
    void AXSetVoiceType(intptr_t, s32);
    void AXSetVoiceAdpcmLoop(intptr_t, void *);
    void AXSetVoiceAddr(intptr_t, Addr *);
    void AXSetVoiceEndAddr(intptr_t, s32);
    void AXSetVoiceLoop(intptr_t, s32);
    void AXSetVoiceSrcType(intptr_t, s32);
    void AXSetVoiceSrc(intptr_t, Src *);
    void AXSetVoiceSrcRatio(intptr_t, f32);
    void AXSetVoiceItdTarget(intptr_t, s32, s32);
    void AXSetVoiceState(intptr_t, s32);
    void MIXSetFader(intptr_t, s32);
    void AXSetVoiceLpfCoefs(intptr_t, s32, s32);
    void AXSetVoiceLpf();
    VoiceOrder *cmd;
    s32 i;

    cmd = (VoiceOrder *)gSoundVoiceOrders;
    for (i = 0; i < gSoundVoiceOrderCount; cmd++, i++) {
        switch (cmd->kind) {
        case 0:
            SoundChannel_ApplyWave(cmd->channel, cmd->value);
            break;
        case 1:
            SoundChannel_ApplyStreamPiece(cmd->channel, cmd->value, (u32 *)cmd->data);
            break;
        case 2: {
            s32 ch;
            intptr_t val;
            val = cmd->value;
            ch = cmd->channel;
            if (SoundChannel_HandleVoice(ch, 0) != 0) AXSetVoiceType((intptr_t)gSoundChannels[ch].voice, (u16)val);
            break;
        }
        case 3: {
            s32 ch;
            intptr_t val;
            Type3 type3;
            ch = cmd->channel;
            val = cmd->value;
            if (SoundChannel_HandleVoice(ch, 0) != 0) {
                type3.a = (u8)val;
                type3.b = 0;
                type3.c = 0;
                AXSetVoiceAdpcmLoop((intptr_t)gSoundChannels[ch].voice, &type3);
            }
            break;
        }
        case 4: {
            s32 ch;
            intptr_t val;
            u32 pos;
            SndChannel *p;
            Addr cur;
            ch = cmd->channel;
            val = cmd->value;
            if (SoundChannel_HandleVoice(ch, 0) != 0) {
                p = &gSoundChannels[ch];
                pos = (u32)SoundBank_GetWaveAddress(val >> 16, (u16)val) << 1;
                if ((pos & 0xE) == 0) pos += 2;
                if ((pos & 0xF) == 1) pos += 1;
                memcpy(&cur, &p->voice->address, 0x10);
                cur.curHi = pos >> 16;
                cur.curLo = pos;
                AXSetVoiceAddr((intptr_t)p->voice, &cur);
            }
            break;
        }
        case 5: {
            s32 ch;
            intptr_t val;
            SndChannel *p;
            Addr loop;
            ch = cmd->channel;
            val = cmd->value;
            if (SoundChannel_HandleVoice(ch, 0) != 0) {
                p = &gSoundChannels[ch];
                memcpy(&loop, &p->voice->address, 0x10);
                if ((val & 0xF) == 0) val += 2;
                if ((val & 0xF) == 1) val += 1;
                loop.loopHi = val >> 16;
                loop.loopLo = val;
                AXSetVoiceAddr((intptr_t)p->voice, &loop);
            }
            break;
        }
        case 6: {
            s32 ch;
            intptr_t val;
            SndChannel *p;
            ch = cmd->channel;
            val = cmd->value;
            if (SoundChannel_HandleVoice(ch, 0) != 0) {
                p = &gSoundChannels[ch];
                if ((val & 0xF) == 0) val -= 1;
                if ((val & 0xF) == 1) val -= 2;
                AXSetVoiceEndAddr((intptr_t)p->voice, val);
            }
            break;
        }
        case 7: {
            s32 ch;
            intptr_t val;
            ch = cmd->channel;
            val = cmd->value;
            if (SoundChannel_HandleVoice(ch, 0) != 0) AXSetVoiceLoop((intptr_t)gSoundChannels[ch].voice, val & 1);
            break;
        }
        case 8: {
            s32 ch;
            intptr_t val;
            SndChannel *p;
            Src src;
            ch = cmd->channel;
            val = cmd->value;
            if (SoundChannel_HandleVoice(ch, 0) != 0) {
                p = &gSoundChannels[ch];
                src.ratioHi = val >> 16;
                src.ratioLo = val;
                src.frac = 0;
                src.last0 = 0;
                src.last1 = 0;
                src.last2 = 0;
                src.last3 = 0;
                AXSetVoiceSrcType((intptr_t)p->voice, 1);
                AXSetVoiceSrc((intptr_t)p->voice, &src);
            }
            break;
        }
        case 9: {
            s32 ch;
            f32 ratio;
            ch = cmd->channel;
            ratio = cmd->ratio;
            if (SoundChannel_HandleVoice(ch, 0) != 0) AXSetVoiceSrcRatio((intptr_t)gSoundChannels[ch].voice, ratio);
            break;
        }
        case 10: {
            s32 ch;
            intptr_t val;
            ch = cmd->channel;
            val = cmd->value;
            if (SoundChannel_HandleVoice(ch, 0) != 0) AXSetVoiceItdTarget((intptr_t)gSoundChannels[ch].voice, (u32)val >> 16, (u16)val);
            break;
        }
        case 11: {
            s32 ch;
            intptr_t val;
            SndChannel *p;
            ch = cmd->channel;
            val = cmd->value;
            if (SoundChannel_HandleVoice(ch, 0) != 0) {
                p = &gSoundChannels[ch];
                switch (val) {
                case 0:
                    AXSetVoiceState((intptr_t)p->voice, 1);
                    break;
                case 1:
                    MIXSetFader((intptr_t)p->voice, -904);
                    MIXUpdateSettings();
                    AXSetVoiceState((intptr_t)p->voice, 0);
                    break;
                }
            }
            break;
        }
        case 12: {
            s32 ch;
            intptr_t val;
            u8 *voice;
            u16 state;
            Adpcm adpcm;
            ch = cmd->channel;
            val = cmd->value;
            if (SoundChannel_HandleVoice(ch, 0) != 0) {
                voice = (u8 *)gSoundChannels[ch].voice;
                adpcm.a = val >> 8;
                adpcm.b = ((SndVoice *)voice)->lowPassHistory;
                adpcm.c = gSoundLowPassCoefs[(val & 0xFF) * 2];
                adpcm.d = gSoundLowPassCoefs[(val & 0xFF) * 2 + 1];
                if (voice == NULL) state = 0;
                else state = ((SndVoice *)voice)->state;
                if (state != 0) AXSetVoiceLpfCoefs((intptr_t)voice, adpcm.c, adpcm.d);
                else AXSetVoiceLpf((intptr_t)voice, &adpcm);
            }
            break;
        }
        }
    }
    gSoundVoiceOrderCount = 0;
}
#pragma dont_inline reset
void AXSetVoiceAddr(intptr_t, Addr *);
void AXSetVoiceAdpcm(intptr_t, void *);
void AXSetVoiceAdpcmLoop(intptr_t, void *);
extern intptr_t gSoundZeroBuffer;
/* Points the voice of a channel at a wave (bank in the high half); every address steps over the header of its ADPCM frame. */
void SoundChannel_ApplyWave(s32 index, intptr_t code) {
    Addr address;
    SndChannel *p;
    WaveHeader *wave;
    s32 bank;
    s32 number;
    u32 start;
    uintptr_t at;

    if (SoundChannel_HandleVoice(index, 0) != 0) {
        p = &gSoundChannels[index];
        bank = code >> 16;
        number = code & 0xFFFF;
        start = (SoundBank_GetWaveAddress(bank, number) + 0x80000000) * 2;
        wave = &gWaveHeaders[bank].waves[number];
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
        AXSetVoiceAddr((intptr_t)p->voice, &address);
        AXSetVoiceAdpcm((intptr_t)p->voice, wave->adpcm);
        AXSetVoiceAdpcmLoop((intptr_t)p->voice, wave->loop);
    }
}
/* Points the voice of a channel at a piece of a stream, stepping over the header of each ADPCM frame. */
void SoundChannel_ApplyStreamPiece(s32 index, intptr_t address, u32 *piece) {
    SndChannel *p;
    u32 start;
    u32 size;
    u32 at;

    if (SoundChannel_HandleVoice(index, 0) != 0) {
        p = &gSoundChannels[index];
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
        AXSetVoiceAddr((intptr_t)p->voice, (Addr *)address);
        AXSetVoiceAdpcm((intptr_t)p->voice, (Addr *)address + 1);
    }
}

#pragma dont_inline on
#pragma use_lmw_stmw on
void SoundEnvelope_UpdateAll(void) {
    void AXSetVoiceRmtOn(intptr_t, s32);
    void MIXSetInput(intptr_t, s32);
    void MIXSetFader(intptr_t, s32);
    void AXSetVoiceDpop(intptr_t, void *);
    void SoundEnvelope_UpdateAttack(s32);
    void SoundEnvelope_UpdateHold(s32);
    void SoundEnvelope_UpdateRelease(s32);
    void SoundChannel_UpdatePadVolume(s32);
    u8 params[0x18];
    SndEnvelope *st;
    SndChannel *ch;
    u8 *done;
    s32 i;
    s32 vol;

    st = gSoundEnvelopes;
    ch = gSoundChannels;
    done = gSoundStopRequests;
    i = 0;
    do {
        if (SoundChannel_HandleVoice(i, 0) == 0) {
            if (i < 0x37) st->state = 0;
        } else {
            switch (st->state) {
            case 0:
                if (i < 0x37 && SoundChannel_HandleVoice(i, 0) != 0) {
                    AXSetVoiceRmtOn((intptr_t)ch->voice, 0);
                    MIXSetInput((intptr_t)ch->voice, gSoundEnvelopeDb[0]);
                    MIXSetFader((intptr_t)ch->voice, gSoundEnvelopeDb[0]);
                    MIXUpdateSettings();
                }
                break;
            case 1:
                SoundEnvelope_UpdateAttack(i);
                break;
            case 2:
                if (SoundChannel_HandleVoice(i, 0) != 0) {
                    st->count--;
                    st->level += st->step;
                    if (SoundChannel_HandleVoice(i, 0) != 0) {
                        vol = gSoundMasterVolume + gSoundEnvelopeDb[(s32)st->level];
                        if (vol < -0x3C0) vol = -0x3C0;
                        MIXSetInput((intptr_t)ch->voice, vol);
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
                        AXSetVoiceDpop((intptr_t)ch->voice, params);
                    }
                    *done = 1;
                    if (i < 0x37) st->state = 0;
                }
                break;
            }
        }
        i++;
        st++;
        ch++;
        done++;
    } while (i < 0x37);
}
#pragma use_lmw_stmw reset
#pragma dont_inline reset

#pragma dont_inline reset

/* Changes one parameter of the effects; the value goes from 0 to 255. */
void SoundFx_SetParameter(s32 parameter, s32 value) {
    switch (parameter) {
    case 0:
        break;
    case 1:
        gSoundReverb.mix = value / lbl_8031BCD8[0];
        break;
    case 2:
        gSoundReverb.time = lbl_8031BCDC[0] * value / lbl_8031BCD8[0];
        if (gSoundReverb.time < lbl_8031BCE0[0]) {
            gSoundReverb.time = lbl_8031BCE0[0];
        }
        break;
    case 3:
        gSoundReverb.damping = value / lbl_8031BCD8[0];
        break;
    case 4:
        gSoundReverb.coloration = value / lbl_8031BCD8[0];
        break;
    case 5:
        gSoundReverb.crosstalk = value / lbl_8031BCD8[0];
        break;
    case 6:
        gSoundChorus.baseDelay = value * 10 / 255 + 5;
        break;
    case 7:
        gSoundChorus.variation = value * 5 / 255;
        break;
    case 8:
        gSoundChorus.period = value * 9500 / 255 + 500;
        break;
    case 9:
        gSoundDelay.delay[2] = gSoundDelay.delay[1] = gSoundDelay.delay[0] = value * 1490 / 255 + 10;
        break;
    case 10:
        gSoundDelay.output[2] = gSoundDelay.output[1] = gSoundDelay.output[0] = value * 100 / 255;
        break;
    case 11:
        gSoundDelay.feedback[2] = gSoundDelay.feedback[1] = gSoundDelay.feedback[0] = value * 100 / 255;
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
        AXFXReverbHiSettings(&gSoundReverb);
    }
    if (chorus != 0 && (gSoundFxMask & 2)) {
        gSoundFxCurrent = 1;
        gSoundFxUsed = 0;
        AXFXChorusShutdown(&gSoundChorus);
        AXFXChorusInit(&gSoundChorus);
    }
    if (delay != 0 && (gSoundFxMask & 4)) {
        gSoundFxCurrent = 2;
        gSoundFxUsed = 0;
        AXFXDelaySettings(&gSoundDelay);
    }
    gSoundFxChangeCount = 0;
    if (gSoundAuxRequests[0].a != 0) {
        switch (gSoundAuxRequests[0].b) {
        case 0:
            AXRegisterAuxACallback(AXFXReverbHiCallback, &gSoundReverb);
            break;
        case 1:
            AXRegisterAuxACallback(AXFXChorusCallback, &gSoundChorus);
            break;
        case 2:
            AXRegisterAuxACallback(AXFXDelayCallback, &gSoundDelay);
            break;
        }
        gSoundAuxRequests[0].a = 0;
    }
    if (gSoundAuxRequests[1].a != 0) {
        switch (gSoundAuxRequests[1].b) {
        case 0:
            AXRegisterAuxBCallback(AXFXReverbHiCallback, &gSoundReverb);
            break;
        case 1:
            AXRegisterAuxBCallback(AXFXChorusCallback, &gSoundChorus);
            break;
        case 2:
            AXRegisterAuxBCallback(AXFXDelayCallback, &gSoundDelay);
            break;
        }
        gSoundAuxRequests[1].a = 0;
    }
}
#pragma pop
void MIXSetFader(intptr_t, s32);
static inline s32 voiceState(SndVoice *voice) {
    if (voice == NULL) {
        return 0;
    }
    return voice->state;
}
/* Sets the volume of a channel, from 0 to 0x3FFF; a sound for the pads alone stays mute in the console. */
void SoundChannel_SetVolume(s32 index, s32 value) {
    SndChannel *p = &gSoundChannels[index];
    s16 volume;

    if (index >= 55) {
        return;
    }
    if (SoundChannel_HandleVoice(index, 0) == 0) {
        return;
    }
    if (voiceState(p->voice) != 0) {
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
            MIXSetFader((intptr_t)p->voice, volume);
        } else {
            MIXSetFader((intptr_t)p->voice, gSoundVolumeDb[0]);
        }
    } else {
        MIXSetFader((intptr_t)p->voice, gSoundVolumeDb[0]);
    }
    MIXUpdateSettings();
}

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
        MIXSetPan((intptr_t)gSoundChannels[index].voice, level);
        MIXUpdateSettings();
    }
}

void SoundChannel_SetSurroundPan(s32 index, s32 value) {
    if (index < 0x37 && SoundChannel_HandleVoice(index, 0) != 0) {
        MIXSetSPan((intptr_t)gSoundChannels[index].voice, value);
        MIXUpdateSettings();
    }
}
#pragma dont_inline reset
void SoundChannel_SetAuxA(s32 index, s32 value) {
    if (index < 0x37 && SoundChannel_HandleVoice(index, 0) != 0) {
        if (value > 0xFF) {
            value = 0xFF;
        } else if (value < 0) {
            value = 0;
        }
        MIXSetAuxA((intptr_t)gSoundChannels[index].voice, gSoundVolumeDb[value]);
        MIXUpdateSettings();
    }
}

void MIXSetAuxB(intptr_t, s32);
void SoundChannel_SetAuxB(s32 index, s32 value) {
    if (index < 0x37 && SoundChannel_HandleVoice(index, 0) != 0) {
        if (value > 0xFF) {
            value = 0xFF;
        } else if (value < 0) {
            value = 0;
        }
        MIXSetAuxB((intptr_t)gSoundChannels[index].voice, gSoundVolumeDb[value]);
        MIXUpdateSettings();
    }
}
#pragma dont_inline reset

void MIXSetAuxC(intptr_t, s32);
void SoundChannel_SetAuxC(s32 index, s32 value) {
    if (index < 0x37 && SoundChannel_HandleVoice(index, 0) != 0) {
        if (value > 0xFF) {
            value = 0xFF;
        } else if (value < 0) {
            value = 0;
        }
        MIXSetAuxC((intptr_t)gSoundChannels[index].voice, gSoundVolumeDb[value]);
        MIXUpdateSettings();
    }
}
s32 MIXGetInput(intptr_t);
s32 MIXGetAuxA(intptr_t);
s32 MIXGetAuxB(intptr_t);
s32 MIXGetAuxC(intptr_t);
s32 MIXGetPan(intptr_t);
s32 MIXGetSPan(intptr_t);
s32 MIXGetFader(intptr_t);
void MIXInitChannel(intptr_t, s32, s32, s32, s32, s32, s32, s32, s32);
void MIXRmtSetVolumes(intptr_t, s32, s32, s32, s32, s32, s32, s32, s32, s32);
void AXSetVoiceRmtOn(intptr_t, s32);
void MIXSetInput(intptr_t, s32);
void SoundChannel_UpdatePadVolume(s32);
/* Sends the level of the envelope, in tenths of a decibel and with the general volume, to the voice. */
static inline void sendLevel(s32 index) {
    SndChannel *p;
    s32 volume;

    if (SoundChannel_HandleVoice(index, 0) != 0) {
        p = &gSoundChannels[index];
        volume = gSoundMasterVolume + gSoundEnvelopeDb[(s32)gSoundEnvelopes[index].level];
        if (volume < -960) {
            volume = -960;
        }
        MIXSetInput((intptr_t)p->voice, volume);
    }
}
static inline void setState(s32 index, s32 state) {
    if (index < 55) {
        gSoundEnvelopes[index].state = state;
    }
}
#pragma push
#pragma use_lmw_stmw on
extern char gDefaultVoiceFileName00[12];
extern char gDefaultVoiceFileName01[12];
extern char gDefaultVoiceFileName02[12];
extern char gDefaultVoiceFileName03[12];
extern char gDefaultVoiceFileName04[12];
extern char gDefaultVoiceFileName05[12];
extern char gDefaultVoiceFileName06[12];
extern char gDefaultVoiceFileName07[12];
extern char gDefaultVoiceFileName08[12];
extern char gDefaultVoiceFileName09[12];
extern char gDefaultVoiceFileName10[12];
extern char gDefaultVoiceFileName11[12];
extern char gDefaultVoiceFileName12[12];
extern char gDefaultVoiceFileName13[12];
extern char gDefaultVoiceFileName14[12];
extern char gDefaultVoiceFileName15[12];
extern char gDefaultVoiceFileName16[12];
extern char gDefaultVoiceFileName17[12];
extern char gDefaultVoiceFileName18[12];
extern char gDefaultVoiceFileName19[12];
extern char gDefaultVoiceFileName20[12];
extern char gDefaultVoiceFileName21[12];
extern char gDefaultVoiceFileName22[12];
extern char gDefaultVoiceFileName23[12];
extern char gWaveDataFileName[16];
extern char gTrSeDataFileName[16];
extern char gSeDataFileName[12];
extern char gDefaultStreamFileName0[12];
extern char gDefaultStreamFileName1[12];
extern char gDefaultStreamFileName2[12];
extern char gDefaultStreamFileName3[12];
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
        p = &gSoundChannels[index];
        gSoundEnvelopes[index].count = gSoundEnvelopeTimes[gSoundEnvelopes[index].attack];
        if (gSoundEnvelopes[index].count == 0) {
            gSoundEnvelopes[index].count = 1;
        }
        gSoundEnvelopes[index].level = gSoundEnvelopes[index].step = 255.0 / gSoundEnvelopes[index].count;
        setState(index, 1);
        if (gSoundEnvelopes[index].count == 1 && (p->voice->state == 0 || MIXGetInput((intptr_t)p->voice) == -904)) {
            a = MIXGetAuxA((intptr_t)p->voice);
            b = MIXGetAuxB((intptr_t)p->voice);
            c = MIXGetAuxC((intptr_t)p->voice);
            d = MIXGetPan((intptr_t)p->voice);
            e = MIXGetSPan((intptr_t)p->voice);
            f = MIXGetFader((intptr_t)p->voice);
            volume = gSoundMasterVolume + gSoundEnvelopeDb[(s32)gSoundEnvelopes[index].level];
            if (volume < -960) {
                volume = -960;
            }
            MIXInitChannel((intptr_t)p->voice, 0, volume, a, b, c, d, e, f);
            if (p->options & 0x3C000000) {
                if (!(p->options & 0x02000000)) {
                    MIXRmtSetVolumes((intptr_t)p->voice, 0, -960, -960, -960, -960, -960, -960, -960, -960);
                }
                AXSetVoiceRmtOn((intptr_t)p->voice, 1);
            } else {
                AXSetVoiceRmtOn((intptr_t)p->voice, 0);
            }
        } else {
            sendLevel(index);
            if (p->options & 0x3C000000) {
                AXSetVoiceRmtOn((intptr_t)p->voice, 1);
            } else {
                AXSetVoiceRmtOn((intptr_t)p->voice, 0);
            }
            SoundChannel_UpdatePadVolume(index);
        }
        MIXUpdateSettings();
    }
}
#pragma pop
void MIXSetInput(intptr_t, s32);
void SoundChannel_UpdatePadVolume(s32);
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
        setState(index, 2);
    }
    sendLevel(index);
    SoundChannel_UpdatePadVolume(index);
    MIXUpdateSettings();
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
        setState(index, 3);
    }
}
void SoundChannel_UpdatePadVolume(s32);
/* One turn of the held part of the envelope: it stays, or fades until the channel falls silent. */
void SoundEnvelope_UpdateHold(s32 index) {
    if (SoundChannel_HandleVoice(index, 0) != 0) {
        if (gSoundEnvelopes[index].count == 0x7FFFFFFF) {
            SoundChannel_UpdatePadVolume(index);
            sendLevel(index);
            MIXUpdateSettings();
            return;
        }
        gSoundEnvelopes[index].count--;
        if (gSoundEnvelopes[index].count != 0 && gSoundEnvelopes[index].level + gSoundEnvelopes[index].step > 0.0) {
            gSoundEnvelopes[index].level = gSoundEnvelopes[index].level + gSoundEnvelopes[index].step;
        } else {
            gSoundStopRequests[index] = 1;
            setState(index, 0);
            gSoundEnvelopes[index].step = 0.0;
            gSoundEnvelopes[index].level = 0.0;
            gSoundEnvelopes[index].count = 0;
        }
        sendLevel(index);
        SoundChannel_UpdatePadVolume(index);
        MIXUpdateSettings();
    }
}
void SoundChannel_UpdatePadVolume(s32);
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
        sendLevel(index);
        MIXUpdateSettings();
        SoundChannel_UpdatePadVolume(index);
        MIXUpdateSettings();
    }
}
void SoundChannel_UpdatePadVolume(s32);
/* One turn of the last part of the envelope, after the key is let go; at silence the channel stops. */
void SoundEnvelope_UpdateRelease(s32 index) {
    if (SoundChannel_HandleVoice(index, 0) != 0) {
        gSoundEnvelopes[index].count--;
        if (gSoundEnvelopes[index].count != 0 && gSoundEnvelopes[index].level + gSoundEnvelopes[index].step > 0.0) {
            gSoundEnvelopes[index].level = gSoundEnvelopes[index].level + gSoundEnvelopes[index].step;
        } else {
            setState(index, 5);
            gSoundEnvelopes[index].step = 0.0;
            gSoundEnvelopes[index].level = 0.0;
            gSoundEnvelopes[index].count = 0;
        }
        sendLevel(index);
        SoundChannel_UpdatePadVolume(index);
        MIXUpdateSettings();
    }
}

void MIXRmtSetFader(intptr_t, s32, s32);
/* Sends the volume of a channel to the speakers of the pads that it uses. */
void SoundChannel_UpdatePadVolume(s32 index) {
    SndChannel *p;
    u32 pads;
    s32 volume;

    if (SoundChannel_HandleVoice(index, 0) == 0) {
        return;
    }
    p = &gSoundChannels[index];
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
            MIXRmtSetFader((intptr_t)p->voice, 0, volume);
        }
        if (p->options & 0x10000000) {
            MIXRmtSetFader((intptr_t)p->voice, 1, volume);
        }
        if (p->options & 0x08000000) {
            MIXRmtSetFader((intptr_t)p->voice, 2, volume);
        }
        if (p->options & 0x04000000) {
            MIXRmtSetFader((intptr_t)p->voice, 3, volume);
        }
    }
}

extern s16 gSoundVolumeDb[];
void MIXSetAuxA(intptr_t, s32);
void MIXUpdateSettings(void);
void MIXSetSPan(intptr_t, s32);
void MIXSetPan(intptr_t, s32);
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
void SoundChannel_AdjustPriority(s32 index, u32 *prio) {

}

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

/* defined here so RemoteSpeaker_Init reaches the three from one base */
extern u8 gRemoteSpeakerAlarm[0x30] ;

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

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

#pragma push
#pragma optimization_level 1
#pragma peephole off
#pragma scheduling off

#pragma pop

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma dont_inline reset

#pragma auto_inline off

#pragma auto_inline reset



#pragma auto_inline off

#pragma auto_inline reset

#pragma push
#pragma use_lmw_stmw on

#pragma pop
extern VoiceBankDesc gSoundDataFiles[3];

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

void DCFlushRange(void *, u32);
#pragma push
#pragma use_lmw_stmw on

#pragma pop

#pragma pop

M2C_UNK SoundEnvelope_SetHoldRelease(s32, M2C_UNK, M2C_UNK);
M2C_UNK SoundChannel_SetPitch(s32, u32);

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


#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma dont_inline reset

__declspec(align(8)) char gDefaultSoundDir[12] = "./SOUND/";
char gDefaultSoundDirAlt[12] = "./SOUND/";
char gDefaultVoiceFileName00[12] = "voice0.bin";
char gDefaultVoiceFileName01[12] = "voice1.bin";
char gDefaultVoiceFileName02[12] = "voice2.bin";
char gDefaultVoiceFileName03[12] = "voice3.bin";
char gDefaultVoiceFileName04[12] = "voice4.bin";
char gDefaultVoiceFileName05[12] = "voice5.bin";
char gDefaultVoiceFileName06[12] = "voice6.bin";
char gDefaultVoiceFileName07[12] = "voice7.bin";
char gDefaultVoiceFileName08[12] = "voice8.bin";
char gDefaultVoiceFileName09[12] = "voice9.bin";
char gDefaultVoiceFileName10[12] = "voice10.bin";
char gDefaultVoiceFileName11[12] = "voice11.bin";
char gDefaultVoiceFileName12[12] = "voice12.bin";
char gDefaultVoiceFileName13[12] = "voice13.bin";
char gDefaultVoiceFileName14[12] = "voice14.bin";
char gDefaultVoiceFileName15[12] = "voice15.bin";
char gDefaultVoiceFileName16[12] = "voice16.bin";
char gDefaultVoiceFileName17[12] = "voice17.bin";
char gDefaultVoiceFileName18[12] = "voice18.bin";
char gDefaultVoiceFileName19[12] = "voice19.bin";
char gDefaultVoiceFileName20[12] = "voice20.bin";
char gDefaultVoiceFileName21[12] = "voice21.bin";
char gDefaultVoiceFileName22[12] = "voice22.bin";
char gDefaultVoiceFileName23[12] = "voice23.bin";
void *gDefaultVoiceFiles[120] = {
    (void *)&gDefaultVoiceFileName00, 0, 0, 0, 0, (void *)&gDefaultVoiceFileName01, 0, 0, 0, 0, (void *)&gDefaultVoiceFileName02, 0, 0, 0, 0,
    (void *)&gDefaultVoiceFileName03, 0, 0, 0, 0, (void *)&gDefaultVoiceFileName04, 0, 0, 0, 0, (void *)&gDefaultVoiceFileName05, 0, 0, 0, 0,
    (void *)&gDefaultVoiceFileName06, 0, 0, 0, 0, (void *)&gDefaultVoiceFileName07, 0, 0, 0, 0, (void *)&gDefaultVoiceFileName08, 0, 0, 0, 0,
    (void *)&gDefaultVoiceFileName09, 0, 0, 0, 0, (void *)&gDefaultVoiceFileName10, 0, 0, 0, 0, (void *)&gDefaultVoiceFileName11, 0, 0, 0, 0,
    (void *)&gDefaultVoiceFileName12, 0, 0, 0, 0, (void *)&gDefaultVoiceFileName13, 0, 0, 0, 0, (void *)&gDefaultVoiceFileName14, 0, 0, 0, 0,
    (void *)&gDefaultVoiceFileName15, 0, 0, 0, 0, (void *)&gDefaultVoiceFileName16, 0, 0, 0, 0, (void *)&gDefaultVoiceFileName17, 0, 0, 0, 0,
    (void *)&gDefaultVoiceFileName18, 0, 0, 0, 0, (void *)&gDefaultVoiceFileName19, 0, 0, 0, 0, (void *)&gDefaultVoiceFileName20, 0, 0, 0, 0,
    (void *)&gDefaultVoiceFileName21, 0, 0, 0, 0, (void *)&gDefaultVoiceFileName22, 0, 0, 0, 0, (void *)&gDefaultVoiceFileName23, 0, 0, 0, 0
};
char gWaveDataFileName[16] = "WaveData.bin";
char gTrSeDataFileName[16] = "TrSeData.bin";
char gSeDataFileName[12] = "SeData.bin";
VoiceBankDesc gSoundDataFiles[3] = {
    { (void *)&gWaveDataFileName, 0, 0, 0, 0 },
    { (void *)&gTrSeDataFileName, 0, 0, 0, 0 },
    { (void *)&gSeDataFileName, 0, 0, 0, 0 }
};
char gDefaultStreamFileName0[12] = "strbgm.vas";
char gDefaultStreamFileName1[12] = "BGMSTR1.BIN";
char gDefaultStreamFileName2[12] = "BGMSTR2.BIN";
char gDefaultStreamFileName3[12] = "BGMSTR3.BIN";
void *gDefaultStreamFiles[20] = {
    (void *)&gDefaultStreamFileName0, 0, 0, 0, 0, (void *)&gDefaultStreamFileName1, 0, 0, 0, 0, (void *)&gDefaultStreamFileName2, 0, 0, 0, 0,
    (void *)&gDefaultStreamFileName3, 0, 0, 0, 0
};
u8 gSoundPanVolumes[44] = {
    0, 21, 30, 38, 43, 46, 50, 52, 55, 61, 63, 66, 70, 72, 76, 79, 81, 85, 86, 89, 90, 94, 96, 100, 101, 102, 105,
    107, 108, 110, 111, 113, 115, 116, 118, 121, 122, 123, 125, 127, 128, 128, 0, 0
};
u16 gSoundVolumeCurve[258] = {
    0, 608, 768, 832, 896, 920, 944, 968, 992, 1024, 1056, 1088, 1120, 1152, 1184, 1216, 1248, 1284, 1320, 1356,
    1392, 1428, 1464, 1500, 1536, 1560, 1584, 1608, 1632, 1656, 1680, 1704, 1728, 1748, 1768, 1788, 1808, 1828,
    1848, 1868, 1888, 1912, 1936, 1960, 1984, 2008, 2032, 2056, 2080, 2092, 2104, 2116, 2128, 2140, 2152, 2164,
    2176, 2196, 2216, 2236, 2256, 2276, 2296, 2316, 2336, 2358, 2380, 2402, 2424, 2446, 2468, 2490, 2512, 2534,
    2556, 2578, 2600, 2622, 2644, 2666, 2688, 2704, 2720, 2736, 2752, 2768, 2784, 2800, 2816, 2832, 2848, 2864,
    2880, 2896, 2912, 2928, 2944, 2956, 2968, 2980, 2992, 3004, 3016, 3028, 3040, 3052, 3064, 3076, 3088, 3100,
    3112, 3124, 3136, 3148, 3160, 3172, 3184, 3196, 3208, 3220, 3232, 3244, 3256, 3268, 3280, 3292, 3304, 3316,
    3328, 3336, 3344, 3352, 3360, 3368, 3376, 3384, 3392, 3400, 3408, 3416, 3424, 3432, 3440, 3448, 3456, 3464,
    3472, 3480, 3488, 3496, 3504, 3512, 3520, 3528, 3536, 3544, 3552, 3560, 3568, 3576, 3584, 3597, 3610, 3623,
    3636, 3649, 3662, 3675, 3688, 3701, 3714, 3727, 3740, 3753, 3766, 3779, 3792, 3805, 3818, 3831, 3844, 3857,
    3870, 3883, 3896, 3909, 3922, 3935, 3948, 3961, 3974, 3987, 4000, 4011, 4022, 4033, 4044, 4055, 4066, 4077,
    4088, 4099, 4110, 4121, 4132, 4143, 4154, 4165, 4176, 4187, 4198, 4209, 4220, 4231, 4242, 4253, 4264, 4275,
    4286, 4297, 4308, 4319, 4330, 4341, 4352, 4366, 4380, 4394, 4408, 4422, 4436, 4450, 4464, 4478, 4492, 4506,
    4520, 4534, 4548, 4562, 4576, 4590, 4604, 4618, 4632, 4646, 4660, 4674, 4688, 4702, 4716, 4730, 4744, 4758,
    4772, 4786, 4800, 0
};
s32 gSoundPadSpeakers;
s32 gSoundMasterVolume;
intptr_t gSoundZeroBuffer;
s32 gSoundFxUsed;
s32 gSoundFxCurrent;
s32 gSoundFxMask;
s32 gSoundFxChangeCount;
s32 gSoundVoiceOrderCount;
Pair16 gSoundAuxRequests[2];

