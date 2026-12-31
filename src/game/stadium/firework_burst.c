/* Functions from 0x006F5510 to 0x007149EC of ovl_main, found by decomp-toolkit. */
#include "common.h"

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

extern u8 *gMatch;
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
void Fountains_SetFlow(void *arg0, f32 arg1, f32 arg2);
extern void Memory_Delete(void *);
extern void ModelNode_Destroy(void *, s32);
void PieceMesh_Destroy(void *, s32);
extern s32 Fountains_Destroy(s32, s32);
static inline void fn_1_6FBB60_release(s32 *slot) {
    if (*slot != 0) {
        Fountains_Destroy(*slot, 1);
        *slot = 0;
    }
}
extern void *memset(void *, int, u32);

#pragma function_align 4

#pragma function_align reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline reset

#pragma fp_contract off

#pragma fp_contract reset

typedef struct { u8 pad0[0x11]; u8 x11; u8 x12; u8 x13; u8 x14; u8 x15; } G_6FAD94;
#define G6F (*(G_6FAD94 **)&gMatch)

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
extern "C" void TextureScroll_SetSpeed(void *, f32, f32);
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

extern void TextureScroll_SetSpeed(void *, f32, f32);

/* Sets how fast the water of the fountains runs. */
void Fountains_SetFlow(void *arg0, f32 arg1, f32 arg2) {
    u8 *p;
    s32 i;
    if (M2C_FIELD(arg0, s32 *, 0x90) != 0) {
        p = (u8 *)arg0 + 0x10;
        for (i = 0; i < 2; i++) {
            TextureScroll_SetSpeed(p, arg1, arg2);
            p += 0x40;
        }
    }
}

extern void DeferredFree_Add(void *);
#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off
/* Removes one burst of the fireworks. */
s32 FireworkBurst_Destroy(s32 arg0, s32 arg1) {
    s32 off;
    s32 i;
    u8 *q;
    void *p;
    if (arg0 != 0) {
        for (i = 0, off = 0; i < 2; i++, off += 4) {
            q = (u8 *)arg0 + off;
            p = *(void **)(q + 0x164);
            if (p != 0) {
                DeferredFree_Add(p);
                q = (u8 *)arg0 + off;
                *(void **)(q + 0x164) = 0;
            }
            p = *(void **)(q + 0x178);
            if (p != 0) {
                DeferredFree_Add(p);
                *(void **)((u8 *)arg0 + off + 0x178) = 0;
            }
        }
        ModelNode_Destroy((void *)(arg0 + 0x20), -1);
        PieceMesh_Destroy((void *)(arg0 + 4), -1);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}
#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset

extern void PieceMesh_Init(void *);
extern void ModelNode_Init(void *);
extern s32 FireworkBurst_Build(u8 *, s32, s32);
/* Creates one burst of the fireworks, still unlit. */
s32 FireworkBurst_Open(s32 arg0, s32 arg1) {
    s32 p = Memory_New(0x180);
    if (p != 0) {
        PieceMesh_Init((void *)(p + 4));
        ModelNode_Init((void *)(p + 0x20));
        *(u8 *)(p + 0x16C) = 1;
        *(u8 *)(p + 0x170) = 0;
        *(u8 *)(p + 0x171) = 2;
        *(u8 *)(p + 0x172) = 0;
    }
    if (p != 0 && FireworkBurst_Build((u8 *)p, arg0, arg1) == 0) {
        if (p != 0) FireworkBurst_Destroy(p, 1);
        p = 0;
    }
    return p;
}
#pragma cplusplus on
#pragma dont_inline off
#pragma auto_inline on
#pragma inline_depth(8)
#pragma opt_strength_reduction off
#pragma opt_common_subs off
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) V6FC48C;
typedef struct { f32 x, y, z; u8 pad[0x24]; f32 u, v; u8 pad2[8]; } __attribute__((aligned(16))) X6FC48C;
typedef struct { f32 v[32]; } T6FC48C;
typedef struct { void *tex; s32 n; } Slot6FC48C;
typedef struct { u8 pad0[0x134]; Slot6FC48C front[3]; Slot6FC48C back[3]; } Card6FC48C;
struct C6FC48C { virtual void v08(); virtual void v0C(); virtual void v10(int); };
static inline void c08_6FC48C(void *o) { ((C6FC48C *)o)->v08(); }
static inline void c10_6FC48C(void *o, int a) { ((C6FC48C *)o)->v10(a); }
#pragma cplusplus off
static inline void cp_6FC48C(T6FC48C *d, const T6FC48C *s) { *d = *s; }
#pragma cplusplus reset
__declspec(section ".rodata") static T6FC48C lbl_1_rodata_45660 = { { -120.0f, 120.0f, 0.10000000149011612f, 0.0f, -120.0f, -120.0f, 0.10000000149011612f, 1.0f, 0.0f, -120.0f, 1.0f, 1.0f, 0.0f, 120.0f, 1.0f, 0.0f, 0.0f, 120.0f, 1.0f, 0.0f, 0.0f, -120.0f, 1.0f, 1.0f, 120.0f, -120.0f, 0.10000000149011612f, 1.0f, 120.0f, 120.0f, 0.10000000149011612f, 0.0f } };
__declspec(section ".rodata") static T6FC48C lbl_1_rodata_456E0 = { { -60.0f, 60.0f, 0.10000000149011612f, 0.0f, -60.0f, -60.0f, 0.10000000149011612f, 1.0f, 0.0f, -60.0f, 1.0f, 1.0f, 0.0f, 60.0f, 1.0f, 0.0f, 0.0f, 60.0f, 1.0f, 0.0f, 0.0f, -60.0f, 1.0f, 1.0f, 60.0f, -60.0f, 0.10000000149011612f, 1.0f, 60.0f, 60.0f, 0.10000000149011612f, 0.0f } };
static s32 d_6FC48C = 0x40000060;
extern "C" void *FileData_LoadTexture(s32, u32);
extern "C" void *FileData_LoadPalette(s32, s32);
extern "C" void Node_SetDrawPass(void *, s32);
extern "C" void Node3D_SetPosition(void *, void *);
extern "C" void ModelNode_SetRenderState(void *, void *);
extern "C" void ModelNode_SetShader(void *, void *);
extern "C" void *TextureTable_Create(s32);
extern "C" void TextureTable_SetTextures(void *, void *);
extern "C" void TextureTable_SetPalettes(void *, void *);
extern "C" void PieceMesh_SetPieceCount(void *, s32);
extern "C" void *PieceMesh_GetPiece(void *, s32);
extern "C" void MeshVertex_Init(void *);
extern "C" void MeshPiece_AllocVertices(void *, s32, s32);
extern "C" void MeshPiece_Build(void *);
extern "C" void MeshPiece_AddVertex(void *, void *);
extern "C" void MeshPiece_SetTexture(void *, s32);
extern "C" void *RenderState_Create(void);
extern "C" void RenderState_SetDepthTest(void *, s32);
extern "C" void RenderState_SetDepthCompare(void *, s32);
extern "C" void RenderState_SetDepthWrite(void *, s32);
extern "C" void RenderState_SetBlend(void *, s32);
extern "C" void RenderState_SetBlendMode(void *, s32);
extern "C" void RenderState_SetLighting(void *, s32);
extern "C" void RenderState_SetCulling(void *, s32);
extern "C" s32 rand(void);
extern "C" s32 FireworkBurst_CreatePalettes(u8 *);

static inline void vertexPos_6FC48C(X6FC48C *x, f32 px, f32 py, f32 pz) {
    V6FC48C t;
    t.x = px;
    t.y = py;
    t.z = pz;
    t.w = 1.0f;
    x->x = t.x;
    x->y = t.y;
    x->z = t.z;
}
static inline void setPos_6FC48C(void *o, f32 x, f32 y, f32 z) {
    V6FC48C v;
    v.x = x;
    v.y = y;
    v.z = z;
    v.w = 1.0f;
    Node3D_SetPosition(o, &v);
}
extern void Screen_AttachNode(void *arg0, s32 arg1);
#pragma opt_propagation off
struct P6FC48C {
    f32 x, y, z, w;
    P6FC48C() {}
    P6FC48C(f32 ax, f32 ay, f32 az) { x = ax; y = ay; z = az; w = 1.0f; }
    P6FC48C &operator=(const P6FC48C &o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
} __attribute__((aligned(16)));
/* Makes the shape and the two pictures of a burst. */
extern "C" s32 FireworkBurst_Build(u8 *self, s32 arg1, s32 arg2) {
    s32 i;
    s32 j;
    void *m1;
    void *m2;
    T6FC48C a;
    T6FC48C b;
    X6FC48C x;

    for (i = 0; i < 3; i++) {
        memset(&((Card6FC48C *)self)->front[i], 0, sizeof(Slot6FC48C));
        memset(&((Card6FC48C *)self)->back[i], 0, sizeof(Slot6FC48C));
    }
    for (j = 0; j < 2; j++) {
        *(void **)(self + j * 8 + 0x134) = FileData_LoadTexture(0x198, d_6FC48C);
        *(void **)(self + j * 8 + 0x14C) = FileData_LoadPalette(0x198, 0x40000040);
    }
    PieceMesh_SetPieceCount(self + 4, 2);
    Screen_AttachNode(self + 0x20, arg1);
    ((void (*)(void *, const P6FC48C &))Node3D_SetPosition)(self + 0x20, P6FC48C(0.0f, 0.0f, 0.0f));
    ModelNode_SetShader(self + 0x20, self + 4);
    *(void **)(self + 0x130) = TextureTable_Create(2);
    TextureTable_SetTextures(*(void **)(self + 0x130), self + 0x134);
    TextureTable_SetPalettes(*(void **)(self + 0x130), self + 0x14C);
    ((void (*)(void *, void *))ModelNode_SetTextureSet)(self + 0x20, *(void **)(self + 0x130));
    if (*(void **)(self + 0x130) != 0) {
        c08_6FC48C(*(void **)(self + 0x130));
        *(void **)(self + 0x130) = 0;
    }
    m2 = PieceMesh_GetPiece(self + 4, 1);
    MeshPiece_SetTexture(m2, 1);
    MeshPiece_AllocVertices(m2, 0, 8);
    cp_6FC48C(&a, &lbl_1_rodata_45660);
    cp_6FC48C(&b, &lbl_1_rodata_456E0);
    m1 = PieceMesh_GetPiece(self + 4, 0);
    MeshPiece_SetTexture(m1, 0);
    MeshPiece_AllocVertices(m1, 0, 8);
    MeshVertex_Init(&x);
    for (s32 j = 0; j < 8; j++) {
#define e (&a.v[j * 4])
        vertexPos_6FC48C(&x, e[0], e[1], 0.0f);
        x.u = e[2];
        x.v = e[3];
        MeshPiece_AddVertex(m1, &x);
    }
    for (s32 j = 0; j < 8; j++) {
#undef e
#define e (&b.v[j * 4])
        vertexPos_6FC48C(&x, e[0], e[1], 0.0f);
        x.u = e[2];
        x.v = e[3];
        MeshPiece_AddVertex(m2, &x);
#undef e
    }
    MeshPiece_Build(m1);
    MeshPiece_Build(m2);
    if (arg2 == 0) {
        void *o = RenderState_Create();
        RenderState_SetDepthWrite(o, 0);
        RenderState_SetDepthCompare(o, 2);
        RenderState_SetDepthTest(o, 1);
        RenderState_SetCulling(o, 0);
        RenderState_SetLighting(o, 0);
        RenderState_SetBlend(o, 1);
        RenderState_SetBlendMode(o, 1);
        ModelNode_SetRenderState(self + 0x20, o);
        Node_SetDrawPass(self + 0x20, 5);
        if (o != 0) {
            c08_6FC48C(o);
        }
    } else {
        ModelNode_SetRenderState(self + 0x20, (void *)arg2);
    }
    c10_6FC48C(self + 0x20, 0);
    FireworkBurst_CreatePalettes(self);
    *(s8 *)(self + 0x16D) = rand() % 5;
    *(s8 *)(self + 0x16E) = rand() % 5;
    return 1;
}
#pragma opt_propagation reset
#pragma auto_inline reset
#pragma cplusplus reset
#pragma dont_inline reset
#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma inline_depth(smart)

s32 ModelNode_GetRenderState(void *arg0);
s32 fn_1_6FC8C0(u8 *arg0)
{
    return ModelNode_GetRenderState(arg0 + 0x20);
}

s32 fn_1_6FC8C0(u8 *arg0);
s32 FireworkBurst_Open(s32 arg0, s32 arg1);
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
class Vw6FC8C8 {
public:
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void vf18();
};
typedef struct C6FC8C8 { f32 x, y, z, w; } C6FC8C8;
static inline void Set6FC8C8(C6FC8C8 *s, f64 x, f64 y, f64 z, f64 w) {
    s->x = x;
    s->y = y;
    s->z = z;
    s->w = w;
}
/* Lights a burst at a place, with its size. */
extern "C" void FireworkBurst_Start(u8 *arg0, f32 *__restrict arg1, f32 arg2, u8 arg3) {
    C6FC8C8 v __attribute__((aligned(16)));
    C6FC8C8 *c = (C6FC8C8 *)(arg0 + 0x60);
    C6FC8C8 *s = (C6FC8C8 *)(arg0 + 0x80);
    c->x = arg1[0];
    c->y = arg1[1];
    c->z = arg1[2];
    c->w = arg1[3];
    v.x = arg2;
    v.y = arg2;
    v.z = arg2;
    v.w = 1.0f;
    s->x = (f32)(f64)v.x;
    s->y = (f32)(f64)v.x;
    s->z = (f32)(f64)v.x;
    s->w = v.w;
    arg0[0x174] = arg3;
    arg0[0x16C] = 0;
    arg0[0x173] = 0;
    Node3D_SetChanged(arg0 + 0x20, 1);
    ((Vw6FC8C8 *)(arg0 + 0x20))->vf18();
}
#pragma dont_inline reset
#pragma cplusplus on
#pragma fp_contract off
#pragma dont_inline off
#pragma inline_depth(8)
#pragma inline_max_size(3000)
extern "C" void *FileData_LoadTexture(s32, u32);
extern "C" s32 rand(void);
extern "C" void DCFlushRange(void *, u32);
extern "C" s32 lbl_1_data_1658F0[];
struct Col6FC97C { u8 r0, g0, b0, r1, g1, b1; };
extern "C" u8 lbl_1_data_165990[];
struct V6FC97C { virtual void v08(); virtual void v0C(); virtual void v10(int); };
struct Tex6FC97C { s32 a, b; u16 *data; };
struct Img6FC97C { void *p; u8 pad[4]; };
struct S6FC97C {
    u8 pad0[0x20];
    V6FC97C sub;
    u8 pad24[0x44 - 0x24];
    u8 f0 : 1;
    u8 f1 : 1;
    u8 f2 : 6;
    u8 pad45[0x134 - 0x45];
    Img6FC97C img[3];
    Img6FC97C shown[3];
    Tex6FC97C *tex[5];
    void *flush[5];
};
static inline u16 rgb5_6FC97C(s32 r, s32 g, s32 b) { return 0x8000 | ((r >> 3) << 10) | ((g >> 3) << 5) | (b >> 3); }
static inline u16 rgb4_6FC97C(s32 r, s32 g, s32 b, s32 a) { return ((a >> 5) << 12) | ((r >> 4) << 8) | (g & 0xF0) | (b >> 4); }
static inline void pal_6FC97C(S6FC97C *s, s32 j, u32 r_, u32 g_, u32 b_, u8 n) {
    u8 g, b, r;
    u16 *pal;
    s32 i;
    r = r_;
    g = g_;
    b = b_;
    s->img[j].p = FileData_LoadTexture(0x198, lbl_1_data_1658F0[n]);
    pal = s->tex[j]->data;
    for (i = 0; i < 16; i++) {
        s32 a = i * 255 / 15 * 2;
        if (a >= 255) {
            pal[i] = rgb5_6FC97C(r, g, b);
        } else {
            pal[i] = rgb4_6FC97C(r, g, b, a);
        }
    }
    DCFlushRange(s->flush[j], 0x20);
    s->shown[j].p = s->tex[j];
}
/* Moves a burst one frame: next picture, and its two colours fading. */
extern "C" void FireworkBurst_Update(u8 *self) {
    u8 n;
    s32 k;
    Col6FC97C *c;
    u32 r;
    u32 g;
    u32 b;

    if (self[0x16C] != 0 || self[0x173] <= self[0x174]) {
        self[0x173]++;
        return;
    }
    if (!((S6FC97C *)self)->f1) {
        ((V6FC97C *)(self + 0x20))->v10(1);
    }
    if (self[0x172] >= self[0x171]) {
        self[0x172] = 0;
        if (++self[0x170] >= 40) {
            self[0x170] = 0;
            self[0x16D] = rand() % 5;
            self[0x16E] = rand() % 5;
            ((V6FC97C *)(self + 0x20))->v10(0);
            self[0x16C] = 1;
            return;
        }
        for (s32 j = 0; j < 2; j++) {
            n = self[0x170];
            k = 40 - n;
            c = &((Col6FC97C *)lbl_1_data_165990)[self[0x16D + j]];
            r = (c->r0 * (f32)k + c->r1 * (f32)n) / 40.0f;
            g = (c->g0 * (f32)k + c->g1 * (f32)n) / 40.0f;
            b = (c->b0 * (f32)k + c->b1 * (f32)n) / 40.0f;
            pal_6FC97C((S6FC97C *)self, j, r, g, b, n);
        }
    }
    self[0x172]++;
}
#pragma fp_contract reset
#pragma dont_inline reset
#pragma inline_depth(smart)
#pragma inline_max_size(256)
#pragma cplusplus reset

extern "C" u8 gMem1Heap[];
extern "C" void *Heap_Alloc(void *, s32, s32);
#pragma use_lmw_stmw on
/* Gets the memory for the two changing colours of a burst. */
extern "C" s32 FireworkBurst_CreatePalettes(u8 *arg0) {
    u8 *p = arg0;
    s32 i;
    u8 *a;
    u8 *b;
    for (i = 0; i < 2; i++) {
        a = (u8 *)Heap_Alloc(gMem1Heap, 0x10, 0x20);
        if (a == 0) {
            return 0;
        }
        b = (u8 *)Heap_Alloc(gMem1Heap, 0x200, 0x20);
        if (b == 0) {
            return 0;
        }
        memset(a, 0, 0x10);
        memset(b, 0, 0x200);
        *(u16 *)a = 0x10;
        a[2] = 0;
        a[3] = 0;
        *(s32 *)(a + 4) = 2;
        *(u8 **)(a + 8) = b;
        *(u8 **)(p + 0x178) = b;
        *(u8 **)(p + 0x164) = a;
        p += 4;
    }
    return 1;
}
#pragma use_lmw_stmw reset

#pragma cplusplus reset

extern void UpdateTask_Destroy(void *, int);
/* Removes the fireworks from memory. */
s32 Fireworks_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        UpdateTask_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

#pragma cplusplus on

const s32 lbl_1_rodata_45780[6] = { 16, 512, 16, 32, 32, 0 };
u32 lbl_1_data_1658F4[39] = {
    0x400010A0, 0x400020E0, 0x40003120, 0x40004160, 0x400051A0, 0x400061E0, 0x40007220, 0x40008260,
    0x400092A0, 0x4000A2E0, 0x4000B320, 0x4000C360, 0x4000D3A0, 0x4000E3E0, 0x4000F420, 0x40010460,
    0x400114A0, 0x400124E0, 0x40013520, 0x40014560, 0x400155A0, 0x400165E0, 0x40017620, 0x40018660,
    0x400196A0, 0x4001A6E0, 0x4001B720, 0x4001C760, 0x4001D7A0, 0x4001E7E0, 0x4001F820, 0x40020860,
    0x400218A0, 0x400228E0, 0x40023920, 0x40024960, 0x400259A0, 0x400269E0, 0x40027A20
};
u8 lbl_1_data_165990[40] = {
    251, 76, 35, 230, 255, 12, 46, 255, 241, 117, 80, 255, 117, 80, 255, 255, 93, 233, 255, 93, 233, 41, 255, 46,
    41, 255, 46, 46, 255, 241, 230, 255, 12, 41, 255, 46, 0, 0, 0, 0
};
