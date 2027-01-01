/* Functions from 0x80061D8C to 0x8006280C. */
#include "common.h"
#include "engine/memory.h"

/* Memory that lasts one frame: two halves, one being filled and the other in use by the GPU. */
typedef struct FrameHeapSide { u8 *start; u8 *cur; u8 *end; } FrameHeapSide;
typedef struct FrameHeap {
    /* 00 */ struct FrameHeap *next;
    /* 04 */ FrameHeapSide sides[2];
    /* 1C */ s32 size;
    /* 20 */ s32 used[2];
    /* 28 */ s32 index;
} FrameHeap;


extern intptr_t gFrameHeap;
extern u8 gMem2Heap[];
void *memset(void *, int, u32);


#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma push
#pragma optimize_for_size on
#pragma opt_propagation off
#include "common.h"

#pragma pop


#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset
#pragma cplusplus reset


#pragma fp_contract off
#pragma fp_contract reset


#pragma opt_propagation off
#pragma opt_lifetimes off
#pragma optimize_for_size on
#pragma inline_depth(4)
#pragma always_inline on
#pragma always_inline reset
#pragma inline_depth(smart)
#pragma optimize_for_size reset
#pragma opt_lifetimes reset
#pragma opt_propagation reset
#pragma function_align 4
#pragma function_align reset
/* Projection matrix from screen width and height, distance to the screen and near/far planes. */
void Mtx44_MakePerspective(f32 *m, f32 w, f32 h, f32 d, f32 n, f32 f) {
    m[1] = 0.0f;
    m[2] = 0.0f;
    m[3] = 0.0f;
    m[4] = 0.0f;
    m[6] = 0.0f;
    m[7] = 0.0f;
    m[8] = 0.0f;
    m[9] = 0.0f;
    m[12] = 0.0f;
    m[13] = 0.0f;
    n *= -1.0f;
    f *= -1.0f;
    m[0] = d / w;
    m[5] = d / h;
    m[14] = -1.0f;
    m[15] = 0.0f;
    m[10] = -(n + f) / (f - n);
    m[11] = (2.0f * n * f) / (f - n);
}

#pragma push
#pragma use_lmw_stmw on
void *FrameHeap_Init(FrameHeap *self, s32 size) {
    
    s32 i;
    self->next = (FrameHeap *)gFrameHeap;
    gFrameHeap = (intptr_t)self;
    if (size == 0) {
        size = 0x30000;
    }
    self->size = size; self->used[0] = 0; self->used[1] = 0;
    for (i = 0; i < 2; i++) {
        self->sides[i].start = (u8 *)Heap_Alloc(gMem2Heap, size, 0x40);
        memset(self->sides[i].start, 0, size);
        self->sides[i].cur = self->sides[i].start;
        self->sides[i].end = self->sides[i].start + size;
    }
    self->index = 0;
    return self;
}
#pragma pop
#pragma optimize_for_size reset
extern intptr_t gFrameHeap;
void *FrameHeap_Init(FrameHeap *, s32);
extern u8 gMem2Heap[];
void *memset(void *, int, u32);
void DCStoreRange(intptr_t, s32);
void FrameHeap_Create(s32 arg0) {
    FrameHeap *result;
    if (gFrameHeap == 0) {
        result = Memory_New(sizeof(FrameHeap));
        if (result != 0) FrameHeap_Init(result, arg0);
    }
}

/* Writes the half used this frame back to memory and empties the other half for the next frame. */
void FrameHeap_Swap(void) {
    intptr_t mgr = gFrameHeap;
    intptr_t buf = mgr + ((FrameHeap *)mgr)->index * 0xC;
    DCStoreRange((intptr_t)((FrameHeap *)buf)->sides[0].start, (intptr_t)((FrameHeap *)buf)->sides[0].cur - (intptr_t)((FrameHeap *)buf)->sides[0].start);
    if (++((FrameHeap *)mgr)->index >= 2) {
        ((FrameHeap *)mgr)->index = 0;
    }
    buf = mgr + ((FrameHeap *)mgr)->index * 0xC;
    ((FrameHeap *)buf)->sides[0].cur = ((FrameHeap *)buf)->sides[0].start;
}

/* Memory that only lasts until the next FrameHeap_Swap of the same half; 0 when the half is full. */
uintptr_t FrameHeap_Alloc(s32 size) {
    intptr_t buf;
    uintptr_t ptr;
    uintptr_t end;

    if (size == 0) {
        return 0;
    }
    buf = gFrameHeap + ((FrameHeap *)gFrameHeap)->index * 0xC;
    ptr = (uintptr_t)((FrameHeap *)buf)->sides[0].cur;
    end = (ptr + size + 0x1F) & ~0x1F;
    if (end > (uintptr_t)((FrameHeap *)buf)->sides[0].end) {
        return 0;
    }
    ((FrameHeap *)buf)->sides[0].cur = (u8 *)end;
    return ptr;
}

s32 FrameHeap_Contains(uintptr_t addr) {
    intptr_t buf = gFrameHeap + ((FrameHeap *)gFrameHeap)->index * 0xC;
    if (addr >= (uintptr_t)((FrameHeap *)buf)->sides[0].start && addr < (uintptr_t)((FrameHeap *)buf)->sides[0].end) {
        return 1;
    }
    return 0;
}

intptr_t TaskStartMessage_Destroy(intptr_t arg0, int arg1) {
    if (arg0 != 0) {
        if (arg1 > 0) {
            Memory_Delete((void *)arg0);
        }
    }
    return arg0;
}

intptr_t TaskUpdateMessage_Destroy(intptr_t arg0, int arg1) {
    if (arg0 != 0) {
        if (arg1 > 0) {
            Memory_Delete((void *)arg0);
        }
    }
    return arg0;
}

void *TaskKillMessage_Destroy(void *arg0, s32 arg1) {
    if (arg0 != NULL) {
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

void *TaskKilledMessage_Destroy(void *arg0, s32 arg1) {
    if (arg0 != NULL) {
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}


#pragma function_align 4
#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset
#pragma function_align reset


#pragma function_align 4
#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset
#pragma function_align reset


intptr_t gFrameHeap;
