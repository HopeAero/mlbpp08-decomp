/* Functions of src/game/season/condition_and_rotation.c and src/game/season/condition_and_rotation_2.c that other files use. */
#ifndef GAME_SEASON_CONDITION_AND_ROTATION_H
#define GAME_SEASON_CONDITION_AND_ROTATION_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *LineupFiller_New(void);
void *LineupFiller_Get(void);
void LineupFiller_Delete(void);
void *PaletteWindow_New(void *);
void Text_GetSeasonText(s32, s32);
void *ModeMatch_Destroy(void *, s32);
void ModeMatch_Reset(void *);
u8 fn_1_57CC60(void *);
void ModeMatch_SetSeasonStatsOff(void *, s32);
u16 ModeMatch_GetPlayerFlags(u8 *, u16);
void ModeMatch_AddPlayerFlags(u8 *, u16, u16);
s32 ModeMatch_IsOwnClub(void);
void ModeMatch_StoreResult(void *, void *, void *, s32);
s32 Match_IsExtraInnings(void);
s32 Match_IsWalkOff(void);
s32 Match_GetFirstScoringTeam(void);
s32 Match_GetGoAheadTeam(void);
s32 Match_GetOvertakenTeam(void);
void *ModeMatch_RefreshTeamCards(void *, void *);
void *Season_WriteRegularSeasonCards(void *);
s32 fn_1_57D4D8(u16);
s32 Roster_SumSeasonHits(s32);
s32 Roster_SumSeasonAtBats(s32);
s32 Roster_SumSeasonHomeRuns(s32);
s32 ModeMatch_ShowsMilestones(void);
void *ConditionRules_Create(void *);
void Condition_RollStartForms(void);
void ConditionMap_CreateSnapshot(void *);
s32 ConditionMap_ArePositionsDifferent(void *, void *);
s32 ConditionMap_GetEntryAtPosition(s32 *);
s32 *ConditionMap_AdvancePosition(s32 *);
void Condition_ResetAllPlayers(void);
s32 Math_ClampIntInRange_57DCA0(s32, s32, s32);
s32 Player_GetCondition(u16);
s32 Player_IsFitToPlay(u16);
void fn_1_57DFAC(void *, s32);
void *ConditionMap_Destroy(void *, s32);
void ConditionMap_Clear(void *);
void ConditionMap_GetFirst(void *, void *);
void ConditionMap_GetEnd(void *, void *);
void ConditionMap_SetPosition(s32 *, s32);
void ConditionMap_InitTree(void *);
s32 FatigueRules_Destroy(s32, s32);
void Condition_ClearAllFatigue(void);
void FatigueRules_LowerAllFatigue(void);
void MatchTeam_StoreFatigue(u8 *);
void MatchTeam_LoadFatigue(u8 *);
s32 Player_GetFatigue(u16, s32);
void *TeamPitchList_New(void *, void *);
u16 TeamPitchList_GetSelectedPlayer(u8 *);
s32 Rotation_DestroyBase(s32, s32);
void Rotation_Build(void *);
void Rotation_AdvanceTurn(void *);
u16 Rotation_GetStarter(void *, void *);
u16 Rotation_GetStarterAt(void *, s32);
s32 IdListIter_Equal(void *, void *);
s32 IdList_IsEmpty(void);
void *IdListIter_Get(void *);
void IdList_End(void *, void *);
void Roster_ClearNonPitcherRoles(void *);
void *PlayerSlotMap_Create(void *);
void *PlayerSlotMap_Destroy(void *, s32);
void PlayerSlotMap_Insert(void *, void *, void *, void *);
void PlayerSlotMap_Find(void *, void *, void *);
void PlayerSlotMap_SetPosition(s32 *, s32);
void *AbilityRank_Destroy(void *, s32);
void AbilityRank_SetGroup(void *, s32);
void AbilityRank_AddChosen(void *, s32);
void AbilityRank_SetDescending(void *, s32);
void AbilityRank_SetPlayer(void *, s16);
void fn_1_583854(void *);
void fn_1_583860(void *);
void PlayerValue_GetYearsWithTeam(void *);
void PlayerValue_GetSalary(void *);
s32 PlayerValue_GetGradeLetter(s32, s32);
s32 PlayerValue_IsGraded(s32);
s32 fn_1_583ABC(s32);
s32 Player_GetValueByKey(s32, s32);
void Player_SetValueByKey(s32, s32, s32);
void LineupFiller_ReplaceInjured(void *, void *, void *);
s32 ModeMatch_UsesSeasonStats(void *);
void ConditionRules_UpdateDay(void *);
void ConditionRules_PickReturnForm(void *, s32);
void *ConditionMap_InsertTreeEntry(void *, void *, void *);
void *FatigueRules_Create(void *);
void TeamPitchList_AppendPlayerRow(void *, void *);
void *Rotation_CreateBase(void *);
void Rotation_Refresh(void *, void *);
s32 PlayerSlotMap_GetEntryAtPosition(void *);
void *PlayerSlotMap_FindTreeEntry(void *, void *);
void PlayerSlotMap_GetEnd(void *, void *);
u8 fn_1_57D320(void *, s32);
void ModeMatch_SetupTeams(void *, void *, void *);

#ifdef __cplusplus
}
#endif

#endif
