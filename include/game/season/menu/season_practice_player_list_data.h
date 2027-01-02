/* SeasonPracticePlayerList: the object of the functions SeasonPracticePlayerList_... */
#ifndef GAME_SEASON_MENU_SEASON_PRACTICE_PLAYER_LIST_DATA_H
#define GAME_SEASON_MENU_SEASON_PRACTICE_PLAYER_LIST_DATA_H

#include "common.h"

typedef struct SeasonPracticePlayerList {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 pad4[0x9D8];
    /* 09DC */ void *unk9DC;
    /* 09E0 */ u8 pad9E0[0x4];
    /* 09E4 */ u8 obj9E4[0xE64];
    /* 1848 */ u8 obj1848[0x4];
} SeasonPracticePlayerList;

#endif
