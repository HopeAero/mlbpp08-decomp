/* Functions of src/engine/file/flip_sprite.c and src/engine/file/flip_sprite_2.c that other files use. */
#ifndef ENGINE_FILE_FLIP_SPRITE_H
#define ENGINE_FILE_FLIP_SPRITE_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

f32 fn_8000AC60(void);
s32 fn_8000AC68(void);
s32 fn_8000AC70(void);
void UpdateTask_End(void);
void *fn_8000AC7C(void **);
void *fn_8000ACC4(void *, s32);
void UpdateTask_Update(void);
void *FlipSprite_Create(void *);
s32 FlipSprite_GetFrame(void *);
void FlipSprite_SetLifetime(void *, s32);
s32 FlipSprite_GetAge(void *);
void FlipSprite_SetUpdateFunc(void *, s32);
void FlipSprite_SetEndFunc(void *, s32);
void FlipSprite_Load(void *, s32, s32, s32, s32, s32);
f32 FlipSprite_GetSpeed(void *);
void FlipSprite_SetBillboard(void *, s32);
void *FlipSprite_Init(void *);
void DepthClear_SetTop(void *, f32);
void DepthClear_SetBottom(void *, f32);
void FlipSprite_Show(void *, s32);

#ifdef __cplusplus
}
#endif

#endif
