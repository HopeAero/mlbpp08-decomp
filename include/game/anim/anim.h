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
void *Anim_CreateController(void *);
void Anim_StartTwoMotions(void *, s32, s32, s32, s32, s32, s32);
s32 Anim_GetClip(void *, s32, s32);
void Anim_UpdateBlend(void *, s32);
void Anim_CopyBones(void *, void *);
void Anim_SetShare(void *, f32);
f32 Anim_GetShare(void *);
u8 *Anim_GetBoneMatrix(void *, s32);
void Anim_SetHeadTurn(void *, void *);
f32 *Anim_GetHeadTurn(void *);
void Anim_SetFourWayShare(void *, f32);
void Anim_SetFourWayCross(void *, f32);
f32 Anim_GetFourWayShare(void *);
f32 Anim_GetFourWayCross(void *);
void Anim_SetPoseOn(void *, s32);
void Anim_SetPoseChange(void *, void *);

#ifdef __cplusplus
}
#endif

#endif
