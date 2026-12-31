/* Functions of src/game/season/menu/player_rankings_menu.c that other files use. */
#ifndef GAME_SEASON_MENU_PLAYER_RANKINGS_MENU_H
#define GAME_SEASON_MENU_PLAYER_RANKINGS_MENU_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void PlayerRankingsMenu_New(s32);
void *PlayerRankingsMenu_Create(void *, s32, s32);
void *PlayerRankingsMenu_Destroy(void *, s32);
void PlayerRankingsMenu_StartEnter(void *);
void PlayerRankingsMenu_Refresh(void *);
void PlayerRankingsMenu_StartLeave(void *);
void PlayerRankingsMenu_RequestFiles(void *);
void PlayerRankingsMenu_Build(void *);
void PlayerRankingsMenu_RefreshFirstThreeRankings(void *);
s32 PlayerRankingsMenu_GetTabStatGroup(void *, s32);
s32 PlayerRankingsMenu_BuildRankingTabs(void *);
void PlayerRankingsMenu_OpenWithPreset(s32);
void PlayerRankingsMenu_Release(void *);
void PlayerRankingsMenu_Update(void *);

#ifdef __cplusplus
}
#endif

#endif
