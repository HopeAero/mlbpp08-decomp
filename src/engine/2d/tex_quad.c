/* Functions from 0x80023264 to 0x80023FC8. */
#include "common.h"
#include "engine/scene/types.h"
#include "engine/file/file_format.h"
#include "engine/memory.h"
#include "engine/file/disc_queue.h"
#include "engine/gfx/render_state.h"
#include "engine/model/texture_table.h"
#include "engine/file/file_data.h"
#include "engine/gfx/texture_scroll.h"
#include "engine/model/model_node.h"
#include "engine/model/types.h"

void *memset(void *, int, unsigned long);

typedef struct AlignedColor {
    f32 r, g, b, a;
} __attribute__((aligned(16))) AlignedColor;

#pragma cplusplus on
extern "C" void *TexQuad_Create(void *, intptr_t, intptr_t, intptr_t, s32, const AlignedColor &, const AlignedColor &, const AlignedColor &, const AlignedColor &);

/* A textured rectangle made as a small model, with one colour per corner; arg3 says which corner is the origin. */
#pragma use_lmw_stmw on
extern "C" void *TexQuad_New(intptr_t arg0, intptr_t arg1, intptr_t arg2, s32 arg3, const AlignedColor *arg4, const AlignedColor *arg5, const AlignedColor *arg6, const AlignedColor *arg7) {
    AlignedColor d;
    AlignedColor c;
    AlignedColor b;
    AlignedColor a;
    void *p;

    p = Memory_NewInHeap(sizeof(TexQuad), 1);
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

extern "C" void *TexQuad_NewFromFile(intptr_t arg0, s32 file, s32 arg2, s32 arg3, s32 arg4, const AlignedColor *arg5, const AlignedColor *arg6, const AlignedColor *arg7, const AlignedColor *arg8) {
    intptr_t a = (intptr_t)FileData_LoadTexture(file, arg2);
    intptr_t b = (intptr_t)FileData_LoadPalette((s32)file, arg3);
    AlignedColor d;
    AlignedColor c;
    AlignedColor b2;
    AlignedColor a2;
    void *p;

    p = Memory_NewInHeap(sizeof(TexQuad), 1);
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
extern void *(*gTexQuadVtable[4])(void *, s32);

#pragma opt_common_subs off
#pragma function_align 4
#pragma opt_unroll_loops off
extern "C" void *TexQuad_Create(void *self, intptr_t arg1, intptr_t tex, intptr_t arg3, s32 flags, const AlignedColor &a, const AlignedColor &b, const AlignedColor &c, const AlignedColor &d) {
    f32 *color;
    ((TexQuad *)self)->vtbl = gTexQuadVtable;
    ((TexQuad *)self)->parent = (void *)arg1;
    ((TexQuad *)self)->texture = (TextureData *)tex;
    ((TexQuad *)self)->palette = (PaletteData *)arg3;
    ((TexQuad *)self)->width = ((TextureData *)tex)->width;
    ((TexQuad *)self)->height = ((TextureData *)tex)->height;
    PieceMesh_Init(((TexQuad *)self)->mesh);
    ((TexQuad *)self)->textureTable = 0;
    ModelNode_Init(&((TexQuad *)self)->model);
    ((TexQuad *)self)->renderState = 0;
    ((TexQuad *)self)->flags = flags;
    ((TexQuad *)self)->cornerMin.x = ((TexQuad *)self)->cornerMin.y = ((TexQuad *)self)->cornerMin.z = 0.0f;
    ((TexQuad *)self)->cornerMin.w = 1.0f;
    ((TexQuad *)self)->cornerMax.x = ((TexQuad *)self)->cornerMax.y = ((TexQuad *)self)->cornerMax.z = 0.0f;
    ((TexQuad *)self)->cornerMax.w = 1.0f;
    color = (f32 *)((TexQuad *)self)->colors;
    do {
        color[0] = color[1] = color[2] = color[3] = 1.0f;
        color += 4;
    } while (color < (f32 *)((TexQuad *)self + 1));
    ((TexQuad *)self)->colors[3].r = a.r; ((TexQuad *)self)->colors[3].g = a.g; ((TexQuad *)self)->colors[3].b = a.b; ((TexQuad *)self)->colors[3].a = a.a;
    ((TexQuad *)self)->colors[0].r = b.r; ((TexQuad *)self)->colors[0].g = b.g; ((TexQuad *)self)->colors[0].b = b.b; ((TexQuad *)self)->colors[0].a = b.a;
    ((TexQuad *)self)->colors[2].r = c.r; ((TexQuad *)self)->colors[2].g = c.g; ((TexQuad *)self)->colors[2].b = c.b; ((TexQuad *)self)->colors[2].a = c.a;
    ((TexQuad *)self)->colors[1].r = d.r; ((TexQuad *)self)->colors[1].g = d.g; ((TexQuad *)self)->colors[1].b = d.b; ((TexQuad *)self)->colors[1].a = d.a;
    TexQuad_Build(self);
    return self;
}
#pragma opt_common_subs reset
#pragma function_align reset
#pragma use_lmw_stmw reset
#pragma opt_unroll_loops reset

extern "C" void *TexQuad_Destroy(void *arg0, s32 arg1) {
    extern void *(*gTexQuadVtable[4])(void *, s32);
    RefCounted *p;
    if (arg0 != NULL) {
        p = ((TexQuad *)arg0)->textureTable;
        ((TexQuad *)arg0)->vtbl = gTexQuadVtable;
        if (p != NULL) {
            p->release();
            ((TexQuad *)arg0)->textureTable = 0;
        }
        p = ((TexQuad *)arg0)->renderState;
        if (p != NULL) {
            p->release();
            ((TexQuad *)arg0)->renderState = 0;
        }
        ModelNode_Destroy(&((TexQuad *)arg0)->model, -1);
        PieceMesh_Destroy(((TexQuad *)arg0)->mesh, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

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
static inline f32 *SetVec4(f32 *v, f32 x, f32 y, f32 z, f32 w) {
    v[0] = x; v[1] = y; v[2] = z; v[3] = w;
    return v;
}

static inline void SetVertexPosition(TexQuadVertex *v, const f32 &x, const f32 &y, const f32 &z) {
    v->position.x = x;
    v->position.y = y;
    v->position.z = z;
}

static inline void SetVertexUV(TexQuadVertex *v, f32 s, f32 t) {
    v->u = s;
    v->v = t;
}

extern "C" void TexQuad_Build(void *obj) {
    TexQuad *self = (TexQuad *)obj;
    f32 vec[4] __attribute__((aligned(16)));
    void *r;

    TexQuad_CalcCorners((u8 *)obj, self->flags, self->width, self->height);
    memset(self->textures, 0, sizeof(self->textures));
    memset(self->palettes, 0, sizeof(self->palettes));
    {
    TextureData *a = self->texture;
    PaletteData *b = self->palette;
    self->textures[0].texture = a;
    self->palettes[0].palette = b;
    }
    self->textureTable = (TextureSourceObject *)TextureTable_Create(1);
    TextureTable_SetTextures(self->textureTable, self->textures);
    TextureTable_SetPalettes(self->textureTable, self->palettes);
    PieceMesh_SetPieceCount(self->mesh, 1);
    Node_Attach(&self->model, self->parent);
    Node3D_SetPosition(&self->model, SetVec4(vec, 0.0f, 0.0f, 0.0f, 1.0f));
    ModelNode_SetShader(&self->model, self->mesh);
    ModelNode_SetTextureSet(&self->model, self->textureTable);
    r = (void *)PieceMesh_GetPiece(self->mesh, 0);
    MeshPiece_SetTexture(r, 0);
    MeshPiece_AllocVertices(r, 0, 4);
    ((void (*)(void *))MeshPiece_Reset)(r);
    MeshVertex_Init(&self->vertices[0]);
    MeshVertex_SetColor(&self->vertices[0], &self->colors[0]);
    SetVertexPosition(&self->vertices[0], self->cornerMin.x, self->cornerMin.y, self->cornerMin.z);
    SetVertexUV(&self->vertices[0], 0.0f, 1.0f);
    MeshPiece_AddVertex(r, &self->vertices[0]);
    MeshVertex_Init(&self->vertices[1]);
    MeshVertex_SetColor(&self->vertices[1], &self->colors[1]);
    SetVertexPosition(&self->vertices[1], self->cornerMax.x, self->cornerMin.y, self->cornerMin.z);
    SetVertexUV(&self->vertices[1], 1.0f, 1.0f);
    MeshPiece_AddVertex(r, &self->vertices[1]);
    MeshVertex_Init(&self->vertices[2]);
    MeshVertex_SetColor(&self->vertices[2], &self->colors[2]);
    SetVertexPosition(&self->vertices[2], self->cornerMax.x, self->cornerMax.y, self->cornerMin.z);
    SetVertexUV(&self->vertices[2], 1.0f, 0.0f);
    MeshPiece_AddVertex(r, &self->vertices[2]);
    MeshVertex_Init(&self->vertices[3]);
    MeshVertex_SetColor(&self->vertices[3], &self->colors[3]);
    SetVertexPosition(&self->vertices[3], self->cornerMin.x, self->cornerMax.y, self->cornerMin.z);
    SetVertexUV(&self->vertices[3], 0.0f, 0.0f);
    MeshPiece_AddVertex(r, &self->vertices[3]);
    MeshPiece_Build(r);
    Node3D_SetChanged(&self->model, 0);
    ((Node3DMethods *)&self->model)->setVisible(1);
    self->renderState = (RefCounted *)RenderState_Create();
    RenderState_SetDepthWrite(self->renderState, 0);
    RenderState_SetDepthCompare(self->renderState, 1);
    RenderState_SetDepthTest(self->renderState, 0);
    RenderState_SetLighting(self->renderState, 0);
    RenderState_SetBlend(self->renderState, 1);
    ModelNode_SetRenderState(&self->model, self->renderState);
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
    ((TexQuad *)arg0)->cornerMin.x = a[0];
    ((TexQuad *)arg0)->cornerMin.y = a[1];
    ((TexQuad *)arg0)->cornerMin.z = a[2];
    ((TexQuad *)arg0)->cornerMin.w = a[3];
    ((TexQuad *)arg0)->cornerMax.x = b[0];
    ((TexQuad *)arg0)->cornerMax.y = b[1];
    ((TexQuad *)arg0)->cornerMax.z = b[2];
    ((TexQuad *)arg0)->cornerMax.w = b[3];
}
#pragma cplusplus reset
void Node3D_SetIgnoreParent(intptr_t);
void Node_SetColor(void *, void *);
extern void *(*gTexQuadVtable[4])(void *, s32);

void TexQuad_SetIgnoreParent(void *arg0_, s32 arg1) {
    TexQuad *arg0 = arg0_;
    Node3D_SetIgnoreParent((intptr_t)&arg0->model);
}

void TexQuad_SetImage(void *arg0, void *arg1) {
    u32 height;
    u32 width;
    ((TexQuad *)arg0)->texture = (TextureData *)arg1;
    ((TexQuad *)arg0)->textures[0].texture = arg1;
    height = ((TextureData *)arg1)->width;
    ((TexQuad *)arg0)->width = height;
    width = ((TextureData *)arg1)->height;
    ((TexQuad *)arg0)->height = width;
}

void TexQuad_LoadImage(void *arg0, s32 file, s32 offset) {
    TextureData *texture;
    f32 height;
    f32 width;

    texture = FileData_LoadTexture(file, offset);
    ((TexQuad *)arg0)->texture = texture;
    ((TexQuad *)arg0)->textures[0].texture = texture;
    height = (u32) texture->width;
    ((TexQuad *)arg0)->width = height;
    width = (u32) texture->height;
    ((TexQuad *)arg0)->height = width;
}

void TexQuad_SetPalette(void *arg0, intptr_t arg1) {
    ((TexQuad *)arg0)->palette = (PaletteData *)arg1;
    ((TexQuad *)arg0)->palettes[0].palette = (PaletteData *)arg1;
}

void TexQuad_LoadPalette(void *arg0, intptr_t arg1_, s32 offset) {
    void *arg1 = (void *)arg1_;
    TexQuad_SetPalette(arg0, (intptr_t)FileData_LoadPalette((s32)arg1, offset));
}

#pragma cplusplus on
extern "C" void TexQuad_Show(void *arg0_, s32 arg1) {
    void *arg0 = arg0_;
    ((Node3DMethods *)&((TexQuad *)arg0)->model)->setVisible(arg1);
}
#pragma cplusplus reset

s32 TexQuad_IsVisible(void *arg0) {
    return ((TexQuad *)arg0)->model.node.node.visible;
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
    TexQuad *arg0 = arg0_;
    f32 vec[4] __attribute__((aligned(16)));
    vec[0] = farg0;
    vec[1] = farg1;
    vec[2] = farg2;
    vec[3] = farg3;
    Node_SetColor(&arg0->model, vec);
}

#pragma cplusplus on
extern "C" void TexQuad_SetSize(u8 *arg0, f32 w, f32 h) {
    f32 topLeft[4] __attribute__((aligned(16)));
    f32 topRight[4] __attribute__((aligned(16)));
    f32 bottomRight[4] __attribute__((aligned(16)));
    f32 bottomLeft[4] __attribute__((aligned(16)));
    TexQuad *quad = (TexQuad *)arg0;
    void *r;
    s32 i;
    TexQuad_CalcCorners(arg0, quad->flags, w, h);
    MeshVertex_SetPosition((f32 *)&quad->vertices[0].position, Vec4_SetPoint(topLeft, quad->cornerMin.x, quad->cornerMin.y, quad->cornerMin.z));
    MeshVertex_SetPosition((f32 *)&quad->vertices[1].position, Vec4_SetPoint(topRight, quad->cornerMax.x, quad->cornerMin.y, quad->cornerMin.z));
    MeshVertex_SetPosition((f32 *)&quad->vertices[2].position, Vec4_SetPoint(bottomRight, quad->cornerMax.x, quad->cornerMax.y, quad->cornerMin.z));
    MeshVertex_SetPosition((f32 *)&quad->vertices[3].position, Vec4_SetPoint(bottomLeft, quad->cornerMin.x, quad->cornerMax.y, quad->cornerMin.z));
    r = (void *)PieceMesh_GetPiece(quad->mesh, 0);
    MeshPiece_Reset();
    for (i = 0; i < 4; i++) {
        MeshPiece_AddVertex(r, &quad->vertices[i]);
    }
    MeshPiece_Build(r);
}
#pragma cplusplus reset

void TexQuad_SetUV(u8 *arg0, f32 a, f32 b, f32 c, f32 d) {
    TexQuadVertex *p;
    void *r;
    s32 i;
    MeshVertex_SetUV((u8 *)&((TexQuad *)arg0)->vertices[0], a, d);
    MeshVertex_SetUV((u8 *)&((TexQuad *)arg0)->vertices[1], c, d);
    MeshVertex_SetUV((u8 *)&((TexQuad *)arg0)->vertices[2], c, b);
    MeshVertex_SetUV((u8 *)&((TexQuad *)arg0)->vertices[3], a, b);
    r = (void *)PieceMesh_GetPiece(((TexQuad *)arg0)->mesh, 0);
    MeshPiece_Reset();
    p = (TexQuadVertex *)(arg0 + 0x20); /* vertices; with the field the compiler shares the address */
    for (i = 0; i < 4; i++) {
        MeshPiece_AddVertex(r, p);
        p++;
    }
    MeshPiece_Build(r);
}

void TexQuad_SetTexelRect(u8 *arg0, u32 a, u32 b, u32 c, u32 d) {
    f32 x0 = a / ((TexQuad *)arg0)->width;
    f32 y0 = b / ((TexQuad *)arg0)->height;
    f32 x1 = c / ((TexQuad *)arg0)->width;
    f32 y1 = d / ((TexQuad *)arg0)->height;
    TexQuadVertex *p;
    void *r;
    s32 i;
    MeshVertex_SetUV((u8 *)&((TexQuad *)arg0)->vertices[0], x0, y1);
    MeshVertex_SetUV((u8 *)&((TexQuad *)arg0)->vertices[1], x1, y1);
    MeshVertex_SetUV((u8 *)&((TexQuad *)arg0)->vertices[2], x1, y0);
    MeshVertex_SetUV((u8 *)&((TexQuad *)arg0)->vertices[3], x0, y0);
    r = (void *)PieceMesh_GetPiece(((TexQuad *)arg0)->mesh, 0);
    MeshPiece_Reset();
    p = (TexQuadVertex *)(arg0 + 0x20); /* vertices; with the field the compiler shares the address */
    for (i = 0; i < 4; i++) {
        MeshPiece_AddVertex(r, p);
        p++;
    }
    MeshPiece_Build(r);
}

void TexQuad_GetRenderState(void *arg0_) {
    TexQuad *arg0 = arg0_;
    ModelNode_GetRenderState(&arg0->model);
}

intptr_t TexQuad_GetModel(intptr_t arg0) {
    return (intptr_t)&((TexQuad *)arg0)->model;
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

void Node3D_SetMode(intptr_t);

void TexQuad_SetMode(void *arg0_, s32 arg1) {
    TexQuad *arg0 = arg0_;
    Node3D_SetMode((intptr_t)&arg0->model);
}

#pragma pool_data off
/* Scales a volume by the option level (0-3) of its kind: 0 and 1 voices, 3 crowd, 4 cheering songs. */
void *(*gTexQuadVtable[4])(void *, s32) = { 0, 0, TexQuad_Destroy, 0 };

/* Volumes of both sides of an effect: by its class, what the announcer is saying and the ball park. */
/* Loads the sound set of a mode (0 is the common one, loaded only once) and stops what the old set was playing. */
#pragma pool_data reset
