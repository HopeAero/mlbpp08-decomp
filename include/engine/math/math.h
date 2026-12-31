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
void fn_80055DEC(void);
void Camera_SetWideAspect(void *);
s32 Math_AreVec4Equal(void *, void *);
void Buttons_CreateBase(void **);
s32 Buttons_DestroyBase(s32, s32);

#ifdef __cplusplus
}
#endif

#endif
