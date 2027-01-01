// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"
#include "engine/sound/sound_heap.h"
#pragma always_inline on
#include "engine/sound/types.h"
#include "game/match/match_task.h"

#define HEAP_MAGIC 0x50414548

#pragma cplusplus on
extern "C" {
extern void *memset(void *, int, u32);

extern void *gSoundHeapVtable[];
extern u8 gSoundHeapBuffer[];
extern u8 gSoundHeapDestroyNode[12];
extern void *gSoundHeap;
extern u32 lbl_8031AD10;
extern u8 *gSoundHeapMemory;
extern SndHeapBlock *gSoundHeapFirst;
}

inline SndHeapBlock &head8002B2C8(void) {
    static SndHeapBlock head(gSoundHeapFirst, gSoundHeapFirst, 1, sizeof(SndHeapBlock));
    return head;
}

static inline void HeapBlock_Init(SndHeapBlock *block, SndHeapBlock *next, SndHeapBlock *prev, s32 used, s32 size) {
    block->next = next;
    block->prev = prev;
    block->used = used;
    block->size = size;
    block->magic = HEAP_MAGIC;
}

#pragma inline_depth(4)
#pragma optimize_for_size on
extern "C" void SoundHeap_CreateGlobal(void) {
    SndHeapBlock *block;
    SndHeapBlock *next;
    SndHeapBlock *prev;

    lbl_8031AD10 = HEAP_MAGIC;
    gSoundHeap = ((u8 *)gSoundHeapVtable);
    gSoundHeapMemory = gSoundHeapBuffer;
    memset(gSoundHeapBuffer, 0, 0x5003F);
    block = (SndHeapBlock *)(((uintptr_t)gSoundHeapMemory + 0x3F) & ~0x3F);
    gSoundHeapFirst = block;
    if (block != NULL) {
        prev = &head8002B2C8();
        next = &head8002B2C8();
        HeapBlock_Init(block, next, prev, 0, 0x50000);
    }
    __register_global_object(&gSoundHeap, SoundHeap_Destroy, gSoundHeapDestroyNode);
}
#pragma optimize_for_size reset
#pragma inline_depth reset
#pragma always_inline reset
#pragma cplusplus reset

void *gSoundHeapVtable[4] = { 0, 0, (void *)SoundHeap_Destroy, 0 };

#pragma force_active on
__declspec(section ".ctors") static void (*const fn_8002BA38_ctor)(void) = SoundHeap_CreateGlobal;
#pragma force_active reset
