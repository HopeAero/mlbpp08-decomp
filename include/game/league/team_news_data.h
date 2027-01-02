/* The news of a team that the season and the league tell: TeamNews_SetTable gives the place of the table. */
#ifndef GAME_LEAGUE_TEAM_NEWS_DATA_H
#define GAME_LEAGUE_TEAM_NEWS_DATA_H

#include "common.h"

/* The newest one is the first of each list. */
typedef struct TeamNews {
    /* 000 */ u8 injuries[30][0x28]; /* InjuryRecord */
    /* 4B0 */ u8 levelMoves[30][0x24]; /* LevelMoveRecord */
    /* 8E8 */ u8 trades[30][0x28]; /* TradeRecord */
    /* D98 */ s32 injuryCount;
    /* D9C */ s32 levelMoveCount;
    /* DA0 */ s32 tradeCount;
} TeamNews;

#endif
