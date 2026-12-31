/* Functions from 0x8001C1E0 to 0x8001C918, found by decomp-toolkit. */
#include "common.h"
#pragma cplusplus on
struct VObj8001C360 {
    virtual void vf08();
};
struct VRef8001C894 {
    virtual void vf08();
    int pad;
    int ref;
};
static inline void CallVf08_8001C224(void *o) { ((VObj8001C360 *)o)->vf08(); }
#pragma cplusplus reset

typedef struct { f32 x, y, z, w; } Vec4_8001C200;
typedef struct { u8 r, g, b, a; } Color8001C414;

static inline Color8001C414 Color8001C414_FromU32(u32 v) {
    Color8001C414 c;
    c.r = v >> 24;
    c.g = v >> 16;
    c.b = v >> 8;
    c.a = v;
    return c;
}

extern const f32 lbl_8031BB58;
u32 Color_GetBytes(void *c);
void Color_SetFromBytes(f32 *, u8, u8, u8, u8);

void **RenderState_GetOverlay(void);
extern u8 gQuadTypeId[8];
extern void *lbl_80146990[];
int Pane_TryCast(int, void *, int *);
void Pane_Destroy(void *, int);
void Memory_Delete(void *);
static inline void SetColor8001C224(u8 *arg0, int arg1, void *arg2) {
    Color8001C414 c;
    Color8001C414 *s;
    u32 v = Color_GetBytes(arg2);
    u8 *p;
    s = &c;
    p = arg0 + arg1 * 4;
    c.r = v >> 24;
    c.g = v >> 16;
    p[0xEC] = s->r;
    p[0xED] = s->g;
    c.b = v >> 8;
    c.a = v;
    p[0xEE] = c.b;
    p[0xEF] = c.a;
}
int Quad_TryCast(int arg0, void *arg1, int *arg2) {
    if (arg1 == gQuadTypeId) {
        *arg2 = arg0;
        return 1;
    }
    return Pane_TryCast(arg0, arg1, arg2);
}

void Quad_GetLocalRect(f32 *__restrict arg0, u8 *__restrict arg1) {
    f32 *src = (f32 *)(arg1 + 0xDC);
    arg0[0] = src[0];
    arg0[1] = src[1];
    arg0[2] = src[2];
    arg0[3] = src[3];
}

extern void Pane_Create(void *);
extern const f32 lbl_8031BB50;
extern const f32 lbl_8031BB54;
struct Quad8001C224 { u8 pad[0xEC]; Color8001C414 color[4]; };
static inline void SetCorner_8001C224(void *self, int index, void *rgba) {
    struct Quad8001C224 *q = (struct Quad8001C224 *)self;
    Color8001C414 c;
    Color8001C414 *s;
    Color8001C414 *p;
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
static inline void SetMaterial_8001C224(void *self) {
    VRef8001C894 *old = *(VRef8001C894 **)((char *)self + 0xFC);
    VRef8001C894 *cur;
    if (old != 0) {
        old->vf08();
        *(VRef8001C894 **)((char *)self + 0xFC) = 0;
    }
    cur = (VRef8001C894 *)RenderState_GetOverlay();
    if (cur != 0) {
        cur->ref += 1;
        *(VRef8001C894 **)((char *)self + 0xFC) = cur;
    }
    if (cur != 0) {
        cur->vf08();
    }
}
#pragma cplusplus reset
#pragma push
#pragma ppc_iro_level 0
void *Quad_Create(void *arg0) {
    u32 i;
    f32 v[4] __attribute__((aligned(16)));
    Pane_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_80146990);
    *(f32 *)((u8 *)arg0 + 0xDC) = 0.0f;
    *(f32 *)((u8 *)arg0 + 0xE0) = 0.0f;
    *(f32 *)((u8 *)arg0 + 0xE4) = 100.0f;
    *(f32 *)((u8 *)arg0 + 0xE8) = 100.0f;
    for (i = 0; i < 4; i++) {
        v[0] = lbl_8031BB58;
        v[1] = lbl_8031BB58;
        v[2] = lbl_8031BB58;
        v[3] = lbl_8031BB58;
        SetCorner_8001C224(arg0, i, v);
    }
    *(void **)((u8 *)arg0 + 0xFC) = 0;
    SetMaterial_8001C224(arg0);
    return arg0;
}
#pragma pop

#pragma cplusplus on
extern "C" void *Quad_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        VObj8001C360 *obj = *(VObj8001C360 **)((u8 *)arg0 + 0xFC);
        *(void **)arg0 = ((u8 *)lbl_80146990);
        if (obj != 0) {
            obj->vf08();
            *(void **)((u8 *)arg0 + 0xFC) = 0;
        }
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

void Quad_SetRect(f32 *__restrict arg0, f32 *__restrict arg1) {
    arg0[0xDC / 4] = arg1[0];
    arg0[0xE0 / 4] = arg1[1];
    arg0[0xE4 / 4] = arg1[2];
    arg0[0xE8 / 4] = arg1[3];
}

u32 Color_GetBytes(void *c);
void Color_SetFromBytes(f32 *, u8, u8, u8, u8);
struct Quad8001C414 { u8 pad[0xEC]; Color8001C414 color[4]; };
static inline void Put_8001C414(Color8001C414 *d, const Color8001C414 *s) { d->r = s->r; d->g = s->g; d->b = s->b; d->a = s->a; }
#pragma push
#pragma ppc_iro_level 0
void Quad_SetCornerColor(u8 *arg0, int arg1, void *arg2) {
    struct Quad8001C414 *q = (struct Quad8001C414 *)arg0;
    Color8001C414 c;
    Color8001C414 *s;
    Color8001C414 *p;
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
    u8 *p = arg1 + arg2 * 4;
    arg0[0] = arg0[1] = arg0[2] = arg0[3] = lbl_8031BB58;
    Color_SetFromBytes(arg0, p[0xEC], p[0xED], p[0xEE], p[0xEF]);
}
typedef struct Vec4_8001C4BC { f32 x, y, z, w; } Vec4_8001C4BC;
typedef struct Rect_8001C4BC { f32 left, top, right, bottom; } Rect_8001C4BC;
typedef struct Mtx34_8001C4BC { f32 m[3][4]; } Mtx34_8001C4BC;
typedef struct Mtx44_8001C4BC { f32 m[4][4]; } Mtx44_8001C4BC;
typedef struct Viewport_8001C4BC { f32 x, y, width, height, nearZ, farZ; } Viewport_8001C4BC;
typedef struct Renderer_8001C4BC {
    u8 pad0[0x1F5C];
    Mtx34_8001C4BC modelView;
    Mtx44_8001C4BC projection;
    Mtx34_8001C4BC view;
} Renderer_8001C4BC;
/* flat rectangle with one colour per corner, placed by a matrix */
typedef struct ColorRect_8001C4BC {
    u8 pad0[0x30];
    f32 tint[4];
    u8 pad40[0x64];
    f32 depth;
    u8 padA8[4];
    Mtx34_8001C4BC placement;
    Rect_8001C4BC rect;
    Color8001C414 color[4];
    void *renderState;
} ColorRect_8001C4BC;
static inline void SetVec4_8001C4BC(Vec4_8001C4BC *v, f32 x, f32 y, f32 z, f32 w) {
    v->x = x;
    v->y = y;
    v->z = z;
    v->w = w;
}
static inline void Vertex_8001C4BC(f32 x, f32 y, f32 z) {
    *(volatile f32 *)0xCC008000 = x;
    *(volatile f32 *)0xCC008000 = y;
    *(volatile f32 *)0xCC008000 = z;
}
static inline void Color_8001C4BC(u8 r, u8 g, u8 b, u8 a) {
    *(volatile u8 *)0xCC008000 = r;
    *(volatile u8 *)0xCC008000 = g;
    *(volatile u8 *)0xCC008000 = b;
    *(volatile u8 *)0xCC008000 = a;
}
static inline Mtx44_8001C4BC *Projection_8001C4BC(void *r) { return &((Renderer_8001C4BC *)r)->projection; }
void Quad_Draw(void *arg0) {
    extern s32 gGraphics;
    extern const f32 lbl_8031BDE8;
    extern void RenderState_Use(void *);
    extern void Pane_SetScissor(void *);
    extern void *Gfx_GetTextures(s32);
    extern void Gfx_SetTextured(s32, s32);
    extern void Gfx_SetVertexColor(s32, s32);
    extern void Gfx_SetViewport(s32, Viewport_8001C4BC *);
    extern Viewport_8001C4BC *Gfx_GetViewport(s32);
    extern void fn_80045DF8(s32, Mtx34_8001C4BC *);
    extern void Gfx_SetProjection(s32, Mtx44_8001C4BC *);
    extern void fn_80046030(s32, Mtx34_8001C4BC *);
    extern void Gfx_SetVirtualScreenCamera(s32);
    extern void Gfx_SetTevColor(s32, f32 *);
    extern void TexSet_Reset(void *);
    extern void Mtx_MultVec4(Vec4_8001C4BC *, Mtx34_8001C4BC *, Vec4_8001C4BC *);
    extern void GXSetVtxDesc(s32, s32);
    extern void GXClearVtxDesc(void);
    extern void GXSetVtxAttrFmt(s32, s32, s32, s32, s32);
    extern void GXBegin(s32, s32, s32);
    extern void *memcpy(void *, const void *, u32);
    ColorRect_8001C4BC *self = arg0;
    Mtx44_8001C4BC projection;
    Mtx34_8001C4BC modelView;
    Mtx34_8001C4BC view;
    Viewport_8001C4BC viewport;
    Vec4_8001C4BC corners __attribute__((aligned(16)));
    Vec4_8001C4BC unused __attribute__((aligned(16)));
    Vec4_8001C4BC first __attribute__((aligned(16)));
    Vec4_8001C4BC second __attribute__((aligned(16)));
    Vec4_8001C4BC firstPlaced __attribute__((aligned(16)));
    Vec4_8001C4BC secondPlaced __attribute__((aligned(16)));
    f32 z;

    RenderState_Use(self->renderState);
    TexSet_Reset(Gfx_GetTextures(gGraphics));
    Gfx_SetTevColor(gGraphics, self->tint);
    Gfx_SetVertexColor(gGraphics, 1);
    Gfx_SetTextured(gGraphics, 0);
    SetVec4_8001C4BC(&corners, 0.0f, 0.0f, 0.0f, 0.0f);
    SetVec4_8001C4BC(&unused, 0.0f, 0.0f, 0.0f, 0.0f);
    SetVec4_8001C4BC(&first, self->rect.left, self->rect.top, 0.0f, 1.0f);
    SetVec4_8001C4BC(&second, self->rect.right, self->rect.bottom, 0.0f, 1.0f);
    Mtx_MultVec4(&firstPlaced, &self->placement, &first);
    first.x = firstPlaced.x;
    first.y = firstPlaced.y;
    first.z = firstPlaced.z;
    first.w = firstPlaced.w;
    Mtx_MultVec4(&secondPlaced, &self->placement, &second);
    second.x = secondPlaced.x;
    second.y = secondPlaced.y;
    second.z = secondPlaced.z;
    second.w = secondPlaced.w;
    corners.x = first.x;
    corners.y = first.y;
    corners.z = second.x;
    corners.w = second.y;
    z = lbl_8031BDE8 + self->depth;
    viewport = *Gfx_GetViewport(gGraphics);
    memcpy(&projection, Projection_8001C4BC((void *)gGraphics), 0x40);
    modelView = ((Renderer_8001C4BC *)gGraphics)->modelView;
    view = ((Renderer_8001C4BC *)gGraphics)->view;
    Gfx_SetVirtualScreenCamera(gGraphics);
    Pane_SetScissor(self);
    GXClearVtxDesc();
    GXSetVtxDesc(9, 1);
    GXSetVtxAttrFmt(0, 9, 1, 4, 0);
    GXSetVtxDesc(11, 1);
    GXSetVtxAttrFmt(0, 11, 1, 5, 0);
    GXBegin(0x80, 0, 4);
    Vertex_8001C4BC(corners.x, corners.w, z);
    Color_8001C4BC(self->color[1].r, self->color[1].g, self->color[1].b, self->color[1].a);
    Vertex_8001C4BC(corners.x, corners.y, z);
    Color_8001C4BC(self->color[0].r, self->color[0].g, self->color[0].b, self->color[0].a);
    Vertex_8001C4BC(corners.z, corners.y, z);
    Color_8001C4BC(self->color[2].r, self->color[2].g, self->color[2].b, self->color[2].a);
    Vertex_8001C4BC(corners.z, corners.w, z);
    Color_8001C4BC(self->color[3].r, self->color[3].g, self->color[3].b, self->color[3].a);
    Gfx_SetProjection(gGraphics, &projection);
    fn_80045DF8(gGraphics, &modelView);
    fn_80046030(gGraphics, &view);
    Gfx_SetViewport(gGraphics, &viewport);
    Gfx_SetVertexColor(gGraphics, 0);
}


#pragma cplusplus on
/* Swaps the render state for the shared default one (RenderState_GetOverlay), keeping a reference. */
extern "C" void Quad_SetDefaultRenderState(void *arg0) {
    VRef8001C894 *old = *(VRef8001C894 **)((char *)arg0 + 0xFC);
    if (old != 0) {
        old->vf08();
        *(VRef8001C894 **)((char *)arg0 + 0xFC) = 0;
    }
    VRef8001C894 *cur = (VRef8001C894 *)RenderState_GetOverlay();
    if (cur != 0) {
        cur->ref += 1;
        *(VRef8001C894 **)((char *)arg0 + 0xFC) = cur;
    }
    if (cur != 0) {
        cur->vf08();
    }
}
#pragma cplusplus reset

extern void Node_Insert(void);
extern void Node_SetVisible(void);
extern void Node_DrawEntry(void);
extern void Node_DrawChildren(void);
extern void Pane_Update(void);
extern void Pane_Draw(void);
extern void Pane_UpdateMatrix(void);
extern void Pane_ClearChanged(void);
extern void Pane_EndClip(void);
void *lbl_80146990[16] = {
    0, 0, (void *)Quad_Destroy, (void *)Quad_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Node_Insert, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Quad_Draw, (void *)Pane_EndClip, (void *)Quad_GetLocalRect, 0
};
