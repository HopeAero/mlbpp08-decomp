/* LifeStatsIconList: the structure of the objects. */
#ifndef GAME_LIFE_LIFE_STATS_ICON_LIST_DATA_H
#define GAME_LIFE_LIFE_STATS_ICON_LIST_DATA_H

#include "common.h"

/* 0x120 bytes */
typedef struct LifeStatsIconList {
    /* 000 */ void *vtbl;
    /* 004 */ void *unk4;
    /* 008 */ void *unk8;
    /* 00C */ s32 unkC;
    /* 010 */ u8 lifeStatsIconList[4];
    /* 014 */ void *unk14;
    /* 018 */ void *unk18;
    /* 01C */ u8 pad1C[0x100];
    /* 11C */ u32 unk11C;
} LifeStatsIconList;

#endif
