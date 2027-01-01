/* Functions from 0x8002250C to 0x80023264. */
#include "common.h"
#include "engine/gfx/types.h"
#include "engine/scene/types.h"
#include "engine/memory.h"

extern const f32 lbl_8031BC50[1];
extern const f32 lbl_8031BC60[1];
extern const f32 lbl_8031BC64[1];
const f32 lbl_8031BC50[1] = { 0.5f };

void *memset(void *, int, unsigned long);

typedef struct AlignedVec4 {
    f32 x, y, z, w;
} __attribute__((aligned(16))) AlignedVec4;

/* One node to draw. Each bucket is a ring: it starts at its own DrawListNode (item: the last of the ring) and ends there. */
typedef struct DrawListNode {
    /* 0 */ struct DrawListNode *next;
    /* 4 */ void *item;
} DrawListNode;

extern DrawListNode *gDrawListBuckets;
extern DrawListNode *gDrawListFreeNode;
extern s32 gDrawListBucketCount;
extern s32 gDrawListLevel;
extern s32 lbl_8031ABF0;
extern s32 lbl_8031ABF4;
extern DrawListNode gDrawListMarks[32];
extern f32 gDrawListDepthCurve;
extern f32 lbl_8031A090;
extern f32 gDrawListNear;
extern f32 gDrawListFar;

int fn_8002250C(void) { return 1; }

extern u32 OSGetTick(void);
u32 Engine_GetTick(void) {
    return OSGetTick();
}
void *__construct_new_array(void *, void *, void *, u32, s32);
extern void (*gDrawListPassFuncs[32])(void *);
extern s32 gDrawListNodeCount;
extern DrawListNode *gDrawListNodes;
void DrawListNode_Init(void *);
intptr_t DrawListNode_Destroy(intptr_t, int);
static inline void ClearNodes(void) {
    s32 n;
    DrawListNode *p;

    memset(gDrawListBuckets, 0, gDrawListBucketCount * sizeof(DrawListNode));
    for (n = gDrawListNodeCount, p = gDrawListNodes; n != 0; n--, p++) {
        p->item = NULL;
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
    gDrawListNodeCount = nodes;
    gDrawListBuckets = Memory_NewArray(gDrawListBucketCount * sizeof(DrawListNode));
    gDrawListNodes = __construct_new_array(Memory_NewArray(gDrawListNodeCount * sizeof(DrawListNode) + 16), DrawListNode_Init, DrawListNode_Destroy, sizeof(DrawListNode), gDrawListNodeCount);
    ClearNodes();
    gDrawListFreeNode = gDrawListNodes;
    gDrawListLevel = 0;
    for (i = 0; i < 32; i++) {
        gDrawListMarks[i].next = NULL;
    }
    for (i = 0; i < 32; i++) {
        gDrawListPassFuncs[i] = NULL;
    }
}
#pragma function_align reset
#pragma pop

extern DrawListNode *gDrawListNodes;
extern s32 gDrawListNodeCount;
#pragma function_align 4
void DrawList_Clear(void) {
    DrawListNode *p;
    s32 n;

    memset(gDrawListBuckets, 0, gDrawListBucketCount * sizeof(DrawListNode));
    p = gDrawListNodes;
    for (n = gDrawListNodeCount; n != 0; n--, p++) {
        p->item = NULL;
        p->next = p + 1;
    }
    p[-1].next = NULL;
    gDrawListFreeNode = gDrawListNodes;
}
#pragma function_align reset
void DrawList_Add(void *arg0, s32 arg1) {
    DrawListNode *node;
    DrawListNode *head;
    DrawListNode *e;

    node = gDrawListFreeNode;
    if (node == NULL) {
        return;
    }
    gDrawListFreeNode = node->next;
    head = &gDrawListBuckets[arg1];
    node->item = arg0;
    node->next = head;
    e = &gDrawListMarks[gDrawListLevel];
    e->next = node;
    if (head->item == NULL) {
        e->item = head;
        head->next = node;
        head->item = node;
    } else {
        e->item = head->item;
        ((DrawListNode *)head->item)->next = node;
        head->item = node;
    }
}
extern void (*gDrawListPassFuncs[32])(void *);
extern s32 gDrawListBucketCount;
extern s32 gDrawListLevel;
extern DrawListNode gDrawListMarks[32];
static inline void InsertAfter(void *obj, DrawListNode *pos) {
    DrawListNode *node;
    DrawListNode *e;
    DrawListNode *after;

    node = gDrawListFreeNode;
    if (node != NULL) {
        gDrawListFreeNode = node->next;
        node->item = obj;
        e = &gDrawListMarks[gDrawListLevel];
        e->next = node;
        e->item = pos;
        after = pos->next;
        if (after->item == pos) {
            after->item = node;
        }
        node->next = pos->next;
        pos->next = node;
    }
}
static inline void CallHandler(s32 i, void *obj) {
    gDrawListPassFuncs[i](obj);
}
static inline DrawListNode *GetPrevious(s32 i) {
    if ((u16)i >= 32) {
        return NULL;
    }
    return (DrawListNode *)gDrawListMarks[i].item;
}
static inline DrawListNode *GetLast(s32 i) {
    if ((u16)i >= 32) {
        return NULL;
    }
    return gDrawListMarks[i].next;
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
        InsertAfter(obj, GetPrevious(gDrawListLevel - 1));
        break;
    case 11:
        InsertAfter(obj, GetLast(gDrawListLevel - 1));
        break;
    case 12:
        InsertAfter(obj, GetLast(gDrawListLevel));
        break;
    default:
        if (Node_GetDrawPass(obj) >= 13) {
            CallHandler(Node_GetDrawPass(obj) - 13, obj);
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
    gDrawListNear = farg0;
    gDrawListFar = farg1;
    v = lbl_8031BC60[0] * (diff - t) / (f32)(gDrawListBucketCount * gDrawListBucketCount);
    gDrawListDepthCurve = v;
    if (v < lbl_8031BC64[0]) {
        gDrawListDepthCurve = lbl_8031BC64[0];
    }
}
const f32 lbl_8031BC60[1] = { 2.0f };
const f32 lbl_8031BC64[1] = { 0.001f };

void DrawList_SetAddFunc(intptr_t arg0) {
    extern void (*gDrawListAddFunc)(void *, void *);
    gDrawListAddFunc = (void (*)(void *, void *))arg0;
}
#pragma push
#pragma inline_depth(4)
#pragma fp_contract off
extern void (*gDrawListPassFuncs[32])(void *);
extern s32 gDrawListBucketCount;
extern s32 gDrawListLevel;
extern DrawListNode gDrawListMarks[32];
static inline void InsertAfter_ByDepth(void *obj, DrawListNode *pos) {
    DrawListNode *node;
    DrawListNode *e;
    DrawListNode *after;

    node = gDrawListFreeNode;
    if (node != NULL) {
        gDrawListFreeNode = node->next;
        node->item = obj;
        e = &gDrawListMarks[gDrawListLevel];
        e->next = node;
        e->item = pos;
        after = pos->next;
        if (after->item == pos) {
            after->item = node;
        }
        node->next = pos->next;
        pos->next = node;
    }
}
static inline DrawListNode *GetLast_ByDepth(s32 i) {
    if ((u16)i >= 32) {
        return NULL;
    }
    return gDrawListMarks[i].next;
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
            gDrawListPassFuncs[i](obj);
        } else {
            goto depth;
        }
        break;
    case 9:
        DrawList_Add(obj, gDrawListBucketCount - 1);
        break;
    case 12:
        InsertAfter_ByDepth(obj, GetLast_ByDepth(gDrawListLevel));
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
static inline void InsertAfter_ByDistance(void *obj, DrawListNode *pos) {
    DrawListNode *node;
    DrawListNode *e;
    DrawListNode *after;

    node = gDrawListFreeNode;
    if (node != NULL) {
        gDrawListFreeNode = node->next;
        node->item = obj;
        e = &gDrawListMarks[gDrawListLevel];
        e->next = node;
        e->item = pos;
        after = pos->next;
        if (after->item == pos) {
            after->item = node;
        }
        node->next = pos->next;
        pos->next = node;
    }
}
static inline DrawListNode *GetPrevious_ByDistance(s32 i) {
    if ((u16)i >= 32) {
        return NULL;
    }
    return (DrawListNode *)gDrawListMarks[i].item;
}
static inline DrawListNode *GetLast_ByDistance(s32 i) {
    if ((u16)i >= 32) {
        return NULL;
    }
    return gDrawListMarks[i].next;
}
/* Like DrawList_AddByDepth, but the bucket comes from the distance to the camera (3D cameras). */
void DrawList_AddByDistance(void *obj, void *pos) {
    void Mtx_MultVec(AlignedVec4 *, void *, void *);
    double sqrt(double);
    extern Camera *gCurrentCamera;
    extern s32 gDrawListFirstDepthBucket;
    extern f32 gDrawListDepthCurve;
    extern f32 gDrawListNear;
    AlignedVec4 v;
    f32 depth;
    double d;

    Mtx_MultVec(&v, gCurrentCamera->view, pos);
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
            gDrawListPassFuncs[i](obj);
        } else {
            goto depth;
        }
        break;
    case 9:
        DrawList_Add(obj, gDrawListBucketCount - 1);
        break;
    case 10:
        InsertAfter_ByDistance(obj, GetPrevious_ByDistance(gDrawListLevel - 1));
        break;
    case 11:
        InsertAfter_ByDistance(obj, GetLast_ByDistance(gDrawListLevel - 1));
        break;
    case 12:
        InsertAfter_ByDistance(obj, GetLast_ByDistance(gDrawListLevel));
        break;
    case 8:
    depth: {
        f32 t = depth - gDrawListNear;
        s32 index;
        if (t < 0.0f) {
            t = 0.0f;
        }
        {
            f32 v = lbl_8031BC60[0] * t;
            t = sqrt(v * gDrawListDepthCurve + 1.0f);
        }
        index = (s32)((t - 1.0f) / gDrawListDepthCurve);
        index = gDrawListBucketCount - 2 - index;
        if (index < gDrawListFirstDepthBucket) {
            index = gDrawListFirstDepthBucket;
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
    DrawListNode *head;
    DrawListNode *tail;
    DrawListNode *q;
    DrawListNode *first;
    s32 n;
    s32 i;
    DrawListNode *p;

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
                ((DrawListNode *)head->item)->next = q->next;
                head->item = NULL;
                q->next = NULL;
                goto next;
            }
        }
        tail = head->item;
        head->item = NULL;
        break;
next:
        i = j;
    }
    gDrawListBuckets[arg0].next = first;
    gDrawListBuckets[arg0].item = tail;
    tail->next = &gDrawListBuckets[arg0];
}
#pragma function_align reset
#pragma cplusplus on
/* Draws every node of every bucket through its vtable (+0x1C). */
extern "C" void DrawList_Draw(void) {
    DrawListNode *node;
    DrawListNode *head;
    s32 n;

    lbl_8031ABF0 = 0;
    head = gDrawListBuckets;
    lbl_8031ABF4 = 0;
    for (n = gDrawListBucketCount; n != 0; n--, head++) {
        node = head->next;
        if (node != NULL) {
            for (; node != head; node = node->next) {
                ((NodeMethods *)node->item)->drawEntry();
            }
        }
    }
}
#pragma cplusplus reset

void DrawListNode_Init(void *arg0) {
    ((DrawListNode *)arg0)->next = 0;
    ((DrawListNode *)arg0)->item = 0;
}

intptr_t DrawListNode_Destroy(intptr_t arg0, int arg1) {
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

s32 gDrawListFirstDepthBucket = 11;
f32 gDrawListDepthCurve = 1.0f;
f32 lbl_8031A090 = 1.0f;
f32 gDrawListNear = 25.0f;
f32 gDrawListFar = 100000.0f;
void (*gDrawListAddFunc)(void *, void *) = DrawList_AddByDistance;

DrawListNode gDrawListMarks[32];
void (*gDrawListPassFuncs[32])(void *);

s32 lbl_8031ABF4;
s32 lbl_8031ABF0;
s32 gDrawListLevel;
s32 gDrawListNodeCount;
s32 gDrawListBucketCount;
DrawListNode * gDrawListFreeNode;
DrawListNode * gDrawListNodes;
DrawListNode * gDrawListBuckets;
