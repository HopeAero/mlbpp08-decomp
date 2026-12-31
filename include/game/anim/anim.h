/* Functions of src/game/anim/anim.c that other files use. */
#ifndef GAME_ANIM_ANIM_H
#define GAME_ANIM_ANIM_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void Anim_SetMotion(void *, s32, s32, s32, s32);
void Anim_StartFourMotions(void *, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
void Anim_Clear(void *);
f32 Anim_GetFrame(void *, s32, s32);
s32 Anim_GetLength(void *, s32, s32);
s32 Anim_IsAtEnd(void *, s32, s32);
void Anim_SetMirrored(void *, s32);
s32 Anim_IsMirrored(void *);
void Anim_SetHeadTilt(u8 *, f32);
s32 Anim_GetPoseChange(void *);

#ifdef __cplusplus
}
#endif

#endif
