/* Functions of src/engine/file/flip_sprite.c and src/engine/file/flip_sprite_2.c that other files use. */
#ifndef ENGINE_FILE_FLIP_SPRITE_H
#define ENGINE_FILE_FLIP_SPRITE_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

f32 NullPad_GetAxisWithDeadZone(void);
s32 NullPad_IsHeld(void);
s32 NullPad_IsPressed(void);
void UpdateTask_End(void);
void *FlipSpriteBase_Create(void **);
void *FlipSpriteBase_Destroy(void *, s32);
void UpdateTask_Update(void);
void *FlipSprite_Create(void *);
s32 FlipSprite_GetFrame(void *);
void FlipSprite_SetLifetime(void *, s32);
s32 FlipSprite_GetAge(void *);
void FlipSprite_SetUpdateFunc(void *, intptr_t);
void FlipSprite_SetEndFunc(void *, intptr_t);
void FlipSprite_Load(void *, intptr_t, s32, s32, s32, s32);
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
