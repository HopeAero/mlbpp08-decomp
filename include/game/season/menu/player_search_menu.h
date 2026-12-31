/* Functions of src/game/season/menu/player_search_menu.c that other files use. */
#ifndef GAME_SEASON_MENU_PLAYER_SEARCH_MENU_H
#define GAME_SEASON_MENU_PLAYER_SEARCH_MENU_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 SeasonNumberSpinner_GetEditResult(void *);
void *PlayerSearchRangeList_GetMinValue(u8 *);
void *PlayerSearchRangeList_GetMaxValue(u8 *);
void PlayerSearchRangeList_StartChoice(void *);
void PlayerSearchRangeList_SetValues(void *, s32, s32);

#ifdef __cplusplus
}
#endif

#endif
