/* Functions of src/engine/system/model_textures.c that other files use. */
#ifndef ENGINE_SYSTEM_MODEL_TEXTURES_H
#define ENGINE_SYSTEM_MODEL_TEXTURES_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *NullTextures_Get(void);
s32 ModelTextures_QueryType(s32, void *, s32 *);
void ModelTextures_AfterDraw(void *);

#ifdef __cplusplus
}
#endif

#endif
