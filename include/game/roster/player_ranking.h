/* Functions of src/game/roster/player_ranking.c that other files use. */
#ifndef GAME_ROSTER_PLAYER_RANKING_H
#define GAME_ROSTER_PLAYER_RANKING_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void PlayerSearch_Apply(void *);
void PlayerSearch_ResetFilters(void *);
void PlayerSearch_FillFromAllTeams(void *, s32, u8, u8, u8, u8);
void PlayerSearch_FillFromDivision(void *, s32, s32, s32, u8, u8, u8);
void PlayerSearch_FillFromOtherTeams(void *, s32, u8, s32, u8, u8, u8);
void PlayerSearch_FillFromFreeAgents(void *, s32, u8, u8);
void PlayerSearch_FillFromAllTeamsAndFreeAgents(void *, s32);
void PlayerSearch_SetCandidates(u8 *, s32, s32, u8);
void PlayerSearch_CollectPlayers(u8 *);
void TeamIdList_Empty(void *);
void *TeamIdList_GetAt(void *, void *);
s32 TeamIdList_RemoveLast(void *);
void PlayerSearch_ClearExcludedPlayers(void *);
void PlayerSearch_ExcludeLifePlayer(void *);
void PlayerSearch_ExcludeTeam(void *, s32);
void PlayerSearch_ClearExcludedTeams(void *);
s32 Player_IsCreatedId(u32);
void PlayerSearch_ExcludePitcherType(void *, s32);
void PlayerSearch_SetRookiesOnly(u8 *, u8);
void *TeamMap_Create(void *);
void *TeamMap_Destroy(void *, s32);
void *NumberMap_Assign(u8 *, void *);
void *ClubIdList_Init(void *);
void *ClubIdList_Destroy(void *, s32);
void TeamMapIter_Set(s32 *, s32);
s32 TeamMapTree_IsLess(void *, void *, void *);
void SearchCondition_Init(u32 *);
s32 SearchCondition_MatchesRookie(s32 *, void *);
s32 fn_1_58D3E0(s32 *, void *);
s32 fn_1_58D458(s32 *, void *);
s32 SearchCondition_CanPlayPosition(s32 *, void *);
s32 SearchCondition_HasAbility(s32 *, void *);
s32 fn_1_58D660(void *, void *);
s32 fn_1_58D6EC(void *, void *);
s32 fn_1_58D778(s32 *, void *);
s32 fn_1_58D7CC(s32 *, void *);
s32 fn_1_58D820(s32 *, void *);
s32 SearchCondition_MatchesSavedName(u16 *, void *);
s32 SearchCondition_MatchesLastName(void *, void *);
s32 SearchCondition_MatchesFirstName(void *, void *);
s32 SearchCondition_IsTrajectoryInRange(s32 *, void *);
void SearchCondition_IsContactInRange(s32 *, void *);
void SearchCondition_IsPowerInRange(s32 *, void *);
void SearchCondition_IsRunSpeedInRange(s32 *, void *);
void SearchCondition_IsArmStrengthInRange(s32 *, void *);
void SearchCondition_IsFieldingInRange(s32 *, void *);
void SearchCondition_IsErrorResistanceInRange(s32 *, void *);
s32 SearchCondition_IsBattingSide(s32 *, void *);
s32 SearchCondition_IsPitchSpeedInRange(s32 *, void *);
void SearchCondition_IsControlInRange(s32 *, void *);
void SearchCondition_IsStaminaInRange(s32 *, void *);
void SearchCondition_HasPitch(u32 *, void *);
void SearchCondition_HasPitch_58DD84(u32 *, void *);
s32 SearchCondition_IsThrowingHand(s32 *, void *);
s32 SearchCondition_HasPitcherType(s32 *, void *);
void *PlayerRanking_Create(void *);
void *PlayerRanking_Destroy(void *, s32);
void PlayerRanking_FillFromAllTeams(void *, u8);
void PlayerRanking_FillFromLeague(void *, s32);
void PlayerRanking_FillFromDivision(void *, s32, s32);
void PlayerRanking_FillFromLeagueModeTeams(void *);
void PlayerRanking_CopyPlayers(void *, void *);
void PlayerRanking_SetShowUnqualified(void *, s32);
void PlayerList_SortByKey(void *, s32, s32);
s32 PlayerRanking_IsKeyLowerBetter(s32);
void PlayerRanking_SortByStat(void *, s32, s32, s32);
void PlayerRanking_SortByScore(void *, s32);
void PlayerRanking_SetScore(u8 *, s32, s32);
void PlayerRanking_IsQualified(void);
s32 PlayerRanking_GetRankedCount(void *);
s32 PlayerRanking_GetCount(void *);
void PlayerSearch_AddConditions(void *);
void PlayerSearch_RequirePlayedPosition(void *, s32);
void SearchCondition_InitWithValues(void *, void *, s32, s32);
void *SearchCondition_InitWithData(void *, void *, void *);
s32 PlayerRanking_GetScore(void *, s32);
s32 PlayerRanking_GetRank(void *, s32);
s32 PlayerRanking_GetFirstScore(void *);
s32 PlayerRanking_GetLastScore(void *);
void fn_1_58BFB0(void *, s32);
void PlayerRanking_SetTieBreakByPosition(void *, s32);

#ifdef __cplusplus
}
#endif

#endif
