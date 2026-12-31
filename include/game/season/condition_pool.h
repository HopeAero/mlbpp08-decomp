/* Functions of src/game/season/condition_pool.c that other files use. */
#ifndef GAME_SEASON_CONDITION_POOL_H
#define GAME_SEASON_CONDITION_POOL_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *ConditionPool_Create(void *);
void *ConditionMap_Create(void *);
void *DriftingTeamMark_Destroy(void *, s32);
void *DriftingTeamMark_New(void *);
void *ConditionPool_Destroy(void *, s32);

#ifdef __cplusplus
}
#endif

#endif
