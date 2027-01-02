/* LifeDifficulty: the structure of the objects. */
#ifndef GAME_LIFE_LIFE_DIFFICULTY_DATA_H
#define GAME_LIFE_LIFE_DIFFICULTY_DATA_H

#include "common.h"

typedef struct LifeDifficulty {
    /* 00 */ u8 level;
    /* 01 */ u8 matchCount;
    /* 02 */ u8 pad2[0x2];
    /* 04 */ u16 unk4;
    /* 06 */ u16 unk6;
} LifeDifficulty;

#endif
