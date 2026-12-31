/* Functions of src/game/life/life_start_days.c that other files use. */
#ifndef GAME_LIFE_LIFE_START_DAYS_H
#define GAME_LIFE_LIFE_START_DAYS_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 Life_GetDaysToStart(s32);
s32 Life_HasNextStart(void);
void fn_1_4C7988(void *);
s32 LifePlan_GetAct(void *, s32);
s32 LifePlan_IsSplit(void *);
s32 Life_PlanToday(void *);

#ifdef __cplusplus
}
#endif

#endif
