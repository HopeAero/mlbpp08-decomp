/* Functions of src/game/season/menu/season_arrange_save_menu.c that other files use. */
#ifndef GAME_SEASON_MENU_SEASON_ARRANGE_SAVE_MENU_H
#define GAME_SEASON_MENU_SEASON_ARRANGE_SAVE_MENU_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *SeasonArrangeSaveMenu_Create(void *);
void *SeasonArrangeSaveMenu_Destroy(void *, s32);
void *SeasonArrangeSaveMenu_New(void *);
void SeasonArrangeSaveMenu_Release(void *);
void SeasonArrangeSaveMenu_RequestFiles(void *);
s32 fn_1_64071C(u8 *);
void SeasonArrangeSaveMenu_Build(void *);
void SeasonArrangeSaveMenu_Update(void *);

#ifdef __cplusplus
}
#endif

#endif
