/* Functions from 0x006F5510 to 0x007149EC of ovl_main, found by decomp-toolkit. */
#include "common.h"

#pragma cplusplus on
struct V70F2A0 { virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };
extern "C" void Task_Resume(void *);
extern "C" void Task_Pause(void *);
extern "C" void Sky_SetColours(void *, s32);
struct VDel70EA8C {
    virtual ~VDel70EA8C();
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
extern s32 Task_Start(s32, s32, s32);
extern void *Scene_GetCamera(void *, s32);
extern void Memory_Delete(void *);
void PieceMesh_Destroy(void *, s32);
void Task_Destroy(void *, s32);
#pragma cplusplus on
struct V700D2C {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual s32 vf14();
    virtual s32 vf18(); virtual s32 vf1C();
};
#pragma cplusplus reset
extern s32 Fountains_Destroy(s32, s32);
static inline void fn_1_6FBB60_release(s32 *slot) {
    if (*slot != 0) {
        Fountains_Destroy(*slot, 1);
        *slot = 0;
    }
}

#pragma function_align 4

#pragma function_align reset

#pragma dont_inline on

#pragma dont_inline reset

extern u8 gSkyOutsideTints[104];
#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline reset

#pragma fp_contract off

#pragma fp_contract reset

extern u8 *gMatch;

#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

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

#pragma pop

#pragma cplusplus on

#pragma cplusplus reset

#pragma optimize_for_size on

#pragma optimize_for_size reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma push
#pragma optimize_for_size on
#pragma opt_common_subs off

#pragma pop
#pragma cplusplus reset

#pragma dont_inline off

#pragma dont_inline reset

#pragma function_align 4

#pragma function_align reset

#pragma dont_inline off

#pragma dont_inline reset

#pragma push
#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma cplusplus on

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

#pragma push
#pragma opt_unroll_loops off

#pragma pop
#pragma dont_inline reset

#pragma cplusplus reset
#pragma optimize_for_size on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma optimize_for_size reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
#ifndef VOBJ_CLASSES
#define VOBJ_CLASSES
#endif

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma cplusplus on
#pragma dont_inline off

#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#ifndef VOBJ_CLASSES
#define VOBJ_CLASSES
#endif

#pragma dont_inline on

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline on

#pragma optimize_for_size on

#pragma optimize_for_size reset

extern void Task_Init(void *);

#pragma cplusplus on

#pragma cplusplus on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma cplusplus on

#pragma function_align 4

#pragma function_align reset

#pragma cplusplus reset

#pragma dont_inline reset
#pragma cplusplus on
#pragma push
#pragma use_lmw_stmw on

#pragma pop
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

/* Removes the sky. */
void *Sky_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        PieceMesh_Destroy((u8 *)arg0 + 0x40, -1);
        Task_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

extern void *lbl_1_data_1671E8[];
#pragma use_lmw_stmw on
/* Creates the sky for the weather and the hour. */
s32 Sky_Open(s32 arg0, void *arg1, void *arg2, s32 arg3, s32 arg4) {
    s32 result = Memory_New(0xAC);
    if (result != 0) {
        Task_Init((void *)result);
        *(u32 *)result = (u32)((u8 *)lbl_1_data_1671E8);
        PieceMesh_Init((void *)(result + 0x40));
        *(s32 *)(result + 0x58) = 0;
        *(s32 *)(result + 0x64) = 1;
        *(u8 *)(result + 0x69) = 1;
        *(u8 *)(result + 0x6A) = 1;
        *(s32 *)(result + 0x6C) = arg3;
        *(void **)(result + 0x3C) = arg1;
        *(void **)(result + 0x34) = Scene_GetCamera(arg1, 0);
        *(void **)(result + 0x38) = Scene_GetCamera(arg2, 0);
        *(s32 *)(result + 0x5C) = 0;
        *(s32 *)(result + 0x60) = 0;
    }
    if (result != 0) {
        Task_Start(result, arg0, arg4);
    }
    return result;
}
#pragma use_lmw_stmw reset

#pragma cplusplus on
extern "C" s32 Sky_BuildGradient(V700D2C *);
extern "C" s32 Sky_LoadModels(V700D2C *);
/* Starts, moves or closes the sky, as it is told. */
extern "C" s32 Sky_RunStep(V700D2C *arg0, s32 *arg1) {
    switch (arg1[1]) {
    case 1:
        if (Sky_BuildGradient(arg0) == 0) return 2;
        if (Sky_LoadModels(arg0) == 0) return 2;
        Sky_SetColours(arg0, 0);
        break;
    case 2:
        if (arg0->vf14() == 0) return 2;
        break;
    case 3:
        arg0->vf18();
        break;
    default:
        return 0;
    }
    return 1;
}
#pragma cplusplus reset
#pragma cplusplus on
#pragma dont_inline off
struct Colour_70E574 { f32 r, g, b, a; };
struct Point_70E574 { f32 x, y; };
struct Widget_70E574 { virtual void v08(); virtual void v0C(); virtual void show(s32); };
/* one corner as the graphics library takes it */
struct Vertex_70E574 {
    f32 x, y, z, w;
    f32 normal[4];
    Colour_70E574 colour;           /* 0x20 */
    f32 u, v;                       /* 0x30 */
};
typedef Vertex_70E574 AVertex_70E574 __attribute__((aligned(16)));
/* background made of two bands that fade between three colours */
struct Band_70E574 {
    u8 pad0[0x34];
    void *parent;                   /* 0x34 */
    void *textParent;               /* 0x38 */
    void *owner;                    /* 0x3C */
    u8 shape[0x18];                 /* 0x40 */
    Widget_70E574 *pane;            /* 0x58 */
    Widget_70E574 *labels[2];       /* 0x5C */
    s32 kind;                       /* 0x64 */
    u8 highView;                    /* 0x68: black sky for the high camera (Sky_SetHighView) */
    u8 shown;                       /* 0x69 */
    u8 labelShown;                  /* 0x6A */
    s32 group;                      /* 0x6C */
    f32 middle;                     /* 0x70 */
    f32 bottom;                     /* 0x74 */
    f32 top;                        /* 0x78 */
    Colour_70E574 colours[3];       /* 0x7C */
};
extern "C" {
void PieceMesh_SetPieceCount(void *, s32);
void *PieceMesh_GetPiece(void *, s32);
void MeshPiece_SetTexture(void *, s32);
void MeshPiece_AllocVertices(void *, s32, s32);
void MeshVertex_Init(void *);
void MeshPiece_AddVertex(void *, f32 *);
void MeshPiece_Build(void *);
void Screen_AttachNode(void *, void *);
void ModelNode_SetShader(void *, void *);
Widget_70E574 *NullTextures_Get(void);
void ModelNode_SetTextureSet(void *, void *);
void Node3D_SetIgnoreParent(void *, s32);
void Node3D_SetChanged(void *, s32);
Widget_70E574 *RenderState_Create(void);
void RenderState_SetDepthWrite(void *, s32);
void RenderState_SetDepthCompare(void *, s32);
void RenderState_SetLighting(void *, s32);
void Node_SetDrawPass(void *, s32);
void ModelNode_SetRenderState(void *, void *);
}
struct Points_70E574 { Point_70E574 p[8]; };
struct Indices_70E574 { s32 n[8]; };
__declspec(section ".rodata") static Points_70E574 corners_70E574 = { {
    { -320.0f, 0.0f }, { -320.0f, 0.0f }, { 320.0f, 0.0f }, { 320.0f, 0.0f },
    { -320.0f, 0.0f }, { -320.0f, 0.0f }, { 320.0f, 0.0f }, { 320.0f, 0.0f },
} };
__declspec(section ".rodata") static Indices_70E574 cornerColours_70E574 = { { 0, 1, 1, 0, 1, 2, 2, 1 } };
static inline void draw_70E574(Band_70E574 *self, void *strip) {
    Points_70E574 points = corners_70E574;
    points.p[0].y = self->top;
    points.p[1].y = self->middle;
    points.p[2].y = self->middle;
    points.p[3].y = self->top;
    points.p[4].y = self->middle;
    points.p[5].y = self->bottom;
    points.p[6].y = self->bottom;
    points.p[7].y = self->middle;
    Indices_70E574 colourOf = cornerColours_70E574;
    AVertex_70E574 v;
    MeshVertex_Init(&v);
    for (s32 i = 0; i < 8; i++) {
        v.x = points.p[i].x;
        v.y = points.p[i].y;
        v.z = 0.0f;
        v.colour.r = self->colours[colourOf.n[i]].r;
        v.colour.g = self->colours[colourOf.n[i]].g;
        v.colour.b = self->colours[colourOf.n[i]].b;
        v.colour.a = self->colours[colourOf.n[i]].a;
        MeshPiece_AddVertex(strip, &v.x);
    }
    MeshPiece_Build(strip);
}
/* builds the shape and the pane that shows it */
extern "C" s32 Sky_BuildGradient(V700D2C *arg0) {
    Band_70E574 *self = (Band_70E574 *)arg0;
    PieceMesh_SetPieceCount(self->shape, 1);
    void *strip = PieceMesh_GetPiece(self->shape, 0);
    MeshPiece_SetTexture(strip, -1);
    MeshPiece_AllocVertices(strip, 0, 8);
    self->middle = 0.0f;
    self->top = 240.0f;
    self->bottom = -240.0f;
    draw_70E574(self, strip);
    void *p = (void *)Memory_New(0x110);
    if (p != 0) {
        p = ((void *(*)(void *))ModelNode_Init)(p);
    }
    self->pane = (Widget_70E574 *)p;
    Screen_AttachNode(self->pane, self->parent);
    ModelNode_SetShader(self->pane, self->shape);
    Widget_70E574 *a = NullTextures_Get();
    ModelNode_SetTextureSet(self->pane, a);
    if (a != 0) {
        a->v08();
    }
    Widget_70E574 *b = RenderState_Create();
    Node3D_SetIgnoreParent(self->pane, 1);
    Node3D_SetChanged(self->pane, 0);
    RenderState_SetDepthWrite(b, 0);
    RenderState_SetDepthCompare(b, 3);
    RenderState_SetLighting(b, 0);
    Node_SetDrawPass(self->pane, 5);
    ModelNode_SetRenderState(self->pane, b);
    if (b != 0) {
        b->v08();
    }
    self->pane->show(1);
    return 1;
}
#pragma dont_inline reset
#pragma cplusplus reset
#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" {
void *FileData_LoadModel(s32, s32);
void ModelNode_SetModel(void *, void *);
void RenderState_SetBlend(void *, s32);
void RenderState_SetBlendMode(void *, s32);
}
struct Text_70E880 { s32 file; s32 id[2]; };
struct Texts_70E880 { Text_70E880 group[4]; };
__declspec(section ".rodata") static Texts_70E880 groupTexts_70E880 = { {
    { 0x5A6, { 0x40000020, 0x40005000 } }, { 0x5A5, { 0x40000020, 0x40004B20 } },
    { 0x5A4, { 0x40000020, 0x40004B20 } }, { 0x5A3, { 0x40000020, 0x400049E0 } },
} };
/* Loads the two models of the sky, for the weather and the hour. */
extern "C" s32 Sky_LoadModels(V700D2C *arg0) {
    s32 i;
    Band_70E574 *self = (Band_70E574 *)arg0;
    Texts_70E880 texts = groupTexts_70E880;
    for (i = 0; i < 2; i++) {
        void *p = (void *)Memory_New(0x110);
        if (p != 0) {
            p = ((void *(*)(void *))ModelNode_Init)(p);
        }
        self->labels[i] = (Widget_70E574 *)p;
        if (p == 0) {
            return 0;
        }
        Screen_AttachNode(p, self->textParent);
        Widget_70E574 *label = self->labels[i];
        ModelNode_SetModel(label, FileData_LoadModel(texts.group[self->group].file, texts.group[self->group].id[i]));
    }
    Widget_70E574 *b = RenderState_Create();
    RenderState_SetDepthWrite(b, 0);
    RenderState_SetDepthCompare(b, 1);
    RenderState_SetLighting(b, 1);
    RenderState_SetBlend(b, 1);
    RenderState_SetBlendMode(b, 0);
    for (s32 i = 0; i < 2; i++) {
        Widget_70E574 *label = self->labels[i];
        Node3D_SetIgnoreParent(label, 1);
        Node3D_SetChanged(label, 1);
        ModelNode_SetRenderState(label, b);
        label->show(1);
    }
    if (b != 0) {
        b->v08();
    }
    return 1;
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

extern void Sky_TiltGradient(void *, s32);
/* Moves the background of the sky with the camera. */
s32 Sky_Update(void *arg0) {
    u8 *p = (u8 *)arg0;
    if (*(s32 *)(p + 0x34) != 0 && *(s32 *)(p + 0x58) != 0 && *(u8 *)(p + 0x69) != 0) {
        Sky_TiltGradient(arg0, *(s32 *)(p + 0x38));
    }
    return 1;
}

#pragma cplusplus on
/* Frees the sky. */
extern "C" void Sky_Release(u8 *arg0) {
    s32 i;
    VDel70EA8C *p = *(VDel70EA8C **)(arg0 + 0x58);
    if (p != 0) {
        delete p;
        *(void **)(arg0 + 0x58) = 0;
    }
    for (i = 0; i < 2; i++) {
        VDel70EA8C *q = *(VDel70EA8C **)(arg0 + 0x5C);
        if (q != 0) {
            delete q;
            *(void **)(arg0 + 0x5C) = 0;
        }
        arg0 += 4;
    }
}
extern "C" {
s32 Match_IsHomeRunMode(void);
void Vec_Subtract(void *, void *, void *);
f32 *Vec_NormalizeSelf(void *);
f32 Vec_Dot2(void *, void *);
void MeshPiece_Reset(void *);
}
#pragma fp_contract off
#pragma dont_inline off
/* Sky_TiltGradient (still open) uses this helper too */
/* three colours of red, green and blue for each kind */
extern "C" u8 gSkyGradientColours[];
static void setColours_70EB34(Band_70E574 *self, s32 kind) {
    s32 i;
    self->kind = kind;
    for (i = 0; i < 3; i++) {
        self->colours[i].r = ((u8 (*)[9])gSkyGradientColours)[kind][i * 3] / 255.0f;
        self->colours[i].g = ((u8 (*)[9])gSkyGradientColours)[kind][i * 3 + 1] / 255.0f;
        self->colours[i].b = ((u8 (*)[9])gSkyGradientColours)[kind][i * 3 + 2] / 255.0f;
    }
}
#pragma dont_inline reset
#pragma fp_contract reset
#pragma dont_inline off
extern "C" u8 *gGameState;
struct Rgba_70EE2C { u8 r, g, b, a; };
extern "C" { extern Rgba_70EE2C gSkyModelColours[]; }
extern "C" void Node_SetColor(void *, void *);
typedef Colour_70E574 AColour_70EE2C __attribute__((aligned(16)));
static inline s32 isMode8_70EE2C(void) {
    s32 yes = 0;
    if (gGameState[0xD] == 8) {
        yes = 1;
    }
    return yes;
}
#pragma fp_contract off
#pragma dont_inline off
extern "C" u8 *gMatch;
extern "C" {
extern "C" s32 Match_IsHomeRunMode(void);
void Vec_Subtract(void *, void *, void *);
f32 *Vec_NormalizeSelf(void *);
f32 Vec_Dot2(void *, void *);
void MeshPiece_Reset(void *);
}
struct Vec4_70EB34 {
    f32 x, y, z, w;
    Vec4_70EB34() {}
    Vec4_70EB34(f32 ax, f32 ay, f32 az, f32 aw) { x = ax; y = ay; z = az; w = aw; }
    Vec4_70EB34(const Vec4_70EB34 &o) { x = o.x; y = o.y; z = o.z; w = o.w; }
    Vec4_70EB34 &operator=(const Vec4_70EB34 &o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
};
static inline bool Busy70EB34(void) { if (Match_IsHomeRunMode() == 0 && gMatch[0x3D4] == 0) { s32 st = *(s32 *)(gMatch + 8); if (st != 0 && st != 1) return 1; } return 0; }
typedef Vec4_70EB34 AVec4_70EB34 __attribute__((aligned(16)));
/* three colours of red, green and blue for each kind */
extern "C" u8 gSkyGradientColours[];
static void setColours_70EB34_r70EB34(Band_70E574 *self, s32 kind) {
    s32 i;
    self->kind = kind;
    for (i = 0; i < 3; i++) {
        self->colours[i].r = ((u8 (*)[9])gSkyGradientColours)[kind][i * 3] / 255.0f;
        self->colours[i].g = ((u8 (*)[9])gSkyGradientColours)[kind][i * 3 + 1] / 255.0f;
        self->colours[i].b = ((u8 (*)[9])gSkyGradientColours)[kind][i * 3 + 2] / 255.0f;
    }
}
/* moves the bands with the slope of the camera */
extern "C" void Sky_TiltGradient(void *arg0, s32 arg1) {
    Band_70E574 *self = (Band_70E574 *)arg0;
    u8 *camera = (u8 *)arg1;
    if (self->pane != 0 && camera != 0) {
        AVec4_70EB34 dir;
        AVec4_70EB34 d;
        Busy70EB34();
        Vec_Subtract(&d, camera + 0x60, camera + 0x40);
        dir = *(Vec4_70EB34 *)Vec_NormalizeSelf(&d);
        AVec4_70EB34 down(0.0f, -1.0f, 0.0f, 1.0f);
        self->middle = 120.0f + 480.0f * Vec_Dot2(&dir, &down);
        self->top = self->middle <= 0.0f ? 240.0f : 240.0f + self->middle;
        self->bottom = self->middle >= 0.0f ? -240.0f : self->middle - 240.0f;
        void *strip = PieceMesh_GetPiece(self->shape, 0);
        MeshPiece_Reset(strip);
        draw_70E574(self, strip);
    }
}
#pragma dont_inline reset
#pragma fp_contract reset

/* Gives the sky one of its 34 sets of colours, changing its models if needed. */
extern "C" void Sky_SetColours(void *arg0, s32 kind) {
    setColours_70EB34(((Band_70E574 *)arg0), kind);
    if (((Band_70E574 *)arg0)->pane != 0) {
        void *strip = PieceMesh_GetPiece(((Band_70E574 *)arg0)->shape, 0);
        MeshPiece_Reset(strip);
        Points_70E574 points = corners_70E574;
        AVertex_70E574 v;
        points.p[0].y = ((Band_70E574 *)arg0)->top;
        points.p[1].y = ((Band_70E574 *)arg0)->middle;
        points.p[2].y = ((Band_70E574 *)arg0)->middle;
        points.p[3].y = ((Band_70E574 *)arg0)->top;
        points.p[4].y = ((Band_70E574 *)arg0)->middle;
        points.p[5].y = ((Band_70E574 *)arg0)->bottom;
        points.p[6].y = ((Band_70E574 *)arg0)->bottom;
        points.p[7].y = ((Band_70E574 *)arg0)->middle;
        Indices_70E574 colourOf = cornerColours_70E574;
        MeshVertex_Init(&v);
        for (s32 i = 0; i < 8; i++) {
            v.x = points.p[i].x;
            v.y = points.p[i].y;
            v.z = 0.0f;
            v.colour.r = ((Band_70E574 *)arg0)->colours[colourOf.n[i]].r;
            v.colour.g = ((Band_70E574 *)arg0)->colours[colourOf.n[i]].g;
            v.colour.b = ((Band_70E574 *)arg0)->colours[colourOf.n[i]].b;
            v.colour.a = ((Band_70E574 *)arg0)->colours[colourOf.n[i]].a;
            MeshPiece_AddVertex(strip, &v.x);
        }
        MeshPiece_Build(strip);
    }
    if (isMode8_70EE2C()) {
        s32 i;
        s32 group;
        if (kind == 0 || (kind >= 3 && kind <= 12)) {
            group = 0;
        } else if (kind >= 13 && kind <= 19) {
            group = 3;
        } else if (kind == 1 || (kind >= 20 && kind <= 26)) {
            group = 1;
        } else {
            group = 2;
        }
        if (group != ((Band_70E574 *)arg0)->group) {
            for (i = 0; i < 2; i++) {
                VDel70EA8C *p = (VDel70EA8C *)((Band_70E574 *)arg0)->labels[i];
                if (p != 0) {
                    if (p != 0) {
                        delete p;
                        ((Band_70E574 *)arg0)->labels[i] = 0;
                    }
                }
            }
            ((Band_70E574 *)arg0)->group = group;
            Sky_LoadModels((V700D2C *)arg0);
        }
    }
    AColour_70EE2C colour;
    colour.r = gSkyModelColours[kind].r / 255.0f;
    colour.g = gSkyModelColours[kind].g / 255.0f;
    colour.b = gSkyModelColours[kind].b / 255.0f;
    colour.a = gSkyModelColours[kind].a / 255.0f;
    if (((Band_70E574 *)arg0)->group == 0 && kind > 12) {
        colour.a = 0.0f;
    }
    for (s32 i = 0; i < 2; i++) {
        if (((Band_70E574 *)arg0)->labels[i] != 0) {
            Node_SetColor(((Band_70E574 *)arg0)->labels[i], &colour);
            if (i == 1) {
                ((Band_70E574 *)arg0)->labels[i]->show(((Band_70E574 *)arg0)->labelShown);
            }
        }
    }
}
#pragma dont_inline reset

/* Shows or hides the whole sky. */
extern "C" void Sky_Show(void *arg0, u32 arg1) {
    if (*(u8 *)((char *)arg0 + 0x69) != arg1) {
        char *p = (char *)arg0;
        s32 i;
        for (i = 0; i < 2; i++) {
            (*(V70F2A0 **)(p + 0x5C))->vf10(arg1);
            p += 4;
        }
        if (arg1 != 0) {
            Task_Resume(arg0);
            Sky_SetColours(arg0, *(s32 *)((char *)arg0 + 0x64));
        } else if (*(s32 *)((char *)arg0 + 0x2C) == 0) {
            Task_Pause(arg0);
        }
        (*(V70F2A0 **)((char *)arg0 + 0x3C))->vf10(arg1);
        *(u8 *)((char *)arg0 + 0x69) = arg1;
    }
}

#pragma cplusplus on
extern "C" void Node_SetColor(void *, void *);
/* For the high camera of the play, turns the sky black; or brings it back. */
extern "C" void Sky_SetHighView(u8 *arg0, u32 arg1) {
    f32 off[4] __attribute__((aligned(16)));
    f32 on[4] __attribute__((aligned(16)));
    s32 i;
    if (arg0[0x68] != arg1) {
        if (arg1 != 0 && *(void **)(arg0 + 0x58) != 0) {
            off[0] = 0.0f;
            off[1] = 0.0f;
            off[2] = 0.0f;
            off[3] = 1.0f;
            Node_SetColor(*(void **)(arg0 + 0x58), off);
            for (i = 0; i < 2; i++) {
                (*(V70F2A0 **)(arg0 + i * 4 + 0x5C))->vf10(0);
            }
        } else {
            for (i = 0; i < 2; i++) {
                (*(V70F2A0 **)(arg0 + i * 4 + 0x5C))->vf10(1);
            }
            on[0] = 1.0f;
            on[1] = 1.0f;
            on[2] = 1.0f;
            on[3] = 1.0f;
            Node_SetColor(*(void **)(arg0 + 0x58), on);
            Sky_SetColours(arg0, *(s32 *)(arg0 + 0x64));
        }
        arg0[0x68] = arg1;
    }
}
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void Sky_SetColours(void *, s32);
/* Chooses the colours of the sky by weather, day or night, and inning. */
extern "C" void Sky_SetTimeOfDay(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    if (arg2 == 0) {
        switch (arg1) {
        case 0:
            if (arg3 <= 5) {
                Sky_SetColours(arg0, 0);
            } else {
                s32 v = arg3 - 3;
                if (v > 0x13) {
                    v = 0x13;
                }
                Sky_SetColours(arg0, v);
            }
            break;
        case 1:
            Sky_SetColours(arg0, 1);
            break;
        case 2:
            Sky_SetColours(arg0, 2);
            break;
        }
    } else {
        s32 idx = arg4 + (arg3 - 1) * 2;
        if (idx >= 7) {
            idx = 6;
        }
        Sky_SetColours(arg0, idx + arg1 * 7 + 13);
    }
}
#pragma cplusplus reset

/* Gives the colour with which the sky tints the scenery outside the stadium. */
void Sky_GetOutsideTint(u8 *arg0, f32 *arg1) {
    arg1[0] = gSkyOutsideTints[*(s32 *)(arg0 + 0x64) * 3] / 255.0f;
    arg1[1] = gSkyOutsideTints[*(s32 *)(arg0 + 0x64) * 3 + 1] / 255.0f;
    arg1[2] = gSkyOutsideTints[*(s32 *)(arg0 + 0x64) * 3 + 2] / 255.0f;
    arg1[3] = 1.0f;
}

#pragma cplusplus on
struct F5E8Obj {
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C(s32 on);
    virtual void vf10();
};
extern "C" void Sky_SetAtBatView(void *, s32);
/* Hides one of the two models of the sky during the at-bat, where it is not seen. */
void Sky_SetAtBatView(void *arg0, s32 arg1) {
    void *p;
    s32 on = 1;
    if (arg1 != 0) {
        on = 0;
    }
    *((u8 *)arg0 + 0x6A) = on;
    p = *(void **)((u8 *)arg0 + 0x5C);
    if (p != 0 && ((*((u8 *)p + 0x24) >> 6) & 1)) {
        F5E8Obj *q = *(F5E8Obj **)((u8 *)arg0 + 0x60);
        if (q != 0) {
            q->vf0C(on);
        }
    }
}
#pragma cplusplus reset

extern void Task_QueryType(void);
u8 gSkyGradientColours[312] = {
    47, 47, 70, 94, 142, 199, 208, 255, 235, 54, 66, 66, 90, 90, 90, 161, 161, 141, 194, 196, 200, 201, 204, 204,
    211, 211, 208, 47, 47, 70, 94, 142, 199, 208, 255, 235, 50, 54, 77, 105, 142, 188, 212, 238, 209, 54, 62, 84,
    117, 142, 177, 218, 220, 182, 57, 69, 92, 128, 141, 166, 221, 202, 156, 60, 77, 99, 140, 141, 155, 226, 185,
    130, 63, 84, 107, 151, 141, 144, 230, 168, 104, 67, 92, 114, 163, 140, 133, 235, 151, 78, 90, 119, 142, 174,
    140, 122, 240, 134, 52, 93, 127, 149, 186, 140, 111, 245, 117, 26, 97, 136, 155, 200, 140, 100, 250, 100, 0, 73,
    112, 131, 200, 140, 100, 250, 100, 0, 59, 88, 107, 149, 115, 91, 248, 137, 47, 45, 64, 83, 97, 90, 82, 246, 174,
    94, 20, 39, 58, 46, 64, 74, 245, 212, 143, 10, 20, 29, 39, 50, 58, 165, 134, 97, 0, 10, 14, 36, 43, 50, 96, 95,
    74, 0, 0, 0, 32, 37, 42, 57, 57, 52, 20, 32, 32, 88, 88, 88, 161, 161, 141, 17, 27, 27, 77, 77, 79, 142, 142,
    125, 13, 21, 21, 66, 67, 69, 123, 123, 108, 10, 16, 16, 55, 57, 59, 104, 104, 91, 7, 11, 11, 44, 47, 50, 85, 85,
    75, 3, 5, 5, 33, 37, 41, 66, 66, 58, 0, 0, 0, 22, 27, 32, 47, 47, 42, 20, 32, 32, 88, 88, 88, 161, 161, 141, 17,
    27, 27, 77, 77, 79, 142, 142, 125, 13, 21, 21, 66, 67, 69, 123, 123, 108, 10, 16, 16, 55, 57, 59, 104, 104, 91,
    7, 11, 11, 44, 47, 50, 85, 85, 75, 3, 5, 5, 33, 37, 41, 66, 66, 58, 0, 0, 0, 22, 27, 32, 47, 47, 42, 0, 0, 0, 0,
    0, 0
};
#pragma cplusplus on
/* the colours of the sky, by kind */
Rgba_70EE2C gSkyModelColours[34] = {
    { 255, 255, 255, 255 }, { 58, 66, 68, 50 }, { 120, 127, 134, 60 }, { 255, 255, 255, 255 },
    { 255, 238, 227, 229 }, { 255, 221, 199, 202 }, { 255, 204, 171, 176 }, { 255, 187, 142, 149 },
    { 255, 171, 113, 123 }, { 255, 154, 84, 96 }, { 255, 134, 56, 69 }, { 255, 117, 28, 41 },
    { 250, 100, 0, 15 }, { 255, 255, 255, 0 }, { 255, 255, 255, 42 }, { 255, 255, 255, 85 },
    { 255, 255, 255, 127 }, { 255, 255, 255, 169 }, { 255, 255, 255, 213 }, { 255, 255, 255, 255 },
    { 58, 66, 68, 50 }, { 58, 66, 68, 50 }, { 58, 66, 68, 50 }, { 58, 66, 68, 50 },
    { 245, 253, 255, 20 }, { 245, 253, 255, 20 }, { 245, 253, 255, 20 }, { 58, 66, 68, 50 },
    { 58, 66, 68, 50 }, { 58, 66, 68, 50 }, { 58, 66, 68, 50 }, { 245, 253, 255, 20 },
    { 245, 253, 255, 20 }, { 245, 253, 255, 20 }
};
#pragma cplusplus reset
u8 gSkyOutsideTints[104] = {
    255, 255, 255, 204, 204, 204, 242, 242, 242, 255, 255, 255, 242, 242, 242, 242, 229, 229, 242, 229, 216, 229,
    216, 211, 229, 216, 204, 229, 209, 196, 229, 201, 188, 229, 196, 183, 229, 191, 178, 204, 191, 178, 185, 171,
    168, 165, 153, 153, 158, 133, 133, 150, 130, 130, 140, 127, 127, 89, 89, 89, 178, 178, 178, 168, 168, 168, 153,
    153, 153, 133, 133, 133, 114, 114, 114, 94, 94, 94, 76, 76, 76, 204, 204, 204, 184, 184, 184, 168, 168, 168,
    148, 148, 148, 127, 127, 127, 107, 107, 107, 84, 84, 84, 0, 0
};
void *lbl_1_data_1671E8[8] = {
    0, 0, (void *)Sky_Destroy, (void *)Task_QueryType, (void *)Sky_RunStep, (void *)Sky_Update, (void *)Sky_Release, 0
};
