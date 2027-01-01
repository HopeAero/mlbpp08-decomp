// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"
#include "engine/sound/sound_heap.h"
#pragma always_inline on
#include "engine/sound/types.h"
#include "game/match/match_task.h"

#define HEAP_MAGIC 0x50414548

#pragma cplusplus on
typedef Blk8002B2C8 HeapBlock;

extern "C" {
extern void *memset(void *, int, u32);

extern void *lbl_80154188[];
extern u8 gSoundHeapBuffer[];
extern u8 lbl_80244EB8[12];
extern void *lbl_8031ACF8;
extern u32 lbl_8031AD10;
extern u8 *gSoundHeapMemory;
extern HeapBlock *gSoundHeapFirst;
}

inline Blk8002B2C8 &head8002B2C8(void) {
    static Blk8002B2C8 head(gSoundHeapFirst, gSoundHeapFirst, 1, sizeof(HeapBlock));
    return head;
}

static inline void HeapBlock_Init(HeapBlock *block, HeapBlock *next, HeapBlock *prev, s32 used, s32 size) {
    block->next = next;
    block->prev = prev;
    block->used = used;
    block->size = size;
    block->magic = HEAP_MAGIC;
}

#pragma inline_depth(4)
#pragma optimize_for_size on
extern "C" void SoundHeap_CreateGlobal(void) {
    HeapBlock *block;
    HeapBlock *next;
    HeapBlock *prev;

    lbl_8031AD10 = HEAP_MAGIC;
    lbl_8031ACF8 = ((u8 *)lbl_80154188);
    gSoundHeapMemory = gSoundHeapBuffer;
    memset(gSoundHeapBuffer, 0, 0x5003F);
    block = (HeapBlock *)(((u32)gSoundHeapMemory + 0x3F) & ~0x3F);
    gSoundHeapFirst = block;
    if (block != NULL) {
        prev = &head8002B2C8();
        next = &head8002B2C8();
        HeapBlock_Init(block, next, prev, 0, 0x50000);
    }
    __register_global_object(&lbl_8031ACF8, SoundHeap_Destroy, lbl_80244EB8);
}
#pragma optimize_for_size reset
#pragma inline_depth reset
#pragma always_inline reset
#pragma cplusplus reset

void *lbl_80154188[4] = { 0, 0, (void *)SoundHeap_Destroy, 0 };

#pragma force_active on
__declspec(section ".ctors") static void (*const fn_8002BA38_ctor)(void) = SoundHeap_CreateGlobal;
#pragma force_active reset
