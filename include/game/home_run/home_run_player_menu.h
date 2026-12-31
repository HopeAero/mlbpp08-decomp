/* Functions of src/game/home_run/home_run_player_menu.c that other files use. */
#ifndef GAME_HOME_RUN_HOME_RUN_PLAYER_MENU_H
#define GAME_HOME_RUN_HOME_RUN_PLAYER_MENU_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *HomeRunPlayerMenu_New(void *);
void *HomeRunPlayerMenu_Create(void *);
void *HomeRunPlayerMenu_Destroy(void *, s32);
void fn_1_331920(void);
void HomeRunPlayerMenu_ShowCursor(u8 *);
void fn_1_332670(u8 *);
void HomeRunPlayerMenu_ReadPlayer(void *, s32, u32, s32);

#ifdef __cplusplus
}
#endif

#endif
