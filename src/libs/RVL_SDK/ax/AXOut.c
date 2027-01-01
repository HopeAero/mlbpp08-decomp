#include <revolution/AI.h>
#include <revolution/AX.h>
#include <revolution/DSP.h>
#include <revolution/OS.h>

// Output uses a ring buffer
#define OUT_RING_MAX 3
// Each remote output buffer contains 10 frames
// TODO(kiwi) Not sure if these instances are actually "frames"
#define RMT_FRAME_MAX 10

// Form DSP mail for command list size
#define DSP_MAIL_CLSIZE(size) (0xBABE << 16 | (size))
// DRAM image in DSP memory
// TODO(kiwi) What does this represent?
#define DRAM_IMAGE_DSP_ADDR 0x0CD2

// Back again by popular demand!
#define FUNNY_COPY(dst, src, type, n)                                          \
    do {                                                                       \
                                                                               \
        type* __dst = (type*)dst;                                              \
        type* __src = (type*)src;                                              \
        int i;                                                                 \
                                                                               \
        for (i = 0; i < n / sizeof(type); i++) {                               \
            *__dst = *__src;                                                   \
            __dst++;                                                           \
            __src++;                                                           \
        }                                                                      \
                                                                               \
    } while (0)

AXPROFILE __AXLocalProfile;

extern volatile u32 __AXOutFrame;
extern u32 __AXAiDmaFrame;
extern u32 __AXOutDspReady;
extern AXOutCallback __AXUserFrameCallback;

extern void __AXFXAllocFunction(void);
extern void __AXFXFreeFunction(void);
extern AXExceedCallback __AXExceedCallback;
extern s32 __AXRmtCpuPtr;
extern s32 __AXRmtDspPtr;
extern s32 __AXRmtBuffLen;
extern u32 __AXOutputBufferMode;

BOOL __AXDebugSteppingMode;
volatile BOOL __AXDSPDoneFlag;
extern BOOL __AXDebugSteppingMode;
extern volatile BOOL __AXDSPDoneFlag;
extern volatile BOOL __AXDSPInitFlag;
extern volatile BOOL __AXDSPDoneFlag;
extern BOOL __AXDebugSteppingMode;
static OSThreadQueue __AXOutThreadQueue ALIGN(8);
extern u32 __AXOutputBufferMode;
extern s32 __AXRmtBuffLen;
extern s32 __AXRmtDspPtr;
extern s32 __AXRmtCpuPtr;
extern AXExceedCallback __AXExceedCallback;

static s16 __AXRmtOutBuffer[AX_RMT_MAX]
                           [AX_SAMPLES_PER_FRAME_RMT * RMT_FRAME_MAX] ALIGN(32);
// TODO(kiwi) What is this number?
static u8 __AXOutSBuffer[768] ALIGN(32);
static u32 __AXOutBuffer[OUT_RING_MAX][AX_SAMPLES_PER_FRAME] ALIGN(32);

static DSPTask __AXDSPTask ALIGN(32);
static u8 __AXDramImage[64] ALIGN(32);

static void __AXDSPInitCallback(DSPTask* task);
static void __AXDSPResumeCallback(DSPTask* task);
static void __AXDSPDoneCallback(DSPTask* task);
static void __AXDSPRequestCallback(DSPTask* task);
volatile u32 __AXOutFrame;
u32 __AXAiDmaFrame;
u32 __AXOutDspReady;
AXOutCallback __AXUserFrameCallback;
volatile BOOL __AXDSPInitFlag;
u32 __AXOutputBufferMode;
s32 __AXRmtBuffLen;
s32 __AXRmtDspPtr;
s32 __AXRmtCpuPtr;


u32 __AXOutNewFrame(void) {
    AXPROFILE* current;
    u32 cycles;
    void* list;
    void* rmt[AX_RMT_MAX];
    s32 ptr;

    __AXLocalProfile.timeBegin = OSGetTime();

    cycles =
        (AX_SAMPLES_PER_FRAME - (AIGetDMABytesLeft() / AX_SAMPLE_DEPTH_BYTES)) *
        3797;

    if (__AXOutputBufferMode == 1) {
        __AXSyncPBs(0);
    } else {
        __AXSyncPBs(24400);
    }

    __AXPrintStudio();

    list = __AXGetCommandListAddress();
    DSP_SEND_MAIL_SYNC(DSP_MAIL_CLSIZE(AX_CL_SIZE));
    DSP_SEND_MAIL_SYNC(list);

    __AXServiceCallbackStack();

    __AXLocalProfile.timeProcessAuxBegin = OSGetTime();
    __AXProcessAux();
    __AXLocalProfile.timeProcessAuxEnd = OSGetTime();

    __AXLocalProfile.timeUserFrameBegin = OSGetTime();
    if (__AXUserFrameCallback != NULL) {
        __AXUserFrameCallback();
    }
    __AXLocalProfile.timeUserFrameEnd = OSGetTime();

    rmt[0] = &__AXRmtOutBuffer[0][__AXRmtDspPtr];
    rmt[1] = &__AXRmtOutBuffer[1][__AXRmtDspPtr];
    rmt[2] = &__AXRmtOutBuffer[2][__AXRmtDspPtr];
    rmt[3] = &__AXRmtOutBuffer[3][__AXRmtDspPtr];

    ptr = __AXRmtDspPtr + AX_SAMPLES_PER_FRAME_RMT;
    if (ptr >= __AXRmtBuffLen) {
        ptr = 0;
    }

    if (__AXRmtCpuPtr >= __AXRmtDspPtr &&
        __AXRmtCpuPtr < __AXRmtDspPtr + AX_SAMPLES_PER_FRAME_RMT) {
        __AXRmtCpuPtr = ptr;
    }

    __AXRmtDspPtr = ptr;
    __AXNextFrame(__AXOutSBuffer, __AXOutBuffer[__AXOutFrame], rmt);
    __AXOutFrame++;

    if (__AXOutputBufferMode == 1) {
        __AXOutFrame %= OUT_RING_MAX;
    } else {
        __AXOutFrame &= 1;
        AIInitDMA(__AXOutBuffer[__AXOutFrame], AX_FRAME_SIZE);
    }

    __AXLocalProfile.timeEnd = OSGetTime();
    __AXLocalProfile.numVoices = __AXGetNumVoices();

    current = __AXGetCurrentProfile();
    if (current != NULL) {
        FUNNY_COPY(current, &__AXLocalProfile, u8, sizeof(AXPROFILE));
    }

    return cycles;
}

void __AXOutAiCallback(void) {
    u32 frame;

    if (__AXDSPDoneFlag == 1) return;

    if (__AXOutDspReady == 1) {
        __AXOutDspReady = 0;
        __AXOutNewFrame();
    } else {
        __AXOutDspReady = 2;
        DSPAssertTask(&__AXDSPTask);
    }

    if (__AXOutputBufferMode == 1) {
        AIInitDMA(__AXOutBuffer[__AXAiDmaFrame], AX_FRAME_SIZE);

        frame = __AXAiDmaFrame + 1;
        frame %= OUT_RING_MAX;

        if (frame != __AXOutFrame) {
            __AXAiDmaFrame = frame;
        }
    }
}

extern s32 lbl_8031B5E0;
void fn_800BA3E4(void) {
    lbl_8031B5E0 = 1;
}


static void __AXDSPInitCallback(DSPTask* task) {
#pragma unused(task)

    __AXDSPInitFlag = TRUE;
}

static void __AXDSPResumeCallback(DSPTask* task) {
#pragma unused(task)

    u32 cycles;

    if (__AXOutDspReady == 2) {
        __AXOutDspReady = 0;

        cycles = __AXOutNewFrame();

        if (__AXExceedCallback != NULL) {
            __AXExceedCallback(cycles);
        }

    } else {
        __AXOutDspReady = 1;
    }
}

static void __AXDSPDoneCallback(DSPTask* task) {
#pragma unused(task)

    __AXDSPDoneFlag = TRUE;
    OSWakeupThread(&__AXOutThreadQueue);
}

static void __AXDSPRequestCallback(DSPTask* task) {
#pragma unused(task)
}

void __AXOutInitDSP(void) {

u32 lbl_802C0B20[192];
    __AXDSPTask.iramMmemAddr = axDspSlave;
    __AXDSPTask.iramMmemLen = axDspSlaveLength;
    __AXDSPTask.iramDspAddr = NULL;

    __AXDSPTask.dramMmemAddr = __AXDramImage;
    __AXDSPTask.dramMmemLen = sizeof(__AXDramImage);
    __AXDSPTask.dramDspAddr = DRAM_IMAGE_DSP_ADDR;

    __AXDSPTask.startVector = axDspInitVector;
    __AXDSPTask.resumeVector = axDspResumeVector;

    __AXDSPTask.initCallback = __AXDSPInitCallback;
    __AXDSPTask.resumeCallback = __AXDSPResumeCallback;
    __AXDSPTask.doneCallback = __AXDSPDoneCallback;
    __AXDSPTask.requestCallback = __AXDSPRequestCallback;

    __AXDSPTask.prio = 0;

    __AXDSPInitFlag = FALSE;
    __AXDSPDoneFlag = FALSE;

    OSInitThreadQueue(&__AXOutThreadQueue);

    if (!DSPCheckInit()) {
        DSPInit();
    }

    DSPAddTask(&__AXDSPTask);
    while (!__AXDSPInitFlag) {
        ;
    }
}

void __AXOutInit(u32 mode) {
    int i;
    u32* dst;
    u32* dst2;
    void* rmt[AX_RMT_MAX];

    __AXOutFrame = 0;
    __AXAiDmaFrame = 0;
    __AXOutputBufferMode = mode;
    __AXDebugSteppingMode = 0;

    for (dst = (u32*)__AXOutBuffer, i = 0;
         i < sizeof(__AXOutBuffer) / sizeof(u32); i++) {
        *dst++ = 0;
    }
    DCFlushRange(__AXOutBuffer, sizeof(__AXOutBuffer));

    for (dst2 = (u32*)__AXOutSBuffer, i = 0;
         i < sizeof(__AXOutSBuffer) / sizeof(u32); i++) {
        *dst2++ = 0;
    }
    DCFlushRange(__AXOutSBuffer, sizeof(__AXOutSBuffer));

    for (dst2 = (u32*)__AXRmtOutBuffer, i = 0;
         i < sizeof(__AXRmtOutBuffer) / sizeof(u32); i++) {
        *dst2++ = 0;
    }
    DCFlushRange(__AXRmtOutBuffer, sizeof(__AXRmtOutBuffer));

    __AXOutInitDSP();
    AIRegisterDMACallback(__AXOutAiCallback);

    rmt[0] = __AXRmtOutBuffer[0];
    rmt[1] = __AXRmtOutBuffer[1];
    rmt[2] = __AXRmtOutBuffer[2];
    rmt[3] = __AXRmtOutBuffer[3];

    __AXRmtCpuPtr = AX_SAMPLES_PER_FRAME_RMT;
    __AXRmtDspPtr = AX_SAMPLES_PER_FRAME_RMT;
    __AXRmtBuffLen = AX_SAMPLES_PER_FRAME_RMT * RMT_FRAME_MAX;

    if (__AXOutputBufferMode == 1) {
        __AXNextFrame(__AXOutSBuffer, __AXOutBuffer[2], rmt);
    } else {
        __AXNextFrame(__AXOutSBuffer, __AXOutBuffer[1], rmt);
    }

    __AXOutDspReady = 1;
    __AXUserFrameCallback = NULL;

    if (__AXOutputBufferMode == 1) {
        AIInitDMA(__AXOutBuffer[__AXAiDmaFrame], AX_FRAME_SIZE);
        __AXAiDmaFrame++;
    } else {
        AIInitDMA(__AXOutBuffer[__AXOutFrame], AX_FRAME_SIZE);
    }

    AIStartDMA();
    __AXExceedCallback = NULL;
}

void __AXOutQuit(void) {
    BOOL enabled = OSDisableInterrupts();

    __AXUserFrameCallback = NULL;
    DSPCancelTask(&__AXDSPTask);
    OSSleepThread(&__AXOutThreadQueue);
    AIRegisterDMACallback(NULL);
    AIStopDMA();
    __AXExceedCallback = NULL;

    OSRestoreInterrupts(enabled);
}

AXOutCallback AXRegisterCallback(AXOutCallback callback) {
    AXOutCallback old = __AXUserFrameCallback;
    BOOL enabled = OSDisableInterrupts();

    __AXUserFrameCallback = callback;

    OSRestoreInterrupts(enabled);
    return old;
}

s32 AXRmtGetSamplesLeft(void) {
    s32 samples = __AXRmtDspPtr - (AX_SAMPLES_PER_FRAME_RMT * 2);

    if (samples < 0) {
        samples += __AXRmtBuffLen;
    }

    samples -= __AXRmtCpuPtr;

    if (samples < 0) {
        samples += __AXRmtBuffLen;
    }

    return samples;
}

s32 AXRmtGetSamples(s32 chan, s16* out, s32 num) {
    s32 avail = AXRmtGetSamplesLeft();
    s32 actual = num > avail ? avail : num;
    s32 ptr = __AXRmtCpuPtr;
    int i;

    for (i = 0; i < actual; i++) {
        *out++ = __AXRmtOutBuffer[chan][ptr];

        if (++ptr >= __AXRmtBuffLen) {
            ptr = 0;
        }
    }

    DCInvalidateRange(__AXRmtOutBuffer[chan], __AXRmtBuffLen * sizeof(s16));
    return actual;
}

s32 AXRmtAdvancePtr(s32 num) {
    s32 avail = AXRmtGetSamplesLeft();
    s32 actual = num > avail ? avail : num;

    __AXRmtCpuPtr += actual;

    if (__AXRmtCpuPtr >= __AXRmtBuffLen) {
        __AXRmtCpuPtr -= __AXRmtBuffLen;
    }

    return actual;
}

/* what follows stands in our game where the reference has another version: our own reading of it */

u16 lbl_8031A6C0 = 16;
u16 lbl_8031A6C2 = 55;
u16 lbl_8031A6C4 = 8192;
void *__AXFXAlloc[1] = { (void *)__AXFXAllocFunction };
void *__AXFXFree[1] = { (void *)__AXFXFreeFunction };
extern AXOutCallback __AXUserFrameCallback;
extern u32 __AXOutDspReady;
extern u32 __AXAiDmaFrame;
extern volatile u32 __AXOutFrame;
AXExceedCallback __AXExceedCallback;
