/* LifeStepStack: the structure of the objects. */
#ifndef GAME_LIFE_LIFE_STEP_STACK_DATA_H
#define GAME_LIFE_LIFE_STEP_STACK_DATA_H

#include "common.h"

typedef struct LifeStepStack {
    /* 00 */ s32 unk0[4];
    /* 10 */ s32 unk10[4];
    /* 20 */ u8 pad20[0x8];
    /* 28 */ s32 unk28[4];
} LifeStepStack;

#endif
