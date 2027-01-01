/* Functions of src/engine/system/frame_heap.c that other files use. */
#ifndef ENGINE_SYSTEM_FRAME_HEAP_H
#define ENGINE_SYSTEM_FRAME_HEAP_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void Mtx44_MakePerspective(f32 *, f32, f32, f32, f32, f32);
void FrameHeap_Create(s32);
void FrameHeap_Swap(void);
uintptr_t FrameHeap_Alloc(s32);
intptr_t TaskStartMessage_Destroy(s32, s32);
intptr_t TaskUpdateMessage_Destroy(s32, s32);
void *TaskKillMessage_Destroy(void *, s32);
void *TaskKilledMessage_Destroy(void *, s32);

#ifdef __cplusplus
}
#endif

#endif
