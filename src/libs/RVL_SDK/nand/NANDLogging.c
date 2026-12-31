#include "revolution/fs.h"
#include "revolution/nand.h"
#include <cstdio>
#include <cstdlib>
#include <mem.h>

extern s32 lbl_8031A790[];
static int s_stage;
static char s_message[256] __attribute__ ((aligned (64)));
static NANDLoggingCallback s_callback = 0;

static void asyncRoutine(ISFSError, void *);
static void prepareLine(char line[256], int, const char *);

BOOL reserveFileDescriptor(void) {
    BOOL enabled = FALSE;
    BOOL busy_flag = FALSE;

    enabled = OSDisableInterrupts();

    if ((*(IOSFd *)lbl_8031A790) == -255) {
        (*(IOSFd *)lbl_8031A790) = -254;
        busy_flag = FALSE;
    }
    else if ((*(IOSFd *)lbl_8031A790) == -254) {
        busy_flag = TRUE;
    }
    else if ((*(IOSFd *)lbl_8031A790) >= 0) {
        busy_flag = TRUE;
    }
    else {
        busy_flag = TRUE;
    }

    OSRestoreInterrupts(enabled);
    return busy_flag ? FALSE : TRUE;
}

BOOL NANDLoggingAddMessageAsync(NANDLoggingCallback cb, const char* fmt, ...) {
    va_list ap;
    ISFSError err = ISFS_ERROR_UNKNOWN;

    if (!reserveFileDescriptor()) {
        return FALSE;
    }   

    va_start(ap, fmt);
    vsnprintf(s_message, sizeof(s_message), fmt, ap);
    va_end(ap);

    s_callback = cb;
    s_stage = 1;
    err = ISFS_OpenAsync((const u8*)"/shared2/test2/nanderr.log", 3, asyncRoutine, 0);

    if (err == ISFS_ERROR_OK) {
        return TRUE;
    }
    else {
        return FALSE;
    }
}

static void callbackRoutine(BOOL result) {
    if (s_callback) {
        s_callback(result);
    }
}

static void asyncRoutine(ISFSError result, void *ctxt) {
    ISFSError ret = ISFS_ERROR_UNKNOWN;
    static char s_rBuf[256] __attribute__ ((aligned (64)));
    static char s_wBuf[256] __attribute__ ((aligned (64)));
    ++s_stage;

    if (s_stage == 2) {
        if (result >= 0) {
            (*(IOSFd *)lbl_8031A790) = result;
            ret = ISFS_SeekAsync((*(IOSFd *)lbl_8031A790), 0, 0, asyncRoutine, 0);

            if (ret != ISFS_ERROR_OK) {
                callbackRoutine(FALSE);
            }
        }
        else {
            callbackRoutine(FALSE);
        }
    }
    else if (s_stage == 3) {
        if (result == 0) {
            ret = ISFS_ReadAsync((*(IOSFd *)lbl_8031A790), (u8*)s_rBuf, 256, asyncRoutine, 0);

            if (ret != ISFS_ERROR_OK) {
                callbackRoutine(FALSE);
            }
        }
        else {
            callbackRoutine(FALSE);
        }
    }
    else if (s_stage == 4) {
        if (result == 256) {
            ret = ISFS_SeekAsync((*(IOSFd *)lbl_8031A790), 0, 0, asyncRoutine, 0);

            if (ret != ISFS_ERROR_OK) {
                callbackRoutine(FALSE);
            }
        }
        else {
            callbackRoutine(FALSE);
        }
    }
    else if (s_stage == 5) {
        if (result == 0) {
            int n = 0;
            s_rBuf[255] = '\0';
            n = atoi(s_rBuf);
            prepareLine(s_wBuf, n, s_message);
            ret = ISFS_WriteAsync((*(IOSFd *)lbl_8031A790), (const u8*)s_wBuf, 256, asyncRoutine, 0);

            if (ret != ISFS_ERROR_OK) {
                callbackRoutine(FALSE);
            }
        }
        else {
            callbackRoutine(FALSE);
        }
    }
    else if (s_stage == 6) {
        if (result == 256) {
            int n = atoi(s_rBuf);
            ret = ISFS_SeekAsync((*(IOSFd *)lbl_8031A790), n * 256, 0, asyncRoutine, 0);

            if (ret != ISFS_ERROR_OK) {
                callbackRoutine(FALSE);
            }
        }
        else {
            callbackRoutine(FALSE);
        }
    }
    else if (s_stage == 7) {
        int n = atoi(s_rBuf);
        if (result == n * 256)
        {
            ret = ISFS_WriteAsync((*(IOSFd *)lbl_8031A790), (const u8*)s_wBuf, 256, asyncRoutine, 0);
            if (ret != ISFS_ERROR_OK) {
                callbackRoutine(FALSE);
            }
        }
        else {
            callbackRoutine(FALSE);
        }
    }
    else if (s_stage == 8) {
        if (result == 256) {
            ret = ISFS_CloseAsync((*(IOSFd *)lbl_8031A790), asyncRoutine, 0);

            if (ret != ISFS_ERROR_OK) {
                callbackRoutine(FALSE);
            }
        }
        else {
            callbackRoutine(FALSE);
        }
    }
    else if (s_stage == 9) {
        if (result == ISFS_ERROR_OK) {
            (*(IOSFd *)lbl_8031A790) = -255;
            callbackRoutine(TRUE);
        }
        else {
            callbackRoutine(FALSE);
        }
    }
}

static void prepareLine(char line[256], int n, const char* msg) {
    char titleID[64];
    int end = 0;
    struct OSCalendarTime cal;

    memset(line, ' ', 254);
    OSTicksToCalendarTime(OSGetTime(), &cal);
    strncpy(titleID, nandGetHomeDir() + 7, 8 + 1 + 8);
    titleID[8] = '-';
    titleID[8 + 1 + 8] = '\0';
    end = snprintf(line, 256, "%d %04d/%02d/%02d %02d:%02d:%02d %s %s", n % (64 - 1) + 1, cal.year, cal.mon + 1, cal.mday, cal.hour, cal.min, cal.sec, titleID, msg);

    if (end < 256) {
        line[end] = ' ';
    }

    line[254] = '\r';
    line[255] = '\n';
}
s32 lbl_8031A790[2] = { -255, 0 };
