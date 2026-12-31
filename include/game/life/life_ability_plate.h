/* Functions of src/game/life/life_ability_plate.c that other files use. */
#ifndef GAME_LIFE_LIFE_ABILITY_PLATE_H
#define GAME_LIFE_LIFE_ABILITY_PLATE_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *LifeAbilityPlate_New(void *);
void LifeAbilityPlate_ShowSpecial(u8 *, u32, u32, u8, s32);
void LifeAbilityPlate_SetSpecialLevel(void *, s32);
void LifeAbilityPlate_SetPitchLevel(void *, s32);
void LifeAbilityPlate_SetGauge(void *);
void LifeAbilityPlate_StartGauge(void *);
void LifeAbilityPlate_PauseGauge(void *);
void LifeAbilityPlate_ResumeGauge(void *);
s32 LifeAbilityPlate_IsGaugeDone(void *);
void *fn_1_4CED80(void *);
void LifeAbilityPlate_ShowPitch(void *, u8, u8, s32, s32);
void LifeAbilityPlate_ShowGauge(void *, u8);
void LifeAbilityPlate_SetGaugeChange(void *, s32, f32, f32);

#ifdef __cplusplus
}
#endif

#endif
