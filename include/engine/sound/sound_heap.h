/* Functions of src/engine/sound/sound_heap.c that other files use. */
#ifndef ENGINE_SOUND_SOUND_HEAP_H
#define ENGINE_SOUND_SOUND_HEAP_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void SoundHeap_Destroy(s32);
void SoundHeap_Init(void);
void *SoundHeap_Alloc(u32);
void SoundHeap_Free(void *);
void SoundHeap_InsertFree(void *);

#ifdef __cplusplus
}
#endif

#endif
