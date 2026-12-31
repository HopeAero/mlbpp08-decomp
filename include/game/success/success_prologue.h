/* Functions of src/game/success/success_prologue.c that other files use. */
#ifndef GAME_SUCCESS_SUCCESS_PROLOGUE_H
#define GAME_SUCCESS_SUCCESS_PROLOGUE_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void SuccessPrologue_ResetFadeIn(void *);
void SuccessPrologue_ResetFadeOut(void *);
s32 Screen_GetHalfHeight(void);
void *SuccessAssessmentPage_Open(void *, void *);

#ifdef __cplusplus
}
#endif

#endif
