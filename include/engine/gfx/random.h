/* Functions of src/engine/gfx/random.c that other files use. */
#ifndef ENGINE_GFX_RANDOM_H
#define ENGINE_GFX_RANDOM_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 Random_Init(void);
s32 Random_Next(void);
s32 Random_GetBelow(s32);
s32 Random_GetRange(s32, s32);
f32 Random_GetFloat(f32);
f32 Random_GetFloatRange(f32, f32);
void Random_SetSecondSeed(s32);
s32 Random_GetSecondBelow(s32);
s32 Random_GetSecondRange(s32, s32);
f32 Random_GetFloatRange_800195E4(f32, f32);

#ifdef __cplusplus
}
#endif

#endif
