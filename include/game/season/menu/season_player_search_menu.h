/* Functions of src/game/season/menu/season_player_search_menu.c that other files use. */
#ifndef GAME_SEASON_MENU_SEASON_PLAYER_SEARCH_MENU_H
#define GAME_SEASON_MENU_SEASON_PLAYER_SEARCH_MENU_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void SeasonPlayerSearchMenu_RequestFiles(void *);
void SeasonPlayerSearchMenu_OpenNameFilter(void *);
void SeasonPlayerSearchMenu_OpenAbilityFilters(void *);
s32 SeasonPlayerSearchMenu_GoBack(u8 *);
void SeasonPlayerSearchMenu_Build(void *);
void fn_1_55BD60(void *);

#ifdef __cplusplus
}
#endif

#endif
