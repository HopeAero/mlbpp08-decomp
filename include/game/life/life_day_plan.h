/* Functions of src/game/life/life_day_plan.c that other files use. */
#ifndef GAME_LIFE_LIFE_DAY_PLAN_H
#define GAME_LIFE_LIFE_DAY_PLAN_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *LifeDayPlan_New(void *);
void LifeSeason_SetDayPart(s32);
s32 LifeSeason_GetDayPart(void);
void LifeSeason_SetStartKind(s32);
s32 LifeSeason_GetStartKind(void);
u32 LifeSeason_IsSkipping(void);
void *LifeSeason_GetSettings(void);
void LifeSeason_SetOakley(u16);
u16 LifeSeason_GetOakley(void);
s32 LifeSeason_HasNoOakley(void);
s32 LifeSeason_GetTeamState(void);
void *LifeSeason_GetMoveRules(void);
void *LifeSeason_GetDifficultyRecord(void);
void LifeSeason_SetShopSeed(s32);
s32 LifeSeason_GetShopSeed(void);
void NumberRollHolder_Init(s32 *, s32);
void *NumberRollHolder_Destroy(void *, s32);
void NumberRollHolder_Set(void *, void *);
void LifeMoneyBox_SetValue(void *, s32, s32, void *, void *, s32);
void *NumberRollHolder_Access(void *);
void LifeSeason_SetSkipping(void *);

#ifdef __cplusplus
}
#endif

#endif
