/* Functions from 0x8002250C to 0x8002BA38, found by decomp-toolkit. */
#include "common.h"
s32 fn_80026238(s32 *arg0);
static const u8 lbl_80129F88[20] = { 0, 0, 64, 0, 0, 0, 0, 4, 0, 0, 0, 2, 0, 0, 0, 1, 0, 0, 0, 1 };
static const u8 streamConfig1[20] = { 0, 0, 64, 0, 0, 0, 0, 2, 0, 0, 0, 1, 0, 0, 0, 1, 0, 0, 0, 1 };
static const u8 streamConfig2[20] = { 0, 0, 64, 0, 0, 0, 0, 4, 0, 0, 0, 2, 0, 0, 0, 1, 0, 0, 0, 1 };
M2C_UNK fn_800379E4(M2C_UNK, M2C_UNK);
extern s32 lbl_8031AC98;
extern s32 lbl_8031ACA0;
typedef struct Unk802407E8 {
    u32 unk0;
    s16 unk4;
    s16 unk6;
    s16 unk8;
    u8 unkA[2];
    u32 unkC;
    u8 unk10[0x28];
} Unk802407E8;
/* Header of a heap block; the user's memory starts 0x40 bytes after it. */
typedef struct MemBlock {
    struct MemBlock *next;
    struct MemBlock *prev;
    s32 used;
    u32 size;
    u32 magic;
    u8 pad14[0x2C];
} MemBlock;
void SoundHeap_InsertFree(MemBlock *);
void SoundEngine_RunChanges(void);
s32 PhraseStream_IsAnyPlaying(void);

s32 PhraseStream_IsPhraseFadingOut(s32);

typedef struct Unk800283FCPacket {
    s32 unk0;
    s16 unk4;
    s16 unk6;
    s16 unk8;
    s16 unkA;
    s32 unkC;
    u8 unk10[0x24];
    s32 unk34;
    u8 unk38[0x14];
    s32 unk4C;
    u8 unk50[0x14];
} Unk800283FCPacket;
void *memset(void *, int, unsigned long);
void SoundEngine_RunRequest(s32, Unk800283FCPacket *);
s32 SoundEngine_GetSoundType(s32);

s32 PhraseStream_FindCurrentPhrase(void);

extern s32 lbl_8031ACDC;

typedef struct Unk8023FD68 {
    s32 unk0;
    s16 unk4;
    s16 unk6;
    s16 unk8;
    s16 unkA;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
    s32 unk24;
    s32 unk28;
    s32 unk2C;
    s32 unk30;
    s32 unk34;
} Unk8023FD68;

typedef struct Unk80236930 {
    u8 unk0[4];
    u16 unk4;
    u8 unk6[2];
    s32 unk8;
    u8 unkC[6];
    s16 unk12;
    u8 unk14[2];
    s16 unk16;
    u8 unk18[0x14];
    s32 unk2C;
    u8 unk30[0xF8];
    s32 unk128;
    s32 unk12C;
    u8 unk130[0x8C];
    s32 unk1BC;
    u8 unk1C0[0x24];
    s32 unk1E4;
    s32 unk1E8;
    s32 unk1EC;
    s32 unk1F0;
    s32 unk1F4;
    f32 unk1F8;
    f32 unk1FC;
    u32 unk200;
    u8 unk204[0x50];
} Unk80236930;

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

typedef struct UnkListNode {
    struct UnkListNode *next;
    void *unk4;
} UnkListNode;
extern UnkListNode *gDrawListBuckets;
extern UnkListNode *lbl_8031ABE0;
extern s32 gDrawListBucketCount;
extern s32 lbl_8031ABEC;
extern UnkListNode lbl_80236750[32];

extern void (*lbl_802366D0[32])(void *);
extern s32 lbl_8031ABE8;
extern UnkListNode *lbl_8031ABDC;
static inline void clear80022518(void) {
    s32 n;
    UnkListNode *p;

    memset(gDrawListBuckets, 0, gDrawListBucketCount * sizeof(UnkListNode));
    for (n = lbl_8031ABE8, p = lbl_8031ABDC; n != 0; n--, p++) {
        p->unk4 = NULL;
        p->next = p + 1;
    }
    p[-1].next = NULL;
}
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
static inline void insert800228B0(void *obj, UnkListNode *pos) {
    UnkListNode *node;
    UnkListNode *e;
    UnkListNode *after;

    node = lbl_8031ABE0;
    if (node != NULL) {
        lbl_8031ABE0 = node->next;
        node->unk4 = obj;
        e = &lbl_80236750[lbl_8031ABEC];
        e->next = node;
        e->unk4 = pos;
        after = pos->next;
        if (after->unk4 == pos) {
            after->unk4 = node;
        }
        node->next = pos->next;
        pos->next = node;
    }
}
static inline void call800228B0(s32 i, void *obj) {
    lbl_802366D0[i](obj);
}
static inline UnkListNode *entry800228B0(s32 i) {
    if ((u16)i >= 32) {
        return NULL;
    }
    return (UnkListNode *)lbl_80236750[i].unk4;
}
static inline UnkListNode *next800228B0(s32 i) {
    if ((u16)i >= 32) {
        return NULL;
    }
    return lbl_80236750[i].next;
}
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
static inline void insert_80022B98(void *obj, UnkListNode *pos) {
    UnkListNode *node;
    UnkListNode *e;
    UnkListNode *after;

    node = lbl_8031ABE0;
    if (node != NULL) {
        lbl_8031ABE0 = node->next;
        node->unk4 = obj;
        e = &lbl_80236750[lbl_8031ABEC];
        e->next = node;
        e->unk4 = pos;
        after = pos->next;
        if (after->unk4 == pos) {
            after->unk4 = node;
        }
        node->next = pos->next;
        pos->next = node;
    }
}
static inline void call_80022B98(s32 i, void *obj) {
    lbl_802366D0[i](obj);
}
static inline UnkListNode *entry_80022B98(s32 i) {
    if ((u16)i >= 32) {
        return NULL;
    }
    return (UnkListNode *)lbl_80236750[i].unk4;
}
static inline UnkListNode *next_80022B98(s32 i) {
    if ((u16)i >= 32) {
        return NULL;
    }
    return lbl_80236750[i].next;
}

#pragma pop
#pragma push
#pragma inline_depth(4)
#pragma fp_contract off
static inline void insert_80022D64(void *obj, UnkListNode *pos) {
    UnkListNode *node;
    UnkListNode *e;
    UnkListNode *after;

    node = lbl_8031ABE0;
    if (node != NULL) {
        lbl_8031ABE0 = node->next;
        node->unk4 = obj;
        e = &lbl_80236750[lbl_8031ABEC];
        e->next = node;
        e->unk4 = pos;
        after = pos->next;
        if (after->unk4 == pos) {
            after->unk4 = node;
        }
        node->next = pos->next;
        pos->next = node;
    }
}
static inline UnkListNode *entry_80022D64(s32 i) {
    if ((u16)i >= 32) {
        return NULL;
    }
    return (UnkListNode *)lbl_80236750[i].unk4;
}
static inline UnkListNode *next_80022D64(s32 i) {
    if ((u16)i >= 32) {
        return NULL;
    }
    return lbl_80236750[i].next;
}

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
static inline void Set800234C0(f32 *v, f32 x, f32 y, f32 z, f32 w) {
    v[0] = x;
    v[1] = y;
    v[2] = z;
    v[3] = w;
}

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
static inline f32 *setVec8002370C(f32 *v, const f32 &x, const f32 &y, const f32 &z, const f32 &w) {
    v[0] = x; v[1] = y; v[2] = z; v[3] = w;
    return v;
}
static inline void setPos8002370C(f32 *v, const f32 &x, const f32 &y, const f32 &z) {
    v[0] = x;
    v[1] = y;
    v[2] = z;
}
static inline void setUv8002370C(f32 *v, f32 s, f32 t) {
    v[12] = s;
    v[13] = t;
}

#pragma cplusplus reset
#pragma pop

extern const f32 lbl_8031BC74;

#pragma cplusplus reset

/* A textured quad: one vertex per corner. */
typedef struct Quad80023C10 {
    u8 pad0[0x20];
    f32 vertices[4][16];
} Quad80023C10;

static inline f32 *Vec4_SetPoint(f32 *v, f32 x, f32 y, f32 z) {
    v[0] = x;
    v[1] = y;
    v[2] = z;
    v[3] = lbl_8031BC74;
    return v;
}

#pragma push
#pragma opt_propagation off
extern u8 lbl_8014EC80[];
int printf(const char *, ...);
static inline s32 getRate80024414(s32 kind) {
    u8 *data = lbl_8014EC80;
    u32 level = 0;
    switch (kind) {
    case 0:
        level = ((u32 *)gSoundLevels)[1];
        break;
    case 1:
        level = ((u32 *)gSoundLevels)[0];
        break;
    case 2:
        level = ((u32 *)gSoundLevels)[2];
        break;
    case 4:
        level = ((u32 *)gSoundLevels)[4];
        break;
    case 3:
        level = ((u32 *)gSoundLevels)[3];
        break;
    }
    if ((u32)kind > 5) {
        printf((const char *)data + 0x4AA8, kind);
        return -1;
    }
    if (level > 4) {
        printf((const char *)data + 0x4ADC, level);
        return -1;
    }
    {
        s32 row = kind * 8;
        u8 *t = data + 0x4A18;
        return *(u16 *)(t + row + level * 2);
    }
}
#pragma auto_inline off

#pragma pop
#pragma auto_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset
#pragma push
#pragma inline_depth(4)
static inline s32 allowed80024618(void) {
    s32 state = PhraseStream_FindCurrentPhrase();
    if ((u32)(state - 0x3C3B) <= 3 || state == 0x3C14 || state == 0x3C03 || state == 0x3C06 || state == 0x3C2C) {
        return 0;
    }
    return 1;
}

#pragma pop

static inline s32 getFrameCounter(void) { return lbl_8031ACA0; }
void SoundEngine_PostOrder(s32, s32, s32, s32);
#pragma push
#pragma use_lmw_stmw on

#pragma pop

#pragma use_lmw_stmw on
#pragma inline_depth(0)

#pragma inline_depth(1024)
#pragma use_lmw_stmw reset

s32 fn_80026238(s32 *arg0);

s32 Sound_GetChannelOwner(void *);

#pragma inline_depth(0)

#pragma inline_depth reset

#pragma use_lmw_stmw on
static inline s32 findChannel80027A54(void) {
    s32 i;

    for (i = 0; i < 55; i++) {
        Unk80236930 *p = &lbl_80236930[i];
        if (Sound_GetChannelOwner(p) == 0 && p->unk8 != 0 && (p->unk2C & 4)) {
            return p->unk8;
        }
    }
    return 0;
}
static inline void push80027A54(s32 id, s32 a, s32 b, s32 c) {
    s32 queueCount;
    queueCount = lbl_8031AC98;
    if (queueCount < 16) {
        lbl_8031AC98 = queueCount + 1;
        ((Unk802407E8 *)lbl_802407E8)[queueCount].unk0 = id & 0xFFFFFF;
        ((Unk802407E8 *)lbl_802407E8)[queueCount].unk4 = a;
        ((Unk802407E8 *)lbl_802407E8)[queueCount].unk6 = b;
        ((Unk802407E8 *)lbl_802407E8)[queueCount].unk8 = c;
        ((Unk802407E8 *)lbl_802407E8)[queueCount].unkC = id & 0xFF000000;
    }
}
#pragma cplusplus on
extern "C" {
extern volatile s32 lbl_8031ACC4;
/* One of the 55 channels; only what is prepared here. */
typedef struct SndChannel80027588 {
    s32 magic;
    u16 index;
    u8 unk6[0x24A];
    u32 magicEnd;
} SndChannel80027588;
/* Clears every table of the sound engine and starts its two threads: the worker and the 5 ms timer. */
void SoundEngine_Init(void);

}
#pragma cplusplus reset
static inline s32 findChannel8002790C(void) {
    s32 i;

    for (i = 0; i < 55; i++) {
        Unk80236930 *p = &lbl_80236930[i];
        if (Sound_GetChannelOwner(p) == 0 && p->unk8 != 0 && (p->unk2C & 4)) {
            return p->unk8;
        }
    }
    return 0;
}
static inline void push8002790C(s32 id, s32 a, s32 b, s32 c) {
    s32 queueCount;
    queueCount = lbl_8031AC98;
    if (queueCount < 16) {
        lbl_8031AC98 = queueCount + 1;
        lbl_802407E8[queueCount].unk0 = id & 0xFFFFFF;
        lbl_802407E8[queueCount].unk4 = a;
        lbl_802407E8[queueCount].unk6 = b;
        lbl_802407E8[queueCount].unk8 = c;
        lbl_802407E8[queueCount].unkC = id & 0xFF000000;
    }
}
/* Starts the jingle that waits, once no other sound of its class plays. */
static inline void startPending8002790C(void) {
    if (lbl_8023FD00[0] == 0) {
        return;
    }
    if ((u32)(SoundEngine_GetSoundType(lbl_8023FD00[0]) - 4) <= 1) {
        if (findChannel8002790C() != 0) {
            return;
        }
        if (PhraseStream_IsAnyPlaying() != 0) {
            s32 id = PhraseStream_FindCurrentPhrase();
            if (PhraseStream_IsPhraseFadingOut((u16)id) == 0) {
                push8002790C(id | 0x80000000, 0, 0, 0);
            }
            return;
        }
    }
    SoundEngine_RunRequest(5, (Unk800283FCPacket *)lbl_8023FD00);
    memset(lbl_8023FD00, 0, 0x64);
}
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

typedef struct SndFadeOrder80028290 {
    s32 id;
    u16 kind;
    s16 target;
    s16 time;
    u16 unkA;
} SndFadeOrder80028290;
#define orders80028290 ((SndFadeOrder80028290 *)lbl_802418A8)
static inline s32 next80028290(void) {
    s32 index = ++lbl_8031ACDC;
    if (index >= 1) {
        index -= 1;
        lbl_8031ACDC = index;
    }
    return index;
}
#pragma push
#pragma use_lmw_stmw on
#pragma inline_depth(4)
#pragma opt_lifetimes off
/* Takes the volume and pitch changes out of their queue and starts them on every channel that plays the sound. */
void SoundEngine_RunChanges(void);

#pragma pop

#pragma inline_depth reset
#pragma use_lmw_stmw reset
#pragma push
#pragma inline_depth(4)
#pragma use_lmw_stmw on
#pragma auto_inline off
typedef struct Req8002873C {
    s32 id;
    u8 unk4[0x58];
    s32 voice;
    u32 flags;
} Req8002873C;
M2C_UNK memcpy(u8 *, s32, M2C_UNK);
s32 SoundEngine_RunCommand(s32, u16, s32);
#pragma cplusplus on
struct SndRequest80028DAC;
struct SndRecord80028DAC;
extern "C" void SoundEngine_FillChannels(SndRequest80028DAC *, SndRecord80028DAC *, s32);
#pragma cplusplus reset
s32 SoundEngine_PickChannels(s32, s32, s32, u32, s32, s32);
static inline s32 findChannel8002873C(void) {
    s32 i;

    for (i = 0; i < 55; i++) {
        Unk80236930 *p = &lbl_80236930[i];
        if (Sound_GetChannelOwner(p) == 0 && p->unk8 != 0 && (p->unk2C & 4)) {
            return p->unk8;
        }
    }
    return 0;
}
static inline s32 stream8002873C(Req8002873C *req, u32 flags) {
//D{
    u32 kind;
    s32 found;
    s32 playing;
//D}
    found = findChannel8002873C();
    playing = PhraseStream_IsAnyPlaying();
    if ((found == 0 && playing == 0) || (flags & 3) == 0) {
        return 1;
    }
    if (((s32 (*)(Req8002873C *, s32))fn_80026238)(req, found) == 0) {
        return 1;
    }
    memcpy((u8 *)lbl_8023FD00, (s32)req, 100);
    ((void (*)(u16, s32, u16))SoundEngine_RunCommand)((flags & 3) + 0x406, 0, 0x8000);
    return 0;
}
void KssStream_QueuePhrase(M2C_UNK, M2C_UNK);
s32 SoundEngine_StartGroupSound(void *);
struct Req8002873C;
static inline s32 findChannel800283FC(void) {
    s32 i;

    for (i = 0; i < 55; i++) {
        Unk80236930 *p = &lbl_80236930[i];
        if (Sound_GetChannelOwner(p) == 0 && p->unk8 != 0 && (p->unk2C & 4)) {
            return p->unk8;
        }
    }
    return 0;
}
static inline s32 hold800283FC(Unk800283FCPacket *req, u32 flags) {
    s32 found;
    s32 playing;

    found = findChannel800283FC();
    playing = PhraseStream_IsAnyPlaying();
    if ((found == 0 && playing == 0) || (flags & 3) == 0) {
        return 1;
    }
    if (((s32 (*)(Unk800283FCPacket *, s32))fn_80026238)(req, found) == 0) {
        return 1;
    }
    memcpy((u8 *)lbl_8023FD00, (s32)req, 100);
    ((void (*)(u16, s32, u16))SoundEngine_RunCommand)((flags & 3) + 0x406, 0, 0x8000);
    return 0;
}
static inline s32 fadeTime800283FC(Unk800283FCPacket *req) {
    s32 time = 800;
    if (req->unk4 != 0) {
        time = req->unk4;
    }
    return time;
}
#pragma push
#pragma use_lmw_stmw on
#pragma inline_depth(4)
#pragma auto_inline off
/* Carries out one request, by the class of its sound: voice, command, effect, music piece or stream. */
void SoundEngine_RunRequest(s32 source, Unk800283FCPacket *req);

#pragma pop

#pragma pop
typedef struct SndRequest80028914 {
    s32 id;
    u8 unk4[0x58];
    s32 channel;
    u32 flags;
} SndRequest80028914;
extern u8 gSoundHeapBuffer[];
static inline s32 findChannel80028914(void) {
    s32 i;

    for (i = 0; i < 55; i++) {
        Unk80236930 *p = &lbl_80236930[i];
        if (Sound_GetChannelOwner(p) == 0 && p->unk8 != 0 && (p->unk2C & 4)) {
            return p->unk8;
        }
    }
    return 0;
}
static inline s32 hold80028914(SndRequest80028914 *req, u32 flags) {
    s32 found;
    s32 playing;

    found = findChannel80028914();
    playing = PhraseStream_IsAnyPlaying();
    if ((found == 0 && playing == 0) || (flags & 3) == 0) {
        return 1;
    }
    if (((s32 (*)(SndRequest80028914 *, s32))fn_80026238)(req, found) == 0) {
        return 1;
    }
    memcpy((u8 *)lbl_8023FD00, (s32)req, 100);
    ((void (*)(u16, s32, u16))SoundEngine_RunCommand)((flags & 3) + 0x406, 0, 0x8000);
    return 0;
}
/* The first of a run of channels that play the sound, or -1. */
static inline s32 findPlaying80028914(s32 id, s32 count) {
    s32 i;
    s32 found = 0;

    for (i = 0; i < 47; i++) {
        Unk80236930 *p = &lbl_80236930[i];
        if (Sound_GetChannelOwner(p) != 0 || p->unk8 != id) {
            found = 0;
        } else {
            found++;
            if (found >= count) {
                return i;
            }
        }
    }
    return -1;
}
#pragma push
#pragma use_lmw_stmw on
#pragma function_align 4
#pragma inline_depth(4)
/* Starts a sound of one of the 180 groups: 0 when it starts, 1 when it cannot, 3 when it is left waiting. */
s32 SoundEngine_StartGroupSound(void *arg0);

#pragma pop
#pragma cplusplus on
extern "C" {
s32 SoundWork_GetBase(void);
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
struct SndRecord80028DAC {
    u8 priority;
    u8 unk1;
    u8 first;
    u8 last;
    u8 count;
    u8 unk5[3];
    u32 flags;
    s32 *tracks;
};
static inline s32 isWrong80028DAC(s32 *data) {
    u32 start;
    u32 end;

    if (data == NULL) {
        return 1;
    }
    start = (u32)gSoundHeapBuffer;
    end = start + 0x50040;
    if (start > (u32)data || end < (u32)data) {
        start = SoundWork_GetBase();
        end = start + 0x100000;
        if (start > (u32)data || end < (u32)data) {
            return 1;
        }
    }
    return 0;
}
static inline u32 flags80028DAC(SndRequest80028DAC *req) {
    return req->flags;
}
#pragma push
#pragma inline_depth(4)
#pragma function_align 4
/* Fills in the channels of a sound that starts, one for each of its tracks. */
void SoundEngine_FillChannels(SndRequest80028DAC *req, SndRecord80028DAC *records, s32 index);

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
typedef struct SndChannel8002920C {
    u8 unk0[8];
    s32 id;
    u8 unkC[6];
    u16 priority;
    u8 unk14[0x220];
    s32 unk234;
    u8 unk238[0x1C];
} SndChannel8002920C;
/* First channel of a run of `count` that already plays the sound, or -1. */
static inline s32 findRun8002920C(s32 id, s32 first, s32 size, s32 count) {
    SndChannel8002920C *p;
    s32 i;
    s32 channel;
    s32 run = 0;

    for (i = 0; i < size; i++) {
        p = &((SndChannel8002920C *)lbl_80236930)[ first + i ];
        if (Sound_GetChannelOwner(p) != 0 || p->id != id) {
            run = 0;
        } else {
            run++;
            if (run >= count) {
                return first + i - (count - 1);
            }
        }
    }
    return -1;
}
#pragma push
#pragma use_lmw_stmw on
#pragma inline_depth(4)
/* Chooses the channels for a sound between `first` and `last`: free ones or, if there are none, the least important. */
s32 SoundEngine_PickChannels(s32 id, s32 first, s32 last, u32 flags, s32 priority, s32 count);

#pragma pop
/* Written by the thread of the game and read by the thread of the sound. */
extern volatile s32 lbl_8031ACC4;
static inline s32 reserve800295CC(Unk8023FD68 *q, s32 at) {
    s32 n = lbl_8031ACC4++;
    q[at].unkC = 0x5A5A;
    return n;
}
#pragma push
#pragma inline_depth(4)
#pragma opt_common_subs off
/* Leaves an order in the queue of the sound thread; with bit 30 set, one that moves or changes a sound. */
void SoundEngine_PostOrder(s32 id, s32 a, s32 b, s32 c);

#pragma pop

#pragma push
#pragma inline_depth(4)
#pragma opt_lifetimes off
#pragma use_lmw_stmw on
extern const u8 lbl_801548C4[128];
extern s32 lbl_8031AC90;
static inline s32 random80029868(void) {
    s32 seed = lbl_8031AC90;
    s32 i = seed & 0x7F;
    s32 r;
    lbl_8031AC90 = ++seed;
    return ((u32)getFrameCounter() >> 1) + ((lbl_801548C4[i] << 8) + lbl_801548C4[(i + 1) & 0x7F] + (seed >> 7));
}

#pragma pop

#pragma optimize_for_size on
#pragma optimize_for_size on

#pragma optimize_for_size reset
/* What to say in one situation: a run of phrases and how to choose one. */
typedef struct SndSpeech80029E58 {
    u16 first;
    u16 count;
    u16 mode;
    u16 last;
    u16 wait;
    u16 volume;
    u8 flags;
    u8 spread;
    u8 stream;
    u8 waitStream;
} SndSpeech80029E58;
extern SndSpeech80029E58 lbl_8020C388[];
#define speech80029E58 (*(SndSpeech80029E58 *)lbl_80242878)
static inline s32 mode80029E58(s32 id, s32 mode) {
    if (mode == 0) {
        mode = lbl_8020C388[id].mode;
    }
    return mode;
}
static inline s32 stream80029E58(s32 id, s32 stream) {
    if (stream == 0) {
        stream = lbl_8020C388[id].stream;
    }
    return stream;
}
static inline void copy80029E58(SndSpeech80029E58 *to, const SndSpeech80029E58 *from) {
    to->first = from->first;
    to->count = from->count;
    to->mode = from->mode;
    to->last = from->last;
    to->wait = from->wait;
    to->volume = from->volume;
    to->flags = from->flags;
    to->spread = from->spread;
    to->stream = from->stream;
    to->waitStream = from->waitStream;
}
#pragma push
#pragma use_lmw_stmw on
#pragma inline_depth(4)
/* Decides if a phrase may be said now: 1 when it may, 0 when the commentator is busy. */
s32 Commentary_CanSay(s32 id, s32 wanted, s32 arg2, s32 stream);

#pragma pop

s32 SoundEngine_GetSoundType(s32 id);

#pragma optimize_for_size reset

static inline s32 findActiveChannelId(void) {
    s32 i;

    for (i = 0; i < 55; i++) {
        Unk80236930 *p = &lbl_80236930[i];
        if (Sound_GetChannelOwner(p) == 0 && p->unk8 != 0 && (p->unk2C & 4)) {
            return p->unk8;
        }
    }
    return 0;
}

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

s32 SoundEngine_RunCommand(s32 id, u16 a, s32 b);

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

s32 SoundWork_GetBase(void);

static inline s32 WorkAlloc(s32 size) {
    extern u32 gSoundWorkUsed;
    extern u32 gSoundWorkSize;
    extern s32 gSoundWorkBase;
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

#pragma push
#pragma inline_depth(4)
static inline s32 take8002B18C(s32 size) {
    extern u32 gSoundWorkUsed;
    extern u32 gSoundWorkSize;
    extern s32 gSoundWorkBase;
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
void SoundWork_Init(void);

#pragma pop
#pragma pop

static inline u32 WorkRest(void) {
    extern u32 gSoundWorkUsed;
    extern u32 gSoundWorkSize;
    return gSoundWorkSize - gSoundWorkUsed;
}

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
struct Blk8002B2C8 {
    Blk8002B2C8 *next;
    Blk8002B2C8 *prev;
    s32 used;
    u32 size;
    u32 magic;
    Blk8002B2C8(Blk8002B2C8 *n, Blk8002B2C8 *p, s32 u, u32 s) {
        next = n;
        prev = p;
        used = u;
        size = s;
        magic = 0x50414548;
    }
    void insert(Blk8002B2C8 *b) {
        next->prev = b;
        next = b;
    }
    void unlink() {
        prev->next = next;
        next->prev = prev;
        prev = this;
        next = this;
    }
};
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
