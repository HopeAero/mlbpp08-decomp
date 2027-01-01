/* Functions of src/engine/model/shape.c and src/engine/model/shape_3.c that other files use. */
#ifndef ENGINE_MODEL_SHAPE_H
#define ENGINE_MODEL_SHAPE_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

sptr AnimTrack18_UseKey(void *, u8 *);
sptr AnimTrack18_GetKey(void *, s32);
sptr AnimTrack30_UseKey(void *, sptr);
sptr AnimTrack30_GetKey(void *, s32);
sptr AnimTrack14_UseKey(void *, s32 *);
sptr AnimTrack14_GetKey(void *, s32);
sptr AnimTrack2C_UseKey(void *, sptr);
sptr AnimTrack2C_GetKey(void *, s32);
s32 Shape_GetMeshCount(void *);
sptr DiscCheck_Start(void);
sptr Display_GetNode(void);
void *Heap_AllocFromTail(void *, u32, s32);
s32 Shape_CopyUVs(void *);
void Display_Update(sptr);

#ifdef __cplusplus
}
#endif

#endif
