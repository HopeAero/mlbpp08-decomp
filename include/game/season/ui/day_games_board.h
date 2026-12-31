/* Functions of src/game/season/ui/day_games_board.c that other files use. */
#ifndef GAME_SEASON_UI_DAY_GAMES_BOARD_H
#define GAME_SEASON_UI_DAY_GAMES_BOARD_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *DayGamesBoard_New(void *, void *, void *, u8);
void DayGamesBoard_ShowCurrentGame(u8 *);
void DayGamesBoard_StartSimulation(void *, u32);
s32 DayGamesBoard_IsSimulationIdle(void *);

#ifdef __cplusplus
}
#endif

#endif
