/* WPADMem.c of the WPAD library. It follows the source of the "rumble" project,
   Copyright (c) 2026 revamp, MIT License: see src/libs/from/rumble/LICENSE. */
#include "common.h"
void *memcpy(void *dst, const void *src, u32 n);
int memcmp(const void *a, const void *b, u32 n);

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

typedef struct WPADMemBlock {
    s32 used;
    u8 *p_buf;
    u16 len;
    u32 addr;
    WPADCallback callback;
} WPADMemBlock;

extern WPADMemBlock lbl_80315850[4];
extern u16 lbl_803157C0[17];
extern u8 *_gamecode; /* game code */
extern u8 _gametype;  /* game type */

s64 OSGetTime(void);
BOOL __CanPushCmdQueue(void *cmdq, s8 num);
s32 WPADReadMemoryAsync(s32 chan, void *p_buf, u16 len, u32 addr, WPADCallback callback);
void ResultCallback(s32 chan, s32 result);

void __wpadWriteCallback(s32 chan, s32 result);

static inline void wpadResultCallback(s32 chan, s32 result) {
    WPADCallback callback;

    lbl_80315850[chan].used = 0;
    callback = lbl_80315850[chan].callback;
    lbl_80315850[chan].callback = NULL;

    if (callback) {
        callback(chan, result);
    }
}

static inline s32 wpadSendWriteMemory(s32 chan, u16 len) {
    BOOL enabled;
    s32 status;

    enabled = OSDisableInterrupts();
    status = WPADWriteMemoryAsync(chan, lbl_80315850[chan].p_buf, len, lbl_80315850[chan].addr, __wpadWriteCallback);
    OSRestoreInterrupts(enabled);

    return status;
}

void __wpadWriteCallback(s32 chan, s32 result) {
    u16 len;

    if (lbl_80315850[chan].len == 0) {
        wpadResultCallback(chan, result);
        return;
    }

    len = (u16)(lbl_80315850[chan].len > 16 ? 16 : lbl_80315850[chan].len);

    if (result == 0) {
        lbl_80315850[chan].len -= len;
        lbl_80315850[chan].addr += 16;
        lbl_80315850[chan].p_buf += 16;
        wpadSendWriteMemory(chan, len);
    } else if (result == -2) {
        wpadSendWriteMemory(chan, len);
    } else {
        wpadResultCallback(chan, result);
    }
}

void __wpadWriteGameDataSub(s32 chan, s32 result) {
    WPADControlBlock *p_wpd = _wpdcb[chan];
    u16 len;

    if (p_wpd->gameInfoErr[1] == 0) {
        p_wpd->gameInfoErr[1] = result == 0 ? 0 : -3;
    }

    if (result == 0) {
        if (p_wpd->gameInfoErr[0] == 0 || p_wpd->gameInfoErr[1] == 0) {
            len = (u16)(lbl_80315850[chan].len > 16 ? 16 : lbl_80315850[chan].len);
            lbl_80315850[chan].len -= len;
            wpadSendWriteMemory(chan, len);
            return;
        }

        result = -3;
    }

    if (lbl_80315850[chan].callback) {
        lbl_80315850[chan].used = 0;
        lbl_80315850[chan].callback(chan, result);
        lbl_80315850[chan].callback = NULL;
    }
}

void __wpadWriteCheck1(s32 chan, s32 result) {
    WPADControlBlock *p_wpd = _wpdcb[chan];

    if (p_wpd->gameInfoErr[0] == 0) {
        p_wpd->gameInfoErr[0] = result == 0 ? 0 : -3;
    }
}

void __wpadWriteCheck2(s32 chan, s32 result) {
    WPADControlBlock *p_wpd = _wpdcb[chan];

    if (p_wpd->gameInfoErr[1] == 0) {
        p_wpd->gameInfoErr[1] = result == 0 ? 0 : -3;
    }
}

s32 WPADWriteGameData(s32 chan, void *p_buf, u16 len, u16 addr, WPADCallback callback) {
    BOOL enabled;
    WPADControlBlock *p_wpd = _wpdcb[chan];
    s32 status;
    BOOL setup;
    u8 i;

    enabled = OSDisableInterrupts();

    status = p_wpd->status;
    setup = p_wpd->setup;

    if (status == -1) {
        goto end;
    }

    if (!setup) {
        status = -2;
        goto end;
    }

    if (!lbl_80315850[chan].used) {
        if (!__CanPushCmdQueue(p_wpd->cmdq, 9)) {
            status = -2;
            goto end;
        }

        lbl_80315850[chan].used = 1;
        lbl_80315850[chan].callback = callback;
        lbl_80315850[chan].len = len;
        lbl_80315850[chan].addr = (u32)(addr + 0x9A);
        lbl_80315850[chan].p_buf = (u8 *)p_buf;

        memcpy(p_wpd->gameInfo.gameId, _gamecode, sizeof(p_wpd->gameInfo.gameId));
        memcpy(p_wpd->gameInfo.gameTitle, lbl_803157C0, sizeof(p_wpd->gameInfo.gameTitle));
        p_wpd->gameInfo.calendarTimeTick = OSGetTime();
        p_wpd->gameInfo.gameType = _gametype;

        p_wpd->gameInfo.checkSum = 0;
        for (i = 0; i < 47; i++) {
            p_wpd->gameInfo.checkSum += ((u8 *)&p_wpd->gameInfo)[i];
        }
        p_wpd->gameInfo.checkSum += 0x55;

        p_wpd->gameInfoErr[1] = p_wpd->gameInfoErr[0] = 0;

        WPADWriteMemoryAsync(chan, &p_wpd->gameInfo, 16, 0x2A, __wpadWriteCheck1);
        WPADWriteMemoryAsync(chan, (u8 *)&p_wpd->gameInfo + 0x10, 16, 0x3A, __wpadWriteCheck1);
        WPADWriteMemoryAsync(chan, (u8 *)&p_wpd->gameInfo + 0x20, 16, 0x4A, __wpadWriteCheck1);
        WPADWriteMemoryAsync(chan, (u8 *)&p_wpd->gameInfo + 0x30, 8, 0x5A, __wpadWriteCheck1);
        WPADWriteMemoryAsync(chan, &p_wpd->gameInfo, 16, 0x62, __wpadWriteCheck2);
        WPADWriteMemoryAsync(chan, (u8 *)&p_wpd->gameInfo + 0x10, 16, 0x72, __wpadWriteCheck2);
        WPADWriteMemoryAsync(chan, (u8 *)&p_wpd->gameInfo + 0x20, 16, 0x82, __wpadWriteCheck2);
        WPADWriteMemoryAsync(chan, (u8 *)&p_wpd->gameInfo + 0x30, 8, 0x92, __wpadWriteGameDataSub);

        OSRestoreInterrupts(enabled);
        return 0;
    } else {
        status = -2;
    }

end:
    OSRestoreInterrupts(enabled);

    if (callback) {
        callback(chan, status);
    }

    return status;
}

s32 WPADReadGameData(s32 chan, void *p_buf, u16 len, u16 addr, WPADCallback callback) {
    WPADControlBlock *p_wpd = _wpdcb[chan];
    s32 status;
    BOOL enabled;
    BOOL setup;

    enabled = OSDisableInterrupts();

    status = p_wpd->status;
    setup = p_wpd->setup;

    if (status == -1) {
        goto end;
    }

    if (!setup) {
        status = -2;
        goto end;
    }

    if (!lbl_80315850[chan].used) {
        status = (p_wpd->gameInfoErr[0] == 0 || p_wpd->gameInfoErr[1] == 0) ? 0 : -6;
        if (status == 0) {
            if (memcmp(_gamecode, p_wpd->gameInfo.gameId, sizeof(p_wpd->gameInfo.gameId)) == 0) {
                lbl_80315850[chan].used = 1;
                lbl_80315850[chan].callback = callback;
                OSRestoreInterrupts(enabled);

                return WPADReadMemoryAsync(chan, p_buf, len, (u32)(addr + 0x9A), ResultCallback);
            } else {
                status = -5;
            }
        }
    } else {
        status = -2;
    }

end:
    OSRestoreInterrupts(enabled);

    if (callback) {
        callback(chan, status);
    }

    return status;
}
