/* SuccessOrderBoard: the structure of the objects. */
#ifndef GAME_SUCCESS_SUCCESS_ORDER_BOARD_DATA_H
#define GAME_SUCCESS_SUCCESS_ORDER_BOARD_DATA_H

#include "common.h"
#include "game/success/success_blink_window_data.h"

/* 0x510 bytes */
typedef struct SuccessOrderBoard {
    /* 000 */ SuccessBlinkWindow window;
    /* 0F0 */ u8 objF0[4];
    /* 0F4 */ void *unkF4;
    /* 0F8 */ u8 padF8[0x3C];
    /* 134 */ void *unk134;
    /* 138 */ u8 pad138[0x8];
    /* 140 */ u8 quad[0x100];
    /* 240 */ u8 pad240[0x40];
    /* 280 */ u8 pad280[0x282];
    /* 502 */ s8 unk502;
    /* 504 */ s16 unk504;
    /* 506 */ u8 pad506[0xA];
} SuccessOrderBoard;

#endif
