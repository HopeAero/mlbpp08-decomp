/* What a LeagueMode has. */
#ifndef GAME_LEAGUE_LEAGUE_MODE_DATA_H
#define GAME_LEAGUE_LEAGUE_MODE_DATA_H

#include "common.h"

/* League Mode: 0x3C bytes. */
typedef struct LeagueMode {
    u8 pad0[0x38];
    /* 38 */ s32 isBusy;
} LeagueMode;

#endif
