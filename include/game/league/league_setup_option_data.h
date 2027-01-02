/* LeagueSetupOption: the object of the functions LeagueSetupOption_... */
#ifndef GAME_LEAGUE_LEAGUE_SETUP_OPTION_DATA_H
#define GAME_LEAGUE_LEAGUE_SETUP_OPTION_DATA_H

#include "common.h"

typedef struct LeagueSetupOption {
    /* 0000 */ u8 pad0[0xDC];
    /* 00DC */ s32 unkDC;
    /* 00E0 */ void *unkE0;
    /* 00E4 */ s32 unkE4;
} LeagueSetupOption;

#endif
