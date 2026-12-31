/* Functions of src/game/life/life_amount_input.c that other files use. */
#ifndef GAME_LIFE_LIFE_AMOUNT_INPUT_H
#define GAME_LIFE_LIFE_AMOUNT_INPUT_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *LifeAmountInput_Create(void *, void *, void *, void *);
f64 Math_SinOfFrame(s32);
void LifeAmountInput_Open(void *);
void LifeAmountInput_SetValue(void *, s32);
void LifeAmountInput_SetLimits(void *, s32, s32);

#ifdef __cplusplus
}
#endif

#endif
