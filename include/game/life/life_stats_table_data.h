/* LifeStatsTable: the structure of the objects. */
#ifndef GAME_LIFE_LIFE_STATS_TABLE_DATA_H
#define GAME_LIFE_LIFE_STATS_TABLE_DATA_H

#include "common.h"
#include "engine/2d/types.h"

/* 0x220 bytes */
typedef struct LifeStatsTable {
    /* 000 */ UpdateTask task;
    /* 038 */ u8 pad38[0x8];
    /* 040 */ Pane pane40;
    /* 11C */ u8 pad11C[0x4];
    /* 120 */ void *lifeStatsTitle;
    /* 124 */ void *unk124;
    /* 128 */ u8 pad128[0x8];
    /* 130 */ Pane pane130;
    /* 20C */ u8 pad20C[0x4];
    /* 210 */ void *height;
    /* 214 */ s32 unk214;
    /* 218 */ s32 unk218;
    /* 21C */ u8 pad21C[0x4];
} LifeStatsTable;

#endif
