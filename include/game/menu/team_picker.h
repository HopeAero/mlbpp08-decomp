/* Functions of src/game/menu/team_picker.c that other files use. */
#ifndef GAME_MENU_TEAM_PICKER_H
#define GAME_MENU_TEAM_PICKER_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *TeamPicker_Create(void *);
void TeamPicker_GetFirstPlace(void *, void *);
void TeamPicker_CopyPlace(void *, void *);
void *TeamPicker_Destroy(void *, s32);
s32 TeamPicker_GetLeagueGroup(s32);
s32 TeamPicker_GetGroup(s32, s32, s32);
void TeamPicker_AddToLeague(void *, s32, s32);
void TeamPicker_AddTeam(void *, s32, s32, s32);
s32 TeamPicker_IsOtherPlace(void);
s32 TeamPicker_IsSamePlace(void *, void *);
void TeamPicker_GoNextPlace(s32 *);
void TeamPicker_GetEndPlace(void *, void *);
void *TeamPicker_GetEntry(void *);
s32 TeamPicker_GetTeam(void *);
s32 TeamPicker_GetNextTeam(void *);
void TeamPicker_InitPlace(void *, void *);
void TeamPicker_StepForward(void *, void *, s32);
void TeamPicker_StepBack(void *, void *, s32);
s32 TeamPicker_CountToNextGroup(void *);
u32 TeamPicker_CountToPreviousGroup(void *);
void TeamPicker_GoForward(void *);
void TeamPicker_MovePlace(void *, void *, s32);
void TeamPicker_DrawStrips(void *);
void TeamPicker_BuildBackground(u8 *);
void TeamPicker_FreeBackground(u8 *);
void TeamPicker_BuildStrips(u8 *);
void TeamPicker_FreeStrips(u8 *);
void TeamPicker_BuildLogoBacks(u8 *);
void TeamPicker_FreeLogoBacks(u8 *);
void TeamPicker_BuildLogos(u8 *);
void TeamPicker_BuildTeamButtons(u8 *);
void TeamPicker_FreeTeamButtons(u8 *);
void TeamPicker_BuildGroupButtons(u8 *, s32);
void TeamPicker_FreeGroupButtons(u8 *);
void TeamPicker_BuildFrame(void *);
void TeamPicker_FreeFrame(void *);
void TeamPicker_GetLogoPos(void *, s32);

#ifdef __cplusplus
}
#endif

#endif
