/* Functions of src/game/match/at_bat/pitch.c that other files use. */
#ifndef GAME_MATCH_AT_BAT_PITCH_H
#define GAME_MATCH_AT_BAT_PITCH_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 Pitch_GetTypeSpeedCut(s32);
s32 Pitch_GetTypeSpeedKept(s32);
s32 Pitch_GetTypeBreakLateness(s32);
f32 Pitch_GetTypeBreakStepsX(s32);
f32 Pitch_GetTypeBreakStepsY(s32);
s32 Pitch_GetStaminaCost(u32, u32);
s32 Pitch_GetSpeedCut(u32);
s32 Rand_TestChance(f32);
void Pitch_UpdateAfterPlate(void);
f32 Pitch_GetSlotBreakX(s32);
f32 Pitch_GetSlotBreakY(s32);
void Pitch_InitFlight(void *);

#ifdef __cplusplus
}
#endif

#endif
