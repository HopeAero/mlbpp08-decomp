/* Functions of src/game/match/at_bat/pitch_delivery.c that other files use. */
#ifndef GAME_MATCH_AT_BAT_PITCH_DELIVERY_H
#define GAME_MATCH_AT_BAT_PITCH_DELIVERY_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *RemoteShake_Get(void);
void Pitch_RollDelivery(void);
f32 Pitch_CalcSpeed(u8);
f32 Math_Square(f32);
void CpuPitch_LoadSlotWeights(void);

#ifdef __cplusplus
}
#endif

#endif
