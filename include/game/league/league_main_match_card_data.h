/* LeagueMainMatchCard: the object of the functions LeagueMainMatchCard_... */
#ifndef GAME_LEAGUE_LEAGUE_MAIN_MATCH_CARD_DATA_H
#define GAME_LEAGUE_LEAGUE_MAIN_MATCH_CARD_DATA_H

#include "common.h"

typedef struct LeagueMainMatchCard {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 pad4[0xDC];
    /* 0E0 */ void *unkE0;
    /* 0E4 */ void *unkE4;
    /* 0E8 */ void *unkE8;
    /* 0EC */ void *stretchBar;
    /* 0F0 */ void *window;
    u8 padF4[0x18];
    /* 10C */ void *picture10C;
    /* 110 */ void *picture110;
    /* 0114 */ s32 unk114;
    /* 0118 */ u8 pad118[0x8];
} LeagueMainMatchCard;

#endif
