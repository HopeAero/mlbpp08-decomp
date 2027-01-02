/* LifeAmountInput: the structure of the objects. */
#ifndef GAME_LIFE_LIFE_AMOUNT_INPUT_DATA_H
#define GAME_LIFE_LIFE_AMOUNT_INPUT_DATA_H

#include "common.h"
#include "engine/2d/types.h"

/* 0x3B0 bytes */
typedef struct LifeAmountInput {
    /* 000 */ UpdateTask task;
    /* 038 */ u8 obj38[12];
    /* 044 */ s32 unk44;
    /* 048 */ u8 unk48;
    /* 049 */ u8 pad49[0x6B];
    /* 0B4 */ int unkB4;
    /* 0B8 */ s32 value;
    /* 0BC */ s32 unkBC;
    /* 0C0 */ s32 unkC0;
    /* 0C4 */ int unkC4;
    /* 0C8 */ int unkC8;
    /* 0CC */ int unkCC;
    /* 0D0 */ s32 unkD0;
    /* 0D4 */ s32 unkD4;
    /* 0D8 */ s32 unkD8;
    /* 0DC */ s32 unkDC;
    /* 0E0 */ int unkE0;
    /* 0E4 */ int answer;
    /* 0E8 */ void *node;
    /* 0EC */ void *unkEC;
    /* 0F0 */ u8 objF0[0x2A0];
    /* 390 */ void *unk390[3];
    /* 39C */ void *unk39C;
    /* 3A0 */ void *unk3A0[2];
    /* 3A8 */ u8 pad3A8[0x8];
} LifeAmountInput;

#endif
