/* Functions of src/game/season/performance_score.c that other files use. */
#ifndef GAME_SEASON_PERFORMANCE_SCORE_H
#define GAME_SEASON_PERFORMANCE_SCORE_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *PerformanceScore_Init(void *);
void *LeagueBests_Init(void *);
void *PerformanceScore_Open(void);
void *PerformanceScore_Get(void);
void PerformanceScore_Close(void);
void PerformanceScore_FillBests(void *);
void PerformanceScore_CalcBatter(void *, s32);
void PerformanceScore_CalcPitcher(void *, s32);
void PerformanceScore_CalcLastSeasonBatterWithSteals(void *, s32);
void LeagueBests_Fill(void *, s32);
s32 LeagueBests_Clear(void *);
u32 LeagueBests_CalcBatterScore(void *, s32, s32);
u32 LeagueBests_CalcPitcherScore(void *, s32, s32);
void Player_GetSeasonGamesStarted(void);
void fn_1_59031C(void);
void Player_GetSeasonStrikeoutsPerNine(void);
void *GameMode_Create(void *);
void *GameMode_Destroy(void *, s32);
s32 PlayerTable_CalcAgeOnDate(void *, s32, s32, s32);
void GameMode_GetPlayerAge(void *, void *);
s32 GameMode_GetStars(void);
s32 PlayerTable_HasStarterAndRelieverAptitude(void);
void PlayerTable_SetPitcherRole(s32, s32);
s32 PlayerTable_IsStarterRole(void *);
s32 PlayerTable_HasPitch(void *, s32);
u8 PlayerTable_CountPitches(void *);
u8 PlayerTable_SumPitchLevels(void *);
s32 PlayerTable_HasStarterStamina(void *);
s32 PlayerTable_IsFielder(void *);
s32 PlayerTable_CanPlayPosition(void *, u32);
s32 PlayerTable_CanPlayInfield(void *);
s32 PlayerTable_CanPlayOutfield(void *);
s32 Ability_IsLetterInRange(s32, s32, s32, s32);
s32 PlayerTable_GetSubPositionGrade(void *);
s32 Roster_IsPlayerInMinors(void *);
void Roster_SetSlotLevel(void *, s32);
s32 Roster_CountFielders(void *);
u8 Roster_CountPitchers(void *);
s32 Roster_CountFitFielders(void *);
u8 Roster_CountMajorsPitchers(void *);
s32 Player_IsMoveLocked(void *);
s32 GameMode_GetAgeGroup(void *);
void PlayerTable_ResetTeamRoles(void *);
s32 PlayerTable_IsRelieverRole(void *);
s32 PlayerTable_IsCloserRole(void *);
void Roster_MovePlayerLevel(void *, u16, u32, s32);
void PerformanceScore_CalcRawBatter(void *, u16);
void PerformanceScore_CalcLastSeasonBatter(void *, u16);
u32 PerformanceScore_CalcPointsLowerBetter(u32, u32, u32, u32);
s32 fn_1_590478(void *);
s32 fn_1_5904D4(void *);
s32 PerformanceScore_CalcInningsRate(void *);
s32 PerformanceScore_CalcGamesRate(u32);
s32 PackedPlayer_CalcAgeOnDate(s32, s32, s32, void *);
s32 Player_CalcAgeOnDate(s32, s32, s32, void *);
s32 PlayerTable_HasRelieverAptitude(void *);
s32 PlayerTable_HasCloserAptitude(void *);
void fn_1_590B38(u16);
void PlayerTable_SetSetupRole(u16);
void PlayerTable_SetCloserRole(u16);
void PlayerTable_SetPinchHitterRole(u16);
void PlayerTable_SetPinchRunnerRole(u16);
void PlayerTable_SetDefensiveSubRole(u16);
void PlayerTable_SetDefensiveLiabilityRole(u16);
s32 Roster_CountMajorsAtPosition(void *, u8);
s32 fn_1_59161C(void *);
s32 PerformanceScore_Destroy(void *, s32);

#ifdef __cplusplus
}
#endif

#endif
