/* Functions of src/game/match/hud/pause_stats.c that other files use. */
#ifndef GAME_MATCH_HUD_PAUSE_STATS_H
#define GAME_MATCH_HUD_PAUSE_STATS_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *PauseStats_New(void *, void *);
u32 SeasonPitching_GetWins(void *);
u32 SeasonPitching_GetLosses(void *);
void Player_GetSeasonEra(void);
s32 SeasonPitching_CalcEra(void *);
s32 SeasonPitching_GetEarnedRuns(void *);
s32 SeasonPitching_GetOuts(void *);
s32 Math_LimitTop(s32, s32);
s32 PauseStats_IsAllowed(void);
u32 fn_1_BE5E0(u32 *);
u32 SeasonStats_GetSacrificeFlies(u32 *);

#ifdef __cplusplus
}
#endif

#endif
