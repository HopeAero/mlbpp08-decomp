/* Functions of src/game/season/menu/season_name_search_menu.c that other files use. */
#ifndef GAME_SEASON_MENU_SEASON_NAME_SEARCH_MENU_H
#define GAME_SEASON_MENU_SEASON_NAME_SEARCH_MENU_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void SeasonNameSearchMenu_New(void *);
void *SeasonNameSearchMenu_Create(void *);
void SeasonNameSearchMenu_LoadTexts(void *);
void SeasonNameSearchMenu_StoreTexts(void *);
void SeasonNameSearchMenu_SelectOption(void *);
void SeasonNameSearchMenu_AddTitle(void *);

#ifdef __cplusplus
}
#endif

#endif
