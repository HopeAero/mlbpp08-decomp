/* Functions of src/game/stadium/firework_burst.c that other files use. */
#ifndef GAME_STADIUM_FIREWORK_BURST_H
#define GAME_STADIUM_FIREWORK_BURST_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void Fountains_SetFlow(void *, f32, f32);
s32 FireworkBurst_Destroy(s32, s32);
s32 FireworkBurst_Open(s32, s32);
s32 fn_1_6FC8C0(u8 *);
s32 Fireworks_Destroy(s32, s32);
void FireworkBurst_Start(u8 *, void *, f32, u8);
void FireworkBurst_Update(void *);

#ifdef __cplusplus
}
#endif

#endif
