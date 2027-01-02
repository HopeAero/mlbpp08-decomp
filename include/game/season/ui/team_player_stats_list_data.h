/* TeamPlayerStatsList: the object of the functions TeamPlayerStatsList_... */
#ifndef GAME_SEASON_UI_TEAM_PLAYER_STATS_LIST_DATA_H
#define GAME_SEASON_UI_TEAM_PLAYER_STATS_LIST_DATA_H

#include "common.h"

typedef struct TeamPlayerStatsList {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 pad4[0xF54];
    /* 0F58 */ s32 unkF58;
    /* 0F5C */ void *unkF5C[44];
    /* 100C */ void *unk100C[2];
    /* 1014 */ void *unk1014[22];
    /* 106C */ void *unk106C[11];
    /* 1098 */ void *unk1098[11];
    /* 10C4 */ void *unk10C4[99];
    /* 1250 */ void *unk1250[1];
} TeamPlayerStatsList;

#endif
