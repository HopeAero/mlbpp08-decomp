/* Functions of src/game/arrange/fielder_role_menu.c that other files use. */
#ifndef GAME_ARRANGE_FIELDER_ROLE_MENU_H
#define GAME_ARRANGE_FIELDER_ROLE_MENU_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *FielderRoleMenu_New(void *);
void *FielderRoleMenu_Create(void *);
void *FielderRoleMenu_Destroy(void *, s32);
void FielderRoleMenu_LoadFiles(void *);
void FielderRoleMenu_Build(u8 *);
void *Traits_CopyFromPlayer(void *, void *);
void ListCursor_SetScrollByLine(void *, s32);
void Math_SetRect(void *, f32, f32, f32, f32);
s32 ListCursor_GetFirstRow(void *);
s32 ListCursor_GetVisibleRows(void *);
s32 PlayerCard_GetNode(void *);
void FielderRoleMenu_KeepRoles(void *);
void Player_SetTraits(void *, void *);
void FielderRoleMenu_LoadRoles(void *);
void FielderRoleMenu_DrawMarks(void *);
void FielderRoleMenu_StartScroll(u8 *);
void FielderRoleMenu_DrawHelp(void *);
void FielderRoleMenu_DrawCursor(u8 *);
u32 Condition_GetInjury(u32 *);
s32 FielderRoleMenu_IsPlayerListed(void *, void *);
void *RoleMenu_New(void *);
void *RoleMenu_Create(void *);
void *RoleMenu_Destroy(void *, s32);
void RoleMenu_Init(void *);
void RoleMenu_Release(void *);
void RoleMenu_LoadFiles(void *);
void RoleMenu_Build(void *);
void RoleMenu_Refresh(void *);
s32 Scene_GetCurrent(void *);
void RoleMenu_Update(void *);
s32 RoleMenu_GoBack(void *);
s32 Scene_GetPrevious(void *);
void FielderRoleMenu_Init(void *);
void FielderRoleMenu_Release(void *);
void FielderRoleMenu_Refresh(void *);
void FielderRoleMenu_Update(void *);
void FielderRoleMenu_BuildParts(void *);
void *Traits_Copy(void *, void *);

#ifdef __cplusplus
}
#endif

#endif
