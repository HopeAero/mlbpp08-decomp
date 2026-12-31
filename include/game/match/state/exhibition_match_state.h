/* Functions of src/game/match/state/exhibition_match_state.c and src/game/match/state/exhibition_match_state_2.c that other files use. */
#ifndef GAME_MATCH_STATE_EXHIBITION_MATCH_STATE_H
#define GAME_MATCH_STATE_EXHIBITION_MATCH_STATE_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *ExhibitionMatchState_Create(s32);
s32 Trait_CalcBattingMorale(void);
s32 Trait_CalcFieldingMorale(void);
s32 Trait_IsHotHitterActive(void);
s32 Trait_IsBackToBackActive(void);
s32 Trait_IsToughOutActive(void);
s32 Trait_IsSprayHitterActive(void);
s32 Trait_IsOppositeFieldActive(void);
s32 Trait_IsPowerHitterActive(void);
s32 Trait_IsContactHitterActive(void);
s32 Trait_IsGrandSlamActive(void);
s32 Trait_IsBasesLoadedActive(void);
s32 Trait_IsWalkOffHomeRunActive(void);
s32 Trait_IsWalkOffHitActive(void);
s32 Trait_CalcRunSupport(void);
s32 Trait_IsLostWinActive(void);
s32 Trait_IsGoodBreakActive(void);
s32 Trait_IsPoorBreakActive(void);
s32 Trait_IsFastballPitcher(void);
s32 Trait_IsRefinedActive(void);
s32 Trait_IsGoodFastballActive(void);
s32 Trait_IsPoorFastballActive(void);
s32 Trait_IsGyroballActive(void);
s32 Trait_IsBattlerActive(void);
s32 Trait_IsIntimidatingPitcherActive(void);
s32 Trait_IsSlugger(void);
s32 Trait_IsSlapHitter(void);
s32 Trait_IsFreeSwingerActive(void);
s32 Trait_IsPullHitter(void);
s32 Trait_IsTimeOfDayActive(s32);
s32 Trait_IsRainActive(s32);
s32 Trait_IsDrKActive(void);
s32 Trait_IsPoorCloserActive(void);
s32 Trait_IsPoorSetPositionActive(void);
s32 Trait_IsIntimidatingHitterNear(void);
s32 Trait_CalcStrongFinish(void);
s32 Trait_CalcSlowStart(void);
s32 Trait_GetVersusLefty(void);
s32 Trait_IsCarelessActive(void);
s32 Trait_IsPinchPitchingActive(void);
s32 Trait_IsPoorPinchPitchingActive(void);
s32 Trait_HasPokerFace(void);
s32 Trait_IsPitchHidden(void);
void Input_ReadRunners(void *);
void MatchFiles_Create(s32 *);
void *MatchFiles_Destroy(void *, s32);
void MatchFiles_Release(s32 *);
void *MatchCrew_Create(void *);
void *MatchCrew_Destroy(void *, s32);
void MatchCrew_Generate(s32);
u8 *MatchCrew_GetTeamFirstCoach(u8 *, s32);
u8 *MatchCrew_GetTeamThirdCoach(u8 *, s32);
u32 MatchCrew_GetFirstCoachSource(u8 *, s32);
u32 MatchCrew_GetThirdCoachSource(u8 *, s32);
void Lineup_SetUnsortedTeam(s32, u32, u32, s32);
u8 *Lineup_FindRowByPosition(s32, s32);
u8 *Lineup_FindPlayerByPosition(s32, s32);
u8 Lineup_GetStarterCount(s32);
u8 Lineup_GetFirstStarter(s32);
u8 Lineup_GetBenchCount(s32);
u8 Lineup_GetFirstBench(s32);
u8 Lineup_GetRelieverCount(s32);
u8 Lineup_GetFirstReliever(s32);
u8 Lineup_GetMinorFielderCount(s32);
u8 Lineup_GetFirstMinorFielder(s32);
u8 Lineup_GetMinorPitcherCount(s32);
u8 Lineup_GetFirstMinorPitcher(s32);
u8 Lineup_GetSubstituteCount(s32);
void *MatchCrew_GetBenchPlayer(void *, s32, s32);
s32 Lineup_GetPlayerIndex(u8, s16);
s32 Lineup_FindRowOfPlayer(u8, s16);
void *Lineup_GetPlayer(u8, s16);
void Lineup_SetEntry(u8, s16, void *);
void Lineup_SendDownFielder(u8, s16);
void Lineup_CallUpFielder(u8, s16);
void Lineup_SendDownPitcher(u8, s16);
void Lineup_CallUpPitcher(u8, s16);
u8 Lineup_GetFirstSubstitute(u8);
s32 Trait_IsHotZone(u8, s32);
void Lineup_SetTeam(s32, u8 *, u8 *, s32);

#ifdef __cplusplus
}
#endif

#endif
