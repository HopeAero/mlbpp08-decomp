/* Functions from 0x006F5510 to 0x007149EC of ovl_main, found by decomp-toolkit. */
#include "common.h"

#pragma cplusplus on
struct VObj08 {
    virtual void vf08(s32);
};
struct VObj10 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(s32);
};
#pragma cplusplus reset

extern void Node3D_SetChanged(void *, s32);

/* raise a part's height (+0x44) by step, and report once it reaches limit */
#pragma cplusplus on
static inline void RaisePart6F6068(u8 *part, f32 step, f32 limit) {
    step = *(f32 *)(part + 0x44) + step;
    *(f32 *)(part + 0x44) = step;
    if (step >= limit) {
        *(f32 *)(part + 0x44) = limit;
        Node3D_SetChanged(part, 1);
    }
}
#pragma cplusplus reset

extern void Stadium_HideUnseenParts(void *);
extern s32 Memory_New(s32);
#pragma cplusplus on
struct FieldVec {
    f32 x, y, z, w;
    FieldVec(f32 x_, f32 y_, f32 z_, f32 w_) { x = x_; y = y_; z = z_; w = w_; }
    FieldVec(const FieldVec &v) { x = v.x; y = v.y; z = v.z; w = v.w; }
} __attribute__((aligned(16)));
#pragma cplusplus reset
static inline void Q6FBA00_set(f32 *p, f32 a, f32 b) {
    p[0] = a;
    p[1] = a;
    p[2] = a;
    p[3] = b;
}
extern s32 Task_Start(s32, s32, s32);
extern void Stadium_Create(void *, s32);
extern void Stadium_Build();
extern void Stadium_Destroy(void *, int);
extern void Memory_Delete(void *);
extern void Stadium_SetAtBatView(void *);
extern void ModelNode_Destroy(void *, s32);
void PieceMesh_Destroy(void *, s32);
extern void PlayCamera_StartHomeRunTrot(void *);
extern void PlayCamera_UpdateHomeRunTrot(void *);
extern void Stadium_Release(void *);
extern s32 Fountains_Destroy(s32, s32);
static inline void fn_1_6FBB60_release(s32 *slot) {
    if (*slot != 0) {
        Fountains_Destroy(*slot, 1);
        *slot = 0;
    }
}
extern void *memset(void *, int, u32);

#pragma function_align 4

extern void Stadium_SetFieldView(void *);

#pragma function_align reset

extern void Stadium_Update(void *);
extern void Stadium_EndSideChange(void *);
extern void Stadium_StartSideChange(void *);
#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline reset

#pragma fp_contract off

#pragma fp_contract reset

extern void Stadium_RequestFiles(void *);

#pragma dont_inline on

#pragma dont_inline off

#pragma cplusplus reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus on
extern "C" s32 ModelNode_SetTextureSet(...);
class O6FBC80 {
public:
    virtual void f08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void f18();
    u8 pad[0x5C];
    f32 col[4];
};
#pragma dont_inline off
#pragma inline_depth(8)
static inline void F08_6FBC80(O6FBC80 *o) { o->f08(); }
static inline void F18_6FBC80(O6FBC80 *o) { o->f18(); }
#pragma cplusplus reset
typedef struct O6FBC80 O6FBC80;

#pragma dont_inline reset

#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset

extern void PieceMesh_Init(void *);
extern void ModelNode_Init(void *);

static inline s32 fn_1_6FCECC_init(u8 *p) {
    s32 i;
    s32 j = 4;
    *(s32 *)(p + 0x40) = FireworkBurst_Open(*(s32 *)(p + 0x38), 0);
    for (i = 1; i < 25; i++) {
        s32 t = FireworkBurst_Open(*(s32 *)(p + 0x38), fn_1_6FC8C0(*(u8 **)(p + 0x40)));
        *(s32 *)(p + 0x40 + j) = t;
        if (t == 0) {
            return 0;
        }
        j += 4;
    }
    return 1;
}

#pragma cplusplus on
#pragma dont_inline off
typedef struct C6FC8C8 { f32 x, y, z, w; } C6FC8C8;
static inline void Set6FC8C8(C6FC8C8 *s, f64 x, f64 y, f64 z, f64 w) {
    s->x = x;
    s->y = y;
    s->z = z;
    s->w = w;
}

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus reset

#pragma optimize_for_size on

#pragma optimize_for_size reset
#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma cplusplus on

#pragma push
#pragma use_lmw_stmw on
extern "C" void Stadium_SetTimeOfDay(void *, s32, s32, void *);

#pragma pop

#pragma cplusplus on

#pragma cplusplus reset

#pragma optimize_for_size on

#pragma optimize_for_size reset
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void PlayCamera_StartHomeRunTrot(void *);
#pragma push
#pragma optimize_for_size on
#pragma opt_common_subs off

#pragma pop
#pragma cplusplus reset

#pragma cplusplus on
#pragma ppc_iro_level 1

#pragma ppc_iro_level reset
#pragma cplusplus reset

#pragma dont_inline off

#pragma dont_inline reset
#pragma push
#pragma opt_dead_assignments off
#pragma push
#pragma cplusplus  on

#pragma pop
#pragma pop

#pragma function_align 4

#pragma function_align reset

#pragma dont_inline off

#pragma dont_inline reset

#pragma push
#pragma optimize_for_size on

#pragma optimize_for_size reset

extern void *lbl_1_data_165C48[];

/* Creates Dodger Stadium (Los Angeles) when that stadium is chosen. */
s32 DodgerStadium_Open(s32 arg0, s32 arg1, s32 arg2) {
    s32 result = Memory_New(0x840);
    if (result != 0) {
        Stadium_Create((void *)result, arg1);
        M2C_FIELD((void *)result, u32 *, 0) = (u32)((u8 *)lbl_1_data_165C48);
        M2C_FIELD((void *)result, u32 *, 0x40) = (u32)((u8 *)lbl_1_data_165C48) + 0x1C;
    }
    if (result != 0) Task_Start(result, arg0, arg2);
    return result;
}

/* Removes Dodger Stadium (Los Angeles) from memory. */
s32 DodgerStadium_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        Stadium_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

s32 fn_1_6FFD28(s32 arg0, s32 arg1) {
    return DodgerStadium_Destroy(arg0 - 0x40, arg1);
}

#pragma cplusplus on
/* Removes the rings of light the floodlights leave on the camera. */
extern "C" void *LensFlare_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        VObj08 *p = *(VObj08 **)((u8 *)arg0 + 8);
        if (p != 0) {
            if (p != 0) {
                p->vf08(1);
            }
            *(void **)((u8 *)arg0 + 8) = 0;
        }
        ModelNode_Destroy((u8 *)arg0 + 0x160, -1);
        PieceMesh_Destroy((u8 *)arg0 + 0x140, -1);
        ModelNode_Destroy((u8 *)arg0 + 0x30, -1);
        PieceMesh_Destroy((u8 *)arg0 + 0xC, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

#pragma dont_inline off
struct A6FFDDC {
    u8 pad[0x1C];
    A6FFDDC() { PieceMesh_Init(this); }
};

struct B6FFDDC {
    u8 pad[0x110];
    B6FFDDC() { ModelNode_Init(this); }
};

struct Q6FFDDC {
    f32 x, y, z, w;
    Q6FFDDC() { x = y = z = 0.0f; w = 1.0f; }
};

struct T6FFDDC {
    s32 f0;
    s32 f4;
    s32 f8;
    A6FFDDC m0C;
    u8 pad28[0x8];
    B6FFDDC m30;
    A6FFDDC m140;
    u8 pad15C[0x4];
    B6FFDDC m160;
    u8 pad270[0x124];
    s32 f394;
    u8 pad398[0x8];
    Q6FFDDC q3A0[4];
    Q6FFDDC q3E0;
    u8 f3F0;
    u8 pad3F1[0xF];

    static void *operator new(unsigned long size) { return (void *)Memory_New(size); }
    T6FFDDC(s32 a0, s32 a1) : f0(a1), f4(a0), f8(0), f394(0), f3F0(0) {}
};

struct Self6FFEC0;
extern "C" s32 LensFlare_Build(Self6FFEC0 *self);
#pragma push
#pragma opt_unroll_loops off
/* Creates the rings of light the floodlights leave on the camera. */
extern "C" s32 LensFlare_Open(s32 arg0, s32 arg1) {
    T6FFDDC *p = new T6FFDDC(arg0, arg1);
    if (p != 0) {
        LensFlare_Build((Self6FFEC0 *)p);
    }
    return (s32)p;
}
#pragma pop
#pragma dont_inline reset
#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)
struct V6FFEC0 { f32 x, y, z, w; V6FFEC0() {} V6FFEC0(f32 ax, f32 ay, f32 az) { x = ax; y = ay; z = az; w = 1.0f; }
    V6FFEC0 &operator=(const V6FFEC0 &o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; } } __attribute__((aligned(16)));
struct PlaceBase6FFEC0 { f32 x, y, z, w; };
typedef PlaceBase6FFEC0 Place6FFEC0 __attribute__((aligned(16)));
struct P6FFEC0 { f32 x, y; };
struct T6FFEC0 { P6FFEC0 p[4]; };
struct Vt6FFEC0 { f32 x, y, z, w; u8 pad[0x30]; };
class O6FFEC0 { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };
class N6FFEC0 { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); u8 pad4[0x20]; u8 b0 : 1; u8 shown : 1; };
struct Tex6FFEC0 { u8 m[0x30]; P6FFEC0 uv; u8 pad[8]; };
struct Self6FFEC0 { u8 pad0[4]; void *layer; N6FFEC0 *group; u8 ringGeometry[0x24]; u8 rings[0x110]; u8 veilGeometry[0x20]; u8 veil[0x110]; Tex6FFEC0 tex[4]; void *unk370; void *unk374; u8 pad378[0xC]; void *unk384; u8 pad388[0x18]; Place6FFEC0 corner[4]; u8 pad3E0[0x10]; u8 shown; };
struct S6FFEC0 { u8 pad[0x1ECC]; s32 w, h; u8 pad2[0x1EF0 - 0x1ED4]; f32 sx, sy; };
static inline void Show6FFEC0(Self6FFEC0 *self, s32 on) {
    self->shown = on;
    if (self->shown) {
        if (!self->group->shown) self->group->vf10(1);
    } else {
        if (self->group->shown) self->group->vf10(0);
    }
}
extern "C" {
extern void *Node_Init(void *);
extern void Screen_AttachNode(void *, void *);
extern void *FileData_LoadTexture(s32, s32);
extern void *FileData_LoadPalette(s32, s32);
extern void *TextureTable_Create(s32);
extern void TextureTable_SetTextures(void *, void *);
extern void TextureTable_SetPalettes(void *, void *);
extern void PieceMesh_SetPieceCount(void *, s32);
extern void Node3D_SetPosition(void *, const V6FFEC0 &);
extern void ModelNode_SetShader(void *, void *);
extern void *PieceMesh_GetPiece(void *, s32);
extern void MeshPiece_SetTexture(void *, s32);
extern void MeshPiece_AllocVertices(void *, s32, s32);
extern O6FFEC0 *RenderState_Create(void);
extern void RenderState_SetDepthWrite(void *, s32);
extern void RenderState_SetDepthCompare(void *, s32);
extern void RenderState_SetLighting(void *, s32);
extern void RenderState_SetBlend(void *, s32);
extern void RenderState_SetBlendMode(void *, s32);
extern void ModelNode_SetRenderState(void *, void *);
extern void Node_SetDrawPass(void *, s32);
extern void MeshVertex_Init(void *);
extern O6FFEC0 *NullTextures_Get(void);
extern S6FFEC0 *Engine_GetGraphics(void);
extern void MeshPiece_AddVertex(void *, void *);
extern void MeshPiece_Build(void *);
extern void Node_SetAlpha(void *, f32);
extern void *memset(void *, int, unsigned long);
}
/* Makes the squares of the rings and the veil of light, still hidden. */
extern "C" s32 LensFlare_Build(Self6FFEC0 *self) {
    s32 i;
    void *m2;
    s32 j;
    Vt6FFEC0 v __attribute__((aligned(16)));
    {
        void *p = (void *)Memory_New(0x40);
        if (p != 0) p = Node_Init(p);
        self->group = (N6FFEC0 *)p;
        Screen_AttachNode(p, self->layer);
    }
    *(V6FFEC0 *)&self->corner[0] = V6FFEC0(-25.0f, 25.0f, 0.0f);
    *(V6FFEC0 *)&self->corner[1] = V6FFEC0(-25.0f, -25.0f, 0.0f);
    *(V6FFEC0 *)&self->corner[2] = V6FFEC0(25.0f, -25.0f, 0.0f);
    *(V6FFEC0 *)&self->corner[3] = V6FFEC0(25.0f, 25.0f, 0.0f);
    memset(&self->unk374, 0, 0x10);
    memset(&self->unk384, 0, 0x10);
    self->unk374 = FileData_LoadTexture(0x12, 0x400074A0);
    self->unk384 = FileData_LoadPalette(0x12, 0x400074C4);
    self->unk370 = TextureTable_Create(1);
    TextureTable_SetTextures(self->unk370, &self->unk374);
    TextureTable_SetPalettes(self->unk370, &self->unk384);
    PieceMesh_SetPieceCount(self->ringGeometry, 1);
    Screen_AttachNode(self->rings, self->group);
    Node3D_SetPosition(self->rings, V6FFEC0(0.0f, 0.0f, 0.0f));
    ModelNode_SetShader(self->rings, self->ringGeometry);
    ((void (*)(void *, void *))ModelNode_SetTextureSet)(self->rings, self->unk370);
    if (self->unk370 != 0) {
        ((O6FFEC0 *)self->unk370)->vf08();
        self->unk370 = 0;
    }
    {
        void *m = PieceMesh_GetPiece(self->ringGeometry, 0);
        MeshPiece_SetTexture(m, 0);
        MeshPiece_AllocVertices(m, 0, 0x28);
    }
    Node3D_SetChanged(self->rings, 0);
    ((O6FFEC0 *)self->rings)->vf10(1);
    {
        O6FFEC0 *a = RenderState_Create();
        RenderState_SetDepthWrite(a, 0);
        RenderState_SetDepthCompare(a, 3);
        RenderState_SetLighting(a, 0);
        RenderState_SetBlend(a, 1);
        RenderState_SetBlendMode(a, 0);
        ModelNode_SetRenderState(self->rings, a);
        if (a != 0) a->vf08();
    }
    Node_SetDrawPass(self->rings, 5);
    T6FFEC0 tbl __attribute__((aligned(16))) = { { { 0.0f, 1.0f }, { 0.0f, 0.0f }, { 1.0f, 0.0f }, { 1.0f, 1.0f } } };
    P6FFEC0 pts[4] __attribute__((aligned(16)));
    for (i = 0; i < 4; i++) {
        MeshVertex_Init(&self->tex[i]);
        self->tex[i].uv = tbl.p[i];
    }
    PieceMesh_SetPieceCount(self->veilGeometry, 1);
    Screen_AttachNode(self->veil, self->group);
    Node3D_SetPosition(self->veil, V6FFEC0(0.0f, 0.0f, 0.0f));
    ModelNode_SetShader(self->veil, self->veilGeometry);
    O6FFEC0 *b = NullTextures_Get();
    ((void (*)(void *, void *))ModelNode_SetTextureSet)(self->veil, b);
    if (b != 0) b->vf08();
    m2 = PieceMesh_GetPiece(self->veilGeometry, 0);
    MeshPiece_SetTexture(m2, -1);
    MeshPiece_AllocVertices(m2, 0, 4);
    S6FFEC0 *s = Engine_GetGraphics();
    f32 w = (f32)(s32)((f32)s->w / s->sx);
    s = Engine_GetGraphics();
    f32 h = (f32)(s32)((f32)s->h / s->sy);

    pts[0].x = -w;
    pts[1].x = -w;
    pts[2].x = w;
    pts[3].x = w;
    pts[0].y = h;
    pts[1].y = -h;
    pts[2].y = -h;
    pts[3].y = h;

    MeshVertex_Init(&v);
    for (j = 0; j < 4; j++) {
        v.x = pts[j].x;
        v.y = pts[j].y;
        v.z = 0.0f;
        MeshPiece_AddVertex(m2, &v);
    }
    MeshPiece_Build(m2);
    Node3D_SetChanged(self->veil, 0);
    ((O6FFEC0 *)self->veil)->vf10(1);
    {
        O6FFEC0 *a = RenderState_Create();
        RenderState_SetDepthWrite(a, 0);
        RenderState_SetDepthCompare(a, 3);
        RenderState_SetLighting(a, 0);
        RenderState_SetBlend(a, 1);
        RenderState_SetBlendMode(a, 1);
        ModelNode_SetRenderState(self->veil, a);
        if (a != 0) a->vf08();
    }
    Node_SetAlpha(self->veil, 0.0f);
    Node_SetDrawPass(self->veil, 5);
    Show6FFEC0(self, 0);
    return 1;

}
#pragma inline_depth(smart)
#pragma cplusplus reset

/* Shows or hides the rings of light. */
extern "C" void LensFlare_Show(u8 *arg0, s32 arg1) {
    VObj10 *p;
    arg0[0x3F0] = arg1;
    if ((u8)arg1) {
        p = *(VObj10 **)(arg0 + 8);
        if (!((((u8 *)p)[0x24] >> 6) & 1)) {
            p->vf10(1);
        }
    } else {
        p = *(VObj10 **)(arg0 + 8);
        if ((((u8 *)p)[0x24] >> 6) & 1) {
            p->vf10(0);
        }
    }
}
#pragma fp_contract off
#pragma function_align 4
#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)
struct V7004E8 { f32 x, y, z, w; V7004E8() { x = y = z = 0.0f; w = 1.0f; } V7004E8(f32 a, f32 b, f32 c, f32 d) { x = a; y = b; z = c; w = d; }
    V7004E8(const V7004E8 &o) { x = o.x; y = o.y; z = o.z; w = o.w; }
    V7004E8 &operator=(const V7004E8 &o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; } } __attribute__((aligned(16)));
struct M7004E8 { f32 m[3][4]; } __attribute__((aligned(16)));
class N7004E8 { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); u8 pad4[0x20]; u8 b0 : 1; u8 shown : 1; };
typedef struct { f32 x, y, z, w; } PlaceBase7004E8;
typedef PlaceBase7004E8 Place7004E8 __attribute__((aligned(16)));
struct Tex7004E8 { f32 x, y, z; u8 pad[0x34]; };
struct Self7004E8 { u8 pad0[8]; N7004E8 *group; u8 ringGeometry[0x24]; u8 rings[0x130]; u8 veil[0x110]; Tex7004E8 tex[4]; u8 pad370[0x30]; V7004E8 corner[4]; V7004E8 last; u8 shown; };
static inline void Show7004E8(Self7004E8 *self, s32 on) {
    self->shown = on;
    if (self->shown) {
        if (!self->group->shown) self->group->vf10(1);
    } else {
        if (self->group->shown) self->group->vf10(0);
    }
}
static inline void Move7004E8(Tex7004E8 *corner, const V7004E8 &to) { corner->x = to.x; corner->y = to.y; corner->z = to.z; }
static inline f64 abs7004E8(f64 x) { return __fabs(x); }
static inline f32 absf7004E8(f32 x) { return (f32)abs7004E8(x); }
static inline f32 Wrap7004E8(f32 a) { while (a < -3.1415927f) a += 6.2831855f; while (a > 3.1415927f) a -= 6.2831855f; return a; }
extern "C" {
extern V7004E8 Vec_Subtract(V7004E8 *, V7004E8 *);
extern f32 Vec_GetLength(V7004E8 *);
extern V7004E8 Vec_Scale(const V7004E8 &, f32);
extern V7004E8 Vec_Add(const V7004E8 &, const V7004E8 &);
extern V7004E8 Vec_Divide(const V7004E8 &, f32);
extern f32 Node_GetAlpha(void *);
extern void Node_SetColor(void *, const V7004E8 &);
extern void Mtx_MakeRotationZ(M7004E8 *, f32);
extern V7004E8 Mtx_MultVec4(M7004E8 *, V7004E8 *);
extern V7004E8 *Vec_NormalizeSelf(V7004E8 *);
extern void Vec_ScaleSelf(V7004E8 *, f32);
extern void MeshPiece_Reset(void *);
}
/* the discs of a flare: how far along the line through the centre each one is, and its size (the last one is not drawn) */
const f32 discs7004E8[9][2] = { { 0.2f, 1.5f }, { 0.3f, 0.8f }, { 0.7f, 0.7f }, { 0.8f, 0.6f }, { 1.1f, 2.1f }, { 1.3f, 1.6f }, { 1.5f, 4.0f }, { 2.1f, 1.1f }, { 2.4f, 0.5f } };
/* Puts the rings of light in line with the lamp nearest to the centre of the picture. */
extern "C" void LensFlare_Place(Self7004E8 *self, const V7004E8 *pos) {
    V7004E8 v(*pos);
    if (self->shown != 0) {
        V7004E8 d = Vec_Subtract(&self->last, &v);
        if (Vec_GetLength(&d) < 100.0f) {
            v = Vec_Divide(Vec_Add(Vec_Scale(self->last, 2.0f), v), 3.0f);
        }
    }
    if (179.0f < v.y || v.y < -179.0f) {
        Show7004E8(self, 0);
        return;
    }
    if (204.0f < v.x || v.x < -204.0f) {
        Show7004E8(self, 0);
        return;
    }
    self->last = v;
    Show7004E8(self, 1);
    {
        f32 ax = absf7004E8(v.x), ay = absf7004E8(v.y);
        f32 sx = (204.0f - ax) / 204.0f;
        f32 sy = (179.0f - ay) / 179.0f;
        if (sx < 0.0f) sx = 0.01f;
        if (sy < 0.0f) sy = 0.01f;
        Node_SetAlpha(self->rings, sx * sy);
    }
    f32 f = 0.2f * Node_GetAlpha(self->rings);
    Node_SetColor(self->veil, V7004E8(f, f, f, f));
    V7004E8 pts[4];
    f32 ang = -3.1415927f * ((v.x + 256.0f) * (v.x + 256.0f) / 262144.0f);
    ang = Wrap7004E8(ang);
    M7004E8 m;
    Mtx_MakeRotationZ(&m, ang);
    s32 i;
    f32 scale = 0.85f;
    for (i = 0; i < 4; i++) {
        *(V7004E8 *)&pts[i] = Mtx_MultVec4(&m, &self->corner[i]);
        ((Place7004E8 *)pts)[i].x *= scale;
    }
    V7004E8 centre;
    f32 y = v.y;
    f32 x = v.x;
    V7004E8 p(x, y, centre.z, centre.w);
    f32 len = Vec_GetLength(&p);
    V7004E8 n(*Vec_NormalizeSelf(&p));
    Vec_ScaleSelf(&n, -1.0f);
    void *g = PieceMesh_GetPiece(self->ringGeometry, 0);
    MeshPiece_Reset(g);
    scale = 0.4f + 1.4f * ((256.0f - len) / 256.0f);
    s32 j;
    for (j = 0; j < 8; j++) {
        f32 sc = scale * discs7004E8[j][1];
        V7004E8 b = Vec_Add(Vec_Scale(n, len * discs7004E8[j][0]), p);
        b.y *= -1.0f;
        for (s32 k = 0; k < 4; k++) {
            Move7004E8(&self->tex[k], Vec_Add(b, Vec_Scale(pts[k], sc)));
            MeshPiece_AddVertex(g, &self->tex[k]);
        }
    }
    MeshPiece_Build(g);
}
#pragma inline_depth(smart)
#pragma cplusplus reset
#pragma function_align reset
#pragma fp_contract reset

extern "C" void PlayCamera_LimitBehindHome(void);
extern "C" void PlayCamera_StartBaserunningView(void);
extern "C" void PlayCamera_StartHighView(void);
extern "C" void PlayCamera_StartHomeRunMode(void);
extern "C" void PlayCamera_StartInjuryView(void);
extern "C" void PlayCamera_StartTelevisionView(void);
extern "C" void PlayCamera_StartTurningView(void);
extern "C" void Stadium_ChangeWind(void);
extern "C" void Stadium_CreateCrowd(void);
extern "C" void Stadium_CreateVideoBoard(void);
extern "C" void Stadium_RunStep(void);
extern "C" void Stadium_SetClosedRoofLights(void);
extern "C" void Stadium_SetFloodlightsByTime(void);
extern "C" void Stadium_SetLampGlowByTime(void);
extern "C" void Stadium_SetPieceDrawMode(void);
extern "C" void Stadium_SetShadowsByTime(void);
extern "C" void Stadium_TintBySky(void);
extern "C" void Stadium_UpdateScoreboard(void);
extern "C" void Stadium_WaitFiles(void);
extern "C" void fn_1_537C5C(void);
extern "C" void fn_1_6E5AC4(void);
extern "C" void fn_1_6E5ACC(void);
extern "C" void fn_1_6E5CE8(void);
extern "C" void fn_1_6E5CEC(void);
extern "C" void fn_1_6E82F4(void);
extern "C" void UpdateTask_TryCast(void);
void *lbl_1_data_165C48[44] = {
    0, 0, (void *)DodgerStadium_Destroy, (void *)UpdateTask_TryCast, (void *)Stadium_RunStep, (void *)Stadium_WaitFiles,
    (void *)Stadium_Release, 0, 0, (void *)fn_1_6FFD28, (void *)PlayCamera_StartInjuryView,
    (void *)PlayCamera_StartBaserunningView, (void *)PlayCamera_StartHomeRunMode, (void *)PlayCamera_StartHighView,
    (void *)PlayCamera_StartTurningView, (void *)PlayCamera_StartTelevisionView,
    (void *)PlayCamera_StartHomeRunTrot, (void *)PlayCamera_LimitBehindHome, (void *)PlayCamera_UpdateHomeRunTrot,
    (void *)Stadium_Build, (void *)Stadium_RequestFiles, (void *)Stadium_SetAtBatView, (void *)Stadium_SetFieldView,
    (void *)Stadium_StartSideChange, (void *)Stadium_EndSideChange, (void *)Stadium_UpdateScoreboard,
    (void *)fn_1_6E5ACC, (void *)fn_1_6E5AC4, (void *)Stadium_ChangeWind, (void *)Stadium_HideUnseenParts,
    (void *)Stadium_Update, (void *)Stadium_SetTimeOfDay, (void *)Stadium_SetShadowsByTime,
    (void *)Stadium_SetLampGlowByTime, (void *)Stadium_SetFloodlightsByTime, (void *)fn_1_6E5CEC,
    (void *)fn_1_537C5C, (void *)Stadium_SetPieceDrawMode, (void *)Stadium_CreateVideoBoard,
    (void *)Stadium_CreateCrowd, (void *)fn_1_6E82F4, (void *)Stadium_TintBySky,
    (void *)Stadium_SetClosedRoofLights, (void *)fn_1_6E5CE8
};
