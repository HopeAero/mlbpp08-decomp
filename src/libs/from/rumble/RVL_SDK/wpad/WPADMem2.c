/* WPADMem.c of the WPAD library, second part (WPADiClearMemBlock and the rest are between the two). It follows the source of the "rumble" project,
   Copyright (c) 2026 revamp, MIT License: see src/libs/from/rumble/LICENSE. */
#include "common.h"

typedef void (*WPADCallback)(s32 chan, s32 result);

typedef struct WPADGameInfo {
    s64 calendarTimeTick;   /* 0x00 */
    u16 gameTitle[17];      /* 0x08 */
    u8 gameId[4];           /* 0x2A */
    u8 gameType;            /* 0x2E */
    u8 checkSum;            /* 0x2F */
} WPADGameInfo;

typedef struct WPADControlBlock {
    WPADGameInfo gameInfo;  /* 0x000 */
    u8 pad30[8];
    s32 gameInfoErr[2];     /* 0x038 */
    u8 pad40[0x160 - 0x40];
    u8 cmdq[0x8BC - 0x160]; /* 0x160 */
    s32 status;             /* 0x8BC */
    u8 pad8C0[0x8DC - 0x8C0];
    s32 setup;              /* 0x8DC */
} WPADControlBlock;

extern WPADControlBlock *_wpdcb[4]; /* _wpdcb */

BOOL OSDisableInterrupts(void);
BOOL OSRestoreInterrupts(BOOL level);
s32 WPADWriteMemoryAsync(s32 chan, void *p_buf, u16 len, u32 addr, WPADCallback callback);
BOOL WPADiSendWriteData(void *cmdq, const void *p_buf, u16 len, u32 addr, WPADCallback callback);

extern u16 lbl_803157C0[17]; /* _wpadGameTitle */

s32 WPADWriteMemoryAsync(s32 chan, void *p_buf, u16 len, u32 addr, WPADCallback callback) {
    WPADControlBlock *p_wpd = _wpdcb[chan];
    BOOL success;
    BOOL enabled;
    BOOL setup;
    s32 status = 0;

    enabled = OSDisableInterrupts();
    status = p_wpd->status;
    setup = p_wpd->setup;
    OSRestoreInterrupts(enabled);

    if (status == -1) {
        goto end;
    }

    if (!setup) {
        status = -2;
        goto end;
    }

    success = WPADiSendWriteData(p_wpd->cmdq, p_buf, len, addr, callback);
    status = success ? 0 : -2;

end:
    if (status != 0 && callback) {
        callback(chan, status);
    }

    return status;
}

s32 WPADGetGameDataTimeStamp(s32 chan, s64 *stamp) {
    WPADControlBlock *p_wpd = _wpdcb[chan];
    BOOL enabled;
    s32 status;

    enabled = OSDisableInterrupts();

    status = (p_wpd->gameInfoErr[0] == 0 || p_wpd->gameInfoErr[1] == 0) ? 0 : -4;
    if (status == 0) {
        *stamp = p_wpd->gameInfo.calendarTimeTick;
    }

    OSRestoreInterrupts(enabled);
    return status;
}

s32 WPADGetGameTitleUtf16(s32 chan, const u16 **title) {
    WPADControlBlock *p_wpd = _wpdcb[chan];
    BOOL enabled;
    s32 status;

    enabled = OSDisableInterrupts();

    status = (p_wpd->gameInfoErr[0] == 0 || p_wpd->gameInfoErr[1] == 0) ? 0 : -4;
    if (status == 0) {
        *title = p_wpd->gameInfo.gameTitle;
    } else {
        *title = NULL;
    }

    OSRestoreInterrupts(enabled);
    return status;
}

void WPADSetGameTitleUtf16(const u16 *title) {
    int i;

    for (i = 0; i < 16; i++) {
        lbl_803157C0[i] = title[i];
        if (title[i] == 0) {
            break;
        }
    }

    lbl_803157C0[16] = 0;
}

void DEBUGPrint(const char *format, ...) {
}
