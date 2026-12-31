/* Functions of src/game/success/training_card.c that other files use. */
#ifndef GAME_SUCCESS_TRAINING_CARD_H
#define GAME_SUCCESS_TRAINING_CARD_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *TrainingCard_New(void *, u8 *);
void TrainingCard_SetBackVisible(void *, s32);
void TrainingCard_SetFaceVisible(void *, s32);
void TrainingCard_TurnFaceDown(void *);
void TrainingCard_ShowSuccess(u8 *);
void TrainingCard_ShowFailure(u8 *);
void TrainingCard_ShowResult(void *);
s32 TrainingCard_IsFaceDown(u8 *);
s32 TrainingCard_IsSuccessShown(s32);

#ifdef __cplusplus
}
#endif

#endif
