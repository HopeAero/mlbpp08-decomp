/* Functions of src/game/menu/main_menu.c that other files use. */
#ifndef GAME_MENU_MAIN_MENU_H
#define GAME_MENU_MAIN_MENU_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *MainMenu_New(void *);
void Picture_SetPieceArea(void *, s32, s32, s32, s32, s32, s32, s32);

#ifdef __cplusplus
}
#endif

#endif
