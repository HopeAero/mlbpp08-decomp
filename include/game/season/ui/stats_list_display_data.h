/* StatsListDisplay: the object of the functions StatsListDisplay_... */
#ifndef GAME_SEASON_UI_STATS_LIST_DISPLAY_DATA_H
#define GAME_SEASON_UI_STATS_LIST_DISPLAY_DATA_H

#include "common.h"

typedef struct StatsListDisplay {
    /* 0000 */ u8 pad0[0x4];
    /* 0004 */ u8 obj4[0xC];
    /* 0010 */ u8 obj10[0x120];
    /* 0130 */ u8 obj130[0x12C];
    /* 025C */ s32 unk25C;
    /* 0260 */ u8 obj260[0x10];
    /* 0270 */ s32 unk270;
    /* 0274 */ s32 unk274;
    /* 0278 */ u8 pad278[0x8];
    /* 0280 */ u8 obj280[0x4];
} StatsListDisplay;

#endif
