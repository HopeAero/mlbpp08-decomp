/* Functions of src/engine/model/shape.c and src/engine/model/shape_3.c that other files use. */
#ifndef ENGINE_MODEL_SHAPE_H
#define ENGINE_MODEL_SHAPE_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

intptr_t AnimTrack18_UseKey(void *, u8 *);
intptr_t AnimTrack18_GetKey(void *, s32);
intptr_t AnimTrack30_UseKey(void *, intptr_t);
intptr_t AnimTrack30_GetKey(void *, s32);
intptr_t AnimTrack14_UseKey(void *, s32 *);
intptr_t AnimTrack14_GetKey(void *, s32);
intptr_t AnimTrack2C_UseKey(void *, intptr_t);
intptr_t AnimTrack2C_GetKey(void *, s32);
s32 Shape_GetMeshCount(void *);
intptr_t DiscCheck_Start(void);
intptr_t Display_GetNode(void);
void *Heap_AllocFromTail(void *, u32, s32);
s32 Shape_CopyUVs(void *);
void Display_Update(intptr_t);

#ifdef __cplusplus
}
#endif

#endif
