/* Functions of src/engine/2d/sprite.c that other files use. */
#ifndef ENGINE_2D_SPRITE_H
#define ENGINE_2D_SPRITE_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 Sprite_TryCast(s32, void *, s32 *);
void *Sprite_Create(void *);
void Sprite_Draw(void *);
void Sprite_GetLocalRect(f32 *, void *);
void *Sprite_Destroy(void *, s32);
s32 Sprite_SetImage(void *, void *);

#ifdef __cplusplus
}
#endif

#endif
