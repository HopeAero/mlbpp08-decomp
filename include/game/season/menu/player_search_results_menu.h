/* Functions of src/game/season/menu/player_search_results_menu.c and src/game/season/menu/season_awards_menu_2.c that other files use. */
#ifndef GAME_SEASON_MENU_PLAYER_SEARCH_RESULTS_MENU_H
#define GAME_SEASON_MENU_PLAYER_SEARCH_RESULTS_MENU_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *PlayerSearchResultsMenu_Create(void *);
void PlayerSearchResultsMenu_Release(void *);
void PlayerSearchResultsMenu_StartEnter(u8 *);
void PlayerSearchResultsMenu_Refresh(u8 *);
void PlayerSearchResultsMenu_StartLeave(u8 *);
void PlayerSearchResultsMenu_RequestFiles(void *);
void PlayerSearchResultsMenu_Build(void *);
s32 PlayerSearchResultsMenu_IsPlayerBlocked(void);
void SeasonAwardsMenu_New(void *);
void *SeasonAwardsMenu_CopyAwardDisplayRecord(u8 *, u8 *);

#ifdef __cplusplus
}
#endif

#endif
