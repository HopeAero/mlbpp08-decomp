/* Functions of src/game/life/life_growth_chart.c that other files use. */
#ifndef GAME_LIFE_LIFE_GROWTH_CHART_H
#define GAME_LIFE_LIFE_GROWTH_CHART_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *LifeGrowthChart_New(void *);
s16 LifeDayExp_GetSpecial(u8 *, s32);
void LifeGrowthChart_StartBasics(void *);
void LifeGrowthChart_StartList(void *);
void LifeGrowthChart_SetPlayer(void *, void *, void *);

#ifdef __cplusplus
}
#endif

#endif
