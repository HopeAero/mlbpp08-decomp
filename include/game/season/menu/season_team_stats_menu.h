/* Functions of src/game/season/menu/season_team_stats_menu.c that other files use. */
#ifndef GAME_SEASON_MENU_SEASON_TEAM_STATS_MENU_H
#define GAME_SEASON_MENU_SEASON_TEAM_STATS_MENU_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void SeasonTeamStatsMenu_New(void *);
void *SeasonTeamStatsMenu_Create(void *);
void SeasonTeamStatsMenu_StartEnter(void *);
void SeasonTeamStatsMenu_Refresh(void *);
void SeasonTeamStatsMenu_StartLeave(void *);
void SeasonTeamStatsMenu_RequestFiles(void *);
void SeasonTeamStatsMenu_Build(void *);
void SeasonTeamStatsMenu_Release(void *);
void SeasonTeamStatsMenu_Update(void *);

#ifdef __cplusplus
}
#endif

#endif
