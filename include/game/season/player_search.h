/* Functions of src/game/season/player_search.c that other files use. */
#ifndef GAME_SEASON_PLAYER_SEARCH_H
#define GAME_SEASON_PLAYER_SEARCH_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

u8 *SeasonFeats_GetBatterLeaderRow(s32, s32);
void SeasonFeats_SetBatterLeaderCount(s32, s32, u8);
u8 SeasonFeats_GetBatterLeaderCount(s32, s32);
void SeasonFeats_ClearBatterLeaderRow(s32, s32);
u8 *SeasonFeats_GetPitcherLeaderRow(s32, s32);
void SeasonFeats_SetPitcherLeaderCount(s32, s32, u8);
u8 SeasonFeats_GetPitcherLeaderCount(s32, s32);
void SeasonFeats_ClearPitcherLeaderRow(s32, s32);
u8 *SeasonFeats_GetBattingFeatRow(s32, s32);
u8 SeasonFeats_GetBattingFeatCount(s32, s32);
u8 *SeasonFeats_GetPitchingFeatRow(s32, s32);
u8 SeasonFeats_GetPitchingFeatCount(s32, s32);
void *PlayerSearch_CreateFiltered(void *);
void *PlayerSearch_DestroyFiltered(void *, s32);
void PlayerSearch_ClearFilters(u8 *);
void PlayerSearch_ApplyFiltered(void *);
s32 Math_ClampIntInRange_588CC0(s32, s32, s32);
void PlayerSearch_SetBattingSideFilter(u8 *, s32);
void PlayerSearch_AddFilterConditions(void *);
void PlayerSearch_RunConditions(void *);
void PlayerScoreList_Empty(void *);
s32 *NumberMapIter_Next(s32 *);
s32 PlayerScoreList_IsEmpty(void);
s32 PlayerSearch_CountCandidates(void *);
s32 NumberMap_GetCount(void *);
void NumberMap_Erase(void *, void *);
void NumberMap_Begin(s32 *, void *);
void *PlayerSearch_Create(void *);
void *PlayerSearch_Destroy(void *, s32);
void SeasonFeats_SetBatterLeader(s32, s32, s32, u8 *);
void SeasonFeats_SetPitcherLeader(s32, s32, s32, u8 *);
void PlayerSearch_SetRookieFilter(void *, s32);
void PlayerList_FilterByAge(void *, s32, s32);
void fn_1_588D0C(void *, s32);
void PlayerSearch_SetPositionFilter(void *, s32);
void PlayerSearch_SetSalaryRange(void *, s32, s32);
void PlayerSearch_SetContractYearsRange(void *, s32, s32);
void PlayerSearch_SetYearsWithTeamRange(void *, s32, s32);
void PlayerSearch_SetTrajectoryRange(void *, s32, s32);
void PlayerSearch_SetContactRange(void *, s32, s32);
void PlayerSearch_SetPowerRange(void *, s32, s32);
void PlayerSearch_SetRunSpeedRange(void *, s32, s32);
void PlayerSearch_SetArmStrengthRange(void *, s32, s32);
void PlayerSearch_SetFieldingRange(void *, s32, s32);
void PlayerSearch_SetErrorResistanceRange(void *, s32, s32);
void PlayerSearch_SetPitchSpeedRange(void *, s32, s32);
void PlayerSearch_SetControlRange(void *, s32, s32);
void PlayerSearch_SetStaminaRange(void *, s32, s32);
void PlayerSearch_SetPitchFilter(void *, s32);
void PlayerSearch_SetSecondPitchFilter(void *, s32);
void PlayerSearch_SetThrowingHandFilter(void *, s32);
void PlayerSearch_AddPitcherTypeFilter(void *, s32);
void PlayerSearch_Reset(void *);
void *ClubIdList_DestroyOuter(void *, s32);
void SeasonFeats_SetBattingFeat(void *, s32, s32, void *);
void *SeasonFeats_GetBattingFeat(void *, s32, s32);
void SeasonFeats_SetBattingFeatCount(void *, s32, s32);
void SeasonFeats_AddBattingFeatCount(void *, s32);
void *SeasonFeats_ClearBattingFeatRow(void *, s32);
void SeasonFeats_SetPitchingFeat(void *, s32, s32, void *);
void *SeasonFeats_GetPitchingFeat(void *, s32, s32);
void SeasonFeats_SetPitchingFeatCount(void *, s32, s32);
void SeasonFeats_AddPitchingFeatCount(void *, s32);
void SeasonFeats_ClearPitchingFeatRow(void *, s32);
void PlayerSearch_SetSavedNameFilter(void *, void *);
void PlayerSearch_SetLastNameFilter(void *, void *);
void PlayerSearch_SetFirstNameFilter(void *, void *);

#ifdef __cplusplus
}
#endif

#endif
