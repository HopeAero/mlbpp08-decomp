/* Functions from 0x8002250C to 0x8002BA38, found by decomp-toolkit. */
#include "common.h"
extern const f32 lbl_8031BC50[1];
extern const f32 lbl_8031BC60[1];
extern const f32 lbl_8031BCB0[1], lbl_8031BCB4[1];
extern const f32 lbl_8031BC64[1];
const f32 lbl_8031BC50[1] = { 0.5f };



typedef struct UnkListNode {
    struct UnkListNode *next;
    void *unk4;
} UnkListNode;
extern u16 lbl_801540F0[12];
extern u8 lbl_80240F28[2432];
extern s32 lbl_8031AC9C;
extern void *lbl_80153950[];
extern void *lbl_80153AC4[];
static const u8 lbl_80129F88[20] = { 0, 0, 64, 0, 0, 0, 0, 4, 0, 0, 0, 2, 0, 0, 0, 1, 0, 0, 0, 1 };
static const u8 streamConfig1[20] = { 0, 0, 64, 0, 0, 0, 0, 2, 0, 0, 0, 1, 0, 0, 0, 1, 0, 0, 0, 1 };
static const u8 streamConfig2[20] = { 0, 0, 64, 0, 0, 0, 0, 4, 0, 0, 0, 2, 0, 0, 0, 1, 0, 0, 0, 1 };
void SoundFile_SetVoiceTable(void *, s32);
void SoundFile_SetStreamTable(void *, s32);
void KssStream_Create(s32, s32, s32, const void *);
void PhraseStream_Create(s32, s32, s32, s32);
M2C_UNK fn_800379E4(M2C_UNK, M2C_UNK);
extern s32 lbl_8031A1B8;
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
extern Unk802407E8 lbl_802407E8[16];
extern u32 lbl_8031ACF0[2];
extern u32 lbl_8031ACE8[2];
s32 *DiscQueue_Get(void);
void DiscQueue_Update(void);
void OSSleepThread(void *);
void fn_8002809C(void);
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
void Sound_InitLibrary(void);
void SoundEngine_CreateStreams(void);
void SoundLevels_Reset(void);
void SoundLoad_Update(s32);
void SoundEngine_RunOrders(void);
void SoundEngine_RunChanges(void);
void fn_80027F60(void);
void SoundEngine_RunEvents(void);
void Sound_UpdateTick(void);
void KssStream_UpdateAll(void);
void PhraseStream_UpdateAll(void);
void SoundVoice_UpdateFrame(void);
s32 PhraseStream_IsAnyPlaying(void);


extern s32 lbl_8023FD00[26];

extern s32 lbl_8031AC10;
extern s32 lbl_8031AC14;
extern s32 lbl_8031AC24;
extern s32 lbl_8031AC28[2];
extern s32 lbl_8031AC34;
extern s32 lbl_8031AC38;
extern s32 lbl_8031AC3C;
extern s32 lbl_8031AC48;
extern s32 lbl_8031AC44;
s32 SoundBank_GetWaveBankData(s32);
s32 SoundDirector_GetKssStream(s32 *);
s32 SoundDirector_PlayCheer(s32);
s32 PhraseStream_IsPhraseFadingOut(s32);
M2C_UNK SoundEngine_QueueEvent(s32, s32, s32, s32);

typedef struct Unk80240B68 {
    s16 unk0;
    s16 unk2;
    s32 unk4;
    s16 unk8;
    s16 unkA;
    s16 unkC;
    s16 unkE;
    s32 unk10;
} Unk80240B68;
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
extern Unk80240B68 lbl_80240B68[48];
extern s32 lbl_8031AC94;
void *memset(void *, int, unsigned long);
void SoundEngine_RunRequest(s32, Unk800283FCPacket *);
void KssStream_StartFadeOut(s32, s32, s32, s32);
s32 SoundEngine_GetSoundType(s32);
void SoundEngine_FadeOutSound(u16, s16, s32);
void SoundEngine_RampChannelParam(s32, s32, s32, s32);
void PhraseStream_StartFadeOut(s32, s16, s32);

s32 SoundLevels_ApplyVolume(s32, s32 *);
extern s32 gSoundVoicePanMode;
extern s32 lbl_8031ACA8;
extern const f32 lbl_8031BC90;
extern const f32 lbl_8031BC94;
s32 PhraseStream_FindCurrentPhrase(void);

typedef struct Unk802418A8 {
    s32 unk0;
    u16 unk4;
    s16 unk6;
    s16 unk8;
    u16 unkA;
} Unk802418A8;
extern u8 lbl_802418A8[];
extern s32 lbl_8031ACD8;
extern s32 lbl_8031ACDC;

extern s32 lbl_8031AC0C;
extern s32 lbl_8031AC4C;
s32 PhraseStream_GetPhraseAt(s32);

typedef struct Rec8002A3B0 {
    u8 unk0;
    u8 unk1;
    u8 unk2;
    u8 unk3;
    u8 unk4;
    u8 unk5[3];
    u32 unk8;
    s32 *unkC;
} Rec8002A3B0;
typedef struct Set8002A3B0 {
    Rec8002A3B0 *records;
    u8 unk4[4];
    s32 count;
    u8 unkC[4];
    u16 first;
    u16 last;
} Set8002A3B0;
extern Set8002A3B0 lbl_80241938[180];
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
extern Unk8023FD68 lbl_8023FD68[48];
extern u32 KssStream_GetPlayingPhrase(s32);
extern s32 KssPhrase_GetBank();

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



extern Unk80236930 lbl_80236930[];
extern s32 lbl_8031ACB4;
extern s32 lbl_8031ACB8;

u8 gSoundLevels[28];
u8 gSoundMatchSetup[36];

typedef struct Unk8023686C {
    s32 unk0;
    u32 unk4;
    s32 unk8;
    u8 unkC[0x18];
} Unk8023686C;

typedef struct Unk80236890 {
    u8 unk0[0x17];
    u8 strikes;
    u8 balls;
    u8 outs;
    u8 unk1A;
    u8 unk1B;
    s32 inning;
    s32 half;
    s32 unk24;
    s32 unk28;
    s32 unk2C;
    u8 unk30[0x20];
} Unk80236890;
extern s32 lbl_8031AC30;

typedef struct Vec4A8002 {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec4A8002;


extern UnkListNode *gDrawListBuckets;
extern UnkListNode *lbl_8031ABE0;
extern s32 gDrawListBucketCount;
extern s32 lbl_8031ABEC;
extern s32 lbl_8031ABF0;
extern s32 lbl_8031ABF4;
extern UnkListNode lbl_80236750[32];
extern f32 lbl_8031A08C;
extern f32 lbl_8031A090;
extern f32 lbl_8031A094;
extern f32 lbl_8031A098;
#pragma cplusplus on
class VObj8031ABD8 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C();
};
#pragma cplusplus reset

int fn_8002250C(void) { return 1; }

extern u32 OSGetTick(void);
s32 Sound_GetWaveMemory(void);
u32 Engine_GetTick(void) {
    return OSGetTick();
}
void *Memory_NewArray(u32);
void *__construct_new_array(void *, void *, void *, u32, s32);
extern void (*lbl_802366D0[32])(void *);
extern s32 lbl_8031ABE8;
extern UnkListNode *lbl_8031ABDC;
void DrawListNode_Init(void *);
int DrawListNode_Destroy(int, int);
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
void DrawList_Init(s32 lists, s32 nodes) {
    s32 i;

    gDrawListBucketCount = lists;
    lbl_8031ABE8 = nodes;
    gDrawListBuckets = Memory_NewArray(gDrawListBucketCount * sizeof(UnkListNode));
    lbl_8031ABDC = __construct_new_array(Memory_NewArray(lbl_8031ABE8 * sizeof(UnkListNode) + 16), DrawListNode_Init, DrawListNode_Destroy, sizeof(UnkListNode), lbl_8031ABE8);
    clear80022518();
    lbl_8031ABE0 = lbl_8031ABDC;
    lbl_8031ABEC = 0;
    for (i = 0; i < 32; i++) {
        lbl_80236750[i].next = NULL;
    }
    for (i = 0; i < 32; i++) {
        lbl_802366D0[i] = NULL;
    }
}
#pragma function_align reset
#pragma pop


extern UnkListNode *lbl_8031ABDC;
extern s32 lbl_8031ABE8;
#pragma function_align 4
void DrawList_Clear(void) {
    UnkListNode *p;
    s32 n;

    memset(gDrawListBuckets, 0, gDrawListBucketCount * sizeof(UnkListNode));
    p = lbl_8031ABDC;
    for (n = lbl_8031ABE8; n != 0; n--, p++) {
        p->unk4 = NULL;
        p->next = p + 1;
    }
    p[-1].next = NULL;
    lbl_8031ABE0 = lbl_8031ABDC;
}
#pragma function_align reset
void DrawList_Add(void *arg0, s32 arg1) {
    UnkListNode *node;
    UnkListNode *head;
    UnkListNode *e;

    node = lbl_8031ABE0;
    if (node == NULL) {
        return;
    }
    lbl_8031ABE0 = node->next;
    head = &gDrawListBuckets[arg1];
    node->unk4 = arg0;
    node->next = head;
    e = &lbl_80236750[lbl_8031ABEC];
    e->next = node;
    if (head->unk4 == NULL) {
        e->unk4 = head;
        head->next = node;
        head->unk4 = node;
    } else {
        e->unk4 = head->unk4;
        ((UnkListNode *)head->unk4)->next = node;
        head->unk4 = node;
    }
}
s32 Node_GetDrawPass(void *);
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
void DrawList_AddNode(void *obj) {
    switch (Node_GetDrawPass(obj)) {
    case 1:
        return;
    case 3:
        DrawList_Add(obj, 4);
        break;
    case 4:
        DrawList_Add(obj, 5);
        break;
    case 5:
        DrawList_Add(obj, 6);
        break;
    case 6:
        DrawList_Add(obj, 7);
        break;
    case 9:
        DrawList_Add(obj, gDrawListBucketCount - 1);
        break;
    case 10:
        insert800228B0(obj, entry800228B0(lbl_8031ABEC - 1));
        break;
    case 11:
        insert800228B0(obj, next800228B0(lbl_8031ABEC - 1));
        break;
    case 12:
        insert800228B0(obj, next800228B0(lbl_8031ABEC));
        break;
    default:
        if (Node_GetDrawPass(obj) >= 13) {
            call800228B0(Node_GetDrawPass(obj) - 13, obj);
        }
        break;
    }
}
#pragma pop


void DrawList_SetDepthRange(f32 farg0, f32 farg1) {
    f32 diff;
    f32 t;
    f32 v;
    double d;

    d = __fabs(farg1 - farg0);
    diff = d;
    t = (f32)gDrawListBucketCount * lbl_8031A090;
    lbl_8031A094 = farg0;
    lbl_8031A098 = farg1;
    v = lbl_8031BC60[0] * (diff - t) / (f32)(gDrawListBucketCount * gDrawListBucketCount);
    lbl_8031A08C = v;
    if (v < lbl_8031BC64[0]) {
        lbl_8031A08C = lbl_8031BC64[0];
    }
}
const f32 lbl_8031BC60[1] = { 2.0f };
const f32 lbl_8031BC64[1] = { 0.001f };



void DrawList_SetAddFunc(s32 arg0) {
    extern void (*gDrawListAddFunc)(void *, void *);
    gDrawListAddFunc = (void (*)(void *, void *))arg0;
}
#pragma push
#pragma inline_depth(4)
#pragma fp_contract off
s32 Node_GetDrawPass(void *);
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
/* Puts a node in a bucket by its layer (+0x28); plain nodes go by their z (used with 2D cameras). */
void DrawList_AddByDepth(void *obj, f32 *pos) {
    switch (Node_GetDrawPass(obj)) {
    case 1:
        return;
    case 3:
        DrawList_Add(obj, 4);
        break;
    case 4:
        DrawList_Add(obj, 5);
        break;
    case 5:
        DrawList_Add(obj, 6);
        break;
    case 6:
        DrawList_Add(obj, 7);
        break;
    default:
        if (Node_GetDrawPass(obj) >= 13) {
            u32 i = Node_GetDrawPass(obj) - 13;
            lbl_802366D0[i](obj);
        } else {
            goto depth;
        }
        break;
    case 9:
        DrawList_Add(obj, gDrawListBucketCount - 1);
        break;
    case 12:
        insert_80022B98(obj, next_80022B98(lbl_8031ABEC));
        break;
    case 8:
    depth: {
        s32 index = pos[2] + lbl_8031BC50[0] * gDrawListBucketCount;
        if (index < 6) {
            index = 6;
        } else if (index > gDrawListBucketCount - 1) {
            index = gDrawListBucketCount - 1;
        }
        DrawList_Add(obj, index);
        break;
    }
    }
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
/* Like DrawList_AddByDepth, but the bucket comes from the distance to the camera (3D cameras). */
void DrawList_AddByDistance(void *obj, void *pos) {
    void Mtx_MultVec(Vec4A8002 *, void *, void *);
    double sqrt(double);
    extern u8 *gCurrentCamera;
    extern s32 lbl_8031A088;
    extern f32 lbl_8031A08C;
    extern f32 lbl_8031A094;
    Vec4A8002 v;
    f32 depth;
    double d;

    Mtx_MultVec(&v, gCurrentCamera + 0x154, pos);
    d = __fabs(v.z);
    depth = d;
    switch (Node_GetDrawPass(obj)) {
    case 2:
        DrawList_Add(obj, 0);
        break;
    case 3:
        DrawList_Add(obj, 4);
        break;
    case 4:
        DrawList_Add(obj, 5);
        break;
    case 5:
        DrawList_Add(obj, 6);
        break;
    case 6:
        DrawList_Add(obj, 7);
        break;
    case 7:
        return;
    default:
        if (Node_GetDrawPass(obj) >= 13) {
            u32 i = Node_GetDrawPass(obj) - 13;
            lbl_802366D0[i](obj);
        } else {
            goto depth;
        }
        break;
    case 9:
        DrawList_Add(obj, gDrawListBucketCount - 1);
        break;
    case 10:
        insert_80022D64(obj, entry_80022D64(lbl_8031ABEC - 1));
        break;
    case 11:
        insert_80022D64(obj, next_80022D64(lbl_8031ABEC - 1));
        break;
    case 12:
        insert_80022D64(obj, next_80022D64(lbl_8031ABEC));
        break;
    case 8:
    depth: {
        f32 t = depth - lbl_8031A094;
        s32 index;
        if (t < 0.0f) {
            t = 0.0f;
        }
        {
            f32 v = lbl_8031BC60[0] * t;
            t = sqrt(v * lbl_8031A08C + 1.0f);
        }
        index = (s32)((t - 1.0f) / lbl_8031A08C);
        index = gDrawListBucketCount - 2 - index;
        if (index < lbl_8031A088) {
            index = lbl_8031A088;
        } else if (index > gDrawListBucketCount - 2) {
            index = gDrawListBucketCount - 2;
        }
        DrawList_Add(obj, index);
        break;
    }
    }
}
#pragma explicit_zero_data on
const f32 lbl_8031BC70 = 0.0f;
const f32 lbl_8031BC74 = 1.0f;
#pragma explicit_zero_data reset

#pragma pop



#pragma function_align 4
/* Chains every bucket that has nodes, in order, into bucket arg0. */
void DrawList_Merge(s32 arg0) {
    s32 j;
    UnkListNode *head;
    UnkListNode *tail;
    UnkListNode *q;
    UnkListNode *first;
    s32 n;
    s32 i;
    UnkListNode *p;

    n = gDrawListBucketCount;
    first = NULL;
    p = gDrawListBuckets;
    for (i = 0; i < n; i++, p++) {
        if (p->next != NULL) {
            first = p->next;
            p->next = NULL;
            break;
        }
    }
    if (first == NULL) {
        return;
    }
    for (;;) {
        head = &gDrawListBuckets[i];
        q = &gDrawListBuckets[i + 1];
        for (j = i + 1; j < n; j++, q++) {
            if (q->next != NULL) {
                ((UnkListNode *)head->unk4)->next = q->next;
                head->unk4 = NULL;
                q->next = NULL;
                goto next;
            }
        }
        tail = head->unk4;
        head->unk4 = NULL;
        break;
next:
        i = j;
    }
    gDrawListBuckets[arg0].next = first;
    gDrawListBuckets[arg0].unk4 = tail;
    tail->next = &gDrawListBuckets[arg0];
}
#pragma function_align reset
#pragma cplusplus on
/* Draws every node of every bucket through its vtable (+0x1C). */
extern "C" void DrawList_Draw(void) {
    UnkListNode *node;
    UnkListNode *head;
    s32 n;

    lbl_8031ABF0 = 0;
    head = gDrawListBuckets;
    lbl_8031ABF4 = 0;
    for (n = gDrawListBucketCount; n != 0; n--, head++) {
        node = head->next;
        if (node != NULL) {
            for (; node != head; node = node->next) {
                ((VObj8031ABD8 *)node->unk4)->v1C();
            }
        }
    }
}
#pragma cplusplus reset

void DrawListNode_Init(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
}

void Memory_Delete(void *);
int DrawListNode_Destroy(int arg0, int arg1) {
    if (arg0 != 0) {
        if (arg1 > 0) {
            Memory_Delete((void *)arg0);
        }
    }
    return arg0;
}

#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" void *Memory_NewInHeap(u32, s32);
extern "C" void *TexQuad_Create(void *, s32, s32, s32, s32, const Vec4A8002 &, const Vec4A8002 &, const Vec4A8002 &, const Vec4A8002 &);
/* A textured rectangle made as a small model, with one colour per corner; arg3 says which corner is the origin. */
extern "C" void *TexQuad_New(s32 arg0, s32 arg1, s32 arg2, s32 arg3, const Vec4A8002 *arg4, const Vec4A8002 *arg5, const Vec4A8002 *arg6, const Vec4A8002 *arg7) {
    Vec4A8002 d;
    Vec4A8002 c;
    Vec4A8002 b;
    Vec4A8002 a;
    void *p;

    p = Memory_NewInHeap(0x2E0, 1);
    if (p != NULL) {
        d = *arg7;
        c = *arg6;
        b = *arg5;
        a = *arg4;
        p = TexQuad_Create(p, arg0, arg1, arg2, arg3, a, b, c, d);
    }
    if (p == NULL) {
        return NULL;
    }
    return p;
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" void *FileData_LoadTexture(s32, s32);
extern "C" void *FileData_LoadPalette(void *, s32);
extern "C" void *TexQuad_NewFromFile(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, const Vec4A8002 *arg5, const Vec4A8002 *arg6, const Vec4A8002 *arg7, const Vec4A8002 *arg8) {
    s32 a = (s32)FileData_LoadTexture(arg1, arg2);
    s32 b = (s32)FileData_LoadPalette((void *)arg1, arg3);
    Vec4A8002 d;
    Vec4A8002 c;
    Vec4A8002 b2;
    Vec4A8002 a2;
    void *p;

    p = Memory_NewInHeap(0x2E0, 1);
    if (p != NULL) {
        d = *arg8;
        c = *arg7;
        b2 = *arg6;
        a2 = *arg5;
        p = TexQuad_Create(p, arg0, a, b, arg4, a2, b2, c, d);
    }
    if (p == NULL) {
        return NULL;
    }
    return p;
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma cplusplus on
#pragma use_lmw_stmw off
#pragma opt_unroll_loops off
#pragma opt_common_subs off
#pragma function_align 4
extern "C" void PieceMesh_Init(void *);
extern "C" void ModelNode_Init(void *);
extern "C" void TexQuad_Build(void *);
extern void *(*lbl_8014EC70[4])(void *, s32);
static inline void Set800234C0(f32 *v, f32 x, f32 y, f32 z, f32 w) {
    v[0] = x;
    v[1] = y;
    v[2] = z;
    v[3] = w;
}
extern "C" void *TexQuad_Create(void *self, s32 arg1, s32 tex, s32 arg3, s32 flags, const Vec4A8002 &a, const Vec4A8002 &b, const Vec4A8002 &c, const Vec4A8002 &d) {
    f32 *color;
    M2C_FIELD(self, void **, 0) = lbl_8014EC70;
    M2C_FIELD(self, s32 *, 4) = arg1;
    M2C_FIELD(self, s32 *, 8) = tex;
    M2C_FIELD(self, s32 *, 0xC) = arg3;
    M2C_FIELD(self, f32 *, 0x10) = M2C_FIELD(tex, u16 *, 2);
    M2C_FIELD(self, f32 *, 0x14) = M2C_FIELD(tex, u16 *, 0);
    PieceMesh_Init((u8 *)self + 0x140);
    M2C_FIELD(self, s32 *, 0x158) = 0;
    ModelNode_Init((u8 *)self + 0x160);
    M2C_FIELD(self, s32 *, 0x270) = 0;
    M2C_FIELD(self, s32 *, 0x274) = flags;
    M2C_FIELD(self, f32 *, 0x280) = M2C_FIELD(self, f32 *, 0x284) = M2C_FIELD(self, f32 *, 0x288) = 0.0f;
    M2C_FIELD(self, f32 *, 0x28C) = 1.0f;
    M2C_FIELD(self, f32 *, 0x290) = M2C_FIELD(self, f32 *, 0x294) = M2C_FIELD(self, f32 *, 0x298) = 0.0f;
    M2C_FIELD(self, f32 *, 0x29C) = 1.0f;
    color = (f32 *)((u8 *)self + 0x2A0);
    do {
        color[0] = color[1] = color[2] = color[3] = 1.0f;
        color += 4;
    } while (color < (f32 *)((u8 *)self + 0x2E0));
    M2C_FIELD(self, f32 *, 0x2D0) = a.x; M2C_FIELD(self, f32 *, 0x2D4) = a.y; M2C_FIELD(self, f32 *, 0x2D8) = a.z; M2C_FIELD(self, f32 *, 0x2DC) = a.w;
    M2C_FIELD(self, f32 *, 0x2A0) = b.x; M2C_FIELD(self, f32 *, 0x2A4) = b.y; M2C_FIELD(self, f32 *, 0x2A8) = b.z; M2C_FIELD(self, f32 *, 0x2AC) = b.w;
    M2C_FIELD(self, f32 *, 0x2C0) = c.x; M2C_FIELD(self, f32 *, 0x2C4) = c.y; M2C_FIELD(self, f32 *, 0x2C8) = c.z; M2C_FIELD(self, f32 *, 0x2CC) = c.w;
    M2C_FIELD(self, f32 *, 0x2B0) = d.x; M2C_FIELD(self, f32 *, 0x2B4) = d.y; M2C_FIELD(self, f32 *, 0x2B8) = d.z; M2C_FIELD(self, f32 *, 0x2BC) = d.w;
    TexQuad_Build(self);
    return self;
}
#pragma opt_unroll_loops reset
#pragma opt_common_subs reset
#pragma function_align reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset


#pragma cplusplus on
extern "C" void *TexQuad_Destroy(void *arg0, s32 arg1) {
    extern void *(*lbl_8014EC70[4])(void *, s32);
    void ModelNode_Destroy(s32, s32);
    void PieceMesh_Destroy(s32, s32);
    VObj8031ABD8 *p;
    if (arg0 != NULL) {
        p = M2C_FIELD(arg0, VObj8031ABD8 **, 0x158);
        M2C_FIELD(arg0, void **, 0) = lbl_8014EC70;
        if (p != NULL) {
            p->v08();
            M2C_FIELD(arg0, void **, 0x158) = NULL;
        }
        p = M2C_FIELD(arg0, VObj8031ABD8 **, 0x270);
        if (p != NULL) {
            p->v08();
            M2C_FIELD(arg0, void **, 0x270) = NULL;
        }
        ModelNode_Destroy((s32)arg0 + 0x160, -1);
        PieceMesh_Destroy((s32)arg0 + 0x140, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma push
#pragma cplusplus on
#pragma inline_depth(4)
class V8002370C {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(s32);
};
extern "C" {
void *TextureTable_Create(s32);
void TextureTable_SetTextures(void *, void *);
void TextureTable_SetPalettes(void *, void *);
void PieceMesh_SetPieceCount(void *, s32);
void TexQuad_CalcCorners(u8 *, s32, f32, f32);
void *PieceMesh_GetPiece(u8 *, s32);
void MeshPiece_Reset(void);
void MeshPiece_Build(void *);
void MeshPiece_AddVertex(void *, u8 *);
void Node_Attach(void *, void *);
void Node3D_SetPosition(void *, f32 *);
void ModelNode_SetShader(void *, void *);
void ModelNode_SetTextureSet(void *, void *);
void MeshPiece_SetTexture(void *, s32);
void MeshPiece_AllocVertices(void *, s32, s32);
void MeshVertex_Init(void *);
void MeshVertex_SetColor(void *, void *);
void Node3D_SetChanged(void *, s32);
void *RenderState_Create(void);
void RenderState_SetDepthWrite(void *, s32);
void RenderState_SetDepthCompare(void *, s32);
void RenderState_SetDepthTest(void *, s32);
void RenderState_SetLighting(void *, s32);
void RenderState_SetBlend(void *, s32);
void ModelNode_SetRenderState(void *, void *);
}
extern const f32 lbl_8031BC70;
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
extern "C" void TexQuad_Build(void *obj) {
    f32 vec[4] __attribute__((aligned(16)));
    void *r;

    TexQuad_CalcCorners(((u8 *)obj), M2C_FIELD(((u8 *)obj), s32 *, 0x274), M2C_FIELD(((u8 *)obj), f32 *, 0x10), M2C_FIELD(((u8 *)obj), f32 *, 0x14));
    memset(((u8 *)obj) + 0x120, 0, 16);
    memset(((u8 *)obj) + 0x130, 0, 16);
    {
    s32 a = M2C_FIELD(((u8 *)obj), s32 *, 8);
    s32 b = M2C_FIELD(((u8 *)obj), s32 *, 0xC);
    M2C_FIELD(((u8 *)obj), s32 *, 0x120) = a;
    M2C_FIELD(((u8 *)obj), s32 *, 0x130) = b;
    }
    M2C_FIELD(((u8 *)obj), void **, 0x158) = TextureTable_Create(1);
    TextureTable_SetTextures(M2C_FIELD(((u8 *)obj), void **, 0x158), ((u8 *)obj) + 0x120);
    TextureTable_SetPalettes(M2C_FIELD(((u8 *)obj), void **, 0x158), ((u8 *)obj) + 0x130);
    PieceMesh_SetPieceCount(((u8 *)obj) + 0x140, 1);
    Node_Attach(((u8 *)obj) + 0x160, M2C_FIELD(((u8 *)obj), void **, 4));
    Node3D_SetPosition(((u8 *)obj) + 0x160, setVec8002370C(vec, lbl_8031BC70, lbl_8031BC70, lbl_8031BC70, lbl_8031BC74));
    ModelNode_SetShader(((u8 *)obj) + 0x160, ((u8 *)obj) + 0x140);
    ModelNode_SetTextureSet(((u8 *)obj) + 0x160, M2C_FIELD(((u8 *)obj), void **, 0x158));
    r = PieceMesh_GetPiece(((u8 *)obj) + 0x140, 0);
    MeshPiece_SetTexture(r, 0);
    MeshPiece_AllocVertices(r, 0, 4);
    ((void (*)(void *))MeshPiece_Reset)(r);
    MeshVertex_Init(((u8 *)obj) + 0x20);
    MeshVertex_SetColor(((u8 *)obj) + 0x20, ((u8 *)obj) + 0x2A0);
    setPos8002370C((f32 *)(((u8 *)obj) + 0x20), M2C_FIELD(((u8 *)obj), f32 *, 0x280), M2C_FIELD(((u8 *)obj), f32 *, 0x284), M2C_FIELD(((u8 *)obj), f32 *, 0x288));
    setUv8002370C((f32 *)(((u8 *)obj) + 0x20), lbl_8031BC70, lbl_8031BC74);
    MeshPiece_AddVertex(r, ((u8 *)obj) + 0x20);
    MeshVertex_Init(((u8 *)obj) + 0x60);
    MeshVertex_SetColor(((u8 *)obj) + 0x60, ((u8 *)obj) + 0x2B0);
    setPos8002370C((f32 *)(((u8 *)obj) + 0x60), M2C_FIELD(((u8 *)obj), f32 *, 0x290), M2C_FIELD(((u8 *)obj), f32 *, 0x284), M2C_FIELD(((u8 *)obj), f32 *, 0x288));
    setUv8002370C((f32 *)(((u8 *)obj) + 0x60), lbl_8031BC74, lbl_8031BC74);
    MeshPiece_AddVertex(r, ((u8 *)obj) + 0x60);
    MeshVertex_Init(((u8 *)obj) + 0xA0);
    MeshVertex_SetColor(((u8 *)obj) + 0xA0, ((u8 *)obj) + 0x2C0);
    setPos8002370C((f32 *)(((u8 *)obj) + 0xA0), M2C_FIELD(((u8 *)obj), f32 *, 0x290), M2C_FIELD(((u8 *)obj), f32 *, 0x294), M2C_FIELD(((u8 *)obj), f32 *, 0x288));
    setUv8002370C((f32 *)(((u8 *)obj) + 0xA0), lbl_8031BC74, lbl_8031BC70);
    MeshPiece_AddVertex(r, ((u8 *)obj) + 0xA0);
    MeshVertex_Init(((u8 *)obj) + 0xE0);
    MeshVertex_SetColor(((u8 *)obj) + 0xE0, ((u8 *)obj) + 0x2D0);
    setPos8002370C((f32 *)(((u8 *)obj) + 0xE0), M2C_FIELD(((u8 *)obj), f32 *, 0x280), M2C_FIELD(((u8 *)obj), f32 *, 0x294), M2C_FIELD(((u8 *)obj), f32 *, 0x288));
    setUv8002370C((f32 *)(((u8 *)obj) + 0xE0), lbl_8031BC70, lbl_8031BC70);
    MeshPiece_AddVertex(r, ((u8 *)obj) + 0xE0);
    MeshPiece_Build(r);
    Node3D_SetChanged(((u8 *)obj) + 0x160, 0);
    ((V8002370C *)(((u8 *)obj) + 0x160))->v10(1);
    M2C_FIELD(((u8 *)obj), void **, 0x270) = RenderState_Create();
    RenderState_SetDepthWrite(M2C_FIELD(((u8 *)obj), void **, 0x270), 0);
    RenderState_SetDepthCompare(M2C_FIELD(((u8 *)obj), void **, 0x270), 1);
    RenderState_SetDepthTest(M2C_FIELD(((u8 *)obj), void **, 0x270), 0);
    RenderState_SetLighting(M2C_FIELD(((u8 *)obj), void **, 0x270), 0);
    RenderState_SetBlend(M2C_FIELD(((u8 *)obj), void **, 0x270), 1);
    ModelNode_SetRenderState(((u8 *)obj) + 0x160, M2C_FIELD(((u8 *)obj), void **, 0x270));
}
#pragma cplusplus reset
#pragma pop


extern const f32 lbl_8031BC70;
extern const f32 lbl_8031BC74;
extern const f32 lbl_8031BC80;
/* Flags: 1 left edge at 0, 4 right edge at 0, else centred; 8 and 0x20 do the same for height. */
extern "C" void TexQuad_CalcCorners(u8 *arg0, s32 flags, f32 w, f32 h) {
    f32 a[4] __attribute__((aligned(16)));
    f32 b[4] __attribute__((aligned(16)));
    f32 l;
    f32 t;

    if (flags & 1) {
        l = 0.0f;
    } else if (flags & 4) {
        l = -w;
        w = 0.0f;
    } else {
        l = 0.5f * -w;
        w = 0.5f * w;
    }
    if (flags & 8) {
        t = -h;
        h = 0.0f;
    } else if (flags & 0x20) {
        t = 0.0f;
    } else {
        t = 0.5f * -h;
        h = 0.5f * h;
    }
    a[0] = l;
    a[1] = t;
    a[2] = 0.0f;
    a[3] = 1.0f;
    b[0] = w;
    b[1] = h;
    b[2] = 0.0f;
    b[3] = 1.0f;
    M2C_FIELD(arg0, f32 *, 0x280) = a[0];
    M2C_FIELD(arg0, f32 *, 0x284) = a[1];
    M2C_FIELD(arg0, f32 *, 0x288) = a[2];
    M2C_FIELD(arg0, f32 *, 0x28C) = a[3];
    M2C_FIELD(arg0, f32 *, 0x290) = b[0];
    M2C_FIELD(arg0, f32 *, 0x294) = b[1];
    M2C_FIELD(arg0, f32 *, 0x298) = b[2];
    M2C_FIELD(arg0, f32 *, 0x29C) = b[3];
}

#pragma cplusplus reset
void Node3D_SetIgnoreParent(s32);
void Node_SetColor(s32, f32 *);
void ModelNode_Destroy(s32, s32);
void PieceMesh_Destroy(s32, s32);
void PhraseStream_StartFadeOutAll(s32, s32);
extern void *(*lbl_8014EC70[4])(void *, s32);
void TexQuad_SetIgnoreParent(s32 arg0) {
    Node3D_SetIgnoreParent(arg0 + 0x160);
}

void TexQuad_SetImage(void *arg0, void *arg1) {
    u32 height;
    u32 width;
    M2C_FIELD(arg0, void **, 8) = arg1;
    M2C_FIELD(arg0, void **, 0x120) = arg1;
    height = M2C_FIELD(arg1, u16 *, 2);
    M2C_FIELD(arg0, f32 *, 0x10) = height;
    width = M2C_FIELD(arg1, u16 *, 0);
    M2C_FIELD(arg0, f32 *, 0x14) = width;
}

void TexQuad_LoadImage(void *arg0, s32 arg1, s32 arg2) {
    void *FileData_LoadTexture(s32, s32);
    void *temp_r3;
    f32 height;
    f32 width;

    temp_r3 = FileData_LoadTexture(arg1, arg2);
    M2C_FIELD(arg0, void **, 8) = temp_r3;
    M2C_FIELD(arg0, void **, 0x120) = temp_r3;
    height = (u32) M2C_FIELD(temp_r3, u16 *, 2);
    M2C_FIELD(arg0, f32 *, 0x10) = height;
    width = (u32) M2C_FIELD(temp_r3, u16 *, 0);
    M2C_FIELD(arg0, f32 *, 0x14) = width;
}

void TexQuad_SetPalette(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0xC) = arg1;
    M2C_FIELD(arg0, s32 *, 0x130) = arg1;
}

void TexQuad_LoadPalette(void *arg0, void *arg1, s32 arg2) {
    void *FileData_LoadPalette(void *, s32);
    TexQuad_SetPalette(arg0, (s32)FileData_LoadPalette(arg1, arg2));
}

#pragma cplusplus on
extern "C" void TexQuad_Show(s32 arg0) {
    ((VObj8031ABD8 *)(arg0 + 0x160))->v10();
}
#pragma cplusplus reset

s32 TexQuad_IsVisible(void *arg0) {
    return ((u8) M2C_FIELD(arg0, u8 *, 0x184) >> 6U) & 1;
}

/* A textured quad: one vertex per corner. */
typedef struct Quad80023C10 {
    u8 pad0[0x20];
    f32 vertices[4][16];
} Quad80023C10;

static inline f32 *Vec4_SetPoint(f32 *v, f32 x, f32 y, f32 z) {
    v[0] = x;
    v[1] = y;
    v[2] = z;
    v[3] = 1.0f;
    return v;
}

extern void MeshVertex_SetUV(u8 *, f32, f32);
extern void MeshVertex_SetPosition(f32 *, f32 *);
extern void *PieceMesh_GetPiece(u8 *, s32);
extern void MeshPiece_Reset(void);
extern void MeshPiece_Build(void *);
extern void MeshPiece_AddVertex(void *, u8 *);
void TexQuad_SetColor(s32 arg0, f32 farg0, f32 farg1, f32 farg2, f32 farg3) {
    f32 vec[4] __attribute__((aligned(16)));
    vec[0] = farg0;
    vec[1] = farg1;
    vec[2] = farg2;
    vec[3] = farg3;
    Node_SetColor(arg0 + 0x160, vec);
}

#pragma cplusplus on
extern "C" void TexQuad_SetSize(u8 *arg0, f32 w, f32 h) {
    f32 topLeft[4] __attribute__((aligned(16)));
    f32 topRight[4] __attribute__((aligned(16)));
    f32 bottomRight[4] __attribute__((aligned(16)));
    f32 bottomLeft[4] __attribute__((aligned(16)));
    Quad80023C10 *quad = (Quad80023C10 *)arg0;
    void *r;
    s32 i;
    TexQuad_CalcCorners(arg0, M2C_FIELD(arg0, s32 *, 0x274), w, h);
    MeshVertex_SetPosition(quad->vertices[0], Vec4_SetPoint(topLeft, M2C_FIELD(arg0, f32 *, 0x280), M2C_FIELD(arg0, f32 *, 0x284), M2C_FIELD(arg0, f32 *, 0x288)));
    MeshVertex_SetPosition(quad->vertices[1], Vec4_SetPoint(topRight, M2C_FIELD(arg0, f32 *, 0x290), M2C_FIELD(arg0, f32 *, 0x284), M2C_FIELD(arg0, f32 *, 0x288)));
    MeshVertex_SetPosition(quad->vertices[2], Vec4_SetPoint(bottomRight, M2C_FIELD(arg0, f32 *, 0x290), M2C_FIELD(arg0, f32 *, 0x294), M2C_FIELD(arg0, f32 *, 0x288)));
    MeshVertex_SetPosition(quad->vertices[3], Vec4_SetPoint(bottomLeft, M2C_FIELD(arg0, f32 *, 0x280), M2C_FIELD(arg0, f32 *, 0x294), M2C_FIELD(arg0, f32 *, 0x288)));
    r = PieceMesh_GetPiece(arg0 + 0x140, 0);
    MeshPiece_Reset();
    for (i = 0; i < 4; i++) {
        MeshPiece_AddVertex(r, (u8 *)quad->vertices[i]);
    }
    MeshPiece_Build(r);
}
#pragma cplusplus reset

extern void MeshVertex_SetUV(u8 *, f32, f32);
extern void *PieceMesh_GetPiece(u8 *, s32);
extern void MeshPiece_Reset(void);
extern void MeshPiece_Build(void *);
extern void MeshPiece_AddVertex(void *, u8 *);
void TexQuad_SetUV(u8 *arg0, f32 a, f32 b, f32 c, f32 d) {
    u8 *p;
    void *r;
    s32 i;
    MeshVertex_SetUV(arg0 + 0x20, a, d);
    MeshVertex_SetUV(arg0 + 0x60, c, d);
    MeshVertex_SetUV(arg0 + 0xA0, c, b);
    MeshVertex_SetUV(arg0 + 0xE0, a, b);
    r = PieceMesh_GetPiece(arg0 + 0x140, 0);
    MeshPiece_Reset();
    p = arg0 + 0x20;
    for (i = 0; i < 4; i++) {
        MeshPiece_AddVertex(r, p);
        p += 0x40;
    }
    MeshPiece_Build(r);
}

void TexQuad_SetTexelRect(u8 *arg0, u32 a, u32 b, u32 c, u32 d) {
    f32 x0 = a / *(f32 *)(arg0 + 0x10);
    f32 y0 = b / *(f32 *)(arg0 + 0x14);
    f32 x1 = c / *(f32 *)(arg0 + 0x10);
    f32 y1 = d / *(f32 *)(arg0 + 0x14);
    u8 *p;
    void *r;
    s32 i;
    MeshVertex_SetUV(arg0 + 0x20, x0, y1);
    MeshVertex_SetUV(arg0 + 0x60, x1, y1);
    MeshVertex_SetUV(arg0 + 0xA0, x1, y0);
    MeshVertex_SetUV(arg0 + 0xE0, x0, y0);
    r = PieceMesh_GetPiece(arg0 + 0x140, 0);
    MeshPiece_Reset();
    p = arg0 + 0x20;
    for (i = 0; i < 4; i++) {
        MeshPiece_AddVertex(r, p);
        p += 0x40;
    }
    MeshPiece_Build(r);
}

void ModelNode_GetRenderState(s32);
void TexQuad_GetRenderState(s32 arg0) {
    ModelNode_GetRenderState(arg0 + 0x160);
}

s32 TexQuad_GetModel(s32 arg0) {
    return arg0 + 0x160;
}

f32 Angle_WrapOnce(f32 farg0) {
    extern f32 lbl_8031BC84;
    extern f32 lbl_8031BC88;
    extern f32 lbl_8031BC8C;
    if (farg0 >= 3.1415927f) {
        farg0 -= 6.2831855f;
    }
    if (farg0 < (-3.1415927f)) {
        farg0 += 6.2831855f;
    }
    return farg0;
}

void Node3D_SetMode(s32);
void TexQuad_SetMode(s32 arg0) {
    Node3D_SetMode(arg0 + 0x160);
}

void SoundLevels_SetVoice(s32 arg0) {
    s32 value = arg0;
    if (lbl_8031AC30 != 0) {
        if (value < 0) {
            value = 0;
        }
        if (value > 3) {
            value = 3;
        }
        M2C_FIELD(gSoundLevels, s32 *, 0) = value;
    }
}

void fn_80023FF8(s32 arg0) {
    extern u8 gSoundLevels[28];
    extern s32 lbl_8031AC30;
    s32 var_r3;

    var_r3 = arg0;
    if ((s32) lbl_8031AC30 != 0) {
        if (var_r3 < 0) {
            var_r3 = 0;
        }
        if (var_r3 > 3) {
            var_r3 = 3;
        }
        M2C_FIELD(gSoundLevels, s32 *, 4) = var_r3;
    }
}

void fn_8002402C(s32 arg0) {
    extern u8 gSoundLevels[28];
    extern s32 lbl_8031AC30;
    s32 var_r3;

    var_r3 = arg0;
    if ((s32) lbl_8031AC30 != 0) {
        if (var_r3 < 0) {
            var_r3 = 0;
        }
        if (var_r3 > 3) {
            var_r3 = 3;
        }
        M2C_FIELD(gSoundLevels, s32 *, 8) = var_r3;
    }
}

void SoundLevels_SetCrowd(s32 arg0) {
    extern s32 SoundEngine_GetPlayState(s32);
    extern void SoundEngine_PostOrder(s32, s32, s32, s32);
    if (lbl_8031AC30 != 0) {
        s32 state;
        if (arg0 < 0) {
            arg0 = 0;
        }
        if (arg0 > 3) {
            arg0 = 3;
        }
        M2C_FIELD(gSoundLevels, s32 *, 0xC) = arg0;
        state = PhraseStream_FindCurrentPhrase();
        if (state == 0x3C3C || state == 0x3C3E || state == 0x3C14 || state == 0x3C03 || state == 0x3C06) {
            return;
        }
        if (lbl_8031AC10 != 0 && M2C_FIELD(gSoundMatchSetup, s32 *, 0x1C) != -1) {
            if (arg0 == 0) {
                for (arg0 = 0x2084; arg0 < 0x20D2; arg0++) {
                    if (SoundEngine_GetPlayState(arg0)) {
                        SoundEngine_PostOrder(arg0 | 0x80000000, 0, 0, 0);
                    }
                }
            } else if (SoundEngine_GetPlayState(0x2084) == 0) {
                SoundEngine_PostOrder(0x2084, 0, 0, 0);
            }
        }
    }
}

void SoundLevels_SetCheering(s32 arg0) {
    extern void SoundEngine_PostOrder(s32, s32, s32, s32);
    if (lbl_8031AC30 != 0) {
        s32 state;
        if (arg0 < 0) {
            arg0 = 0;
        }
        if (arg0 > 3) {
            arg0 = 3;
        }
        M2C_FIELD(gSoundLevels, s32 *, 0x10) = arg0;
        state = PhraseStream_FindCurrentPhrase();
        if (state == 0x3C3C || state == 0x3C3E || state == 0x3C14 || state == 0x3C03 || state == 0x3C06) {
            return;
        }
        if (lbl_8031AC10 != 0 && M2C_FIELD(gSoundMatchSetup, s32 *, 0x1C) != -1) {
            if (arg0 == 0) {
                SoundEngine_PostOrder(0x407, 0, 2, 0);
            } else if (PhraseStream_FindCurrentPhrase() == 0) {
                if (lbl_8031AC14 != 0) {
                    SoundEngine_PostOrder(lbl_8031AC14, 0, 0, 0);
                } else {
                    SoundDirector_PlayCheer(9);
                }
            }
        }
    }
}

u8 *SoundDirector_GetMatchSetup(void) {
    extern u8 gSoundMatchSetup[36];
    return gSoundMatchSetup;
}

void SoundDirector_SetMatchSetup(s32 arg0) {
    M2C_UNK memcpy(u8 *, s32, M2C_UNK);
    extern u8 gSoundMatchSetup[36];
    memcpy(gSoundMatchSetup, arg0, 0x24);
    if ((s32) M2C_FIELD(&gSoundMatchSetup, s32 *, 4) == 0) {
        M2C_FIELD(&gSoundMatchSetup, s32 *, 4) = 0x41;
    }
    if ((s32) M2C_FIELD(&gSoundMatchSetup, s32 *, 8) == 0) {
        M2C_FIELD(&gSoundMatchSetup, s32 *, 8) = 0x41;
    }
}

Unk80236890 gSoundSituation[1];
u8 *SoundDirector_GetSituation(void) {
    return (u8 *)gSoundSituation;
}

void SoundDirector_SetSituation(void *arg0) {
    extern u8 gSoundSituationOld[0x50];
    M2C_UNK memcpy(u8 *, s32, M2C_UNK);
    memcpy(gSoundSituationOld, (s32)gSoundSituation, 0x50);
    memcpy((u8 *)gSoundSituation, (s32)arg0, 0x50);
    *(s32 *)gSoundSituation = (u16)*(s32 *)gSoundSituation;
    if (((u8 *)gSoundSituation)[0x17] != gSoundSituationOld[0x17] || ((u8 *)gSoundSituation)[0x18] != gSoundSituationOld[0x18]) {
        SoundEngine_QueueEvent(0x838, 0, 0, 0);
    }
    if (*(s32 *)((u8 *)gSoundSituation + 0x24) != *(s32 *)(gSoundSituationOld + 0x24) ||
        *(s32 *)((u8 *)gSoundSituation + 0x28) != *(s32 *)(gSoundSituationOld + 0x28) ||
        *(s32 *)((u8 *)gSoundSituation + 0x2C) != *(s32 *)(gSoundSituationOld + 0x2C)) {
        SoundEngine_QueueEvent(0x839, 0, 0, 0);
    }
    if (*(s32 *)gSoundSituation != *(s32 *)gSoundSituationOld) {
        SoundEngine_QueueEvent(0x83A, 0, 0, 0);
    }
}
#pragma push
#pragma opt_propagation off
extern s32 lbl_8014EC80[];
int printf(const char *, ...);
static inline s32 getRate80024414(s32 kind) {
    u8 *data = (u8 *)lbl_8014EC80;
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
/* Scales a volume by the option level (0-3) of its kind: 0 and 1 voices, 3 crowd, 4 cheering songs. */
s32 SoundLevels_ApplyVolume(s32 kind, s32 *volume) {
    s32 rate = getRate80024414(kind);
    if (rate < 0) {
        return 0;
    }
    if (*volume > 0x3FFF) {
        *volume = 0x3FFF;
    }
    *volume = (*volume * rate) >> 8;
    return 1;
}
#pragma pop
#pragma auto_inline reset


#pragma dont_inline on
s32 fn_80024544(void) {
    if (!(M2C_FIELD(&gSoundSituation, s32 *, 0x20) & 1) && ((s32) M2C_FIELD(&gSoundMatchSetup, s32 *, 8) != 0x1F) && ((s32) M2C_FIELD(&gSoundMatchSetup, s32 *, 8) != 0x20)) {
        return 0;
    }
    return 1;
}
#pragma dont_inline reset

s32 SoundDirector_CanPlayCheer(void) {
    s32 PhraseStream_FindCurrentPhrase();
    s32 temp_r3;

    temp_r3 = PhraseStream_FindCurrentPhrase();
    if (((u32) (temp_r3 - 0x3C3B) <= 3U) || (temp_r3 == 0x3C14) || (temp_r3 == 0x3C03) || (temp_r3 == 0x3C06) || (temp_r3 == 0x3C2C)) {
        return 0;
    }
    return 1;
}

#pragma dont_inline on
u32 fn_800245DC(void) {
    return (u32)(PhraseStream_FindCurrentPhrase() - 0x3C3B) <= 3;
}
#pragma dont_inline reset
#pragma push
#pragma inline_depth(4)
typedef struct List80024618 {
    s32 *ids;
    s32 count;
} List80024618;
extern List80024618 *lbl_80153658[];
extern s32 lbl_8031A190;
extern s32 lbl_8031AC14;
static inline s32 allowed80024618(void) {
    s32 state = PhraseStream_FindCurrentPhrase();
    if ((u32)(state - 0x3C3B) <= 3 || state == 0x3C14 || state == 0x3C03 || state == 0x3C06 || state == 0x3C2C) {
        return 0;
    }
    return 1;
}
s32 SoundDirector_PlayCheer(s32 kind) {
//D{
    s32 index;
    List80024618 *table;
    u32 type;
    s32 cur;
    s32 n;
    s32 id;
    List80024618 *entry;
//D}

    cur = PhraseStream_FindCurrentPhrase();
    if (!allowed80024618()) {
        return 0;
    }
    if (cur == 0x3C2C) {
        return 0;
    }
    index = kind - 1;
    if (index < 0) {
        index = 0;
    }
    type = ((u32 *)gSoundMatchSetup)[1];
    if (type > 80) {
        return 0;
    }
    table = lbl_80153658[index];
    entry = &table[type];
    if (entry->ids == NULL) {
        if (table->ids == NULL) {
            return 0;
        }
        entry = table;
    } else if (table->ids != NULL) {
        n = table->count;
        if (((u8)lbl_8031ACA0 + (u8)lbl_8031A190) % (n + entry->count) < n && n != 0) {
            entry = table;
        }
    }
    n = entry->count;
    if (n == 0) {
        return 0;
    }
    {
    s32 *list = entry->ids;
    id = list[((u8)lbl_8031ACA0 + (u8)lbl_8031A190) % n];
    if (id == list[n]) {
        id = list[0];
    }
    list[n] = id;
    }
    if (id < 100) {
        id = 0;
    }
    if (id != 0) {
        SoundEngine_QueueEvent(id, 0, 0, 0);
    }
    if (kind == 9) {
        lbl_8031AC14 = id;
    }
    return id;
}
#pragma pop


extern s32 lbl_8031A190;
extern s32 lbl_8031A194;
static inline s32 getFrameCounter(void) { return lbl_8031ACA0; }
extern s32 lbl_8031AC00;
extern s32 lbl_8031AC04;
extern s32 lbl_8031AC08;
extern s32 lbl_8031AC18;
extern s32 lbl_8031AC1C;
extern s32 lbl_8031AC20;
extern s32 lbl_80152A90[];
s32 SoundEngine_GetPlayState(s32);
void SoundEngine_PostOrder(s32, s32, s32, s32);
#pragma push
#pragma use_lmw_stmw on
#pragma pool_data off
extern s32 lbl_8031A0A0[2];
extern s32 lbl_8031A0A8[2];
extern s32 lbl_8031A0B0[2];
extern s32 lbl_8031A0B8[2];
extern s32 lbl_8031A0C0[2];
extern s32 lbl_8031A0C8[2];
extern s32 lbl_8031A0D0[2];
extern s32 lbl_8031A0D8[2];
extern s32 lbl_8031A0E0[2];
extern s32 lbl_8031A0E8[2];
extern s32 lbl_8031A0F0[2];
extern s32 lbl_8031A0F8[2];
extern s32 lbl_8031A100[2];
extern s32 lbl_8031A108[2];
extern s32 lbl_8031A110[2];
extern s32 lbl_8031A118[2];
extern s32 lbl_8031A120[2];
extern s32 lbl_8031A128[2];
extern s32 lbl_8031A130[2];
extern s32 lbl_8031A138[2];
extern s32 lbl_8031A140[2];
extern s32 lbl_8031A148[2];
extern s32 lbl_8031A150[2];
extern s32 lbl_8031A158[2];
extern s32 lbl_8031A160[2];
extern s32 lbl_8031A168[2];
extern s32 lbl_8031A170[2];
extern s32 lbl_8031A178[2];
extern s32 lbl_8031A180[2];
extern s32 lbl_8031A188[2];
void *(*lbl_8014EC70[4])(void *, s32) = { 0, 0, TexQuad_Destroy, 0 };
s32 lbl_8014EC80[] = {
    0x3c91, 0x3c87, 0x3c8a, 0x3c5c, 0x3c9f, 0x3da3, 0x3da4, 0x3da7, 0x3da8, 0x3db7,
    0x3dbd, 0x3dc4, 0x3dc9, 0x3dcc, 0x3dcd, 0x3dce, 0x3dcf, 0x3dd2, 0x3dd4, 0x3d70,
    0x3d7c, 0x3d84, 0x3d85, 0x3d8d, 0x3d8f, 0x0
};
List80024618 lbl_8014ECE8[] = {
    { 0, 0 }, { lbl_8014EC80, 25 }, { lbl_8014EC80, 25 }, { lbl_8014EC80, 25 },
    { lbl_8014EC80, 25 }, { lbl_8014EC80, 25 }, { lbl_8014EC80, 25 }, { lbl_8014EC80, 25 },
    { lbl_8014EC80, 25 }, { lbl_8014EC80, 25 }, { lbl_8014EC80, 25 }, { lbl_8014EC80, 25 },
    { lbl_8014EC80, 25 }, { lbl_8014EC80, 25 }, { lbl_8014EC80, 25 }, { lbl_8014EC80, 25 },
    { lbl_8014EC80, 25 }, { lbl_8014EC80, 25 }, { lbl_8014EC80, 25 }, { lbl_8014EC80, 25 },
    { lbl_8014EC80, 25 }, { lbl_8014EC80, 25 }, { lbl_8014EC80, 25 }, { lbl_8014EC80, 25 },
    { lbl_8014EC80, 25 }, { lbl_8014EC80, 25 }, { lbl_8014EC80, 25 }, { lbl_8014EC80, 25 },
    { lbl_8014EC80, 25 }, { lbl_8014EC80, 25 }, { lbl_8014EC80, 25 }, { lbl_8014EC80, 25 },
    { lbl_8014EC80, 25 }, { lbl_8014EC80, 25 }, { lbl_8014EC80, 25 }, { lbl_8014EC80, 25 },
    { lbl_8014EC80, 25 }, { lbl_8014EC80, 25 }, { lbl_8014EC80, 25 }, { lbl_8014EC80, 25 },
    { lbl_8014EC80, 25 }, { lbl_8014EC80, 25 }, { lbl_8014EC80, 25 }, { lbl_8014EC80, 25 },
    { lbl_8014EC80, 25 }, { lbl_8014EC80, 25 }, { lbl_8014EC80, 25 }, { lbl_8014EC80, 25 },
    { lbl_8014EC80, 25 }, { lbl_8014EC80, 25 }, { lbl_8014EC80, 25 }, { lbl_8014EC80, 25 },
    { lbl_8014EC80, 25 }, { lbl_8014EC80, 25 }, { lbl_8014EC80, 25 }, { lbl_8014EC80, 25 },
    { lbl_8014EC80, 25 }, { lbl_8014EC80, 25 }, { lbl_8014EC80, 25 }, { lbl_8014EC80, 25 },
    { lbl_8014EC80, 25 }, { lbl_8014EC80, 25 }, { lbl_8014EC80, 25 }, { lbl_8014EC80, 25 },
    { lbl_8014EC80, 25 }, { lbl_8014EC80, 25 }, { lbl_8014EC80, 25 }, { lbl_8014EC80, 25 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { lbl_8014EC80, 25 }, { lbl_8014EC80, 25 }, { lbl_8014EC80, 25 }, { lbl_8014EC80, 25 },
    { lbl_8014EC80, 25 }
};
s32 lbl_8014EF70[] = {
    0x3ca6, 0x3cda, 0x3d5f, 0x3d7b, 0x3d7c, 0x3d7d, 0x3d7e, 0x3d7f, 0x3d80, 0x3d81,
    0x3d82, 0x3d83, 0x3d84, 0x3cda, 0x3cdb, 0x3cdc, 0x3cde, 0x3cdf, 0x3ce3, 0x0,
    0x1, 0x2, 0x3, 0x4, 0x5, 0x6, 0x7, 0x8, 0x9, 0xa,
    0xb, 0xc, 0xd, 0xe, 0xf, 0x10, 0x11, 0x12, 0x13, 0x14,
    0x15, 0x16, 0x0, 0x0
};
s32 lbl_8014F020[] = {
    0x3cc2, 0x3ccc, 0x3ccd, 0x3d5f, 0x3d07, 0x3d0c, 0x3d6b, 0x3db3, 0x3db6, 0x3dbb,
    0x3dbc, 0x3dca, 0x3dd0, 0x0, 0x1, 0x2, 0x3, 0x4, 0x5, 0x6,
    0x7, 0x8, 0x9, 0xa, 0xb, 0xc, 0xd, 0xe, 0xf, 0x10,
    0x11, 0x12, 0x13, 0x14, 0x15, 0x16, 0x17, 0x18, 0x19, 0x0
};
s32 lbl_8014F0C0[] = {
    0x3cdd, 0x3d69, 0x3cd5, 0x3cdb, 0x3cdc, 0x3cde, 0x3daa, 0x3dab, 0x3dac, 0x3dad,
    0x3dae, 0x3cdf, 0x0, 0x1, 0x2, 0x3, 0x4, 0x5, 0x6, 0x7,
    0x8, 0x9, 0xa, 0xb, 0xc, 0xd, 0xe, 0xf, 0x10, 0x11,
    0x12, 0x13, 0x14, 0x15, 0x16, 0x17, 0x18, 0x19, 0x1a, 0x1b,
    0x0
};
s32 lbl_8014F164[] = {
    0x3d6b, 0x3ce2, 0x3cd1, 0x3cce, 0x3daa, 0x3dab, 0x3dac, 0x3dad, 0x3dae, 0x3cdb,
    0x3cdf, 0x3d70, 0x3d73, 0x3d74, 0x3d7c, 0x3d84, 0x3d85, 0x3d87, 0x3d8d, 0x3d8f,
    0x0, 0x1, 0x2, 0x3, 0x4, 0x5, 0x6, 0x7, 0x8, 0x9,
    0xa, 0xb, 0xc, 0xd, 0xe, 0xf, 0x10, 0x11, 0x12, 0x13,
    0x0
};
s32 lbl_8014F208[] = {
    0x3d6e, 0x3d70, 0x3d73, 0x3d74, 0x3d7c, 0x3d84, 0x3d85, 0x3d87, 0x3d8d, 0x3d8f,
    0x3daf, 0x3db0, 0x3db1, 0x3db2, 0x3db3, 0x3db4, 0x3db7, 0x0, 0x1, 0x2,
    0x3, 0x4, 0x5, 0x6, 0x7, 0x8, 0x9, 0xa, 0xb, 0xc,
    0xd, 0xe, 0xf, 0x10, 0x11, 0x12, 0x13, 0x14, 0x15, 0x16,
    0x0
};
s32 lbl_8014F2AC[] = {
    0x3ce0, 0x3daa, 0x3dab, 0x3dac, 0x3dad, 0x3dae, 0x3cdb, 0x3cdf, 0x3d70, 0x3d73,
    0x3d74, 0x3d7c, 0x3d84, 0x3d85, 0x3d87, 0x3d8d, 0x3d8f, 0x0, 0x1, 0x2,
    0x3, 0x4, 0x5, 0x6, 0x7, 0x8, 0x9, 0xa, 0xb, 0xc,
    0xd, 0xe, 0xf, 0x10, 0x11, 0x12, 0x13, 0x14, 0x15, 0x16,
    0x0
};
s32 lbl_8014F350[] = {
    0x3ce3, 0x3d26, 0x3daa, 0x3dab, 0x3dac, 0x3dad, 0x3dae, 0x3cdb, 0x3cdf, 0x3d15,
    0x3d26, 0x3d2a, 0x3d2b, 0x3d2c, 0x3d2d, 0x3d35, 0x3d36, 0x3d3e, 0x3d3f, 0x3d40,
    0x3d41, 0x3d42, 0x3d43, 0x3d46, 0x3d4f, 0x3d50, 0x3d51, 0x3d52, 0x0, 0x1,
    0x2, 0x3, 0x4, 0x5, 0x6, 0x7, 0x8, 0x9, 0xa, 0xb,
    0xc, 0xd, 0xe, 0xf, 0x10, 0x11, 0x12, 0x0
};
s32 lbl_8014F410[] = {
    0x3d2a, 0x3d2b, 0x3d2c, 0x3d2d, 0x3d26, 0x3d2a, 0x3d2b, 0x3d2c, 0x3d2d, 0x3d35,
    0x3d36, 0x3d3e, 0x3d3f, 0x3d40, 0x3d41, 0x3d42, 0x3d43, 0x3d46, 0x3d4f, 0x3d50,
    0x3d51, 0x3d52, 0x0, 0x1, 0x2, 0x3, 0x4, 0x5, 0x6, 0x7,
    0x8, 0x9, 0xa, 0xb, 0xc, 0xd, 0xe, 0xf, 0x10, 0x11,
    0x12, 0x0
};
s32 lbl_8014F4B8[] = {
    0x3cd8, 0x3ce4, 0x3d64, 0x3d70, 0x3ce5, 0x3ce6, 0x3d05, 0x3ccb, 0x3ccf, 0x3d60,
    0x3da7, 0x3da8, 0x3da9, 0x3daa, 0x3dab, 0x3dac, 0x3dad, 0x3dae, 0x3d73, 0x3d74,
    0x3d7c, 0x3d84, 0x3d85, 0x3d87, 0x3d8d, 0x3d5e, 0x3d5f, 0x3d61, 0x3d62, 0x0,
    0x1, 0x2, 0x3, 0x4, 0x5, 0x6, 0x7, 0x8, 0x9, 0xa,
    0xb, 0xc, 0xd, 0xe, 0xf, 0x10, 0x11, 0x12, 0x0
};
s32 lbl_8014F57C[] = {
    0x3d73, 0x3ce7, 0x3d5d, 0x3d5f, 0x3d26, 0x3d2a, 0x3d2b, 0x3d2c, 0x3d2d, 0x3d35,
    0x3d36, 0x3d3e, 0x3d3f, 0x3d40, 0x3d41, 0x3d42, 0x3d43, 0x3d46, 0x3d4f, 0x3d50,
    0x3d51, 0x3d52, 0x3d70, 0x3d74, 0x3d7c, 0x3d84, 0x3d85, 0x3d87, 0x3d8d, 0x0,
    0x1, 0x2, 0x3, 0x4, 0x5, 0x6, 0x7, 0x8, 0x9, 0xa,
    0xb, 0xc, 0xd, 0xe, 0xf, 0x10, 0x11, 0x12, 0x0
};
s32 lbl_8014F640[] = {
    0x3ced, 0x3ce8, 0x3cec, 0x3d74, 0x3cea, 0x3ceb, 0x3d35, 0x3d36, 0x3daa, 0x3dab,
    0x3dac, 0x3dad, 0x3dae, 0x3cdb, 0x3cdf, 0x3d70, 0x3d73, 0x3d74, 0x3d7c, 0x3d84,
    0x3d85, 0x3d87, 0x3d8d, 0x0, 0x1, 0x2, 0x3, 0x4, 0x5, 0x6,
    0x7, 0x8, 0x9, 0xa, 0xb, 0xc, 0xd, 0xe, 0xf, 0x10,
    0x11, 0x12, 0x0
};
s32 lbl_8014F6EC[] = {
    0x3d75, 0x3d71, 0x3d08, 0x3d09, 0x3d74, 0x3daa, 0x3dab, 0x3dac, 0x3dad, 0x3dae,
    0x3cdb, 0x3cdf, 0x3d07, 0x3d0c, 0x3d6b, 0x3db3, 0x3db6, 0x3dbb, 0x3dbc, 0x3dca,
    0x3dd0, 0x0, 0x1, 0x2, 0x3, 0x4, 0x5, 0x6, 0x7, 0x8,
    0x9, 0xa, 0xb, 0xc, 0xd, 0xe, 0xf, 0x10, 0x11, 0x12,
    0x0
};
s32 lbl_8014F790[] = {
    0x3d06, 0x3cef, 0x3d76, 0x3daa, 0x3dab, 0x3dac, 0x3dad, 0x3dae, 0x3cdb, 0x3cdf,
    0x3d70, 0x3d73, 0x3d74, 0x3d7c, 0x3d84, 0x3d85, 0x3d87, 0x3d8d, 0x0, 0x1,
    0x2, 0x3, 0x4, 0x5, 0x6, 0x7, 0x8, 0x9, 0xa, 0xb,
    0xc, 0xd, 0xe, 0xf, 0x10, 0x11, 0x12, 0x13, 0x14, 0x15,
    0x0
};
s32 lbl_8014F834[] = {
    0x3cf0, 0x3cf1, 0x3d79, 0x3da6, 0x3cbe, 0x3cdb, 0x3cdf, 0x3d70, 0x3d73, 0x3d74,
    0x3d7c, 0x3d84, 0x3d85, 0x3d87, 0x3d8d, 0x0, 0x1, 0x2, 0x3, 0x4,
    0x5, 0x6, 0x7, 0x8, 0x9, 0xa, 0xb, 0xc, 0xd, 0xe,
    0xf, 0x10, 0x11, 0x12, 0x0
};
s32 lbl_8014F8C0[] = {
    0x3d63, 0x3d7a, 0x3d3e, 0x3d3f, 0x3d40, 0x3d41, 0x3d42, 0x3d43, 0x3cbe, 0x3d70,
    0x3d73, 0x3d74, 0x3d7c, 0x3d84, 0x3d85, 0x3d87, 0x3d8d, 0x0, 0x1, 0x2,
    0x3, 0x4, 0x5, 0x6, 0x7, 0x8, 0x9, 0xa, 0xb, 0xc,
    0xd, 0xe, 0xf, 0x10, 0x11, 0x12, 0x0, 0x0
};
s32 lbl_8014F958[] = {
    0x3cf5, 0x3cf4, 0x3d66, 0x3cd9, 0x3d65, 0x3cdb, 0x3cdf, 0x3cbe, 0x3da7, 0x3da8,
    0x3da9, 0x0, 0x1, 0x2, 0x3, 0x4, 0x5, 0x6, 0x7, 0x8,
    0x9, 0xa, 0xb, 0xc, 0xd, 0xe, 0xf, 0x10, 0x11, 0x12,
    0x13, 0x0
};
s32 lbl_8014F9D8[] = {
    0x3d7d, 0x3ccb, 0x3daa, 0x3dab, 0x3dac, 0x3dad, 0x3dae, 0x3cdb, 0x3cdf, 0x3d70,
    0x3d73, 0x3d74, 0x3d7c, 0x3d84, 0x3d85, 0x3d87, 0x3d8d, 0x3d8f, 0x0, 0x1,
    0x2, 0x3, 0x4, 0x5, 0x6, 0x7, 0x8, 0x9, 0xa, 0xb,
    0xc, 0xd, 0xe, 0xf, 0x10, 0x11, 0x12, 0x13, 0x14, 0x0
};
s32 lbl_8014FA78[] = {
    0x3ccb, 0x3d5f, 0x3daa, 0x3dab, 0x3dac, 0x3dad, 0x3dae, 0x3cdb, 0x3cdf, 0x3d70,
    0x3d73, 0x3d74, 0x3d7c, 0x3d84, 0x3d85, 0x3d87, 0x3d8d, 0x3d8f, 0x0, 0x1,
    0x2, 0x3, 0x4, 0x5, 0x6, 0x7, 0x8, 0x9, 0xa, 0xb,
    0xc, 0xd, 0xe, 0xf, 0x10, 0x11, 0x12, 0x13, 0x14, 0x15,
    0x0
};
s32 lbl_8014FB1C[] = {
    0x3cc9, 0x3cd0, 0x3daa, 0x3dab, 0x3dac, 0x3dad, 0x3dae, 0x3cdb, 0x3cdf, 0x3d70,
    0x3d73, 0x3d74, 0x3d7c, 0x3d84, 0x3d85, 0x3d87, 0x3d8d, 0x3d8f, 0x0, 0x1,
    0x2, 0x3, 0x4, 0x5, 0x6, 0x7, 0x8, 0x9, 0xa, 0xb,
    0xc, 0xd, 0xe, 0xf, 0x10, 0x11, 0x12, 0x13, 0x14, 0x15,
    0x0
};
s32 lbl_8014FBC0[] = {
    0x3cf6, 0x3d0a, 0x3d0b, 0x3d6f, 0x3d7f, 0x3d80, 0x3d81, 0x3cce, 0x3d5f, 0x3daa,
    0x3dab, 0x3dac, 0x3dad, 0x3dae, 0x3cdb, 0x3cdf, 0x3d07, 0x3d0c, 0x3d6b, 0x3db3,
    0x3db6, 0x3dbb, 0x3dbc, 0x3dca, 0x3dd0, 0x3d70, 0x3d73, 0x3d74, 0x3d7c, 0x3d84,
    0x3d85, 0x3d87, 0x3d8d, 0x3d8f, 0x3d5e, 0x3d61, 0x3d62, 0x0, 0x1, 0x2,
    0x3, 0x4, 0x5, 0x6, 0x7, 0x8, 0x9, 0xa, 0xb, 0xc,
    0xd, 0xe, 0xf, 0x10, 0x11, 0x12, 0x0
};
s32 lbl_8014FCA4[] = {
    0x3d84, 0x3cf7, 0x3cf8, 0x3d75, 0x3d70, 0x3d73, 0x3d74, 0x3d7c, 0x3d84, 0x3d85,
    0x3d87, 0x3d8d, 0x3d8f, 0x3daa, 0x3dab, 0x3dac, 0x3dad, 0x3dae, 0x3cdb, 0x3cdf,
    0x0, 0x1, 0x2, 0x3, 0x4, 0x5, 0x6, 0x7, 0x8, 0x9,
    0xa, 0xb, 0xc, 0xd, 0xe, 0xf, 0x10, 0x11, 0x12, 0x13,
    0x0
};
s32 lbl_8014FD48[] = {
    0x3d85, 0x3d86, 0x3ccb, 0x3d46, 0x3d70, 0x3d73, 0x3d74, 0x3d7c, 0x3d84, 0x3d85,
    0x3d87, 0x3d8d, 0x3d8f, 0x3cce, 0x3d18, 0x3d1a, 0x0, 0x1, 0x2, 0x3,
    0x4, 0x5, 0x6, 0x7, 0x8, 0x9, 0xa, 0xb, 0xc, 0xd,
    0xe, 0xf, 0x10, 0x11, 0x12, 0x13, 0x14, 0x15, 0x16, 0x17,
    0x0
};
s32 lbl_8014FDEC[] = {
    0x3d89, 0x3d8a, 0x3d8b, 0x3d70, 0x3d73, 0x3d74, 0x3d7c, 0x3d84, 0x3d85, 0x3d87,
    0x3d8d, 0x3d8f, 0x0, 0x1, 0x2, 0x3, 0x4, 0x5, 0x6, 0x7,
    0x8, 0x9, 0xa, 0xb, 0xc, 0xd, 0xe, 0xf, 0x10, 0x11,
    0x12, 0x13, 0x14, 0x15, 0x16, 0x17, 0x18, 0x19, 0x1a, 0x1b,
    0x0
};
s32 lbl_8014FE90[] = {
    0x3d67, 0x3daa, 0x3dab, 0x3dac, 0x3dad, 0x3dae, 0x3cdf, 0x3d70, 0x3d73, 0x3d74,
    0x3d7c, 0x3d84, 0x3d85, 0x3d87, 0x3d8d, 0x3d8f, 0x0, 0x1, 0x2, 0x3,
    0x4, 0x5, 0x6, 0x7, 0x8, 0x9, 0xa, 0xb, 0xc, 0xd,
    0xe, 0xf, 0x10, 0x11, 0x12, 0x13, 0x14, 0x15, 0x16, 0x0
};
s32 lbl_8014FF30[] = {
    0x3cf9, 0x3cfa, 0x3d0c, 0x3d8d, 0x3cbe, 0x3daa, 0x3dab, 0x3dac, 0x3dad, 0x3dae,
    0x3cdb, 0x3cdf, 0x3d07, 0x3d0c, 0x3d6b, 0x3db3, 0x3db6, 0x3dbb, 0x3dbc, 0x3dca,
    0x3dd0, 0x3d70, 0x3d73, 0x3d74, 0x3d7c, 0x3d84, 0x3d85, 0x3d87, 0x3d8d, 0x3d8f,
    0x0, 0x1, 0x2, 0x3, 0x4, 0x5, 0x6, 0x7, 0x8, 0x9,
    0xa, 0xb, 0xc, 0xd, 0xe, 0xf, 0x10, 0x11, 0x12, 0x0
};
s32 lbl_8014FFF8[] = {
    0x3cc3, 0x3cc2, 0x3cc4, 0x3cc5, 0x3cc6, 0x3cc8, 0x3cc9, 0x3cca, 0x3d70, 0x3d73,
    0x3d74, 0x3d7c, 0x3d84, 0x3d85, 0x3d87, 0x3d8d, 0x3d8f, 0x0, 0x1, 0x2,
    0x3, 0x4, 0x5, 0x6, 0x7, 0x8, 0x9, 0xa, 0xb, 0xc,
    0xd, 0xe, 0xf, 0x10, 0x11, 0x12, 0x13, 0x14, 0x15, 0x16,
    0x0
};
s32 lbl_8015009C[] = {
    0x3cfb, 0x3cfc, 0x3cfd, 0x3d0d, 0x3d90, 0x3d91, 0x3daa, 0x3dab, 0x3dac, 0x3dad,
    0x3dae, 0x3cdb, 0x3cdf, 0x3d07, 0x3d0c, 0x3d6b, 0x3db3, 0x3db6, 0x3dbb, 0x3dbc,
    0x3dca, 0x3dd0, 0x3d70, 0x3d73, 0x3d74, 0x3d7c, 0x3d84, 0x3d85, 0x3d87, 0x3d8d,
    0x3d8f, 0x0, 0x1, 0x2, 0x3, 0x4, 0x5, 0x6, 0x7, 0x8,
    0x9, 0xa, 0xb, 0xc, 0xd, 0xe, 0xf, 0x10, 0x11, 0x12,
    0x13, 0x14, 0x0
};
s32 lbl_80150170[] = {
    0x3d00, 0x3d93, 0x3d4f, 0x3d50, 0x3d51, 0x3d52, 0x3daa, 0x3dab, 0x3dac, 0x3dad,
    0x3dae, 0x3cdb, 0x3cdf, 0x3d70, 0x3d73, 0x3d74, 0x3d7c, 0x3d84, 0x3d85, 0x3d87,
    0x3d8d, 0x3d8f, 0x0, 0x1, 0x2, 0x3, 0x4, 0x5, 0x6, 0x7,
    0x8, 0x9, 0xa, 0xb, 0xc, 0xd, 0xe, 0xf, 0x10, 0x11,
    0x12, 0x0
};
s32 lbl_80150218[] = {
    0x3d63, 0x3d01, 0x3d96, 0x3d97, 0x3d98, 0x3d95, 0x3d75, 0x3cbe, 0x3daa, 0x3dab,
    0x3dac, 0x3dad, 0x3dae, 0x3cdb, 0x3cdf, 0x3d70, 0x3d73, 0x3d74, 0x3d7c, 0x3d84,
    0x3d85, 0x3d87, 0x3d8d, 0x3d8f, 0x0, 0x1, 0x2, 0x3, 0x4, 0x5,
    0x6, 0x7, 0x8, 0x9, 0xa, 0xb, 0xc, 0xd, 0xe, 0xf,
    0x10, 0x11, 0x12, 0x0
};
s32 lbl_801502C8[] = {
    0x3d02, 0x3d03, 0x3d04, 0x3d9a, 0x3d9b, 0x3cbe, 0x3daa, 0x3dab, 0x3dac, 0x3dad,
    0x3dae, 0x3cdb, 0x3cdf, 0x3d70, 0x3d73, 0x3d74, 0x3d7c, 0x3d84, 0x3d85, 0x3d87,
    0x3d8d, 0x3d8f, 0x0, 0x1, 0x2, 0x3, 0x4, 0x5, 0x6, 0x7,
    0x8, 0x9, 0xa, 0xb, 0xc, 0xd, 0xe, 0xf, 0x10, 0x11,
    0x12, 0x0
};
s32 lbl_80150370[] = {
    0x3ca6, 0x3cda, 0x3d5f, 0x3d7b, 0x3d7c, 0x3d7d, 0x3d7f, 0x3d80, 0x3d81, 0x3d82,
    0x3d83, 0x3d84, 0x3cda, 0x3cdb, 0x3cdc, 0x3cde, 0x3cdf, 0x3ce3, 0x0, 0x1,
    0x2, 0x3, 0x4, 0x5, 0x6, 0x7, 0x8, 0x9, 0xa, 0xb,
    0xc, 0xd, 0xe, 0xf, 0x10, 0x11, 0x12, 0x13, 0x14, 0x0
};
List80024618 lbl_80150410[] = {
    { 0, 0 }, { lbl_8014FA78, 40 }, { lbl_8014FE90, 40 }, { lbl_801502C8, 41 },
    { lbl_8014F4B8, 48 }, { lbl_8014F2AC, 40 }, { lbl_80150218, 43 }, { lbl_8014F790, 40 },
    { lbl_8015009C, 52 }, { lbl_8014FFF8, 40 }, { lbl_80150170, 41 }, { lbl_8014EF70, 42 },
    { lbl_8014F0C0, 40 }, { lbl_8014F834, 34 }, { lbl_8014FD48, 40 }, { lbl_8014F164, 40 },
    { lbl_8014F8C0, 36 }, { lbl_8014F958, 32 }, { lbl_8014FBC0, 56 }, { lbl_8014F9D8, 39 },
    { lbl_8014F410, 41 }, { lbl_8014FDEC, 39 }, { lbl_8014F020, 39 }, { lbl_8014F208, 40 },
    { lbl_8014FCA4, 40 }, { lbl_8014F350, 47 }, { lbl_8014F57C, 48 }, { lbl_8014FF30, 49 },
    { lbl_8014F640, 41 }, { lbl_8014FB1C, 40 }, { lbl_8014F6EC, 40 }, { lbl_80150370, 40 },
    { lbl_80150370, 40 }, { lbl_80150370, 40 }, { lbl_80150370, 40 }, { lbl_80150370, 40 },
    { lbl_80150370, 40 }, { lbl_80150370, 40 }, { lbl_80150370, 40 }, { lbl_80150370, 40 },
    { lbl_80150370, 40 }, { lbl_80150370, 40 }, { lbl_80150370, 40 }, { lbl_80150370, 40 },
    { lbl_80150370, 40 }, { lbl_80150370, 40 }, { lbl_80150370, 40 }, { lbl_80150370, 40 },
    { lbl_80150370, 40 }, { lbl_80150370, 40 }, { lbl_80150370, 40 }, { lbl_80150370, 40 },
    { lbl_80150370, 40 }, { lbl_80150370, 40 }, { lbl_80150370, 40 }, { lbl_80150370, 40 },
    { lbl_80150370, 40 }, { lbl_80150370, 40 }, { lbl_80150370, 40 }, { lbl_80150370, 40 },
    { lbl_80150370, 40 }, { lbl_80150370, 40 }, { lbl_80150370, 40 }, { lbl_80150370, 40 },
    { lbl_80150370, 40 }, { lbl_80150370, 40 }, { lbl_80150370, 40 }, { lbl_80150370, 40 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { lbl_80150370, 40 }, { lbl_80150370, 40 }, { lbl_80150370, 40 }, { lbl_80150370, 40 },
    { lbl_80150370, 40 }
};
s32 lbl_80150698[] = {
    0x3cd2, 0x3ccc, 0x3ccd, 0x3ccf, 0x3cd0, 0x3cd1, 0x0, 0x1, 0x2, 0x3,
    0x0
};
s32 lbl_801506C4[] = {
    0x3d62, 0x3d5e, 0x3d5f, 0x3d61, 0x0, 0x1, 0x2, 0x3, 0x0
};
s32 lbl_801506E8[] = {
    0x3cad, 0x3ca8, 0x0, 0x1, 0x2, 0x3, 0x0, 0x0
};
s32 lbl_80150708[] = {
    0x3cce, 0x3d5f, 0x3ccb, 0x3d62, 0x3d5e, 0x3d61, 0x0, 0x1, 0x2, 0x0
};
s32 lbl_80150730[] = {
    0x3d56, 0x3d5b, 0x0, 0x1, 0x2, 0x3, 0x0
};
s32 lbl_8015074C[] = {
    0x3ccb, 0x3cd1, 0x3d5f, 0x3ccd, 0x3cce, 0x3ccf, 0x3cd0, 0x3cd2, 0x3d62, 0x3d5e,
    0x3d61, 0x0, 0x1, 0x2, 0x0
};
s32 lbl_80150788[] = {
    0x3ccb, 0x3d5f, 0x3ccd, 0x3cce, 0x3ccf, 0x3cd0, 0x3cd2, 0x3d62, 0x3d5e, 0x3d61,
    0x0, 0x1, 0x2, 0x0
};
List80024618 lbl_801507C0[] = {
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { lbl_80150788, 13 },
    { 0, 0 }, { 0, 0 }, { lbl_8015074C, 14 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { lbl_80150730, 6 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { lbl_801506E8, 6 }, { lbl_80150708, 9 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { lbl_80150698, 10 },
    { 0, 0 }, { 0, 0 }, { lbl_801506C4, 8 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }
};
s32 lbl_80150A48[] = {
    0x3d5f, 0x3d5e, 0x3d61, 0x3d62, 0x0, 0x1, 0x2, 0x0
};
s32 lbl_80150A68[] = {
    0x3cc3, 0x3d5f, 0x3cc2, 0x3cca, 0x3d5e, 0x3d61, 0x3d62, 0x0, 0x1, 0x2,
    0x0
};
s32 lbl_80150A94[] = {
    0x3cc3, 0x3cc2, 0x3cca, 0x0, 0x1, 0x2, 0x3, 0x4, 0x0
};
s32 lbl_80150AB8[] = {
    0x3ccb, 0x3cd1, 0x3ccc, 0x3ccd, 0x3cce, 0x3ccf, 0x3cd0, 0x3cd1, 0x0, 0x1,
    0x2, 0x3, 0x4, 0x5, 0x0, 0x0
};
s32 lbl_80150AF8[] = {
    0x3d54, 0x3d56, 0x0, 0x1, 0x2, 0x3, 0x4, 0x5, 0x6, 0x7,
    0x8, 0x0
};
s32 lbl_80150B28[] = {
    0x3cd4, 0x3ccc, 0x3ccd, 0x3cce, 0x3ccf, 0x3cd0, 0x3cd1, 0x0, 0x1, 0x2,
    0x3, 0x4, 0x5, 0x6, 0x0, 0x0
};
List80024618 lbl_80150B68[] = {
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { lbl_80150B28, 14 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { lbl_80150AF8, 11 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { lbl_80150A48, 7 }, { lbl_80150A94, 8 }, { lbl_80150A68, 10 },
    { 0, 0 }, { lbl_80150AB8, 14 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }
};
s32 lbl_80150DF0[] = {
    0x3cad, 0x3caf, 0x0, 0x1, 0x2, 0x3, 0x4, 0x5, 0x0, 0x0
};
s32 lbl_80150E18[] = {
    0x3d5f, 0x3d5e, 0x3d61, 0x3d62, 0x0, 0x1, 0x2, 0x3, 0x4, 0x0
};
s32 lbl_80150E40[] = {
    0x3cad, 0x3cac, 0x3d3d, 0x3ca6, 0x3ca7, 0x3ca9, 0x3caa, 0x3cab, 0x3d14, 0x3d1f,
    0x3d39, 0x0, 0x1, 0x2, 0x3, 0x4, 0x5, 0x6, 0x0
};
s32 lbl_80150E8C[] = {
    0x3d5f, 0x3d5e, 0x3d61, 0x3d62, 0x0, 0x1, 0x2, 0x3, 0x4, 0x5,
    0x0
};
List80024618 lbl_80150EB8[] = {
    { 0, 0 }, { lbl_80150DF0, 8 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { lbl_80150E8C, 10 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { lbl_80150E40, 18 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { lbl_80150E18, 9 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }
};
s32 lbl_80151140[] = {
    0x3cd2, 0x3ccc, 0x3ccd, 0x3ccf, 0x3cd0, 0x3cd1, 0x0, 0x1, 0x2, 0x3,
    0x4, 0x0
};
s32 lbl_80151170[] = {
    0x3d5f, 0x3d5e, 0x3d61, 0x3d62, 0x0, 0x1, 0x2, 0x3, 0x4, 0x5,
    0x6, 0x0
};
s32 lbl_801511A0[] = {
    0x3d5c, 0x3ccb, 0x3cce, 0x0, 0x1, 0x2, 0x3, 0x4, 0x5, 0x0
};
List80024618 lbl_801511C8[] = {
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { lbl_801511A0, 9 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { lbl_80151170, 11 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { lbl_80151140, 11 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }
};
s32 lbl_80151450[] = {
    0x3ca6, 0x3d5f, 0x0, 0x1, 0x2, 0x3, 0x4, 0x5, 0x6, 0x7,
    0x0, 0x0
};
s32 lbl_80151480[] = {
    0x3cc3, 0x3ca6, 0x3cce, 0x3ca8, 0x3d14, 0x3d15, 0x3d16, 0x3d17, 0x3d5f, 0x0
};
s32 lbl_801514A8[] = {
    0x3cc4, 0x3d18, 0x0, 0x1, 0x2, 0x3, 0x4, 0x5, 0x6, 0x7,
    0x0
};
s32 lbl_801514D4[] = {
    0x3ca9, 0x3d1f, 0x3d61, 0x0, 0x1, 0x2, 0x3, 0x4, 0x5, 0x6,
    0x0
};
s32 lbl_80151500[] = {
    0x3d19, 0x3d20, 0x3d22, 0x3d24, 0x3d5f, 0x3cc8, 0x0, 0x1, 0x2, 0x3,
    0x0
};
s32 lbl_8015152C[] = {
    0x3ccf, 0x3d19, 0x3d1a, 0x3d60, 0x0, 0x1, 0x2, 0x3, 0x4, 0x5,
    0x0
};
s32 lbl_80151558[] = {
    0x3d27, 0x3d28, 0x3d29, 0x0, 0x1, 0x2, 0x3, 0x4, 0x5, 0x6,
    0x0
};
s32 lbl_80151584[] = {
    0x3d2e, 0x0, 0x1, 0x2, 0x3, 0x4, 0x5, 0x6, 0x7, 0x8,
    0x0
};
s32 lbl_801515B0[] = {
    0x3ca7, 0x3cc5, 0x3cae, 0x3d21, 0x0, 0x1, 0x2, 0x3, 0x4, 0x5,
    0x0
};
s32 lbl_801515DC[] = {
    0x3cb2, 0x3ca6, 0x3cc3, 0x3d23, 0x3d33, 0x3d34, 0x3d5d, 0x0, 0x1, 0x2,
    0x3, 0x4, 0x0
};
s32 lbl_80151610[] = {
    0x3cce, 0x3caa, 0x3d35, 0x3d36, 0x3d5f, 0x0, 0x1, 0x2, 0x3, 0x4,
    0x0
};
s32 lbl_8015163C[] = {
    0x3ca7, 0x3cc3, 0x3ccd, 0x3cce, 0x3d18, 0x3d38, 0x3d3a, 0x3d3b, 0x0, 0x1,
    0x2, 0x3, 0x4, 0x5, 0x0
};
s32 lbl_80151678[] = {
    0x3cab, 0x3cac, 0x3ccb, 0x3d18, 0x3d37, 0x3d3c, 0x3d61, 0x0, 0x1, 0x2,
    0x3, 0x4, 0x5, 0x0
};
s32 lbl_801516B0[] = {
    0x3ccb, 0x0, 0x1, 0x2, 0x3, 0x4, 0x5, 0x6, 0x7, 0x8,
    0x0
};
s32 lbl_801516DC[] = {
    0x3cad, 0x3cc6, 0x3d34, 0x3d5f, 0x0, 0x1, 0x2, 0x3, 0x4, 0x5,
    0x0
};
s32 lbl_80151708[] = {
    0x3cc3, 0x3ccb, 0x3ccf, 0x3d44, 0x3d5f, 0x0, 0x1, 0x2, 0x3, 0x4,
    0x0
};
s32 lbl_80151734[] = {
    0x3ca7, 0x3cc7, 0x3ccb, 0x3d19, 0x3d2b, 0x3d39, 0x3d44, 0x3d5f, 0x0, 0x1,
    0x2, 0x3, 0x4, 0x5, 0x0
};
s32 lbl_80151770[] = {
    0x3ca7, 0x3cad, 0x3cc3, 0x0, 0x1, 0x2, 0x3, 0x4, 0x5, 0x6,
    0x0
};
s32 lbl_8015179C[] = {
    0x3ccd, 0x3cad, 0x3cc2, 0x3cc3, 0x0, 0x1, 0x2, 0x3, 0x4, 0x5,
    0x0
};
s32 lbl_801517C8[] = {
    0x3cc3, 0x0, 0x1, 0x2, 0x3, 0x4, 0x5, 0x0
};
s32 lbl_801517E8[] = {
    0x3d13, 0x3d3d, 0x0, 0x1, 0x2, 0x3, 0x4, 0x5, 0x0
};
s32 lbl_8015180C[] = {
    0x3cac, 0x3cad, 0x3d15, 0x3d5f, 0x0, 0x1, 0x2, 0x3, 0x4, 0x5,
    0x0
};
s32 lbl_80151838[] = {
    0x3ca7, 0x3cc3, 0x3cce, 0x3d38, 0x3d3d, 0x3d45, 0x0, 0x1, 0x2, 0x3,
    0x0, 0x0
};
s32 lbl_80151868[] = {
    0x3ca7, 0x3cad, 0x3cc3, 0x3cca, 0x3d14, 0x3d3a, 0x3d46, 0x3d48, 0x3d49, 0x3d4a,
    0x3d4b, 0x3d4c, 0x3d4d, 0x3d4e, 0x3d5f, 0x0
};
s32 lbl_801518A8[] = {
    0x3cb0, 0x3d54, 0x3d55, 0x3d56, 0x3d57, 0x3d58, 0x3d59, 0x0, 0x1, 0x2,
    0x0
};
s32 lbl_801518D4[] = {
    0x3d9a, 0x3d75, 0x3cc9, 0x3d5f, 0x0, 0x1, 0x2, 0x3, 0x4, 0x5,
    0x0
};
s32 lbl_80151900[] = {
    0x3cc7, 0x3d5f, 0x0, 0x1, 0x2, 0x3, 0x4, 0x5, 0x0, 0x0
};
s32 lbl_80151928[] = {
    0x3ca7, 0x3cad, 0x3cc3, 0x3cca, 0x3d14, 0x3d3a, 0x3d46, 0x3d48, 0x3d49, 0x3d4a,
    0x3d4b, 0x3d4c, 0x3d4d, 0x3d4e, 0x3d5f, 0x0
};
List80024618 lbl_80151968[] = {
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { lbl_80151900, 8 },
    { lbl_801515B0, 10 }, { lbl_8015152C, 10 }, { lbl_801518D4, 10 }, { lbl_80151678, 13 },
    { lbl_80151868, 15 }, { 0, 0 }, { lbl_801518A8, 10 }, { lbl_80151450, 10 },
    { lbl_801514A8, 10 }, { lbl_801516B0, 10 }, { lbl_801517E8, 8 }, { lbl_801514D4, 10 },
    { lbl_801516DC, 10 }, { lbl_80151708, 10 }, { lbl_8015179C, 10 }, { lbl_80151734, 14 },
    { lbl_80151584, 10 }, { lbl_8015180C, 10 }, { lbl_80151480, 9 }, { lbl_80151500, 10 },
    { lbl_801517C8, 10 }, { lbl_80151558, 10 }, { lbl_801515DC, 12 }, { lbl_80151838, 10 },
    { lbl_80151610, 10 }, { lbl_80151770, 10 }, { lbl_8015163C, 14 }, { lbl_80151928, 15 },
    { lbl_80151928, 15 }, { lbl_80151928, 15 }, { lbl_80151928, 15 }, { lbl_80151928, 15 },
    { lbl_80151928, 15 }, { lbl_80151928, 15 }, { lbl_80151928, 15 }, { lbl_80151928, 15 },
    { lbl_80151928, 15 }, { lbl_80151928, 15 }, { lbl_80151928, 15 }, { lbl_80151928, 15 },
    { lbl_80151928, 15 }, { lbl_80151928, 15 }, { lbl_80151928, 15 }, { lbl_80151928, 15 },
    { lbl_80151928, 15 }, { lbl_80151928, 15 }, { lbl_80151928, 15 }, { lbl_80151928, 15 },
    { lbl_80151928, 15 }, { lbl_80151928, 15 }, { lbl_80151928, 15 }, { lbl_80151928, 15 },
    { lbl_80151928, 15 }, { lbl_80151928, 15 }, { lbl_80151928, 15 }, { lbl_80151928, 15 },
    { lbl_80151928, 15 }, { lbl_80151928, 15 }, { lbl_80151928, 15 }, { lbl_80151928, 15 },
    { lbl_80151928, 15 }, { lbl_80151928, 15 }, { lbl_80151928, 15 }, { lbl_80151928, 15 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { lbl_80151928, 15 }, { lbl_80151928, 15 }, { lbl_80151928, 15 }, { lbl_80151928, 15 },
    { lbl_80151928, 15 }
};
s32 lbl_80151BF0[] = {
    0x3cb1, 0x3cdf, 0x0
};
s32 lbl_80151BFC[] = {
    0x3cda, 0x3d67, 0x0
};
s32 lbl_80151C08[] = {
    0x3d67, 0x3d68, 0x3cb1, 0x3cdf, 0x3cb5, 0x3cb7, 0x3cf2, 0x3db0, 0x3db2, 0x3dbe,
    0x3dbf, 0x3dc3, 0x3dc7, 0x3dce, 0x3dd2, 0x3dd4, 0x3d8f, 0x0
};
List80024618 lbl_80151C50[] = {
    { 0, 0 }, { lbl_8031A0E8, 1 }, { lbl_8031A0F0, 1 }, { lbl_8031A100, 1 },
    { lbl_80151C08, 17 }, { lbl_80151C08, 17 }, { lbl_80151C08, 17 }, { lbl_8031A0C8, 1 },
    { lbl_80151C08, 17 }, { lbl_80151C08, 17 }, { lbl_8031A0F8, 1 }, { lbl_8031A0A0, 1 },
    { lbl_80151BF0, 2 }, { lbl_8031A0D0, 1 }, { lbl_80151C08, 17 }, { lbl_80151BFC, 2 },
    { lbl_8031A0D8, 1 }, { lbl_8031A0E0, 1 }, { lbl_80151C08, 17 }, { lbl_80151C08, 17 },
    { lbl_8031A0B8, 1 }, { lbl_80151C08, 17 }, { lbl_8031A0A8, 1 }, { lbl_80151C08, 17 },
    { lbl_80151C08, 17 }, { lbl_8031A0B0, 1 }, { lbl_80151C08, 17 }, { lbl_80151C08, 17 },
    { lbl_8031A0C0, 1 }, { lbl_80151C08, 17 }, { lbl_80151C08, 17 }, { lbl_80151C08, 17 },
    { lbl_80151C08, 17 }, { lbl_80151C08, 17 }, { lbl_80151C08, 17 }, { lbl_80151C08, 17 },
    { lbl_80151C08, 17 }, { lbl_80151C08, 17 }, { lbl_80151C08, 17 }, { lbl_80151C08, 17 },
    { lbl_80151C08, 17 }, { lbl_80151C08, 17 }, { lbl_80151C08, 17 }, { lbl_80151C08, 17 },
    { lbl_80151C08, 17 }, { lbl_80151C08, 17 }, { lbl_80151C08, 17 }, { lbl_80151C08, 17 },
    { lbl_80151C08, 17 }, { lbl_80151C08, 17 }, { lbl_80151C08, 17 }, { lbl_80151C08, 17 },
    { lbl_80151C08, 17 }, { lbl_80151C08, 17 }, { lbl_80151C08, 17 }, { lbl_80151C08, 17 },
    { lbl_80151C08, 17 }, { lbl_80151C08, 17 }, { lbl_80151C08, 17 }, { lbl_80151C08, 17 },
    { lbl_80151C08, 17 }, { lbl_80151C08, 17 }, { lbl_80151C08, 17 }, { lbl_80151C08, 17 },
    { lbl_80151C08, 17 }, { lbl_80151C08, 17 }, { lbl_80151C08, 17 }, { lbl_80151C08, 17 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { lbl_80151C08, 17 }, { lbl_80151C08, 17 }, { lbl_80151C08, 17 }, { lbl_80151C08, 17 },
    { lbl_80151C08, 17 }
};
s32 lbl_80151ED8[] = {
    0x3c8c, 0x3c5e, 0x3c9b, 0x3c9c, 0x3c9d, 0x3c9e, 0x3dbd, 0x3d73, 0x3d7c, 0x3d85,
    0x3cdb, 0x3daa, 0x3dab, 0x3dac, 0x3dad, 0x3dae, 0x3dc5, 0x0
};
List80024618 lbl_80151F20[] = {
    { lbl_80151ED8, 17 }, { lbl_80151ED8, 17 }, { lbl_80151ED8, 17 }, { lbl_80151ED8, 17 },
    { lbl_80151ED8, 17 }, { lbl_80151ED8, 17 }, { lbl_80151ED8, 17 }, { lbl_80151ED8, 17 },
    { lbl_80151ED8, 17 }, { lbl_80151ED8, 17 }, { lbl_80151ED8, 17 }, { lbl_80151ED8, 17 },
    { lbl_80151ED8, 17 }, { lbl_80151ED8, 17 }, { lbl_80151ED8, 17 }, { lbl_80151ED8, 17 },
    { lbl_80151ED8, 17 }, { lbl_80151ED8, 17 }, { lbl_80151ED8, 17 }, { lbl_80151ED8, 17 },
    { lbl_80151ED8, 17 }, { lbl_80151ED8, 17 }, { lbl_80151ED8, 17 }, { lbl_80151ED8, 17 },
    { lbl_80151ED8, 17 }, { lbl_80151ED8, 17 }, { lbl_80151ED8, 17 }, { lbl_80151ED8, 17 },
    { lbl_80151ED8, 17 }, { lbl_80151ED8, 17 }, { lbl_80151ED8, 17 }, { lbl_80151ED8, 17 },
    { lbl_80151ED8, 17 }, { lbl_80151ED8, 17 }, { lbl_80151ED8, 17 }, { lbl_80151ED8, 17 },
    { lbl_80151ED8, 17 }, { lbl_80151ED8, 17 }, { lbl_80151ED8, 17 }, { lbl_80151ED8, 17 },
    { lbl_80151ED8, 17 }, { lbl_80151ED8, 17 }, { lbl_80151ED8, 17 }, { lbl_80151ED8, 17 },
    { lbl_80151ED8, 17 }, { lbl_80151ED8, 17 }, { lbl_80151ED8, 17 }, { lbl_80151ED8, 17 },
    { lbl_80151ED8, 17 }, { lbl_80151ED8, 17 }, { lbl_80151ED8, 17 }, { lbl_80151ED8, 17 },
    { lbl_80151ED8, 17 }, { lbl_80151ED8, 17 }, { lbl_80151ED8, 17 }, { lbl_80151ED8, 17 },
    { lbl_80151ED8, 17 }, { lbl_80151ED8, 17 }, { lbl_80151ED8, 17 }, { lbl_80151ED8, 17 },
    { lbl_80151ED8, 17 }, { lbl_80151ED8, 17 }, { lbl_80151ED8, 17 }, { lbl_80151ED8, 17 },
    { lbl_80151ED8, 17 }, { lbl_80151ED8, 17 }, { lbl_80151ED8, 17 }, { lbl_80151ED8, 17 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { lbl_80151ED8, 17 }, { lbl_80151ED8, 17 }, { lbl_80151ED8, 17 }, { lbl_80151ED8, 17 },
    { lbl_80151ED8, 17 }
};
s32 lbl_801521A8[] = {
    0x3d11, 0x0, 0x1, 0x0
};
List80024618 lbl_801521B8[] = {
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { lbl_801521A8, 3 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }
};
s32 lbl_80152440[] = {
    0x3d7e, 0x0, 0x1, 0x2, 0x0
};
s32 lbl_80152454[] = {
    0x3cb3, 0x0, 0x1, 0x2, 0x0
};
List80024618 lbl_80152468[] = {
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { lbl_80152454, 4 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { lbl_80152440, 4 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }
};
s32 lbl_801526F0[] = {
    0x3cc3, 0x0, 0x1, 0x2, 0x3, 0x4, 0x0
};
s32 lbl_8015270C[] = {
    0x3cd3, 0x0, 0x1, 0x2, 0x3, 0x4, 0x0
};
List80024618 lbl_80152728[] = {
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { lbl_8015270C, 6 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { lbl_801526F0, 6 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }
};
s32 lbl_801529B0[] = {
    0x3da1, 0x3da2, 0x3da3, 0x3da4, 0x3da5, 0x3da6, 0x3da7, 0x3da8, 0x3da9, 0x3daa,
    0x3dab, 0x3dac, 0x3dad, 0x3dae, 0x3daf, 0x3db0, 0x3db2, 0x3db3, 0x3db4, 0x3db7,
    0x3db8, 0x3dbb, 0x3dbc, 0x3dbd, 0x3dbe, 0x3dbf, 0x3dc0, 0x3dc1, 0x3dc3, 0x3dc4,
    0x3dc5, 0x3dc6, 0x3dc7, 0x3dc9, 0x3dca, 0x3dcc, 0x3dcd, 0x3dce, 0x3dcf, 0x3dd0,
    0x3dd1, 0x3dd2, 0x3dd4, 0x0
};
s32 lbl_80152A60[] = {
    0x3cd5, 0x3cd6, 0x3cd7, 0x3da8, 0x3da9, 0x0
};
s32 lbl_80152A78[] = {
    0x3ced, 0x3ce8, 0x3cd5, 0x3cd6, 0x3d74, 0x0
};
s32 lbl_80152A90[] = {
    0x3c98, 0x3c98, 0x3c98, 0x3c98, 0x3c98, 0x3c98, 0x3c98, 0x3c98, 0x3c98, 0x3c98,
    0x3c98, 0x3c98, 0x3c98, 0x3c98, 0x3c98, 0x3c98, 0x3c98, 0x3c98, 0x3c98, 0x3c98,
    0x3c98, 0x3c98, 0x3c98, 0x3c98, 0x3c98, 0x3c98, 0x3c98, 0x3c98, 0x3c98, 0x3c98,
    0x3c98, 0x3c98
};
List80024618 lbl_80152B10[] = {
    { lbl_801529B0, 43 }, { lbl_801529B0, 43 }, { lbl_801529B0, 43 }, { lbl_801529B0, 43 },
    { lbl_801529B0, 43 }, { lbl_801529B0, 43 }, { lbl_801529B0, 43 }, { lbl_801529B0, 43 },
    { lbl_801529B0, 43 }, { lbl_801529B0, 43 }, { lbl_801529B0, 43 }, { lbl_80152A60, 5 },
    { lbl_801529B0, 43 }, { lbl_801529B0, 43 }, { lbl_801529B0, 43 }, { lbl_801529B0, 43 },
    { lbl_801529B0, 43 }, { lbl_801529B0, 43 }, { lbl_801529B0, 43 }, { lbl_801529B0, 43 },
    { lbl_801529B0, 43 }, { lbl_801529B0, 43 }, { lbl_801529B0, 43 }, { lbl_801529B0, 43 },
    { lbl_801529B0, 43 }, { lbl_801529B0, 43 }, { lbl_801529B0, 43 }, { lbl_801529B0, 43 },
    { lbl_80152A78, 5 }, { lbl_801529B0, 43 }, { lbl_801529B0, 43 }, { lbl_801529B0, 43 },
    { lbl_801529B0, 43 }, { lbl_801529B0, 43 }, { lbl_801529B0, 43 }, { lbl_801529B0, 43 },
    { lbl_801529B0, 43 }, { lbl_801529B0, 43 }, { lbl_801529B0, 43 }, { lbl_801529B0, 43 },
    { lbl_801529B0, 43 }, { lbl_801529B0, 43 }, { lbl_801529B0, 43 }, { lbl_801529B0, 43 },
    { lbl_801529B0, 43 }, { lbl_801529B0, 43 }, { lbl_801529B0, 43 }, { lbl_801529B0, 43 },
    { lbl_801529B0, 43 }, { lbl_801529B0, 43 }, { lbl_801529B0, 43 }, { lbl_801529B0, 43 },
    { lbl_801529B0, 43 }, { lbl_801529B0, 43 }, { lbl_801529B0, 43 }, { lbl_801529B0, 43 },
    { lbl_801529B0, 43 }, { lbl_801529B0, 43 }, { lbl_801529B0, 43 }, { lbl_801529B0, 43 },
    { lbl_801529B0, 43 }, { lbl_801529B0, 43 }, { lbl_801529B0, 43 }, { lbl_801529B0, 43 },
    { lbl_801529B0, 43 }, { lbl_801529B0, 43 }, { lbl_801529B0, 43 }, { lbl_801529B0, 43 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { lbl_801529B0, 43 }, { lbl_801529B0, 43 }, { lbl_801529B0, 43 }, { lbl_801529B0, 43 },
    { lbl_801529B0, 43 }
};
s32 lbl_80152D98[] = {
    0x3d0e, 0x3d0f, 0x0, 0x0
};
s32 lbl_80152DA8[] = {
    0x3da1, 0x3da2, 0x3da3, 0x3da4, 0x3da5, 0x3da6, 0x3daf, 0x3db0, 0x3db2, 0x3db3,
    0x3db4, 0x3db7, 0x3db8, 0x3dba, 0x3dbb, 0x3dbc, 0x3dbd, 0x3dbe, 0x3dbf, 0x3dc0,
    0x3dc1, 0x3dc3, 0x3dc4, 0x3dc5, 0x3dc6, 0x3dc7, 0x3dc9, 0x3dca, 0x3dcc, 0x3dcd,
    0x3dce, 0x3dcf, 0x3dd0, 0x3dd1, 0x3dd2, 0x3dd4, 0x3da7, 0x3da8, 0x3da9, 0x0
};
List80024618 lbl_80152E48[] = {
    { 0, 0 }, { lbl_80152DA8, 39 }, { lbl_80152DA8, 39 }, { lbl_8031A188, 1 },
    { lbl_8031A118, 1 }, { lbl_80152DA8, 39 }, { lbl_8031A180, 1 }, { lbl_80152DA8, 39 },
    { lbl_8031A170, 1 }, { lbl_8031A168, 1 }, { lbl_8031A178, 1 }, { lbl_80152D98, 2 },
    { lbl_8031A108, 1 }, { lbl_8031A128, 1 }, { lbl_8031A158, 1 }, { lbl_80152DA8, 39 },
    { lbl_8031A130, 1 }, { lbl_8031A138, 1 }, { lbl_8031A148, 1 }, { lbl_80152DA8, 39 },
    { lbl_80152DA8, 39 }, { lbl_8031A160, 1 }, { lbl_80152DA8, 39 }, { lbl_80152DA8, 39 },
    { lbl_8031A150, 1 }, { lbl_8031A110, 1 }, { lbl_80152DA8, 39 }, { lbl_80152DA8, 39 },
    { lbl_80152DA8, 39 }, { lbl_8031A140, 1 }, { lbl_8031A120, 1 }, { lbl_80152DA8, 39 },
    { lbl_80152DA8, 39 }, { lbl_80152DA8, 39 }, { lbl_80152DA8, 39 }, { lbl_80152DA8, 39 },
    { lbl_80152DA8, 39 }, { lbl_80152DA8, 39 }, { lbl_80152DA8, 39 }, { lbl_80152DA8, 39 },
    { lbl_80152DA8, 39 }, { lbl_80152DA8, 39 }, { lbl_80152DA8, 39 }, { lbl_80152DA8, 39 },
    { lbl_80152DA8, 39 }, { lbl_80152DA8, 39 }, { lbl_80152DA8, 39 }, { lbl_80152DA8, 39 },
    { lbl_80152DA8, 39 }, { lbl_80152DA8, 39 }, { lbl_80152DA8, 39 }, { lbl_80152DA8, 39 },
    { lbl_80152DA8, 39 }, { lbl_80152DA8, 39 }, { lbl_80152DA8, 39 }, { lbl_80152DA8, 39 },
    { lbl_80152DA8, 39 }, { lbl_80152DA8, 39 }, { lbl_80152DA8, 39 }, { lbl_80152DA8, 39 },
    { lbl_80152DA8, 39 }, { lbl_80152DA8, 39 }, { lbl_80152DA8, 39 }, { lbl_80152DA8, 39 },
    { lbl_80152DA8, 39 }, { lbl_80152DA8, 39 }, { lbl_80152DA8, 39 }, { lbl_80152DA8, 39 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { lbl_80152DA8, 39 }, { lbl_80152DA8, 39 }, { lbl_80152DA8, 39 }, { lbl_80152DA8, 39 },
    { lbl_80152DA8, 39 }
};
s32 lbl_801530D0[] = {
    0x3d73, 0x3d7c, 0x3dc6, 0x3dbc, 0x0, 0x0
};
List80024618 lbl_801530E8[] = {
    { 0, 0 }, { lbl_801530D0, 4 }, { lbl_801530D0, 4 }, { lbl_801530D0, 4 },
    { lbl_801530D0, 4 }, { lbl_801530D0, 4 }, { lbl_801530D0, 4 }, { lbl_801530D0, 4 },
    { lbl_801530D0, 4 }, { lbl_801530D0, 4 }, { lbl_801530D0, 4 }, { lbl_801530D0, 4 },
    { lbl_801530D0, 4 }, { lbl_801530D0, 4 }, { lbl_801530D0, 4 }, { lbl_801530D0, 4 },
    { lbl_801530D0, 4 }, { lbl_801530D0, 4 }, { lbl_801530D0, 4 }, { lbl_801530D0, 4 },
    { lbl_801530D0, 4 }, { lbl_801530D0, 4 }, { lbl_801530D0, 4 }, { lbl_801530D0, 4 },
    { lbl_801530D0, 4 }, { lbl_801530D0, 4 }, { lbl_801530D0, 4 }, { lbl_801530D0, 4 },
    { lbl_801530D0, 4 }, { lbl_801530D0, 4 }, { lbl_801530D0, 4 }, { lbl_80152DA8, 39 },
    { lbl_80152DA8, 39 }, { lbl_80152DA8, 39 }, { lbl_80152DA8, 39 }, { lbl_80152DA8, 39 },
    { lbl_80152DA8, 39 }, { lbl_80152DA8, 39 }, { lbl_80152DA8, 39 }, { lbl_80152DA8, 39 },
    { lbl_80152DA8, 39 }, { lbl_80152DA8, 39 }, { lbl_80152DA8, 39 }, { lbl_80152DA8, 39 },
    { lbl_80152DA8, 39 }, { lbl_80152DA8, 39 }, { lbl_80152DA8, 39 }, { lbl_80152DA8, 39 },
    { lbl_80152DA8, 39 }, { lbl_80152DA8, 39 }, { lbl_80152DA8, 39 }, { lbl_80152DA8, 39 },
    { lbl_80152DA8, 39 }, { lbl_80152DA8, 39 }, { lbl_80152DA8, 39 }, { lbl_80152DA8, 39 },
    { lbl_80152DA8, 39 }, { lbl_80152DA8, 39 }, { lbl_80152DA8, 39 }, { lbl_80152DA8, 39 },
    { lbl_80152DA8, 39 }, { lbl_80152DA8, 39 }, { lbl_80152DA8, 39 }, { lbl_80152DA8, 39 },
    { lbl_80152DA8, 39 }, { lbl_80152DA8, 39 }, { lbl_80152DA8, 39 }, { lbl_80152DA8, 39 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { lbl_80152DA8, 39 }, { lbl_80152DA8, 39 }, { lbl_80152DA8, 39 }, { lbl_80152DA8, 39 },
    { lbl_80152DA8, 39 }
};
s32 lbl_80153370[] = {
    0x3d6b, 0x3d6e, 0x3d74, 0x3c90, 0x3c86, 0x3c89, 0x3c5b, 0x3da9, 0x3daf, 0x3db0,
    0x3db4, 0x3dbc, 0x3dbe, 0x3dbf, 0x3dc0, 0x3dc1, 0x3dc3, 0x3dc6, 0x3dca, 0x3dce,
    0x3dd0, 0x3dd1, 0x0, 0x0
};
List80024618 lbl_801533D0[] = {
    { 0, 0 }, { lbl_80153370, 22 }, { lbl_80153370, 22 }, { lbl_80153370, 22 },
    { lbl_80153370, 22 }, { lbl_80153370, 22 }, { lbl_80153370, 22 }, { lbl_80153370, 22 },
    { lbl_80153370, 22 }, { lbl_80153370, 22 }, { lbl_80153370, 22 }, { lbl_80153370, 22 },
    { lbl_80153370, 22 }, { lbl_80153370, 22 }, { lbl_80153370, 22 }, { lbl_80153370, 22 },
    { lbl_80153370, 22 }, { lbl_80153370, 22 }, { lbl_80153370, 22 }, { lbl_80153370, 22 },
    { lbl_80153370, 22 }, { lbl_80153370, 22 }, { lbl_80153370, 22 }, { lbl_80153370, 22 },
    { lbl_80153370, 22 }, { lbl_80153370, 22 }, { lbl_80153370, 22 }, { lbl_80153370, 22 },
    { lbl_80153370, 22 }, { lbl_80153370, 22 }, { lbl_80153370, 22 }, { lbl_80153370, 22 },
    { lbl_80153370, 22 }, { lbl_80153370, 22 }, { lbl_80153370, 22 }, { lbl_80153370, 22 },
    { lbl_80153370, 22 }, { lbl_80153370, 22 }, { lbl_80153370, 22 }, { lbl_80153370, 22 },
    { lbl_80153370, 22 }, { lbl_80153370, 22 }, { lbl_80153370, 22 }, { lbl_80153370, 22 },
    { lbl_80153370, 22 }, { lbl_80153370, 22 }, { lbl_80153370, 22 }, { lbl_80153370, 22 },
    { lbl_80153370, 22 }, { lbl_80153370, 22 }, { lbl_80153370, 22 }, { lbl_80153370, 22 },
    { lbl_80153370, 22 }, { lbl_80153370, 22 }, { lbl_80153370, 22 }, { lbl_80153370, 22 },
    { lbl_80153370, 22 }, { lbl_80153370, 22 }, { lbl_80153370, 22 }, { lbl_80153370, 22 },
    { lbl_80153370, 22 }, { lbl_80153370, 22 }, { lbl_80153370, 22 }, { lbl_80153370, 22 },
    { lbl_80153370, 22 }, { lbl_80153370, 22 }, { lbl_80153370, 22 }, { lbl_80153370, 22 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { 0, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 },
    { lbl_80153370, 24 }, { lbl_80153370, 22 }, { lbl_80153370, 22 }, { lbl_80153370, 22 },
    { lbl_80153370, 22 }
};
List80024618 *lbl_80153658[] = {
    lbl_8014ECE8, lbl_80150410, lbl_801507C0, lbl_80150B68,
    lbl_80150EB8, lbl_801511C8, lbl_80151968, lbl_80151C50,
    lbl_80151F20, lbl_801521B8, lbl_80152468, lbl_80152728,
    lbl_80152B10, lbl_80152E48, lbl_801530E8, lbl_801533D0
};
u16 volumeCorrection[][4] = {
    { 0, 160, 224, 256 },
    { 0, 144, 208, 256 },
    { 0, 176, 208, 256 },
    { 0, 128, 208, 256 },
    { 0, 144, 192, 256 }
};
char volumeError0[] = "SdGetPawaVolCorrection Error: Mode Range Over = %d\n";
char volumeError1[] = "SdGetPawaVolCorrection Error: No Range Over = %d\n";
char volumeError2[] = "SdGetPawaVolCorrection Error: Mode Range Over = %d\n";
char volumeError3[] = "SdGetPawaVolCorrection Error: No Range Over = %d\n";
#pragma pool_data reset

void SoundDirector_RunEvent(s32 *arg0) {
    s32 notFlag;
    s32 flag;
    s32 any;
    s32 cur;
    s32 i;
    s32 id;
    s32 idx;
    s32 v;
    u32 n;

    cur = PhraseStream_FindCurrentPhrase();
    lbl_8031A190 = lbl_8031A190 + *arg0 + lbl_8031ACA0 + 0x23D;
    if (!(gSoundSituation[0].half & 1) && ((Unk8023686C *)gSoundMatchSetup)->unk8 != 0x1F && ((Unk8023686C *)gSoundMatchSetup)->unk8 != 0x20) {
        notFlag = 1;
        flag = 0;
    } else {
        notFlag = 0;
        flag = 1;
    }
    if (gSoundSituation[0].unk24 != 0 || gSoundSituation[0].unk28 != 0 || gSoundSituation[0].unk2C != 0) {
        any = 1;
    } else {
        any = 0;
    }
    if (cur != 0x3C3C && cur != 0x3C3E) {
        if (SoundEngine_GetPlayState(0x2084) == 0 && !((u32)(*arg0 - 0x833) <= 3 || *arg0 == 0x800 || *arg0 == 0x818)) {
            *arg0 = 0;
            return;
        }
    } else {
        if (SoundEngine_GetPlayState(0x2084) == 0 && *arg0 == 0x808) {
            *arg0 = 0;
            return;
        }
    }
    switch (*arg0) {
    case 0x800:
        SoundDirector_PlayCheer(1);
        lbl_8031A194 += lbl_8031A190;
        lbl_8031A194 += getFrameCounter();
        lbl_8031AC00 = 0;
        lbl_8031AC04 = 0;
        lbl_8031AC08 = 0;
        lbl_8031AC0C = 0;
        lbl_8031AC10 = 0;
        lbl_8031AC18 = 0;
        lbl_8031AC1C = 0;
        lbl_8031AC28[0] = 0;
        lbl_8031AC20 = 1;
        break;
    case 0x837:
        if (lbl_8031AC20 == 1) {
            lbl_8031AC24 = 1;
            if (SoundDirector_CanPlayCheer() && PhraseStream_IsPhraseFadingOut(cur) == 0) {
                PhraseStream_StartFadeOut(0, 1000, 7);
            }
        }
        break;
    case 0x814:
        if (SoundDirector_CanPlayCheer()) {
            if (lbl_8031AC1C == 0) {
                lbl_8031AC1C = SoundDirector_PlayCheer(9);
            }
            lbl_8031AC14 = 0;
        }
        break;
    case 0x803:
        lbl_8031AC00 = 1;
        SoundDirector_PlayCheer(7);
        break;
    case 0x838:
        lbl_8031AC04 = gSoundSituation[0].strikes;
        lbl_8031AC08 = gSoundSituation[0].balls;
        break;
    case 0x81F:
    case 0x820:
        if (cur != 0 && lbl_8031AC1C == 0 && ((u32)(cur - 0x3C5B) <= 0x179 || cur == 0x3C07)) {
            if (PhraseStream_IsPhraseFadingOut(cur) == 0) {
                PhraseStream_StartFadeOut(0, 8000, 7);
            }
            lbl_8031AC28[0] = 0;
        }
        if (cur != 0 && lbl_8031AC10 != 0) {
            if ((u32)(cur - 0x3C5B) <= 0x179 || cur == 0x3C07) {
                PhraseStream_StartFadeOut(0, 1000, 7);
                lbl_8031AC14 = 0;
            }
            lbl_8031AC10 = 0;
        }
        lbl_8031AC00 = 0;
        break;
    case 0x810:
        if (notFlag) {
            SoundDirector_PlayCheer(0xC);
        }
        break;
    case 0x802:
        lbl_8031AC00 = 0;
        lbl_8031AC04 = 0;
        lbl_8031AC08 = 0;
        lbl_8031AC0C = 0;
        lbl_8031AC10 = 0;
        lbl_8031AC24 = 0;
        lbl_8031AC20 = 0;
        if ((cur == 0x3C3C || cur == 0x3C3E) && SoundEngine_GetPlayState(0x2084) == 0) {
            SoundEngine_QueueEvent(0x2084, 0, 0, 0);
        }
        if (!(gSoundSituation[0].half & 1) && ((Unk8023686C *)gSoundMatchSetup)->unk8 != 0x1F && ((Unk8023686C *)gSoundMatchSetup)->unk8 != 0x20) {
            if (gSoundSituation[0].unk24 + gSoundSituation[0].unk28 + gSoundSituation[0].unk2C) {
                SoundEngine_QueueEvent(0x20A6, 0, 0, 0);
            } else {
                SoundEngine_QueueEvent(0x20A5, 0, 0, 0);
            }
        } else {
            if (gSoundSituation[0].unk24 + gSoundSituation[0].unk28 + gSoundSituation[0].unk2C) {
                SoundEngine_QueueEvent(0x20C1, 0, 0, 0);
            } else {
                SoundEngine_QueueEvent(0x20C0, 0, 0, 0);
            }
        }
        if (cur == 0 || cur == 0x3C07 || (u32)(cur - 0x3C5B) <= 0x179) {
            if (flag) {
                if (lbl_8031AC18 == 0) {
                    if (SoundDirector_PlayCheer(2) == 0) {
                        if (lbl_8031AC1C != 0 && PhraseStream_IsPhraseFadingOut(cur) == 0) {
                            PhraseStream_StartFadeOut(0, 480, 7);
                        }
                    } else if (SoundDirector_CanPlayCheer()) {
                        lbl_8031AC28[0] = 2000;
                    }
                } else if (SoundDirector_CanPlayCheer()) {
                    lbl_8031AC28[0] = 2000;
                }
                lbl_8031AC18 = 0;
            } else if (cur != 0 && PhraseStream_IsPhraseFadingOut(cur) == 0) {
                PhraseStream_StartFadeOut(0, 480, 7);
            }
        }
        break;
    case 0x807:
        v = ((Unk8023686C *)gSoundMatchSetup)->unk8;
        if ((u32)(v - 0x41) <= 2 || (u32)(v - 0x1F) <= 1 || v == 0x48) {
            SoundDirector_PlayCheer(8);
        } else if (flag) {
            SoundDirector_PlayCheer(8);
        } else {
            SoundDirector_PlayCheer(0xF);
        }
        SoundEngine_QueueEvent(0x20C8, 0, 0, 0);
        lbl_8031AC0C = 1;
        break;
    case 0x832:
        if (PhraseStream_GetPhraseAt(0) != 0x20CA) {
            SoundEngine_QueueEvent(0x20CA, 0, 0, 0);
        }
        break;
    case 0x82D:
        if (gSoundSituation[0].unk1A >= gSoundSituation[0].unk1B) {
            SoundDirector_PlayCheer(0xE);
            SoundEngine_QueueEvent(0x20C7, 0, 0, 0);
        } else {
            SoundDirector_PlayCheer(0xF);
            v = ((Unk8023686C *)gSoundMatchSetup)->unk8;
            if ((u32)(v - 0x41) <= 2 || (u32)(v - 0x1F) <= 1 || v == 0x48) {
                SoundEngine_QueueEvent(0x20C6, 0, 0, 0);
            }
        }
        lbl_8031AC00 = 0;
        lbl_8031AC04 = 0;
        lbl_8031AC08 = 0;
        lbl_8031AC0C = 0;
        lbl_8031AC10 = 0;
        lbl_8031AC18 = 0;
        lbl_8031AC1C = 0;
        break;
    case 0x818:
        if (SoundDirector_CanPlayCheer()) {
            lbl_8031AC10 = 1;
            PhraseStream_StartFadeOut(0, 10, 7);
            if (((s32 *)gSoundLevels)[3] == 0) {
                for (i = 0x2084; i < 0x20D2; i++) {
                    if (SoundEngine_GetPlayState(i)) {
                        SoundEngine_PostOrder(i | 0x80000000, 0, 0, 0);
                    }
                }
            }
        }
        break;
    case 0x819:
    case 0x823:
        lbl_8031AC10 = 0;
        if (SoundDirector_CanPlayCheer()) {
            if (cur != 0 && ((u32)(cur - 0x3C5B) <= 0x179 || cur == 0x3C07)) {
                if (PhraseStream_IsPhraseFadingOut(cur) == 0) {
                    PhraseStream_StartFadeOut(0, 8000, 7);
                }
                lbl_8031AC14 = 0;
            }
            if (SoundEngine_GetPlayState(0x2084) == 0) {
                SoundEngine_QueueEvent(0x2084, 0, 0, 0);
            }
        }
        break;
    case 0x808:
        SoundEngine_QueueEvent(0x2006, 0, 0, 0);
        if (!(gSoundSituation[0].half & 1) && ((Unk8023686C *)gSoundMatchSetup)->unk8 != 0x1F && ((Unk8023686C *)gSoundMatchSetup)->unk8 != 0x20) {
            SoundEngine_QueueEvent(0x20A1, 0, 0, 0);
        } else {
            SoundEngine_QueueEvent(0x20BC, 0, 0, 0);
            if (lbl_8031AC0C == 0) {
                lbl_8031AC18 = SoundDirector_PlayCheer(0xB);
            }
        }
        break;
    case 0x82A:
        SoundDirector_PlayCheer(0x10);
        break;
    case 0x82B:
        if (SoundDirector_CanPlayCheer()) {
            PhraseStream_StartFadeOut(0, 10, 7);
        }
        break;
    case 0x80C:
        if (!(gSoundSituation[0].half & 1) && ((Unk8023686C *)gSoundMatchSetup)->unk8 != 0x1F && ((Unk8023686C *)gSoundMatchSetup)->unk8 != 0x20) {
            SoundEngine_QueueEvent(0x20A8, 0, 0, 0);
        } else {
            SoundEngine_QueueEvent(0x20C3, 0, 0, 0);
        }
        break;
    case 0x80D:
        if (!(gSoundSituation[0].half & 1) && ((Unk8023686C *)gSoundMatchSetup)->unk8 != 0x1F && ((Unk8023686C *)gSoundMatchSetup)->unk8 != 0x20) {
            if (any == 0) {
                SoundEngine_QueueEvent(0x20B6, 0, 0, 0);
            } else {
                SoundEngine_QueueEvent(0x20B7, 0, 0, 0);
            }
        } else {
            if (any == 0) {
                SoundEngine_QueueEvent(0x209B, 0, 0, 0);
            } else {
                SoundEngine_QueueEvent(0x209C, 0, 0, 0);
            }
        }
        break;
    case 0x80E:
        if (!(gSoundSituation[0].half & 1) && ((Unk8023686C *)gSoundMatchSetup)->unk8 != 0x1F && ((Unk8023686C *)gSoundMatchSetup)->unk8 != 0x20) {
            if (any == 0) {
                SoundEngine_QueueEvent(0x20B7, 0, 0, 0);
            } else {
                SoundEngine_QueueEvent(0x20B8, 0, 0, 0);
            }
        } else {
            if (any == 0) {
                SoundEngine_QueueEvent(0x209C, 0, 0, 0);
            } else {
                SoundEngine_QueueEvent(0x209D, 0, 0, 0);
            }
        }
        break;
    case 0x80F:
        if (!(gSoundSituation[0].half & 1) && ((Unk8023686C *)gSoundMatchSetup)->unk8 != 0x1F && ((Unk8023686C *)gSoundMatchSetup)->unk8 != 0x20) {
            SoundEngine_QueueEvent(0x20B5, 0, 0, 0);
        } else {
            SoundEngine_QueueEvent(0x209A, 0, 0, 0);
        }
        break;
    case 0x811:
        if (!(gSoundSituation[0].half & 1) && ((Unk8023686C *)gSoundMatchSetup)->unk8 != 0x1F && ((Unk8023686C *)gSoundMatchSetup)->unk8 != 0x20) {
            SoundEngine_QueueEvent(0x20A9, 0, 0, 0);
        } else {
            SoundEngine_QueueEvent(0x20C4, 0, 0, 0);
        }
        break;
    case 0x809:
        if (!(gSoundSituation[0].half & 1) && ((Unk8023686C *)gSoundMatchSetup)->unk8 != 0x1F && ((Unk8023686C *)gSoundMatchSetup)->unk8 != 0x20) {
            SoundEngine_QueueEvent(0x20A3, 0, 0, 0);
        } else {
            SoundEngine_QueueEvent(0x20BE, 0, 0, 0);
        }
        SoundDirector_PlayCheer(0xA);
        break;
    case 0x806:
        if (!(gSoundSituation[0].half & 1) && ((Unk8023686C *)gSoundMatchSetup)->unk8 != 0x1F && ((Unk8023686C *)gSoundMatchSetup)->unk8 != 0x20) {
            if (any == 0) {
                SoundEngine_QueueEvent(0x2097, 0, 0, 0);
            } else {
                SoundEngine_QueueEvent(0x2099, 0, 0, 0);
            }
        } else {
            if (any == 0) {
                SoundEngine_QueueEvent(0x20B2, 0, 0, 0);
            } else {
                SoundEngine_QueueEvent(0x20B4, 0, 0, 0);
            }
        }
        break;
    case 0x82C:
        if (!(gSoundSituation[0].half & 1) && ((Unk8023686C *)gSoundMatchSetup)->unk8 != 0x1F && ((Unk8023686C *)gSoundMatchSetup)->unk8 != 0x20) {
            SoundEngine_QueueEvent(0x2096, 0, 0, 0);
            SoundEngine_QueueEvent(0x20A1, 0, 0, 0);
        } else {
            SoundEngine_QueueEvent(0x20B1, 0, 0, 0);
            SoundEngine_QueueEvent(0x20BC, 0, 0, 0);
        }
        break;
    case 0x827:
        if (!(gSoundSituation[0].half & 1) && ((Unk8023686C *)gSoundMatchSetup)->unk8 != 0x1F && ((Unk8023686C *)gSoundMatchSetup)->unk8 != 0x20) {
            if (gSoundSituation[0].inning <= 3) {
                SoundEngine_QueueEvent(0x20D6, 0, 0, 0);
            } else if (gSoundSituation[0].inning <= 6) {
                SoundEngine_QueueEvent(0x20D7, 0, 0, 0);
            } else {
                SoundEngine_QueueEvent(0x20D8, 0, 0, 0);
            }
        } else {
            if (gSoundSituation[0].inning <= 3) {
                SoundEngine_QueueEvent(0x20DB, 0, 0, 0);
            } else if (gSoundSituation[0].inning <= 6) {
                SoundEngine_QueueEvent(0x20DA, 0, 0, 0);
            } else {
                SoundEngine_QueueEvent(0x20D9, 0, 0, 0);
            }
        }
        break;
    case 0x828:
        SoundEngine_QueueEvent(0x20DC, 0, 0, 0);
        break;
    case 0x824:
        SoundEngine_QueueEvent(0x2040, 0, 0, 0);
        break;
    case 0x825:
        SoundEngine_QueueEvent(0x2044, 0, 0, 0);
        break;
    case 0x826:
        SoundEngine_QueueEvent(0x2045, 0, 0, 0);
        break;
    case 0x836:
        gSoundVoicePanMode = 0;
        break;
    case 0x833:
        gSoundVoicePanMode = 1;
        break;
    case 0x834:
        gSoundVoicePanMode = 2;
        break;
    case 0x835:
        gSoundVoicePanMode = 3;
        break;
    }
    if (*arg0 >= 0x850) {
        idx = *arg0 - 0x850;
        n = ((Unk8023686C *)gSoundMatchSetup)->unk4;
        id = 0;
        if (n > 0x20) {
            n = 0;
        }
        if (cur == 0 || cur == 0x3C07 || (u32)(cur - 0x3C5B) <= 0x179) {
            if (idx == 0xC) {
                id = lbl_80152A90[n];
                SoundEngine_QueueEvent(id, 0, 0, 0);
            }
            if (id == 0 && SoundDirector_PlayCheer(0xD) == 0 && PhraseStream_IsPhraseFadingOut(cur) == 0) {
                PhraseStream_StartFadeOut(0, 0xED8, 7);
            }
        }
    }
    *arg0 = 0;
}
#pragma pop
s32 SoundDirector_GetCrowdSwap(void) {
    extern s32 lbl_8031ABF8;
    return lbl_8031ABF8;
}

void SoundEngine_CreateStreams(void) {
    SoundFile_SetVoiceTable(((u8 *)lbl_80153950), 0x12);
    SoundFile_SetStreamTable(((u8 *)lbl_80153AC4), 1);
    KssStream_Create(0, 0x2C, 0x1E0000, lbl_80129F88);
    KssStream_Create(1, 0x13, 0x1E8000, streamConfig1);
    KssStream_Create(2, 0x2D, 0x1F0000, streamConfig2);
    PhraseStream_Create(0, 0x2E, 0x1D4000, 0);
    fn_800379E4(2, 1);
}

/* Default option levels: 3, 2, 2, 3, 3 (and 3 in the sixth slot). */
void SoundLevels_Reset(void) {
    M2C_FIELD(gSoundLevels, s32 *, 0) = 3;
    M2C_FIELD(gSoundLevels, s32 *, 4) = 2;
    M2C_FIELD(gSoundLevels, s32 *, 8) = 2;
    M2C_FIELD(gSoundLevels, s32 *, 0xC) = 3;
    M2C_FIELD(gSoundLevels, s32 *, 0x10) = 3;
    M2C_FIELD(gSoundLevels, s32 *, 0x14) = 3;
}

#pragma use_lmw_stmw on
#pragma inline_depth(0)
extern char lbl_80153878[12];
extern char lbl_80153884[12];
extern char lbl_80153890[12];
extern char lbl_8015389C[12];
extern char lbl_801538A8[12];
extern char lbl_801538B4[12];
extern char lbl_801538C0[12];
extern char lbl_801538CC[12];
extern char lbl_801538D8[12];
extern char lbl_801538E4[12];
extern char lbl_801538F0[12];
extern char lbl_801538FC[12];
extern char lbl_80153908[12];
extern char lbl_80153914[12];
extern char lbl_80153920[12];
extern char lbl_8015392C[12];
extern char lbl_80153938[12];
extern char lbl_80153944[12];
extern char lbl_80153AB8[12];
__declspec(align(8)) char lbl_80153878[12] = "voice0.bin";
char lbl_80153884[12] = "voice1.bin";
char lbl_80153890[12] = "voice2.bin";
char lbl_8015389C[12] = "voice3.bin";
char lbl_801538A8[12] = "voice4.bin";
char lbl_801538B4[12] = "voice5.bin";
char lbl_801538C0[12] = "voice6.bin";
char lbl_801538CC[12] = "voice7.bin";
char lbl_801538D8[12] = "voice8.bin";
char lbl_801538E4[12] = "voice9.bin";
char lbl_801538F0[12] = "voice10.bin";
char lbl_801538FC[12] = "voice11.bin";
char lbl_80153908[12] = "voice12.bin";
char lbl_80153914[12] = "voice13.bin";
char lbl_80153920[12] = "voice14.bin";
char lbl_8015392C[12] = "voice15.bin";
char lbl_80153938[12] = "voice16.bin";
char lbl_80153944[12] = "voice17.bin";
void *lbl_80153950[90] = {
    (void *)&lbl_80153878, 0, 0, 0, 0, (void *)&lbl_80153884, 0, 0, 0, 0, (void *)&lbl_80153890, 0, 0, 0, 0,
    (void *)&lbl_8015389C, 0, 0, 0, 0, (void *)&lbl_801538A8, 0, 0, 0, 0, (void *)&lbl_801538B4, 0, 0, 0, 0,
    (void *)&lbl_801538C0, 0, 0, 0, 0, (void *)&lbl_801538CC, 0, 0, 0, 0, (void *)&lbl_801538D8, 0, 0, 0, 0,
    (void *)&lbl_801538E4, 0, 0, 0, 0, (void *)&lbl_801538F0, 0, 0, 0, 0, (void *)&lbl_801538FC, 0, 0, 0, 0,
    (void *)&lbl_80153908, 0, 0, 0, 0, (void *)&lbl_80153914, 0, 0, 0, 0, (void *)&lbl_80153920, 0, 0, 0, 0,
    (void *)&lbl_8015392C, 0, 0, 0, 0, (void *)&lbl_80153938, 0, 0, 0, 0, (void *)&lbl_80153944, 0, 0, 0, 0
};
char lbl_80153AB8[12] = "strbgm.bin";
void *lbl_80153AC4[5] = { (void *)&lbl_80153AB8, 0, 0, 0, 0 };

void SoundDirector_FilterRequest(s32 a, s32 b, s32 *p) {
    s32 cur;
    s32 id;
    s32 r;

    cur = *p;
    id = PhraseStream_GetPhraseAt(0);
    if ((u32)(cur - 0x800) <= 0x3FF) {
        if (id == 0x3C06) {
            *p = 0;
            return;
        }
        SoundDirector_RunEvent(p);
        if (*p == 0) {
            return;
        }
    }
    if (a != 3 && b == 1) {
        if ((u32)(cur - 0x410) <= 1) {
            if ((u32)(id - 0x3C86) <= 0x11 || (u32)(id - 0x3DA1) <= 0x33 || (u32)(id - 0x3C5B) <= 4 || id == 0x3C98) {
                PhraseStream_StartFadeOutAll(0x320, 7);
            }
        }
        if (fn_800245DC()) {
            if (cur == 0x410 || cur == 0x413) {
                lbl_8031AC34 = 0x80002084;
            }
        } else {
            if (cur == 0x1021) {
                lbl_8031AC34 = 0x410;
            }
        }
        switch (cur) {
        case 0x401:
            *p = 0;
            return;
        case 0x413:
            ((s16 *)p)[2] = 0;
            ((s16 *)p)[3] = 1;
            break;
        case 0x40F:
            lbl_8031AC00 = 0;
            lbl_8031AC04 = 0;
            lbl_8031AC08 = 0;
            lbl_8031AC0C = 0;
            lbl_8031AC10 = 0;
            lbl_8031AC18 = 0;
            lbl_8031AC1C = 0;
            break;
        case 0x407:
            if (id == 0x3C07) {
                ((s16 *)p)[2] = 0x320;
            }
            break;
        case 0x408:
            if (id == 0x3C03) {
                *p = 0;
                return;
            }
            break;
        case 0x40A:
            if (id == 0x3C3B) {
                *p = 0;
                return;
            }
            break;
        }
    }
    if (b == 5) {
        if (id != 0) {
            if (cur == id) {
                if (id == 0x3C48) {
                    if (PhraseStream_IsPhraseFadingOut(id) == 0) {
                        *p = 0;
                        return;
                    }
                } else {
                    *p = 0;
                    return;
                }
            }
            if ((u32)(cur - 0x3CA0) <= 4 && (u32)(id - 0x3CA0) <= 4) {
                *p = 0;
                return;
            }
            if (fn_800245DC()) {
                *p = 0;
                return;
            }
            if (id == 0x3C2C && ((u32)(cur - 0x3C5A) <= 0x17B || cur == 0x3C0A)) {
                *p = 0;
                return;
            }
            if (id == 0x3C53 && cur == 0x3C54) {
                lbl_8031AC44 = 0x3C54;
                PhraseStream_StartFadeOutAll(0x64, 7);
            } else {
                lbl_8031AC44 = 0;
            }
        }
        if (cur == 0x3C01 && lbl_8031ACB4 != 0) {
            lbl_8031AC34 = cur;
            *p = 0;
            return;
        }
        if ((u32)(cur - 0x3C01) <= 0x58) {
            lbl_8031AC30 = 1;
        }
        if ((u32)(cur - 0x3C3C) > 2) {
            if (cur == 0x3C01) {
                ((s32 *)gSoundMatchSetup)[7] = -1;
            }
        } else {
            if (SoundEngine_GetPlayState(0x2084) == 0) {
                SoundEngine_QueueEvent(0x2084, 0, 0, 0);
            }
        }
    }
    if ((u32)(b - 2) <= 2) {
        if ((id == 0x3C06 || id == 0x3C14) && (u32)(cur - 0x2083) <= 0x3CA) {
            *p = 0;
            if (id == 0x3C14 && (u32)(cur - 0x2084) <= 1) {
                lbl_8031AC34 = cur;
            }
            return;
        }
        if (id == 0x3C14 && (u32)(cur - 0x2021) <= 0x1E) {
            *p = 0;
            return;
        }
        if (SoundBank_GetWaveBankData(2) == 0 && (u32)(cur - 0x2187) <= 0x61) {
            lbl_8031AC34 = cur;
            *p = 0;
            return;
        }
        if (cur == 0x202F) {
            if (lbl_8031AC38 != 0) {
                *p = 0;
                return;
            }
            lbl_8031AC38 = 0x258;
            if (id == lbl_8031AC1C) {
                PhraseStream_StartFadeOutAll(0x320, 7);
            }
            SoundEngine_QueueEvent(0x819, 0, 0, 0);
        }
        if (cur == 0x2031) {
            lbl_8031AC38 = 0;
            if ((u32)(id - 0x3C86) <= 0x14) {
                PhraseStream_StartFadeOutAll(0x320, 7);
            }
            SoundEngine_QueueEvent(0x818, 0, 0, 0);
        }
        if ((u32)(cur - 0x2021) <= 0x1E) {
            switch (cur) {
            case 0x2021:
            case 0x2025:
            case 0x2032:
            case 0x2036:
            case 0x2038:
            case 0x2039:
                if (fn_80024544() && gSoundSituation[0].balls == 0 && gSoundSituation[0].strikes == 0) {
                    SoundDirector_PlayCheer(3);
                }
                if (fn_80024544() && gSoundSituation[0].balls == 2 && lbl_8031AC08 == 2) {
                    SoundDirector_PlayCheer(6);
                }
                break;
            case 0x2022:
            case 0x2024:
            case 0x2033:
            case 0x2035:
            case 0x203A:
            case 0x203B:
                if (fn_80024544() && gSoundSituation[0].balls == 0 && gSoundSituation[0].strikes == 0 && lbl_8031AC04 == 0 && lbl_8031AC00 == 0) {
                    SoundDirector_PlayCheer(4);
                }
                if (fn_80024544() && gSoundSituation[0].strikes == 1 && lbl_8031AC04 == 1 && lbl_8031AC00 == 0) {
                    SoundDirector_PlayCheer(5);
                }
                break;
            }
        }
        if ((u32)(cur - 0x200B) <= 8 || cur == 0x2003 || (u32)(cur - 0x204D) <= 1) {
            lbl_8031AC48 = 6;
            if (id != 0 && (u32)(id - 0x3C5B) <= 0x179) {
                if (PhraseStream_IsPhraseFadingOut(id) == 0) {
                    PhraseStream_StartFadeOut(0, 0x1F40, 7);
                }
                lbl_8031AC28[0] = 0;
            }
        }
        if (cur == 0x2008) {
            if (gSoundSituation[0].unk30[0] == 1 || gSoundSituation[0].unk30[0] == 5) {
                if (lbl_8031AC1C == 0) {
                    lbl_8031AC48 = 0xC8;
                }
                SoundEngine_QueueEvent(0x820, 0, 0, 0);
            }
        }
        switch (cur) {
        case 0x2001:
        case 0x2002:
        case 0x2014:
        case 0x2015:
        case 0x2017:
        case 0x2018:
        case 0x2019:
        case 0x201A:
        case 0x201B:
        case 0x2047:
        case 0x2048:
        case 0x2049:
        case 0x204A:
        case 0x204B:
        case 0x204C:
            lbl_8031AC48 = 0;
            break;
        }
    }
    if (b == 0) {
        b = KssPhrase_GetBank(cur);
        if (!((u32)(cur - 0x11000) <= 0x2E41 || (u32)(cur - 0xF02A) <= 0x143)) {
            r = KssStream_GetPlayingPhrase(SoundDirector_GetKssStream(p));
            if (r == cur) {
                *p = 0;
                return;
            }
        }
        if ((u32)(cur - 0x4994) <= 0x35 || (u32)(cur - 0x426A) <= 0xC || (u32)(cur - 0xD192) <= 0x36 || (u32)(cur - 0xCA56) <= 0xC) {
            if (SoundDirector_CanPlayCheer()) {
                SoundEngine_QueueEvent(0x81F, 0, 0, 0);
            }
        }
        if (lbl_8031AC20 != 0 && lbl_8031AC24 == 0 && ((u32)(cur - 0xE85E) <= 7 || (u32)(cur - 0x614B) <= 0xF)) {
            SoundEngine_QueueEvent(0x837, 0, 0, 0);
        }
        if ((u32)(cur - 0x7F6C) <= 0xA9 || (u32)(cur - 0x1076C) <= 0xA7 || (u32)(cur - 0x7EE0) <= 0x75 || (u32)(cur - 0x106E0) <= 0x75) {
            SoundEngine_QueueEvent(0x806, 0, 0, 0);
        }
        if ((u32)(id - 0x3C3B) <= 2) {
            if (b != 0x10 && b != 0x11) {
                *p = 0;
            } else if (SoundEngine_GetPlayState(0x2084) == 0) {
                lbl_8031AC34 = 0x2084;
            }
        }
    }
}
#pragma inline_depth(1024)
#pragma use_lmw_stmw reset

void SoundDirector_AfterRequest(s32 arg0, s32 arg1, s32 arg2, s32 *arg3) {
    PhraseStream_GetPhraseAt(0);
    if (arg2 == 5) {
        if (*arg3 == 0x3C0B) {
            PhraseStream_StartFadeOutAll(1, 7);
        }
        if (lbl_8031AC4C == *arg3) {
            PhraseStream_StartFadeOutAll(0x7D0, 7);
        }
        if (lbl_8031AC0C != 0) {
            PhraseStream_StartFadeOutAll(1, 7);
        }
    }
}

void SoundDirector_FilterOrder(s32 arg0, u32 *arg1) {
 s32 value = *arg1;
 s32 next;
 u8 *p;
 s32 entry;
 s32 i;
 if (arg0 == 0 && (u32)(KssPhrase_GetBank(value) - 8) <= 7U && ((u32)(value - 0xDAF4) <= 1U || value == 0xCB18 || value == 0xDAF7 || value == 0xDAF9)) {
 next = KssStream_GetPlayingPhrase(1);
 if (((u32)(next - 0xDAF4) <= 1U || next == 0xCB18 || next == 0xDAF7 || next == 0xDAF9)) { *arg1 = 0; return; }
 for (i = 0; i < 48; i++) {
 entry = M2C_FIELD(lbl_8023FD68, s32 *, i * 0x38);
if (entry != 0 && ((u32)(entry - 0xDAF4) <= 1U || entry == 0xCB18 || entry == 0xDAF7 || entry == 0xDAF9)) { *arg1 = 0; return; }
 }
 }
}

s32 fn_80026238(s32 *arg0) {
    return (u32)(*arg0 - 0x3C00) > 0x3FF;
}

int fn_80026254(void) { return 1; }

s32 fn_8002625C(void) {
    M2C_UNK fn_800379E4(M2C_UNK, M2C_UNK);
    s32 KssPhrase_GetBank();
    if ((u32) (KssPhrase_GetBank() - 0x10) <= 1U) {
        fn_800379E4(2, 1);
    }
    return 1;
}

s32 SoundDirector_GetKssStream(s32 *arg0) {
    s32 value;
    u32 type;
    value = *arg0;
    type = KssPhrase_GetBank(value);
    if ((u32)(value - 0x4398) <= 0x19U || (u32)(value - 0x43C6) <= 0x19U) {
        return 2;
    }
    if (type <= 7U) {
        return 0;
    }
    if ((u32)(type - 8) <= 7U) {
        return 1;
    }
    return (u32)(type - 0x10) <= 1U ? 2 : 0;
}

int fn_80026324(void) { return 1; }

s32 fn_8002632C(s32 arg0) {
    return arg0 != 0;
}

void SoundDirector_AdjustVoiceVolume(s32 arg0, s32 arg1, s32 *arg2, s32 *arg3) {
    s32 type;
    s32 mode;
    s32 sum;
    s32 rest;
    if (arg0 != 0) {
        type = KssPhrase_GetBank(arg0);
        if ((u32)(arg0 - 0x4001) <= 0x37BU || (u32)(type - 1) <= 0xEU) {
            SoundLevels_ApplyVolume(1, arg2);
            SoundLevels_ApplyVolume(1, arg3);
            *arg2 = *arg2 + (*arg2 >> 1);
            *arg3 = *arg3 + (*arg3 >> 1);
            if (*arg2 > 0x3FFF) *arg2 = 0x3FFF;
            if (*arg3 > 0x3FFF) *arg3 = 0x3FFF;
            mode = gSoundVoicePanMode;
            if (lbl_8031ACA8 == 1) mode = 0;
            switch (mode) {
            case 1:
                if (type < 8) {
                    rest = 0;
                    sum = (s32)(0.91f * (f32)(*arg2 + *arg3));
                    *arg2 = sum;
                    if (sum > 0x3FFF) {
                        *arg2 = 0x3FFF;
                        rest = sum - 0x3FFF;
                    }
                    *arg3 = rest;
                    if (rest > 0x3FFF) *arg3 = 0x3FFF;
                } else {
                    rest = 0;
                    sum = (s32)(0.91f * (f32)(*arg2 + *arg3));
                    *arg3 = sum;
                    if (sum > 0x3FFF) {
                        *arg3 = 0x3FFF;
                        rest = sum - 0x3FFF;
                    }
                    *arg2 = rest;
                    if (rest > 0x3FFF) *arg2 = 0x3FFF;
                }
                break;
            case 2:
                if (type < 8) {
                    *arg3 = (s32)(0.91f * (f32)*arg3);
                } else {
                    rest = 0;
                    sum = (s32)(0.65f * (f32)(*arg2 + *arg3));
                    *arg3 = sum;
                    if (sum > 0x3FFF) {
                        *arg3 = 0x3FFF;
                        rest = sum - 0x3FFF;
                    }
                    *arg2 = rest;
                    if (rest > 0x3FFF) *arg2 = 0x3FFF;
                }
                break;
            case 3:
                if (type >= 8) {
                    *arg2 = (s32)(0.91f * (f32)*arg2);
                } else {
                    rest = 0;
                    sum = (s32)(0.65f * (f32)(*arg2 + *arg3));
                    *arg2 = sum;
                    if (sum > 0x3FFF) {
                        *arg2 = 0x3FFF;
                        rest = sum - 0x3FFF;
                    }
                    *arg3 = rest;
                    if (rest > 0x3FFF) *arg3 = 0x3FFF;
                }
                break;
            }
            *arg2 = (s32)(*arg2 << 8) >> 8;
            *arg3 = (s32)(*arg3 << 8) >> 8;
        } else {
            if ((u32)(type - 0x10) <= 1U) {
                SoundLevels_ApplyVolume(0, arg2);
                SoundLevels_ApplyVolume(0, arg3);
                *arg2 = (s32)((*arg2 << 8) - *arg2) >> 8;
                *arg3 = (s32)((*arg3 << 8) - *arg3) >> 8;
            }
            *arg2 = *arg2 + (*arg2 >> 1);
            *arg3 = *arg3 + (*arg3 >> 1);
            *arg2 = (s32)(*arg2 << 8) >> 8;
            *arg3 = (s32)(*arg3 << 8) >> 8;
        }
    }
}

void fn_8002670C(void) {

}

void fn_80026710(void) {

}

int fn_80026714(void) { return 1; }

int fn_8002671C(void) { return 1; }

int fn_80026724(void) { return 1; }

int fn_8002672C(void) { return 1; }

s32 SoundDirector_GetPhraseStream(s32 *arg0) {
    M2C_UNK fn_800354B8(M2C_UNK, M2C_UNK);
    if ((u32) (*arg0 - 0x3C5A) <= 0x17BU) {
        fn_800354B8(0, 1);
    } else {
        fn_800354B8(0, 0);
    }
    return 0;
}

void fn_80026780(s32 arg0, void *arg1) {
    if (arg0 == 0x3C10) goto dimensions;
    if (arg0 == 0x3C02) goto type;
    if (arg0 == 0x3C1D) goto type;
    if (arg0 == 0x3C07) goto type;
    return;
dimensions:
    M2C_FIELD(arg1, s32 *, 0xC) = 0x20000;
    M2C_FIELD(arg1, s32 *, 0x10) = 0x20000;
    return;
type:
    M2C_FIELD(arg1, s32 *, 0) = 4;
}

int fn_800267C0(void) { return 1; }

s32 fn_800267C8(s32 arg0, s32 arg1) {
    extern s32 lbl_8031AC44;
    if (arg1 == 0x3C53) {
        if (lbl_8031AC44 == 0x3C54) {
            lbl_8031AC44 = 0;
            return 1;
        }
        return 0;
    }
    return 1;
}
extern s32 lbl_8031A198[2];
extern s32 gSoundPhraseLevel;
void SoundDirector_AdjustPhraseVolume(s32 id, s32 *a, s32 *b) {
    if ((u32)(id - 0x3C5B) <= 0x179) {
        SoundLevels_ApplyVolume(4, a);
        SoundLevels_ApplyVolume(4, b);
    }
    if ((u32)(id - 0x3C38) <= 2 || id == 0x3C01 || id == 0x3C36 || id == 0x3C40 || id == 0x3C25 || (u32)(id - 0x3C10) <= 2) {
        if (KssStream_GetPlayingPhrase(0) != 0 || KssStream_GetPlayingPhrase(1) != 0 || KssStream_GetPlayingPhrase(2) != 0) {
            lbl_8031A198[0] = 100;
        } else if (lbl_8031A198[0] != 255) {
            if (++lbl_8031A198[0] > 255) {
                lbl_8031A198[0] = 255;
            }
        }
        *a = (*a * lbl_8031A198[0]) >> 8;
        *b = (*b * lbl_8031A198[0]) >> 8;
    }
    if ((u32)(id - 0x3C36) <= 4 || (u32)(id - 0x3C40) <= 1) {
        if (gSoundPhraseLevel != 0) {
            *a = (*a * (gSoundPhraseLevel >> 8)) >> 8;
            *b = (*b * (gSoundPhraseLevel >> 8)) >> 8;
        }
    }
    if ((u32)(id - 0x3C3C) <= 2) {
        if (SoundEngine_GetPlayState(0x2084) != 0) {
            if (lbl_8031A198[0] > 200) {
                lbl_8031A198[0]--;
            } else {
                lbl_8031A198[0] = 200;
            }
        } else if (lbl_8031A198[0] != 255) {
            if (++lbl_8031A198[0] > 255) {
                lbl_8031A198[0] = 255;
            }
        }
        *a = (*a * lbl_8031A198[0]) >> 8;
        *b = (*b * lbl_8031A198[0]) >> 8;
    }
    *a = (*a << 8) >> 8;
    *b = (*b << 8) >> 8;
}


int fn_800267FC(void) { return 1; }

void fn_80026A20(void) {

}

s32 Sound_GetChannelOwner(void *);

void SoundDirector_EndPhrase(s32 arg0, s32 arg1) {
    M2C_UNK SoundEngine_QueueEvent(s32, s32, s32, s32);
    M2C_UNK SoundChannel_SetVolume(u16, s32);
    extern s32 lbl_8031AC18;
    extern s32 lbl_8031AC1C;
    extern s32 lbl_8031AC4C;
    s32 temp_r0;
    s32 var_r28;

    if (lbl_8031AC18 == arg0) lbl_8031AC18 = 0;
    if (lbl_8031AC1C == arg0) lbl_8031AC1C = 0;
    if (lbl_8031AC4C == arg0) lbl_8031AC4C = 0;
    if ((u32)(arg0 - 0x3C3C) > 2U) return;
    {
        if (arg1 == 2) {
            SoundEngine_QueueEvent(arg0, 0, 0, 0);
            return;
        }
        var_r28 = 0;
        do {
            if (Sound_GetChannelOwner(&lbl_80236930[var_r28]) == 0) {
                temp_r0 = lbl_80236930[var_r28].unk8;
                if (temp_r0 != 0 && temp_r0 != 0x1001 && temp_r0 != 0x1002) {
                    lbl_80236930[var_r28].unk8 = 0;
                    lbl_80236930[var_r28].unk16 = 3;
                    lbl_80236930[var_r28].unk12 = 0;
                    SoundChannel_SetVolume(lbl_80236930[var_r28].unk4, 0);
                }
            }
            var_r28++;
        } while (var_r28 < 0x37);
    }
}

#pragma inline_depth(0)
void SoundDirector_Update(void) {
    s32 current;
    s32 value;
    current = PhraseStream_FindCurrentPhrase();
    if (lbl_8031ACB4 == 0 && lbl_8031AC34 != 0) {
        SoundEngine_QueueEvent(lbl_8031AC34, 0, 0, 0);
        lbl_8031AC34 = 0;
    }
    if (lbl_8031AC38 != 0) {
        lbl_8031AC38--;
    }
    if (SoundDirector_CanPlayCheer() != 0) {
        if (lbl_8031AC10 != 0) {
            if (PhraseStream_FindCurrentPhrase() == 0 && M2C_FIELD(gSoundLevels, s32 *, 0x10) != 0) {
                if (lbl_8031AC14 != 0) {
                    SoundEngine_QueueEvent(lbl_8031AC14, 0, 0, 0);
                } else {
                    SoundDirector_PlayCheer(9);
                }
                lbl_8031AC28[0] = 0;
            }
        } else if (lbl_8031AC14 != 0) {
            if (lbl_8031AC14 == PhraseStream_FindCurrentPhrase()) {
                if (PhraseStream_IsPhraseFadingOut(current) == 0) {
                    PhraseStream_StartFadeOut(0, 1000, 7);
                }
            } else {
                lbl_8031AC14 = 0;
            }
        }
    }
    if (lbl_8031AC48 != 0) {
        value = --lbl_8031AC48;
        if (value < 0) {
            value = 0;
            lbl_8031AC48 = 0;
        }
        if (value < 120) {
            if ((lbl_8031AC3C += 60) >= 0x3FFF) {
                lbl_8031AC3C = 0x3FFF;
            }
        }
    } else if (lbl_8031AC3C != 0) {
        if ((lbl_8031AC3C -= 110) < 0) {
            lbl_8031AC3C = 0;
        }
    }
    if (SoundDirector_CanPlayCheer() != 0) {
        if (lbl_8031AC24 == 1 && current == 0) {
            lbl_8031AC4C = SoundDirector_PlayCheer(16);
            lbl_8031AC24++;
        }
        if (lbl_8031AC28[0] != 0) {
            if (--lbl_8031AC28[0] == 0 && PhraseStream_IsPhraseFadingOut(current) == 0) {
                PhraseStream_StartFadeOut(0, 0xED8, 7);
            }
        }
    }
}
#pragma inline_depth reset
static inline void lower80026D28(s32 *value) {
    *value = ((*value << 8) - *value) >> 8;
}
/* Adds to a side of the pan, whichever its sign. */
static inline void add80026D28(s32 *value, s32 *extra) {
    if (*value != 0) {
        if (*value >= 0) {
            *value += *extra;
            if (*value > 0x3FFF) {
                *value = 0x3FFF;
            }
        } else {
            *value = *extra - *value;
            if (*value > 0x3FFF) {
                *value = 0x3FFF;
            }
            *value = -*value;
        }
    }
}
#pragma push
#pragma inline_depth(4)
#pragma auto_inline off
#pragma dont_inline off
const f64 lbl_8031BC98[1] = { 4503601774854144.0 };

/* Volumes of both sides of an effect: by its class, what the announcer is saying and the ball park. */
void SoundDirector_AdjustEffectVolume(void *arg0, s32 *a, s32 *b) {
    s32 id = M2C_FIELD(arg0, s32 *, 8);
    s32 playing;
    s32 swap;
    s32 extra;
    s32 rest;
    f32 scale;

    playing = PhraseStream_GetPhraseAt(0);
    if ((u32)(id - 0x2021) <= 0x1E || id == 0x1018) {
        SoundLevels_ApplyVolume(2, a);
        SoundLevels_ApplyVolume(2, b);
        lower80026D28(a);
        lower80026D28(b);
    }
    if ((u32)(id - 0x2083) <= 0x103 || id == 0x101A) {
        SoundLevels_ApplyVolume(3, a);
        SoundLevels_ApplyVolume(3, b);
        if (((s32 (*)(void))SoundDirector_GetCrowdSwap)() != 0) {
            swap = *a;
            *a = *b;
            *b = swap;
        }
        lower80026D28(a);
        lower80026D28(b);
        if ((u32)(playing - 0x3C3C) <= 2) {
            *a = (*a << 7) >> 8;
            *b = (*b << 7) >> 8;
        }
        if ((u32)(playing - 0x3C3C) <= 2 && lbl_8031A198[0] > 200) {
            if (lbl_8031A198[0] != 255) {
                rest = 255 - lbl_8031A198[0];
                *a = (*a * rest) >> 8;
                *b = (*b * rest) >> 8;
            } else {
                *b = 0;
                *a = 0;
            }
        }
        if (fn_800245DC() == 0) {
            extra = lbl_8031AC3C;
            SoundLevels_ApplyVolume(3, &extra);
            if (id == 0x2084) {
                add80026D28(a, &extra);
                add80026D28(b, &extra);
            }
        }
        if ((u32)(((Unk8023686C *)gSoundMatchSetup)->unk0 - 31) <= 6) {
            switch (((Unk8023686C *)gSoundMatchSetup)->unk0) {
            case 31:
                scale = 0.4f;
                break;
            default:
            case 32:
                scale = 0.9f;
                break;
            case 33:
                scale = 0.6f;
                break;
            case 34:
                scale = 0.9f;
                break;
            case 35:
                scale = 0.8f;
                break;
            case 36:
                scale = 0.8f;
                break;
            case 37:
                scale = 0.6f;
                break;
            case 38:
                scale = lbl_8031BCB0[0];
                break;
            case 39:
                scale = lbl_8031BCB0[0];
                break;
            case 40:
                scale = lbl_8031BCB4[0];
                break;
            }
            *a = (s32)(*a * scale);
            *b = (s32)(*b * scale);
        }
    }
    if ((u32)(id - 0x1012) <= 4) {
        SoundLevels_ApplyVolume(1, a);
        SoundLevels_ApplyVolume(1, b);
    }
    if (id == 0x1017) {
        SoundLevels_ApplyVolume(0, a);
        SoundLevels_ApplyVolume(0, b);
        lower80026D28(a);
        lower80026D28(b);
    }
    if (id == 0x1019) {
        SoundLevels_ApplyVolume(4, a);
        SoundLevels_ApplyVolume(4, b);
    }
    *a = (*a << 8) >> 8;
    *b = (*b << 8) >> 8;
}
#pragma pop

void fn_80027124(void) {

}

void fn_80027128(void) {

}

s32 fn_8002712C(void) { return 0; }

s32 fn_80027134(void) {
    s32 SoundEngine_RunCommand(s32, u16, s32);
    SoundEngine_RunCommand(0x401, (u16)~0x7FFF, 0);
    return 0;
}

void fn_8002716C(void) {

}

void fn_80027170(void) {

}

void fn_80027174(void) {

}

void fn_80027178(void) {

}

void fn_8002717C(void) {

}

void fn_80027180(void) {

}

void fn_80027184(void) {

}

void fn_80027188(void) {

}

void fn_8002718C(void) {

}

s32 fn_80027190(void) { return 0; }

void fn_80027198(void) {

}

void fn_8002719C(void) {

}

void fn_800271A0(void) {

}

void fn_800271A4(void) {

}

s32 fn_800271A8(s32 arg0, s32 arg1) {
    s32 PhraseStream_GetPhraseAt(s32);
    s32 result = arg1;
    if (PhraseStream_GetPhraseAt(0) != 0) {
        result = 0x4000;
    }
    return result;
}

s32 SoundLoad_ClampToWaveMemory(s32 arg0, s32 arg1) {
    if (arg0 + arg1 >= Sound_GetWaveMemory() + 0x200000) {
        Sound_GetWaveMemory();
        arg1 = Sound_GetWaveMemory() + 0x200000 - arg0;
        arg1 = (arg1 - 1) & ~0x7FF;
    }
    return arg1;
}

void fn_8002724C(void *arg0) {
    M2C_UNK SoundEngine_QueueEvent(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
    if ((s32) M2C_FIELD(arg0, s32 *, 4) == 2) {
        SoundEngine_QueueEvent(0x101B, 0, 0, 0);
        SoundEngine_QueueEvent(0x101C, 0, 0, 0);
    }
}

void fn_8002729C(void) {

}
void SoundLoad_LoadResident(s32);
void SoundLoad_RequestWaveBank(s32, s32, s32);
s32 SoundBank_GetWaveBankSize(s32);
void SoundLoad_RequestSampleBank(s32, s32);
void SoundBank_ForgetWaveBanks(void);
void SoundBank_FreeAllSamples(void);
void SoundEngine_StopGroupSounds(void);
extern s32 lbl_8031AC40;
extern s32 lbl_8031AC50;
#pragma push
#pragma use_lmw_stmw on
/* Loads the sound set of a mode (0 is the common one, loaded only once) and stops what the old set was playing. */
void SoundLoad_LoadModeSet(s32 mode, s32 file) {
    M2C_UNK SoundChannel_SetVolume(u16, s32);
    s32 address;

    switch (mode) {
    case 0:
        if (lbl_8031AC50 != 0) {
            return;
        }
        SoundLoad_LoadResident(file);
        SoundLoad_RequestWaveBank(file, 0, Sound_GetWaveMemory());
        Sound_GetWaveMemory();
        SoundBank_GetWaveBankSize(0);
        address = SoundBank_GetWaveBankSize(0) + Sound_GetWaveMemory();
        SoundLoad_RequestWaveBank(file, 2, address);
        SoundLoad_RequestSampleBank(file, 2);
        lbl_8031AC50 = 0x5A5A;
        lbl_8031AC40 = 0;
        break;
    case 2:
        if (PhraseStream_GetPhraseAt(0) != 0x3C01) {
            s32 i;
            for (i = 0; i < 55; i++) {
                Unk80236930 *p = &lbl_80236930[i];
                if (Sound_GetChannelOwner(p) == 0 && p->unk8 != 0 && p->unk8 != 0x1001 && p->unk8 != 0x1002) {
                    p->unk8 = 0;
                    p->unk16 = 3;
                    p->unk12 = 0;
                    SoundChannel_SetVolume(p->unk4, 0);
                }
            }
        }
        if (lbl_8031AC40 == 2) {
            return;
        }
        address = SoundBank_GetWaveBankSize(0) + Sound_GetWaveMemory();
        SoundBank_ForgetWaveBanks();
        SoundBank_FreeAllSamples();
        SoundLoad_RequestWaveBank(file, 2, address);
        SoundLoad_RequestSampleBank(file, 2);
        lbl_8031AC10 = 0;
        lbl_8031AC14 = 0;
        lbl_8031AC18 = 0;
        lbl_8031AC1C = 0;
        lbl_8031AC04 = 0;
        lbl_8031AC08 = 0;
        lbl_8031AC28[0] = 0;
        lbl_8031AC24 = 0;
        lbl_8031AC20 = 0;
        ((s32 *)gSoundMatchSetup)[7] = -1;
        lbl_8031AC40 = 2;
        break;
    case 1:
        ((s32 *)gSoundMatchSetup)[7] = 1;
        if (lbl_8031AC40 == 1) {
            return;
        }
        if (lbl_8031AC40 == 3) {
            SoundEngine_StopGroupSounds();
        }
        address = SoundBank_GetWaveBankSize(0) + Sound_GetWaveMemory();
        SoundBank_ForgetWaveBanks();
        SoundBank_FreeAllSamples();
        SoundLoad_RequestWaveBank(file, 1, address);
        SoundLoad_RequestSampleBank(file, 0);
        SoundLoad_RequestSampleBank(file, 1);
        lbl_8031AC10 = 0;
        lbl_8031AC40 = 1;
        break;
    case 3:
        if (lbl_8031AC40 == 3) {
            return;
        }
        address = SoundBank_GetWaveBankSize(0) + Sound_GetWaveMemory();
        SoundBank_ForgetWaveBanks();
        SoundBank_FreeAllSamples();
        SoundLoad_RequestWaveBank(file, 3, address);
        SoundBank_GetWaveBankSize(3);
        SoundLoad_RequestSampleBank(file, 3);
        lbl_8031AC10 = 0;
        ((s32 *)gSoundMatchSetup)[7] = -1;
        ((s32 *)gSoundMatchSetup)[1] = 31;
        ((s32 *)gSoundMatchSetup)[2] = 32;
        lbl_8031AC40 = 3;
        break;
    }
}
#pragma pop


void SoundEngine_Setup(void);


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
#pragma push
#pragma inline_depth(4)
#pragma auto_inline off
#pragma use_lmw_stmw on
s32 SoundEngine_WorkerMain(void);

#pragma use_lmw_stmw reset
#pragma pop
#pragma use_lmw_stmw reset

void SoundEngine_AxCallback(void);


s32 SoundEngine_TimerMain(void);


extern u32 lbl_8031ACF0[2];
extern u32 lbl_8031ACE8[2];
extern s32 *DiscQueue_Get(void);
extern void DiscQueue_Update(void);
extern void OSSleepThread(void *);
void SoundEngine_WaitTick(void);


void SoundEngine_RunOrders(void);


void SoundEngine_RunEvents(void);


void fn_80027F60(void);


#pragma use_lmw_stmw on
#pragma inline_depth(0)
void fn_8002809C(void);


void SoundEngine_RunChanges(void);


#pragma inline_depth reset
#pragma use_lmw_stmw reset
#pragma push
#pragma inline_depth(4)
#pragma use_lmw_stmw on
#pragma auto_inline off
typedef struct Snd8002873C {
    u8 unk0;
    u8 unk1;
    u8 unk2;
    u8 unk3;
    u8 unk4;
    u8 unk5[3];
    u32 flags;
    s32 unkC;
} Snd8002873C;
typedef struct Bank8002873C {
    Snd8002873C *sounds;
    s32 count;
} Bank8002873C;
typedef struct Req8002873C {
    s32 id;
    u8 unk4[0x58];
    s32 voice;
    u32 flags;
} Req8002873C;
extern Bank8002873C lbl_802418B8[];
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
s32 SoundEngine_StartBankSound(Req8002873C *req);

#pragma pop


#pragma push
#pragma use_lmw_stmw off
#pragma inline_depth(4)
#pragma cplusplus on
class F800290C8 { public: f32 v; F800290C8() {} F800290C8 &operator=(const F800290C8 &o) { v = o.v; return *this; } };
class P800290C8 { public: s32 a; s32 b; s32 c; s32 d; s32 e; F800290C8 f; F800290C8 g; u32 id; };
class R800290C8 { public: s32 u0; s16 time; s16 u6; s32 u8; u32 flags; s32 u10; s32 u14; P800290C8 p; };
extern "C" s32 SoundEngine_ChangeSound(void *arg0);
extern "C" s32 SoundEngine_ChangeSound(void *arg0);

#pragma cplusplus reset
#pragma pop

void SoundEngine_PostChange(s32 arg0, u32 arg1, s32 arg2, s32 arg3);


s32 SoundEngine_GetGroupSoundType(s32);
extern s32 lbl_8031ACD0;
extern s32 lbl_8031ACD4;
M2C_UNK SoundEngine_QueueEvent(s32 id, s32 a, s32 b, s32 c);

#pragma push
#pragma inline_depth(4)
#pragma opt_lifetimes off
#pragma use_lmw_stmw on
typedef struct Snd80029868 {
    u16 id;
    u8 unk2[4];
} Snd80029868;
typedef struct Group80029868 {
    Snd80029868 *list;
    u8 count;
    u8 last;
    u8 unk6[2];
} Group80029868;
extern Group80029868 lbl_80153F38[];
extern const u8 lbl_801548C4[128];
extern s32 lbl_8031AC90;
extern u16 lbl_8031A1AE;
u16 SoundSeq_QueueGroupSound(void *, s16, void *, u32);
static inline s32 random80029868(void) {
    s32 seed = lbl_8031AC90;
    s32 i = seed & 0x7F;
    s32 r;
    lbl_8031AC90 = ++seed;
    return ((u32)getFrameCounter() >> 1) + ((lbl_801548C4[i] << 8) + lbl_801548C4[(i + 1) & 0x7F] + (seed >> 7));
}
u16 SoundSeq_PlayFromGroup(void *obj, s32 sound, s32 chance);

#pragma pop


#pragma optimize_for_size on
#pragma optimize_for_size on
u16 SoundSeq_QueueGroupSound(void *arg0, s16 arg1, void *arg2, u32 arg3);

#pragma optimize_for_size reset

s32 SoundEngine_GetSoundType(s32 id);


#pragma optimize_for_size reset

s32 PhraseStream_GetPhraseState(s32);
s32 SoundEngine_GetPlayState(s32 id);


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
s32 SoundEngine_GetMusic(s32 arg0);

#pragma pop
#pragma push
#pragma function_align 4
s32 SoundEngine_GetGroupSoundType(s32 id);

#pragma pop

s32 SoundEngine_GetMusicPiece(void);


s32 SoundEngine_FindOrder(s32 type);


#pragma optimization_level 1
#pragma scheduling off
s32 Ring_GetDistance(s32 *a, s32 *b, s32 size);

#pragma scheduling reset
#pragma optimization_level reset

#pragma push
#pragma use_lmw_stmw on
void SoundEngine_FadeOutSound(u16 arg0, s16 arg1, s32 arg2);


#pragma pop

void SoundEngine_FadeOutMusic(s32 arg0);


void SoundEngine_StopMusic(void);


void SoundEngine_StopGroupSounds(void);


void SoundEngine_FadeOutAll(s32 arg0, s32 arg1);


#pragma push
#pragma use_lmw_stmw on
void SoundEngine_RampChannelParam(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

#pragma pop
s32 Sound_IsSurroundMode(void);


void Sound_SetSurroundMode(s32 arg0);


s32 SoundEngine_RunCommand(s32 id, u16 a, s32 b);


void SoundCmd_StopAll(void);


void SoundEngine_StopMusic(void);
void SoundCmd_Stop(s32 arg0);


void SoundCmd_Pause(void);


void SoundCmd_Resume(void);


#pragma dont_inline on
void SoundCmd_SetStereo(void);


#pragma dont_inline on
void SoundCmd_SetMono(void);


void SoundCmd_SetSurround(void);


void SoundCmd_FadeOutFast(s32 arg0, s32 arg1);


void SoundCmd_FadeOut(s32 arg0, s32 arg1);


void SoundCmd_FadeOutSlow(s32 arg0, s32 arg1);


#pragma dont_inline reset

#pragma dont_inline reset

void SoundCmd_SpeedUp(void);


void SoundCmd_EndSpeedUp(void);


void SoundCmd_LowerPhrases(void);


void SoundCmd_RestorePhrases(void);


void SoundCmd_FadeOutAll(s32 arg0);


void SoundCmd_FadeOutKss(s32 arg0, s32 arg1);


void SoundCmd_FadeOutKssSecondRing(s32 arg0, s32 arg1);


void SoundCmd_FadeOutKssFast(s32 arg0);


void SoundCmd_ClearKss(s32 arg0, s32 arg1);


void fn_8002B074(s32 arg0);


void fn_8002B090(s32 arg0);


void SoundCmd_SetKssMixOn(s32 arg0);


void SoundCmd_SetKssMixOff(s32 arg0);


void SoundCmd_SetKssMixIndex(s32 arg0, s32 arg1);


void fn_8002B0FC(s32 arg0);


void fn_8002B118(s32 arg0);


void fn_8002B134(s32 arg0);


void fn_8002B150(s32 arg0);


void fn_8002B16C(s32 arg0, s32 arg1);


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
void SoundWork_Init(void);

#pragma pop
s32 SoundWork_Alloc(s32 size);


static inline u32 WorkRest(void) {
    extern u32 gSoundWorkUsed;
    extern u32 gSoundWorkSize;
    return gSoundWorkSize - gSoundWorkUsed;
}

#pragma global_optimizer off
void *SoundWork_GetTail(u32 size);

#pragma global_optimizer reset
s32 SoundWork_GetReadBuffer(void);


s32 Sound_GetWaveMemory(void);


void SoundHeap_Destroy(s32 arg0);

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
extern "C" void SoundHeap_Init(void);

#pragma cplusplus reset
#pragma pop
#pragma push
#pragma cplusplus on
#pragma inline_depth(4)
#pragma function_align 4
extern u8 gSoundHeapBuffer[];
extern s32 gSoundHeapMemory;
extern s32 gSoundHeapFirst;
extern "C" void *SoundHeap_Alloc(u32 size);

#pragma cplusplus reset
#pragma function_align reset
#pragma pop



void SoundHeap_Free(void *arg0);



__declspec(align(8)) u8 lbl_80153B70[20] = { 32, 71, 5, 0, 0, 0, 32, 72, 5, 0, 0, 0, 32, 73, 5, 0, 0, 0, 0, 0 };
u8 lbl_80153B84[20] = { 32, 74, 5, 0, 0, 0, 32, 75, 5, 0, 0, 0, 32, 76, 5, 0, 0, 0, 0, 0 };
u8 lbl_80153B98[24] = { 32, 65, 5, 20, 20, 0, 32, 66, 5, 20, 20, 0, 32, 67, 5, 20, 20, 0, 0, 0, 0, 0, 0, 0 };
u8 lbl_80153BB0[72] = {
    32, 221, 1, 10, 0, 1, 32, 222, 1, 10, 0, 1, 32, 223, 1, 10, 0, 1, 32, 224, 1, 10, 0, 1, 32, 225, 1, 10, 0, 1,
    32, 226, 1, 10, 0, 1, 32, 227, 1, 10, 0, 1, 32, 228, 1, 10, 0, 1, 32, 229, 1, 10, 0, 1, 32, 230, 1, 10, 0, 1,
    32, 231, 1, 10, 0, 1, 32, 232, 1, 10, 0, 1
};
u8 lbl_80153BF8[32] = {
    32, 233, 1, 10, 0, 1, 32, 234, 1, 10, 0, 1, 32, 242, 1, 10, 0, 1, 32, 243, 1, 10, 0, 1, 32, 244, 1, 10, 0, 1, 0,
    0
};
u8 lbl_80153C18[48] = {
    33, 125, 1, 10, 0, 1, 33, 126, 1, 10, 0, 1, 33, 127, 1, 10, 0, 1, 33, 128, 1, 10, 0, 1, 33, 129, 1, 10, 0, 1,
    33, 130, 1, 10, 0, 1, 33, 131, 1, 10, 0, 1, 33, 132, 1, 10, 0, 1
};
u8 lbl_80153C48[36] = {
    32, 245, 1, 10, 0, 1, 32, 246, 1, 10, 0, 1, 32, 247, 1, 10, 0, 1, 32, 248, 1, 10, 0, 1, 32, 249, 1, 10, 0, 1,
    32, 250, 1, 10, 0, 1
};
u8 lbl_80153C6C[84] = {
    33, 2, 1, 20, 0, 1, 33, 3, 1, 20, 0, 1, 33, 4, 1, 20, 0, 1, 33, 5, 1, 20, 0, 1, 33, 6, 1, 20, 0, 1, 33, 7, 1,
    20, 0, 1, 33, 8, 1, 20, 0, 1, 33, 9, 1, 20, 0, 1, 33, 10, 1, 20, 0, 1, 33, 11, 1, 20, 0, 1, 33, 12, 1, 20, 0, 1,
    33, 13, 1, 20, 0, 1, 33, 14, 1, 20, 0, 1, 33, 15, 1, 20, 0, 1
};
u8 lbl_80153CC0[56] = {
    33, 23, 1, 20, 0, 1, 33, 24, 1, 20, 0, 1, 33, 25, 1, 20, 0, 1, 33, 26, 1, 20, 0, 1, 33, 27, 1, 20, 0, 1, 33, 28,
    1, 20, 0, 1, 33, 29, 1, 20, 0, 1, 33, 30, 1, 20, 0, 1, 33, 31, 1, 20, 0, 1, 0, 0
};
u8 lbl_80153CF8[104] = {
    33, 39, 1, 10, 0, 3, 33, 40, 1, 10, 0, 3, 33, 41, 1, 10, 0, 3, 33, 42, 1, 10, 0, 3, 33, 43, 1, 10, 0, 3, 33, 44,
    1, 10, 0, 3, 33, 45, 1, 10, 0, 3, 33, 46, 1, 10, 0, 3, 33, 47, 1, 10, 0, 3, 33, 48, 1, 10, 0, 3, 33, 49, 1, 10,
    0, 3, 33, 50, 1, 10, 0, 3, 33, 51, 1, 10, 0, 3, 33, 52, 1, 10, 0, 3, 33, 53, 1, 10, 0, 3, 33, 54, 1, 10, 0, 3,
    33, 55, 1, 10, 0, 3, 0, 0
};
u8 lbl_80153D60[128] = {
    33, 104, 10, 20, 0, 1, 33, 105, 10, 20, 0, 1, 33, 106, 10, 20, 0, 1, 33, 107, 10, 20, 0, 1, 33, 108, 10, 20, 0,
    1, 33, 109, 10, 20, 0, 1, 33, 110, 10, 20, 0, 1, 33, 111, 10, 20, 0, 1, 33, 112, 10, 20, 0, 1, 33, 113, 10, 20,
    0, 1, 33, 114, 10, 20, 0, 1, 33, 115, 10, 20, 0, 1, 33, 116, 10, 20, 0, 1, 33, 117, 10, 20, 0, 1, 33, 118, 10,
    20, 0, 1, 33, 119, 10, 20, 0, 1, 33, 120, 10, 20, 0, 1, 33, 121, 10, 20, 0, 1, 33, 122, 10, 20, 0, 1, 33, 123,
    10, 20, 0, 1, 33, 124, 10, 20, 0, 1, 0, 0
};
u8 lbl_80153DE0[128] = {
    33, 83, 10, 20, 0, 3, 33, 84, 10, 20, 0, 3, 33, 85, 10, 20, 0, 3, 33, 86, 10, 20, 0, 3, 33, 87, 10, 20, 0, 3,
    33, 88, 10, 20, 0, 3, 33, 89, 10, 20, 0, 3, 33, 90, 10, 20, 0, 3, 33, 91, 10, 20, 0, 3, 33, 92, 10, 20, 0, 3,
    33, 93, 10, 20, 0, 3, 33, 94, 10, 20, 0, 3, 33, 95, 10, 20, 0, 3, 33, 96, 10, 20, 0, 3, 33, 97, 10, 20, 0, 3,
    33, 98, 10, 20, 0, 3, 33, 99, 10, 20, 0, 3, 33, 100, 10, 20, 0, 3, 33, 101, 10, 20, 0, 3, 33, 102, 10, 20, 0, 3,
    33, 103, 10, 20, 0, 3, 0, 0
};
u8 lbl_80153E60[96] = {
    33, 39, 1, 10, 0, 3, 33, 40, 1, 10, 0, 3, 33, 41, 1, 10, 0, 3, 33, 42, 1, 10, 0, 3, 33, 43, 1, 10, 0, 3, 33, 44,
    1, 10, 0, 3, 33, 45, 1, 10, 0, 3, 33, 46, 1, 10, 0, 3, 33, 47, 1, 10, 0, 3, 33, 48, 1, 10, 0, 3, 33, 49, 1, 10,
    0, 3, 33, 50, 1, 10, 0, 3, 33, 51, 1, 10, 0, 3, 33, 52, 1, 10, 0, 3, 33, 53, 1, 10, 0, 3, 33, 55, 1, 10, 0, 3
};
u8 lbl_80153EC0[20] = { 32, 51, 0, 0, 0, 0, 32, 58, 0, 0, 0, 0, 32, 59, 0, 0, 0, 0, 0, 0 };
u8 lbl_80153ED4[20] = { 32, 53, 0, 0, 0, 0, 32, 58, 0, 0, 0, 0, 32, 59, 0, 0, 0, 0, 0, 0 };
u8 lbl_80153EE8[20] = { 32, 55, 0, 0, 0, 0, 32, 58, 0, 0, 0, 0, 32, 59, 0, 0, 0, 0, 0, 0 };
u8 lbl_80153EFC[20] = { 32, 50, 0, 0, 0, 0, 32, 56, 0, 0, 0, 0, 32, 57, 0, 0, 0, 0, 0, 0 };
u8 lbl_80153F10[20] = { 32, 52, 0, 0, 0, 0, 32, 56, 0, 0, 0, 0, 32, 57, 0, 0, 0, 0, 0, 0 };
u8 lbl_80153F24[20] = { 32, 54, 0, 0, 0, 0, 32, 56, 0, 0, 0, 0, 32, 57, 0, 0, 0, 0, 0, 0 };
s32 lbl_8031A088 = 11;
f32 lbl_8031A08C = 1.0f;
f32 lbl_8031A090 = 1.0f;
f32 lbl_8031A094 = 25.0f;
f32 lbl_8031A098 = 100000.0f;
void (*gDrawListAddFunc)(void *, void *) = DrawList_AddByDistance;
s32 lbl_8031A0A0[2] = { 15719, 0 };
s32 lbl_8031A0A8[2] = { 15720, 0 };
s32 lbl_8031A0B0[2] = { 15719, 0 };
s32 lbl_8031A0B8[2] = { 15663, 0 };
s32 lbl_8031A0C0[2] = { 15539, 0 };
s32 lbl_8031A0C8[2] = { 15539, 0 };
s32 lbl_8031A0D0[2] = { 15541, 0 };
s32 lbl_8031A0D8[2] = { 15543, 0 };
s32 lbl_8031A0E0[2] = { 15602, 0 };
s32 lbl_8031A0E8[2] = { 15547, 0 };
s32 lbl_8031A0F0[2] = { 15539, 0 };
s32 lbl_8031A0F8[2] = { 15699, 0 };
s32 lbl_8031A100[2] = { 15634, 0 };
s32 lbl_8031A108[2] = { 15575, 0 };
s32 lbl_8031A110[2] = { 15719, 0 };
s32 lbl_8031A118[2] = { 15730, 0 };
s32 lbl_8031A120[2] = { 15540, 0 };
s32 lbl_8031A128[2] = { 15539, 0 };
s32 lbl_8031A130[2] = { 15739, 0 };
s32 lbl_8031A138[2] = { 15740, 0 };
s32 lbl_8031A140[2] = { 15742, 0 };
s32 lbl_8031A148[2] = { 15746, 0 };
s32 lbl_8031A150[2] = { 15748, 0 };
s32 lbl_8031A158[2] = { 15748, 0 };
s32 lbl_8031A160[2] = { 15759, 0 };
s32 lbl_8031A168[2] = { 15759, 0 };
s32 lbl_8031A170[2] = { 15762, 0 };
s32 lbl_8031A178[2] = { 15764, 0 };
s32 lbl_8031A180[2] = { 15769, 0 };
s32 lbl_8031A188[2] = { 15631, 0 };
s32 lbl_8031A190 = 573;
s32 lbl_8031A194 = 765;
s32 lbl_8031A198[2] = { 255 };
u8 lbl_8031A1A0[8] = { 0, 0, 1, 10, 0, 3, 0, 0 };
u8 gSoundSituationOld[0x50];
UnkListNode * gDrawListBuckets;
UnkListNode * lbl_8031ABDC;
UnkListNode * lbl_8031ABE0;
s32 gDrawListBucketCount;
s32 lbl_8031ABE8;
s32 lbl_8031ABEC;
s32 lbl_8031ABF0;
s32 lbl_8031ABF4;
s32 lbl_8031ABF8;
s32 lbl_8031AC30;
s32 lbl_8031AC34;
s32 lbl_8031AC38;
s32 lbl_8031AC3C;
s32 lbl_8031AC40;
s32 lbl_8031AC44;
s32 lbl_8031AC48;
s32 lbl_8031AC4C;
s32 lbl_8031AC50;
u32 lbl_8031AC58[2];
u32 lbl_8031AC60[2];
u32 lbl_8031AC68[2];
u32 lbl_8031AC70[2];
u32 lbl_8031AC78[2];
u32 lbl_8031AC80[2];
u32 lbl_8031AC88[2];
s32 lbl_8031AC90;
s32 lbl_8031AC94;

void (*lbl_802366D0[32])(void *);
UnkListNode lbl_80236750[32];
s32 gSoundVoicePanMode;
s32 lbl_8031AC00;
s32 lbl_8031AC04;
s32 lbl_8031AC08;
s32 lbl_8031AC0C;
s32 lbl_8031AC10;
s32 lbl_8031AC14;
s32 lbl_8031AC18;
s32 lbl_8031AC1C;
s32 lbl_8031AC20;
s32 lbl_8031AC24;
s32 lbl_8031AC28[2];

#pragma explicit_zero_data on
const f32 lbl_8031BCB0[1] = { 0.0f };
const f32 lbl_8031BCB4[1] = { 1.2f };
#pragma explicit_zero_data reset
