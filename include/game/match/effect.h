/* Functions of src/game/match/effect.c that other files use. */
#ifndef GAME_MATCH_EFFECT_H
#define GAME_MATCH_EFFECT_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *Effect_NewSet(void *);
void Effect_SetParent(void *, void *);
void Effect_RaiseFootDust(void *, f32, f32, f32);
void Effect_StartSplash(void *, f32, f32, f32);
void Effect_StartDust(void *, s32, f32, f32, f32, f32, f32, f32);
void Effect_RaiseBounceDust(void *, f32, f32, f32, f32);
s16 Math_CenterWholeDegrees(s16);

#ifdef __cplusplus
}
#endif

#endif
