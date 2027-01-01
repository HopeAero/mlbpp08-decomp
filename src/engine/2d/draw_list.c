/* Functions from 0x8002250C to 0x80023264. */
#include "common.h"
#include "engine/sound/types.h"
#include "engine/memory.h"

extern const f32 lbl_8031BC50[1];
extern const f32 lbl_8031BC60[1];
extern const f32 lbl_8031BC64[1];
const f32 lbl_8031BC50[1] = { 0.5f };

void *memset(void *, int, unsigned long);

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
u32 Engine_GetTick(void) {
    return OSGetTick();
}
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

/* A textured quad: one vertex per corner. */

#pragma push
#pragma opt_propagation off

#pragma auto_inline off

#pragma pop
#pragma auto_inline reset

#pragma push
#pragma inline_depth(4)

#pragma pop

#pragma push
#pragma use_lmw_stmw on
#pragma pool_data off

#pragma pool_data reset

#pragma pop

#pragma use_lmw_stmw on
#pragma inline_depth(0)

#pragma inline_depth(1024)
#pragma use_lmw_stmw reset

#pragma push
#pragma inline_depth(4)
#pragma auto_inline off
#pragma dont_inline off

#pragma pop

#pragma push
#pragma use_lmw_stmw on

#pragma pop

#pragma use_lmw_stmw on
#pragma push
#pragma inline_depth(4)
#pragma auto_inline off
#pragma pop
#pragma use_lmw_stmw reset

#pragma push
#pragma inline_depth(4)
#pragma use_lmw_stmw on
#pragma auto_inline off
#pragma pop

#pragma push
#pragma use_lmw_stmw off
#pragma inline_depth(4)
#pragma cplusplus on
class F800290C8 { public: f32 v; F800290C8() {} F800290C8 &operator=(const F800290C8 &o) { v = o.v; return *this; } };

#pragma cplusplus reset
#pragma pop

#pragma push
#pragma inline_depth(4)
#pragma opt_lifetimes off
#pragma use_lmw_stmw on
#pragma pop

#pragma push
#pragma inline_depth(4)

#pragma pop
#pragma push
#pragma function_align 4

#pragma pop

#pragma push
#pragma use_lmw_stmw on

#pragma pop

#pragma push
#pragma use_lmw_stmw on

#pragma pop

#pragma push
#pragma inline_depth(4)

#pragma pop

#pragma push
#pragma cplusplus on
#pragma inline_depth(4)

#pragma cplusplus reset
#pragma pop
#pragma push
#pragma cplusplus on
#pragma inline_depth(4)
#pragma function_align 4

#pragma cplusplus reset
#pragma function_align reset
#pragma pop

s32 lbl_8031A088 = 11;
f32 lbl_8031A08C = 1.0f;
f32 lbl_8031A090 = 1.0f;
f32 lbl_8031A094 = 25.0f;
f32 lbl_8031A098 = 100000.0f;
void (*gDrawListAddFunc)(void *, void *) = DrawList_AddByDistance;

UnkListNode lbl_80236750[32];
void (*lbl_802366D0[32])(void *);

s32 lbl_8031ABF4;
s32 lbl_8031ABF0;
s32 lbl_8031ABEC;
s32 lbl_8031ABE8;
s32 gDrawListBucketCount;
UnkListNode * lbl_8031ABE0;
UnkListNode * lbl_8031ABDC;
UnkListNode * gDrawListBuckets;
