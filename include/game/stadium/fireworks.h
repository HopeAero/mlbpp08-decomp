/* Functions of src/game/stadium/fireworks.c that other files use. */
#ifndef GAME_STADIUM_FIREWORKS_H
#define GAME_STADIUM_FIREWORKS_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 Fireworks_Open(s32, s32, s32);
void Fireworks_SetArea(void *, f32 *, f32 *);
void Fireworks_SetSize(void *, f32, f32);
void Fireworks_SetPace(void *, s32, s32);
void Fireworks_SetOn(u8 *, s32);

#ifdef __cplusplus
}
#endif

#endif
