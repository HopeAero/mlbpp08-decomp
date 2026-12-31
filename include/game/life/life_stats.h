/* Functions of src/game/life/life_stats.c that other files use. */
#ifndef GAME_LIFE_LIFE_STATS_H
#define GAME_LIFE_LIFE_STATS_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 Math_GetSmallerInt(s32, s32);
s32 Math_ClampIntInRange(s32, s32, s32);
void LifeStats_UpdateStreaks(void *, void *, void *);
void Life_NoteTeamMatch(void *, u8 *, u8 *, void *);
void LifeDifficulty_AddMatch(void *, u8 *, u8 *);
void Life_FillCareerLine(void *, void *);
s32 fn_1_4D5EE4(s32, s32);
void LifeStats_GetTotalUpTo(void *, void *);
void Life_GetMinorsStat(void *);
s32 LifeStats_GetVersusClubStat(u32, void *, void *);
s32 LifeStats_GetVersusClubStatUpTo(u32, void *, void *);
s32 LifeStats_GetAllStarStat(u32, void *);
s32 LifeStats_GetPostseasonStat(u32, void *);
s32 LifeStats_GetWorldSeriesStat(u32, void *);
s32 LifeStats_GetLastFiveStat(u32);
s32 LifeStats_GetVersusPlayerStat(u32, void *);
s32 LifeStats_GetScoringRunnersStat(s32, s32);
s32 LifeStats_GetScoringRunnersStatUpTo(u32, s16);
s32 LifeStats_GetBestSeason(void *, s16);

#ifdef __cplusplus
}
#endif

#endif
