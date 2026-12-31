/* Functions of src/game/season/roster_plan.c that other files use. */
#ifndef GAME_SEASON_ROSTER_PLAN_H
#define GAME_SEASON_ROSTER_PLAN_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *HelpPane_New(void *, void *, s32);
void *SeasonMessagePanelHolder_Destroy(void *, s32);
void TabPanel_SetTabTexts(void *, void *, void *);
void *CandidateList_New(void *, void *, void *);
void CandidateList_NextTab(void *);
void CandidateList_PrevTab(void *);
s32 CandidateList_GetSelectedIndex(void *);
void CandidateList_SetCursorStill(u8 *);
void CandidateList_SetPlateMark(u8 *, s32, u8);
void CandidateList_UpdateRowCount(void *);
void CandidateList_AddPlayer(u8 *, u16, s32);
void CandidateList_Clear(void *);
s32 fn_1_5B3C60(s32, s32);
void *RosterPlan_CreateShared(void);
void RosterPlan_DestroyShared(void);
void RosterPlan_Reset(void *);
u8 RosterPlan_IsOnlyChoice(void *, s16);
s32 RosterPlan_GetRole(void *, s16);
s32 RosterPlan_IsLineupRole(s32, s32);
void RosterPlan_ListIds(u8 *, void *);
s32 RosterPlan_CountMajors(void *);
s32 RosterPlan_CountMajorsFielders(void *);
s32 RosterPlan_CountMajorsPitchers(void *);
s32 RosterPlan_HasEnoughMajorsFielders(void *);
s32 RosterPlan_HasEnoughMajorsPitchers(void *);
u32 RosterPlan_HasTooManyMajorsFielders(u8 *);
u32 RosterPlan_HasTooManyMajorsPitchers(u8 *);
s32 RosterPlan_CountStarterPitchers(s32 *);
s32 RosterPlan_HasEnough(void *, s32);
s32 RosterPlan_FindCoveredKind(s32 *);
s32 RosterPlan_LacksLeftBatters(void *);
s32 RosterPlan_LacksRightBatters(void *);
s32 RosterPlan_LacksLeftPitchers(void *);
s32 RosterPlan_LacksRightPitchers(void *);
s32 Draft_NeedsBatter(u8 *);
s32 Rand_TestPerMille(s32);
void RosterPlan_AddCoveredKinds(void *, void *);
s32 RosterPlan_HasLeftReliever(void *);
void Lineup_SetSavedRowWithDh(void *, s32, void *);
void Condition_ClearAll(void);
u8 *Player_FindConditionEntry(void *);
void Condition_RemoveEntry(void *);
void Rotation_Clear(void *);
void Rotation_SetCount(void *, s32);
u8 Rotation_GetCount(void *);
u16 Rotation_GetPitcher(void *, s32);
void Rotation_SetTurn(void *, u8);
void Team_SetTactics(void *, void *);
void Lineup_SetSavedRowWithoutDh(void *, s32, void *);
u8 fn_1_5B7EA0(void *);
s32 ConditionPool_Clear(void *);
void *ConditionPool_InitBlock(void *);
void *ConditionPool_DestroyBlock(void *, s32);

#ifdef __cplusplus
}
#endif

#endif
