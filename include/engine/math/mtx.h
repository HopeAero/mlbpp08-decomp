/* Functions of src/engine/math/mtx.c and src/engine/math/mtx_2.c that other files use. */
#ifndef ENGINE_MATH_MTX_H
#define ENGINE_MATH_MTX_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void Vec_NormalizeXYZ(f32 *, f32 *, f32 *);
f32 Angle_Wrap(f32);
s32 Random_GetIntRange(s32, s32);
f32 Random_GetFloatRange_8005F874(f32, f32);
f32 Random_GetFloatAroundZero(f32);
void *Mtx_SetIdentity(void *);
void *Mtx_MakeFromDir(void *, f32, f32, f32);
void Mtx_GetRotation(void *, void *);
void *Mtx_ConcatSelf2(void *, void *);
f32 *Mtx_RotateXYZVec(void *, void *);
void Mtx_SetTranslation(void *, void *);
void Mtx_SetTranslationXYZ(void *, f32, f32, f32);
void Mtx_GetTranslation(void *, void *);
void Mtx_TranslateLocal(void *, void *);
void Mtx_ScaleRows(void *, void *);
void *Mtx_MakeRotationX(void *, f32);
void *Mtx_MakeRotationZ(void *, f32);
void Mtx_Set(void *, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32);

#ifdef __cplusplus
}
#endif

#endif
