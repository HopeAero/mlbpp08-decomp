/* Functions of src/game/arrange/strength_chart.c that other files use. */
#ifndef GAME_ARRANGE_STRENGTH_CHART_H
#define GAME_ARRANGE_STRENGTH_CHART_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *StrengthChart_Create(void *);
f32 Math_GetAbsoluteFloat(f32);
f64 Math_AbsDouble(f64);
void StrengthChart_SetBar(u8 *, u32, f32);
void StrengthChart_SetRank(void *, s32, u32);
void StrengthChart_SetValue(void *, u32, f32);
void StrengthChart_SetCount(void *, s32, u32);
void StrengthChart_ShowData(u8 *, s32);
void *TeamStrengthMenu_New(s32);

#ifdef __cplusplus
}
#endif

#endif
