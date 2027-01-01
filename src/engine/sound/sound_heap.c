/* Functions from 0x8002B2B4 to 0x8002BA38. */
#include "common.h"
#include "engine/sound/types.h"
#include "engine/sound/phrase_stream.h"
#include "engine/sound/sound_director.h"
#include "engine/sound/sound_engine.h"
#include "engine/sound/sound_sequence.h"
#include "engine/sound/sound_work.h"
#include "engine/sound/kss_stream.h"
void SoundHeap_InsertFree(MemBlock *);

void *memset(void *, int, unsigned long);

#pragma cplusplus on
extern "C" {
}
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

#pragma push
#pragma inline_depth(4)
#pragma push
#pragma inline_depth(4)

#pragma pop
#pragma pop

#pragma global_optimizer off

#pragma global_optimizer reset

void SoundHeap_Destroy(s32 arg0) {
    extern s32 gSoundHeapMemory;
    if (arg0 != 0) {
        gSoundHeapMemory = 0;
    }
}
#pragma push
#pragma cplusplus on
#pragma inline_depth(4)
extern "C" {
u32 gSoundHeapDestroyNode[3];         /* the heap in the list of objects to destroy */
/* The memory of the sound: SoundHeap_Init clears it and shares it out in blocks. */
u8 gSoundHeapBuffer[0x5003F];
extern s32 gSoundHeapMemory;
intptr_t gSoundHeapFirst;
}
inline void *operator new(unsigned long, void *p) { return p; }
inline SndHeapBlock &head8002B2C8(void) {
    static SndHeapBlock head((SndHeapBlock *)gSoundHeapFirst, (SndHeapBlock *)gSoundHeapFirst, 1, 20);
    return head;
}
extern "C" void SoundHeap_Init(void) {
    gSoundHeapMemory = (intptr_t)gSoundHeapBuffer;
    memset((void *)gSoundHeapMemory, 0, 0x5003F);
    gSoundHeapFirst = ((u32)gSoundHeapMemory + 0x3F) & ~0x3F;
    new ((void *)gSoundHeapFirst) SndHeapBlock(&head8002B2C8(), &head8002B2C8(), 0, 0x50000);
    new (&head8002B2C8()) SndHeapBlock((SndHeapBlock *)gSoundHeapFirst, (SndHeapBlock *)gSoundHeapFirst, 1, 20);
}
#pragma cplusplus reset
#pragma pop
#pragma push
#pragma cplusplus on
#pragma inline_depth(4)
#pragma function_align 4
extern "C" void *SoundHeap_Alloc(u32 size) {
    SndHeapBlock &head = head8002B2C8();
    SndHeapBlock *b;
    u32 need;

    size = (size + 0x3F) & ~0x3F;
    need = size + 0x40;
    for (b = head.next; b != &head8002B2C8(); b = b->next) {
        if (b->used == 0) {
            if (b->size == need) {
                b->used = 1;
                b->unlink();
                return (u8 *)b + 0x40;
            } else if (b->size > need) {
                u32 rest = b->size - need;
                if (rest <= 0x40) {
                    b->used = 1;
                    b->unlink();
                    return (u8 *)b + 0x40;
                } else {
                    SndHeapBlock *n = new ((u8 *)b + need) SndHeapBlock(b->next, b, 0, rest);
                    b->next->prev = n;
                    b->next = n;
                    b->used = 1;
                    b->size = need;
                    b->unlink();
                    return (u8 *)b + 0x40;
                }
            }
        }
    }
    return NULL;
}
#pragma cplusplus reset
#pragma function_align reset
#pragma pop

void SoundHeap_Free(void *arg0) {
    MemBlock *block;
    if (arg0 != NULL) {
        block = (MemBlock *)arg0 - 1;
        block->used = 0;
        SoundHeap_InsertFree(block);
        if (block->used == 0) {
            if ((u8 *)block == (u8 *)block->prev + block->prev->size) {
                block->prev->next = block->next;
                block->next->prev = block->prev;
                block->prev->size += block->size;
                block->magic = 0;
                block = block->prev;
            }
            if ((u8 *)block->next == (u8 *)block + block->size) {
                block->next->next->prev = block;
                block->size += block->next->size;
                block->next->magic = 0;
                block->next = block->next->next;
            }
        }
    }
}
#pragma push
#pragma cplusplus on
#pragma inline_depth(4)
/* Puts a free block back in the list of the heap, which is kept in the order of the addresses. */
extern "C" void SoundHeap_InsertFree(MemBlock *block) {
    SndHeapBlock *b = (SndHeapBlock *)block;
    SndHeapBlock *p;

    if (b < head8002B2C8().next) {
        b->next = head8002B2C8().next;
        b->prev = &head8002B2C8();
        head8002B2C8().next->prev = b;
        head8002B2C8().next = b;
        return;
    }
    if (head8002B2C8().prev < b) {
        b->next = &head8002B2C8();
        b->prev = head8002B2C8().prev;
        head8002B2C8().prev->next = b;
        head8002B2C8().prev = b;
        return;
    }
    for (p = head8002B2C8().next; p != &head8002B2C8(); p = p->next) {
        if (b < p) {
            b->next = p;
            b->prev = p->prev;
            p->prev->next = b;
            p->prev = b;
            return;
        }
    }
}
#pragma cplusplus reset
#pragma pop
