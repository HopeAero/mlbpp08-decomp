/* LifeStats: the structure of the objects. */
#ifndef GAME_LIFE_LIFE_STATS_DATA_H
#define GAME_LIFE_LIFE_STATS_DATA_H

#include "common.h"
#include "game/edit/id_list_data.h"
#include "game/life/life_stat_line_data.h"
#include "game/life/life_streaks_data.h"

typedef struct LifeStats {
    /* 0000 */ u32 unk0;
    /* 0004 */ u8 pad4[0x4];
    /* 0008 */ u16 unk8;
    /* 000A */ u8 padA[0x6];
    /* 0010 */ IdList ids;
    /* 00B0 */ u8 padB0[0xE0];
    /* 0190 */ LifeStatLine lifeStatLine190;
    /* 0198 */ LifeStatLine lifeStatLine198;
    /* 01A0 */ LifeStatLine lifeStatLine1A0;
    /* 01A8 */ u8 lifeStats[0x3390];
    /* 3538 */ LifeStreaks lifeStreaks;
} LifeStats;

#endif
