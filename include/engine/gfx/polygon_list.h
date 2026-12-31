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

#ifdef __cplusplus
}
#endif

#endif
