/* LeagueTeamCards: the object of the functions LeagueTeamCards_... */
#ifndef GAME_LEAGUE_LEAGUE_TEAM_CARDS_DATA_H
#define GAME_LEAGUE_LEAGUE_TEAM_CARDS_DATA_H

#include "common.h"

typedef struct LeagueTeamCards {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 pad4[0xD8];
    /* 00DC */ s32 unkDC;
    /* 00E0 */ void *unkE0;
    /* 00E4 */ void *unkE4[6];
    /* 00FC */ void *unkFC;
    /* 0100 */ s32 unk100;
} LeagueTeamCards;

#endif
