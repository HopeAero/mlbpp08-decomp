/* Functions of src/game/sound/commentary_facts.c that other files use. */
#ifndef GAME_SOUND_COMMENTARY_FACTS_H
#define GAME_SOUND_COMMENTARY_FACTS_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

f32 Commentary_GetFielderToLanding(void *, u8);
f32 Commentary_CalcAngle(s32, f32, f32);
f32 Math_Atan2(f32, f32);
f32 Commentary_GetLandingAngle(s32);
s32 Commentary_IsOnlyStarterWithoutHit(void *);
s32 Commentary_IsOnlyBatterWithoutHit(void *);
s32 Commentary_GetFullCountRunners(void);
void *Commentary_PickPhraseOfList(void *, void *);
s32 Commentary_GetPhraseOfList(void *, u32 *, s32);
u8 Commentary_IsPerfectGameOn(void);
u8 Commentary_IsNoHitterOn(void);
u8 Commentary_HasStrikeoutInEveryInning(void);
u8 Commentary_GetBatterLastRunCode(void *);
u32 Commentary_GetPitcherHitBatters(void *);
u8 Commentary_HasScoredEveryInning(void);
s32 Commentary_IsCpuBattingAgainstPlayer(void);
s32 Commentary_IsTeamCpu(void *, void *);
s32 Commentary_IsBasesLoadedTraitOn(void);
u16 Commentary_GetStarterFirstResult(void *);
u16 Commentary_GetSwitchHitterChange(void *);
u8 Commentary_GetEntryInning(void *, s32);
s32 Commentary_GetRunnerName(void *, void *, s32);
s32 Commentary_GetPlayerNameThunk(void *, s32, s32);
s32 Commentary_GetTeamNameA(u8 *, s32);
s32 Commentary_GetTeamNameB(u8 *, s32);
u16 Commentary_GetPreviousResult(void *, s8);
u16 Commentary_GetPreviousRunsIn(void *, s8);
s32 Commentary_WasPreviousLongHomeRun(void *);
f32 Commentary_GetBaseDistance(void);
u32 Commentary_GetPitchNameCode(void *, u8);
u8 Commentary_GetTeamInningRuns(void *, s32, s32);
s32 fn_1_198940(void);
s32 Commentary_GetPreviousBatter(s32, u8 *, s32);
u8 Commentary_CountHundredRunsIn(u8 *, u8 *);
u32 Commentary_GetOutfieldHitZone(void *);
s32 Commentary_HasHundredAtBats(void *);
s32 Commentary_IsIntentionalWalk(void *);
s32 Commentary_IsWalkAsked(void);
u8 Commentary_GetPitchZone(void);
u8 Commentary_GetPitchMissSide(void);
u8 Commentary_IsShutoutNearlyDone(void *);
s32 Commentary_HasUnusedReliever(void);
void *Commentary_FindTeamPitcher(void *, u8 *);
s32 Commentary_CountHomeRunsToCenter(void *);
s32 Commentary_CountHomeRunsToLeft(void *);
s32 Commentary_CountHomeRunsToRight(void *);
u8 Commentary_CountHomeRunsInRow(void);
s32 Commentary_GetHomeRunRuns(s32, u32);
void *Commentary_StopTalking(void *);
s16 Commentary_GetFieldingLead(void);
s32 Commentary_IsNewPinchHitter(void *);
u8 Commentary_GetMissingCycleHit(void *);
s32 Commentary_IsBatterDebut(void *);
s32 Commentary_IsStartingBatter(void *, s32);
s32 Commentary_CountBatterHomeRunsInRow(void);
s32 Commentary_CountHitsInRow(void);
u32 Commentary_GetPreviousBatterResult(void);
u32 Commentary_GetHomeRunHittersCode(void *);
s32 Commentary_WereEarlyRunsEnough(void);
s32 Commentary_IsTeamCatchingUp(void *);
s32 Commentary_IsPlayerAgainstCpu(void);
void *LineScore_Add(void *, s32, s32, f32, f32);

#ifdef __cplusplus
}
#endif

#endif
