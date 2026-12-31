/* Functions of src/engine/model/default_render.c that other files use. */
#ifndef ENGINE_MODEL_DEFAULT_RENDER_H
#define ENGINE_MODEL_DEFAULT_RENDER_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *DefaultRender_Get(void);
s32 DefaultRender_QueryType(s32, void *, s32 *);
void *DefaultRender_Destroy(void *, s32);
void DefaultRender_DrawPass(void *, void *);
void *DefaultRender_Init(void *);

#ifdef __cplusplus
}
#endif

#endif
