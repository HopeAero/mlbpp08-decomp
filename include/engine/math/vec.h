/* Functions of src/engine/math/vec.c and src/engine/math/vec_2.c that other files use. */
#ifndef ENGINE_MATH_VEC_H
#define ENGINE_MATH_VEC_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *OpeningScreen_Create(intptr_t);
void Vec4_Set(void *, f32, f32, f32, f32);
void *Vec_SubtractSelf(void *, void *);
f32 Vec_SetLength(f32 *, f32);
f32 Vec_GetDistance(void *, void *);
f32 Vec_GetAngle(f32 *, f32 *);
void Vec4_SetFromVec3(f32 *, f32 *, f32);
void Vec_Divide(f32 *, void *, f32);
f32 Vec_Dot(f32 *, f32 *);
void Vec_Lerp(void *, void *, void *, f32);
s32 Vec4_IsEqual(void *, void *);
void Vec_GetNormalized(void *, void *);
void Vec4_FillOnes(void *, s32);
void Vec4_FillZero(void *, s32);

#ifdef __cplusplus
}
#endif

#endif
