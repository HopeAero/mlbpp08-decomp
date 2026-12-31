// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"

#define HEAP_MAGIC 0x50414548

typedef struct HeapBlock {
    struct HeapBlock *next;
    struct HeapBlock *prev;
    s32 used;
    s32 size;
    u32 magic;
} HeapBlock;

extern void *memset(void *, int, u32);
extern void __register_global_object(void *, void *, void *);
extern void SoundHeap_Destroy(s32 arg0);

extern void *lbl_80154188[];
extern u8 gSoundHeapBuffer[];
extern u8 lbl_80244EB8[12];
extern HeapBlock gSoundHeapHead;
extern void *lbl_8031ACF8;
extern u32 lbl_8031AD10;
extern u8 *gSoundHeapMemory;
extern HeapBlock *gSoundHeapFirst;
extern s8 lbl_8031AD1C;

static inline HeapBlock *GetHeapHead(HeapBlock *first) {
    if (!lbl_8031AD1C) {
        gSoundHeapHead.next = first;
        gSoundHeapHead.prev = first;
        gSoundHeapHead.used = 1;
        gSoundHeapHead.size = sizeof(HeapBlock);
        gSoundHeapHead.magic = HEAP_MAGIC;
        lbl_8031AD1C = 1;
    }
    return &gSoundHeapHead;
}

static inline void HeapBlock_Init(HeapBlock *block, HeapBlock *next, HeapBlock *prev, s32 used, s32 size) {
    block->next = next;
    block->prev = prev;
    block->used = used;
    block->size = size;
    block->magic = HEAP_MAGIC;
}

#pragma optimize_for_size on
void SoundHeap_CreateGlobal(void) {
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
        prev = GetHeapHead(block);
        next = GetHeapHead(block);
        HeapBlock_Init(block, next, prev, 0, 0x50000);
    }
    __register_global_object(&lbl_8031ACF8, SoundHeap_Destroy, lbl_80244EB8);
}
#pragma optimize_for_size reset

void *lbl_80154188[4] = { 0, 0, (void *)SoundHeap_Destroy, 0 };

__declspec(section ".ctors") static void (*const fn_8002BA38_ctor)(void) = SoundHeap_CreateGlobal;
