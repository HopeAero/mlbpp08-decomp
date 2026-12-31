/* Functions of src/game/life/life_contact_plate.c that other files use. */
#ifndef GAME_LIFE_LIFE_CONTACT_PLATE_H
#define GAME_LIFE_LIFE_CONTACT_PLATE_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *LifeContactPlate_New(void *, void *);
s32 LifeStatsGrid_GetColumnCount(s32);

#ifdef __cplusplus
}
#endif

#endif
