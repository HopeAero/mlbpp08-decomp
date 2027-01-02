/* CreditsCircleMove: the structure of the objects. */
#ifndef GAME_UI_CREDITS_CIRCLE_MOVE_DATA_H
#define GAME_UI_CREDITS_CIRCLE_MOVE_DATA_H

#include "common.h"

typedef struct CreditsCircleMove {
    /* 00 */ u8 pad0[0xC];
    /* 0C */ f32 unkC;
    /* 10 */ f32 unk10;
    /* 14 */ u8 pad14[0xC];
    /* 20 */ u8 obj20[16];
    /* 30 */ u8 obj30[4];
} CreditsCircleMove;

#endif
