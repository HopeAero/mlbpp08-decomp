/* Functions of src/game/arrange/original_team_menu.c that other files use. */
#ifndef GAME_ARRANGE_ORIGINAL_TEAM_MENU_H
#define GAME_ARRANGE_ORIGINAL_TEAM_MENU_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *OriginalTeamMenu_Create(void *);
void *OriginalTeamMenu_Destroy(void *, s32);
void OriginalTeamMenu_SetMode(s32 *, s32);
void *OriginalTeamMenu_GetModeData(void *);
void OriginalTeamMenu_Release(u8 *);
void OriginalTeamMenu_LoadFiles(void *);
s32 OriginalTeamMenu_AreFilesReady(void);
void OriginalTeamMenu_Build(void *);
void OriginalTeamMenu_WaitFigures(void *);
void *UniformView_GetModel(void *);
void OriginalTeamMenu_HideFigures(void *);
void OriginalTeamMenu_SlideBackgroundIn(u8 *);
void OriginalTeamMenu_SlideBackgroundOut(u8 *);
void OriginalTeamMenu_LoadCursor(void *);
s32 Screen_GetPixelWidth(void *);
s32 Screen_GetPixelHeight(void *);
void Math_SetVec4(f32 *, f32, f32, f32);
void *fn_1_46D38(void *);
void OriginalTeamMenu_ResetToBase(void);
s32 YesNoWindow_IsWaiting(void *);
s32 YesNoWindow_ReadAnswer(void *);
void *TeamMarkMenu_New(void *);
void *TeamMarkMenu_Destroy(u8 *, s32);
void TeamMarkMenu_Release(void *);
void OriginalTeamMenu_Init(void *);
void OriginalTeamMenu_Refresh(void *);
void OriginalTeamMenu_Update(void *);
void Arrange_CopyRecord(u8 *, void *);
void TeamMarkMenu_Init(void *);

#ifdef __cplusplus
}
#endif

#endif
