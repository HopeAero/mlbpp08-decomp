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
s32 Sound_LoadOutputMode(void *);
s32 Sound_GetOutputMode(void *);
void Sound_LoadGroup(void *, s32);
void PictureAnim_SetPlaying(void *, s32);
void PictureAnim_SetLoop(void *, s32);
s32 Sound_IsLoading(void *);
s32 fn_80020208(void *);
void *PictureAnim_ResolveData(s32, u32);
void PictureAnim_SetData(void *, void *);
void PictureAnim_SetPicture(void *, void *);

#ifdef __cplusplus
}
#endif

#endif
