/* Functions of src/engine/model/shape_3.c that other files use. */
#ifndef ENGINE_MEMORY_H
#define ENGINE_MEMORY_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *Memory_New(u32);
void *Memory_NewArray(u32);
void *Memory_NewInHeap(s32, s32);
void *Memory_NewArrayInHeap(s32, s32);
void Memory_Delete(void *);
void Memory_DeleteArray(void *);
void Memory_Free(void *);
void *Heap_Alloc(void *, s32, s32);

#ifdef __cplusplus
}
#endif

#endif
