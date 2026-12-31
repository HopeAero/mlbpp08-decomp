/* Functions of src/game/season/team_growth_sources.c that other files use. */
#ifndef GAME_SEASON_TEAM_GROWTH_SOURCES_H
#define GAME_SEASON_TEAM_GROWTH_SOURCES_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *SeasonSaveCard_Create(void *);
s32 SeasonSaveCard_HasData(void *);
void TeamGrowthBase_Init(u8 *);
void Growth_CollectUserPoints(u8 *);
s32 GrowthIndexList_FreeBlocks(void *);
s32 *GrowthIndexList_GetAt(void *, u32);
void *SeasonGrowthPolicy_Create(void *);
void GrowthResult_Init(s32 *, s32, s32, s32);
s32 GrowthResult_Destroy(s32, s32);
s32 GrowthResult_IsRaise(void *);
s32 GrowthResult_HasSucceeded(void *);
s32 Growth_GetLevelCost(void *, s32);
void BackupMatchRoster_SetupToday(void *, s32);
void *TeamGrowthBase_Create(void *);
void *TeamGrowthBase_Destroy(void *, s32);
s32 GrowthIndexList_GetSize(void *);
void GrowthResult_Create(void *);
s32 TeamGrowth_HasSource(void *, s32);
void GrowthIndexList_Add(void *, void *);
s32 Growth_ConvertPoints(s32, void *, void *, s32 *, s32 *, s32 *);
void *fn_1_687C7C(void *);

#ifdef __cplusplus
}
#endif

#endif
