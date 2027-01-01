/* Functions of src/engine/math/skin.c that other files use. */
#ifndef ENGINE_MATH_SKIN_H
#define ENGINE_MATH_SKIN_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void AnimKeys_ReadScaled(s32, s32, s32, f32 *, f32 *, f32);
void AnimKeys_ReadColors(intptr_t, s32, s32, u8 *, u8 *);
void *Skin_Get(void);

#ifdef __cplusplus
}
#endif

#endif
