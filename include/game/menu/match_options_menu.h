/* Functions of src/game/menu/match_options_menu.c and src/game/menu/match_options_menu_2.c that other files use. */
#ifndef GAME_MENU_MATCH_OPTIONS_MENU_H
#define GAME_MENU_MATCH_OPTIONS_MENU_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *MatchOptionsMenu_New(void *);
void *MatchOptionsMenu_Create(void *);
void *MatchOptionsMenu_Destroy(void *, s32);
void MatchOptionsMenu_ChooseLayoutMode(u8 *);
void MatchOptionsMenu_Release(void *);
void MatchOptionsMenu_LoadFiles(void *);
void MatchOptionsMenu_StartBuild(void);
s32 MatchOptionsMenu_IsExtraStepDone(void);
void fn_1_E7F68(void *);
u8 MatchOptionItem_IsEnabled(void *);
s32 MatchOptionItem_GetValue(void *);
void MatchOptionsMenu_BuildParts(void *);
void MatchOptionItem_SetHelpBase(void *, s32);
void MatchOptionItem_SetEnabled(void *, u8);
void MatchOptionsMenu_LoadSettings(u8 *);
void MatchOptionsMenu_RefreshSide(u8 *, s32);
s32 MatchOptionItem_GetHelpBase(void *);
u8 MatchOptionsMenu_GetPresetChoice(void *, s32);
void MatchOptionsMenu_SetItemValue(void *, s32, void *);
void MatchOptionsMenu_ReadSideOptions(void *, s32, void *);
void MatchOptionsMenu_ApplySettings(void *);
s32 MatchOptionItem_GetDownId(void *);
s32 MatchOptionItem_GetUpId(void *);
void fn_1_EB8A4(void);
void fn_1_EB8A8(void);
void fn_1_EB8AC(void);
void fn_1_EB8B0(void);
void fn_1_EB8B4(void);
s32 MatchOptionItem_GetBaseRightId(void *);
s32 MatchOptionItem_GetBaseLeftId(void *);
void *NumberText_GetPresetStyle(u32);
u8 *NumberText_GetColorTable(void);
void MatchOptionsMenu_CommitAndLeave(void *);
s32 MatchOptionsMenu_SelectOption(void *);
s32 MatchOptionItem_GetChoiceCount(void *);

#ifdef __cplusplus
}
#endif

#endif
