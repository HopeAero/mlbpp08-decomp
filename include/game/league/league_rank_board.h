/* Functions of src/game/league/league_rank_board.c that other files use. */
#ifndef GAME_LEAGUE_LEAGUE_RANK_BOARD_H
#define GAME_LEAGUE_LEAGUE_RANK_BOARD_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *LeagueRankBoard_New(s32);
void LeagueRankBoard_AddRow(void *, void *);
void *LeagueRankRow_New(s32);
void LeagueRankRow_SetTeam(u8 *, s32);
void LeagueRankRow_SetPlace(u8 *, s32);

#ifdef __cplusplus
}
#endif

#endif
