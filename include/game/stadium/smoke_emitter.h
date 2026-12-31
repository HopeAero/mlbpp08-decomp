/* Functions of src/game/stadium/smoke_emitter.c that other files use. */
#ifndef GAME_STADIUM_SMOKE_EMITTER_H
#define GAME_STADIUM_SMOKE_EMITTER_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void SmokeSettings_Init(void *);
void SmokeSettings_SetHoldTime(void *, f32, f32);
void SmokeSettings_SetFadeOutTime(void *, f32, f32);
void SmokeSettings_SetAngle(void *, f32, f32);
void SmokeSettings_SetSpin(void *, f32, f32);
void SmokeEmitter_Stop(void *);
void *SmokeEmitter_New(void *, void *, void *, s32);
void SmokeEmitter_MoveTo(u8 *, void *);

#ifdef __cplusplus
}
#endif

#endif
