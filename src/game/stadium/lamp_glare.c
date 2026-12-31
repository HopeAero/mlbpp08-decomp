/* Functions from 0x006F5510 to 0x007149EC of ovl_main, found by decomp-toolkit. */
#include "common.h"

#pragma cplusplus on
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
extern void Stadium_GetViewPlane(f32 *, void *, s32);

extern void Screen_DetachNode(void *);
extern s32 Memory_New(s32);
#pragma cplusplus on
struct FieldVec {
    f32 x, y, z, w;
    FieldVec(f32 x_, f32 y_, f32 z_, f32 w_) { x = x_; y = y_; z = z_; w = w_; }
    FieldVec(const FieldVec &v) { x = v.x; y = v.y; z = v.z; w = v.w; }
} __attribute__((aligned(16)));
#pragma cplusplus reset
extern void *LensFlare_Destroy(void *, s32);
extern s32 LensFlare_Open(s32, s32);
extern void LensFlare_Show(u8 *, s32);
extern void LensFlare_Place(void *, void *);
static inline void Q6FBA00_set(f32 *p, f32 a, f32 b) {
    p[0] = a;
    p[1] = a;
    p[2] = a;
    p[3] = b;
}
extern s32 Task_Start(s32, s32, s32);
extern void Memory_Delete(void *);
extern void ModelNode_Destroy(void *, s32);
void PieceMesh_Destroy(void *, s32);
void Task_Destroy(void *, s32);
extern void fn_1_755788(void *, s32);
#pragma cplusplus on
struct Glare_700A5C;
extern "C" Glare_700A5C *LampGlare_Create(Glare_700A5C *, s32, s32, s32, s32);
#pragma cplusplus reset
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
extern void *FileData_GetAddress(s32, s32);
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

extern void UpdateTask_Destroy(void *, int);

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

#pragma cplusplus on
#pragma ppc_iro_level 1

#pragma ppc_iro_level reset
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
#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)
#pragma function_align 4
#pragma opt_common_subs off
struct Vec_700A5C {
    f32 x, y, z, w;
    Vec_700A5C() { x = y = z = 0.0f; w = 1.0f; }
    Vec_700A5C(f32 ax, f32 ay, f32 az) { x = ax; y = ay; z = az; w = 1.0f; }
    Vec_700A5C(const Vec_700A5C &o) { x = o.x; y = o.y; z = o.z; w = o.w; }
    Vec_700A5C &operator=(const Vec_700A5C &o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
} __attribute__((aligned(16)));
#pragma cplusplus reset
typedef struct Words_700A5C { s32 m[12]; } Words_700A5C;
static inline void copyWords_700A5C(Words_700A5C *to, const Words_700A5C *from) { *to = *from; }
#pragma cplusplus on
struct Mtx_700A5C {
    s32 m[12];
    Mtx_700A5C() {}
    Mtx_700A5C(const Mtx_700A5C &o) { copyWords_700A5C((Words_700A5C *)this, (const Words_700A5C *)&o); }
    Mtx_700A5C &operator=(const Mtx_700A5C &o) {
        copyWords_700A5C((Words_700A5C *)this, (const Words_700A5C *)&o);
        return *this;
    }
};
struct PlaceBase_700A5C { f32 x, y, z, w; };
typedef PlaceBase_700A5C Place_700A5C __attribute__((aligned(16)));
/* one lamp: where it is and how its square is turned */
struct Lamp_700A5C {
    f32 pos[3];
    f32 turn[3];
};
/* the lamps of one tower and the box that holds them */
struct Tower_700A5C {
    s32 lamps;                         /* a file name until the lamps are loaded */
    s32 count;
    f32 high[3];
    f32 low[3];
};
struct Corner_700A5C {
    Place_700A5C pos;
    u8 pad10[0x20];
    f32 u, v;                          /* 0x30 */
    u8 pad38[8];
};
class Shared_700A5C {
public:
    virtual void release();
};
class Model_700A5C {
public:
    virtual void v08(); virtual void v0C();
    virtual void show(s32 on);
    u8 pad4[0x10C];
};
struct Screen_700A5C { u8 pad0[0x1ECC]; s32 width, height; };
/* the glare of the stadium lamps: a square for every lamp in sight */
struct Glare_700A5C {
    void *vtbl;
    u8 pad4[0x30];
    s32 scene;                         /* 0x34 */
    s32 ringScene;                     /* 0x38 */
    u8 *camera;                        /* 0x3C */
    u8 frustum[0x1E0];                 /* 0x40 */
    s32 file;                          /* 0x220 */
    u8 shown;                          /* 0x224 */
    f32 projection[7];                 /* 0x228 */
    f32 viewport[6];                   /* 0x244 */
    u8 *view;                          /* 0x25C */
    s32 width, height;                 /* 0x260 */
    s32 halfWidth, halfHeight;         /* 0x268 */
    s32 widthSquare;                   /* 0x270 */
    s32 cornerSquare;                  /* 0x274: from the centre of the screen to a corner */
    f32 nearest;                       /* 0x278 */
    u8 geometry[0x24];                 /* 0x27C */
    Model_700A5C model;                /* 0x2A0 */
    Corner_700A5C corners[4];          /* 0x3B0 */
    Shared_700A5C *material;           /* 0x4B0 */
    s32 images[4];                     /* 0x4B4 */
    s32 palettes[4];                   /* 0x4C4 */
    s32 lampCount;                     /* 0x4D4 */
    Tower_700A5C *towers;              /* 0x4D8 */
    Place_700A5C places[4];            /* 0x4E0 */
    f32 size;                          /* 0x520 */
    s32 ring;                          /* 0x524 */
};
extern "C" {
void Task_Init(void *);
void *fn_1_7556B4(void *);
void *FileData_GetAddress(s32, s32);
extern void *lbl_1_data_165CF8[];
void *Engine_GetGraphics(void);
void PieceMesh_Init(void *);
void ModelNode_Init(void *);
}
static inline s32 screenWidth_700A5C() { return ((Screen_700A5C *)Engine_GetGraphics())->width; }
static inline s32 screenHeight_700A5C() { return ((Screen_700A5C *)Engine_GetGraphics())->height; }
/* Sets up the glare of the floodlights, from the lists of lamps of the stadium. */
extern "C" Glare_700A5C *LampGlare_Create(Glare_700A5C *self, s32 file, s32 scene, s32 towers, s32 ringScene) {
    Task_Init(self);
    self->vtbl = ((u8 *)lbl_1_data_165CF8);
    self->scene = scene;
    self->ringScene = ringScene;
    self->camera = 0;
    fn_1_7556B4(self->frustum);
    self->file = file;
    self->shown = 0;
    self->width = screenWidth_700A5C();
    self->height = screenHeight_700A5C();
    self->halfWidth = screenWidth_700A5C() / 2;
    self->halfHeight = screenHeight_700A5C() / 2;
    self->widthSquare = self->width * self->width;
    self->cornerSquare = screenWidth_700A5C() / 2 * (screenWidth_700A5C() / 2) + screenHeight_700A5C() / 2 * (screenHeight_700A5C() / 2);
    PieceMesh_Init(self->geometry);
    ModelNode_Init(&self->model);
    self->lampCount = 0;
    Place_700A5C *place = self->places;
    do {
        place->x = place->y = place->z = 0.0f;
        place->w = 1.0f;
        place++;
    } while (place < self->places + 4);
    self->size = 57.5f;
    self->ring = 0;
    self->towers = (Tower_700A5C *)FileData_GetAddress(file, towers);
    for (s32 i = 0; i < 7; i++) self->projection[i] = 0.0f;
    for (s32 i = 0; i < 6; i++) self->viewport[i] = 0.0f;
    self->view = 0;
    return self;
}
#pragma opt_common_subs reset
#pragma function_align reset
#pragma dont_inline reset
#pragma cplusplus reset

/* Removes the glare of the floodlights. */
extern "C" void *LampGlare_Destroy(u8 *arg0, s32 arg1) {
    if (arg0 != 0) {
        ModelNode_Destroy(arg0 + 0x2A0, -1);
        PieceMesh_Destroy(arg0 + 0x27C, -1);
        fn_1_755788(arg0 + 0x40, -1);
        Task_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma cplusplus reset
#pragma optimize_for_size on
#pragma use_lmw_stmw on
/* Creates the glare of the floodlights. */
s32 LampGlare_Open(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 p = Memory_New(0x530);
    if (p != 0) {
        p = (s32)LampGlare_Create((struct Glare_700A5C *)p, arg1, arg2, arg3, arg4);
    }
    if (p != 0) {
        Task_Start(p, arg0, arg5);
    }
    return p;
}
#pragma use_lmw_stmw reset
#pragma optimize_for_size reset
#pragma cplusplus on
/* Starts, draws or closes the glare of the floodlights, as it is told. */
extern "C" s32 LampGlare_RunStep(V700D2C *arg0, s32 *arg1) {
    switch (arg1[1]) {
    case 1:
        if (arg0->vf14() == 0) return 2;
        break;
    case 2:
        if (arg0->vf18() == 0) return 2;
        break;
    case 3:
        arg0->vf1C();
        break;
    default:
        return 0;
    }
    return 1;
}
#pragma cplusplus on
#pragma ppc_iro_level 0
#pragma dont_inline off
#pragma inline_depth(8)
#pragma function_align 4
extern "C" {
s32 Match_IsLifeMode(void);
void Screen_AttachNode(void *, void *);
s32 FileData_LoadTexture(s32, s32);
s32 FileData_LoadPalette(s32, s32);
Shared_700A5C *TextureTable_Create(s32);
void TextureTable_SetTextures(void *, void *);
void TextureTable_SetPalettes(void *, void *);
void PieceMesh_SetPieceCount(void *, s32);
void Node3D_SetPosition(void *, const Vec_700A5C &);
void ModelNode_SetShader(void *, void *);
Shared_700A5C *RenderState_Create(void);
void RenderState_SetDepthWrite(void *, s32);
void RenderState_SetDepthCompare(void *, s32);
void RenderState_SetDepthTest(void *, s32);
void RenderState_SetLighting(void *, s32);
void RenderState_SetBlend(void *, s32);
void RenderState_SetBlendMode(void *, s32);
void RenderState_SetCulling(void *, s32);
void ModelNode_SetRenderState(void *, void *);
void Node_SetDrawPass(void *, s32);
void *PieceMesh_GetPiece(void *, s32);
void MeshPiece_SetTexture(void *, s32);
void MeshPiece_AllocVertices(void *, s32, s32);
void MeshVertex_Init(void *);
void Node_SetAlpha(void *, f32);
void *memset(void *, int, u32);
}
/* loads the lamps and the picture of the glare and prepares the squares */
extern "C" s32 LampGlare_Build(Glare_700A5C *self) {
    s32 i;
    for (i = 0; self->towers[i].lamps != 0; i++) {
        self->towers[i].lamps = (s32)FileData_GetAddress(self->file, self->towers[i].lamps);
        self->lampCount += self->towers[i].count;
    }
    if (self->lampCount > 100) {
        self->lampCount = 100;
        if (Match_IsLifeMode()) self->lampCount += 20;
    }
    f32 size = self->size;
    *(Vec_700A5C *)&self->places[0] = Vec_700A5C(-size, size, 0.0f);
    *(Vec_700A5C *)&self->places[1] = Vec_700A5C(-size, -size, 0.0f);
    *(Vec_700A5C *)&self->places[2] = Vec_700A5C(size, -size, 0.0f);
    *(Vec_700A5C *)&self->places[3] = Vec_700A5C(size, size, 0.0f);
    memset(self->images, 0, sizeof(self->images));
    memset(self->palettes, 0, sizeof(self->palettes));
    self->images[0] = FileData_LoadTexture(0x12, 0x4000B4E0);
    self->palettes[0] = FileData_LoadPalette(0x12, 0x4000B504);
    self->material = TextureTable_Create(1);
    TextureTable_SetTextures(self->material, self->images);
    TextureTable_SetPalettes(self->material, self->palettes);
    PieceMesh_SetPieceCount(self->geometry, 1);
    Screen_AttachNode(&self->model, (void *)self->scene);
    Node3D_SetPosition(&self->model, Vec_700A5C(0.0f, 0.0f, 0.0f));
    ModelNode_SetShader(&self->model, self->geometry);
    Shared_700A5C *mode = RenderState_Create();
    RenderState_SetDepthWrite(mode, 0);
    RenderState_SetDepthCompare(mode, 3);
    RenderState_SetDepthTest(mode, 0);
    RenderState_SetLighting(mode, 0);
    RenderState_SetBlend(mode, 1);
    RenderState_SetBlendMode(mode, 1);
    RenderState_SetCulling(mode, 0);
    ModelNode_SetRenderState(&self->model, mode);
    Node_SetDrawPass(&self->model, 5);
    if (mode) mode->release();
    ((void (*)(void *, void *))ModelNode_SetTextureSet)(&self->model, self->material);
    if (self->material) {
        self->material->release();
        self->material = 0;
    }
    void *mesh = PieceMesh_GetPiece(self->geometry, 0);
    MeshPiece_SetTexture(mesh, 0);
    MeshPiece_AllocVertices(mesh, 0, (self->lampCount + 2) * 4);
    f32 corners[4][2] = { { 0.0f, 1.0f }, { 0.0f, 0.0f }, { 1.0f, 0.0f }, { 1.0f, 1.0f } };
    for (i = 0; i < 4; i++) {
        MeshVertex_Init(&self->corners[i]);
        self->corners[i].u = corners[i][0];
        self->corners[i].v = corners[i][1];
    }
    Node_SetAlpha(&self->model, 1.0f);
    self->model.show(1);
    self->ring = LensFlare_Open(self->ringScene, self->file);
    return 1;
}
#pragma dont_inline reset
#pragma function_align reset
#pragma ppc_iro_level reset
#pragma cplusplus reset
#pragma cplusplus on
#pragma opt_common_subs off
#pragma dont_inline off
#pragma inline_depth(8)
#pragma function_align 4
#pragma fp_contract off
extern "C" {
void MeshPiece_Reset(void *);
void MeshPiece_Build(void *);
void Camera_GetProjection(void *, f32 *);
void Camera_GetViewport(void *, f32 *);
void fn_1_7557C8(void *, u8);
s32 fn_1_755CA0(void *, const Vec_700A5C *, f32);
s32 PlayCamera_IsHighView(void *);
void *Ballpark_GetStadium(void);
f32 *Camera_GetEye(void *);
void *Plane_MakeFromPoints(void *, const Vec_700A5C *, const Vec_700A5C *, const Vec_700A5C *);
void Gfx_Project(f32, f32, f32, void *, f32 *, f32 *, f32 *, f32 *, f32 *);
void Mtx_SetIdentity(Mtx_700A5C *);
void Mtx_RotateZYXVec(Mtx_700A5C *, const Vec_700A5C &);
void Mtx_ScaleColumnsXYZ(Mtx_700A5C *, f32, f32, f32);
void Mtx_RotateZ(Mtx_700A5C *, f32);
f32 Angle_Wrap(f32);
Mtx_700A5C Mtx_Concat3(const Mtx_700A5C &, const Mtx_700A5C &);
void MeshPiece_AddVertex(void *, void *);
f32 Vec_GetLength(const Vec_700A5C &);
}
extern "C" {
Vec_700A5C Vec4_SetFromVec3(const f32 *, f32);
Vec_700A5C Vec_Add(const Vec_700A5C &, const Vec_700A5C &);
Vec_700A5C Vec_Divide(const Vec_700A5C &, f32);
Vec_700A5C Vec_Subtract(const Vec_700A5C &, const Vec_700A5C &);
Vec_700A5C Mtx_MultVec4(const Mtx_700A5C &, const Place_700A5C &);
}
inline f64 abs_701178(f64 x) { return __fabs(x); }
inline f32 side_701178(const Vec_700A5C &p, const Vec_700A5C &plane) {
    return plane.w + (p.x * plane.x + p.y * plane.y + p.z * plane.z);
}
/* the corners of a glare and how it is turned */
struct Square_701178 {
    Vec_700A5C corners[4];
    Mtx_700A5C turn;
    Square_701178(const Mtx_700A5C &m) : turn(m) {}
};
struct Raw_701178 {
    f32 x, y, z, w;
    Raw_701178() {}
} __attribute__((aligned(16)));
static inline void drawGlare_701178(Glare_700A5C *self, void *mesh, const Mtx_700A5C &shape, Mtx_700A5C &product, Vec_700A5C *corners, Mtx_700A5C &turn, const Vec_700A5C &screen, const f32 *lamp) {
    u32 n;
            Vec_700A5C place = Vec4_SetFromVec3(lamp, 1.0f);
            f32 angle = -1.5707964f * ((screen.x + self->halfWidth) * (screen.x + self->halfWidth) / self->widthSquare);
            angle = Angle_Wrap(angle);
            Mtx_SetIdentity(&turn);
            Mtx_RotateZ(&turn, angle);
            ((void (*)(Mtx_700A5C *, const Mtx_700A5C &, const Mtx_700A5C &))Mtx_Concat3)(&product, shape, turn);
            turn = product;
            for (n = 0; n < 4; n++) {
                *(Vec_700A5C *)&corners[n] = Mtx_MultVec4(turn, self->places[n]);
                *(Vec_700A5C *)&corners[n] = Vec_Add(*(Vec_700A5C *)&corners[n], place);
                self->corners[n].pos.x = corners[n].x;
                self->corners[n].pos.y = corners[n].y;
                self->corners[n].pos.z = corners[n].z;
                MeshPiece_AddVertex(mesh, &self->corners[n]);
            }
}
/* draws a glare on every lamp that can be seen and a ring around the one nearest to the centre */
extern "C" s32 LampGlare_Update(Glare_700A5C *self) {
    u32 n;
    void *mesh;
    Tower_700A5C *tower;
    s32 found;
    Lamp_700A5C *lamp;
    s32 limitX, limitY;
    s32 drawn;
    u8 *stadium;
    s32 k;
    if (self->shown == 0) return 1;
    mesh = PieceMesh_GetPiece(self->geometry, 0);
    MeshPiece_Reset(mesh);
    Camera_GetProjection(self->camera, self->projection);
    Camera_GetViewport(self->camera, self->viewport);
    self->view = self->camera + 0x154;
    fn_1_7557C8(self->frustum, 0);
    f32 nearest = self->cornerSquare;
    found = 0;
    drawn = 0;
    tower = self->towers;
    Vec_700A5C best;
    Vec_700A5C screen(0.0f, 0.0f, 0.0f);
    Vec_700A5C high;
    Vec_700A5C low;
    limitX = self->halfWidth + 10;
    limitY = self->halfHeight + 10;
    Vec_700A5C pos;
    stadium = (u8 *)((void *(*)(void))(u32)Ballpark_GetStadium)();
    Vec_700A5C front = ((Vec_700A5C (*)(void *, s32))Stadium_GetViewPlane)(stadium, 0);
    Vec_700A5C plane;
    if (Camera_GetEye(self->camera)[0] > 0.0f) {
        Plane_MakeFromPoints(&plane, &Vec_700A5C(0.0f, 10.0f, 20.0f), &Vec_700A5C(0.0f, 0.0f, 20.0f), &Vec_700A5C(199.13625f, 0.0f, -199.13625f));
    } else {
        Plane_MakeFromPoints(&plane, &Vec_700A5C(0.0f, 0.0f, 20.0f), &Vec_700A5C(0.0f, 10.0f, 20.0f), &Vec_700A5C(-199.13625f, 0.0f, -199.13625f));
    }
    for (s32 i = 0; self->towers[i].lamps != 0; i++, tower++) {
        lamp = (Lamp_700A5C *)tower->lamps;
        high = Vec4_SetFromVec3(tower->high, 1.0f);
        low = Vec4_SetFromVec3(tower->low, 1.0f);
        Vec_700A5C centre = Vec_Divide(Vec_Add(low, high), 2.0f);
        Vec_700A5C half = Vec_Subtract(low, centre);
        f32 radius = Vec_GetLength(half);
        if (PlayCamera_IsHighView(stadium + 0x40) && side_701178(high, plane) > 0.0f && side_701178(low, plane) > 0.0f) continue;
        if (!fn_1_755CA0(self->frustum, &centre, radius)) continue;
        for (k = 0; k < tower->count; k++, lamp++) {
            if (drawn > self->lampCount - 3) break;
            pos = Vec4_SetFromVec3(lamp->pos, 1.0f);
            f32 side = side_701178(pos, front);
            if (side <= 0.0f) continue;
            if (side <= 0.0f) continue;
            Gfx_Project(pos.x, pos.y, pos.z, self->view, self->projection, self->viewport, &screen.x, &screen.y, &screen.z);
            if (screen.z > 1.0f) screen.z = -1.0f;
            screen.x -= 332.0f;
            screen.y -= 228.0f;
            if (screen.z < 0.0f) continue;
            if (screen.x > limitX) continue;
            if (screen.x < -limitX) continue;
            if (screen.y > limitY) continue;
            if (screen.y < -limitY) continue;
            f32 distance = screen.x * screen.x + screen.y * screen.y;
            f32 scale = 1.0f - 0.5f * (distance / self->cornerSquare);
            if (scale < 0.1f) {
                scale = 0.1f;
            } else if (scale > 1.0f) {
                scale = 1.0f;
            }
            Mtx_700A5C shape;
            Mtx_SetIdentity(&shape);
            Mtx_RotateZYXVec(&shape, *((Vec_700A5C *(*)(Raw_701178 *, const f32 *, f32))Vec4_SetFromVec3)(&Raw_701178(), lamp->turn, 1.0f));
            Mtx_ScaleColumnsXYZ(&shape, scale, scale, scale);
            Mtx_700A5C product;
            Mtx_700A5C turn;
            Vec_700A5C corners[4];
            turn = shape;
            drawGlare_701178(self, mesh, shape, product, corners, turn, screen, lamp->pos);
            if (nearest > distance) {
                nearest = self->nearest;
                found = 1;
                best = screen;
            }
            drawn++;
        }
    }
    if (drawn == 0) {
        self->model.show(0);
    } else {
        MeshPiece_Build(mesh);
        self->model.show(1);
    }
    if (found) {
        if ((f32)abs_701178(best.x) < 10.0f) best.x = 0.0f;
        if ((f32)abs_701178(best.y) < 10.0f) best.y = 0.0f;
        LensFlare_Place((void *)self->ring, &best);
    } else {
        LensFlare_Show((u8 *)self->ring, 0);
    }
    return 1;
}
#pragma fp_contract reset
#pragma function_align reset
#pragma dont_inline reset
#pragma cplusplus reset

extern "C" void *LensFlare_Destroy(void *arg0, s32 arg1);
/* Frees the glare of the floodlights and its rings. */
extern "C" void LampGlare_Release(u8 *arg0) {
    if (*(void **)(arg0 + 0x524) != 0) {
        LensFlare_Destroy(*(void **)(arg0 + 0x524), 1);
        *(void **)(arg0 + 0x524) = 0;
    }
    Screen_DetachNode(arg0 + 0x2A0);
}

extern "C" void LensFlare_Show(u8 *arg0, s32 arg1);
/* Turns on or off the glare of the floodlights. */
extern "C" void LampGlare_Show(void *arg0, s32 arg1) {
    u8 *p = (u8 *)arg0;
    p[0x224] = arg1;
    if (*(u8 **)(p + 0x524) != 0) {
        LensFlare_Show(*(u8 **)(p + 0x524), arg1);
    }
    if (arg1 != 0) {
        if (!((p[0x2C4] >> 6) & 1)) {
            ((VObj10 *)(p + 0x2A0))->vf10(1);
        }
    } else {
        if ((p[0x2C4] >> 6) & 1) {
            ((VObj10 *)(p + 0x2A0))->vf10(0);
        }
    }
}
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset
/* Removes the holder of the stadium. */
s32 Ballpark_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        UpdateTask_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

extern void Task_QueryType(void);
void *lbl_1_data_165CF8[8] = {
    0, 0, (void *)LampGlare_Destroy, (void *)Task_QueryType, (void *)LampGlare_RunStep, (void *)LampGlare_Build,
    (void *)LampGlare_Update, (void *)LampGlare_Release
};
