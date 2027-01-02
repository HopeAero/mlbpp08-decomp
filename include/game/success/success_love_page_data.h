/* What a SuccessLovePage has. */
#ifndef GAME_SUCCESS_SUCCESS_LOVE_PAGE_DATA_H
#define GAME_SUCCESS_SUCCESS_LOVE_PAGE_DATA_H

#include "common.h"
#include "game/success/success_blink_window_data.h"

/* Success Love Page: 0x124 bytes. */
/* 0x124 bytes */
typedef struct SuccessLovePage {
    /* 000 */ SuccessBlinkWindow window;
    /* 0F0 */ void *unkF0;
    /* 0F4 */ void *unkF4;
    /* 0F8 */ void *unkF8[3];
    /* 104 */ void *unk104[3];
    /* 110 */ void *unk110[3];
    /* 11C */ u8 pad11C[0x4];
    /* 120 */ u8 unk120;
    /* 121 */ u8 unk121;
    /* 122 */ u8 unk122;
    /* 123 */ u8 unk123;
} SuccessLovePage;

#endif
