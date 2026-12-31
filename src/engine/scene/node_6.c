/* Functions from 0x800127D0 to 0x80013318. */
#include "common.h"

void Memory_Delete(void *);

extern s32 gNodeCount;
extern void *lbl_801466D0[];
M2C_UNK Node_Detach(void *);

#pragma cplusplus on
class Node8001305CDeletable {
public:
    virtual ~Node8001305CDeletable();
};
struct Node80012C80 {
    virtual void vf08();
    virtual s32 query(void *, void **);
};
struct VObj80012F2C {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    u8 pad4[0x20];
    u8 f24_7 : 1;
    u8 visible : 1;
    u8 f24_5 : 1;
};
#pragma cplusplus reset
void Node_SetChildrenColor(void *, void *);

extern u8 gNodeType[4];

typedef struct Obj80012FAC {
    u8 *vtbl;          /* 0x00 */
    u8 heapOwned : 1;   /* 0x04 */
    u8 pad5[7];
    s32 unkC;          /* 0x0C */
    s32 unk10;
    s32 parent;
    s32 next;
    s32 prev;
    s32 child;
    u8 flag24_80 : 1;  /* 0x24 */
    u8 visible : 1;
    u8 flag24_20 : 1;
    s32 drawPass;         /* 0x28 */
    s32 unk2C;
    f32 red;         /* 0x30 */
    f32 green;
    f32 blue;
    f32 alpha;
} Obj80012FAC;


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
extern void *fn_80013264(void *arg0, s32 arg1);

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

typedef struct Flags800127F0 {
    u8 pad[0x24];
    u8 flag80 : 1;
    u8 visible : 1;
} Flags800127F0;

void Node_SetVisible(Flags800127F0 *arg0, s32 arg1) {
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

s32 Node_GetColor(s32 arg0) {
    return arg0 + 0x30;
}

void Node_SetAlpha(void *arg0, f32 farg0) {
    M2C_FIELD(arg0, f32 *, 0x3C) = farg0;
}

#pragma scheduling off
void Node_AddAlpha(void *arg0, f32 farg0) {
    f32 minimum;
    f32 value;
    value = M2C_FIELD(arg0, f32 *, 0x3C);
    minimum = 0.0f;
    farg0 = value + farg0;
    M2C_FIELD(arg0, f32 *, 0x3C) = farg0;
    if (farg0 < minimum) {
        M2C_FIELD(arg0, f32 *, 0x3C) = minimum;
    } else if (farg0 > 1.0f) {
        M2C_FIELD(arg0, f32 *, 0x3C) = 1.0f;
    }
}
#pragma scheduling reset
f32 Node_GetAlpha(void *arg0) {
    return M2C_FIELD(arg0, f32 *, 0x3C);
}

#pragma dont_inline on
void Node_SetDrawPass(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x28) = arg1;
}
#pragma dont_inline reset

s32 Node_GetDrawPass(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x28);
}

#pragma cplusplus on
extern "C" void Node_SetColorTree(void *, void *);
extern "C" void Node_SetChildrenColor(void *arg0, void *arg1) {
    void *sp14;
    void *sp10;
    void *spC;
    void *sp8;
    void *c;
    void *b;
    void *d;
    void *a;
    for (a = M2C_FIELD(arg0, void **, 0x20); a; a = M2C_FIELD(a, void **, 0x18)) {
        if (((Node80012C80 *)a)->query(gNodeType, &sp14)) {
            void *root = sp14;
            M2C_FIELD(root, f32 *, 0x30) = M2C_FIELD(arg1, f32 *, 0);
            M2C_FIELD(root, f32 *, 0x34) = M2C_FIELD(arg1, f32 *, 4);
            M2C_FIELD(root, f32 *, 0x38) = M2C_FIELD(arg1, f32 *, 8);
            M2C_FIELD(root, f32 *, 0x3C) = M2C_FIELD(arg1, f32 *, 0xC);
            for (b = M2C_FIELD(root, void **, 0x20); b; b = M2C_FIELD(b, void **, 0x18)) {
                if (((Node80012C80 *)b)->query(gNodeType, &spC)) {
                    void *root = spC;
                    M2C_FIELD(root, f32 *, 0x30) = M2C_FIELD(arg1, f32 *, 0);
                    M2C_FIELD(root, f32 *, 0x34) = M2C_FIELD(arg1, f32 *, 4);
                    M2C_FIELD(root, f32 *, 0x38) = M2C_FIELD(arg1, f32 *, 8);
                    M2C_FIELD(root, f32 *, 0x3C) = M2C_FIELD(arg1, f32 *, 0xC);
                    for (c = M2C_FIELD(root, void **, 0x20); c; c = M2C_FIELD(c, void **, 0x18)) {
                        if (((Node80012C80 *)c)->query(gNodeType, &sp10)) {
                            void *root = sp10;
                            M2C_FIELD(root, f32 *, 0x30) = M2C_FIELD(arg1, f32 *, 0);
                            M2C_FIELD(root, f32 *, 0x34) = M2C_FIELD(arg1, f32 *, 4);
                            M2C_FIELD(root, f32 *, 0x38) = M2C_FIELD(arg1, f32 *, 8);
                            M2C_FIELD(root, f32 *, 0x3C) = M2C_FIELD(arg1, f32 *, 0xC);
                            for (d = M2C_FIELD(root, void **, 0x20); d; d = M2C_FIELD(d, void **, 0x18)) {
                                if (((Node80012C80 *)d)->query(gNodeType, &sp8)) {
                                    Node_SetColorTree(sp8, arg1);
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

void Node_SetAlphaTree(void *, f32);
#pragma cplusplus on
extern "C" void Node_SetChildrenAlpha(void *arg0, f32 value) {
    void *sp14;
    void *sp10;
    void *spC;
    void *sp8;
    void *c;
    void *b;
    void *d;
    void *a;
    for (a = M2C_FIELD(arg0, void **, 0x20); a; a = M2C_FIELD(a, void **, 0x18)) {
        if (((Node80012C80 *)a)->query(gNodeType, &sp14)) {
            void *root = sp14;
            M2C_FIELD(root, f32 *, 0x3C) = value;
            for (b = M2C_FIELD(root, void **, 0x20); b; b = M2C_FIELD(b, void **, 0x18)) {
                if (((Node80012C80 *)b)->query(gNodeType, &spC)) {
                    void *root = spC;
                    M2C_FIELD(root, f32 *, 0x3C) = value;
                    for (c = M2C_FIELD(root, void **, 0x20); c; c = M2C_FIELD(c, void **, 0x18)) {
                        if (((Node80012C80 *)c)->query(gNodeType, &sp10)) {
                            void *root = sp10;
                            M2C_FIELD(root, f32 *, 0x3C) = value;
                            for (d = M2C_FIELD(root, void **, 0x20); d; d = M2C_FIELD(d, void **, 0x18)) {
                                if (((Node80012C80 *)d)->query(gNodeType, &sp8)) {
                                    Node_SetAlphaTree(sp8, value);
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
extern "C" void Node_SetDrawPassTree(void *, s32);
#pragma use_lmw_stmw on
extern "C" void Node_SetChildrenDrawPass(void *arg0, s32 value) {
    void *sp14;
    void *sp10;
    void *spC;
    void *sp8;
    void *c;
    void *b;
    void *d;
    void *a;
    for (a = M2C_FIELD(arg0, void **, 0x20); a; a = M2C_FIELD(a, void **, 0x18)) {
        if (((Node80012C80 *)a)->query(gNodeType, &sp14)) {
            void *root = sp14;
            M2C_FIELD(root, s32 *, 0x28) = value;
            for (b = M2C_FIELD(root, void **, 0x20); b; b = M2C_FIELD(b, void **, 0x18)) {
                if (((Node80012C80 *)b)->query(gNodeType, &spC)) {
                    void *root = spC;
                    M2C_FIELD(root, s32 *, 0x28) = value;
                    for (c = M2C_FIELD(root, void **, 0x20); c; c = M2C_FIELD(c, void **, 0x18)) {
                        if (((Node80012C80 *)c)->query(gNodeType, &sp10)) {
                            void *root = sp10;
                            M2C_FIELD(root, s32 *, 0x28) = value;
                            for (d = M2C_FIELD(root, void **, 0x20); d; d = M2C_FIELD(d, void **, 0x18)) {
                                if (((Node80012C80 *)d)->query(gNodeType, &sp8)) {
                                    Node_SetDrawPassTree(sp8, value);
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
static inline void fn_80012C80_leaf(void *self, void *arg1) {
    Node_SetColor((f32 *)self, (f32 *)arg1);
    Node_SetChildrenColor(self, arg1);
}

static inline void fn_80012C80_inner(void *root, void *arg1) {
    void *sp8;
    void *b;
    Node_SetColor((f32 *)root, (f32 *)arg1);
    for (b = M2C_FIELD(root, void **, 0x20); b; b = M2C_FIELD(b, void **, 0x18)) {
        if (((Node80012C80 *)b)->query(gNodeType, &sp8)) {
            fn_80012C80_leaf(sp8, arg1);
        }
    }
}

static inline void fn_80012C80_outer(void *arg0, void *arg1) {
    void *spC;
    void *a;
    for (a = M2C_FIELD(arg0, void **, 0x20); a; a = M2C_FIELD(a, void **, 0x18)) {
        if (((Node80012C80 *)a)->query(gNodeType, &spC)) {
            fn_80012C80_inner(spC, arg1);
        }
    }
}

extern "C" void Node_SetColorTree(void *arg0, void *arg1) {
    M2C_FIELD(arg0, f32 *, 0x30) = M2C_FIELD(arg1, f32 *, 0);
    M2C_FIELD(arg0, f32 *, 0x34) = M2C_FIELD(arg1, f32 *, 4);
    M2C_FIELD(arg0, f32 *, 0x38) = M2C_FIELD(arg1, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x3C) = M2C_FIELD(arg1, f32 *, 0xC);
    fn_80012C80_outer(arg0, arg1);
}

#pragma cplusplus on
#pragma dont_inline on
#pragma cplusplus on
static inline void leaf80012D7C(void *leaf, f32 value) {
    ((void (*)(void *, f32))Node_SetAlpha)(leaf, value);
    ((void (*)(void *, f32))Node_SetChildrenAlpha)(leaf, value);
}
static inline void inner80012D7C(void *root, f32 value) {
    void *sp8;
    void *b;
    M2C_FIELD(root, f32 *, 0x3C) = value;
    for (b = M2C_FIELD(root, void **, 0x20); b; b = M2C_FIELD(b, void **, 0x18)) {
        if (((Node80012C80 *)b)->query(gNodeType, &sp8)) {
            leaf80012D7C(sp8, value);
        }
    }
}
#pragma dont_inline off
static inline void outer80012D7C(void *arg0, f32 value) {
    void *spC;
    void *a;
    for (a = M2C_FIELD(arg0, void **, 0x20); a; a = M2C_FIELD(a, void **, 0x18)) {
        if (((Node80012C80 *)a)->query(gNodeType, &spC)) {
            inner80012D7C(spC, value);
        }
    }
}
extern "C" void Node_SetAlphaTree(void *arg0, f32 value) {
    M2C_FIELD(arg0, f32 *, 0x3C) = value;
    outer80012D7C(arg0, value);
}
#pragma dont_inline reset
#pragma cplusplus reset
#pragma dont_inline reset

static inline void fn_80012E54_leaf(void *self, s32 arg1) {
    Node_SetDrawPass(self, arg1);
    Node_SetChildrenDrawPass(self, arg1);
}

static inline void fn_80012E54_inner(void *root, s32 arg1) {
    void *sp8;
    void *b;
    M2C_FIELD(root, s32 *, 0x28) = arg1;
    for (b = M2C_FIELD(root, void **, 0x20); b; b = M2C_FIELD(b, void **, 0x18)) {
        if (((Node80012C80 *)b)->query(gNodeType, &sp8)) {
            fn_80012E54_leaf(sp8, arg1);
        }
    }
}

static inline void fn_80012E54_outer(void *arg0, s32 arg1) {
    void *spC;
    void *a;
    for (a = M2C_FIELD(arg0, void **, 0x20); a; a = M2C_FIELD(a, void **, 0x18)) {
        if (((Node80012C80 *)a)->query(gNodeType, &spC)) {
            fn_80012E54_inner(spC, arg1);
        }
    }
}

extern "C" void Node_SetDrawPassTree(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x28) = arg1;
    fn_80012E54_outer(arg0, arg1);
}

#pragma cplusplus reset
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void Node_Update(VObj80012F2C *self) {
    self->vf28();
}
extern "C" void Node_DrawEntry(void *arg0) {
    Obj80012FAC *o = (Obj80012FAC *)arg0;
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
extern "C" void *Node_Init(Obj80012FAC *arg0) {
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
    arg0->vtbl = (u8 *)lbl_80146698;
    arg0->red = arg0->green = arg0->blue = arg0->alpha = 1.0f;
    V v(1.0f, 1.0f, 1.0f, 1.0f);
    gNodeCount++;
    arg0->unkC = 0x2A000000;
    arg0->flag24_80 = 0;
    arg0->visible = 1;
    arg0->flag24_20 = 0;
    arg0->red = v.x;
    arg0->green = v.y;
    arg0->blue = v.z;
    arg0->alpha = v.w;
    arg0->unk2C = 0;
    arg0->drawPass = 1;
    return arg0;
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void *Node_Destroy(void *arg0, s32 arg1) {
    Obj80012FAC *next;
    Obj80012FAC *node;
    if (arg0 != NULL) {
        gNodeCount--;
        if (arg0 != NULL) {
            node = (Obj80012FAC *)M2C_FIELD(arg0, void **, 0x20);
            M2C_FIELD(arg0, void **, 0) = ((u8 *)lbl_801466D0);
            while (node != NULL) {
                next = (Obj80012FAC *)node->next;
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

extern M2C_UNK DrawList_AddNode(void *);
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
    for (child = M2C_FIELD(arg0, VObj80012F2C **, 0x20); child != NULL;
         child = M2C_FIELD(child, VObj80012F2C **, 0x18)) {
        child->vf14();
    }
    lbl_8031ABEC--;
    src = &lbl_80236750[lbl_8031ABEC + 1];
    dst = &lbl_80236750[lbl_8031ABEC];
    dst->a = src->a;
    dst->b = src->b;
}

extern "C" void *fn_80013264(void *arg0, s32 arg1) {
    Obj80012FAC *next;
    Obj80012FAC *node;
    if (arg0 != NULL) {
        node = (Obj80012FAC *)M2C_FIELD(arg0, void **, 0x20);
        M2C_FIELD(arg0, void **, 0) = ((u8 *)lbl_801466D0);
        while (node != NULL) {
            next = (Obj80012FAC *)node->next;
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

extern void Node_Insert(void);
extern void Node_UpdateMatrix(void);
extern void Node_ClearChanged(void);
extern void Node_EndDraw(void);
void *lbl_80146698[14] = {
    0, 0, (void *)Node_Destroy, (void *)Node_QueryType, (void *)Node_SetVisible, (void *)Node_Draw, (void *)Node_Update,
    (void *)Node_DrawEntry, (void *)Node_Insert, (void *)Node_DrawChildren, (void *)Node_UpdateMatrix, (void *)Node_ClearChanged, (void *)Node_DrawSelf,
    (void *)Node_EndDraw
};
void *lbl_801466D0[4] = { 0, 0, (void *)fn_80013264, 0 };
s32 gNodeCount;
u8 gNodeType[4];
