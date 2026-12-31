/* Functions of src/game/life/life_portrait.c that other files use. */
#ifndef GAME_LIFE_LIFE_PORTRAIT_H
#define GAME_LIFE_LIFE_PORTRAIT_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *LifePortrait_Create(void *);
void LifePortrait_StepCreateFace(void *);
void LifePortrait_StepLoadFace(void *);
void LifePortrait_StepPlaceFace(void *);
void fn_1_49B840(void);
void fn_1_49B844(void);
u8 LifePortrait_IsFaceReady(void *);
void *LifeProfileSheet_New(void *, s32);

#ifdef __cplusplus
}
#endif

#endif
