/* Functions of src/engine/model/shape.c and src/engine/model/shape_3.c that other files use. */
#ifndef ENGINE_MODEL_SHAPE_H
#define ENGINE_MODEL_SHAPE_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 fn_8005810C(void *, u8 *);
s32 fn_800581AC(void *, s32);
s32 fn_800581C0(void *, s32);
s32 fn_8005821C(void *, s32);
s32 fn_80058230(void *, s32 *);
s32 fn_800582B8(void *, s32);
s32 fn_800582CC(void *, s32);
s32 fn_80058328(void *, s32);
s32 Shape_GetMeshCount(void *);
s32 DiscCheck_Start(void);
s32 Display_GetNode(void);
void *Heap_AllocFromTail(void *, u32, s32);
s32 Shape_CopyUVs(void *);
void Display_Update(s32);

#ifdef __cplusplus
}
#endif

#endif
