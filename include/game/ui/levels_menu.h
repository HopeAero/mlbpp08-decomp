/* Functions of src/game/ui/levels_menu.c that other files use. */
#ifndef GAME_UI_LEVELS_MENU_H
#define GAME_UI_LEVELS_MENU_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *LevelsMenu_Create(void *);
void MenuButtonHolder_InitNull(void *);
void CursorFrameHolder_InitNull(void *);
void LevelList_Clear(void *);
void LevelList_GetFirst(void *, void *);
void LevelList_GetEnd(void *, void *);
s32 LevelList_IsNotEnd(void *, void *);
void *LevelsMenu_Destroy(void *, s32);
void LevelsMenu_OnEnter(void *);
void LevelsMenu_OnOpen(void *);
void LevelsMenu_OnLeave(void *);
void LevelsMenu_LoadFiles(void *);
void LevelsMenu_BuildStep(void *);
void LevelsMenu_BuildHelpBar(u8 *);
s32 LevelsMenu_CancelAndExit(void *);
void *LevelList_GetRow(void *);
void *LevelList_GoNext(void *);
void RosterMenu_FillColumn(u8 *, s32, s32, u16 *);
void LevelsMenu_OnAfterConfirm(void);
void LevelsMenu_BuildButtons(u8 *);
void LevelsMenu_SetButtonDisabled(u8 *, s32, s32);
void LevelsMenu_GetButtonPos(void *, u8 *, s32);
void LevelsMenu_InitButtonCursor(void *, void *);
void LevelsMenu_InitLimits(u8 *);
void LevelsMenu_SetInitialCounts(void *, s32, s32);
void LevelsMenu_SetLimitCounters(void *, s32, s32, s32, s32, s32);
void LevelsMenu_BuildPreviewCards(void *);
void LevelsMenu_SetPreviewPlayer(void *, void *, s32);
void LevelsMenu_BuildParts(void *);
void LevelsMenu_InitRoster(void *);
void MenuButtonHolder_Init(s32 *, s32);
void *MenuButtonHolder_Destroy(void *, s32);
void MenuButtonHolder_Set(void *, void *);
void LevelsMenu_Update(void *);
s32 LevelsMenu_ApplyAndExit(void *);
void RosterMenu_AddRow(void *, void *);
void LevelsMenu_Confirm(void *, void *, void *);
void LevelsMenu_SetColumnMax(void *, s32, s32);

#ifdef __cplusplus
}
#endif

#endif
