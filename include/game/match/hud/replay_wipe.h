/* Functions of src/game/match/hud/replay_wipe.c that other files use. */
#ifndef GAME_MATCH_HUD_REPLAY_WIPE_H
#define GAME_MATCH_HUD_REPLAY_WIPE_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *ReplayWipe_New(void *, void *);
f32 Math_CosFloat(f32);
void Quad_SetX(void *, f32);
void Quad_SetY(void *, f32);
void Quad_SetScaleX(void *, f32);
void Quad_SetScaleY(void *, f32);
void Quad_SetAngle(void *, f32);
s32 ReplayWipe_Start(void *);
s32 ReplayWipe_IsCovering(void *);

#ifdef __cplusplus
}
#endif

#endif
