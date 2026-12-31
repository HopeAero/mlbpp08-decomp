/* Functions of src/game/match/at_bat/pitch_controls.c that other files use. */
#ifndef GAME_MATCH_AT_BAT_PITCH_CONTROLS_H
#define GAME_MATCH_AT_BAT_PITCH_CONTROLS_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 Pitch_IsPickoffOrdered(void);
void Pitch_SelectHeldSlot(void);
void Pitch_SelectFastball(void);
f32 Math_ClampFloat(f32, f32, f32);
void *AtBatScene_GetPlateGroup(void *);
void Pitch_UpdateWindupControls(void);

#ifdef __cplusplus
}
#endif

#endif
