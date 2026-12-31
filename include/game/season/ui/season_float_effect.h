/* Functions of src/game/season/ui/season_float_effect.c that other files use. */
#ifndef GAME_SEASON_UI_SEASON_FLOAT_EFFECT_H
#define GAME_SEASON_UI_SEASON_FLOAT_EFFECT_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *SeasonFloatEffect_Create(void *);
void *SeasonFloatEffect_Destroy(void *, s32);
void *SeasonFloatEffect_New(void *);
void SeasonFloatEffect_Build(void *);
void SeasonFloatEffect_UpdateIdle(void *);
void SeasonFloatEffect_Update(void *);
f32 TimedValue_GetElapsed(void *);
void SeasonFloatEffect_StartAnimation(void *);

#ifdef __cplusplus
}
#endif

#endif
