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
extern char *gSoundDirName;
extern char *gSoundDirAltName;
extern void *memset(void *, int, u32);
extern void SoundHeap_Init(void);
extern s32 gSoundLoadBusy;
extern s32 gSoundModeRequests[8];
extern s32 gSoundModeRequestArgs[8];
s32 SoundEnvelope_SetAttackDecaySustain(s32, s32, s32, s32);
void PhraseStream_StartFadeOut(u32, s32, s32);
extern void SoundChannel_ResetVoice(s32);
typedef struct Ent1C { s16 kind; s16 idx; u32 val; f32 t; u8 pad[12]; } Ent1C;
extern intptr_t gSoundFxMemory[];
extern s32 gSoundFxCurrent;
extern s32 gSoundFxUsed;
extern s32 gSoundVoiceOrderCount;
extern u8 gSoundVoiceOrders[];
s32 SoundLoad_IsBusy(void);
extern u8 gWaveHeaders[];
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
extern u8 gWaveBanks[];
extern u8 gDrumSet[];
extern void *gWaveTableData;
extern void *gSoundBankData;
/* Voice bank pieces: start pointer and byte size. */
typedef struct VoicePiece {
    u8 *ptr;
    s32 size;
} VoicePiece;
extern VoicePiece gSoundBanks[16];
extern u8 gWaveBankAddresses[];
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
extern void NullPad_Destroy(void*, s32);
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


extern u16 gSoundPitchRatios[74];
extern s16 gSoundSine[256];
extern u16 gSoundGlideCurve[258];
extern u16 gSoundBendCurve[258];
extern u8 gSoundNoiseBytes[132];
s32 SoundSeq_IsCodeValid(void *);
extern u8 gSoundPanVolumes[44];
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
extern u32 gSoundFadeAll;
extern s32 gSoundFadeAllStep, gSoundPhraseLevel, gSoundPhraseLevelStep;
extern u8 gSoundDucks[288];
extern u16 gSoundFadeCurve[258];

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

extern u8 gSoundChannels[];
extern u8 gSoundStartRequests[];
extern u8 gSoundStopRequests[];
extern s32 gSoundPadSpeakers;

typedef struct Unk8003E330 {
 void* vtable;
 s32 port;
 u8 unk8[12];
 s32 count;
 u8 unk18[92];
 void* history;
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
extern void* RumblePattern_Get(int);
extern void NullPad_Create(void);
extern u8 lbl_80155BBC[100];
extern f32 gPadStickThreshold;
extern f32 lbl_8031BD60;
extern f32 lbl_8031BD64;
extern f32 lbl_8031BD70;
extern void* Memory_NewArray(u32);
extern void* memset(void*, int, u32);
extern u8* Pad_GetManager(void*);

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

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

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma optimization_level 2

#pragma optimization_level reset

#pragma dont_inline on

void SoundEnvelope_StartHold(s32);
void *memcpy(void *, const void *, u32);

extern u8 gWaveHeaders[];
extern void SoundLevels_Reset(void);
extern s32 SoundEngine_GetMusic(s32);
extern s32 KssStream_IsAnyActive(void);
extern s32 KssStream_GetMostQueued(void);

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma dont_inline reset

#pragma dont_inline reset

void MIXSetAuxB(s32, s32);

#pragma dont_inline reset

void MIXSetAuxC(s32, s32);

extern s16 gSoundVolumeDb[];
void MIXSetAuxA(s32, s32);
void MIXUpdateSettings(void);
void MIXSetSPan(s32, s32);
void MIXSetPan(s32, s32);
void SoundEngine_PostOrder(s32, s32, s32, s32);

/* Empty hook: SoundChannel_HandleVoice calls it with (channel, &priority) before clamping the AX voice priority. */

extern void OSCreateAlarm(void *);
extern s64 OSGetTime(void);
extern void OSSetPeriodicAlarm(void *, s64, s64, void (*)(void));
void RemoteSpeaker_SendSamples(void);

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

extern void Sound_SetMasterVolume(s32);

#pragma use_lmw_stmw reset

extern s32 gSoundMono;
extern f32 lbl_8031BD00;
extern f32 lbl_8031BD04;
void SoundDirector_AdjustEffectVolume(void *, s32 *, s32 *);
s32 Sound_IsSurroundMode(void);

void SoundChannel_SetVolume(s32, s32);
#pragma dont_inline on

#pragma dont_inline reset
int abs(int);
#pragma peephole on

#pragma inline_depth(0)

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma inline_depth(smart)

#pragma dont_inline on

#pragma dont_inline reset

extern s32 (*gSoundSeqCommands[])(void*, void*);

extern void SoundSeq_SetWave(void *, u8, s32);
extern void SoundDirector_AdjustSeqTempo(void *, s32 *);

#pragma inline_depth(0)

#pragma inline_depth(smart)
extern void SoundDirector_AdjustSeqVolume(void *, s32 *);

extern void SoundEnvelope_SetHold(s32, s32);

void fn_80027180(void* arg0, u8 a, u8 b, u8 c);

extern void fn_8002717C(void *, u8, u8, u8, u8);

extern void SoundFx_RequestChange(u16, u8, u8, u8, u8);

#pragma dont_inline on

#pragma dont_inline reset

extern void SoundDirector_AdjustSeqRandomSound(void *, s32 *);
extern void SoundSeq_PlayFromGroup(void *, s32, s32);

extern char gSoundDir[0xC0];
extern char gSoundDirAlt[0xC0];
extern u8 gWaveBankLoads[0x134];
extern u8 gSampleBankLoads[0x120];
extern s32 gStreamSectorLimits[4][0x20];
extern u8 gVoiceSectorLimits[0x200];
extern s32 gSoundModeRequests[8];
extern s32 gSoundModeRequestArgs[8];

#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma dont_inline reset

extern char gSoundDir[];
extern char gSoundDirAlt[];
extern char *strcpy(char *, const char *);
extern u32 strlen(const char *);
extern s32 gSoundModeRequests[8];
extern s32 gSoundModeRequestArgs[8];
extern s32 gSoundLoadBusy;

extern char gSoundDir[];
extern char gSoundDirAlt[];
extern char *strcpy(char *, const char *);
extern u32 strlen(const char *);
extern s32 gSoundModeRequests[8];
extern s32 gSoundModeRequestArgs[8];
#pragma auto_inline off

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
} gStreamIndexes[4];
extern s32 gStreamSectorLimits[4][0x20];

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

#pragma auto_inline reset

#pragma push
#pragma use_lmw_stmw on

#pragma pop
extern VoiceBankDesc gSoundDataFiles[3];
extern s32 gVoiceFileCount;
extern VoiceBankDesc* gVoiceFiles;
extern s32 gStreamFileCount;
extern VoiceBankDesc* gStreamFiles;
extern s32 gSoundFilesFound;
extern void SoundFile_FindEntries(VoiceBankDesc *, s32);

#pragma auto_inline off

#pragma auto_inline reset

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

#pragma auto_inline reset

#pragma auto_inline off

#pragma auto_inline reset

#pragma push
#pragma use_lmw_stmw on

#pragma pop

extern void SoundHeap_Free(s32);
extern u8 gSoundGroups[];
extern u8 gWaveBanks[];
extern u8 gWaveBankAddresses[];
#pragma push

#pragma pop

void PhraseStream_StartFadeOut(u32, s32, s32);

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
    u8 pad900[0x910 - 0x900];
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
    ptr = gStreamIndexes[c2].ptr;
    if (ptr == NULL) {
        return 0;
    } else {
        tbl = gStreamSectorLimits[c2];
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
M2C_UNK SoundDirector_AdjustPhrasePitch(s32, s32 *);
M2C_UNK SoundChannel_SetPitch(s32, u32);
void SoundDirector_AdjustPhraseBuffers(s32, void *, s32);
void PhraseStream_LoadTableHeader(void *);
s32 *DiscQueue_Get(void);
s32 DiscQueue_CreateRequest(s32 *);
s32 DiscQueue_StartRead(s32 *, s32, s32, s32, void *, char *, s32, s32, s32, s32);
extern void PhraseStream_Update(void *);
extern s32 gPhraseStreamTick;

#pragma push
#pragma use_lmw_stmw on

#pragma pop

M2C_UNK SoundDirector_AdjustPhrasePitch(s32, s32 *);
void SoundChannel_Start(s32);
M2C_UNK SoundEnvelope_SetHoldRelease(s32, M2C_UNK, M2C_UNK);
void SoundChannel_SetStreamPiece(s32, s32, u8 *, s32);
void SoundChannel_SetType(s32, s32);
void SoundChannel_SetAdpcmLoop(s32, s32);
M2C_UNK SoundChannel_SetPitch(s32, u32);
M2C_UNK SoundChannel_SetItd(s32, M2C_UNK, M2C_UNK);

s32 Ring_GetDistance(s32 *, s32 *, s32);

/* Statics of the original audio-thread file (thread, its stack, two queues and their messages),
   still merged into this one. */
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

#pragma auto_inline off

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma auto_inline reset

#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma dont_inline reset

#pragma dont_inline reset

/* Per voice bank (voiceN.bin): its phrase sector table once loaded (u16 per phrase) and how many phrases. */
typedef struct KssSecTable { u16 *sectors; s32 count; s32 pad; } KssSecTable;
extern KssSecTable gKssSectorTables[];

#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma dont_inline reset

void THPPlayer_RunAudioDecoder(void);
void THPPlayer_RunAudioDecoderOnMemory(u8 *arg0);

extern s32 gTHPAudioThreadCreated;
extern s32 gTHPPlayerInitialized;
extern s32 gTHPOldDMACallback;
extern void OSResumeThread(void*);
extern void OSCancelThread(void*);
extern void LCDisable(void);
extern u32 OSDisableInterrupts(void);
extern void OSRestoreInterrupts(u32);
extern s32 AIRegisterDMACallback(s32);

s32 DVDClose(void);

extern s32 gTHPMixBufferIndex;
extern s32 gTHPLastDMABuffer;
extern s32 gTHPCurDMABuffer;
extern s32 gTHPAudioSystem;

#pragma use_lmw_stmw on

#pragma dont_inline on

#pragma dont_inline reset

extern u8 gTHPPrepareQueue[];

extern u8 gTHPUsedTextureQueue[64];
void Engine_GetGraphics(void);
void Gfx_WaitDrawDone(void);
void VIWaitForRetrace(void);
void THPPlayer_PushFreeTextureSet(s32 arg0);

extern f32 lbl_8031BD48;

extern s32 gTHPReadThreadCreated;
#pragma cplusplus on
u8 lbl_802A33C0[0x20];
u8 lbl_802A33E0[0x20];
u8 lbl_802A3400[0x20];
void *lbl_802A3420[10];
void *lbl_802A3448[10];
void *lbl_802A3470[10];
u8 lbl_802A3498[0x318];
u8 lbl_802A37B0[0x1000];
#pragma cplusplus reset
void *THPPlayer_RunReader(void *arg0);

s32 THPPlayer_CreateReadThread(s32 arg0) {
    if (OSCreateThread(lbl_802A3498, THPPlayer_RunReader, 0, lbl_802A37B0 + sizeof(lbl_802A37B0), sizeof(lbl_802A37B0), arg0, 1) == 0) {
        return 0;
    }
    OSInitMessageQueue(lbl_802A33C0, lbl_802A3420, 10);
    OSInitMessageQueue(lbl_802A33E0, lbl_802A3448, 10);
    OSInitMessageQueue(lbl_802A3400, lbl_802A3470, 10);
    gTHPReadThreadCreated = 1;
    return 1;
}

extern u8 lbl_802A3498[];
void THPPlayer_StartReadThread(void) {
    if (gTHPReadThreadCreated != 0) {
        OSResumeThread(lbl_802A3498);
    }
}

void THPPlayer_CancelReadThread(void) {
    if (gTHPReadThreadCreated != 0) {
        OSCancelThread(lbl_802A3498);
        gTHPReadThreadCreated = 0;
    }
}

extern s32 DVDReadPrio(void *fileInfo, void *addr, s32 length, s32 offset, s32 prio);
extern void THPPlayer_SetPrepareReady(s32 arg0);
#pragma use_lmw_stmw on
void *THPPlayer_RunReader(void *arg0) {
    struct ReadBuffer { s32 *ptr; s32 frame; } *buf;
    s32 msg;
    u32 curFrame;
    s32 status;
    s32 offset;
    s32 size;
    s32 frame;

    offset = M2C_FIELD(gTHPPlayer, s32 *, 0xB8);
    size = M2C_FIELD(gTHPPlayer, s32 *, 0xBC);
    for (frame = 0;; frame++) {
        OSReceiveMessage(lbl_802A33C0, &msg, 1);
        buf = (struct ReadBuffer *)msg;
        status = DVDReadPrio(gTHPPlayer, buf->ptr, size, offset, 2);
        if (status != size) {
            if (status == -1) {
                M2C_FIELD(gTHPPlayer, s32 *, 0xA8) = -1;
            }
            if (frame == 0) {
                THPPlayer_SetPrepareReady(0);
            }
            OSSuspendThread(lbl_802A3498);
        }
        buf->frame = frame;
        OSSendMessage(lbl_802A33E0, (s32)buf, 1);
        offset += size;
        size = *buf->ptr;
        curFrame = (frame + M2C_FIELD(gTHPPlayer, u32 *, 0xC0)) % M2C_FIELD(gTHPPlayer, u32 *, 0x50);
        if (curFrame == M2C_FIELD(gTHPPlayer, u32 *, 0x50) - 1) {
            if (M2C_FIELD(gTHPPlayer, u8 *, 0xA6) & 1) {
                offset = M2C_FIELD(gTHPPlayer, s32 *, 0x64);
            } else {
                OSSuspendThread(lbl_802A3498);
            }
        }
    }
}
#pragma use_lmw_stmw reset

extern u8 lbl_802A33E0[32];
s32 THPPlayer_PopReadBuffer(void) {
    s32 value;

    OSReceiveMessage(lbl_802A33E0, &value, 1);
    return value;
}

void THPPlayer_PushFreeReadBuffer(s32 arg0) {
    OSSendMessage(&lbl_802A33C0, arg0, 1);
}

s32 THPPlayer_PopReadBuffer2(void);
s32 THPPlayer_PopReadBuffer2(void) {
    s32 value;

    OSReceiveMessage(lbl_802A3400, &value, 1);
    return value;
}

extern u8 lbl_802A3400[];
void THPPlayer_PushReadBuffer2(s32 arg0) {
    OSSendMessage(lbl_802A3400, arg0, 1);
}

void THPPlayer_RunVideoDecoder(void);

u32 gap_10_8031ADCC_sbss;
s32 gTHPReadThreadCreated;
