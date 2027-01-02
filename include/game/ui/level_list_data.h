/* LevelList: the structure of the objects. */
#ifndef GAME_UI_LEVEL_LIST_DATA_H
#define GAME_UI_LEVEL_LIST_DATA_H

#include "common.h"
#include "game/ui/level_list_sentinel_data.h"

/* 0x20 bytes */
typedef struct LevelList {
    /* 00 */ void *vtbl;
    /* 04 */ LevelListSentinel levelListSentinel;
    /* 10 */ u8 pad10[0xC];
    /* 1C */ int count;
} LevelList;

#endif
