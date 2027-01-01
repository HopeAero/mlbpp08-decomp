/* Functions from 0x8002250C to 0x8002BA38, found by decomp-toolkit. */
#include "common.h"
#include "engine/sound/types.h"
#include "engine/sound/phrase_stream.h"
#include "engine/sound/sound_director.h"
#include "engine/sound/sound_engine.h"
#include "engine/sound/sound_sequence.h"
#include "engine/sound/sound_work.h"
#include "engine/sound/kss_stream.h"
static const u8 lbl_80129F88[20] = { 0, 0, 64, 0, 0, 0, 0, 4, 0, 0, 0, 2, 0, 0, 0, 1, 0, 0, 0, 1 };
static const u8 streamConfig1[20] = { 0, 0, 64, 0, 0, 0, 0, 2, 0, 0, 0, 1, 0, 0, 0, 1, 0, 0, 0, 1 };
static const u8 streamConfig2[20] = { 0, 0, 64, 0, 0, 0, 0, 4, 0, 0, 0, 2, 0, 0, 0, 1, 0, 0, 0, 1 };
M2C_UNK fn_800379E4(M2C_UNK, M2C_UNK);
extern s32 lbl_8031AC98;
extern s32 lbl_8031ACA0;
/* Header of a heap block; the user's memory starts 0x40 bytes after it. */
void SoundHeap_InsertFree(MemBlock *);

void *memset(void *, int, unsigned long);

extern s32 lbl_8031ACDC;



#pragma cplusplus on
extern "C" {
extern Unk80236930 lbl_80236930[55];
extern s32 lbl_8023FD00[26];
extern Unk802407E8 lbl_802407E8[16];
extern u8 lbl_802418A8[12];
extern u8 lbl_80242878[16];
}
#pragma cplusplus reset

extern u8 gSoundLevels[28];

typedef struct Vec4A8002 {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec4A8002;

extern UnkListNode *gDrawListBuckets;
extern UnkListNode *lbl_8031ABE0;
extern s32 gDrawListBucketCount;
extern s32 lbl_8031ABEC;
extern UnkListNode lbl_80236750[32];

extern void (*lbl_802366D0[32])(void *);
extern s32 lbl_8031ABE8;
extern UnkListNode *lbl_8031ABDC;
#pragma push
#pragma inline_depth(4)
#pragma function_align 4

#pragma function_align reset
#pragma pop

extern UnkListNode *lbl_8031ABDC;
extern s32 lbl_8031ABE8;
#pragma function_align 4

#pragma function_align reset

extern void (*lbl_802366D0[32])(void *);
extern s32 gDrawListBucketCount;
extern s32 lbl_8031ABEC;
extern UnkListNode lbl_80236750[32];
#pragma push
#pragma inline_depth(4)

#pragma pop

#pragma push
#pragma inline_depth(4)
#pragma fp_contract off
extern void (*lbl_802366D0[32])(void *);
extern s32 gDrawListBucketCount;
extern s32 lbl_8031ABEC;
extern UnkListNode lbl_80236750[32];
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
extern const f32 lbl_8031BC74;
#pragma cplusplus reset
#pragma pop

extern const f32 lbl_8031BC74;

#pragma cplusplus reset

/* A textured quad: one vertex per corner. */

#pragma push
#pragma opt_propagation off
extern u8 lbl_8014EC80[];
int printf(const char *, ...);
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
extern volatile s32 lbl_8031ACC4;
/* One of the 55 channels; only what is prepared here. */
/* Clears every table of the sound engine and starts its two threads: the worker and the 5 ms timer. */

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

#define orders80028290 ((SndFadeOrder80028290 *)lbl_802418A8)
#pragma push
#pragma use_lmw_stmw on
#pragma inline_depth(4)
#pragma opt_lifetimes off
/* Takes the volume and pitch changes out of their queue and starts them on every channel that plays the sound. */

#pragma pop

#pragma inline_depth reset
#pragma use_lmw_stmw reset
#pragma push
#pragma inline_depth(4)
#pragma use_lmw_stmw on
#pragma auto_inline off
M2C_UNK memcpy(u8 *, s32, M2C_UNK);
#pragma cplusplus on
struct SndRequest80028DAC;
#pragma cplusplus reset
struct Req8002873C;
#pragma push
#pragma use_lmw_stmw on
#pragma inline_depth(4)
#pragma auto_inline off
/* Carries out one request, by the class of its sound: voice, command, effect, music piece or stream. */

#pragma pop

#pragma pop
extern u8 gSoundHeapBuffer[];
#pragma push
#pragma use_lmw_stmw on
#pragma function_align 4
#pragma inline_depth(4)
/* Starts a sound of one of the 180 groups: 0 when it starts, 1 when it cannot, 3 when it is left waiting. */

#pragma pop
#pragma cplusplus on
extern "C" {
extern u8 gSoundHeapBuffer[];
/* A distance or a speed; copied as a number. */
class SndReal80028DAC {
public:
    f32 value;
    SndReal80028DAC() {}
    SndReal80028DAC &operator=(const SndReal80028DAC &o) { value = o.value; return *this; }
};
/* Movement of a sound in space, as the game asks for it. */
struct SndMotion80028DAC {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    SndReal80028DAC unk14;
    SndReal80028DAC unk18;
    s32 unk1C;
};
struct SndRequest80028DAC {
    s32 id;
    s16 volume;
    s16 pan;
    s16 pitch;
    s16 unkA;
    u32 options;
    u8 unk10[8];
    SndMotion80028DAC motion;
    s32 fade;
    s32 fadeStep;
    u16 unk40;
    s16 unk42;
    s16 unk44;
    s16 unk46;
    s16 unk48;
    s16 unk4A;
    s32 parent;
    s32 unk50;
    s32 unk54;
    s32 unk58;
    s32 channel;
    u32 flags;
};
#pragma push
#pragma inline_depth(4)
#pragma function_align 4
/* Fills in the channels of a sound that starts, one for each of its tracks. */

#pragma pop
}
#pragma cplusplus reset

#pragma push
#pragma use_lmw_stmw off
#pragma inline_depth(4)
#pragma cplusplus on
class F800290C8 { public: f32 v; F800290C8() {} F800290C8 &operator=(const F800290C8 &o) { v = o.v; return *this; } };

#pragma cplusplus reset
#pragma pop
/* One of the 55 channels: what matters here is what it plays and how important it is. */
#pragma push
#pragma use_lmw_stmw on
#pragma inline_depth(4)
/* Chooses the channels for a sound between `first` and `last`: free ones or, if there are none, the least important. */

#pragma pop
/* Written by the thread of the game and read by the thread of the sound. */
extern volatile s32 lbl_8031ACC4;
#pragma push
#pragma inline_depth(4)
#pragma opt_common_subs off
/* Leaves an order in the queue of the sound thread; with bit 30 set, one that moves or changes a sound. */

#pragma pop

#pragma push
#pragma inline_depth(4)
#pragma opt_lifetimes off
#pragma use_lmw_stmw on
extern const u8 lbl_801548C4[128];
extern s32 lbl_8031AC90;
#pragma pop

#pragma optimize_for_size on
#pragma optimize_for_size on

#pragma optimize_for_size reset
/* What to say in one situation: a run of phrases and how to choose one. */
extern SndSpeech80029E58 lbl_8020C388[];
#define speech80029E58 (*(SndSpeech80029E58 *)lbl_80242878)
#pragma push
#pragma use_lmw_stmw on
#pragma inline_depth(4)
/* Decides if a phrase may be said now: 1 when it may, 0 when the commentator is busy. */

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
/* Takes the two work areas of the sound out of the big heap and begins to share out the first one. */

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
extern u8 gSoundHeapBuffer[];
extern s32 gSoundHeapMemory;
extern s32 gSoundHeapFirst;
inline void *operator new(unsigned long, void *p) { return p; }
static inline Blk8002B2C8 &head8002B2C8(void) {
    static Blk8002B2C8 head((Blk8002B2C8 *)gSoundHeapFirst, (Blk8002B2C8 *)gSoundHeapFirst, 1, 20);
    return head;
}
s32 gSoundHeapFirst;

extern "C" void SoundHeap_Init(void) {
    gSoundHeapMemory = (s32)gSoundHeapBuffer;
    memset((void *)gSoundHeapMemory, 0, 0x5003F);
    gSoundHeapFirst = ((u32)gSoundHeapMemory + 0x3F) & ~0x3F;
    new ((void *)gSoundHeapFirst) Blk8002B2C8(&head8002B2C8(), &head8002B2C8(), 0, 0x50000);
    new (&head8002B2C8()) Blk8002B2C8((Blk8002B2C8 *)gSoundHeapFirst, (Blk8002B2C8 *)gSoundHeapFirst, 1, 20);
}
#pragma cplusplus reset
#pragma pop
#pragma push
#pragma cplusplus on
#pragma inline_depth(4)
#pragma function_align 4
extern "C" void *SoundHeap_Alloc(u32 size) {
    Blk8002B2C8 &head = head8002B2C8();
    Blk8002B2C8 *b;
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
                    Blk8002B2C8 *n = new ((u8 *)b + need) Blk8002B2C8(b->next, b, 0, rest);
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
    Blk8002B2C8 *b = (Blk8002B2C8 *)block;
    Blk8002B2C8 *p;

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
/* The memory of the sound: SoundHeap_Init clears it and shares it out in blocks. */
u8 gSoundHeapBuffer[0x5003F];
