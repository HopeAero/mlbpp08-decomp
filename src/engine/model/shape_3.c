/* Functions from 0x80055620 to 0x8005B210, found by decomp-toolkit. */
#include "common.h"

extern u32 OSGetArenaHi(void);
extern u32 OSGetArenaLo(void);
extern void OSSetArenaLo(u32); /* OSSetArenaLo */
extern u32 OSAllocFromMEM2ArenaLo(u32, u32); /* allocate from the MEM2 arena: size, align */
extern s32 Memory_CreateOSHeap(s32);
struct Heap8005AE60; extern s32 Heap_Init(struct Heap8005AE60 *, u8 *, u32); /* heap, start, size */
extern u8 __ArenaLo[];
extern s32 gOSHeap;


extern u8 gMem2Heap[16];
extern void *Heap_Alloc(void *, s32, s32);
extern void Heap_Free(void *, void *);

typedef struct GameHeap {
    u32 start;
    u32 size;
    void *handle;
    u8 unkC[0x14];
} GameHeap;


static inline s32 GameHeap_Contains(GameHeap *heap, u32 ptr) {
    if (heap->start <= ptr && ptr < heap->start + heap->size) {
        return 1;
    }
    return 0;
}

#pragma push
#pragma cplusplus on
#pragma opt_optimizecontrolflow off

/* the camera of the renderer (object at least 0x2BC long) */
typedef struct Vec4_80055928 {
    f32 x, y, z, w;
} Vec4_80055928;

struct Camera_80055928;
typedef void (Camera_80055928::*Method_80055928)();

struct Mtx34_80055928 {
    f32 m[3][4];
};

struct Camera_80055928 {
    void *vtable;
    u8 unk4[8];
    u32 classId;
    u8 unk10[0x30];
    Vec4_80055928 eye;
    Vec4_80055928 rotation;
    Vec4_80055928 target;
    Vec4_80055928 up;
    s32 mode : 4;
    u8 autoAspect : 1;
    u8 unk80_5 : 1;
    u8 changed : 1;
    u8 unk80_7 : 1;
    Method_80055928 update;
    void (*callback)(void);
    f32 view[4][4];
    f32 viewInverse[4][4];
    f32 matrix114[4][4];
    Mtx34_80055928 matrix154;
    f32 matrix184[3][4];
    Vec4_80055928 viewport;
    f32 distance;
    f32 unk1C8;
    f32 unk1CC;
    f32 unk1D0;
    f32 unk1D4;
    f32 fov;
    f32 nearPlane;
    f32 farPlane;
    u8 unk1E4[0xC];
    Vec4_80055928 unk1F0;
    f32 unk200;
    f32 matrix204[3][4];
    f32 unk234;
    u8 unk238[8];
    Vec4_80055928 unk240;
    f32 width;
    f32 height;
    f32 unk258;
    f32 unk25C;
    f32 unk260;
    f32 unk264;
    f32 unk268;
    f32 unk26C;
    Mtx34_80055928 matrixInverse;
    u8 unk2A0[0x18];
    u8 unk2B8;
};

extern "C" {
extern u8 *gGraphics;
}

static inline s32 Full_80055928(const u8 *r) { s32 full = 1; if (*(s32 *)(r + 0x1E40) != 1 && *(s32 *)(r + 0x1E2C) != 2) full = 0; return full; }
#define IsFullHeight_80055928() Full_80055928(gGraphics)

/* recomputes the matrices of a camera that changed: view, its inverse and projection */

#pragma cplusplus off
#pragma pop


#pragma fp_contract off

#pragma fp_contract reset

#pragma fp_contract off

#pragma fp_contract reset

#pragma push
#pragma cplusplus on


extern "C" {
extern u8 *gGraphics;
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


extern void Memory_DeleteArray(void *);
extern void Memory_Free(void *);


#pragma cplusplus on
extern "C" void *Memory_New(s32);

extern "C" void Memory_Delete(s32);
#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset
#pragma cplusplus reset


void *Heap_Alloc(void *, s32, s32);


#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset


#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset


void *Memory_New(s32);


#pragma function_align 4
#pragma function_align reset


#pragma use_lmw_stmw on
#pragma function_align 4

#pragma use_lmw_stmw reset


extern u8 gMem1Heap[16];
extern void Memory_Free(void *);
extern void *Heap_AllocFromTail(void *, u32, s32);
extern void *Memory_NewArray(s32);
extern void Memory_DeleteArray(void *);


void *fn_8005A698(void *allocation, s32 deleteFlag) {
    if ((s32)allocation != 0) {
        if (deleteFlag > 0 && (s32)allocation != 0) {
            if (GameHeap_Contains((GameHeap *)gMem1Heap, (u32)allocation)) {
                Heap_Free(gMem1Heap, allocation);
            } else if (GameHeap_Contains((GameHeap *)gMem2Heap, (u32)allocation)) {
                Heap_Free(gMem2Heap, allocation);
            }
        }
    }
    return allocation;
}

void Memory_Free(void *arg0) {
    if (arg0 != NULL) {
        if (GameHeap_Contains((GameHeap *)gMem1Heap, (u32)arg0)) {
            Heap_Free(gMem1Heap, arg0);
        } else if (GameHeap_Contains((GameHeap *)gMem2Heap, (u32)arg0)) {
            Heap_Free(gMem2Heap, arg0);
        }
    }
}
typedef struct Block8005A804 {
    u32 isFree : 1;
    u32 isUsed : 1;
    u32 fromTail : 1;
    u32 flag3 : 1;
    u32 flag4 : 1;
    u32 flag5 : 1;
    u32 rest : 26;
    u32 align;
    u32 size;
    struct Block8005A804 *prevFree;
    struct Block8005A804 *nextFree;
    struct Block8005A804 *prev;
    struct Block8005A804 *next;
    u32 unk1C;
} Block8005A804;

typedef struct Heap8005A804 {
    u32 start;
    u32 size;
    Block8005A804 *head;
    Block8005A804 *tail;
} Heap8005A804;

static inline Block8005A804 *init8005A804(Block8005A804 *b, Block8005A804 *prev, Block8005A804 *next, u32 size) {
    if (b != NULL) {
        b->isFree = 0;
        b->isUsed = 0;
        b->fromTail = 0;
        b->flag3 = 0;
        b->flag4 = 0;
        b->flag5 = 0;
        b->prev = prev;
        b->next = next;
        b->align = 0;
        b->size = size;
        b->prevFree = NULL;
        b->nextFree = NULL;
    }
    return b;
}

static inline void unlink8005A804(Block8005A804 *b) {
    b->prevFree->nextFree = b->nextFree;
    b->nextFree->prevFree = b->prevFree;
    b->nextFree = NULL;
    b->prevFree = NULL;
}

static inline void split8005A804(Block8005A804 *b, u32 need) {
//D[
    u32 rsize;
    Block8005A804 *rest;
    Block8005A804 *next;
    Block8005A804 *prevFree;
//D]

    b->size = need;
    rest = (Block8005A804 *)((u8 *)b + need + 32);
    next = b->next;
    rsize = (u8 *)next - (u8 *)rest - 32;
    init8005A804(rest, b, next, rsize);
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
    u32 aligned;
    Block8005A804 *next;
    u32 data;
    u32 gap;
    u32 rsize;
    Block8005A804 *b;
    Block8005A804 *nb;
    Block8005A804 *prev;
    Block8005A804 *prevFree;
    Block8005A804 *nextFree;

    if (align == 0) {
        align = 32;
    }
    align = (align + 31) & ~31;
    size = (size + 31) & ~31;
    need = ((u32)align + size - 1) & ~((u32)align - 1);
    for (b = ((Heap8005A804 *)heapArg)->head->nextFree; b->isFree; b = b->nextFree) {
        data = (u32)b + 32;
        aligned = (u32)align * ((data + align - 1) / (u32)align);
        gap = aligned - data;
        if (b->size >= need + gap) {
            if (gap != 0) {
                prev = b->prev;
                nb = (Block8005A804 *)(aligned - 32);
                next = b->next;
                prevFree = b->prevFree;
                nextFree = b->nextFree;
                prev->size += gap;
                rsize = (u8 *)next - (u8 *)nb - 32;
                prev->next = nb;
                next->prev = nb;
                prevFree->nextFree = nb;
                nextFree->prevFree = nb;
                init8005A804(nb, prev, next, rsize);
                nb->isFree = 1;
                nb->prevFree = prevFree;
                nb->nextFree = nextFree;
                b = nb;
            }
            if (b->size > need + 32) {
                split8005A804(b, need);
            } else {
                unlink8005A804(b);
            }
            b->align = align;
            b->isFree = 0;
            b->isUsed = 1;
            b->flag5 = 0;
            return (u8 *)b + 32;
        }
    }
    return NULL;
}
typedef struct Block8005A9DC {
    u32 isFree : 1;
    u32 isUsed : 1;
    u32 fromTail : 1;
    u32 flag3 : 1;
    u32 flag4 : 1;
    u32 flag5 : 1;
    u32 rest : 26;
    u32 align;
    u32 size;
    struct Block8005A9DC *prevFree;
    struct Block8005A9DC *nextFree;
    struct Block8005A9DC *prev;
    struct Block8005A9DC *next;
    u32 unk1C;
} Block8005A9DC;

typedef struct Heap8005A9DC {
    u32 start;
    u32 size;
    Block8005A9DC *head;
    Block8005A9DC *tail;
} Heap8005A9DC;

static inline Block8005A9DC *init8005A9DC(Block8005A9DC *b, Block8005A9DC *prev, Block8005A9DC *next, u32 size) {
    if (b != NULL) {
        b->isFree = 0;
        b->isUsed = 0;
        b->fromTail = 0;
        b->flag3 = 0;
        b->flag4 = 0;
        b->flag5 = 0;
        b->prev = prev;
        b->next = next;
        b->align = 0;
        b->size = size;
        b->prevFree = NULL;
        b->nextFree = NULL;
    }
    return b;
}

static inline void unlink8005A9DC(Block8005A9DC *b) {
    b->prevFree->nextFree = b->nextFree;
    b->nextFree->prevFree = b->prevFree;
    b->nextFree = NULL;
    b->prevFree = NULL;
}

void *Heap_AllocFromTail(void *heapArg, u32 size, s32 align) {
//D[
    Block8005A9DC *b;
    u32 need;
    Block8005A9DC *next;
    u32 aligned;
    u32 data;
    u32 gap;
    Block8005A9DC *prev;
    Block8005A9DC *prevFree;
    Block8005A9DC *nextFree;
    Block8005A9DC *nb;
    u32 addr;
    Block8005A9DC *next2;
    u32 rsize2;
    Block8005A9DC *nb2;
    u32 rsize;
//D]

    if (align == 0) {
        align = 32;
    }
    align = (align + 31) & ~31;
    need = ~((u32)align - 1) & ((u32)align + ((size + 31) & ~31) - 1);
    for (b = ((Heap8005A9DC *)heapArg)->tail->prevFree; b->isFree; b = b->prevFree) {
        data = (u32)b + 32;
        aligned = (u32)align * ((data + align - 1) / (u32)align);
        gap = aligned - data;
        if (b->size >= gap + need) {
            if (gap != 0) {
                prev = b->prev;
                nb = (Block8005A9DC *)(aligned - 32);
                next = b->next;
                prevFree = b->prevFree;
                nextFree = b->nextFree;
                prev->size += gap;
                rsize = b->size - gap;
                init8005A9DC(nb, prev, next, rsize);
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
            addr = ~((u32)align - 1) & ((u32)next2 - need);
            nb2 = (Block8005A9DC *)(addr - 32);
            if ((u8 *)b + 32 < (u8 *)nb2) {
                rsize2 = (u32)next2 - addr;
                init8005A9DC(nb2, b, next2, rsize2);
                b->next->prev = nb2;
                b->next = nb2;
                b->size = b->size - rsize2 - 32;
                b = nb2;
            } else {
                b->isFree = 0;
                unlink8005A9DC(b);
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
typedef struct Block8005ABAC {
    u32 isFree : 1;
    u32 isUsed : 1;
    u32 fromTail : 1;
    u32 flag3 : 1;
    u32 flag4 : 1;
    u32 flag5 : 1;
    u32 rest : 26;
    u32 align;
    u32 size;
    struct Block8005ABAC *prevFree;
    struct Block8005ABAC *nextFree;
    struct Block8005ABAC *prev;
    struct Block8005ABAC *next;
    u32 unk1C;
} Block8005ABAC;

typedef struct Heap8005ABAC {
    u32 start;
    u32 size;
    Block8005ABAC *head;
    Block8005ABAC *tail;
} Heap8005ABAC;

static inline s32 valid8005ABAC(Block8005ABAC *b) {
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

static inline Block8005ABAC *find8005ABAC(Heap8005ABAC *heap, Block8005ABAC *b) {
    Block8005ABAC *n = b;
    Block8005ABAC *at = heap->head->nextFree;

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
    Block8005ABAC *b;
    Block8005ABAC *next;
    Block8005ABAC *prev;
    Block8005ABAC *at;
//D]

    if (ptr == NULL) {
        return;
    }
    b = (Block8005ABAC *)(((u32)ptr - 32) & ~31);
    if (b->isFree) {
        return;
    }
    if (!valid8005ABAC(b)) {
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
        at = find8005ABAC(heapArg, b);
        b->prevFree = at->prevFree;
        b->nextFree = at;
        at->prevFree->nextFree = b;
        at->prevFree = b;
    }
    b->isFree = 1;
    b->size = (u8 *)b->next - (u8 *)b - 32;
}


s32 *fn_8005AD68(s32 *arg0, s32 arg1) {
    M2C_UNK OSFreeToHeap(s32, s32);
    extern s32 lbl_8031A598;
    s32 var_r0;
    s32 var_r0_2;

    if (arg0 != NULL) {
        OSFreeToHeap(lbl_8031A598, *arg0);
        *arg0 = 0;
        if ((arg1 > 0) && (arg0 != NULL)) {
            if (((u32) M2C_FIELD(&gMem1Heap, u32 *, 0) <= (u32) arg0) && ((u32) arg0 < (u32) (M2C_FIELD(&gMem1Heap, u32 *, 0) + M2C_FIELD(&gMem1Heap, s32 *, 4)))) {
                var_r0 = 1;
            } else {
                var_r0 = 0;
            }
            if (var_r0 != 0) {
                Heap_Free(&gMem1Heap, arg0);
            } else {
                if (((u32) M2C_FIELD(&gMem2Heap, u32 *, 0) <= (u32) arg0) && ((u32) arg0 < (u32) (M2C_FIELD(&gMem2Heap, u32 *, 0) + M2C_FIELD(&gMem2Heap, s32 *, 4)))) {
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
/* Header of a heap block; same layout as in Heap_Free. */
typedef struct Block8005AE60 {
    u32 isFree : 1;
    u32 unkBits : 3;
    u32 isEdge : 1; /* the head and tail blocks, never handed out */
    u32 unkBit5 : 1;
    u32 low : 26;
    u32 unk4;
    u32 size;
    struct Block8005AE60 *prevFree;
    struct Block8005AE60 *nextFree;
    struct Block8005AE60 *prev;
    struct Block8005AE60 *next;
} Block8005AE60;
typedef struct Heap8005AE60 {
    u8 *start;
    u32 length;
    Block8005AE60 *head;
    Block8005AE60 *tail;
} Heap8005AE60;
static inline void InitBlock_8005AE60(Block8005AE60 *b, Block8005AE60 *prev, Block8005AE60 *next, u32 size) {
    if (b != NULL) {
        b->isFree = 0;
        b->unkBits = 0;
        b->isEdge = 0;
        b->unkBit5 = 0;
        b->prev = prev;
        b->next = next;
        b->unk4 = 0;
        b->size = size;
        b->prevFree = NULL;
        b->nextFree = NULL;
    }
}
/* Prepares a heap: a head block, one free block with all the memory and a tail block. */
s32 Heap_Init(Heap8005AE60 *heap, u8 *start, u32 length) {
    Block8005AE60 *first = (Block8005AE60 *)(start + 32);
    Block8005AE60 *tail = (Block8005AE60 *)(((u32)start + length - 32) & ~31);
    u32 size = (u8 *)tail - (u8 *)first - 32;

    heap->start = start;
    heap->length = length;
    heap->head = (Block8005AE60 *)start;
    heap->tail = tail;
    InitBlock_8005AE60(first, (Block8005AE60 *)start, tail, size);
    InitBlock_8005AE60(heap->head, NULL, first, 0);
    InitBlock_8005AE60(heap->tail, first, NULL, 0);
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
    u32 start;
    OSGetArenaHi();
    if (OSGetArenaLo() <= (u32)__ArenaLo) {
        OSSetArenaLo((u32)__ArenaLo);
    }
    gOSHeap = Memory_CreateOSHeap(0xA1A60);
    hi = (u8 *)OSGetArenaHi();
    lo = (u8 *)OSGetArenaLo();
    if ((u32)hi < 0x81800000) {
        size = hi - lo;
    } else {
        size = (u8 *)0x81800000 - lo;
    }
    (void)(f32)size;
    start = OSGetArenaLo();
    Heap_Init((struct Heap8005AE60 *)gMem1Heap, (u8 *)start, size);
    OSSetArenaLo(start + size);
    size = 0x33E0000 - 0x800;
    start = OSAllocFromMEM2ArenaLo(size, 0x20);
    (void)(f32)size;
    Heap_Init((struct Heap8005AE60 *)gMem2Heap, (u8 *)start, size);
    return 1;
}

extern u8 gMem2Heap[16];
extern void *Heap_Alloc(void *, s32, s32);
extern void Heap_Free(void *, void *);
/* operator new: from the MEM1 heap. */
void *Memory_New(s32 arg0) {
    return Heap_Alloc(gMem1Heap, arg0, 0x20);
}

void *Memory_NewArray(s32 arg0) {
    return Heap_Alloc(gMem1Heap, arg0, 0x20);
}

void Memory_Delete(s32 arg0) {
    if (arg0 != 0) {
        if (GameHeap_Contains((GameHeap *)gMem1Heap, (u32)arg0)) {
            Heap_Free(gMem1Heap, (void *)arg0);
        } else if (GameHeap_Contains((GameHeap *)gMem2Heap, (u32)arg0)) {
            Heap_Free(gMem2Heap, (void *)arg0);
        }
    }
}

void Memory_DeleteArray(void *arg0) {
    if (arg0 != NULL) {
        if (GameHeap_Contains((GameHeap *)gMem1Heap, (u32)arg0)) {
            Heap_Free(gMem1Heap, arg0);
        } else if (GameHeap_Contains((GameHeap *)gMem2Heap, (u32)arg0)) {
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

void __register_global_object(void *object, void *destructor, void *node);

#pragma pool_data on
void Memory_InitStatics(void) {
    ((GameHeap *)gMem1Heap)->start = 0;
    __register_global_object(gMem1Heap, fn_8005AD68, lbl_802B5798);
    ((GameHeap *)gMem2Heap)->start = 0;
    __register_global_object(gMem2Heap, fn_8005AD68, lbl_802B57B8);
    Memory_InitHeaps();
    __register_global_object(lbl_8031AF04, fn_8005A698, lbl_802B57D8);
}
#pragma pool_data reset

__declspec(section ".ctors") static void (*const fn_8005B210_ctor)(void) = Memory_InitStatics;
