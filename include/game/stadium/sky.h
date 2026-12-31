/* Functions of src/game/stadium/sky.c that other files use. */
#ifndef GAME_STADIUM_SKY_H
#define GAME_STADIUM_SKY_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void Sky_SetTimeOfDay(void *, s32, s32, s32, s32);
void Sky_GetOutsideTint(u8 *, f32 *);
void Sky_SetAtBatView(void *, s32);

#ifdef __cplusplus
}
#endif

#endif
