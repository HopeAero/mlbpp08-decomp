/* Functions of src/game/match/menu/offense_sub_menu.c that other files use. */
#ifndef GAME_MATCH_MENU_OFFENSE_SUB_MENU_H
#define GAME_MATCH_MENU_OFFENSE_SUB_MENU_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *OffenseSubMenu_Create(void *);
void *OffenseSubMenu_Destroy(void *, s32);
void OffenseSubMenu_Release(void *);
void OffenseSubMenu_LoadFiles(void *);
void OffenseSubMenu_StartBuild(void);
void OffenseSubMenu_Update(void *);
void fn_1_250FD0(void);
void fn_1_250FD4(void);
void OffenseSubMenu_SetResetEnabled(void *, s32);
s32 OffenseSubMenu_CanScrollUp(void *);
s32 OffenseSubMenu_CanScrollDown(void *);
void OffenseSubMenu_ShowSheetForPlayer(void *, void *, s32);

#ifdef __cplusplus
}
#endif

#endif
