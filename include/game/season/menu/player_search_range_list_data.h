/* What a PlayerSearchRangeList has. */
#ifndef GAME_SEASON_MENU_PLAYER_SEARCH_RANGE_LIST_DATA_H
#define GAME_SEASON_MENU_PLAYER_SEARCH_RANGE_LIST_DATA_H

#include "common.h"

/* Player Search Range List: 0x8F0 bytes. */
typedef struct PlayerSearchRangeList {
    /* 000 */ void *vtable;
    u8 pad4[0x8B8];
    /* 8BC */ s32 unk8BC;
    /* 8C0 */ s32 unk8C0;
    /* 8C4 */ u8 unk8C4;
    u8 pad8C5[0x3];
    /* 8C8 */ s32 unk8C8;
    /* 8CC */ s32 unk8CC;
    /* 8D0 */ void *unk8D0;
    /* 8D4 */ void *unk8D4;
    /* 8D8 */ void *unk8D8;
    u8 pad8DC[0x14];
} PlayerSearchRangeList;

#endif
