#pragma ipa file
/* Functions from 0x8001A740 to 0x8001C1B4, found by decomp-toolkit. */
#include "common.h"
#include "engine/2d/types.h"
#include "engine/memory.h"
#include "engine/file/depth_clear.h"
#include "engine/math/mtx.h"
#include "engine/sound/sound_director.h"
#include "engine/gfx/gfx.h"

#pragma cplusplus on
static inline s32 Pane_MakeTypeId(void) { return 0x23D; }
struct PaneOrigin {
    f32 x, y, z, w;
    PaneOrigin() { x = y = z = 0.0f; w = 1.0f; }
} __attribute__((aligned(16)));
extern "C" {
s32 gPaneTypeId = Pane_MakeTypeId();
/* Where the panes with no parent start. */
PaneOrigin gPaneOrigin;
}
#pragma cplusplus reset

/* Width of the 2D layout in its own units (512), not in pixels. */
s32 Layout_GetWidth(void) {
    return 0x200;
}

s32 Layout_GetHeight(void) {
    return 0x1C0;
}

f32 Layout_GetDepthOffset(void) { return 1000.0f; }

int Node_QueryType(int, void*, int*);
int Pane_TryCast(int arg0, void *arg1, int *arg2) {
    if (arg1 == ((u8 *)&gPaneTypeId)) {
        *arg2 = arg0;
        return 1;
    }
    return Node_QueryType(arg0, arg1, arg2);
}

void Pane_SetPos(Pane *__restrict arg0, f32 *__restrict arg1) {
    arg0->position.x = arg1[0];
    arg0->position.y = arg1[1];
    arg0->position.z = arg1[2];
    arg0->position.w = arg1[3];
    arg0->changed = 1;
}

void *Pane_GetPos(Pane *arg0) {
    return &arg0->position;
}

void Pane_SetPosXY(Pane *arg0, f32 farg0, f32 farg1) {
    arg0->position.x = farg0;
    arg0->position.y = farg1;
    arg0->changed = 1;
}

void Pane_SetX(Pane *arg0, f32 farg0) {
    arg0->position.x = farg0;
    arg0->changed = 1;
}

extern void *Vec_AddSelf(void *, void *);
void Pane_SetY(Pane *arg0, f32 farg0) {
    arg0->position.y = farg0;
    arg0->changed = 1;
}

void Pane_SetZ(Pane *arg0, f32 farg0) {
    arg0->position.z = farg0;
    arg0->changed = 1;
}

f32 Pane_GetX(Pane *arg0) {
    return arg0->position.x;
}

f32 Pane_GetY(Pane *arg0) {
    return arg0->position.y;
}

f32 Pane_GetZ(Pane *arg0) {
    return arg0->position.z;
}

void Pane_AddPos(Pane *arg0, void *arg1) {
    Vec_AddSelf(&arg0->position, arg1);
    arg0->changed = 1;
}

void Pane_AddPosXY(Pane *arg0, f32 farg0, f32 farg1) {
    arg0->position.x += farg0;
    arg0->position.y += farg1;
    arg0->changed = 1;
}

extern void Mtx_GetTranslation3(void *, f32 *);
void Pane_AddX(Pane *arg0, f32 farg0) {
    arg0->changed = 1;
    arg0->position.x += farg0;
}

void Pane_AddY(Pane *arg0, f32 farg0) {
    arg0->changed = 1;
    arg0->position.y += farg0;
}

#pragma cplusplus on
extern "C" void Pane_GetWorldPos(f32 *out, Pane *arg0) {
    f32 v[4] __attribute__((aligned(16)));
    if (!arg0->updating) {
        ((PaneMethods *)arg0)->update();
    }
    Mtx_GetTranslation3(arg0->matrix, v);
    v[2] = arg0->depth;
    out[0] = v[0];
    out[1] = v[1];
    out[2] = v[2];
    out[3] = v[3];
}

#pragma cplusplus on
extern "C" f32 Pane_GetWorldX(Pane *arg0) {
    PaneVec out __attribute__((aligned(16))); PaneVec v __attribute__((aligned(16)));
    if (!arg0->updating) {
        ((PaneMethods *)arg0)->update();
    }
    Mtx_GetTranslation3(arg0->matrix, (f32 *)&v);
    v.z = arg0->depth;
    out.x = v.x; out.y = v.y; out.z = v.z; out.w = v.w; return out.x;
}
#pragma cplusplus reset

#pragma cplusplus on
#pragma cplusplus on
extern "C" f32 Pane_GetWorldY(Pane *arg0) {
    PaneVec out __attribute__((aligned(16))); PaneVec v __attribute__((aligned(16)));
    if (!arg0->updating) {
        ((PaneMethods *)arg0)->update();
    }
    Mtx_GetTranslation3(arg0->matrix, (f32 *)&v);
    v.z = arg0->depth;
    out.x = v.x; out.y = v.y; out.z = v.z; out.w = v.w; return out.y;
}
#pragma cplusplus reset
#pragma cplusplus reset

#pragma cplusplus reset

void Pane_SetRotX(Pane *arg0, f32 farg0) {
    arg0->rotation.x = farg0;
    arg0->rotation.x = Angle_Wrap(arg0->rotation.x);
    arg0->changed = 1;
}

void Pane_SetRotZ(Pane *arg0, f32 farg0) {
    arg0->rotation.z = farg0;
    arg0->rotation.z = Angle_Wrap(arg0->rotation.z);
    arg0->changed = 1;
}

void Pane_AddRotX(Pane *arg0, f32 farg0) {
    arg0->rotation.x = arg0->rotation.x + farg0;
    arg0->rotation.x = Angle_Wrap(arg0->rotation.x);
    arg0->changed = 1;
}

void Pane_AddRotZ(Pane *arg0, f32 farg0) {
    arg0->rotation.z = arg0->rotation.z + farg0;
    arg0->rotation.z = Angle_Wrap(arg0->rotation.z);
    arg0->changed = 1;
}

void Pane_SetScale(Pane *__restrict arg0, void *__restrict arg1) {
    arg0->scale.x = ((PaneVec *)arg1)->x;
    arg0->scale.y = ((PaneVec *)arg1)->y;
    arg0->scale.z = ((PaneVec *)arg1)->z;
    arg0->scale.w = ((PaneVec *)arg1)->w;
    arg0->changed = 1;
}

void Pane_SetScaleXY(Pane *arg0, f32 farg0, f32 farg1) {
    arg0->scale.x = farg0;
    arg0->scale.y = farg1;
    arg0->changed = 1;
}

void Pane_SetScaleX(Pane *arg0, f32 farg0) {
    arg0->scale.x = farg0;
    arg0->changed = 1;
}

void Pane_SetScaleY(Pane *arg0, f32 farg0) {
    arg0->scale.y = farg0;
    arg0->changed = 1;
}

f32 Pane_GetScaleX(Pane *arg0) {
    return arg0->scale.x;
}

f32 Pane_GetScaleY(Pane *arg0) {
    return arg0->scale.y;
}

void Pane_AddScaleXY(Pane *arg0, f32 farg0, f32 farg1) {
    arg0->scale.x += farg0;
    arg0->scale.y += farg1;
    arg0->changed = 1;
}

void Pane_AddScaleX(Pane *arg0, f32 farg0) {
    arg0->changed = 1;
    arg0->scale.x += farg0;
}

void Pane_AddScaleY(Pane *arg0, f32 farg0) {
    arg0->changed = 1;
    arg0->scale.y += farg0;
}

void Pane_SetChanged(Pane *arg0, s32 arg1) {
    arg0->changed = arg1;
}

/* A root pane builds its matrix from gPaneOrigin instead of from the nearest parent pane. */
void Pane_SetRoot(Pane *arg0, s32 arg1) {
    arg0->isRoot = arg1;
    arg0->changed = 1;
}

s32 Pane_IsRoot(Pane *arg0) {
    return arg0->isRoot;
}

/* Virtual: the rectangle of what the pane draws; the plain pane draws nothing. */
void Pane_GetLocalRect(f32 *arg0) {
    f32 v = 0.0f;
    arg0[0] = v;
    arg0[1] = v;
    arg0[2] = v;
    arg0[3] = v;
}

extern void Mtx_MultVec(f32 *, void *, f32 *);
#pragma cplusplus on
extern "C" PaneBox Pane_CalcScreenRect(PaneMethods *obj) {
    PaneBox rect = obj->getLocalRect();
    f32 a[4] __attribute__((aligned(16)));
    f32 b[4] __attribute__((aligned(16)));
    obj->update();
    a[0] = a[1] = a[2] = 0.0f;
    a[3] = 1.0f;
    b[0] = b[1] = b[2] = 0.0f;
    b[3] = 1.0f;
    a[0] = rect.left;
    a[1] = rect.top;
    a[2] = 0.0f;
    a[3] = 1.0f;
    b[0] = rect.right;
    b[1] = rect.bottom;
    b[2] = 0.0f;
    b[3] = 1.0f;
    Mtx_MultVec(a, ((Pane *)obj)->matrix, a);
    Mtx_MultVec(b, ((Pane *)obj)->matrix, b);
    rect.left = a[0];
    rect.top = a[1];
    rect.right = b[0];
    rect.bottom = b[1];
    return rect;
}
#pragma cplusplus reset
#pragma push
#pragma cplusplus on
#pragma auto_inline off
extern "C" PaneBox Pane_CalcTreeLocalRect(Pane *obj);
static inline PaneBox TreeLocalRect(Pane *obj) {
    PaneBox rect = ((PaneMethods *)obj)->getLocalRect();
    PaneBox child;
    child.left = 0.0f;
    child.top = 0.0f;
    child.right = 0.0f;
    child.bottom = 0.0f;
    Pane *node;
    void *found;
    for (node = (Pane *)obj->node.child; node != 0; node = (Pane *)node->node.next) {
        if (((PaneMethods *)node)->queryType(((u8 *)&gPaneTypeId), &found)) {
            child = Pane_CalcTreeLocalRect((Pane *)found);
            rect.left = rect.left > child.left ? child.left : rect.left;
            rect.top = rect.top > child.top ? child.top : rect.top;
            rect.right = rect.right > child.right ? rect.right : child.right;
            rect.bottom = rect.bottom > child.bottom ? rect.bottom : child.bottom;
        }
    }
    return rect;
}
extern "C" PaneBox Pane_CalcTreeLocalRect(Pane *obj) {
    PaneBox rect = ((PaneMethods *)obj)->getLocalRect();
    PaneBox child;
    child.left = 0.0f;
    child.top = 0.0f;
    child.right = 0.0f;
    child.bottom = 0.0f;
    Pane *node;
    void *found;
    for (node = (Pane *)obj->node.child; node != 0; node = (Pane *)node->node.next) {
        if (((PaneMethods *)node)->queryType(((u8 *)&gPaneTypeId), &found)) {
            child = TreeLocalRect((Pane *)found);
            rect.left = rect.left > child.left ? child.left : rect.left;
            rect.top = rect.top > child.top ? child.top : rect.top;
            rect.right = rect.right > child.right ? rect.right : child.right;
            rect.bottom = rect.bottom > child.bottom ? rect.bottom : child.bottom;
        }
    }
    return rect;
}
#pragma pop
#pragma push
#pragma cplusplus on
#pragma auto_inline off
extern "C" PaneBox Pane_CalcTreeScreenRect(Pane *obj);
static inline PaneBox TreeScreenRect(Pane *obj) {
    PaneBox rect = Pane_CalcScreenRect((PaneMethods *)obj);
    PaneBox child;
    child.left = 0.0f;
    child.top = 0.0f;
    child.right = 0.0f;
    child.bottom = 0.0f;
    Pane *node;
    void *found;
    for (node = (Pane *)obj->node.child; node != 0; node = (Pane *)node->node.next) {
        if (((PaneMethods *)node)->queryType(((u8 *)&gPaneTypeId), &found)) {
            child = Pane_CalcTreeScreenRect((Pane *)found);
            rect.left = rect.left > child.left ? child.left : rect.left;
            rect.top = rect.top > child.top ? child.top : rect.top;
            rect.right = rect.right > child.right ? rect.right : child.right;
            rect.bottom = rect.bottom > child.bottom ? rect.bottom : child.bottom;
        }
    }
    return rect;
}
extern "C" PaneBox Pane_CalcTreeScreenRect(Pane *obj) {
    PaneBox rect = Pane_CalcScreenRect((PaneMethods *)obj);
    PaneBox child;
    child.left = 0.0f;
    child.top = 0.0f;
    child.right = 0.0f;
    child.bottom = 0.0f;
    Pane *node;
    void *found;
    for (node = (Pane *)obj->node.child; node != 0; node = (Pane *)node->node.next) {
        if (((PaneMethods *)node)->queryType(((u8 *)&gPaneTypeId), &found)) {
            child = TreeScreenRect((Pane *)found);
            rect.left = rect.left > child.left ? child.left : rect.left;
            rect.top = rect.top > child.top ? child.top : rect.top;
            rect.right = rect.right > child.right ? rect.right : child.right;
            rect.bottom = rect.bottom > child.bottom ? rect.bottom : child.bottom;
        }
    }
    return rect;
}
#pragma pop



void Pane_SetClipping(Pane *arg0, s32 arg1) {
    arg0->clips = arg1;
    arg0->node.hasEndDraw = arg1;
}

s32 Pane_IsClipping(Pane *arg0) {
    return arg0->clips;
}

/* When set, a clipping pane passes its rectangle through its matrix to get its screen rectangle. */
void Pane_SetRectTransformed(Pane *arg0, s32 arg1) {
    arg0->rectTransformed = arg1;
}

s32 Pane_IsRectTransformed(Pane *arg0) {
    return arg0->rectTransformed;
}

void Pane_ResetRect(Pane *arg0) {
    PaneVec v;
    v.x = 0.0f;
    v.y = 0.0f;
    v.z = 512.0f;
    v.w = 448.0f;
    arg0->rect.left = v.x;
    arg0->rect.top = v.y;
    arg0->rect.right = v.z;
    arg0->rect.bottom = v.w;
}

#pragma dont_inline on
void Pane_SetRect(Pane *__restrict arg0, void *__restrict arg1) {
    arg0->rect.left = ((PaneRect *)arg1)->left;
    arg0->rect.top = ((PaneRect *)arg1)->top;
    arg0->rect.right = ((PaneRect *)arg1)->right;
    arg0->rect.bottom = ((PaneRect *)arg1)->bottom;
}
#pragma dont_inline reset

void Pane_MoveRect(Pane *arg0, f32 farg0, f32 farg1) {
    arg0->rect.left += farg0;
    arg0->rect.top += farg1;
    arg0->rect.right += farg0;
    arg0->rect.bottom += farg1;
}

void Pane_AddRect(Pane *__restrict arg0, void *__restrict arg1) {
    arg0->rect.left += ((PaneRect *)arg1)->left;
    arg0->rect.top += ((PaneRect *)arg1)->top;
    arg0->rect.right += ((PaneRect *)arg1)->right;
    arg0->rect.bottom += ((PaneRect *)arg1)->bottom;
}

void *Pane_GetRect(Pane *arg0) {
    return &arg0->rect;
}
#pragma push
#pragma cplusplus on
static inline PaneBox TreeScreenRectFrom(Pane *obj) {
    PaneBox rect = Pane_CalcScreenRect((PaneMethods *)obj);
    PaneBox child;
    child.left = 0.0f;
    child.top = 0.0f;
    child.right = 0.0f;
    child.bottom = 0.0f;
    Pane *node;
    void *found;
    for (node = (Pane *)obj->node.child; node != 0; node = (Pane *)node->node.next) {
        if (((PaneMethods *)node)->queryType(((u8 *)&gPaneTypeId), &found)) {
            child = TreeScreenRect((Pane *)found);
            rect.left = rect.left > child.left ? child.left : rect.left;
            rect.top = rect.top > child.top ? child.top : rect.top;
            rect.right = rect.right > child.right ? rect.right : child.right;
            rect.bottom = rect.bottom > child.bottom ? rect.bottom : child.bottom;
        }
    }
    return rect;
}
/* is the node, with everything below it, outside the nearest clipping rectangle? */
static inline s32 IsOffScreen(Pane *self, f32 margin) {
    const GfxState *renderer = gGraphics;
    PaneBox clip;
    clip.left = 0.0f;
    clip.top = 0.0f;
    clip.right = renderer->width;
    clip.bottom = renderer->height;
    for (Pane *node = self; node != 0; node = (Pane *)node->node.parent) {
        void *found;
        if (((PaneMethods *)node)->queryType(((u8 *)&gPaneTypeId), &found) && ((Pane *)found)->clips) {
            clip = *(PaneBox *)&((Pane *)found)->rect;
            break;
        }
    }
    PaneBox bounds = TreeScreenRectFrom((Pane *)self);
    if (bounds.right + margin < clip.left) return 1;
    if (bounds.left - margin > clip.right) return 1;
    if (bounds.bottom + margin < clip.top) return 1;
    return bounds.top - margin > clip.bottom;
}
extern "C" void Pane_ShowIfOnScreen(void *arg0, f32 margin) {
    Pane *self = (Pane *)arg0;
    if (IsOffScreen(self, margin)) {
        ((PaneMethods *)self)->setVisible(0);
    } else {
        ((PaneMethods *)self)->setVisible(1);
    }
}
#pragma cplusplus reset
#pragma pop


#pragma cplusplus on
extern "C" void Pane_SetTreeRect(Pane *, void *);
extern "C" void Pane_SetChildrenRect(Pane *arg0, void *arg1) {
    void *sp14;
    void *sp10;
    void *spC;
    void *sp8;
    Node *c;
    Node *b;
    Node *d;
    Node *a;
    for (a = arg0->node.child; a; a = a->next) {
        if (((PaneMethods *)a)->queryType(((u8 *)&gPaneTypeId), &sp14)) {
            Pane *root = (Pane *)sp14;
            root->rect.left = ((PaneRect *)arg1)->left;
            root->rect.top = ((PaneRect *)arg1)->top;
            root->rect.right = ((PaneRect *)arg1)->right;
            root->rect.bottom = ((PaneRect *)arg1)->bottom;
            for (b = root->node.child; b; b = b->next) {
                if (((PaneMethods *)b)->queryType(((u8 *)&gPaneTypeId), &spC)) {
                    Pane *root = (Pane *)spC;
                    root->rect.left = ((PaneRect *)arg1)->left;
                    root->rect.top = ((PaneRect *)arg1)->top;
                    root->rect.right = ((PaneRect *)arg1)->right;
                    root->rect.bottom = ((PaneRect *)arg1)->bottom;
                    for (c = root->node.child; c; c = c->next) {
                        if (((PaneMethods *)c)->queryType(((u8 *)&gPaneTypeId), &sp10)) {
                            Pane *root = (Pane *)sp10;
                            root->rect.left = ((PaneRect *)arg1)->left;
                            root->rect.top = ((PaneRect *)arg1)->top;
                            root->rect.right = ((PaneRect *)arg1)->right;
                            root->rect.bottom = ((PaneRect *)arg1)->bottom;
                            for (d = root->node.child; d; d = d->next) {
                                if (((PaneMethods *)d)->queryType(((u8 *)&gPaneTypeId), &sp8)) {
                                    Pane_SetTreeRect((Pane *)sp8, arg1);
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

void Pane_SetRect(Pane *, void *);
void Pane_SetChildrenRect(Pane *, void *);
#pragma cplusplus on
#pragma push
#pragma auto_inline off
#pragma ppc_iro_level 1
extern "C" void Pane_SetTreeRect(Pane *arg0, void *arg1) {
    Node *node; void *below; void *leaf; void *found; void *found2;
    arg0->rect.left = ((PaneRect *)arg1)->left;
    arg0->rect.top = ((PaneRect *)arg1)->top;
    arg0->rect.right = ((PaneRect *)arg1)->right;
    arg0->rect.bottom = ((PaneRect *)arg1)->bottom;
    for (node = arg0->node.child; node; node = node->next) {
        if (((PaneMethods *)node)->queryType(((u8 *)&gPaneTypeId), &found)) {
            below = found;
            Pane_SetRect((Pane *)below, arg1);
            for (below = ((Pane *)below)->node.child; below; below = ((Node *)below)->next) {
                if (((PaneMethods *)below)->queryType(((u8 *)&gPaneTypeId), &found2)) {
                    leaf = found2;
                    Pane_SetRect((Pane *)leaf, arg1);
                    Pane_SetChildrenRect((Pane *)leaf, arg1);
                }
            }
        }
    }
}
#pragma pop
#pragma cplusplus reset

#pragma cplusplus on
/* Virtual update: rebuilds the matrix through the vtable. */
extern "C" void Pane_Update(PaneMethods *self) {
    self->calcMatrix();
}
#pragma cplusplus reset
#pragma push
#pragma cplusplus on
#pragma ppc_iro_level 0
struct Scissor {
    s32 x0, y0, x1, y1;
    Scissor() {}
    Scissor(s32 a, s32 b, s32 c, s32 d) : x0(a), y0(b), x1(c), y1(d) {}
};
static inline void PaneVec_Set(PaneVec *v, f32 x, f32 y, f32 z, f32 w) { v->x = x; v->y = y; v->z = z; v->w = w; }
extern "C" void *Pane_Create(void *arg0) {
    extern s32 gPaneCount;
    extern void *Node_Init(void *);
    extern void Node_SetDrawPass(void *, s32);
    extern void *gPaneVtable[];
    extern GfxMtx34 gMtxIdentity;
    extern PaneVec gColorBlack;
    extern PaneVec gColorWhite;
    Pane *self = (Pane *)arg0;
    Node_Init(self);
    self->node.vtbl = gPaneVtable;
    self->position.x = self->position.y = self->position.z = 0.0f;
    self->position.w = 1.0f;
    self->rotation.x = self->rotation.y = self->rotation.z = 0.0f;
    self->rotation.w = 1.0f;
    self->scale.x = self->scale.y = self->scale.z = 0.0f;
    self->scale.w = 1.0f;
    PaneVec_Set((PaneVec *)&self->rect, 0.0f, 0.0f, 0.0f, 0.0f);
    PaneVec_Set((PaneVec *)&self->bounds, 0.0f, 0.0f, 0.0f, 0.0f);
    self->savedScissor.x0 = 0;
    self->savedScissor.y0 = 0;
    self->savedScissor.x1 = 0;
    self->savedScissor.y1 = 0;
    gPaneCount++;
    Node_SetDrawPass(self, 5);
    self->position.x = gColorBlack.x;
    self->position.y = gColorBlack.y;
    self->position.z = gColorBlack.z;
    self->position.w = gColorBlack.w;
    self->rotation.x = gColorBlack.x;
    self->rotation.y = gColorBlack.y;
    self->rotation.z = gColorBlack.z;
    self->rotation.w = gColorBlack.w;
    self->scale.x = gColorWhite.x;
    self->scale.y = gColorWhite.y;
    self->scale.z = gColorWhite.z;
    self->scale.w = gColorWhite.w;
    self->isRoot = 1;
    self->changed = 1;
    self->clips = 0;
    self->updating = 0;
    self->rectTransformed = 0;
    *(GfxMtx34 *)self->matrix = gMtxIdentity;
    self->depth = 0.0f;
    PaneVec_Set((PaneVec *)&self->rect, 0.0f, 0.0f, 512.0f, 448.0f);
    Scissor none(0, 0, 0, 0);
    *(Scissor *)&self->savedScissor = none;
    self->clipParent = 0;
    return self;
}
#pragma pop


extern s32 gPaneCount;
extern void *Node_Destroy(void *, s32);
void* Pane_Destroy(void* arg0, s32 arg1) {
    if (arg0 != 0) {
        gPaneCount--;
        Node_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma push
#pragma cplusplus on
extern "C" void Pane_Draw(Pane *self) {
    extern s32 Node_GetDrawPass(void);
    extern Pane *gClipPane;
    Pane *previous;

    self->updating = 1;
    if (self->node.visible) {
        f32 position[4] __attribute__((aligned(16)));
        f32 v[4] __attribute__((aligned(16)));
        f32 world[4] __attribute__((aligned(16)));
        ((PaneMethods *)self)->update();
        self->node.selfDrawn = 0;
        position[0] = self->position.x;
        position[1] = self->position.y;
        position[2] = self->position.z;
        position[3] = self->position.w;
        {
            if (!self->updating) {
                ((PaneMethods *)self)->update();
            }
            Mtx_GetTranslation3(self->matrix, v);
            f32 z = self->depth;
            v[2] = z;
            world[0] = v[0];
            world[1] = v[1];
            world[2] = z;
            world[3] = v[3];
        }
        position[2] = -world[2];
        DrawList_AddByDepth(self, position);
        self->clipParent = gClipPane;
        if (self->clips) {
            previous = gClipPane;
            gClipPane = self;
        }
        ((PaneMethods *)self)->drawChildren();
        if (self->clips) {
            gClipPane = previous;
        }
        if (self->node.hasEndDraw || (self->clipParent != 0 && ((s32 (*)(void *))Node_GetDrawPass)(self) != 5)) {
            DrawList_AddByDepth(self, (f32 *)&self->position);
        }
        ((PaneMethods *)self)->clearChanged();
    }
    self->updating = 0;
}
#pragma pop
#pragma push
#pragma cplusplus on
extern "C" {
f32 *Mtx_RotateZYXVec(void *, void *);
void Mtx_Translate(void *, void *);
void Mtx_ScaleColumns(void *, f32 *);
void Mtx_Concat2(void *, void *, void *);
}
extern "C" void Pane_UpdateMatrix(Pane *self) {
    extern void Mtx_MultVec(f32 *, void *, f32 *);
    if (self->isRoot) {
        Mtx_SetIdentity(self->matrix);
        Mtx_TranslateLocal(self->matrix, &gPaneOrigin);
        Mtx_RotateZYXVec(self->matrix, &self->rotation);
        Mtx_Translate(self->matrix, &self->position);
        Mtx_ScaleColumns(self->matrix, (f32 *)&self->scale);
        self->depth = self->position.z;
        self->changed = 1;
    } else {
        Pane *node;
        s32 found = 0;
        node = (Pane *)self->node.parent;
        while (node != 0) {
            void *out;
            if (!((PaneMethods *)node)->queryType(((u8 *)&gPaneTypeId), &out)) {
                node = (Pane *)node->node.parent;
                continue;
            }
            {
                if (!self->updating) {
                    ((PaneMethods *)out)->update();
                }
                if (self->changed || ((Pane *)out)->changed) {
                    self->changed = 1;
                    Mtx_SetIdentity(self->matrix);
                    Mtx_RotateZYXVec(self->matrix, &self->rotation);
                    Mtx_Translate(self->matrix, &self->position);
                    Mtx_ScaleColumns(self->matrix, (f32 *)&self->scale);
                    self->depth = self->position.z;
                    Mtx_Concat2(self->matrix, ((Pane *)out)->matrix, self->matrix);
                    self->depth = ((Pane *)out)->depth + self->position.z;
                }
                found = 1;
                break;
            }
        }
        if (!found) { (void)0; /* a report compiled out */
        }
    }
    if (self->clips & self->rectTransformed) {
        f32 a[4] __attribute__((aligned(16)));
        f32 b[4] __attribute__((aligned(16)));
        a[0] = a[1] = a[2] = 0.0f;
        a[3] = 1.0f;
        b[0] = b[1] = b[2] = 0.0f;
        b[3] = 1.0f;
        a[0] = self->rect.left;
        a[1] = self->rect.top;
        b[0] = self->rect.right;
        b[1] = self->rect.bottom;
        Mtx_MultVec(a, self->matrix, a);
        Mtx_MultVec(b, self->matrix, b);
        self->bounds.left = a[0];
        self->bounds.top = a[1];
        self->bounds.right = b[0];
        self->bounds.bottom = b[1];
    } else {
        self->bounds.left = self->rect.left + gPaneOrigin.x;
        self->bounds.top = self->rect.top + gPaneOrigin.y;
        self->bounds.right = self->rect.right + gPaneOrigin.x;
        self->bounds.bottom = self->rect.bottom + gPaneOrigin.y;
    }
}
#pragma pop



void Pane_ClearChanged(Pane *arg0) {
    arg0->changed = 0;
}

extern void Pane_SetScissor(void *);
void Pane_StartClip(void *arg0) {
    Pane_SetScissor(arg0);
}

extern s32 Node_GetDrawPass(void);
void Pane_EndClip(Pane *arg0) {
    if (arg0->clips) {
        Gfx_SetScissor(gGraphics, &arg0->savedScissor);
        return;
    }
    if (arg0->clipParent != 0 && Node_GetDrawPass() != 5) {
        Gfx_SetScissor(gGraphics, &arg0->savedScissor);
    }
}
#pragma push
#pragma cplusplus on
extern "C" void Pane_SetScissor(void *arg0) {
    Pane *self = (Pane *)arg0;
    if (self->clips) {
        {
            GfxRect *now = Gfx_GetScissor(gGraphics);
            self->savedScissor.x0 = now->x0;
            self->savedScissor.y0 = now->y0;
            self->savedScissor.x1 = now->x1;
            self->savedScissor.y1 = now->y1;
        }
        GfxRect area;
        area.x0 = 0;
        area.y0 = 0;
        area.x1 = 0;
        area.y1 = 0;
        area.x0 = Gfx_LayoutToScreenX((s32)self->bounds.left);
        area.y0 = Gfx_LayoutToScreenY((s32)self->bounds.top);
        area.x1 = Gfx_LayoutToScreenX((s32)self->bounds.right);
        area.y1 = Gfx_LayoutToScreenY((s32)self->bounds.bottom);
        Gfx_SetScissor(gGraphics, &area);
    } else if (self->clipParent != 0 && Node_GetDrawPass() != 5) {
        {
            GfxRect *now = Gfx_GetScissor(gGraphics);
            self->savedScissor.x0 = now->x0;
            self->savedScissor.y0 = now->y0;
            self->savedScissor.x1 = now->x1;
            self->savedScissor.y1 = now->y1;
        }
        GfxRect area;
        area.x0 = 0;
        area.y0 = 0;
        area.x1 = 0;
        area.y1 = 0;
        area.x0 = Gfx_LayoutToScreenX((s32)self->clipParent->bounds.left);
        area.y0 = Gfx_LayoutToScreenY((s32)self->clipParent->bounds.top);
        area.x1 = Gfx_LayoutToScreenX((s32)self->clipParent->bounds.right);
        area.y1 = Gfx_LayoutToScreenY((s32)self->clipParent->bounds.bottom);
        Gfx_SetScissor(gGraphics, &area);
    }
}
#pragma pop



extern void Node_SetVisible(void *, s32);
extern void Node_DrawEntry(void *);
extern void Node_DrawChildren(void *);
void *gPaneVtable[16] = {
    0, 0, (void *)Pane_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Node_Insert, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, 0
};
Pane *gClipPane;
s32 gPaneCount;
