/* Functions of src/game/arrange/player_pick_menu.c that other files use. */
#ifndef GAME_ARRANGE_PLAYER_PICK_MENU_H
#define GAME_ARRANGE_PLAYER_PICK_MENU_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void PlayerPickMenu_LoadFiles(void *);
void PlayerPickMenu_EndEnter(void *);
s32 TeamPicker_IsMoving(void *);
void PlayerPickMenu_Accept(u8 *);
void PlayerPickMenu_EndTeamSlide(u8 *);
void PlayerPickMenu_WaitNotice(u8 *);
void PlayerPickMenu_DrawCursor(u8 *);
void PlayerPickMenu_DrawCards(void *);
void PlayerPickMenu_BuildParts(void *);
void Screen_SetNodePos(void *, f32, f32);
void PlayerPickMenu_AddHelp(void *);
void PlayerPickMenu_BuildOptions(void *);
void PlayerPickMenu_ShowNextTeam(u8 *);
void PlayerPickMenu_ShowPrevTeam(u8 *);
void PlayerPickMenu_ShowNextGroup(u8 *);
void PlayerPickMenu_ShowPrevGroup(u8 *);
void PlayerPickMenu_ShowTeam(void *, s32, s32);
void *PlayerPickMenu_IsSpecialList(void *, void *);
s32 PlayerPickMenu_IsPlaceFree(void *, void *);
s32 PlayerPickMenu_GetCursorIndex(u8 *);
void PickPage_SetShade(void *, s32);
u16 Player_GetId(void *);
void *PickSide_GetPage(void *);
void fn_1_4F524(void *);

#ifdef __cplusplus
}
#endif

#endif
