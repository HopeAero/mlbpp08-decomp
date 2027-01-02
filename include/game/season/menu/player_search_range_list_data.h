/* What a PlayerSearchRangeList has. */
#ifndef GAME_SEASON_MENU_PLAYER_SEARCH_RANGE_LIST_DATA_H
#define GAME_SEASON_MENU_PLAYER_SEARCH_RANGE_LIST_DATA_H

#include "common.h"

/* Player Search Range List: 0x8F0 bytes. */
typedef struct PlayerSearchRangeList {
    /* 000 */ void *vtable;
    /* 0004 */ u8 pad4[0x8AC];
    /* 08B0 */ u8 obj8B0[0xC];
    /* 8BC */ s32 unk8BC;
    /* 8C0 */ s32 unk8C0;
    /* 8C4 */ u8 unk8C4;
    u8 pad8C5[0x3];
    /* 8C8 */ s32 unk8C8;
    /* 8CC */ s32 unk8CC;
    /* 8D0 */ void *unk8D0;
    /* 8D4 */ void *unk8D4;
    /* 8D8 */ void *unk8D8;
    /* 08DC */ void *unk8DC;
    /* 08E0 */ void *unk8E0;
    /* 08E4 */ u8 pad8E4[0xC];
} PlayerSearchRangeList;

#endif
