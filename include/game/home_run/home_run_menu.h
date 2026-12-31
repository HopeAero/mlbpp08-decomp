/* Functions of src/game/home_run/home_run_menu.c that other files use. */
#ifndef GAME_HOME_RUN_HOME_RUN_MENU_H
#define GAME_HOME_RUN_HOME_RUN_MENU_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void HomeRunMode_ReadPlayer(void *, s32, s32);
void HomeRunSave_Unpack(void);
u8 *HomeRunMode_GetPlayerData(void);
void fn_1_32EF40(s32 *);
void fn_1_32EF54(void);
void HomeRunMode_StartTry(void);
void HomeRunMode_SetPlayer(s32, s32, void *);
void *HomeRunMenu_New(void *);
void *HomeRunMenu_Destroy(void *, s32);
void fn_1_32FB94(void *);
void fn_1_32FC68(u8);
void HomeRunMenu_Update(u8 *);
void HomeRunMenu_UpdateSave(u8 *);
u8 *HomeRunMode_GetPointsRow(s32);
u8 *HomeRunMode_GetClubRow(s32);
u8 *HomeRunMode_GetClubPointsRow(s32);
void fn_1_330540(u8 *);
void fn_1_330554(void *);
void HomeRunMenu_BuildStep(void *);

#ifdef __cplusplus
}
#endif

#endif
