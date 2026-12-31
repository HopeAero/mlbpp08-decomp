/* Functions of src/game/life/life_baby.c that other files use. */
#ifndef GAME_LIFE_LIFE_BABY_H
#define GAME_LIFE_LIFE_BABY_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 Life_TryBaby(void);
s32 Life_IsBabyExpected(void *);
void *Life_AddBaby(void);
void *LifeFacePicker_New(void *);

#ifdef __cplusplus
}
#endif

#endif
