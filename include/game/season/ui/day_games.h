/* Functions of src/game/season/ui/day_games.c that other files use. */
#ifndef GAME_SEASON_UI_DAY_GAMES_H
#define GAME_SEASON_UI_DAY_GAMES_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *DayGames_Create(void *);
s32 fn_1_62DDBC(void);
void DayGames_End(u8 *);
s32 DayGames_IsSimulationIdle(void *);
s32 DayGames_IsFromDivision(void *, s32, s32);
void DayGames_StartDay(void *);
void DayGames_ShowStopMark(void *, s32);

#ifdef __cplusplus
}
#endif

#endif
