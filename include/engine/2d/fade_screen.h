/* Functions of src/engine/2d/fade_screen.c that other files use. */
#ifndef ENGINE_2D_FADE_SCREEN_H
#define ENGINE_2D_FADE_SCREEN_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *EffectNode_Init(void *);
void *FadeScreen_Create(void *);
void FadeScreen_SetParent(void *, intptr_t, s32);
intptr_t FadeScreen_GetParent(void *);
void FadeScreen_SetOpacity(void *, f32);
f32 FadeScreen_GetOpacity(void *);
void FadeScreen_StartUncover(void *);
void FadeScreen_StartCover(void *);
u8 FadeScreen_IsRunning(void *);
void FadeScreen_SetColor(void *, void *);
void FadeScreen_SetFrames(void *, void *);

#ifdef __cplusplus
}
#endif

#endif
