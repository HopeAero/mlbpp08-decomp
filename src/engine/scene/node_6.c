/* Functions from 0x800127D0 to 0x80013318. */
#include "common.h"
#include "engine/scene/types.h"
#include "engine/memory.h"
#include "engine/file/depth_clear.h"
#include "engine/file/disc_queue.h"
#include "engine/sound/sound_director.h"


extern s32 gNodeCount;
extern void *lbl_801466D0[];

#pragma cplusplus on
class Node8001305CDeletable {
public:
    virtual ~Node8001305CDeletable();
};
struct Node80012C80 {
    virtual void vf08();
    virtual s32 query(void *, void **);
};
#pragma cplusplus reset
void Node_SetChildrenColor(Node *, void *);

extern u8 gNodeType[4];

#pragma dont_inline on
#pragma dont_inline reset


#pragma dont_inline on
#pragma dont_inline on
#pragma dont_inline reset
#pragma dont_inline reset


#pragma dont_inline on
#pragma dont_inline reset


#pragma dont_inline on
#pragma dont_inline reset


#pragma dont_inline on
#pragma dont_inline on
extern void *NodeBase_Destroy(void *arg0, s32 arg1);

#pragma dont_inline reset
#pragma dont_inline reset


#pragma dont_inline on
#pragma dont_inline reset


s32 Node_QueryType(s32 arg0, void *arg1, s32 *arg2) {
    if (arg1 == gNodeType) {
        *arg2 = arg0;
        return 1;
    }
    return 0;
}

void Node_SetVisible(Node *arg0, s32 arg1) {
    arg0->visible = arg1;
}

#pragma dont_inline on
void Node_SetColor(f32 *__restrict arg0, f32 *__restrict arg1) {
    arg0[12] = arg1[0];
    arg0[13] = arg1[1];
    arg0[14] = arg1[2];
    arg0[15] = arg1[3];
}
#pragma dont_inline reset

s32 Node_GetColor(void *arg0_) {
    s32 arg0 = (s32)arg0_;
    return arg0 + 0x30;
}

void Node_SetAlpha(Node *arg0, f32 farg0) {
    arg0->color.a = farg0;
}

#pragma scheduling off
void Node_AddAlpha(Node *arg0, f32 farg0) {
    f32 minimum;
    f32 value;
    value = arg0->color.a;
    minimum = 0.0f;
    farg0 = value + farg0;
    arg0->color.a = farg0;
    if (farg0 < minimum) {
        arg0->color.a = minimum;
    } else if (farg0 > 1.0f) {
        arg0->color.a = 1.0f;
    }
}
#pragma scheduling reset
f32 Node_GetAlpha(Node *arg0) {
    return arg0->color.a;
}

#pragma dont_inline on
void Node_SetDrawPass(Node *arg0, s32 arg1) {
    arg0->drawPass = arg1;
}
#pragma dont_inline reset

s32 Node_GetDrawPass(Node *arg0) {
    return arg0->drawPass;
}

#pragma cplusplus on
extern "C" void Node_SetColorTree(Node *, void *);
extern "C" void Node_SetChildrenColor(Node *arg0, void *arg1) {
    void *sp14;
    void *sp10;
    void *spC;
    void *sp8;
    Node *c;
    Node *b;
    Node *d;
    Node *a;
    for (a = arg0->child; a; a = a->next) {
        if (((Node80012C80 *)a)->query(gNodeType, &sp14)) {
            Node *root = (Node *)sp14;
            root->color.r = ((NodeColor *)arg1)->r;
            root->color.g = ((NodeColor *)arg1)->g;
            root->color.b = ((NodeColor *)arg1)->b;
            root->color.a = ((NodeColor *)arg1)->a;
            for (b = root->child; b; b = b->next) {
                if (((Node80012C80 *)b)->query(gNodeType, &spC)) {
                    Node *root = (Node *)spC;
                    root->color.r = ((NodeColor *)arg1)->r;
                    root->color.g = ((NodeColor *)arg1)->g;
                    root->color.b = ((NodeColor *)arg1)->b;
                    root->color.a = ((NodeColor *)arg1)->a;
                    for (c = root->child; c; c = c->next) {
                        if (((Node80012C80 *)c)->query(gNodeType, &sp10)) {
                            Node *root = (Node *)sp10;
                            root->color.r = ((NodeColor *)arg1)->r;
                            root->color.g = ((NodeColor *)arg1)->g;
                            root->color.b = ((NodeColor *)arg1)->b;
                            root->color.a = ((NodeColor *)arg1)->a;
                            for (d = root->child; d; d = d->next) {
                                if (((Node80012C80 *)d)->query(gNodeType, &sp8)) {
                                    Node_SetColorTree((Node *)sp8, arg1);
                                }
                            }
                        }
                    }
                }
            }
        }
    }
}
#pragma cplusplus reset

void Node_SetAlphaTree(Node *, f32);
#pragma cplusplus on
extern "C" void Node_SetChildrenAlpha(Node *arg0, f32 value) {
    void *sp14;
    void *sp10;
    void *spC;
    void *sp8;
    Node *c;
    Node *b;
    Node *d;
    Node *a;
    for (a = arg0->child; a; a = a->next) {
        if (((Node80012C80 *)a)->query(gNodeType, &sp14)) {
            Node *root = (Node *)sp14;
            root->color.a = value;
            for (b = root->child; b; b = b->next) {
                if (((Node80012C80 *)b)->query(gNodeType, &spC)) {
                    Node *root = (Node *)spC;
                    root->color.a = value;
                    for (c = root->child; c; c = c->next) {
                        if (((Node80012C80 *)c)->query(gNodeType, &sp10)) {
                            Node *root = (Node *)sp10;
                            root->color.a = value;
                            for (d = root->child; d; d = d->next) {
                                if (((Node80012C80 *)d)->query(gNodeType, &sp8)) {
                                    Node_SetAlphaTree((Node *)sp8, value);
                                }
                            }
                        }
                    }
                }
            }
        }
    }
}

#pragma cplusplus on
extern "C" void Node_SetDrawPassTree(Node *, s32);
#pragma use_lmw_stmw on
extern "C" void Node_SetChildrenDrawPass(Node *arg0, s32 value) {
    void *sp14;
    void *sp10;
    void *spC;
    void *sp8;
    Node *c;
    Node *b;
    Node *d;
    Node *a;
    for (a = arg0->child; a; a = a->next) {
        if (((Node80012C80 *)a)->query(gNodeType, &sp14)) {
            Node *root = (Node *)sp14;
            root->drawPass = value;
            for (b = root->child; b; b = b->next) {
                if (((Node80012C80 *)b)->query(gNodeType, &spC)) {
                    Node *root = (Node *)spC;
                    root->drawPass = value;
                    for (c = root->child; c; c = c->next) {
                        if (((Node80012C80 *)c)->query(gNodeType, &sp10)) {
                            Node *root = (Node *)sp10;
                            root->drawPass = value;
                            for (d = root->child; d; d = d->next) {
                                if (((Node80012C80 *)d)->query(gNodeType, &sp8)) {
                                    Node_SetDrawPassTree((Node *)sp8, value);
                                }
                            }
                        }
                    }
                }
            }
        }
    }
}
#pragma cplusplus reset

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on
static inline void fn_80012C80_leaf(Node *self, void *arg1) {
    Node_SetColor((f32 *)self, (f32 *)arg1);
    Node_SetChildrenColor(self, arg1);
}

static inline void fn_80012C80_inner(Node *root, void *arg1) {
    void *sp8;
    Node *b;
    Node_SetColor((f32 *)root, (f32 *)arg1);
    for (b = root->child; b; b = b->next) {
        if (((Node80012C80 *)b)->query(gNodeType, &sp8)) {
            fn_80012C80_leaf((Node *)sp8, arg1);
        }
    }
}

static inline void fn_80012C80_outer(Node *arg0, void *arg1) {
    void *spC;
    Node *a;
    for (a = arg0->child; a; a = a->next) {
        if (((Node80012C80 *)a)->query(gNodeType, &spC)) {
            fn_80012C80_inner((Node *)spC, arg1);
        }
    }
}

extern "C" void Node_SetColorTree(Node *arg0, void *arg1) {
    arg0->color.r = ((NodeColor *)arg1)->r;
    arg0->color.g = ((NodeColor *)arg1)->g;
    arg0->color.b = ((NodeColor *)arg1)->b;
    arg0->color.a = ((NodeColor *)arg1)->a;
    fn_80012C80_outer(arg0, arg1);
}

#pragma cplusplus on
#pragma dont_inline on
#pragma cplusplus on
static inline void leaf80012D7C(Node *leaf, f32 value) {
    ((void (*)(void *, f32))Node_SetAlpha)(leaf, value);
    ((void (*)(void *, f32))Node_SetChildrenAlpha)(leaf, value);
}
static inline void inner80012D7C(Node *root, f32 value) {
    void *sp8;
    Node *b;
    root->color.a = value;
    for (b = root->child; b; b = b->next) {
        if (((Node80012C80 *)b)->query(gNodeType, &sp8)) {
            leaf80012D7C((Node *)sp8, value);
        }
    }
}
#pragma dont_inline off
static inline void outer80012D7C(Node *arg0, f32 value) {
    void *spC;
    Node *a;
    for (a = arg0->child; a; a = a->next) {
        if (((Node80012C80 *)a)->query(gNodeType, &spC)) {
            inner80012D7C((Node *)spC, value);
        }
    }
}
extern "C" void Node_SetAlphaTree(Node *arg0, f32 value) {
    arg0->color.a = value;
    outer80012D7C(arg0, value);
}
#pragma dont_inline reset
#pragma cplusplus reset
#pragma dont_inline reset

static inline void fn_80012E54_leaf(Node *self, s32 arg1) {
    Node_SetDrawPass(self, arg1);
    Node_SetChildrenDrawPass(self, arg1);
}

static inline void fn_80012E54_inner(Node *root, s32 arg1) {
    void *sp8;
    Node *b;
    root->drawPass = arg1;
    for (b = root->child; b; b = b->next) {
        if (((Node80012C80 *)b)->query(gNodeType, &sp8)) {
            fn_80012E54_leaf((Node *)sp8, arg1);
        }
    }
}

static inline void fn_80012E54_outer(Node *arg0, s32 arg1) {
    void *spC;
    Node *a;
    for (a = arg0->child; a; a = a->next) {
        if (((Node80012C80 *)a)->query(gNodeType, &spC)) {
            fn_80012E54_inner((Node *)spC, arg1);
        }
    }
}

extern "C" void Node_SetDrawPassTree(Node *arg0, s32 arg1) {
    arg0->drawPass = arg1;
    fn_80012E54_outer(arg0, arg1);
}

#pragma cplusplus reset
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void Node_Update(VObj80012F2C *self) {
    self->vf28();
}
extern "C" void Node_DrawEntry(void *arg0) {
    Node *o = (Node *)arg0;
    if (o->flag24_80) {
        ((VObj80012F2C *)arg0)->vf34();
    } else {
        ((VObj80012F2C *)arg0)->vf30();
        if (o->flag24_20) {
            o->flag24_80 = 1;
        }
    }
}
#pragma cplusplus reset

void Node_DrawSelf(void) {

}

#pragma cplusplus on
extern "C" void *Node_Init(Node *arg0) {
    extern void *lbl_80146698[];
    extern s32 gNodeCount;
    struct V {
        f32 x, y, z, w;
        V(f32 a, f32 b, f32 c, f32 d) : x(a), y(b), z(c), w(d) {}
    } __attribute__((aligned(16)));

    arg0->parent = 0;
    arg0->next = 0;
    arg0->prev = 0;
    arg0->child = 0;
    arg0->heapOwned = 0;
    arg0->vtbl = lbl_80146698;
    arg0->color.r = arg0->color.g = arg0->color.b = arg0->color.a = 1.0f;
    V v(1.0f, 1.0f, 1.0f, 1.0f);
    gNodeCount++;
    arg0->unkC = 0x2A000000;
    arg0->flag24_80 = 0;
    arg0->visible = 1;
    arg0->flag24_20 = 0;
    arg0->color.r = v.x;
    arg0->color.g = v.y;
    arg0->color.b = v.z;
    arg0->color.a = v.w;
    arg0->unk2C = 0;
    arg0->drawPass = 1;
    return arg0;
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void *Node_Destroy(void *arg0, s32 arg1) {
    Node *next;
    Node *node;
    if (arg0 != NULL) {
        gNodeCount--;
        if (arg0 != NULL) {
            node = ((Node *)arg0)->child;
            ((Node *)arg0)->vtbl = lbl_801466D0;
            while (node != NULL) {
                next = node->next;
                if (node->heapOwned) {
                    if (node != NULL) {
                        delete (Node8001305CDeletable *)node;
                    }
                }
                node = next;
            }
            Node_Detach(arg0);
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void Node_Draw(VObj80012F2C *arg0) {
    if (arg0->visible) {
        arg0->f24_7 = 0;
        arg0->vf18();
        DrawList_AddNode(arg0);
        arg0->vf24();
        arg0->vf2C();
        if (arg0->f24_5) {
            DrawList_AddNode(arg0);
        }
    }
}
#pragma cplusplus reset

typedef struct { s32 a, b; } Entry800131B0;
extern Entry800131B0 lbl_80236750[32];
extern s32 lbl_8031ABEC;

#pragma cplusplus on
extern "C" void Node_DrawChildren(void *arg0) {
    Entry800131B0 *src;
    Entry800131B0 *dst;
    VObj80012F2C *child;

    src = &lbl_80236750[lbl_8031ABEC];
    lbl_8031ABEC++;
    dst = &lbl_80236750[lbl_8031ABEC];
    dst->a = src->a;
    dst->b = src->b;
    for (child = (VObj80012F2C *)((Node *)arg0)->child; child != NULL;
         child = (VObj80012F2C *)((Node *)child)->next) {
        child->vf14();
    }
    lbl_8031ABEC--;
    src = &lbl_80236750[lbl_8031ABEC + 1];
    dst = &lbl_80236750[lbl_8031ABEC];
    dst->a = src->a;
    dst->b = src->b;
}

extern "C" void *NodeBase_Destroy(void *arg0, s32 arg1) {
    Node *next;
    Node *node;
    if (arg0 != NULL) {
        node = ((Node *)arg0)->child;
        ((Node *)arg0)->vtbl = lbl_801466D0;
        while (node != NULL) {
            next = node->next;
            if (node->heapOwned) {
                if (node != NULL) {
                    delete (Node8001305CDeletable *)node;
                }
            }
            node = next;
        }
        Node_Detach(arg0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

void *lbl_80146698[14] = {
    0, 0, (void *)Node_Destroy, (void *)Node_QueryType, (void *)Node_SetVisible, (void *)Node_Draw, (void *)Node_Update,
    (void *)Node_DrawEntry, (void *)Node_Insert, (void *)Node_DrawChildren, (void *)Node_UpdateMatrix, (void *)Node_ClearChanged, (void *)Node_DrawSelf,
    (void *)Node_EndDraw
};
void *lbl_801466D0[4] = { 0, 0, (void *)NodeBase_Destroy, 0 };
s32 gNodeCount;
u8 gNodeType[4];
