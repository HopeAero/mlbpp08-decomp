/* Functions from 0x80055620 to 0x8005B210, found by decomp-toolkit. */
#include "common.h"
#include "engine/hardware.h"
#include "engine/gfx/gfx.h"
#include "engine/types.h"
#include "engine/model/shape.h"
#include "engine/system/main_state.h"
#include "engine/memory.h"
#include "game/match/match_task.h"

/* The start of a heap: where its memory is. */
typedef struct HeapRange { uintptr_t start; s32 size; } HeapRange;


extern uintptr_t OSGetArenaHi(void);
extern uintptr_t OSGetArenaLo(void);
extern void OSSetArenaLo(uintptr_t); /* OSSetArenaLo */
extern uintptr_t OSAllocFromMEM2ArenaLo(u32, u32); /* allocate from the MEM2 arena: size, align */

/* The start of a block of a heap. The memory comes after it, at 0x20. The blocks are in the order of the memory. */
typedef struct HeapBlock {
    /* 00 */ u32 isFree : 1;
    u32 isUsed : 1;
    u32 fromTail : 1;
    u32 unk0_3 : 1;
    u32 isEdge : 1;             /* the first and the last one, which are never given */
    u32 unk0_5 : 1;
    u32 unk0_6 : 26;
    /* 04 */ u32 align;
    /* 08 */ u32 size;          /* without this header */
    /* 0C */ struct HeapBlock *prevFree;
    /* 10 */ struct HeapBlock *nextFree;
    /* 14 */ struct HeapBlock *prev;
    /* 18 */ struct HeapBlock *next;
    /* 1C */ u32 unk1C;
} HeapBlock;

typedef struct Heap {
    /* 0 */ uintptr_t start;
    /* 4 */ u32 size;
    /* 8 */ HeapBlock *head;
    /* C */ HeapBlock *tail;
} Heap;

extern s32 Heap_Init(Heap *, u8 *, u32); /* heap, start, size */
extern u8 __ArenaLo[];
extern s32 gOSHeap;

extern u8 gMem2Heap[16];
extern void Heap_Free(void *, void *);

typedef struct GameHeap {
    uintptr_t start;
    u32 size;
    void *handle;
    u8 unkC[0x14];
} GameHeap;

static inline s32 GameHeap_Contains(GameHeap *heap, uintptr_t ptr) {
    if (heap->start <= ptr && ptr < heap->start + heap->size) {
        return 1;
    }
    return 0;
}

#pragma fp_contract off

#pragma fp_contract reset

#pragma fp_contract off

#pragma fp_contract reset

#pragma push
#pragma cplusplus on

extern "C" {
}

#pragma pop

#pragma fp_contract off

#pragma fp_contract reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma push
#pragma function_align 4
#pragma opt_common_subs off
/* numbers i and j (i < j) of a packed list of 16 bit values: runs that share the high byte, repeated values or plain ones */

#pragma pop

#pragma push
#pragma fp_contract off
#pragma ppc_iro_level 1
#pragma opt_lifetimes on
/* mixes the matrices of several bones into matrix `index`; returns the influences that follow */

#pragma pop

#pragma push
#pragma fp_contract off
#pragma ppc_iro_level 1
#pragma opt_lifetimes on
/* the same, taking each bone back to its rest position first (matrix * inverse) */

#pragma pop

#pragma push
#pragma inline_depth(1)
#pragma use_lmw_stmw on
/* matrices of a bone and its children: world matrix times the rest matrix (bones marked as fixed keep the parent's) */

#pragma pop


#pragma cplusplus on

#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset
#pragma cplusplus reset


#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset


#pragma function_align 4
#pragma function_align reset

#pragma use_lmw_stmw on
#pragma function_align 4

#pragma use_lmw_stmw reset

extern u8 gMem1Heap[16];

void *fn_8005A698(void *allocation, s32 deleteFlag) {
    if ((intptr_t)allocation != 0) {
        if (deleteFlag > 0 && (intptr_t)allocation != 0) {
            if (GameHeap_Contains((GameHeap *)gMem1Heap, (uintptr_t)allocation)) {
                Heap_Free(gMem1Heap, allocation);
            } else if (GameHeap_Contains((GameHeap *)gMem2Heap, (uintptr_t)allocation)) {
                Heap_Free(gMem2Heap, allocation);
            }
        }
    }
    return allocation;
}

void Memory_Free(void *arg0) {
    if (arg0 != NULL) {
        if (GameHeap_Contains((GameHeap *)gMem1Heap, (uintptr_t)arg0)) {
            Heap_Free(gMem1Heap, arg0);
        } else if (GameHeap_Contains((GameHeap *)gMem2Heap, (uintptr_t)arg0)) {
            Heap_Free(gMem2Heap, arg0);
        }
    }
}
static inline HeapBlock *HeapBlock_Init(HeapBlock *b, HeapBlock *prev, HeapBlock *next, u32 size) {
    if (b != NULL) {
        b->isFree = 0;
        b->isUsed = 0;
        b->fromTail = 0;
        b->unk0_3 = 0;
        b->isEdge = 0;
        b->unk0_5 = 0;
        b->prev = prev;
        b->next = next;
        b->align = 0;
        b->size = size;
        b->prevFree = NULL;
        b->nextFree = NULL;
    }
    return b;
}

static inline void HeapBlock_Unlink(HeapBlock *b) {
    b->prevFree->nextFree = b->nextFree;
    b->nextFree->prevFree = b->prevFree;
    b->nextFree = NULL;
    b->prevFree = NULL;
}

static inline void HeapBlock_Split(HeapBlock *b, u32 need) {
//D[
    u32 rsize;
    HeapBlock *rest;
    HeapBlock *next;
    HeapBlock *prevFree;
//D]

    b->size = need;
    rest = (HeapBlock *)((u8 *)b + need + 32);
    next = b->next;
    rsize = (u8 *)next - (u8 *)rest - 32;
    HeapBlock_Init(rest, b, next, rsize);
    rest->isFree = 1;
    b->next->prev = rest;
    b->next = rest;
    prevFree = b->prevFree;
    rest->prevFree = prevFree;
    rest->nextFree = b->nextFree;
    prevFree->nextFree = rest;
    rest->nextFree->prevFree = rest;
    b->nextFree = NULL;
    b->prevFree = NULL;
}
void *Heap_Alloc(void *heapArg, s32 size, s32 align) {
    u32 need;
    uintptr_t aligned;
    HeapBlock *next;
    uintptr_t data;
    u32 gap;
    u32 rsize;
    HeapBlock *b;
    HeapBlock *nb;
    HeapBlock *prev;
    HeapBlock *prevFree;
    HeapBlock *nextFree;

    if (align == 0) {
        align = 32;
    }
    align = (align + 31) & ~31;
    size = (size + 31) & ~31;
    need = ((u32)align + size - 1) & ~((u32)align - 1);
    for (b = ((Heap *)heapArg)->head->nextFree; b->isFree; b = b->nextFree) {
        data = (uintptr_t)b + 32;
        aligned = (uintptr_t)align * ((data + align - 1) / (u32)align);
        gap = aligned - data;
        if (b->size >= need + gap) {
            if (gap != 0) {
                prev = b->prev;
                nb = (HeapBlock *)(aligned - 32);
                next = b->next;
                prevFree = b->prevFree;
                nextFree = b->nextFree;
                prev->size += gap;
                rsize = (u8 *)next - (u8 *)nb - 32;
                prev->next = nb;
                next->prev = nb;
                prevFree->nextFree = nb;
                nextFree->prevFree = nb;
                HeapBlock_Init(nb, prev, next, rsize);
                nb->isFree = 1;
                nb->prevFree = prevFree;
                nb->nextFree = nextFree;
                b = nb;
            }
            if (b->size > need + 32) {
                HeapBlock_Split(b, need);
            } else {
                HeapBlock_Unlink(b);
            }
            b->align = align;
            b->isFree = 0;
            b->isUsed = 1;
            b->unk0_5 = 0;
            return (u8 *)b + 32;
        }
    }
    return NULL;
}
void *Heap_AllocFromTail(void *heapArg, u32 size, s32 align) {
//D[
    HeapBlock *b;
    u32 need;
    HeapBlock *next;
    uintptr_t aligned;
    uintptr_t data;
    u32 gap;
    HeapBlock *prev;
    HeapBlock *prevFree;
    HeapBlock *nextFree;
    HeapBlock *nb;
    uintptr_t addr;
    HeapBlock *next2;
    u32 rsize2;
    HeapBlock *nb2;
    u32 rsize;
//D]

    if (align == 0) {
        align = 32;
    }
    align = (align + 31) & ~31;
    need = ~((u32)align - 1) & ((u32)align + ((size + 31) & ~31) - 1);
    for (b = ((Heap *)heapArg)->tail->prevFree; b->isFree; b = b->prevFree) {
        data = (uintptr_t)b + 32;
        aligned = (uintptr_t)align * ((data + align - 1) / (u32)align);
        gap = aligned - data;
        if (b->size >= gap + need) {
            if (gap != 0) {
                prev = b->prev;
                nb = (HeapBlock *)(aligned - 32);
                next = b->next;
                prevFree = b->prevFree;
                nextFree = b->nextFree;
                prev->size += gap;
                rsize = b->size - gap;
                HeapBlock_Init(nb, prev, next, rsize);
                nb->isFree = 1;
                prev->next = nb;
                next->prev = nb;
                prevFree->nextFree = nb;
                nextFree->prevFree = nb;
                nb->prevFree = prevFree;
                nb->nextFree = nextFree;
                b = nb;
            }
            next2 = b->next;
            addr = ~((u32)align - 1) & ((uintptr_t)next2 - need);
            nb2 = (HeapBlock *)(addr - 32);
            if ((u8 *)b + 32 < (u8 *)nb2) {
                rsize2 = (uintptr_t)next2 - addr;
                HeapBlock_Init(nb2, b, next2, rsize2);
                b->next->prev = nb2;
                b->next = nb2;
                b->size = b->size - rsize2 - 32;
                b = nb2;
            } else {
                b->isFree = 0;
                HeapBlock_Unlink(b);
            }
            b->align = align;
            b->isFree = 0;
            b->isUsed = 1;
            b->fromTail = 1;
            return (u8 *)b + 32;
        }
    }
    return NULL;
}
static inline s32 HeapBlock_IsValid(HeapBlock *b) {
    if (b->align > 0x100000) {
        return 0;
    }
    if (b->size > 0x40000000) {
        return 0;
    }
    if (b->prev != NULL && b->prev->next != b) {
        return 0;
    }
    if (b->next != NULL && b->next->prev != b) {
        return 0;
    }
    return 1;
}

static inline HeapBlock *Heap_FindNextFree(Heap *heap, HeapBlock *b) {
    HeapBlock *n = b;
    HeapBlock *at = heap->head->nextFree;

    if (b < at) {
        return at;
    }
    at = heap->tail;
    if (b > at->prevFree) {
        return at;
    }
    while (!n->isFree) {
        n = n->next;
    }
    return n;
}

void Heap_Free(void *heapArg, void *ptr) {
//D[
    HeapBlock *b;
    HeapBlock *next;
    HeapBlock *prev;
    HeapBlock *at;
//D]

    if (ptr == NULL) {
        return;
    }
    b = (HeapBlock *)(((uintptr_t)ptr - 32) & ~31);
    if (b->isFree) {
        return;
    }
    if (!HeapBlock_IsValid(b)) {
        return;
    }
    next = b->next;
    prev = b->prev;
    if (next->isFree && !prev->isFree) {
        b->next = next->next;
        b->prevFree = next->prevFree;
        b->nextFree = next->nextFree;
        b->nextFree->prevFree = b;
        b->prevFree->nextFree = b;
        b->next->prev = b;
    } else if (prev->isFree && !next->isFree) {
        prev->next = next;
        b = prev;
        next->prev = prev;
    } else if (prev->isFree && next->isFree) {
        b = prev;
        prev->next = next->next;
        prev->nextFree = next->nextFree;
        prev->nextFree->prevFree = prev;
        prev->next->prev = prev;
    } else {
        at = Heap_FindNextFree(heapArg, b);
        b->prevFree = at->prevFree;
        b->nextFree = at;
        at->prevFree->nextFree = b;
        at->prevFree = b;
    }
    b->isFree = 1;
    b->size = (u8 *)b->next - (u8 *)b - 32;
}

s32 *GameHeap_Destroy(s32 *arg0, s32 arg1) {
    M2C_UNK OSFreeToHeap(s32, s32);
    extern s32 __OSCurrHeap;
    s32 var_r0;
    s32 var_r0_2;

    if (arg0 != NULL) {
        OSFreeToHeap(__OSCurrHeap, *arg0);
        *arg0 = 0;
        if ((arg1 > 0) && (arg0 != NULL)) {
            if (((uintptr_t) ((HeapRange *)&gMem1Heap)->start <= (uintptr_t) arg0) && ((uintptr_t) arg0 < (uintptr_t) (((HeapRange *)&gMem1Heap)->start + ((HeapRange *)&gMem1Heap)->size))) {
                var_r0 = 1;
            } else {
                var_r0 = 0;
            }
            if (var_r0 != 0) {
                Heap_Free(&gMem1Heap, arg0);
            } else {
                if (((uintptr_t) ((HeapRange *)&gMem2Heap)->start <= (uintptr_t) arg0) && ((uintptr_t) arg0 < (uintptr_t) (((HeapRange *)&gMem2Heap)->start + ((HeapRange *)&gMem2Heap)->size))) {
                    var_r0_2 = 1;
                } else {
                    var_r0_2 = 0;
                }
                if (var_r0_2 != 0) {
                    Heap_Free(&gMem2Heap, arg0);
                }
            }
        }
    }
    return arg0;
}
extern s32 gHeapReady;
/* Prepares a heap: a head block, one free block with all the memory and a tail block. */
s32 Heap_Init(Heap *heap, u8 *start, u32 length) {
    HeapBlock *first = (HeapBlock *)(start + 32);
    HeapBlock *tail = (HeapBlock *)(((uintptr_t)start + length - 32) & ~31);
    u32 size = (u8 *)tail - (u8 *)first - 32;

    heap->start = (uintptr_t)start;
    heap->size = length;
    heap->head = (HeapBlock *)start;
    heap->tail = tail;
    HeapBlock_Init(first, (HeapBlock *)start, tail, size);
    HeapBlock_Init(heap->head, NULL, first, 0);
    HeapBlock_Init(heap->tail, first, NULL, 0);
    first->isFree = 1;
    heap->head->isEdge = 1;
    heap->tail->isEdge = 1;
    heap->tail->prevFree = first;
    heap->head->nextFree = first;
    first->prevFree = heap->head;
    first->nextFree = heap->tail;
    gHeapReady = 1;
    return 1;
}

/* Makes the two heaps: gMem1Heap from the rest of the MEM1 arena, gMem2Heap from the MEM2 arena. */
s32 Memory_InitHeaps(void) {
    u8 *hi;
    u8 *lo;
    u32 size;
    uintptr_t start;
    OSGetArenaHi();
    if (OSGetArenaLo() <= (uintptr_t)__ArenaLo) {
        OSSetArenaLo((uintptr_t)__ArenaLo);
    }
    gOSHeap = Memory_CreateOSHeap(0xA1A60);
    hi = (u8 *)OSGetArenaHi();
    lo = (u8 *)OSGetArenaLo();
    if ((uintptr_t)hi < MEM1_END) {
        size = hi - lo;
    } else {
        size = (u8 *)MEM1_END - lo;
    }
    (void)(f32)size;
    start = OSGetArenaLo();
    Heap_Init((Heap *)gMem1Heap, (u8 *)start, size);
    OSSetArenaLo(start + size);
    size = 0x33E0000 - 0x800;
    start = OSAllocFromMEM2ArenaLo(size, 0x20);
    (void)(f32)size;
    Heap_Init((Heap *)gMem2Heap, (u8 *)start, size);
    return 1;
}

extern u8 gMem2Heap[16];
extern void Heap_Free(void *, void *);
/* operator new: from the MEM1 heap. */
void *Memory_New(u32 arg0) {
    return Heap_Alloc(gMem1Heap, arg0, 0x20);
}

void *Memory_NewArray(u32 arg0) {
    return Heap_Alloc(gMem1Heap, arg0, 0x20);
}

void Memory_Delete(void *arg0) {
    if (arg0 != 0) {
        if (GameHeap_Contains((GameHeap *)gMem1Heap, (uintptr_t)arg0)) {
            Heap_Free(gMem1Heap, (void *)arg0);
        } else if (GameHeap_Contains((GameHeap *)gMem2Heap, (uintptr_t)arg0)) {
            Heap_Free(gMem2Heap, (void *)arg0);
        }
    }
}

void Memory_DeleteArray(void *arg0) {
    if (arg0 != NULL) {
        if (GameHeap_Contains((GameHeap *)gMem1Heap, (uintptr_t)arg0)) {
            Heap_Free(gMem1Heap, arg0);
        } else if (GameHeap_Contains((GameHeap *)gMem2Heap, (uintptr_t)arg0)) {
            Heap_Free(gMem2Heap, arg0);
        }
    }
}

/* operator new with a heap: arg1 != 0 takes the memory from the MEM2 heap. */
void *Memory_NewInHeap(s32 arg0, s32 arg1) {
    if (arg1 != 0) {
        return Heap_Alloc(gMem2Heap, arg0, 0x20);
    }
    return Heap_Alloc(gMem1Heap, arg0, 0x20);
}

void *Memory_NewArrayInHeap(s32 arg0, s32 arg1) {
    if (arg1 != 0) {
        return Heap_Alloc(gMem2Heap, arg0, 0x20);
    }
    return Heap_Alloc(gMem1Heap, arg0, 0x20);
}

s32 gOSHeap = -1;

/* The start of this file: the two heaps and the object that sets them up, each with the node of its destructor. */
u8 lbl_802B5798[12] = { 0 };
u8 gMem1Heap[16] = { 0 };
u8 lbl_802B57B8[12] = { 0 };
u8 gMem2Heap[16] = { 0 };
u8 lbl_802B57D8[12] = { 0 };
s32 gHeapReady = 0;
u8 lbl_8031AF04[4] = { 0 };


#pragma pool_data on
void Memory_InitStatics(void) {
    ((GameHeap *)gMem1Heap)->start = 0;
    __register_global_object(gMem1Heap, GameHeap_Destroy, lbl_802B5798);
    ((GameHeap *)gMem2Heap)->start = 0;
    __register_global_object(gMem2Heap, GameHeap_Destroy, lbl_802B57B8);
    Memory_InitHeaps();
    __register_global_object(lbl_8031AF04, fn_8005A698, lbl_802B57D8);
}
#pragma pool_data reset

#pragma force_active on
__declspec(section ".ctors") static void (*const fn_8005B210_ctor)(void) = Memory_InitStatics;
#pragma force_active reset
