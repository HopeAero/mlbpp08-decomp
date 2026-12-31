/* Functions of src/game/life/life_profile_sheet.c that other files use. */
#ifndef GAME_LIFE_LIFE_PROFILE_SHEET_H
#define GAME_LIFE_LIFE_PROFILE_SHEET_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *LifeProfileSheet_Create(void *);
void LifeProfileSheet_Build(void *, s32);
u16 LifePrizes_CountTimes(void *);

#ifdef __cplusplus
}
#endif

#endif
