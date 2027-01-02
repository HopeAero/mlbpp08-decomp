/* StatsRowList: the object of the functions StatsRowList_... */
#ifndef GAME_SEASON_UI_STATS_ROW_LIST_DATA_H
#define GAME_SEASON_UI_STATS_ROW_LIST_DATA_H

#include "common.h"

typedef struct StatsRowList {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 pad4[0x95C];
    /* 0960 */ u8 obj960[0xC];
    /* 096C */ u32 unk96C;
    /* 0970 */ u8 obj970[0x24C];
    /* 0BBC */ s32 unkBBC;
    /* 0BC0 */ u8 padBC0[0x30];
    /* 0BF0 */ u8 objBF0[0x120];
    /* 0D10 */ u8 objD10[0x120];
    /* 0E30 */ u8 objE30[0x120];
    /* 0F50 */ u8 objF50[0x4];
    /* 0F54 */ void *unkF54;
} StatsRowList;

#endif
