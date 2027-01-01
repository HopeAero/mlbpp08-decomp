/* Functions from 0x80023264 to 0x80023FC8. */
#include "common.h"
#include "engine/scene/types.h"
#include "engine/file/file_format.h"
#include "engine/sound/types.h"
#include "engine/memory.h"
#include "engine/file/disc_queue.h"
#include "engine/gfx/render_state.h"
#include "engine/model/texture_table.h"
#include "engine/file/file_data.h"
#include "engine/gfx/texture_scroll.h"
#include "engine/model/model_node.h"

/* Tex Quad: 0x2E0 bytes. */
typedef struct TexQuad {
    /* 000 */ void *vtable;
    /* 004 */ void *parent;
    /* 008 */ s32 texture;
    /* 00C */ s32 paletteData;
    /* 010 */ f32 width;
    /* 014 */ f32 height;
    u8 pad18[0x108];
    /* 120 */ void *image;
    u8 pad124[0xC];
    /* 130 */ s32 palette;
    u8 pad134[0x24];
    /* 158 */ void *textureTable;
    u8 pad15C[0x114];
    /* 270 */ void *renderState;
    /* 274 */ s32 flags;
    u8 pad278[0x8];
    /* 280 */ f32 unk280;
    /* 284 */ f32 unk284;
    /* 288 */ f32 unk288;
    /* 28C */ f32 unk28C;
    /* 290 */ f32 unk290;
    /* 294 */ f32 unk294;
    /* 298 */ f32 unk298;
    /* 29C */ f32 unk29C;
    /* 2A0 */ f32 unk2A0;
    /* 2A4 */ f32 unk2A4;
    /* 2A8 */ f32 unk2A8;
    /* 2AC */ f32 unk2AC;
    /* 2B0 */ f32 unk2B0;
    /* 2B4 */ f32 unk2B4;
    /* 2B8 */ f32 unk2B8;
    /* 2BC */ f32 unk2BC;
    /* 2C0 */ f32 unk2C0;
    /* 2C4 */ f32 unk2C4;
    /* 2C8 */ f32 unk2C8;
    /* 2CC */ f32 unk2CC;
    /* 2D0 */ f32 unk2D0;
    /* 2D4 */ f32 unk2D4;
    /* 2D8 */ f32 unk2D8;
    /* 2DC */ f32 unk2DC;
} TexQuad;

void *memset(void *, int, unsigned long);

typedef struct Vec4A8002 {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec4A8002;

#pragma cplusplus on
class VObj8031ABD8 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C();
};
extern "C" void *TexQuad_Create(void *, s32, s32, s32, s32, const Vec4A8002 &, const Vec4A8002 &, const Vec4A8002 &, const Vec4A8002 &);

/* A textured rectangle made as a small model, with one colour per corner; arg3 says which corner is the origin. */
#pragma use_lmw_stmw on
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

extern "C" void *TexQuad_NewFromFile(s32 arg0, s32 file, s32 arg2, s32 arg3, s32 arg4, const Vec4A8002 *arg5, const Vec4A8002 *arg6, const Vec4A8002 *arg7, const Vec4A8002 *arg8) {
    s32 a = (s32)FileData_LoadTexture(file, arg2);
    s32 b = (s32)FileData_LoadPalette((s32)file, arg3);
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
extern "C" void *ModelNode_Init(void *);
extern "C" void TexQuad_Build(void *);
extern void *(*lbl_8014EC70[4])(void *, s32);

#pragma opt_common_subs off
#pragma function_align 4
#pragma opt_unroll_loops off
extern "C" void *TexQuad_Create(void *self, s32 arg1, s32 tex, s32 arg3, s32 flags, const Vec4A8002 &a, const Vec4A8002 &b, const Vec4A8002 &c, const Vec4A8002 &d) {
    f32 *color;
    ((TexQuad *)self)->vtable = lbl_8014EC70;
    ((TexQuad *)self)->parent = (void *)arg1;
    ((TexQuad *)self)->texture = tex;
    ((TexQuad *)self)->paletteData = arg3;
    ((TexQuad *)self)->width = ((TextureData *)tex)->width;
    ((TexQuad *)self)->height = ((TextureData *)tex)->height;
    PieceMesh_Init((u8 *)self + 0x140);
    ((TexQuad *)self)->textureTable = 0;
    ModelNode_Init((u8 *)self + 0x160);
    ((TexQuad *)self)->renderState = 0;
    ((TexQuad *)self)->flags = flags;
    ((TexQuad *)self)->unk280 = ((TexQuad *)self)->unk284 = ((TexQuad *)self)->unk288 = 0.0f;
    ((TexQuad *)self)->unk28C = 1.0f;
    ((TexQuad *)self)->unk290 = ((TexQuad *)self)->unk294 = ((TexQuad *)self)->unk298 = 0.0f;
    ((TexQuad *)self)->unk29C = 1.0f;
    color = (f32 *)((u8 *)self + 0x2A0);
    do {
        color[0] = color[1] = color[2] = color[3] = 1.0f;
        color += 4;
    } while (color < (f32 *)((u8 *)self + 0x2E0));
    ((TexQuad *)self)->unk2D0 = a.x; ((TexQuad *)self)->unk2D4 = a.y; ((TexQuad *)self)->unk2D8 = a.z; ((TexQuad *)self)->unk2DC = a.w;
    ((TexQuad *)self)->unk2A0 = b.x; ((TexQuad *)self)->unk2A4 = b.y; ((TexQuad *)self)->unk2A8 = b.z; ((TexQuad *)self)->unk2AC = b.w;
    ((TexQuad *)self)->unk2C0 = c.x; ((TexQuad *)self)->unk2C4 = c.y; ((TexQuad *)self)->unk2C8 = c.z; ((TexQuad *)self)->unk2CC = c.w;
    ((TexQuad *)self)->unk2B0 = d.x; ((TexQuad *)self)->unk2B4 = d.y; ((TexQuad *)self)->unk2B8 = d.z; ((TexQuad *)self)->unk2BC = d.w;
    TexQuad_Build(self);
    return self;
}
#pragma opt_common_subs reset
#pragma function_align reset
#pragma use_lmw_stmw reset
#pragma opt_unroll_loops reset

extern "C" void *TexQuad_Destroy(void *arg0, s32 arg1) {
    extern void *(*lbl_8014EC70[4])(void *, s32);
    VObj8031ABD8 *p;
    if (arg0 != NULL) {
        p = (VObj8031ABD8 *)((TexQuad *)arg0)->textureTable;
        ((TexQuad *)arg0)->vtable = lbl_8014EC70;
        if (p != NULL) {
            p->v08();
            ((TexQuad *)arg0)->textureTable = NULL;
        }
        p = (VObj8031ABD8 *)((TexQuad *)arg0)->renderState;
        if (p != NULL) {
            p->v08();
            ((TexQuad *)arg0)->renderState = NULL;
        }
        ModelNode_Destroy((void *)((s32)arg0 + 0x160), -1);
        PieceMesh_Destroy((void *)((s32)arg0 + 0x140), -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

class V8002370C {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(s32);
};

extern "C" {
s32 TextureTable_SetTextures(void *, void *);
s32 TextureTable_SetPalettes(void *, void *);
void TexQuad_CalcCorners(u8 *, s32, f32, f32);
void MeshPiece_Reset(void);
void MeshPiece_Build(void *);
s32 MeshPiece_AddVertex(void *, void *);
void Node3D_SetPosition(void *, void *);
void ModelNode_SetShader(void *, void *);
void ModelNode_SetTextureSet(void *, void *);
void MeshPiece_SetTexture(void *, s32);
s32 MeshPiece_AllocVertices(void *, s32, s32);
void MeshVertex_Init(void *);
void MeshVertex_SetColor(void *, void *);
void Node3D_SetChanged(void *, s32);
void ModelNode_SetRenderState(void *, void *);
}

#pragma inline_depth(4)
static inline f32 *setVec8002370C(f32 *v, f32 x, f32 y, f32 z, f32 w) {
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

    TexQuad_CalcCorners(((u8 *)obj), ((TexQuad *)obj)->flags, ((TexQuad *)obj)->width, ((TexQuad *)obj)->height);
    memset(((u8 *)obj) + 0x120, 0, 16);
    memset(((u8 *)obj) + 0x130, 0, 16);
    {
    s32 a = ((TexQuad *)obj)->texture;
    s32 b = ((TexQuad *)obj)->paletteData;
    ((TexQuad *)obj)->image = (void *)a;
    ((TexQuad *)obj)->palette = b;
    }
    ((TexQuad *)obj)->textureTable = TextureTable_Create(1);
    TextureTable_SetTextures(((TexQuad *)obj)->textureTable, ((u8 *)obj) + 0x120);
    TextureTable_SetPalettes(((TexQuad *)obj)->textureTable, ((u8 *)obj) + 0x130);
    PieceMesh_SetPieceCount(((u8 *)obj) + 0x140, 1);
    Node_Attach(((u8 *)obj) + 0x160, ((TexQuad *)obj)->parent);
    Node3D_SetPosition(((u8 *)obj) + 0x160, setVec8002370C(vec, 0.0f, 0.0f, 0.0f, 1.0f));
    ModelNode_SetShader(((u8 *)obj) + 0x160, ((u8 *)obj) + 0x140);
    ModelNode_SetTextureSet(((u8 *)obj) + 0x160, ((TexQuad *)obj)->textureTable);
    r = (void *)PieceMesh_GetPiece(((u8 *)obj) + 0x140, 0);
    MeshPiece_SetTexture(r, 0);
    MeshPiece_AllocVertices(r, 0, 4);
    ((void (*)(void *))MeshPiece_Reset)(r);
    MeshVertex_Init(((u8 *)obj) + 0x20);
    MeshVertex_SetColor(((u8 *)obj) + 0x20, ((u8 *)obj) + 0x2A0);
    setPos8002370C((f32 *)(((u8 *)obj) + 0x20), ((TexQuad *)obj)->unk280, ((TexQuad *)obj)->unk284, ((TexQuad *)obj)->unk288);
    setUv8002370C((f32 *)(((u8 *)obj) + 0x20), 0.0f, 1.0f);
    MeshPiece_AddVertex(r, ((u8 *)obj) + 0x20);
    MeshVertex_Init(((u8 *)obj) + 0x60);
    MeshVertex_SetColor(((u8 *)obj) + 0x60, ((u8 *)obj) + 0x2B0);
    setPos8002370C((f32 *)(((u8 *)obj) + 0x60), ((TexQuad *)obj)->unk290, ((TexQuad *)obj)->unk284, ((TexQuad *)obj)->unk288);
    setUv8002370C((f32 *)(((u8 *)obj) + 0x60), 1.0f, 1.0f);
    MeshPiece_AddVertex(r, ((u8 *)obj) + 0x60);
    MeshVertex_Init(((u8 *)obj) + 0xA0);
    MeshVertex_SetColor(((u8 *)obj) + 0xA0, ((u8 *)obj) + 0x2C0);
    setPos8002370C((f32 *)(((u8 *)obj) + 0xA0), ((TexQuad *)obj)->unk290, ((TexQuad *)obj)->unk294, ((TexQuad *)obj)->unk288);
    setUv8002370C((f32 *)(((u8 *)obj) + 0xA0), 1.0f, 0.0f);
    MeshPiece_AddVertex(r, ((u8 *)obj) + 0xA0);
    MeshVertex_Init(((u8 *)obj) + 0xE0);
    MeshVertex_SetColor(((u8 *)obj) + 0xE0, ((u8 *)obj) + 0x2D0);
    setPos8002370C((f32 *)(((u8 *)obj) + 0xE0), ((TexQuad *)obj)->unk280, ((TexQuad *)obj)->unk294, ((TexQuad *)obj)->unk288);
    setUv8002370C((f32 *)(((u8 *)obj) + 0xE0), 0.0f, 0.0f);
    MeshPiece_AddVertex(r, ((u8 *)obj) + 0xE0);
    MeshPiece_Build(r);
    Node3D_SetChanged(((u8 *)obj) + 0x160, 0);
    ((V8002370C *)(((u8 *)obj) + 0x160))->v10(1);
    ((TexQuad *)obj)->renderState = RenderState_Create();
    RenderState_SetDepthWrite(((TexQuad *)obj)->renderState, 0);
    RenderState_SetDepthCompare(((TexQuad *)obj)->renderState, 1);
    RenderState_SetDepthTest(((TexQuad *)obj)->renderState, 0);
    RenderState_SetLighting(((TexQuad *)obj)->renderState, 0);
    RenderState_SetBlend(((TexQuad *)obj)->renderState, 1);
    ModelNode_SetRenderState(((u8 *)obj) + 0x160, ((TexQuad *)obj)->renderState);
}

/* Flags: 1 left edge at 0, 4 right edge at 0, else centred; 8 and 0x20 do the same for height. */
#pragma inline_depth(smart)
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
    ((TexQuad *)arg0)->unk280 = a[0];
    ((TexQuad *)arg0)->unk284 = a[1];
    ((TexQuad *)arg0)->unk288 = a[2];
    ((TexQuad *)arg0)->unk28C = a[3];
    ((TexQuad *)arg0)->unk290 = b[0];
    ((TexQuad *)arg0)->unk294 = b[1];
    ((TexQuad *)arg0)->unk298 = b[2];
    ((TexQuad *)arg0)->unk29C = b[3];
}
#pragma cplusplus reset
void Node3D_SetIgnoreParent(s32);
void Node_SetColor(void *, void *);
extern void *(*lbl_8014EC70[4])(void *, s32);

void TexQuad_SetIgnoreParent(void *arg0_, s32 arg1) {
    s32 arg0 = (s32)arg0_;
    Node3D_SetIgnoreParent(arg0 + 0x160);
}

void TexQuad_SetImage(void *arg0, void *arg1) {
    u32 height;
    u32 width;
    ((TexQuad *)arg0)->texture = (s32)arg1;
    ((TexQuad *)arg0)->image = arg1;
    height = ((TextureData *)arg1)->width;
    ((TexQuad *)arg0)->width = height;
    width = ((TextureData *)arg1)->height;
    ((TexQuad *)arg0)->height = width;
}

void TexQuad_LoadImage(void *arg0, s32 file, s32 offset) {
    void *temp_r3;
    f32 height;
    f32 width;

    temp_r3 = FileData_LoadTexture(file, offset);
    ((TexQuad *)arg0)->texture = (s32)temp_r3;
    ((TexQuad *)arg0)->image = temp_r3;
    height = (u32) ((TextureData *)temp_r3)->width;
    ((TexQuad *)arg0)->width = height;
    width = (u32) ((TextureData *)temp_r3)->height;
    ((TexQuad *)arg0)->height = width;
}

void TexQuad_SetPalette(void *arg0, s32 arg1) {
    ((TexQuad *)arg0)->paletteData = arg1;
    ((TexQuad *)arg0)->palette = arg1;
}

void TexQuad_LoadPalette(void *arg0, s32 arg1_, s32 offset) {
    void *arg1 = (void *)arg1_;
    TexQuad_SetPalette(arg0, (s32)FileData_LoadPalette((s32)arg1, offset));
}

#pragma cplusplus on
extern "C" void TexQuad_Show(void *arg0_, s32 arg1) {
    s32 arg0 = (s32)arg0_;
    ((VObj8031ABD8 *)(arg0 + 0x160))->v10();
}
#pragma cplusplus reset

s32 TexQuad_IsVisible(void *arg0) {
    return ((Node *)((u8 *)arg0 + 0x160))->visible;
}

static inline f32 *Vec4_SetPoint(f32 *v, f32 x, f32 y, f32 z) {
    v[0] = x;
    v[1] = y;
    v[2] = z;
    v[3] = 1.0f;
    return v;
}

extern void MeshVertex_SetUV(u8 *, f32, f32);
extern void MeshVertex_SetPosition(f32 *, f32 *);
extern void MeshPiece_Reset(void);
extern void MeshPiece_Build(void *);
extern s32 MeshPiece_AddVertex(void *, void *);

void TexQuad_SetColor(void *arg0_, f32 farg0, f32 farg1, f32 farg2, f32 farg3) {
    s32 arg0 = (s32)arg0_;
    f32 vec[4] __attribute__((aligned(16)));
    vec[0] = farg0;
    vec[1] = farg1;
    vec[2] = farg2;
    vec[3] = farg3;
    Node_SetColor((void *)(arg0 + 0x160), vec);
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
    TexQuad_CalcCorners(arg0, ((TexQuad *)arg0)->flags, w, h);
    MeshVertex_SetPosition(quad->vertices[0], Vec4_SetPoint(topLeft, ((TexQuad *)arg0)->unk280, ((TexQuad *)arg0)->unk284, ((TexQuad *)arg0)->unk288));
    MeshVertex_SetPosition(quad->vertices[1], Vec4_SetPoint(topRight, ((TexQuad *)arg0)->unk290, ((TexQuad *)arg0)->unk284, ((TexQuad *)arg0)->unk288));
    MeshVertex_SetPosition(quad->vertices[2], Vec4_SetPoint(bottomRight, ((TexQuad *)arg0)->unk290, ((TexQuad *)arg0)->unk294, ((TexQuad *)arg0)->unk288));
    MeshVertex_SetPosition(quad->vertices[3], Vec4_SetPoint(bottomLeft, ((TexQuad *)arg0)->unk280, ((TexQuad *)arg0)->unk294, ((TexQuad *)arg0)->unk288));
    r = (void *)PieceMesh_GetPiece(arg0 + 0x140, 0);
    MeshPiece_Reset();
    for (i = 0; i < 4; i++) {
        MeshPiece_AddVertex(r, (u8 *)quad->vertices[i]);
    }
    MeshPiece_Build(r);
}
#pragma cplusplus reset

void TexQuad_SetUV(u8 *arg0, f32 a, f32 b, f32 c, f32 d) {
    u8 *p;
    void *r;
    s32 i;
    MeshVertex_SetUV(arg0 + 0x20, a, d);
    MeshVertex_SetUV(arg0 + 0x60, c, d);
    MeshVertex_SetUV(arg0 + 0xA0, c, b);
    MeshVertex_SetUV(arg0 + 0xE0, a, b);
    r = (void *)PieceMesh_GetPiece(arg0 + 0x140, 0);
    MeshPiece_Reset();
    p = arg0 + 0x20;
    for (i = 0; i < 4; i++) {
        MeshPiece_AddVertex(r, p);
        p += 0x40;
    }
    MeshPiece_Build(r);
}

void TexQuad_SetTexelRect(u8 *arg0, u32 a, u32 b, u32 c, u32 d) {
    f32 x0 = a / ((TexQuad *)arg0)->width;
    f32 y0 = b / ((TexQuad *)arg0)->height;
    f32 x1 = c / ((TexQuad *)arg0)->width;
    f32 y1 = d / ((TexQuad *)arg0)->height;
    u8 *p;
    void *r;
    s32 i;
    MeshVertex_SetUV(arg0 + 0x20, x0, y1);
    MeshVertex_SetUV(arg0 + 0x60, x1, y1);
    MeshVertex_SetUV(arg0 + 0xA0, x1, y0);
    MeshVertex_SetUV(arg0 + 0xE0, x0, y0);
    r = (void *)PieceMesh_GetPiece(arg0 + 0x140, 0);
    MeshPiece_Reset();
    p = arg0 + 0x20;
    for (i = 0; i < 4; i++) {
        MeshPiece_AddVertex(r, p);
        p += 0x40;
    }
    MeshPiece_Build(r);
}

void TexQuad_GetRenderState(void *arg0_) {
    s32 arg0 = (s32)arg0_;
    ModelNode_GetRenderState((void *)(arg0 + 0x160));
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

void TexQuad_SetMode(void *arg0_, s32 arg1) {
    s32 arg0 = (s32)arg0_;
    Node3D_SetMode(arg0 + 0x160);
}

#pragma pool_data off
/* Scales a volume by the option level (0-3) of its kind: 0 and 1 voices, 3 crowd, 4 cheering songs. */
void *(*lbl_8014EC70[4])(void *, s32) = { 0, 0, TexQuad_Destroy, 0 };

/* Volumes of both sides of an effect: by its class, what the announcer is saying and the ball park. */
/* Loads the sound set of a mode (0 is the common one, loaded only once) and stops what the old set was playing. */
#pragma pool_data reset
