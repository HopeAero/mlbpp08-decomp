/* Functions of src/game/life/life_zone_chart.c and src/game/life/life_zone_chart_2.c that other files use. */
#ifndef GAME_LIFE_LIFE_ZONE_CHART_H
#define GAME_LIFE_LIFE_ZONE_CHART_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void LifeAgent_GetName(s32);
u8 LifeAgent_GetOfferChance(s32, s32);
u8 LifeAgent_GetOfferRate(s32, s32);
u8 *LifeOffer_Get(void);
void Contract_MakeLifeRenewalOffer(void);
void *Contract_MakeLifeFreeAgentOffer(u32, u32);

#ifdef __cplusplus
}
#endif

#endif
