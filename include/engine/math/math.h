/* Functions of src/engine/math/math.c and src/engine/math/math_2.c that other files use. */
#ifndef ENGINE_MATH_MATH_H
#define ENGINE_MATH_MATH_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *Camera_Create(void *);
void Camera_UpdateByRotation(u8 *);
void Camera_UpdateByTarget(void *);
void Camera_UpdateFlat(u8 *);
void Camera_UpdateNone(void);
void Camera_SetWideAspect(void *);
s32 Math_AreVec4Equal(void *, void *);
void Buttons_CreateBase(void **);
intptr_t Buttons_DestroyBase(intptr_t, s32);
void Camera_GetViewport(void *, void *);
void Camera_GetProjection(void *, void *);
void Math_AddVec4(void *, void *, void *);
void Math_MultiplyVec4(f32 *, f32 *, f32 *);
void Math_MultiplyVec4InPlace(f32 *, void *);
void Color_SetFromInts(f32 *, s32, s32, s32, s32);

#ifdef __cplusplus
}
#endif

#endif
