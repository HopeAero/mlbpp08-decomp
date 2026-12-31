/* Functions of src/game/life/life_player_sheet_menu.c that other files use. */
#ifndef GAME_LIFE_LIFE_PLAYER_SHEET_MENU_H
#define GAME_LIFE_LIFE_PLAYER_SHEET_MENU_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *LifePlayerSheetMenu_New(void *);
void *LifePanelList_At(void *, s32);
s32 ShopItem_GetNameIndex(void *);

#ifdef __cplusplus
}
#endif

#endif
