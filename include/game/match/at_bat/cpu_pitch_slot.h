/* Functions of src/game/match/at_bat/cpu_pitch_slot.c that other files use. */
#ifndef GAME_MATCH_AT_BAT_CPU_PITCH_SLOT_H
#define GAME_MATCH_AT_BAT_CPU_PITCH_SLOT_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void CpuPitch_BalanceFastballs(void);
void CpuPitch_PickSlotByWeight(void);

#ifdef __cplusplus
}
#endif

#endif
