/* Functions of src/game/season/team_growth.c that other files use. */
#ifndef GAME_SEASON_TEAM_GROWTH_H
#define GAME_SEASON_TEAM_GROWTH_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void GrowthCost_Create(s32 *, s32, s32);
void *PitchResults_Create(void *);
void *TeamGrowth_New(void);
void *TeamGrowth_Get(void);
void TeamGrowth_Free(void);
void *GrowthDetailPanel_New(void *);
void *TeamGrowth_GetResultMap(void *);
void *GrowthReviewPage_New(void *, void *);
void *GrowthReviewPage_NewGroup(void *);
void GrowthReviewPage_AddGroup(void *, void *);
void PitchResults_AddMatch(void *, void *);
s32 PitchResults_GetPoints(void *, u8, u16 *, void *);
void GrowthReviewPage_AddRows(void *);
s32 GrowthReviewPage_GetGroupCount(void *);
s32 TeamGrowth_HasSaved(void *);

#ifdef __cplusplus
}
#endif

#endif
