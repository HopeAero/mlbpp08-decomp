/* OSNet.c: what the system does with WiiConnect24 when the console starts and when it is turned off. One original file: the functions
   share the strings and the variables of 0x80222378 and 0x802B7D60. */
#include "common.h"

typedef s64 OSTime;
typedef struct OSIOSRev {
    u8 reserved;
    u8 major;
    u8 minor;
    u8 micro;
    u8 month;
    u8 date;
    u16 year;
} OSIOSRev;
typedef struct OSShutdownFunctionInfo {
    s32 (*func)(s32 final, s32 event);
    u32 prio;
    struct OSShutdownFunctionInfo *next;
    struct OSShutdownFunctionInfo *prev;
} OSShutdownFunctionInfo;

extern s32 __OSInIPL;
void __OSGetIOSRev(OSIOSRev *rev);
void OSRegisterShutdownFunction(OSShutdownFunctionInfo *info);
int OSGetCurrentThread(void);
OSTime OSGetTime(void);
u32 SCCheckStatus(void);
u32 SCGetCounterBias(void);
void OSReport(const char *format, ...);
s32 IOS_Open(const char *path, u32 mode);
s32 IOS_Close(s32 fd);
s32 IOS_Ioctl(s32 fd, s32 command, void *in, s32 inLen, void *out, s32 outLen);
s32 IOS_IoctlAsync(s32 fd, s32 command, void *in, s32 inLen, void *out, s32 outLen,
                   s32 (*callback)(s32, s32 *), void *arg);

s32 NWC24iPrepareShutdown(void);
s32 NWC24iSynchronizeRtcCounter(s32 forceSave);
s32 NWC24SuspendScheduler(void);
s32 NWC24Shutdown_(s32 final, s32 event);
s32 NWC24iSetRtcCounter_(u32 rtc, u32 flags);
s32 CallbackAsyncIpc(s32 result, s32 *arg);

extern OSShutdownFunctionInfo lbl_802B7D60;
extern s32 lbl_802B7D80[8];
extern s32 lbl_802B7DA0[8];
extern s32 lbl_802B7DC0[8];
extern u32 lbl_802B7DE0[8];
extern s32 lbl_802B7E00[8];
extern s32 nwc24ShtFd;
extern s32 lbl_8031B2C8;
extern s32 lbl_8031B2CC;
extern s32 lbl_8031B2D0;
extern s32 lbl_8031B2D4;

static inline s32 CheckCallingStatus(const char *funcName) {
    if (OSGetCurrentThread() == 0) {
        return -1;
    } else {
        return 0;
    }
}

static inline s32 NWC24iOpenResourceManager_(const char *funcName, const char *path, s32 *fd, u32 mode) {
    *fd = IOS_Open(path, mode);

    if (*fd < 0) {
        if (*fd == -6) {
            return -29;
        } else {
            return -42;
        }
    } else {
        return 0;
    }
}

/* FAKEMATCH: the same with the test of the pointer. In the SDK there is one function, with the test; written that way the compiler also
   keeps the test in the two callers whose fd is a local variable, and the game does not have it there. */
static inline s32 OpenCheckedResourceManager(const char *funcName, const char *path, s32 *fd, u32 mode) {
    if (fd == NULL) {
        return -3;
    }
    *fd = IOS_Open(path, mode);

    if (*fd < 0) {
        if (*fd == -6) {
            return -29;
        } else {
            return -42;
        }
    } else {
        return 0;
    }
}

static inline s32 NWC24iCloseResourceManager_(const char *funcName, s32 fd) {
    if (IOS_Close(fd) < 0) {
        return -42;
    } else {
        return 0;
    }
}

static inline s32 NWC24iIoctlResourceManager_(const char *funcName, s32 fd, s32 command, void *in, s32 inLen,
                                              void *out, s32 outLen) {
    if (IOS_Ioctl(fd, command, in, inLen, out, outLen) < 0) {
        return -42;
    } else {
        return 0;
    }
}

static inline s32 NWC24iIoctlResourceManagerAsync_(const char *funcName, s32 fd, s32 command, void *in, s32 inLen,
                                                   void *out, s32 outLen, void *arg) {
    if (IOS_IoctlAsync(fd, command, in, inLen, out, outLen, CallbackAsyncIpc, arg) < 0) {
        return -42;
    } else {
        lbl_8031B2CC = 1;
        return 0;
    }
}

static inline s32 GetRTC(u32 *rtc) {
    OSTime time;
    u32 bias, status;

    do {
        status = SCCheckStatus();
        if (status == 2) {
            return -1;
        }
    } while (status != 0);

    bias = SCGetCounterBias();
    time = OSGetTime();
    *rtc = (u32)(time / (*(u32 *)0x800000F8 / 4) - bias);
    return 0;
}

void __OSInitNet(void) {
    s32 err;
    s32 res;
    OSIOSRev iosRev;

    __OSGetIOSRev(&iosRev);
    if (iosRev.major <= 4 || iosRev.major == 9) {
        return;
    }
    err = NWC24iPrepareShutdown();
    if (err != 0) {
        if (err < 0) {
            OSReport("Failed to register network shutdown function. %d\n", err);
        }
        res = NWC24SuspendScheduler();
        if (res < 0) {
            OSReport("Failed to suspend the WiiConnect24 scheduler. %d\n", res);
        }
    }
    if (!__OSInIPL) {
        err = NWC24iSynchronizeRtcCounter(0);
        if (err != 0) {
            OSReport("Failed to synchronize time with network resource managers. %d\n", err);
        }
    }
}

s32 NWC24iPrepareShutdown(void) {
    s32 result = 0;

    lbl_802B7D60.func = NWC24Shutdown_;
    lbl_802B7D60.prio = 110;
    OSRegisterShutdownFunction(&lbl_802B7D60);
    if (nwc24ShtFd < 0) {
        result = OpenCheckedResourceManager(__FUNCTION__, "/dev/net/kd/request", &nwc24ShtFd, 1);
    }
    lbl_8031B2C8 = 5;
    if (result == 0) {
        result = 1;
    }
    return result;
}

s32 NWC24iSynchronizeRtcCounter(s32 forceSave) {
    u32 rtc;
    s32 result;

    result = GetRTC(&rtc);
    if (result != 0) {
        return result;
    }
    return NWC24iSetRtcCounter_(rtc, forceSave ? 1 : 0);
}

#pragma push
#pragma ppc_iro_level 0
s32 NWC24SuspendScheduler(void) {
    s32 result;
    s32 fd;
    s32 close;

    result = CheckCallingStatus(__FUNCTION__);
    if (result < 0) {
        return result;
    }

    result = NWC24iOpenResourceManager_(__FUNCTION__, "/dev/net/kd/request", &fd, 0);
    if (result >= 0) {
        result = NWC24iIoctlResourceManager_(__FUNCTION__, fd, 1, NULL, 0, lbl_802B7D80, 32);
        if (result >= 0) {
            result = lbl_802B7D80[0];
        }

        close = NWC24iCloseResourceManager_(__FUNCTION__, fd);
        if (close < 0) {
            result = close;
        }
    }

    return result;
}

#pragma pop

/* The linker threw NWC24ResumeScheduler away; only its name was left here. */
char NWC24ResumeScheduler_name[] = "NWC24ResumeScheduler";

s32 NWC24iRequestShutdown(s32 event, s32 *result) {
    lbl_802B7DA0[0] = event;

    return NWC24iIoctlResourceManagerAsync_(__FUNCTION__, nwc24ShtFd, 40, lbl_802B7DA0, 32, lbl_802B7DC0, 32, result);
}


#pragma push
#pragma dont_inline on
s32 NWC24Shutdown_(s32 arg0, s32 arg1) {
    if (arg0 != 0) return 1;
    if (lbl_8031B2D0 != 0) {
        if (lbl_8031B2CC != 0) return 0;
        if (lbl_8031B2D4 >= 0) return 1;
        if (lbl_8031B2C8 > 0) {
            lbl_8031B2D0 = 0;
            lbl_8031B2C8 -= 1;
        } else {
            OSReport("NWC24Shutdown_: Give up!\n");
            return 1;
        }
    } else if (NWC24iRequestShutdown(arg1, &lbl_8031B2D4) >= 0) {
        lbl_8031B2D0 = 1;
    }
    return 0;
}
#pragma pop

#pragma push
#pragma ppc_iro_level 0
s32 NWC24iSetRtcCounter_(u32 rtc, u32 flags) {
    s32 result;
    s32 fd;
    s32 close;

    result = CheckCallingStatus(__FUNCTION__);
    if (result < 0) {
        return result;
    }

    result = NWC24iOpenResourceManager_(__FUNCTION__, "/dev/net/kd/time", &fd, 0);
    if (result >= 0) {
        lbl_802B7DE0[0] = rtc;
        lbl_802B7DE0[1] = flags;

        result = NWC24iIoctlResourceManager_(__FUNCTION__, fd, 23, lbl_802B7DE0, 32, lbl_802B7E00, 32);
        if (result >= 0) {
            result = lbl_802B7E00[0];
        }

        close = NWC24iCloseResourceManager_(__FUNCTION__, fd);
        if (result >= 0) {
            result = close;
        }
    }

    return result;
}

#pragma pop

s32 CallbackAsyncIpc(s32 result, s32 *arg) {
    if (arg != NULL) {
        *arg = result;
    }
    lbl_8031B2CC = 0;
    return 0;
}

s32 lbl_802B7E00[8] __attribute__((aligned(32)));
u32 lbl_802B7DE0[8] __attribute__((aligned(32)));
s32 lbl_802B7DC0[8] __attribute__((aligned(32)));
s32 lbl_802B7DA0[8] __attribute__((aligned(32)));
s32 lbl_802B7D80[8] __attribute__((aligned(32)));
OSShutdownFunctionInfo lbl_802B7D60;

s32 nwc24ShtFd = -1;
s32 lbl_8031B2D4;
s32 lbl_8031B2D0;
s32 lbl_8031B2CC;
s32 lbl_8031B2C8;
