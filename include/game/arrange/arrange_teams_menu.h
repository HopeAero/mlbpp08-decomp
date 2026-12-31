/* Functions of src/game/arrange/arrange_teams_menu.c and src/game/arrange/arrange_teams_menu_2.c that other files use. */
#ifndef GAME_ARRANGE_ARRANGE_TEAMS_MENU_H
#define GAME_ARRANGE_ARRANGE_TEAMS_MENU_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void LineTypeWindow_RefreshFromList(void *);
void LineTypeWindow_HideThunk(void *);
void LineTypeWindow_HideCursorThunk(void *);
void LineTypeWindow_ShowCursorThunk(void *);
void LineTypeWindow_ShowThunk(void *);
void UniformWindow_GetListThunk(void *);
void ColorWindow_RefreshThunk(void *);
void ColorWindow_HideThunk(void *);
void ColorWindow_HideCursorThunk(void *);
void ColorWindow_ShowCursorThunk(void *);
void ColorWindow_ShowThunk(void *);
void *ArrangeTeamsMenu_New(void *);
void TeamGrid_Show(u8 *);
void ButtonIcon_SetPressed(void *, s32);
void ButtonIcon_SetBlinking(void *, s32);
void *DeleteTeamMenu_New(void *);
void *UniformNumberMenu_New(void *);
void *Screen_CreateButtonIcon(void *, s32);
void ButtonIcon_SetFrame(void *, s32);
void ButtonIcon_SetGrey(void *);
void *ButtonIcon_GetKindData(u32);
s32 fn_1_5AEC8(s32, s32);
void QuickPlayResult_ShowResult(void *, u8, s32);
u16 *Text_GetPlateResultWord(u8);

#ifdef __cplusplus
}
#endif

#endif
