/* LifeDivisionWinnerBlock: the structure of the objects. */
#ifndef GAME_LIFE_LIFE_DIVISION_WINNER_BLOCK_DATA_H
#define GAME_LIFE_LIFE_DIVISION_WINNER_BLOCK_DATA_H

#include "common.h"

/* 0x24 bytes */
typedef struct LifeDivisionWinnerBlock {
    /* 00 */ void *vtable;
    /* 04 */ void *unk4;
    /* 08 */ s32 unk8;
    /* 0C */ u8 padC[0x18];
} LifeDivisionWinnerBlock;

#endif
