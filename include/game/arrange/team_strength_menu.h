/* Functions of src/game/arrange/team_strength_menu.c that other files use. */
#ifndef GAME_ARRANGE_TEAM_STRENGTH_MENU_H
#define GAME_ARRANGE_TEAM_STRENGTH_MENU_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void TeamStrengthMenu_LoadFiles(void *);
void TeamStrengthMenu_Build(void *);
void TeamStrengthMenu_Refresh(void *);
void TeamStrengthMenu_Update(void *);
s32 TeamGrid_IsScrolling(void *);
s32 TeamStrengthMenu_SelectOption(void *);
void TeamStrengthMenu_BuildParts(void *);
void TeamGrid_SetPos(void *, f32, f32);
void TeamStrengthMenu_ShowTeam(u8 *, s32);
void *CityMenu_New(s32);

#ifdef __cplusplus
}
#endif

#endif
