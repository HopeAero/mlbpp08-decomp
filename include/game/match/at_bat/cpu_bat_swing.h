/* Functions of src/game/match/at_bat/cpu_bat_swing.c that other files use. */
#ifndef GAME_MATCH_AT_BAT_CPU_BAT_SWING_H
#define GAME_MATCH_AT_BAT_CPU_BAT_SWING_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void CpuBat_InitPlaceWeights(void);
void CpuBat_WeighPitcherPlaces(void);
void CpuBat_PickExpectedPlace(void);
void CpuBat_SetExpectedAim(void);
s32 CpuBat_CalcSwingTimer(void);
s32 CpuBat_ChooseSwingOrTake(void);

#ifdef __cplusplus
}
#endif

#endif
