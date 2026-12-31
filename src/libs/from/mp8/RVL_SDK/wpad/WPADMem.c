// MP8 (Oct 2006 SDK): no reference source; written from the binary.
#include <revolution/OS.h>
#include <revolution/WPAD.h>

// Offset of the face (Mii) data in the remote's memory
#define WM_ADDR_MEM_FACE_DATA WM_MEM_ADDR(0x0FCA)

WPADMemBlock _wmb[WPAD_MAX_CONTROLLERS];

static void ResultCallback(s32 chan, s32 result) {
    WPADCallback pCallback;

    _wmb[chan].at_0x00 = 0;

    pCallback = _wmb[chan].at_0x10;
    _wmb[chan].at_0x10 = NULL;

    if (pCallback != NULL) {
        pCallback(chan, result);
    }
}

static s32 ReadMemoryAsync(s32 chan, void* pDst, u16 len, u32 addr,
                           WPADCallback pCallback) {
    WPADCB* p = _wpdcb[chan];
    s32 status;
    BOOL enabled;
    BOOL success;

    enabled = OSDisableInterrupts();
    status = p->status;
    OSRestoreInterrupts(enabled);

    if (status != WPAD_ERR_NO_CONTROLLER) {
        success =
            WPADiSendReadData(&p->stdCmdQueue, pDst, len, addr, pCallback);
        status = success ? 0 : WPAD_ERR_COMMUNICATION_ERROR;
    }

    if (status != WPAD_ERR_OK && pCallback != NULL) {
        pCallback(chan, status);
    }

    return status;
}

s32 WPADReadFaceData(s32 chan, void* dst, u16 size, u32 src,
                     WPADCallback cb) {
    WPADCB* p = _wpdcb[chan];
    BOOL enabled;
    s32 status;

    enabled = OSDisableInterrupts();
    status = p->status;

    if (status != WPAD_ERR_NO_CONTROLLER) {
        if (_wmb[chan].at_0x00 == 0) {
            _wmb[chan].at_0x00 = 1;
            _wmb[chan].at_0x10 = cb;

            OSRestoreInterrupts(enabled);

            return ReadMemoryAsync(chan, dst, size,
                                   src + WM_ADDR_MEM_FACE_DATA,
                                   &ResultCallback);
        }

        status = WPAD_ERR_BUSY;
    }

    OSRestoreInterrupts(enabled);

    if (cb != NULL) {
        cb(chan, status);
    }

    return status;
}
