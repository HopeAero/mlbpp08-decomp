/* LeagueBests: the object of the functions LeagueBests_... */
#ifndef GAME_SEASON_LEAGUE_BESTS_DATA_H
#define GAME_SEASON_LEAGUE_BESTS_DATA_H

#include "common.h"

typedef struct LeagueBests {
    /* 0000 */ u8 pad0[0x1];
    /* 0001 */ u8 obj1[0x2F];
    /* 0030 */ u8 obj30[0x4];
} LeagueBests;

#endif
