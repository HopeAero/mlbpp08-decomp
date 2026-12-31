/* Functions of src/game/life/life_batting_stats_menu.c and src/game/life/life_batting_stats_menu_2.c and src/game/life/life_batting_stats_menu_3.c that other files use. */
#ifndef GAME_LIFE_LIFE_BATTING_STATS_MENU_H
#define GAME_LIFE_LIFE_BATTING_STATS_MENU_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *LifeBatterStatsMenu_New(s32);
void *Vec2_InitZero(void *);
void *LifeBattingStatsMenu_New(s32);
void *LifeBattingStatsMenu_Create(void *);
void *LifeBattingStatsMenu_GetReturnScene(void);
void *LifeDayGamesMenu_New(s32);
void *LifeOtherDayGamesMenu_New(s32);
s32 LifeDay_CheckOtherResults(void *);
void *LifeContactMenu_New(s32);
void *LifeContactMenu_Create(void *);
s32 LifeDay_CheckResults(void *);

#ifdef __cplusplus
}
#endif

#endif
