/* Functions of src/engine/model/shadow.c that other files use. */
#ifndef ENGINE_MODEL_SHADOW_H
#define ENGINE_MODEL_SHADOW_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void Shadow_SetProjected(void *, s32);
void Shadow_SetFlatten(void *, s32);
void Shadow_SetGroundHeight(void *, f32);
void *Shadow_Init(void *);
void TextureSource_SetMatrix(void);
void Shadow_SetModel(void *, void *);

#ifdef __cplusplus
}
#endif

#endif
