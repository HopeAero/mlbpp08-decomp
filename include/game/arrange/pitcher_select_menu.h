/* Functions of src/game/arrange/pitcher_select_menu.c that other files use. */
#ifndef GAME_ARRANGE_PITCHER_SELECT_MENU_H
#define GAME_ARRANGE_PITCHER_SELECT_MENU_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 KeptTeam_Destroy(s32, s32);
void *Arrange_GetHelpText(s32);
void UniformView_Show(void *, s32);
void *UniformView_Create(void *);
void *PitcherSelectMenu_New(void *);
void *ArrangeSearchMenu_New(void *);
s32 PlayerSearch_GetResultCount(u8 *);
u16 PlayerSearch_GetResult(u8 *, s32);
void fn_1_34748(void);
void *Season_GetMode(void);
void Season_DestroyMode(void);
void *ArrangeSearchFilterMenu_New(void *);
void *ArrangeSearchNameMenu_New(void *);
void *PositionBoard_CreateIn(void *);
void *SaveTeamMenu_New(void *);
s32 SaveTeamMenu_Destroy(s32, s32);
void SaveTeamMenu_Init(void *);
void SaveTeamMenu_Release(void *);
void Uniform_BuildEdited(void *);
void PositionBoard_SetCount(void *, s32, s32);

#ifdef __cplusplus
}
#endif

#endif
