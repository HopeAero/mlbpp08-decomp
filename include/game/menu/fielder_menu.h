/* Functions of src/game/menu/fielder_menu.c that other files use. */
#ifndef GAME_MENU_FIELDER_MENU_H
#define GAME_MENU_FIELDER_MENU_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

u8 *MatchOptionsMenu_GetItemRule(s32, s32);
void MatchOptions_InitForMatch(void);
void MatchOptions_ResetDefaults(u8 *, s32);
void MatchOptions_ApplyPreset(void *, s32, s32, s32);
void MatchOptions_InitForPractice(void);
void MatchOptions_ResetAllCustom(void);
s8 MatchOptions_PackDifficulty(s32, s32);
void *FielderMenu_New(void *);
void *FielderMenu_Create(void *);
void *RowNodeList_Create(void *);
void *RowNodeList_Destroy(void *, s32);
void *FielderMenu_Destroy(void *, s32);
void LineupMenuFlags_SetTeamBanner(void *, s32);
void FielderMenu_LoadFiles(void *);
void fn_1_ED098(void);
void FielderMenu_BuildTopButtons(u8 *);
void FielderMenu_DrawCursor(u8 *);
void LineupPick_Clear(void *);
void LineupPick_Set(void *, s32, s32);
s32 FielderMenu_CanScrollUp(void *);
s32 FielderMenu_CanScrollDown(void *);
s32 LineupPick_GetColumn(void *);
s32 LineupPick_GetIndex(void *);
void FielderMenu_RefreshCards(void *);
s32 LineupPick_IsActive(u8 *);
void *MatchOptionsMenu_GetWidgetDesc(void *, s32);

#ifdef __cplusplus
}
#endif

#endif
