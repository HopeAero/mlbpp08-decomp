/* LifeDivisionWinnerBlocks: the structure of the objects. */
#ifndef GAME_LIFE_LIFE_DIVISION_WINNER_BLOCKS_DATA_H
#define GAME_LIFE_LIFE_DIVISION_WINNER_BLOCKS_DATA_H

#include "common.h"
#include "game/life/life_division_winner_block_data.h"

typedef struct LifeDivisionWinnerBlocks {
    /* 00 */ void *vtbl;
    /* 04 */ void *count;
    /* 08 */ void *unk8;
    /* 0C */ s32 unkC;
    /* 10 */ LifeDivisionWinnerBlock lifeDivisionWinnerBlock;
} LifeDivisionWinnerBlocks;

#endif
