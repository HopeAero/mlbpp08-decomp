/* LevelListSentinel: the structure of the objects. */
#ifndef GAME_UI_LEVEL_LIST_SENTINEL_DATA_H
#define GAME_UI_LEVEL_LIST_SENTINEL_DATA_H

#include "common.h"
#include "game/ui/level_list_node_base_data.h"

typedef struct LevelListSentinel {
    /* 00 */ LevelListNodeBase base;
    /* 04 */ void *unk4;
    /* 08 */ void *unk8;
} LevelListSentinel;

#endif
