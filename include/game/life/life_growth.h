/* Functions of src/game/life/life_growth.c that other files use. */
#ifndef GAME_LIFE_LIFE_GROWTH_H
#define GAME_LIFE_LIFE_GROWTH_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void LifeGrowth_ApplyGearBonus(void);
void LifeGrowth_ApplyMedicineBonus(void);
void LifeGrowth_ApplyTeamThemeBonus(void);
void LifeGrowth_ApplyAgeRate(void);
void LifeGrowth_ApplyFatigueCut(void);
void LifeGrowth_ApplyHighAbilityCut(void);
void LifeGrowth_ApplyDecline(void);

#ifdef __cplusplus
}
#endif

#endif
