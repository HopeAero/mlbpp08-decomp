/* Functions of src/game/season/menu/team_player_stats_menu.c that other files use. */
#ifndef GAME_SEASON_MENU_TEAM_PLAYER_STATS_MENU_H
#define GAME_SEASON_MENU_TEAM_PLAYER_STATS_MENU_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void TeamPlayerStatsMenu_New(s32);
void *TeamPlayerStatsMenu_Create(void *);
void *TeamPlayerStatsMenu_Destroy(void *, s32);
void TeamPlayerStatsMenu_StartEnter(void *);
void TeamPlayerStatsMenu_Refresh(void *);
void TeamPlayerStatsMenu_StartLeave(void *);
void TeamPlayerStatsMenu_RequestFiles(void *);
void TeamPlayerStatsMenu_Build(void *);
s32 TeamPlayerStatsMenu_IsRosterPlayerRookie(void);
void TeamPlayerStatsMenu_SetTabMode(void *, s32);
void TeamPlayerStatsMenu_Release(void *);
void TeamPlayerStatsMenu_Update(void *);

#ifdef __cplusplus
}
#endif

#endif
