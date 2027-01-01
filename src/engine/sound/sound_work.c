/* Functions from 0x8002250C to 0x8002BA38, found by decomp-toolkit. */
#include "common.h"
#include "engine/sound/types.h"
#include "engine/sound/phrase_stream.h"
#include "engine/sound/sound_director.h"
#include "engine/sound/sound_engine.h"
#include "engine/sound/sound_sequence.h"
#include "engine/sound/sound_work.h"
#include "engine/sound/kss_stream.h"
#include "engine/sound/sound_heap.h"
#include "engine/model/shape.h"
/* Settings of the three voice streams (KssConfig); sound_director.c has its own copy. */
static const KssConfig lbl_80129F88 = { 0x4000, 4, 2, 1, 1 };
static const KssConfig streamConfig1 = { 0x4000, 2, 1, 1, 1 };
static const KssConfig streamConfig2 = { 0x4000, 4, 2, 1, 1 };
M2C_UNK fn_800379E4(M2C_UNK, M2C_UNK);

void *memset(void *, int, unsigned long);

#pragma cplusplus on
#pragma cplusplus reset

#pragma push
#pragma inline_depth(4)
#pragma function_align 4

#pragma function_align reset
#pragma pop

#pragma function_align 4

#pragma function_align reset

#pragma push
#pragma inline_depth(4)

#pragma pop

#pragma push
#pragma inline_depth(4)
#pragma fp_contract off

#pragma pop
#pragma push
#pragma inline_depth(4)
#pragma fp_contract off

#pragma pop

#pragma function_align 4

#pragma function_align reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma cplusplus on
#pragma use_lmw_stmw off
#pragma opt_unroll_loops off
#pragma opt_common_subs off
#pragma function_align 4

#pragma opt_unroll_loops reset
#pragma opt_common_subs reset
#pragma function_align reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma push
#pragma cplusplus on
#pragma inline_depth(4)
extern "C" {
}

#pragma cplusplus reset
#pragma pop

#pragma cplusplus reset

#pragma push
#pragma opt_propagation off
#pragma auto_inline off

#pragma pop
#pragma auto_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset
#pragma push
#pragma inline_depth(4)

#pragma pop

#pragma push
#pragma use_lmw_stmw on

#pragma pop

#pragma use_lmw_stmw on
#pragma inline_depth(0)

#pragma inline_depth(1024)
#pragma use_lmw_stmw reset

#pragma inline_depth(0)

#pragma inline_depth reset

#pragma use_lmw_stmw on
#pragma cplusplus on
extern "C" {

}
#pragma cplusplus reset
#pragma push
#pragma inline_depth(4)
#pragma auto_inline off

#pragma pop

#pragma push
#pragma inline_depth(4)
#pragma auto_inline off
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma pop
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
#pragma inline_depth(0)

#pragma push
#pragma use_lmw_stmw on
#pragma inline_depth(4)
#pragma opt_lifetimes off

#pragma pop

#pragma inline_depth reset
#pragma use_lmw_stmw reset
#pragma push
#pragma inline_depth(4)
#pragma use_lmw_stmw on
#pragma auto_inline off
M2C_UNK memcpy(u8 *, intptr_t, M2C_UNK);
#pragma cplusplus on
#pragma cplusplus reset
#pragma push
#pragma use_lmw_stmw on
#pragma inline_depth(4)
#pragma auto_inline off

#pragma pop

#pragma pop
extern u8 gSoundHeapBuffer[];
#pragma push
#pragma use_lmw_stmw on
#pragma function_align 4
#pragma inline_depth(4)

#pragma pop
#pragma cplusplus on
extern "C" {
extern u8 gSoundHeapBuffer[];
#pragma push
#pragma inline_depth(4)
#pragma function_align 4

#pragma pop
}
#pragma cplusplus reset

#pragma push
#pragma use_lmw_stmw off
#pragma inline_depth(4)
#pragma cplusplus on

#pragma cplusplus reset
#pragma pop
#pragma push
#pragma use_lmw_stmw on
#pragma inline_depth(4)

#pragma pop
#pragma push
#pragma inline_depth(4)
#pragma opt_common_subs off

#pragma pop

#pragma push
#pragma inline_depth(4)
#pragma opt_lifetimes off
#pragma use_lmw_stmw on

#pragma pop

#pragma optimize_for_size on
#pragma optimize_for_size on

#pragma optimize_for_size reset
#pragma push
#pragma use_lmw_stmw on
#pragma inline_depth(4)

#pragma pop

#pragma optimize_for_size reset

#pragma push
#pragma inline_depth(4)

#pragma pop
#pragma push
#pragma function_align 4

#pragma pop

#pragma optimization_level 1
#pragma scheduling off

#pragma scheduling reset
#pragma optimization_level reset

#pragma push
#pragma use_lmw_stmw on

#pragma pop

#pragma push
#pragma use_lmw_stmw on

#pragma pop

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

intptr_t SoundWork_GetBase(void) {
    extern intptr_t gSoundWorkBase;
    return gSoundWorkBase;
}


#pragma push
#pragma inline_depth(4)
static inline intptr_t takeWork(s32 size) {
    extern u32 gSoundWorkUsed;
    extern u32 gSoundWorkSize;
    extern intptr_t gSoundWorkBase;
    u32 start;
    u32 end;

    if (size == 0) {
        return 0;
    }
    start = gSoundWorkUsed;
    end = start + ((size + 0x3F) & ~0x3F);
    if (end > gSoundWorkSize) {
        return 0;
    }
    gSoundWorkUsed = end;
    return gSoundWorkBase + start;
}
#pragma push
#pragma inline_depth(4)
/* Takes the two work areas of the sound out of the big heap and begins to share out the first one. */
void SoundWork_Init(void) {
    extern u8 gMem2Heap[];
    extern u32 gSoundWorkUsed;
    extern u32 gSoundWorkSize;
    extern intptr_t gSoundWorkBase;
    extern intptr_t gSoundReadBuffer;
    extern intptr_t gSoundWaveMemory;

    gSoundWorkBase = (intptr_t)Heap_AllocFromTail(gMem2Heap, 0x100000, 0x40);
    gSoundWorkSize = 0x100000;
    gSoundWaveMemory = (intptr_t)Heap_AllocFromTail(gMem2Heap, 0x200000, 0x40);
    if (gSoundWorkBase != 0) {
        gSoundWorkUsed = 0;
        memset((void *)gSoundWorkBase, 0, gSoundWorkSize);
        gSoundReadBuffer = takeWork(0x800);
    }
}
#pragma pop
#pragma pop
intptr_t SoundWork_Alloc(s32 size) {
    extern u32 gSoundWorkUsed;
    extern u32 gSoundWorkSize;
    extern intptr_t gSoundWorkBase;
    u32 ptr;
    u32 end;

    if (size == 0) {
        return 0;
    }
    ptr = gSoundWorkUsed;
    end = ptr + ((size + 0x3F) & ~0x3F);
    if (end > gSoundWorkSize) {
        return 0;
    }
    gSoundWorkUsed = end;
    return gSoundWorkBase + ptr;
}


#pragma global_optimizer off
/* The space stays free: it is only a temporary place at the end of the work area. */
void *SoundWork_GetTail(u32 size) {
    extern u32 gSoundWorkUsed;
    extern u32 gSoundWorkSize;
    extern intptr_t gSoundWorkBase;
    u32 end = gSoundWorkSize;

    if (end - gSoundWorkUsed < size) {
        return NULL;
    }
    return (u8 *)gSoundWorkBase + end - size;
}
#pragma global_optimizer reset
intptr_t SoundWork_GetReadBuffer(void) {
    extern intptr_t gSoundReadBuffer;
    return gSoundReadBuffer;
}

intptr_t Sound_GetWaveMemory(void) {
    extern intptr_t gSoundWaveMemory;
    return gSoundWaveMemory;
}

#pragma push
#pragma cplusplus on
#pragma inline_depth(4)
extern u8 gSoundHeapBuffer[];
extern s32 gSoundHeapMemory;
extern SndHeapBlock *gSoundHeapFirst;
inline void *operator new(unsigned long, void *p) { return p; }
/* Not called here, but its static is part of the data of this file. */
static inline SndHeapBlock &head8002B2C8(void) {
    static SndHeapBlock head(gSoundHeapFirst, gSoundHeapFirst, 1, 20);
    return head;
}

#pragma cplusplus reset
#pragma pop
#pragma push
#pragma cplusplus on
#pragma inline_depth(4)
#pragma function_align 4

#pragma cplusplus reset
#pragma function_align reset
#pragma pop

#pragma push
#pragma cplusplus on
#pragma inline_depth(4)

#pragma cplusplus reset
#pragma pop

s32 gSoundHeapMemory;
u32 lbl_8031AD10;
intptr_t gSoundWaveMemory;
intptr_t gSoundReadBuffer;
intptr_t gSoundWorkBase;
u32 gSoundWorkSize;
u32 gSoundWorkUsed;
u32 gSoundHeap;
