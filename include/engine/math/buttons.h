/* Functions of src/engine/math/buttons.c that other files use. */
#ifndef ENGINE_MATH_BUTTONS_H
#define ENGINE_MATH_BUTTONS_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void **Buttons_Get(void);
void AnimKeys_ReadPacked(intptr_t, s32, s32, s16 *, s16 *);
void AnimKeys_ReadShorts(intptr_t, s32, s32, s16 *, s16 *);
intptr_t Blowfish_Destroy(void *, s32);

#ifdef __cplusplus
}
#endif

#endif
