/* Functions of src/engine/2d/picture_anim.c and src/engine/2d/picture_anim_2.c that other files use. */
#ifndef ENGINE_2D_PICTURE_ANIM_H
#define ENGINE_2D_PICTURE_ANIM_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void Sound_Create(void *);
s32 fn_80020318(void *);
void Sound_PlayEffect_8002047C(void *, s32);
void PictureAnim_SetSpeed(void *, f32);
void PictureAnim_SetTime(void *, f32);
f32 PictureAnim_GetTime(void *);

#ifdef __cplusplus
}
#endif

#endif
