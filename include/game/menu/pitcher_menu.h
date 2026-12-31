/* Functions of src/game/menu/pitcher_menu.c that other files use. */
#ifndef GAME_MENU_PITCHER_MENU_H
#define GAME_MENU_PITCHER_MENU_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *PitcherMenu_Create(void *);
void *PitcherMenu_Destroy(void *, s32);
void PitcherMenu_LoadFiles(void *);
void PitcherMenu_BuildRows(void *);
void PitcherMenu_BuildTopButtons(u8 *);

#ifdef __cplusplus
}
#endif

#endif
