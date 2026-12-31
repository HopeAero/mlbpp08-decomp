/* Functions from 0x80096AAC to 0x80129188, found by decomp-toolkit. */
#include "common.h"
extern char lbl_80232144[];
extern f32 lbl_8031C4C0;
extern f32 lbl_8031C4D0;
extern u8 lbl_8022D688[30];
extern u8 lbl_8022D6A8[41];
extern u8 lbl_8022D900[448];

extern u8 hcisu_h2_cb[64];

extern u8 __AXBufferAuxC[3456];
extern s32 __AXAuxDspWritePosition;
extern s32 __AXCallbackAuxC;

typedef struct VITiming {
    u8 equ;
    u8 pad1[3];
    u16 prbOdd;
    u16 prbEven;
    u16 psbOdd;
    u16 psbEven;
    u8 padC[12];
    u16 nhlines;
    u16 hlw;
} VITiming;
extern VITiming *CurrTiming;
extern u8 HorVer[88];

extern struct { char text[55]; } lbl_8022FAC0;
extern struct { char text[120]; } lbl_8022FAF8;

extern u32 Type_80214870[4];

extern void *__AXStackHead[32];

typedef struct GXTexCacheRegion {
    u32 even;
    u32 odd;
    u32 unk8;
    u8 is32bMipmap;
    u8 isCached;
} GXTexCacheRegion;

extern s32 __AID_Callback[2];

extern s32 __AXUserFrameCallback;
extern s32 DrawDoneCB;

extern s32 PostCB;
extern s32 TokenCB[2];
extern s32 BreakPointCB;

extern s32 PreCB[2];
extern s32 _bte_app_info;
extern u8 _bte_alarm[48];
void OSCancelAlarm(void *);
void bte_hcisu_close(void);
void GKI_shutdown(void);

extern void *bta_sys_cb[36];

extern u8 __DVDThreadQueue[8];
extern u8 lbl_803158A0[1872];
s32 DVDCancelAsync(void *, void (*)(s32, void *));
void cbForCancelSync(s32, void *);

extern s32 StmEhRegistered_8031B290;
extern s32 StmReady_8031B284;
extern s32 StmImDesc_8031B288;
extern u8 StmImInBuf[32];
extern u8 StmImOutBuf[32];
s32 IOS_Ioctl(s32, u32, void*, u32, void*, u32);

static inline void isfsFree(void *buffer) {
    s32 iosFree(s32, void *);
    extern s32 hId_8031B73C;
    if ((s32)buffer != 0) {
        iosFree(hId_8031B73C, buffer);
    }
}

extern u8 TRKvalue128_temp[16];
void TRK_flush_cache(void *, u32);

extern struct SramControl {
    u8 bytes[0x40];
    s32 offset;
    s32 enabled;
    s32 locked;
    s32 sync;
    u8 unk50[4];
} Scb_802B7020[1];



s32 ftell(void *);
s32 __flush_all(void);


typedef struct Transaction800AFB94 {
    void (*callback)(s32);
    u32 unk4;
    u8 busy;
    u8 pad9[3];
    u32 magic;
} Transaction800AFB94;
extern char lbl_80223320[96];
extern u8 lbl_8031B3D8;
extern u8 callbackInProgress;
extern u8 breakRequested[8];
extern s32 readLength;

extern struct { u8 pad0[0x4630]; u8 trace_level; u8 pad4631[7]; } sdp_cb;
extern struct { u8 bytes[28]; } lbl_8022FA54;
void LogMsg_1(u32, const void *, u32);
void L2CA_DisconnectReq(u16);
void sdpu_release_ccb(void *);

extern u32 lc_base;
extern u8 gTRKCPUState[0x430];
extern u8 gTRKState[0xA4];

extern struct {
    u8 unk0[0x74];
    long buffer;
    u32 unk78;
} bta_dm_search_cb;

s32 __ios_Ipc2(void *, s32);

typedef struct ExiControl {
    s32 callback;
    u8 pad4[8];
    u32 state;
    u8 pad10[0x30];
} ExiControl;
extern u8 Ecb_802B6970[192];
s32 __OSUnmaskInterrupts(u32);
s32 __OSGetInterruptHandler(s32);


typedef enum FileSeekIoState {
    FileSeekNeutral,
    FileSeekWriting,
    FileSeekReading,
    FileSeekRereading
} FileSeekIoState;

typedef struct FileSeekStream {
    u32 handle;
    struct {
        unsigned int open_mode : 2;
        unsigned int io_mode : 3;
        unsigned int buffer_mode : 2;
        unsigned int file_kind : 3;
        unsigned int reserved : 22;
    } mode;
    struct {
        FileSeekIoState io_state : 3;
        unsigned int free_buffer : 1;
        unsigned char eof;
        unsigned char error;
        unsigned char buffer_alignment;
    } state;
    u8 pad0C[0xC];
    u32 position;
    u8 *buffer;
    u32 buffer_size;
    u8 *buffer_ptr;
    u32 buffer_len;
    u32 buffer_alignment;
    u32 saved_buffer_len;
    u32 buffer_position;
    int (*seek)(u32, u32 *, int, void *);
    u8 pad3C[0xC];
    void *refcon;
} FileSeekStream;

extern s32 hid_8031A744;
typedef struct IsfsAsyncRequest {
    u8 unk0[0x100];
    void (*callback)(s32, void *);
    void *arg;
    u32 unk108;
} IsfsAsyncRequest;

void *iosAllocAligned(s32, u32, u32);

static inline s32 IOSRequestAlloc(s32 command, s32 fd, void **out) {
    s32 result = 0;
    void *request;

    if (out == NULL) {
        result = -4;
    } else {
        request = iosAllocAligned(hid_8031A744, 0x40, 0x20);
        *out = request;
        if ((s32)request == 0) {
            result = -22;
        } else {
            M2C_FIELD(request, s32 *, 0x20) = 0;
            M2C_FIELD(*out, s32 *, 0x24) = 0;
            M2C_FIELD(*out, s32 *, 0x28) = 0;
            M2C_FIELD(request, s32 *, 0) = command;
            M2C_FIELD(request, s32 *, 8) = fd;
        }
    }
    return result;
}


typedef struct Unk800F15F8Record {
    u8 active;
    u8 pad1[3];
    s32 type;
    u8 pad8[0x50];
    s16 value;
    u8 pad5A[2];
} Unk800F15F8Record;
extern u8 lbl_8030B960[];
extern char lbl_8022D6D4[42];
extern char lbl_8022D700[41];
extern u8 lbl_8031C4B0[8];
void *l2cu_find_lcb_by_bd_addr(s32);
s32 memcmp(void *, s32, s32);

extern s32 __AXDSPDoneFlag;
extern u32 __AXOutDspReady;
extern u32 __AXOutputBufferMode;
extern u32 __AXAiDmaFrame;
extern u32 __AXOutFrame;
extern u8 __AXDSPTask[];
extern u8 __AXOutBuffer[][0x180];
void __AXOutNewFrame(void);
void AIInitDMA(void *, u32);

typedef struct Unk800F65D0Data {
    u32 words[6];
} Unk800F65D0Data;

extern u8 lbl_8030C148[];

extern u8 lbl_8022F1A4[];
typedef struct {
    u8 unk0[0x68];
    u16 unk68;
    u16 unk6A;
    u8 unk6C;
    u8 unk6D;
    u8 unk6E;
    u8 unk6F;
} Unk800F9B20;
typedef struct {
    u16 unk0;
    u8 unk2;
    u8 unk3;
    u16 unk4;
    u8 unk6;
    u8 unk7[0x19];
    u8 unk20;
} Unk800F9B20Packet;
extern u8 __DBEXIInputFlag;
extern u32 __DBRecvMail;
extern u32 __DBRecvDataSize;

extern s32 __AXProfileInitialized;
extern u32 __AXCurrentProfile;
extern u32 __AXMaxProfiles;
extern u8 *__AXProfile;
extern u8 btm_cb[];

extern s32 lbl_8031B2C8;
extern s32 lbl_8031B2CC;
extern s32 lbl_8031B2D0;
extern s32 lbl_8031B2D4;
extern char lbl_80222494[];
void OSReport(const char *, ...);
s32 NWC24iRequestShutdown(s32, s32 *);

extern s32 PAD_AnalogMode;
extern u32 Spec;
extern s32 PADEnabledBits;
s32 SIGetType(s32);
void SISetCommand(s32, u32);

extern u8 gki_cb[];
extern const char *lbl_8031A8B0;
extern s32 lbl_8031B7A0;
extern void OSRegisterVersion(const char*);

typedef struct StringWriteContext {
    char *buffer;
    u32 capacity;
    u32 position;
} StringWriteContext;
extern s32 __EUARTInitialized;
extern s32 __EUARTLastErrorCode;
extern s32 __EUARTSendStop;
s32 EXIWriteReg(s32, s32, u32, void*, s32);
s32 OSGetConsoleType(void);

extern int nandIsInitialized(void);
extern int nandConvertErrorCode(int);
extern int nandGetStatus(int, int, void*, int, int);
void* OSGetAlarmUserData(void);
extern void OSResumeThread(void*);
#pragma optimize_for_size on
#pragma scheduling off
void SetExiInterruptMask(s32 arg0, ExiControl *arg1);


s32 EXIImmEx(s32 channel, void* buffer, s32 length, s32 mode);


#pragma scheduling reset
#pragma optimize_for_size reset
u32 ProbeBarnacle(s32 arg0, s32 arg1, s32 *arg2);


u32 SIGetStatus(s32 arg0);


#pragma dont_inline on
void SITransferCommands(void);

#pragma dont_inline reset

void PPCDisableSpeculation(void);


u8 __OSGetDIConfig(void);


u8 OSGetAppType(void);


void OSCreateAlarm(void *arg0);


void OSSetPeriodicAlarm(void *arg0, s64 start, s64 period, s32 handler);


void OSSetAlarmTag(void *arg0, s32 arg1);


void OSSetAlarmUserData(void *arg0, s32 arg1);


s32 OSSetCurrentHeap(s32 arg0);


s32 OSGetMEM1ArenaHi(void);


s32 OSGetMEM2ArenaHi(void);


s32 OSGetArenaHi(void);


s32 OSGetMEM1ArenaLo(void);


s32 OSGetMEM2ArenaLo(void);


s32 OSGetArenaLo(void);


void OSSetMEM1ArenaHi(s32 arg0);


void OSSetMEM2ArenaHi(s32 arg0);


void OSSetArenaHi(s32 arg0);


void OSSetMEM1ArenaLo(s32 arg0);


void OSSetMEM2ArenaLo(s32 arg0);


void OSSetArenaLo(s32 arg0);


void LCEnable(void);


s32 OSGetCurrentContext(void);


void fn_8009DEB4(void);


void callback(s32 arg0);


void OSNotifyUnlink(void);


void OSNotifyPreLink(void);


void OSNotifyPostLink(void);


void fn_800A10D4(void);


void __OSModuleInit(void);


s32 OSGetPhysicalMem1Size(void);


s32 OSGetPhysicalMem2Size(void);


s32 OSGetConsoleSimulatedMem1Size(void);


s32 OSGetConsoleSimulatedMem2Size(void);


s32 OnShutdown(s32 arg0);


void ConfigMEM1_24MB(void);
void ConfigMEM1_48MB(void);
void ConfigMEM2_52MB(void);
void ConfigMEM2_56MB(void);
void ConfigMEM2_64MB(void);
void ConfigMEM2_112MB(void);
void ConfigMEM2_128MB(void);
void ConfigMEM_ES1_0(void);
void RealMode(void (*)(void));
void BATConfig(void);


void OSGetSaveRegion(s32 *arg0, s32 *arg1);


s32 __OSGetDiscState(u32 arg0);


void WriteSramCallback(void);


void __OSInitSram(void);


s32 __OSReadROM(s32 arg0, s32 arg1, s32 arg2);


BOOL __OSGetRTCFlags(register s32 *arg0);


s32 __OSClearRTCFlags(void);


void DefaultSwitchThreadCallback(void);


void OSInitThreadQueue(void *arg0);


s32 OSGetCurrentThread(void);


void UnsetRun(void *arg0);


void __OSPromoteThread(void *arg0, s32 arg1);


void OSYieldThread(void);


s32 OSSetThreadPriority(register void *arg0, register s32 arg1);


void SleepAlarmHandler(void);


s32 __OSGetIPCBufferHi(void);


s32 __OSGetIPCBufferLo(void);


s32 __OSUnRegisterStateEvent(void);


s32 __OSVIDimReplyHandler(void);


void __OSDefaultResetCallback(void);


void __OSDefaultPowerCallback(void);


void __OSStartPlayRecord(void);


s32 NWC24Shutdown_(s32 arg0, s32 arg1);


s32 CallbackAsyncIpc(s32 arg0, s32 *arg1);


void __OSLaunchTitle(u64 arg0);


void __init_user(void);


s32 __DBIsExceptionMarked(s32 arg0);


void PSMTXRotRad(void *arg0, s32 arg1, f32 farg0);


#pragma push
#pragma scheduling off
s32 MTXPush(void *arg0, s32 arg1);

#pragma pop

s32 MTXPop(void *arg0);


s32 MTXGetStackPtr(void *arg0);


s32 DVDClose(void);


void defaultOptionalCommandChecker(void);


s32 DVDCancel(void *arg0);


s32 DVDGetCurrentDiskID(void);


void __BS2DVDLowCallback(s32 arg0);


void fn_800AE9EC(void);


int __DVDStopMotorAsync(void);


void __DVDRestartMotor(void);


s32 __DVDDequeueWaitingQueue(void *arg0);


s32 __DVDGetAutoFatalMessaging(void);


void lowCallback(s32 arg0);


s32 doTransactionCallback(s32 arg0, register void *arg1);


#pragma dont_inline on
s32 DVDLowFinalize(void);

#pragma dont_inline reset

s32 DVDLowSetSpinupFlag(s32 arg0);


int DVDLowUnmaskStatusInterrupts(void);


int DVDLowMaskCoverInterrupt(void);


s32 __DVDLowTestAlarm(void);


#pragma scheduling off
s32 VISetPreRetraceCallback(s32 arg0);


s32 VISetPostRetraceCallback(s32 arg0);


#pragma scheduling reset
s32 VIGetRetraceCount(void);


void __VIDisplayPositionToXY(s32 arg0, s32 arg1, s16 *arg2, s16 *arg3);


void VISetVSyncTimingTest(void);


s32 VIEnableDimming(s32 arg0);


s32 __VIResetRFIdle(void);


s32 __VIResetSIIdle(void);


void __VISetYUVSEL(s32 arg0);


void VISetRGBModeImm(void);


void __VISetRGBModeImm(void);


void PADControlMotor(s32 arg0, u32 arg1);


s32 PAD_OnReset(s32 arg0);


s32 __PADDisableRecalibration(s32 disable);


#pragma scheduling off
s32 AIRegisterDMACallback(s32 arg0);

#pragma scheduling reset

void AIStartDMA(void);


s32 AIGetDMABytesLeft(void);


u32 AIGetDMAStartAddr(void);


s32 AIGetDMALength(void);


s32 AICheckInit(void);


s32 AXIsInit(void);


void __AXPushCallbackStack(void *arg0);


void AXFreeVoice(void *arg0);


void __AXGetAuxCInput(void **arg0);


void AXRegisterAuxACallback(s32 arg0, s32 arg1);


void AXRegisterAuxBCallback(s32 arg0, s32 arg1);


void AXGetAuxACallback(s32 *arg0, s32 *arg1);


s32 __AXGetCommandListCycles(void);


void AXSetMode(s32 arg0);


u16 AXGetAuxAReturnVolume(void);


u16 AXGetAuxBReturnVolume(void);


u16 AXGetAuxCReturnVolume(void);


void *DSPAssertTask(void *);
void __AXOutAiCallback(void);


void fn_800BA3E4(void);


void __AXDSPRequestCallback(void);


#pragma push
#pragma scheduling off
s32 AXRegisterCallback(s32 arg0);

#pragma pop

extern u8 __AXStudio[36];
u8 *__AXGetStudio(void);


void __AXDepopFadeMain(s32 *arg0, s32 *arg1, s16 *arg2);


void __AXDepopFadeRmt(s32 *arg0, s32 *arg1, s16 *arg2);


void __AXSPBInit(void);


s32 __AXGetNumVoices(void);


s32 __AXGetPBs(void);


void AXSetVoiceSrcType(void *arg0, s32 arg1);


void AXSetVoiceType(void *arg0, u16 arg1);


void AXSetVoiceAddr(void *arg0, void *arg1);


void AXSetVoiceLoop(void *arg0, u16 arg1);


void fn_800BBF58(s32 arg0);


s32 AXGetMaxDspCycles(void);


void AXSetVoiceRmtOn(void *arg0, u16 arg1);


s32 fn_800BBFB4(void);


void *__AXGetCurrentProfile(void);


s32 AXFXReverbHiShutdown(void);


s32 fn_800BC288(void *arg0);


void AXFXReverbHiExpShutdown(void *arg0);


s32 AXFXChorusShutdown(void);


extern u8 lbl_80227FA0[36];
u8 *__AXFXGetLfoSinTable(void);


void AXFXSetHooks(s32 arg0, s32 arg1);


void AXFXGetHooks(s32 *arg0, s32 *arg1);


void MIXSetSoundMode(s32 arg0);


s32 DSPCheckMailToDSP(void);


s32 DSPCheckMailFromDSP(void);


s32 DSPCheckInit(void);


void *DSPAssertTask(void *arg0);


u8 __GXIsGPFifoReady(void);


s32 GXGetFifoCount(void *arg0);


u8 GXGetFifoWrap(void *arg0);


#pragma scheduling off
s32 GXSetBreakPtCallback(s32 arg0);

#pragma scheduling reset

void GXInvalidateVtxCache(void);


void GXResetWriteGatherPipe(void);


u16 GXReadDrawSync(void);


#pragma scheduling off
s32 GXSetDrawSyncCallback(s32 arg0);


#pragma scheduling off
s32 GXSetDrawDoneCallback(s32 arg0);

#pragma scheduling reset

#pragma scheduling reset
void GXSetDispCopyGamma(s32 arg0);


void GXInitLightPos(void *arg0, f32 farg0, f32 farg1, f32 farg2);


void GXInitLightColor(void *arg0, s32 *arg1);


void GXInitTexObj(void *, void *, u16, u16, s32, s32, s32, u8);
void GXInitTexObjCI(void *arg0, void *arg1, u16 arg2, u16 arg3, s32 arg4, s32 arg5, s32 arg6, u8 arg7, u32 arg8);


void GXInitTexObjWrapMode(u32 *arg0, u32 arg1, u32 arg2);


void GXInitTexObjTlut(void *arg0, s32 arg1);


void GXInitTexObjUserData(void *arg0, s32 arg1);


s32 GXGetTexObjUserData(void *arg0);


u16 GXGetTexObjWidth(void *arg0);


u16 GXGetTexObjHeight(void *arg0);


s32 GXGetTexObjFmt(void *arg0);


s32 GXGetTexObjWrapS(s32 *arg0);


s32 GXGetTexObjWrapT(u32 *arg0);


s32 GXGetTexObjMipMap(void *arg0);


void GXInitTexCacheRegion(void *arg0, s8 arg1, u32 arg2, s32 arg3, u32 arg4, s32 arg5);


void __GXUpdateBPMask(void);


void GXClearGPMetric(void);


void MEMInitAllocatorForExpHeap(void *arg0, s32 arg1, s32 arg2);


s32 MEMGetNextListObject_800CA690(void *arg0, void *arg1);


s32 EUARTInit(void);


s32 InitializeUART(void);


s32 ISFS_GetAttr(s32 arg0, s32 *arg1, u16 *arg2, s32 *arg3, s32 *arg4, s32 *arg5, s32 *arg6);


s32 ISFS_Delete(const char *arg0);


s32 ISFS_OpenAsync(s32 arg0, s32 arg1, s32 arg2, s32 arg3, M2C_UNK arg_sp0);


s32 IOS_SeekAsync(s32, s32, s32, s32, s32);
s32 ISFS_SeekAsync(s32 arg0, s32 arg1, s32 arg2, void (*arg3)(s32, void *), void *arg4);


s32 IOS_CloseAsync(s32, s32, s32);
s32 ISFS_CloseAsync(s32 arg0, s32 arg1, s32 arg2);


s32 ISFS_ShutdownAsync(void (*arg0)(s32, void *), void *arg1);


s32 IPCGetBufferHi(void);


s32 IPCGetBufferLo(void);


void IPCSetBufferLo(s32 arg0);


#pragma scheduling on
s32 IOS_CloseAsync(s32 arg0, s32 arg1, s32 arg2);


#pragma scheduling on
s32 IOS_Close(s32 arg0);

#pragma scheduling reset

#pragma scheduling reset

#pragma opt_pointer_aliasing off
s32 IOS_SeekAsync(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);

#pragma opt_pointer_aliasing reset
s32 IOS_Seek(s32 arg0, s32 arg1, s32 arg2);


s32 __ios_Ipc2(void *, s32);
s32 __ios_Ioctlv(void *, s32, s32, s32, s32);
void *iosAllocAligned(s32, u32, u32);
extern s32 hid_8031A744;
s32 IOS_IoctlvAsync(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);


s32 IOS_Ioctlv(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);


void IPCiProfAck(void);


void nandSplitPerm(s32 arg0, s32 *arg1, s32 *arg2, s32 *arg3);


int NANDPrivateGetStatus(int arg0, int arg1);


int NANDPrivateGetStatusAsync(int arg0, int arg1, int arg2, int* arg3);


void NANDSetUserData(int* arg0, int arg1);


int NANDGetUserData(int* arg0);


s32 nandSafeCloseAsync(void *arg0, s32 arg1, void *arg2, s32 arg3);


s32 strncmp(const void *, const void *, u32);
extern char lbl_8022A0BC[148];
s32 nandIsUnderPrivatePath(const char *arg0);


void nandReportErrorCode(void);


void nandShutdownCallback(void *arg0, s32 *arg1);


extern u8 s_homeDir_802D3AE0[36];
u8 *nandGetHomeDir(void);


s32 reserveFileDescriptor(void);


void SCReplaceIntegerItem(s8 *, void *, s32);
void SCReplaceU8Item(s8 arg0, void *arg1);


u8 SCGetAspectRatio(void);


s8 SCGetDisplayOffsetH(void);


u8 SCGetLanguage(void);


u8 SCGetProgressiveMode(void);


u8 SCGetScreenSaverMode(void);


u8 SCGetSoundMode(void);


s32 SCGetCounterBias(void);


u32 SCGetBtDpdSensibility(void);


u8 SCGetWpadMotorMode(void);


u8 SCGetWpadSensorBarPosition(void);


u8 SCGetWpadSpeakerVolume(void);


s32 ENCiCheckParameters(s32 arg0, s32 arg1, s32 *arg2, s32 *arg3, s32 arg4, s32 arg5, s32 *arg6, s32 *arg7);


s32 ENCiCheckBreakType(u32 arg0, s32 arg1);


s32 ARCGetStartAddrInMem(void *arg0);


s32 ARCGetLength(void *arg0);


int ARCClose(void);


int ARCCloseDir(void);


void GKI_init_q(void *arg0);


int GKI_getfirst(int* arg0);


u8 GKI_queue_is_empty(void *arg0);


void gki_timers_init(void);


void GKI_init_timer_list(void *arg0);


void GKI_run(void);


void GKI_sched_lock(void);


void GKI_sched_unlock(void);


void GKI_delay(void);


s32 GKI_get_taskid(void);


void GKI_exception(void);


s32 GKI_os_malloc(void);


void hcisu_h2_init(s8 arg0, s8 arg1, s16 arg2);


s32 UUSB_WriteBuf(void);


void bte_hcisu_task(void);


void BTE_InitStack(void);


#pragma scheduling off
void BTA_CleanUp(s32 arg0);

#pragma scheduling reset

void bta_sys_set_trace_level(s8 arg0);


void GKI_start_timer(s32, s32, s32);
void GKI_add_to_timer_list(void *, void *);
void ptim_start_timer(void *arg0, void *arg1, s16 arg2, s32 arg3);


void ptim_stop_timer(void *arg0);


void utl_freebuf(long *arg0);


void bta_dm_set_visibility(void *arg0);


void fn_801247EC(void *, const char *, u32);
void BTM_SecDeleteRmtNameNotifyCallback(void (*)(u8, void *, const char *));
void bta_dm_service_search_remname_cback(u8 status, void *address, const char *name);


s32 bta_dm_link_key_request_cback(void);


void bta_dm_reset_complete(void);


void BTA_DisableBluetooth(void);


void BTA_DmSearchCancel(void);


void BTA_DmSendHciReset(void);


void btm_read_local_addr_complete(u8 *arg0);


void btm_discovery_timeout(void);


s32 BTM_SetInquiryScanType(s32 arg0);


s32 BTM_SetPageScanType(s32 arg0);


s32 BTM_SetInquiryMode(u32 arg0);


void btm_inq_db_init(void);


s32 btm_initiate_rem_name(void *arg0, void *arg1, u32 arg2, s32 arg3, s32 arg4);


void btm_inq_rmt_name_failed(void);


s32 btm_is_sco_active(u32 arg0);


s32 btsnd_hcic_write_auth_enable(s32);
s32 btsnd_hcic_write_encr_mode(s32);
void btm_sec_dev_reset(void);


s32 btm_sec_is_bonding(void);


void btu_hcif_hdl_command_status(register s32 arg0, register s32 arg1, register s32 arg2);


void btu_init_core(void);


s32 btsnd_hcic_inquiry(void *arg0, s8 arg1, s8 arg2);


s32 btsnd_hcic_inq_cancel(void);


s32 btsnd_hcic_disconnect(u16 arg0, s8 arg1);


s32 btsnd_hcic_link_key_neg_reply(void *arg0);


s32 btsnd_hcic_pin_code_neg_reply(void *arg0);


s32 btsnd_hcic_auth_request(u32 arg0);


s32 btsnd_hcic_set_conn_encrypt(u16 arg0, s8 arg1);


s32 btsnd_hcic_rmt_name_req(void *arg0, u32 arg1, u32 arg2, u32 arg3);


s32 btsnd_hcic_rmt_name_req_cancel(void *arg0);


s32 btsnd_hcic_rmt_features_req(u16 arg0);


s32 btsnd_hcic_rmt_ver_req(u32 arg0);


s32 btsnd_hcic_switch_role(void *arg0, s8 arg1);


s32 btsnd_hcic_reset(void);


s32 btsnd_hcic_write_pin_type(s8 arg0);


s32 btsnd_hcic_delete_stored_key(void *arg0, s8 arg1);


s32 btsnd_hcic_write_auth_enable(s32 arg0);


s32 btsnd_hcic_write_encr_mode(s32 arg0);


s32 btsnd_hcic_read_local_ver(void);


s32 btsnd_hcic_read_local_features(void);


s32 btsnd_hcic_read_bd_addr(void);


s32 btsnd_hcic_get_link_quality(u32 arg0);


s32 btsnd_hcic_read_rssi(u32 arg0);


u8 HID_HostRegister(s32 arg0);


void hidh_conn_dereg(void);


s32 L2CA_ConfigReq(u32 arg0, u16 *arg1);


s32 L2CA_ConfigRsp(u32 arg0, u16 *arg1);


s32 L2CA_SetIdleTimeout(u32 arg0, s16 arg1, s32 arg2);


s32 L2CA_SetIdleTimeoutByBdAddr(s32 arg0, s16 arg1);


void L2CA_RegisterCompression(void);


s32 l2c_link_hci_qos_violation(void);


void *l2cu_build_header(u16, s32, s32, u8, void *);
void l2c_link_check_send_pkts(void *, s32, void *, void *);
void LogMsg_0(s32, const char *);
extern char lbl_8022E884[];
void l2cu_send_peer_connect_req(void *arg0);


void l2cu_release_rcb(void *arg0);


void l2cu_process_peer_cfg_req(void *arg0, void *arg1);


void *port_find_mcb_dlci_port(u8 *arg0, u32 arg1);


s32 port_flow_control_user(void *arg0);


s32 port_get_signal_changes(void *arg0, s32 arg1, s32 arg2);


void RFCOMM_QoSViolationInd(void);


void rfc_mx_sm_state_wait_sabme(register void *arg0, register s32 arg1, register u16 *arg2);


void rfc_mx_conf_ind(void *arg0, void *arg1);


void rfc_process_nsc(void);


void rfc_process_fcoff(void *arg0, s32 arg1);


void rfc_process_l2cap_congestion(u8 *arg0, register s32 arg1);


void rfc_set_port_state(void *arg0, void *arg1);


void RFCOMM_StartRsp(void *arg0, s16 arg1);


void RFCOMM_DlcEstablishReq(void *arg0, s32 arg1);


void RFCOMM_DlcEstablishRsp(void *arg0, s32 arg1, s32 arg2, u16 arg3);


void RFCOMM_DlcReleaseReq(void *arg0);


void RFCOMM_DataReq(void *arg0, s32 arg1, s32 arg2);


void rfc_sec_check_complete(void* arg0, void* arg1, s8 arg2);


void rfc_dec_credit(void *arg0);


s32 SDP_ServiceSearchRequest(s32 arg0, s32 arg1, s32 arg2);


s32 SDP_ServiceSearchAttributeRequest(s32 arg0, s32 arg1, s32 arg2);


void sdp_data_ind(u32 arg0, void *arg1);


void sdp_disconnect(void *arg0, s16 arg1);


s32 TPLGet(void *arg0, u32 arg1);


#pragma fp_contract off
void calc_acc(void *arg0, f32 *arg1, f32 farg0);

#pragma fp_contract reset

s32 IUSB_CloseLib(void);


void IUSB_WriteIntrMsgAsync(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, M2C_UNK arg_sp0);


void IUSB_ReadBlkMsgAsync(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, M2C_UNK arg_sp0);


void IUSB_WriteBlkMsgAsync(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, M2C_UNK arg_sp0);


s32 IUSB_ReadCtrlMsgAsync(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, void *arg6, s32 arg7, s32 arg8);


void fn_80108D3C(void);


#pragma scheduling off
u8 WPADGetSensorBarPosition(void);

#pragma scheduling reset

void WPADEnableMotor(s32 arg0);


#pragma scheduling off
s32 WPADIsMotorEnabled(void);

#pragma scheduling reset

#pragma scheduling off
u8 WPADGetSpeakerVolume(void);

#pragma scheduling reset
void WPADSetSpeakerVolume(s32 arg0);


u8 WPADGetDpdSensitivity(void);


s32 __CanPushCmdQueue(void *arg0, s8 arg1);


void __a1_3d_data_type(void);


void __a1_unused_report(void);


void DBPrintf_8011A6F4(const char*, ...);
void SyncFlushCallback(register s32 arg0);


void BTA_DmSetVisibility(s8, s8);
void WUDSetVisibility(s8 arg0, s8 arg1);


s32 bta_dm_co_get_compress_memory(void);


s32 DBQueryData(void);


s32 DBWrite(void *arg0, register u32 arg1);


void DBOpen(void);


void DBClose(void);


s32 CBGetBytesAvailableForRead(void *arg0);


void MWInitializeCriticalSection(void);


void MWEnterCriticalSection(void *arg0);


s32 gdev_cc_shutdown(void);


s32 gdev_cc_close(void);


#pragma dont_inline on
s32 gdev_cc_write(void *arg0, s32 arg1);

#pragma dont_inline reset

s32 gdev_cc_pre_continue(void);


s32 gdev_cc_post_stop(void);


s32 gdev_cc_initinterrupts(void);


u32 TRKTargetTranslate(u32 arg0);


void OSEnableScheduler(void);
void TRKLoadContext(void *, u32);
void TRKEXICallBack(s32 arg0, void *arg1);


void TRKUARTInterruptHandler(void);


s32 GetTRKConnected(void);


s32 TRKDoNotifyStopped(s32 arg0);


s32 TRK_TerminateNub(void);


void TRKGetInput(void);


s32 TRKInitializeSerialHandler(void);


s32 TRKTerminateSerialHandler(void);


s32 TRK_RequestSend(s32 arg0, s32 *arg1);


s32 TRKTargetContinue(void);


void SetUseSerialIO(s8 arg0);


u8 GetUseSerialIO(void);


void TRKPostInterruptEvent(void);


#pragma push
#pragma inline_depth(0)
s32 TRKTargetCheckStep(void);
#pragma push
#pragma inline_depth(0)
#pragma scheduling off
s32 TRKTargetInterrupt(s32 *arg0);


#pragma scheduling on
s32 TRKPPCAccessSpecialReg(s32 arg0, u32 *arg1);

#pragma scheduling reset

#pragma pop

int __flush_buffer(void *, u32 *);
u32 _ftell(void *);
extern int lbl_8031B908;
s32 _fseek(void *stream, u32 offset, s32 mode);


s32 abs(s32 arg0);


s32 labs(s32 arg0);


s32 fflush(void *stream);


s32 __mbtowc_noconv(s16 *arg0, u8 *arg1, s32 arg2);


s32 __wctomb_noconv(s8 *arg0, s8 arg1);


s32 __StringWrite(register StringWriteContext *arg0, const void *arg1, u32 arg2);


s32 rand(void);


s32 strcmp(u8 *arg0, u8 *arg1);


#pragma push
#pragma use_lmw_stmw on
u32 __fwrite(u32 arg0, u32 arg1, s32 arg2, void *arg3);

#pragma pop
extern s32 __AID_Callback[2];

extern u8 _db_stack_addr[];
void TRKSaveExtended1Block(void);
int InitMetroTRKCommTable(int);
void TRK_main(void);

/* ASSEMBLY: this function is written in assembly in the original library */
asm void InitMetroTRK(void)
{
    nofralloc
    addi r1, r1, -4
    stw r3, 0(r1)
    lis r3, gTRKCPUState@h
    ori r3, r3, gTRKCPUState@l
    stmw r0, 0(r3)
    lwz r4, 0(r1)
    addi r1, r1, 4
    stw r1, 4(r3)
    stw r4, 12(r3)
    mflr r4
    stw r4, 0x84(r3)
    stw r4, 0x80(r3)
    mfcr r4
    stw r4, 0x88(r3)
    mfmsr r4
    ori r3, r4, (1 << (31 - 16))
    xori r3, r3, (1 << (31 - 16))
    mtmsr r3
    mtsrr1 r4
    bl TRKSaveExtended1Block
    lis r3, gTRKCPUState@h
    ori r3, r3, gTRKCPUState@l
    lmw r0, 0(r3)
    li r0, 0
    mtspr 0x3f2, r0
    mtspr 0x3f5, r0
    lis r1, _db_stack_addr@h
    ori r1, r1, _db_stack_addr@l
    mr r3, r5
    bl InitMetroTRKCommTable
    cmpwi r3, 1
    bne initCommTableSuccess
    lwz r4, 0x84(r3)
    mtlr r4
    lmw r0, 0(r3)
    blr
initCommTableSuccess:
    b TRK_main
    blr
}
