/* Functions of src/game/league/league_flow.c that other files use. */
#ifndef GAME_LEAGUE_LEAGUE_FLOW_H
#define GAME_LEAGUE_LEAGUE_FLOW_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *LeagueStartMenu_Create(void *);
void SeasonTeamCellHolder_InitNull(s32 *);
void NumberTextHolder_InitNull(s32 *);
void PanelHolder_InitNull(s32 *);
void WindowHolder_InitNull(s32 *);
void PictureHolder_InitNull(s32 *);
u8 *League_GetState(void *);
u8 LeagueSettings_GetCycles(u8 *);
s32 PanelHolder_Get(s32 *);
s32 PictureHolder_Get(s32 *);
void *HelpBoxHolder_Access(void *);
void *LeaguePlayoffScreen_New(void *);
void *LeagueDayEnd_New(void *);
void *TirednessRules_Get(void);
void *ConditionRules_Get(void);
void *FatigueRules_Get(void);
void *LeagueLoadScreen_New(void *);
void *LeagueMatchStart_New(void *);
void *LeagueDataSetup_NewForStart(void *);
void *LeagueDataSetup_NewForSaved(void *);
s32 LeagueSetup_GetSettings(void *);
void *LeagueRoundList_CreateEnd(void *);
void LeagueRound_Clear(s32 *);
void LeagueRoundList_GetFirst(void *, void *);
void *LeagueRoundList_GetEntry(void *);
void *LeagueRoundList_MoveNext(void *);
s32 LeagueRoundList_AreDifferent(void *, void *);
void LeagueRoundList_GetEnd(void *, void *);
void *LeagueRoundList_Destroy(void *, s32);
void LeagueRoundList_Clear(void *);
void *LeagueInjuryCheck_New(void *);
void *InjuryRules_Get(void);
void *LeagueMatchPrepare_New(void *);
void *LeaguePlayoffStart_New(void *);
void *PostGameMenu_Create(void *);
s32 ModeMatch_HasWinner(void *);
void *LeaguePostGameMenu_New(void *);
void *LeagueChampionCheck_New(void *);
void LeagueStanding_Copy(s32 *, s32 *);
s32 League_IsSetupScene(void);
void *LeagueSetup_Get(void);
void LeagueSetup_Free(void);
u8 LeagueSetup_IsCpuTeam(void *, s32);
s32 *LeagueSetup_GetTeam(u8 *, s32);
s32 LeagueSetup_GetTeamOptions(void *, s32);
s32 LeagueSetup_CountTeams(void *);
s32 LeagueSetup_GetOwnerName(void);
s32 LeagueSetup_GetTeamId(void);
void LeagueSetup_SetTeamId(void *, s32, s32);
void LeagueSetup_ClearTeamId(void *, s32);
void LeagueSetup_SetOwnerName(u8 *, s32, u16 *);
void *StandingsCalc_CreateBase(void *);
s32 StandingsCalc_DestroyBase(s32, s32);
void *TirednessRules_Create(void *);
s32 TirednessRules_Destroy(s32, s32);
void *FatigueRules_New(void *);
s32 InjuryRules_Destroy(s32, s32);
void *InjuryRules_DestroyBase(void *, s32);
s32 TirednessRules_GetCondition(void);
s32 TirednessRules_DoMinorsRecover(void);
s32 TirednessRules_CountMatches(void);
void TirednessRules_RecoverExtra(void);
void TirednessRules_AdjustRecovery(void);
void FatigueRules_Free(void);
void Rotation_Free(void);
void InjuryRules_Free(void);
void StandingsCalc_Free(void);
void ModeMatch_Free(void);
void PlayerFilter_Free(void);
void TirednessRules_Free(void);
void ConditionRules_Free(void);
void SeasonTeamCellHolder_Init(void *, s32);
void *SeasonTeamCellHolder_Access(void *);
void SeasonTeamCellHolder_Set(void *, void *);
void LeagueRoundList_Add(s32 *, void *);
void LeagueRound_Copy(void *, void *);
s32 PostGameMenu_Update(void *);

#ifdef __cplusplus
}
#endif

#endif
