/* Functions of src/engine/gfx/polygon_list.c that other files use. */
#ifndef ENGINE_GFX_POLYGON_LIST_H
#define ENGINE_GFX_POLYGON_LIST_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *Polygon_Destroy(void *, s32);
void *PolygonList_New(s32, s32);
s32 PolygonList_TryCast(s32, void *, s32 *);
void *PolygonList_Destroy(void *, s32);
void Polygon_Create(void *);
void Polygon_SetCorners(void *, void *, void *, void *, void *);
void Polygon_CalcNormal(void *);
void Polygon_SetColors(void *, void *, void *, void *, void *);
s32 PolygonList_AddPolygon(void *, void *);

#ifdef __cplusplus
}
#endif

#endif
