/* Functions of src/engine/model/projected_shadow_shader.c that other files use. */
#ifndef ENGINE_MODEL_PROJECTED_SHADOW_SHADER_H
#define ENGINE_MODEL_PROJECTED_SHADOW_SHADER_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *ProjectedShadowShader_Create(void);
s32 ModelRender_GetPassCount(void);

#ifdef __cplusplus
}
#endif

#endif
