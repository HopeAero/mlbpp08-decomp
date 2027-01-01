/* Functions of src/engine/model/shape.c and src/engine/model/shape_3.c that other files use. */
#ifndef ENGINE_MODEL_SHAPE_H
#define ENGINE_MODEL_SHAPE_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 AnimTrack18_UseKey(void *, u8 *);
s32 AnimTrack18_GetKey(void *, s32);
s32 AnimTrack30_UseKey(void *, s32);
s32 AnimTrack30_GetKey(void *, s32);
s32 AnimTrack14_UseKey(void *, s32 *);
s32 AnimTrack14_GetKey(void *, s32);
s32 AnimTrack2C_UseKey(void *, s32);
s32 AnimTrack2C_GetKey(void *, s32);
s32 Shape_GetMeshCount(void *);
s32 DiscCheck_Start(void);
sptr Display_GetNode(void);
void *Heap_AllocFromTail(void *, u32, s32);
s32 Shape_CopyUVs(void *);
void Display_Update(s32);

#ifdef __cplusplus
}
#endif

#endif
