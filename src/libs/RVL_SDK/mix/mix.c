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
extern u8 _wcb[1872];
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
extern u8 l2cb[];
extern char lbl_8022D6D4[42];
extern char lbl_8022D700[41];
extern u8 BT_BD_ANY[8];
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

extern u8 rfc_cb[];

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


s32 AXFXReverbHiExpSettings(void *arg0);


void AXFXReverbHiExpShutdown(void *arg0);


s32 AXFXChorusShutdown(void);


extern u8 lbl_80227FA0[36];
u8 *__AXFXGetLfoSinTable(void) {
    extern u8 lbl_80227FA0[36];
    return lbl_80227FA0;
}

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


void WUD_DEBUGPrint(const char*, ...);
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
extern int errno;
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

extern u8 lbl_802281A0[];
void *__AXFXGetSrcCoef(s32 index) {
    return lbl_802281A0 + index * 16;
}

extern s32 __OSCurrHeap;
extern s32 OSAllocFromHeap();
s32 __AXFXAllocFunction(s32 value) {
    return ((s32 (*)(s32, s32))OSAllocFromHeap)(__OSCurrHeap, value);
}

extern s32 __OSCurrHeap;
extern s32 OSFreeToHeap();
s32 __AXFXFreeFunction(s32 value) {
    return ((s32 (*)(s32, s32))OSFreeToHeap)(__OSCurrHeap, value);
}

#pragma inline_depth reset
void AXFXSetHooks(s32 arg0, s32 arg1) {
    extern s32 __AXFXFree;
    extern s32 __AXFXAlloc;
    __AXFXAlloc = arg0;
    __AXFXFree = arg1;
}
#pragma inline_depth inline_depth(0)

#pragma inline_depth reset
void AXFXGetHooks(s32 *arg0, s32 *arg1) {
    extern s32 __AXFXAlloc;
    extern s32 __AXFXFree;
    *arg0 = __AXFXAlloc;
    *arg1 = __AXFXFree;
}
#pragma inline_depth inline_depth(0)


#pragma push
#pragma inline_depth(8)
/* AX voice fields used by MIX. */
typedef struct AXVPB {
    u8 pad0[24];
    u32 index, sync;
    u8 pad20[20];
    u32 mixerCtrl;
    u8 pad38[4];
    u16 mix[24];
    u8 pad6C[38];
    u16 currentVolume, currentDelta;
    u8 pad96[106];
    u16 rmtMixerCtrl;
    u16 rmtMix[16];
} AXVPB;

typedef struct MIXChannel {
    AXVPB* axvpb;
    u32 mode;
    int input, auxA, auxB, auxC, pan, span, fader;
    int l, r, f, b, l1, r1;
    u16 v, v1;
    u16 vL, vL1, vR, vR1, vS, vS1;
    u16 vAL, vAL1, vAR, vAR1, vAS, vAS1;
    u16 vBL, vBL1, vBR, vBR1, vBS, vBS1;
    u16 vCL, vCL1, vCR, vCR1, vCS, vCS1;
} MIXChannel;

typedef struct MIXRmtChannel {
    u32 mode;
    int main0, main1, main2, main3;
    int aux0, aux1, aux2, aux3;
    u16 vM0, vM0Next, vA0, vA0Next;
    u16 vM1, vM1Next, vA1, vA1Next;
    u16 vM2, vM2Next, vA2, vA2Next;
    u16 vM3, vM3Next, vA3, vA3Next;
} MIXRmtChannel;

/* MIX lookup tables from the Dolphin SDK reference in dusklight. */
u16 __MIXVolumeTable[965] = {
    0,      1,      1,      1,      1,      1,      1,      1,
    1,      1,      1,      1,      1,      1,      1,      1,
    1,      1,      1,      1,      1,      1,      1,      1,
    1,      1,      1,      1,      1,      1,      1,      1,
    1,      1,      1,      1,      1,      1,      1,      1,
    1,      1,      1,      1,      1,      1,      1,      1,
    1,      1,      1,      1,      1,      1,      1,      1,
    1,      1,      1,      1,      1,      1,      2,      2,
    2,      2,      2,      2,      2,      2,      2,      2,
    2,      2,      2,      2,      2,      2,      2,      2,
    2,      2,      2,      2,      2,      2,      2,      2,
    2,      2,      2,      2,      2,      2,      2,      2,
    2,      3,      3,      3,      3,      3,      3,      3,
    3,      3,      3,      3,      3,      3,      3,      3,
    3,      3,      3,      3,      3,      3,      3,      3,
    3,      3,      4,      4,      4,      4,      4,      4,
    4,      4,      4,      4,      4,      4,      4,      4,
    4,      4,      4,      4,      4,      5,      5,      5,
    5,      5,      5,      5,      5,      5,      5,      5,
    5,      5,      5,      5,      5,      6,      6,      6,
    6,      6,      6,      6,      6,      6,      6,      6,
    6,      6,      7,      7,      7,      7,      7,      7,
    7,      7,      7,      7,      7,      7,      8,      8,
    8,      8,      8,      8,      8,      8,      8,      8,
    9,      9,      9,      9,      9,      9,      9,      9,
    9,      10,     10,     10,     10,     10,     10,     10,
    10,     10,     11,     11,     11,     11,     11,     11,
    11,     12,     12,     12,     12,     12,     12,     12,
    13,     13,     13,     13,     13,     13,     13,     14,
    14,     14,     14,     14,     14,     15,     15,     15,
    15,     15,     16,     16,     16,     16,     16,     17,
    17,     17,     17,     17,     18,     18,     18,     18,
    18,     19,     19,     19,     19,     19,     20,     20,
    20,     20,     21,     21,     21,     21,     22,     22,
    22,     22,     23,     23,     23,     24,     24,     24,
    24,     25,     25,     25,     26,     26,     26,     26,
    27,     27,     27,     28,     28,     28,     29,     29,
    29,     30,     30,     30,     31,     31,     32,     32,
    32,     33,     33,     33,     34,     34,     35,     35,
    35,     36,     36,     37,     37,     38,     38,     38,
    39,     39,     40,     40,     41,     41,     42,     42,
    43,     43,     44,     44,     45,     45,     46,     46,
    47,     47,     48,     49,     49,     50,     50,     51,
    51,     52,     53,     53,     54,     55,     55,     56,
    56,     57,     58,     58,     59,     60,     61,     61,
    62,     63,     63,     64,     65,     66,     66,     67,
    68,     69,     70,     70,     71,     72,     73,     74,
    75,     75,     76,     77,     78,     79,     80,     81,
    82,     83,     84,     85,     86,     87,     88,     89,
    90,     91,     92,     93,     94,     95,     96,     97,
    98,     100,    101,    102,    103,    104,    106,    107,
    108,    109,    111,    112,    113,    114,    116,    117,
    118,    120,    121,    123,    124,    126,    127,    128,
    130,    131,    133,    135,    136,    138,    139,    141,
    143,    144,    146,    148,    149,    151,    153,    155,
    156,    158,    160,    162,    164,    166,    168,    170,
    171,    173,    175,    178,    180,    182,    184,    186,
    188,    190,    192,    195,    197,    199,    202,    204,
    206,    209,    211,    214,    216,    219,    221,    224,
    226,    229,    231,    234,    237,    240,    242,    245,
    248,    251,    254,    257,    260,    263,    266,    269,
    272,    275,    278,    282,    285,    288,    292,    295,
    298,    302,    305,    309,    312,    316,    320,    323,
    327,    331,    335,    339,    343,    347,    351,    355,
    359,    363,    367,    371,    376,    380,    384,    389,
    393,    398,    403,    407,    412,    417,    422,    427,
    431,    436,    442,    447,    452,    457,    462,    468,
    473,    479,    484,    490,    495,    501,    507,    513,
    519,    525,    531,    537,    543,    550,    556,    562,
    569,    576,    582,    589,    596,    603,    610,    617,
    624,    631,    638,    646,    653,    661,    669,    676,
    684,    692,    700,    708,    716,    725,    733,    742,
    750,    759,    768,    777,    786,    795,    804,    813,
    823,    832,    842,    852,    861,    871,    881,    892,
    902,    912,    923,    934,    945,    955,    967,    978,
    989,    1001,   1012,   1024,   1036,   1048,   1060,   1072,
    1085,   1097,   1110,   1123,   1136,   1149,   1162,   1176,
    1189,   1203,   1217,   1231,   1245,   1260,   1274,   1289,
    1304,   1319,   1334,   1350,   1365,   1381,   1397,   1414,
    1430,   1446,   1463,   1480,   1497,   1515,   1532,   1550,
    1568,   1586,   1604,   1623,   1642,   1661,   1680,   1700,
    1719,   1739,   1759,   1780,   1800,   1821,   1842,   1864,
    1885,   1907,   1929,   1951,   1974,   1997,   2020,   2043,
    2067,   2091,   2115,   2140,   2164,   2190,   2215,   2241,
    2266,   2293,   2319,   2346,   2373,   2401,   2429,   2457,
    2485,   2514,   2543,   2573,   2602,   2632,   2663,   2694,
    2725,   2757,   2789,   2821,   2853,   2887,   2920,   2954,
    2988,   3023,   3058,   3093,   3129,   3165,   3202,   3239,
    3276,   3314,   3353,   3391,   3431,   3470,   3511,   3551,
    3592,   3634,   3676,   3719,   3762,   3805,   3849,   3894,
    3939,   3985,   4031,   4078,   4125,   4173,   4221,   4270,
    4319,   4369,   4420,   4471,   4523,   4575,   4628,   4682,
    4736,   4791,   4846,   4902,   4959,   5017,   5075,   5133,
    5193,   5253,   5314,   5375,   5438,   5501,   5564,   5629,
    5694,   5760,   5827,   5894,   5962,   6031,   6101,   6172,
    6243,   6316,   6389,   6463,   6538,   6613,   6690,   6767,
    6846,   6925,   7005,   7086,   7168,   7251,   7335,   7420,
    7506,   7593,   7681,   7770,   7860,   7951,   8043,   8136,
    8230,   8326,   8422,   8520,   8618,   8718,   8819,   8921,
    9025,   9129,   9235,   9342,   9450,   9559,   9670,   9782,
    9895,   10010,  10126,  10243,  10362,  10482,  10603,  10726,
    10850,  10976,  11103,  11231,  11361,  11493,  11626,  11761,
    11897,  12035,  12174,  12315,  12458,  12602,  12748,  12895,
    13045,  13196,  13349,  13503,  13659,  13818,  13978,  14140,
    14303,  14469,  14636,  14806,  14977,  15151,  15326,  15504,
    15683,  15865,  16049,  16234,  16422,  16613,  16805,  17000,
    17196,  17396,  17597,  17801,  18007,  18215,  18426,  18640,
    18856,  19074,  19295,  19518,  19744,  19973,  20204,  20438,
    20675,  20914,  21156,  21401,  21649,  21900,  22153,  22410,
    22669,  22932,  23197,  23466,  23738,  24013,  24291,  24572,
    24857,  25144,  25436,  25730,  26028,  26329,  26634,  26943,
    27255,  27570,  27890,  28213,  28539,  28870,  29204,  29542,
    29884,  30230,  30580,  30934,  31293,  31655,  32022,  32392,
    32767,  33147,  33531,  33919,  34312,  34709,  35111,  35518,
    35929,  36345,  36766,  37192,  37622,  38058,  38499,  38944,
    39395,  39851,  40313,  40780,  41252,  41730,  42213,  42702,
    43196,  43696,  44202,  44714,  45232,  45756,  46286,  46821,
    47364,  47912,  48467,  49028,  49596,  50170,  50751,  51339,
    51933,  52535,  53143,  53758,  54381,  55011,  55648,  56292,
    56944,  57603,  58270,  58945,  59627,  60318,  61016,  61723,
    62438,  63161,  63892,  64632,  65380
};

int __MIXPanTable[128] = {
    0x00000000,
    0x00000000,
    0xFFFFFFFF,
    0xFFFFFFFF,
    0xFFFFFFFF,
    0xFFFFFFFE,
    0xFFFFFFFE,
    0xFFFFFFFE,
    0xFFFFFFFD,
    0xFFFFFFFD,
    0xFFFFFFFC,
    0xFFFFFFFC,
    0xFFFFFFFC,
    0xFFFFFFFB,
    0xFFFFFFFB,
    0xFFFFFFFB,
    0xFFFFFFFA,
    0xFFFFFFFA,
    0xFFFFFFF9,
    0xFFFFFFF9,
    0xFFFFFFF9,
    0xFFFFFFF8,
    0xFFFFFFF8,
    0xFFFFFFF7,
    0xFFFFFFF7,
    0xFFFFFFF6,
    0xFFFFFFF6,
    0xFFFFFFF6,
    0xFFFFFFF5,
    0xFFFFFFF5,
    0xFFFFFFF4,
    0xFFFFFFF4,
    0xFFFFFFF3,
    0xFFFFFFF3,
    0xFFFFFFF2,
    0xFFFFFFF2,
    0xFFFFFFF2,
    0xFFFFFFF1,
    0xFFFFFFF1,
    0xFFFFFFF0,
    0xFFFFFFF0,
    0xFFFFFFEF,
    0xFFFFFFEF,
    0xFFFFFFEE,
    0xFFFFFFEE,
    0xFFFFFFED,
    0xFFFFFFEC,
    0xFFFFFFEC,
    0xFFFFFFEB,
    0xFFFFFFEB,
    0xFFFFFFEA,
    0xFFFFFFEA,
    0xFFFFFFE9,
    0xFFFFFFE9,
    0xFFFFFFE8,
    0xFFFFFFE7,
    0xFFFFFFE7,
    0xFFFFFFE6,
    0xFFFFFFE6,
    0xFFFFFFE5,
    0xFFFFFFE4,
    0xFFFFFFE4,
    0xFFFFFFE3,
    0xFFFFFFE2,
    0xFFFFFFE2,
    0xFFFFFFE1,
    0xFFFFFFE0,
    0xFFFFFFDF,
    0xFFFFFFDF,
    0xFFFFFFDE,
    0xFFFFFFDD,
    0xFFFFFFDC,
    0xFFFFFFDC,
    0xFFFFFFDB,
    0xFFFFFFDA,
    0xFFFFFFD9,
    0xFFFFFFD8,
    0xFFFFFFD8,
    0xFFFFFFD7,
    0xFFFFFFD6,
    0xFFFFFFD5,
    0xFFFFFFD4,
    0xFFFFFFD3,
    0xFFFFFFD2,
    0xFFFFFFD1,
    0xFFFFFFD0,
    0xFFFFFFCF,
    0xFFFFFFCE,
    0xFFFFFFCD,
    0xFFFFFFCC,
    0xFFFFFFCA,
    0xFFFFFFC9,
    0xFFFFFFC8,
    0xFFFFFFC7,
    0xFFFFFFC5,
    0xFFFFFFC4,
    0xFFFFFFC3,
    0xFFFFFFC1,
    0xFFFFFFC0,
    0xFFFFFFBE,
    0xFFFFFFBD,
    0xFFFFFFBB,
    0xFFFFFFB9,
    0xFFFFFFB8,
    0xFFFFFFB6,
    0xFFFFFFB4,
    0xFFFFFFB2,
    0xFFFFFFB0,
    0xFFFFFFAD,
    0xFFFFFFAB,
    0xFFFFFFA9,
    0xFFFFFFA6,
    0xFFFFFFA3,
    0xFFFFFFA0,
    0xFFFFFF9D,
    0xFFFFFF9A,
    0xFFFFFF96,
    0xFFFFFF92,
    0xFFFFFF8D,
    0xFFFFFF88,
    0xFFFFFF82,
    0xFFFFFF7B,
    0xFFFFFF74,
    0xFFFFFF6A,
    0xFFFFFF5D,
    0xFFFFFF4C,
    0xFFFFFF2E,
    0xFFFFFC78
};

s16 __MIX_DPL2_front[128] = {
    0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000,
	0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000,
	0x0000, 0xFFFF, 0xFFFF, 0xFFFF, 0xFFFF, 0xFFFF,
	0xFFFE, 0xFFFE, 0xFFFE, 0xFFFE, 0xFFFD, 0xFFFD,
	0xFFFD, 0xFFFC, 0xFFFC, 0xFFFC, 0xFFFB, 0xFFFB,
	0xFFFA, 0xFFFA, 0xFFFA, 0xFFF9, 0xFFF9, 0xFFF8,
	0xFFF8, 0xFFF7, 0xFFF7, 0xFFF6, 0xFFF5, 0xFFF5,
	0xFFF4, 0xFFF4, 0xFFF3, 0xFFF2, 0xFFF2, 0xFFF1,
	0xFFF0, 0xFFEF, 0xFFEF, 0xFFEE, 0xFFED, 0xFFEC,
	0xFFEB, 0xFFEB, 0xFFEA, 0xFFE9, 0xFFE8, 0xFFE7,
	0xFFE6, 0xFFE5, 0xFFE4, 0xFFE3, 0xFFE2, 0xFFE1,
	0xFFE0, 0xFFDE, 0xFFDD, 0xFFDC, 0xFFDB, 0xFFDA,
	0xFFD8, 0xFFD7, 0xFFD6, 0xFFD4, 0xFFD3, 0xFFD1,
	0xFFD0, 0xFFCE, 0xFFCC, 0xFFCB, 0xFFC9, 0xFFC7,
	0xFFC6, 0xFFC4, 0xFFC2, 0xFFC0, 0xFFBE, 0xFFBC,
	0xFFBA, 0xFFB7, 0xFFB5, 0xFFB3, 0xFFB0, 0xFFAE,
	0xFFAB, 0xFFA8, 0xFFA6, 0xFFA3, 0xFFA0, 0xFF9C,
	0xFF99, 0xFF96, 0xFF92, 0xFF8E, 0xFF8A, 0xFF86,
	0xFF82, 0xFF7D, 0xFF78, 0xFF73, 0xFF6E, 0xFF68,
	0xFF61, 0xFF5A, 0xFF53, 0xFF4B, 0xFF42, 0xFF37,
	0xFF2C, 0xFF1F, 0xFF0F, 0xFEFB, 0xFEE2, 0xFEBF,
	0xFE83, 0xFC40
};

s16 __MIX_DPL2_rear[128] = {
    0xFFC3, 0xFFC3, 0xFFC4, 0xFFC5, 0xFFC5, 0xFFC6,
	0xFFC6, 0xFFC7, 0xFFC8, 0xFFC8, 0xFFC9, 0xFFC9,
	0xFFCA, 0xFFCB, 0xFFCB, 0xFFCC, 0xFFCC, 0xFFCD,
	0xFFCE, 0xFFCE, 0xFFCF, 0xFFCF, 0xFFD0, 0xFFD0,
	0xFFD1, 0xFFD1, 0xFFD2, 0xFFD2, 0xFFD3, 0xFFD3,
	0xFFD4, 0xFFD4, 0xFFD5, 0xFFD5, 0xFFD6, 0xFFD6,
	0xFFD7, 0xFFD7, 0xFFD8, 0xFFD8, 0xFFD9, 0xFFD9,
	0xFFDA, 0xFFDA, 0xFFDA, 0xFFDB, 0xFFDB, 0xFFDC,
	0xFFDC, 0xFFDD, 0xFFDD, 0xFFDD, 0xFFDE, 0xFFDE,
	0xFFDF, 0xFFDF, 0xFFE0, 0xFFE0, 0xFFE0, 0xFFE1,
	0xFFE1, 0xFFE1, 0xFFE2, 0xFFE2, 0xFFE3, 0xFFE3,
	0xFFE3, 0xFFE4, 0xFFE4, 0xFFE4, 0xFFE5, 0xFFE5,
	0xFFE5, 0xFFE6, 0xFFE6, 0xFFE6, 0xFFE7, 0xFFE7,
	0xFFE7, 0xFFE8, 0xFFE8, 0xFFE8, 0xFFE9, 0xFFE9,
	0xFFE9, 0xFFEA, 0xFFEA, 0xFFEA, 0xFFEB, 0xFFEB,
	0xFFEB, 0xFFEC, 0xFFEC, 0xFFEC, 0xFFEC, 0xFFED,
	0xFFED, 0xFFED, 0xFFEE, 0xFFEE, 0xFFEE, 0xFFEE,
	0xFFEF, 0xFFEF, 0xFFEF, 0xFFEF, 0xFFF0, 0xFFF0,
	0xFFF0, 0xFFF0, 0xFFF1, 0xFFF1, 0xFFF1, 0xFFF1,
	0xFFF2, 0xFFF2, 0xFFF2, 0xFFF2, 0xFFF3, 0xFFF3,
	0xFFF3, 0xFFF3, 0xFFF3, 0xFFF4, 0xFFF4, 0xFFF4,
	0xFFF4, 0xFFF5
};


extern MIXChannel* lbl_8031B678;
extern BOOL lbl_8031B67C;
extern u32 lbl_8031B680;
extern u32 lbl_8031B684;
extern MIXRmtChannel* lbl_8031B688;
#define __MIXChannel lbl_8031B678
#define __MIXInitFlag lbl_8031B67C
#define __MIXMaxVoices lbl_8031B680
#define __MIXSoundMode lbl_8031B684
#define __MIXRmtChannel lbl_8031B688

BOOL OSDisableInterrupts(void);
BOOL OSRestoreInterrupts(BOOL);
void* memset(void*, int, u32);
void __MIXRmtResetChannel(u32 index);
void __MIXRmtUpdateSettings(u32 index, AXVPB* axvpb);

void __MIXSetPan(MIXChannel* channel) {
    int pan, span;
    int ipan, ispan;

    pan = channel->pan;
    ipan = 127 - pan;
    span = channel->span;
    ispan = 127 - span;

    if (__MIXSoundMode == 3) {
        channel->l = __MIX_DPL2_front[pan];
        channel->r = __MIX_DPL2_front[ipan];
        channel->f = __MIX_DPL2_front[ispan];
        channel->b = __MIX_DPL2_front[span];
        channel->l1 = __MIX_DPL2_rear[ipan];
        channel->r1 = __MIX_DPL2_rear[pan];
    } else {
        channel->l = __MIXPanTable[pan];
        channel->r = __MIXPanTable[ipan];
        channel->f = __MIXPanTable[ispan];
        channel->b = __MIXPanTable[span];
        channel->l1 = 0;
        channel->r1 = 0;
    }
}

u16 __MIXGetVolume(int db_) {
    int db = db_;
    if (db <= -0x388) {
        return 0;
    }
    if (db >= 0x3C) {
        return 0xFF64;
    }
    return __MIXVolumeTable[db + 0x388];
}

static inline void __MIXResetChannel(MIXChannel* c) {
    c->mode = 0x50000000;
    c->input = 0;
    c->auxA = -960;
    c->auxB = -960;
    c->auxC = -960;
    c->fader = 0;
    c->pan = 64;
    c->span = 127;
    c->v = c->vL = c->vR = c->vS = c->vAL = c->vAR = c->vAS =
        c->vBL = c->vBR = c->vBS = c->vCL = c->vCR = c->vCS = 0;
    __MIXSetPan(c);
}

void MIXInitSpecifyMem(void* work) {
    u32 i;
    if (!AXIsInit() || !work) return;
    if (__MIXInitFlag) return;

    __MIXMaxVoices = fn_800BBFB4();
    __MIXChannel = work;
    __MIXRmtChannel = (MIXRmtChannel*)&__MIXChannel[__MIXMaxVoices];
    for (i = 0; i < __MIXMaxVoices; i++) {
        __MIXChannel[i].axvpb = NULL;
        __MIXResetChannel(&__MIXChannel[i]);
        __MIXRmtResetChannel(i);
    }
    __MIXSoundMode = 1;
    __MIXInitFlag = TRUE;
}

#pragma inline_depth reset
#pragma inline_depth reset
void MIXSetSoundMode(s32 arg0) {
    extern u32 lbl_8031B684;
    lbl_8031B684 = arg0;
}
#pragma inline_depth inline_depth(0)
#pragma inline_depth inline_depth(8)


void MIXInitChannel(AXVPB* axvpb, u32 mode, int input, int auxA, int auxB, int auxC,
                    int pan, int span, int fader) {
    BOOL old;
    MIXChannel* c;
    u32 mixerCtrl;
    u16* p;

    c = &__MIXChannel[axvpb->index];
    c->axvpb = axvpb;
    c->mode = mode & 0xF;
    c->input = input;
    c->auxA = auxA;
    c->auxB = auxB;
    c->auxC = auxC;
    c->pan = pan;
    c->span = span;
    c->fader = fader;
    __MIXSetPan(c);

    if (c->mode & 8) {
        c->v = 0;
    } else {
        c->v = __MIXGetVolume(input);
    }

    mixerCtrl = 0;
    switch (__MIXSoundMode) {
    case 0:
        c->vL = __MIXGetVolume(c->fader + c->f);
        c->vR = __MIXGetVolume(c->fader + c->f);
        c->vS = __MIXGetVolume(c->fader + c->b - 30);
        if (c->mode & 1) {
            c->vAL = __MIXGetVolume(c->auxA + c->f);
            c->vAR = __MIXGetVolume(c->auxA + c->f);
            c->vAS = __MIXGetVolume(c->auxA + c->b - 30);
        } else {
            c->vAL = __MIXGetVolume(c->fader + c->auxA + c->f);
            c->vAR = __MIXGetVolume(c->fader + c->auxA + c->f);
            c->vAS = __MIXGetVolume(c->fader + c->auxA + c->b - 30);
        }
        if (c->mode & 2) {
            c->vBL = __MIXGetVolume(c->auxB + c->f);
            c->vBR = __MIXGetVolume(c->auxB + c->f);
            c->vBS = __MIXGetVolume(c->auxB + c->b - 30);
        } else {
            c->vBL = __MIXGetVolume(c->fader + c->auxB + c->f);
            c->vBR = __MIXGetVolume(c->fader + c->auxB + c->f);
            c->vBS = __MIXGetVolume(c->fader + c->auxB + c->b - 30);
        }
        if (c->mode & 4) {
            c->vCL = __MIXGetVolume(c->auxC + c->f);
            c->vCR = __MIXGetVolume(c->auxC + c->f);
            c->vCS = __MIXGetVolume(c->auxC + c->b - 30);
        } else {
            c->vCL = __MIXGetVolume(c->fader + c->auxC + c->f);
            c->vCR = __MIXGetVolume(c->fader + c->auxC + c->f);
            c->vCS = __MIXGetVolume(c->fader + c->auxC + c->b - 30);
        }
        break;
    case 1:
    case 2:
        c->vL = __MIXGetVolume(c->fader + c->l + c->f);
        c->vR = __MIXGetVolume(c->fader + c->r + c->f);
        c->vS = __MIXGetVolume(c->fader + c->b - 30);
        if (c->mode & 1) {
            c->vAL = __MIXGetVolume(c->auxA + c->l + c->f);
            c->vAR = __MIXGetVolume(c->auxA + c->r + c->f);
            c->vAS = __MIXGetVolume(c->auxA + c->b - 30);
        } else {
            c->vAL = __MIXGetVolume(c->fader + c->auxA + c->l + c->f);
            c->vAR = __MIXGetVolume(c->fader + c->auxA + c->r + c->f);
            c->vAS = __MIXGetVolume(c->fader + c->auxA + c->b - 30);
        }
        if (c->mode & 2) {
            c->vBL = __MIXGetVolume(c->auxB + c->l + c->f);
            c->vBR = __MIXGetVolume(c->auxB + c->r + c->f);
            c->vBS = __MIXGetVolume(c->auxB + c->b - 30);
        } else {
            c->vBL = __MIXGetVolume(c->fader + c->auxB + c->l + c->f);
            c->vBR = __MIXGetVolume(c->fader + c->auxB + c->r + c->f);
            c->vBS = __MIXGetVolume(c->fader + c->auxB + c->b - 30);
        }
        if (c->mode & 4) {
            c->vCL = __MIXGetVolume(c->auxC + c->l + c->f);
            c->vCR = __MIXGetVolume(c->auxC + c->r + c->f);
            c->vCS = __MIXGetVolume(c->auxC + c->b - 30);
        } else {
            c->vCL = __MIXGetVolume(c->fader + c->auxC + c->l + c->f);
            c->vCR = __MIXGetVolume(c->fader + c->auxC + c->r + c->f);
            c->vCS = __MIXGetVolume(c->fader + c->auxC + c->b - 30);
        }
        break;
    case 3:
        c->vL = __MIXGetVolume(c->fader + c->l + c->f);
        c->vR = __MIXGetVolume(c->fader + c->r + c->f);
        c->vS = __MIXGetVolume(c->fader + c->l1 + c->b);
        c->vCL = __MIXGetVolume(c->fader + c->r1 + c->b);
        if (c->mode & 1) {
            c->vAL = __MIXGetVolume(c->auxA + c->l + c->f);
            c->vAR = __MIXGetVolume(c->auxA + c->r + c->f);
            c->vAS = __MIXGetVolume(c->auxA + c->l1 + c->b);
            c->vCR = __MIXGetVolume(c->auxA + c->r1 + c->b);
        } else {
            c->vAL = __MIXGetVolume(c->fader + c->auxA + c->l + c->f);
            c->vAR = __MIXGetVolume(c->fader + c->auxA + c->r + c->f);
            c->vAS = __MIXGetVolume(c->fader + c->auxA + c->l1 + c->b);
            c->vCR = __MIXGetVolume(c->fader + c->auxA + c->r1 + c->b);
        }
        if (c->mode & 2) {
            c->vBL = __MIXGetVolume(c->auxB + c->l + c->f);
            c->vBR = __MIXGetVolume(c->auxB + c->r + c->f);
            c->vBS = __MIXGetVolume(c->auxB + c->l1 + c->b);
            c->vCS = __MIXGetVolume(c->auxB + c->r1 + c->b);
        } else {
            c->vBL = __MIXGetVolume(c->fader + c->auxB + c->l + c->f);
            c->vBR = __MIXGetVolume(c->fader + c->auxB + c->r + c->f);
            c->vBS = __MIXGetVolume(c->fader + c->auxB + c->l1 + c->b);
            c->vCS = __MIXGetVolume(c->fader + c->auxB + c->r1 + c->b);
        }
        mixerCtrl |= 0x80000000;
        break;
    }

    __MIXRmtResetChannel(axvpb->index);
    old = OSDisableInterrupts();
    axvpb->currentVolume = c->v;
    axvpb->currentDelta = 0;
    p = axvpb->mix;
    if ((*p++ = c->vL)) mixerCtrl |= 0x1;
    *p++ = 0;
    if ((*p++ = c->vR)) mixerCtrl |= 0x2;
    *p++ = 0;
    if ((*p++ = c->vAL)) mixerCtrl |= 0x10000;
    *p++ = 0;
    if ((*p++ = c->vAR)) mixerCtrl |= 0x20000;
    *p++ = 0;
    if ((*p++ = c->vBL)) mixerCtrl |= 0x200000;
    *p++ = 0;
    if ((*p++ = c->vBR)) mixerCtrl |= 0x400000;
    *p++ = 0;
    if ((*p++ = c->vCL)) mixerCtrl |= 0x4000000;
    *p++ = 0;
    if ((*p++ = c->vCR)) mixerCtrl |= 0x8000000;
    *p++ = 0;
    if ((*p++ = c->vS)) mixerCtrl |= 0x8;
    *p++ = 0;
    if ((*p++ = c->vAS)) mixerCtrl |= 0x80000;
    *p++ = 0;
    if ((*p++ = c->vBS)) mixerCtrl |= 0x1000000;
    *p++ = 0;
    if ((*p++ = c->vCS)) mixerCtrl |= 0x20000000;
    *p++ = 0;
    axvpb->mixerCtrl = mixerCtrl;
    axvpb->sync |= 0x112;
    memset(axvpb->rmtMix, 0, sizeof(axvpb->rmtMix));
    axvpb->rmtMixerCtrl = 0;
    axvpb->sync |= 0x03000000;
    OSRestoreInterrupts(old);
}

void MIXReleaseChannel(AXVPB* voice) {
    __MIXChannel[voice->index].axvpb = NULL;
}

static inline int __MIXClampPan(int pan) {
    if (pan < 0) return 0;
    if (pan > 127) return 127;
    return pan;
}

void MIXSetInput(AXVPB* p, int value) {
    MIXChannel* c = &__MIXChannel[p->index];
    c->input = value;
    c->mode |= 0x10000000;
}

int MIXGetInput(AXVPB* p) {
    return __MIXChannel[p->index].input;
}

void MIXSetAuxA(AXVPB* p, int value) {
    MIXChannel* c = &__MIXChannel[p->index];
    c->auxA = value;
    c->mode |= 0x40000000;
}

int MIXGetAuxA(AXVPB* p) {
    return __MIXChannel[p->index].auxA;
}

void MIXSetAuxB(AXVPB* p, int value) {
    MIXChannel* c = &__MIXChannel[p->index];
    c->auxB = value;
    c->mode |= 0x40000000;
}

int MIXGetAuxB(AXVPB* p) {
    return __MIXChannel[p->index].auxB;
}

/* Aux C is reserved for the rear channels in DPL2 mode. */
void MIXSetAuxC(AXVPB* p, int value) {
    MIXChannel* c;
    if (__MIXSoundMode == 3) return;
    c = &__MIXChannel[p->index];
    c->auxC = value;
    c->mode |= 0x40000000;
}

int MIXGetAuxC(AXVPB* p) {
    if (__MIXSoundMode == 3) return -960;
    return __MIXChannel[p->index].auxC;
}

void MIXSetPan(AXVPB* p, int value) {
    MIXChannel* c = &__MIXChannel[p->index];
    c->pan = __MIXClampPan(value);
    __MIXSetPan(c);
    c->mode |= 0x40000000;
}

int MIXGetPan(AXVPB* p) {
    return __MIXChannel[p->index].pan;
}

void MIXSetSPan(AXVPB* p, int value) {
    MIXChannel* c = &__MIXChannel[p->index];
    c->span = __MIXClampPan(value);
    __MIXSetPan(c);
    c->mode |= 0x40000000;
}

int MIXGetSPan(AXVPB* p) {
    return __MIXChannel[p->index].span;
}

void MIXSetFader(AXVPB* p, int value) {
    MIXChannel* c = &__MIXChannel[p->index];
    c->fader = value;
    c->mode |= 0x40000000;
}

int MIXGetFader(AXVPB* p) {
    return __MIXChannel[p->index].fader;
}

void MIXUpdateSettings(void) {
    u32 i;
    int setNewMixLevel;
    int setNewInputLevel;
    MIXChannel* c;
    AXVPB* axvpb;
    u32 mixerCtrl;
    u16* p;

    if (!__MIXInitFlag) return;
    for (i = 0; i < __MIXMaxVoices; i++) {
        setNewInputLevel = 0;
        setNewMixLevel = 0;
        c = &__MIXChannel[i];
        axvpb = c->axvpb;
        if (axvpb) {
            mixerCtrl = 0;
            if (c->mode & 0x20000000) {
                c->v = c->v1;
                c->mode &= ~0x20000000;
                setNewInputLevel = TRUE;
            }

            if (c->mode & 0x10000000) {
                if (c->mode & 8) {
                    c->v1 = 0;
                } else {
                    c->v1 = __MIXGetVolume(c->input);
                }
                c->mode &= ~0x10000000;
                c->mode |= 0x20000000;
                setNewInputLevel = TRUE;
            }

            if (c->mode & 0x80000000) {
                c->vL = c->vL1;
                c->vR = c->vR1;
                c->vS = c->vS1;
                c->vAL = c->vAL1;
                c->vAR = c->vAR1;
                c->vAS = c->vAS1;
                c->vBL = c->vBL1;
                c->vBR = c->vBR1;
                c->vBS = c->vBS1;
                c->vCL = c->vCL1;
                c->vCR = c->vCR1;
                c->vCS = c->vCS1;
                c->mode &= ~0x80000000;
                setNewMixLevel = TRUE;
            }

            if (c->mode & 0x40000000) {
                switch (__MIXSoundMode) {
                case 0:
                    c->vL1 = __MIXGetVolume(c->fader + c->f);
                    c->vR1 = __MIXGetVolume(c->fader + c->f);
                    c->vS1 = __MIXGetVolume(c->fader + c->b - 30);
                    if (c->mode & 1) {
                        c->vAL1 = __MIXGetVolume(c->auxA + c->f);
                        c->vAR1 = __MIXGetVolume(c->auxA + c->f);
                        c->vAS1 = __MIXGetVolume(c->auxA + c->b - 30);
                    } else {
                        c->vAL1 = __MIXGetVolume(c->fader + c->auxA + c->f);
                        c->vAR1 = __MIXGetVolume(c->fader + c->auxA + c->f);
                        c->vAS1 = __MIXGetVolume(c->fader + c->auxA + c->b - 30);
                    }
                    if (c->mode & 2) {
                        c->vBL1 = __MIXGetVolume(c->auxB + c->f);
                        c->vBR1 = __MIXGetVolume(c->auxB + c->f);
                        c->vBS1 = __MIXGetVolume(c->auxB + c->b - 30);
                    } else {
                        c->vBL1 = __MIXGetVolume(c->fader + c->auxB + c->f);
                        c->vBR1 = __MIXGetVolume(c->fader + c->auxB + c->f);
                        c->vBS1 = __MIXGetVolume(c->fader + c->auxB + c->b - 30);
                    }
                    if (c->mode & 4) {
                        c->vCL1 = __MIXGetVolume(c->auxC + c->f);
                        c->vCR1 = __MIXGetVolume(c->auxC + c->f);
                        c->vCS1 = __MIXGetVolume(c->auxC + c->b - 30);
                    } else {
                        c->vCL1 = __MIXGetVolume(c->fader + c->auxC + c->f);
                        c->vCR1 = __MIXGetVolume(c->fader + c->auxC + c->f);
                        c->vCS1 = __MIXGetVolume(c->fader + c->auxC + c->b - 30);
                    }
                    break;
                case 1:
                case 2:
                    c->vL1 = __MIXGetVolume(c->fader + c->l + c->f);
                    c->vR1 = __MIXGetVolume(c->fader + c->r + c->f);
                    c->vS1 = __MIXGetVolume(c->fader + c->b - 30);
                    if (c->mode & 1) {
                        c->vAL1 = __MIXGetVolume(c->auxA + c->l + c->f);
                        c->vAR1 = __MIXGetVolume(c->auxA + c->r + c->f);
                        c->vAS1 = __MIXGetVolume(c->auxA + c->b - 30);
                    } else {
                        c->vAL1 = __MIXGetVolume(c->fader + c->auxA + c->l + c->f);
                        c->vAR1 = __MIXGetVolume(c->fader + c->auxA + c->r + c->f);
                        c->vAS1 = __MIXGetVolume(c->fader + c->auxA + c->b - 30);
                    }
                    if (c->mode & 2) {
                        c->vBL1 = __MIXGetVolume(c->auxB + c->l + c->f);
                        c->vBR1 = __MIXGetVolume(c->auxB + c->r + c->f);
                        c->vBS1 = __MIXGetVolume(c->auxB + c->b - 30);
                    } else {
                        c->vBL1 = __MIXGetVolume(c->fader + c->auxB + c->l + c->f);
                        c->vBR1 = __MIXGetVolume(c->fader + c->auxB + c->r + c->f);
                        c->vBS1 = __MIXGetVolume(c->fader + c->auxB + c->b - 30);
                    }
                    if (c->mode & 4) {
                        c->vCL1 = __MIXGetVolume(c->auxC + c->l + c->f);
                        c->vCR1 = __MIXGetVolume(c->auxC + c->r + c->f);
                        c->vCS1 = __MIXGetVolume(c->auxC + c->b - 30);
                    } else {
                        c->vCL1 = __MIXGetVolume(c->fader + c->auxC + c->l + c->f);
                        c->vCR1 = __MIXGetVolume(c->fader + c->auxC + c->r + c->f);
                        c->vCS1 = __MIXGetVolume(c->fader + c->auxC + c->b - 30);
                    }
                    break;
                case 3:
                    c->vL1 = __MIXGetVolume(c->fader + c->l + c->f);
                    c->vR1 = __MIXGetVolume(c->fader + c->r + c->f);
                    c->vS1 = __MIXGetVolume(c->fader + c->l1 + c->b);
                    c->vCL1 = __MIXGetVolume(c->fader + c->r1 + c->b);
                    if (c->mode & 1) {
                        c->vAL1 = __MIXGetVolume(c->auxA + c->l + c->f);
                        c->vAR1 = __MIXGetVolume(c->auxA + c->r + c->f);
                        c->vAS1 = __MIXGetVolume(c->auxA + c->l1 + c->b);
                        c->vCR1 = __MIXGetVolume(c->auxA + c->r1 + c->b);
                    } else {
                        c->vAL1 = __MIXGetVolume(c->fader + c->auxA + c->l + c->f);
                        c->vAR1 = __MIXGetVolume(c->fader + c->auxA + c->r + c->f);
                        c->vAS1 = __MIXGetVolume(c->fader + c->auxA + c->l1 + c->b);
                        c->vCR1 = __MIXGetVolume(c->fader + c->auxA + c->r1 + c->b);
                    }
                    if (c->mode & 2) {
                        c->vBL1 = __MIXGetVolume(c->auxB + c->l + c->f);
                        c->vBR1 = __MIXGetVolume(c->auxB + c->r + c->f);
                        c->vBS1 = __MIXGetVolume(c->auxB + c->l1 + c->b);
                        c->vCS1 = __MIXGetVolume(c->auxB + c->r1 + c->b);
                    } else {
                        c->vBL1 = __MIXGetVolume(c->fader + c->auxB + c->l + c->f);
                        c->vBR1 = __MIXGetVolume(c->fader + c->auxB + c->r + c->f);
                        c->vBS1 = __MIXGetVolume(c->fader + c->auxB + c->l1 + c->b);
                        c->vCS1 = __MIXGetVolume(c->fader + c->auxB + c->r1 + c->b);
                    }
                    mixerCtrl |= 0x80000000;
                    break;
                }
                c->mode &= ~0x40000000;
                c->mode |= 0x80000000;
                setNewMixLevel = TRUE;
            }

            if (setNewInputLevel) {
                axvpb->currentVolume = c->v;
                axvpb->currentDelta = (c->v1 - c->v) / 96;
                axvpb->sync |= 0x100;
            }

            if (setNewMixLevel) {
                p = axvpb->mix;
                if ((*p++ = c->vL)) mixerCtrl |= 0x1;
                if ((*p++ = (c->vL1 - c->vL) / 96)) mixerCtrl |= 0x4;
                if ((*p++ = c->vR)) mixerCtrl |= 0x2;
                if ((*p++ = (c->vR1 - c->vR) / 96)) mixerCtrl |= 0x4;
                if ((*p++ = c->vAL)) mixerCtrl |= 0x10000;
                if ((*p++ = (c->vAL1 - c->vAL) / 96)) mixerCtrl |= 0x40000;
                if ((*p++ = c->vAR)) mixerCtrl |= 0x20000;
                if ((*p++ = (c->vAR1 - c->vAR) / 96)) mixerCtrl |= 0x40000;
                if ((*p++ = c->vBL)) mixerCtrl |= 0x200000;
                if ((*p++ = (c->vBL1 - c->vBL) / 96)) mixerCtrl |= 0x800000;
                if ((*p++ = c->vBR)) mixerCtrl |= 0x400000;
                if ((*p++ = (c->vBR1 - c->vBR) / 96)) mixerCtrl |= 0x800000;
                if ((*p++ = c->vCL)) mixerCtrl |= 0x4000000;
                if ((*p++ = (c->vCL1 - c->vCL) / 96)) mixerCtrl |= 0x10000000;
                if ((*p++ = c->vCR)) mixerCtrl |= 0x8000000;
                if ((*p++ = (c->vCR1 - c->vCR) / 96)) mixerCtrl |= 0x10000000;
                if ((*p++ = c->vS)) mixerCtrl |= 0x8;
                if ((*p++ = (c->vS1 - c->vS) / 96)) mixerCtrl |= 0x10;
                if ((*p++ = c->vAS)) mixerCtrl |= 0x80000;
                if ((*p++ = (c->vAS1 - c->vAS) / 96)) mixerCtrl |= 0x100000;
                if ((*p++ = c->vBS)) mixerCtrl |= 0x1000000;
                if ((*p++ = (c->vBS1 - c->vBS) / 96)) mixerCtrl |= 0x2000000;
                if ((*p++ = c->vCS)) mixerCtrl |= 0x20000000;
                if ((*p++ = (c->vCS1 - c->vCS) / 96)) mixerCtrl |= 0x40000000;
                axvpb->mixerCtrl = mixerCtrl;
                axvpb->sync |= 0x12;
            }

            __MIXRmtUpdateSettings(i, axvpb);
        }
    }
}

#pragma inline_depth(0)

void MIXRmtSetVolumes(AXVPB* p, u32 mode, int main0, int main1, int main2, int main3,
                      int aux0, int aux1, int aux2, int aux3) {
    MIXRmtChannel* c = &__MIXRmtChannel[p->index];
    c->mode |= mode & 0xF;
    c->main0 = main0;
    c->main1 = main1;
    c->main2 = main2;
    c->main3 = main3;
    c->aux0 = aux0;
    c->aux1 = aux1;
    c->aux2 = aux2;
    c->aux3 = aux3;
    c->mode |= 0x40000000;
}

void MIXRmtSetFader(AXVPB* p, int channelIndex, int fader) {
    MIXRmtChannel* c = &__MIXRmtChannel[p->index];
    switch (channelIndex) {
    case 0: c->main0 = fader; break;
    case 1: c->main1 = fader; break;
    case 2: c->main2 = fader; break;
    case 3: c->main3 = fader; break;
    }
    c->mode |= 0x40000000;
}

void __MIXRmtUpdateSettings(u32 index, AXVPB* axvpb) {
    MIXRmtChannel* c = &__MIXRmtChannel[index];
    u16 mixerCtrl;
    u16* p;

    if (!(c->mode & 0xC0000000)) return;

    if (c->mode & 0x80000000) {
        c->vM0 = c->vM0Next;
        c->vA0 = c->vA0Next;
        c->vM1 = c->vM1Next;
        c->vA1 = c->vA1Next;
        c->vM2 = c->vM2Next;
        c->vA2 = c->vA2Next;
        c->vM3 = c->vM3Next;
        c->vA3 = c->vA3Next;
        c->mode &= ~0x80000000;
    }

    if (c->mode & 0x40000000) {
        c->vM0Next = __MIXGetVolume(c->main0);
        c->vM1Next = __MIXGetVolume(c->main1);
        c->vM2Next = __MIXGetVolume(c->main2);
        c->vM3Next = __MIXGetVolume(c->main3);
        if (c->mode & 1) {
            c->vA0Next = __MIXGetVolume(c->aux0);
        } else {
            c->vA0Next = __MIXGetVolume(c->main0 + c->aux0);
        }
        if (c->mode & 2) {
            c->vA1Next = __MIXGetVolume(c->aux1);
        } else {
            c->vA1Next = __MIXGetVolume(c->main1 + c->aux1);
        }
        if (c->mode & 4) {
            c->vA2Next = __MIXGetVolume(c->aux2);
        } else {
            c->vA2Next = __MIXGetVolume(c->main2 + c->aux2);
        }
        if (c->mode & 8) {
            c->vA3Next = __MIXGetVolume(c->aux3);
        } else {
            c->vA3Next = __MIXGetVolume(c->main3 + c->aux3);
        }
        c->mode &= ~0x40000000;
        c->mode |= 0x80000000;
    }

    mixerCtrl = 0;
    p = axvpb->rmtMix;
    if ((*p++ = c->vM0)) mixerCtrl |= 0x1;
    if ((*p++ = (c->vM0Next - c->vM0) / 18)) mixerCtrl |= 0x2;
    if ((*p++ = c->vA0)) mixerCtrl |= 0x4;
    if ((*p++ = (c->vA0Next - c->vA0) / 18)) mixerCtrl |= 0x8;
    if ((*p++ = c->vM1)) mixerCtrl |= 0x10;
    if ((*p++ = (c->vM1Next - c->vM1) / 18)) mixerCtrl |= 0x20;
    if ((*p++ = c->vA1)) mixerCtrl |= 0x40;
    if ((*p++ = (c->vA1Next - c->vA1) / 18)) mixerCtrl |= 0x80;
    if ((*p++ = c->vM2)) mixerCtrl |= 0x100;
    if ((*p++ = (c->vM2Next - c->vM2) / 18)) mixerCtrl |= 0x200;
    if ((*p++ = c->vA2)) mixerCtrl |= 0x400;
    if ((*p++ = (c->vA2Next - c->vA2) / 18)) mixerCtrl |= 0x800;
    if ((*p++ = c->vM3)) mixerCtrl |= 0x1000;
    if ((*p++ = (c->vM3Next - c->vM3) / 18)) mixerCtrl |= 0x2000;
    if ((*p++ = c->vA3)) mixerCtrl |= 0x4000;
    if ((*p++ = (c->vA3Next - c->vA3) / 18)) mixerCtrl |= 0x8000;
    axvpb->rmtMixerCtrl = mixerCtrl;
    axvpb->sync |= 0x03000000;
}

void __MIXRmtResetChannel(u32 index) {
    MIXRmtChannel* c = &__MIXRmtChannel[index];
    c->mode = 0;
    c->main0 = 0;
    c->main1 = 0;
    c->main2 = 0;
    c->main3 = 0;
    c->aux0 = -960;
    c->aux1 = -960;
    c->aux2 = -960;
    c->aux3 = -960;
    c->vM0 = c->vA0 = c->vM1 = c->vA1 =
        c->vM2 = c->vA2 = c->vM3 = c->vA3 = 0;
}
#pragma pop


u32 __DSP_init_flag[2];
MIXRmtChannel * lbl_8031B688;
u32 lbl_8031B684;
u32 lbl_8031B680;
BOOL lbl_8031B67C;
MIXChannel * lbl_8031B678;
