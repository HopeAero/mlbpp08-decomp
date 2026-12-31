/* Functions of src/engine/model/model_render.c that other files use. */
#ifndef ENGINE_MODEL_MODEL_RENDER_H
#define ENGINE_MODEL_MODEL_RENDER_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void ModelRender_SetSurfaceLighting(s32);
s32 ModelRender_QueryType(s32, void *, s32 *);
void ModelRender_BeginPass(s32, s32);
void ModelRender_EndPass(void *);
void *ModelRender_Init(void *);

#ifdef __cplusplus
}
#endif

#endif
