/* Functions of src/game/success/training_cards.c that other files use. */
#ifndef GAME_SUCCESS_TRAINING_CARDS_H
#define GAME_SUCCESS_TRAINING_CARDS_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *TrainingCards_Get(void);
f32 Math_DegreesToRadians(f32);
void *SuccessBackground_Create(void *);
s32 SuccessBackground_GetFile(void *, s32);
s32 SuccessBackground_GetPicture(void *, s32);

#ifdef __cplusplus
}
#endif

#endif
