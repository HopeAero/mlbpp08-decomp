/* LifeCareer: the structure of the objects. */
#ifndef GAME_LIFE_LIFE_CAREER_DATA_H
#define GAME_LIFE_LIFE_CAREER_DATA_H

#include "common.h"
#include "game/life/life_career_stats_data.h"

typedef struct LifeCareer {
    /* 0000 */ u8 obj0[0x68D4];
    /* 68D4 */ LifeCareerStats lifeCareerStats;
    /* 9E20 */ u8 pad9E20[0x10];
    /* 9E30 */ u32 unk9E30;
    /* 9E34 */ u8 unk9E34;
    /* 9E35 */ u8 unk9E35;
} LifeCareer;

#endif
