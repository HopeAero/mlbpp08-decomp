/* Functions of src/game/arrange/fielder_select_menu.c that other files use. */
#ifndef GAME_ARRANGE_FIELDER_SELECT_MENU_H
#define GAME_ARRANGE_FIELDER_SELECT_MENU_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void fn_1_2E0D8(void *, s32, u8);
u8 fn_1_2E114(void *);
void PositionFilter_SetValue(void *, s32, u8);
u8 PositionFilter_IsUsed(void *);
void RangeFilter_SetPair(void *, s32, s32, u8);
void ShortNameFilter_CopyTo(void *, void *);
u8 ShortNameFilter_IsUsed(void *);
void LongNameFilter_CopyTo(void *, void *);
u8 LongNameFilter_IsUsed(void *);
void GradeFilter_SetPair(void *, s32, s32, u8);
u8 fn_1_2E578(void *);
u8 AbilityFilter_IsUsed(void *);
void *ArrangeSave_Start(void *);
void SaveJob_SetSection(void *, s32);
void SaveJob_SetBuffer(void *, s32, s32);
void ArrangeSave_Stop(void);
void *ArrangeSave_Get(void);
void fn_1_2E978(void *);
void fn_1_2E9E0(void *);
u8 fn_1_2E9EC(void *);
void fn_1_2E9F4(void *);
void fn_1_2EA00(void);
void fn_1_2EA04(void);
void fn_1_2EA08(void);
s32 fn_1_2EA0C(void *);
s32 fn_1_2EA14(void);
s32 fn_1_2EA44(void *, s32);
u8 fn_1_2EA54(void *);
void fn_1_2EA5C(void *);
void *FielderSelectMenu_New(void *);
void *PlayerPickMenu_GetSide(u8 *, s32);
s32 PlayerList_Empty(void *);
void *EditTeam_GetPlayerCount(void *);
void *EditTeam_GetPlayerAt(void *);
void *PlayerPickMenu_GetPlaceNumber(void *, void *);
void *Player_CreateCopy(void *, void *);
void *PlayerPickMenu_GetCursorSide(u8 *);
s32 PickHold_GetSide(void *);
s32 PickHold_GetIndex(s32 *);
s32 TeamCounts_GetFielders(void *);
s32 TeamCounts_GetMinorFielders(void *);
void Text_Copy(void *, void *);
void Text_SetColor(void *, s32);
void Window_SetFixed(void *, s32);
s32 TeamCounts_GetMajors(void *);
void Player_SetLevel(void *, u32);
s32 TeamCounts_GetPitchers(s32 *);
void PlayerPickMenu_SetPlaceNumber(void *, void *, s32);
s32 TeamCounts_GetAll(void *);
s32 TeamCounts_GetMinors(void *);
s32 TeamCounts_GetMinorPitchers(s32 *);
void *ArrangeMenu_New(void *);
void Scene_ForgetAfter(void *, s32);
void Arrange_MarkChanged(void);
s32 Arrange_IsChanged(void);
s32 StrengthTable_GetTeamCount(s32 *);
s32 TeamStrength_GetPlayerCount(s32 *, s32);
f32 TeamStrength_GetValue(f32 *, s32);
void *ArrangeRosterMenu_Create(void *);
void *ArrangeRosterMenu_Destroy(void *, s32);
void ArrangeRosterMenu_FillTeamBar(u8 *);
s32 ArrangeRosterMenu_Exchange(u8 *);
void ArrangeRosterMenu_ChangeLevel(void *, s32, u32);
void ArrangeRosterMenu_AddPlayer(u8 *, u32, void *);
s32 ArrangeRosterMenu_RemovePlayer(void *);
void ArrangeRosterMenu_KeepTeam(u8 *);
void *PlayerPickMenu_GetSidePage(u8 *, s32);
void fn_1_322A8(void);
void ArrangeRosterMenu_OpenSearch(void *);
void ArrangeRosterMenu_OnLeave(void);
void *KeptTeam_Create(void *);
void fn_1_328B0(void);
s32 fn_1_328B4(void);
void fn_1_328BC(void);
s32 fn_1_2E0F4(void *, s32);
s32 PositionFilter_GetValue(void *, s32);
s32 RangeFilter_GetValue(void *, s32);
void ShortNameFilter_SetFrom(void *, void *, u8);
void LongNameFilter_SetFrom(void *, void *, u8);
s32 GradeFilter_GetValue(void *, s32);
u8 fn_1_2E4C8(void *, s32);
s32 fn_1_2E558(void *, s32);
s32 AbilityFilter_GetValue(void *, s32);
void ArrangeRosterMenu_FillTable(void *, s32, s32, s32);
void Player_SetSavedNameLetter(void *, s32, u16);
s32 RangeFilter_IsUsed(void *);
s32 GradeFilter_IsUsed(void *);
void fn_1_2E4B0(void *, s32, u8);
s32 fn_1_2E4E4(void *);
void fn_1_2E088(void *);
void PositionFilter_Clear(void *);
void RangeFilter_Clear(void *);
void ShortNameFilter_Clear(void *);
void LongNameFilter_Clear(void *);
void GradeFilter_Clear(void *);
void fn_1_2E460(void *);
void fn_1_2E4EC(void *);
void AbilityFilter_Clear(void *);

#ifdef __cplusplus
}
#endif

#endif
