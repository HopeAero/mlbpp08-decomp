/* Functions of src/engine/2d/quad.c that other files use. */
#ifndef ENGINE_2D_QUAD_H
#define ENGINE_2D_QUAD_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 Quad_TryCast(s32, void *, s32 *);
void *Quad_Create(void *);
void *Quad_Destroy(void *, s32);
void Quad_Draw(void *);
void Quad_SetDefaultRenderState(void *);
void Quad_GetLocalRect(void *, void *);
void Quad_GetCornerColor(void *, void *, s32);

#ifdef __cplusplus
}
#endif

#endif
