/* LifeCareerStats: the structure of the objects. */
#ifndef GAME_LIFE_LIFE_CAREER_STATS_DATA_H
#define GAME_LIFE_LIFE_CAREER_STATS_DATA_H

#include "common.h"
#include "game/life/life_streaks_data.h"

typedef struct LifeCareerStats {
    /* 0000 */ u8 pad0[0xA0];
    /* 00A0 */ u8 objA0[0xF0];
    /* 0190 */ u8 obj190[8];
    /* 0198 */ u8 obj198[8];
    /* 01A0 */ u8 obj1A0[0x1FD0];
    /* 2170 */ u8 obj2170[0xA0];
    /* 2210 */ u8 obj2210[0x12C0];
    /* 34D0 */ u8 obj34D0[0x28];
    /* 34F8 */ u8 obj34F8[0x40];
    /* 3538 */ LifeStreaks lifeStreaks;
} LifeCareerStats;

#endif
