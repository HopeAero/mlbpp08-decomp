/* Functions of src/game/match/cpu_sub_team.c that other files use. */
#ifndef GAME_MATCH_CPU_SUB_TEAM_H
#define GAME_MATCH_CPU_SUB_TEAM_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void CpuSub_SetUpTeam(s32);
void *CpuSub_GetTeam(void);
s32 CpuSub_FindIndexAtPosition(u32);
u8 *CpuSub_GetEntry(s32);
u8 *CpuSub_GetEntryAtPosition(s32);
void *CpuSub_GetPlayerAtPosition(s32);
void *CpuSub_GetPlayer(s32);
s32 CpuSub_FindBatterIndex(void);
u8 *CpuSub_GetBatterEntry(void);
void *CpuSub_GetBatter(void);
s32 CpuSub_FindRunnerIndex(s32);
void *CpuSub_GetRunner(s32);
u32 CpuSub_GetWarmingPitcher(s32);
void CpuSub_SetWarmingPitcher(s32, u32);
void CpuSub_ReplacePlayer(s32, s32, s32);
void CpuSub_SwapPositions(s32, s32);
void *CpuSub_GetOpponentAtPosition(u32);
void *CpuSub_GetOpposingBatter(void);
s32 CpuSub_CountFieldersLeft(void);
s32 CpuSub_CountPitchersLeft(void);
u32 CpuSub_GetStarterCount(void);
u32 CpuSub_GetStarterStart(void);
u32 CpuSub_GetBenchCount(void);
u32 CpuSub_GetBenchStart(void);
u32 CpuSub_GetBullpenCount(void);
u32 CpuSub_GetBullpenStart(void);
s32 CpuSub_GetReserveCount(void);
u32 CpuSub_GetReserveStart(void);
void CpuSub_PickWarmUps(void);
void *CpuSub_GetEntryPlayer(void *);
void *CpuSub_GetRunnerEntry(s32);

#ifdef __cplusplus
}
#endif

#endif
