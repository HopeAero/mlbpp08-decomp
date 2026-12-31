/* Functions of src/game/life/life_growth_extra.c that other files use. */
#ifndef GAME_LIFE_LIFE_GROWTH_EXTRA_H
#define GAME_LIFE_LIFE_GROWTH_EXTRA_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

f32 LifeGrowth_GetAgeRate(s32, s32);
u8 LifeGrowth_GetTypeChance(s32, s32);
u8 LifeGrowth_GetHighest(s32);
u8 LifeGrowth_GetLowest(s32);
u8 LifeGrowth_GetFielderHighest(s32, s32);
u8 LifeGrowth_GetPitcherHighest(s32, s32);
u8 LifeGrowth_GetPitchTotalLimit(s32);
u8 *LifeGrowth_GetPitcherStart(s32, s32);
u8 *LifeGrowth_GetFielderStart(s32, s32);
void *fn_1_489DF0(void *);
s32 LifeGrowth_GetPhase(u8, s32);

#ifdef __cplusplus
}
#endif

#endif
