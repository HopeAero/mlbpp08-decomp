/* Functions from 0x8001C1E0 to 0x8001C918. */
#include "common.h"
#include "engine/2d/types.h"
#include "engine/scene/node.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "engine/file/depth_clear.h"
#include "engine/gfx/render_state.h"
#include "engine/system/tex_set.h"
#include "engine/gfx/gfx.h"
typedef struct { u8 r, g, b, a; } QuadColor8;

/* A flat rectangle with one colour for each corner. */
typedef struct Quad {
    /* 00 */ Pane pane;
    /* DC */ PaneRect rect;
    /* EC */ QuadColor8 color[4];       /* left top, left bottom, right top, right bottom */
    /* FC */ struct RefCounted *renderState;
} Quad;

u32 Color_GetBytes(void *c);
void Color_SetFromBytes(f32 *, u8, u8, u8, u8);

s32 gQuadTypeId;
extern void *gQuadVtable[];
int Quad_TryCast(int arg0, void *arg1, int *arg2) {
    if (arg1 == &gQuadTypeId) {
        *arg2 = arg0;
        return 1;
    }
    return Pane_TryCast(arg0, arg1, (s32 *)arg2);
}

void Quad_GetLocalRect(f32 *__restrict arg0, u8 *__restrict arg1) {
    f32 *src = (f32 *)&((Quad *)arg1)->rect;
    arg0[0] = src[0];
    arg0[1] = src[1];
    arg0[2] = src[2];
    arg0[3] = src[3];
}

static inline void SetCornerColor(void *self, int index, void *rgba) {
    Quad *q = (Quad *)self;
    QuadColor8 c;
    QuadColor8 *s;
    QuadColor8 *p;
    u32 v = Color_GetBytes(rgba);
    u32 ch;
    ch = (v >> 24) & 0xFF; c.r = ch;
    ch = (v >> 16) & 0xFF; c.g = ch;
    ch = (v >> 8) & 0xFF; c.b = ch;
    c.a = v;
    s = &c;
    p = &q->color[index];
    p->r = s->r;
    p->g = s->g;
    p->b = s->b;
    p->a = s->a;
}
#pragma cplusplus on
static inline void SetOverlayState(void *self) {
    RefCounted *old = ((Quad *)self)->renderState;
    RefCounted *cur;
    if (old != 0) {
        old->release();
        ((Quad *)self)->renderState = 0;
    }
    cur = (RefCounted *)RenderState_GetOverlay();
    if (cur != 0) {
        cur->refCount += 1;
        ((Quad *)self)->renderState = cur;
    }
    if (cur != 0) {
        cur->release();
    }
}
#pragma cplusplus reset
#pragma push
#pragma ppc_iro_level 0
void *Quad_Create(void *arg0) {
    u32 i;
    f32 v[4] __attribute__((aligned(16)));
    Pane_Create(arg0);
    ((Quad *)arg0)->pane.node.vtbl = gQuadVtable;
    ((Quad *)arg0)->rect.left = 0.0f;
    ((Quad *)arg0)->rect.top = 0.0f;
    ((Quad *)arg0)->rect.right = 100.0f;
    ((Quad *)arg0)->rect.bottom = 100.0f;
    for (i = 0; i < 4; i++) {
        v[0] = 1.0f;
        v[1] = 1.0f;
        v[2] = 1.0f;
        v[3] = 1.0f;
        SetCornerColor(arg0, i, v);
    }
    ((Quad *)arg0)->renderState = 0;
    SetOverlayState(arg0);
    return arg0;
}
#pragma pop

#pragma cplusplus on
extern "C" void *Quad_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        RefCounted *obj = ((Quad *)arg0)->renderState;
        ((Quad *)arg0)->pane.node.vtbl = gQuadVtable;
        if (obj != 0) {
            obj->release();
            ((Quad *)arg0)->renderState = 0;
        }
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

void Quad_SetRect(Quad *__restrict arg0, PaneRect *__restrict arg1) {
    arg0->rect.left = arg1->left;
    arg0->rect.top = arg1->top;
    arg0->rect.right = arg1->right;
    arg0->rect.bottom = arg1->bottom;
}

#pragma push
#pragma ppc_iro_level 0
void Quad_SetCornerColor(u8 *arg0, int arg1, void *arg2) {
    Quad *q = (Quad *)arg0;
    QuadColor8 c;
    QuadColor8 *s;
    QuadColor8 *p;
    u32 v = Color_GetBytes(arg2);
    u32 ch;
    ch = (v >> 24) & 0xFF; c.r = ch;
    ch = (v >> 16) & 0xFF; c.g = ch;
    ch = (v >> 8) & 0xFF; c.b = ch;
    c.a = v;
    s = &c;
    p = &q->color[arg1];
    p->r = s->r;
    p->g = s->g;
    p->b = s->b;
    p->a = s->a;
}
#pragma pop

void Quad_GetCornerColor(f32 *__restrict arg0, u8 *__restrict arg1, int arg2) {
    QuadColor8 *p = &((Quad *)arg1)->color[arg2];
    arg0[0] = arg0[1] = arg0[2] = arg0[3] = 1.0f;
    Color_SetFromBytes(arg0, p->r, p->g, p->b, p->a);
}
static inline void PaneVec_Set(PaneVec *v, f32 x, f32 y, f32 z, f32 w) {
    v->x = x;
    v->y = y;
    v->z = z;
    v->w = w;
}
static inline void WriteVertex(f32 x, f32 y, f32 z) {
    *(volatile f32 *)0xCC008000 = x;
    *(volatile f32 *)0xCC008000 = y;
    *(volatile f32 *)0xCC008000 = z;
}
static inline void WriteColor(u8 r, u8 g, u8 b, u8 a) {
    *(volatile u8 *)0xCC008000 = r;
    *(volatile u8 *)0xCC008000 = g;
    *(volatile u8 *)0xCC008000 = b;
    *(volatile u8 *)0xCC008000 = a;
}
static inline GfxMtx44 *GetProjection(void *r) { return &((GfxState *)r)->projection; }
void Quad_Draw(void *arg0) {
    extern const f32 lbl_8031BDE8;
    extern void Mtx_MultVec4(f32 *, void *, void *);
    extern void GXSetVtxDesc(s32, s32);
    extern void GXClearVtxDesc(void);
    extern void GXSetVtxAttrFmt(s32, s32, s32, s32, s32);
    extern void GXBegin(s32, s32, s32);
    extern void *memcpy(void *, const void *, u32);
    Quad *self = arg0;
    GfxMtx44 projection;
    GfxMtx34 modelView;
    GfxMtx34 view;
    GfxViewport viewport;
    PaneVec corners __attribute__((aligned(16)));
    PaneVec unused __attribute__((aligned(16)));
    PaneVec first __attribute__((aligned(16)));
    PaneVec second __attribute__((aligned(16)));
    PaneVec firstPlaced __attribute__((aligned(16)));
    PaneVec secondPlaced __attribute__((aligned(16)));
    f32 z;

    RenderState_Use((void **)self->renderState);
    TexSet_Reset(Gfx_GetTextures(gGraphics));
    Gfx_SetTevColor(gGraphics, (f32 *)&self->pane.node.color);
    Gfx_SetVertexColor(gGraphics, 1);
    Gfx_SetTextured(gGraphics, 0);
    PaneVec_Set(&corners, 0.0f, 0.0f, 0.0f, 0.0f);
    PaneVec_Set(&unused, 0.0f, 0.0f, 0.0f, 0.0f);
    PaneVec_Set(&first, self->rect.left, self->rect.top, 0.0f, 1.0f);
    PaneVec_Set(&second, self->rect.right, self->rect.bottom, 0.0f, 1.0f);
    Mtx_MultVec4((f32 *)&firstPlaced, &self->pane.matrix, &first);
    first.x = firstPlaced.x;
    first.y = firstPlaced.y;
    first.z = firstPlaced.z;
    first.w = firstPlaced.w;
    Mtx_MultVec4((f32 *)&secondPlaced, &self->pane.matrix, &second);
    second.x = secondPlaced.x;
    second.y = secondPlaced.y;
    second.z = secondPlaced.z;
    second.w = secondPlaced.w;
    corners.x = first.x;
    corners.y = first.y;
    corners.z = second.x;
    corners.w = second.y;
    z = lbl_8031BDE8 + self->pane.depth;
    viewport = *(GfxViewport *)Gfx_GetViewport(gGraphics);
    memcpy(&projection, GetProjection(gGraphics), 0x40);
    modelView = gGraphics->viewMatrix;
    view = gGraphics->modelMatrix;
    Gfx_SetVirtualScreenCamera(gGraphics);
    Pane_SetScissor(self);
    GXClearVtxDesc();
    GXSetVtxDesc(9, 1);
    GXSetVtxAttrFmt(0, 9, 1, 4, 0);
    GXSetVtxDesc(11, 1);
    GXSetVtxAttrFmt(0, 11, 1, 5, 0);
    GXBegin(0x80, 0, 4);
    WriteVertex(corners.x, corners.w, z);
    WriteColor(self->color[1].r, self->color[1].g, self->color[1].b, self->color[1].a);
    WriteVertex(corners.x, corners.y, z);
    WriteColor(self->color[0].r, self->color[0].g, self->color[0].b, self->color[0].a);
    WriteVertex(corners.z, corners.y, z);
    WriteColor(self->color[2].r, self->color[2].g, self->color[2].b, self->color[2].a);
    WriteVertex(corners.z, corners.w, z);
    WriteColor(self->color[3].r, self->color[3].g, self->color[3].b, self->color[3].a);
    Gfx_SetProjection(gGraphics, &projection);
    Gfx_SetViewMatrix(gGraphics, &modelView);
    Gfx_SetModelMatrix(gGraphics, &view);
    Gfx_SetViewport(gGraphics, &viewport);
    Gfx_SetVertexColor(gGraphics, 0);
}

#pragma cplusplus on
/* Swaps the render state for the shared default one (RenderState_GetOverlay), keeping a reference. */
extern "C" void Quad_SetDefaultRenderState(void *arg0) {
    RefCounted *old = ((Quad *)arg0)->renderState;
    if (old != 0) {
        old->release();
        ((Quad *)arg0)->renderState = 0;
    }
    RefCounted *cur = (RefCounted *)RenderState_GetOverlay();
    if (cur != 0) {
        cur->refCount += 1;
        ((Quad *)arg0)->renderState = cur;
    }
    if (cur != 0) {
        cur->release();
    }
}
#pragma cplusplus reset

extern void Pane_Update(void *);
extern void Pane_Draw(void *);
extern void Pane_UpdateMatrix(void *);
void *gQuadVtable[16] = {
    0, 0, (void *)Quad_Destroy, (void *)Quad_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Node_Insert, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Quad_Draw, (void *)Pane_EndClip, (void *)Quad_GetLocalRect, 0
};
