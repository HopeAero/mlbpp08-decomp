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
void PlayerPickMenu_Init(void *);
void PlayerPickMenu_Release(void *);
void PlayerPickMenu_Build(void *);
void PlayerPickMenu_Refresh(void *);
void PlayerPickMenu_Update(void *);
void PlayerPickMenu_UpdateOptions(void *);
void PlayerPickMenu_CancelOptions(void *);
void PlayerPickMenu_EnterFromRight(void *);
void PlayerPickMenu_EnterFromLeft(void *);
void PlayerPickMenu_UpdateTable(void *);
void PlayerPickMenu_MoveUp(void *);
void PlayerPickMenu_MoveDown(void *);
void PlayerPickMenu_MoveRight(void *);
void PlayerPickMenu_MoveLeft(void *);
void PlayerPickMenu_Cancel(void *);
void PlayerPickMenu_EndPageSlide(void *);
void PlayerPickMenu_WaitAnswer(void *);
void PlayerPickMenu_StartRemoving(void *);
void *PlayerPickMenu_GetEmptyPlayer(void *);
void PickPage_Clear(void *);
void *PickSide_GetPlayer(void *, s32);
void PickSide_AddPlayer(void *, void *, s32);

#ifdef __cplusplus
}
#endif

#endif
