/* Functions of src/game/home_run/home_run_stadium_menu.c that other files use. */
#ifndef GAME_HOME_RUN_HOME_RUN_STADIUM_MENU_H
#define GAME_HOME_RUN_HOME_RUN_STADIUM_MENU_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *HomeRunStadiumMenu_New(void *);
s32 HomeRunMode_AllocateMemory(void);
void HomeRunMode_FreeMemory(void);
void GameData_ConnectTables(void);
void GameData_DisconnectTables(void);

#ifdef __cplusplus
}
#endif

#endif
