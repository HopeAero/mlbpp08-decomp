/* Functions of src/game/arrange/pitcher_role_menu.c that other files use. */
#ifndef GAME_ARRANGE_PITCHER_ROLE_MENU_H
#define GAME_ARRANGE_PITCHER_ROLE_MENU_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *KeptOrder_Create(u8 *);
void *PitcherRoleMenu_New(void *);
void *PitcherRoleMenu_Create(void *);
void *PitcherRoleMenu_Destroy(void *, s32);
void PitcherRoleMenu_LoadFiles(void *);
void PitcherRoleMenu_Build(u8 *);
void PitcherRoleMenu_Refresh(void *);
void PitcherRoleMenu_Update(u8 *);
s32 Window_IsMoving(void *);
s32 fn_1_20F14(void *);
s32 fn_1_20F68(void *);
void PitcherRoleMenu_BuildParts(void *);
void PitcherRoleMenu_MoveUp(void *);
void PitcherRoleMenu_MoveDown(void *);
void PitcherRoleMenu_MoveDropUp(void *);
void PitcherRoleMenu_MoveDropDown(void *);
void PitcherRoleMenu_DrawCursor(u8 *);
void PitcherRoleMenu_SetHelp(void *, s32);
void PitcherRoleMenu_DrawHelp(void *);
void PitcherRoleMenu_StartScroll(u8 *);
u8 Player_GetPitcherRole(void *);
void Player_SetPitcherRole(void *, void *);
void *PlayerNumberList_Create(void *);
void *PlayerNumberList_Destroy(void *, s32);
s32 PlayerNumberList_GetCount(s32 *);
s32 PlayerNumberList_GetAt(void *, s32);
s32 PitcherRoleMenu_FindPlayer(void *, s32);
s32 PitcherRoleMenu_FindRow(void *, s32);
s32 PitcherRoleMenu_IsPlayerListed(void *, void *);
s32 PitcherRoleMenu_IsPitcher(void *, void *);
s32 PlayerNumberList_ReadCount(s32 *);
s32 PlayerNumberList_Clear(void *);
void PlayerNumberList_InitBlock(void *);
void *PlayerNumberList_FindByte(void *, s32);
void Math_ClearRect(void *);
void Picture_ClearDescription(void *);
void PitcherRoleMenu_Init(void *);
void Math_CopyVec4(void *, void *);
void PitcherRoleMenu_DrawCard(void *);
void PitcherRoleMenu_DrawGroups(void *);
void PitcherRoleMenu_SortNodes(void *);
void PitcherRoleMenu_CalcGroupPlaces(void *);
void PitcherRoleMenu_LoadRoles(void *);
void PitcherRoleMenu_KeepRoles(void *);
void PitcherRoleMenu_ResetRoles(void *);

#ifdef __cplusplus
}
#endif

#endif
