/* LifeRetirement: the structure of the objects. */
#ifndef GAME_LIFE_LIFE_RETIREMENT_DATA_H
#define GAME_LIFE_LIFE_RETIREMENT_DATA_H

#include "common.h"

typedef struct LifeRetirement {
    /* 00 */ u8 yearsWithTeam;
    /* 01 */ u8 age;
    /* 02 */ u8 yearIndex;
} LifeRetirement;

#endif
