/* Functions of src/game/league/league_team_figures_menu.c that other files use. */
#ifndef GAME_LEAGUE_LEAGUE_TEAM_FIGURES_MENU_H
#define GAME_LEAGUE_LEAGUE_TEAM_FIGURES_MENU_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *TeamFigureList_Create(void *);
void *LeagueTeamFiguresMenu_New(void *);
void *TeamFigureList_GetRow(void *, u32);
s32 TeamFigureStore_Clear(void *);
void *TeamFigureChunk_Create(void *);
void *TeamFigureRow_Init(void *);
void *LeagueMatchEnd_New(void *);
void fn_1_3A6ADC(void *, s32);
void *LeagueMatchResult_New(void *);
void *LeagueDayResultMenu_New(void *);
void *TeamFigureList_Destroy(void *, s32);

#ifdef __cplusplus
}
#endif

#endif
