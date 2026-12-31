/* Functions of src/game/success/success_model.c that other files use. */
#ifndef GAME_SUCCESS_SUCCESS_MODEL_H
#define GAME_SUCCESS_SUCCESS_MODEL_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *SuccessModel_Create(void *, s32, s32, void *);
void SuccessModel_SetSlide(u8 *, s32);
void *SuccessEndMenu_Get(void);

#ifdef __cplusplus
}
#endif

#endif
