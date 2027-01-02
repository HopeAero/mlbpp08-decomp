/* Camera. Code from 0x7556B4 to 0x755F3C of ovl_main. */
#include "common.h"
#include "game/types.h"
#include "game/match/types.h"
#include "engine/memory.h"
#include "FCE6CWidget.h"
#include "game/match/celebration_cast.h"
#include "game/match/recorded_camera.h"
#include "engine/math/mtx.h"
#include "engine/model/model_node.h"
#include "engine/system/scene.h"
#include "engine/math/math.h"
#include "game/stadium/collision_geometry.h"
#include "game/stadium/ballpark.h"
#include "game/match/at_bat/at_bat_state.h"
#include "game/match/celebration_data.h"
#include "engine/gfx/types.h"
typedef struct V4_7556B4 { f32 x, y, z, w; } V4_7556B4;

#pragma cplusplus on
typedef void (SeqOwner41D334::*SeqFn41D334)();
#pragma cplusplus reset
static inline int Ready7537B4(u8 *p) {
    s32 a = RecordedCamera_Advance(((Celebration *)p)->obj1A30);
    s32 b = CelebrationCast_Update(((Celebration *)p)->obj1AB0);
    return a && b;
}

#pragma cplusplus on
static inline int Call77499C(void *p) { return ((V77499C *)p)->v1C(); }
static inline void CallWidget_v44(void *p, void *arg) { ((Unk25DB90Sub *)p)->vf44(arg); }
static inline void Call17B4B0_v08(void *p) { ((V17B4B0 *)p)->v08(); }
static inline void Call17B4B0_v10(void *p, int a) { ((V17B4B0 *)p)->v10(a); }
extern "C" void ModelNode_SetModel(void *, void *);
static inline void Load7535E4(void *obj, s32 a, s32 b) { ModelNode_SetModel(obj, FileData_LoadModel(a, b)); }
static inline s32 CallPad74B81C_v18(void *p, s32 button) { return ((VPad74B81C *)p)->v18(button); }
static inline void Call17B4B4_v50(void *p, int a) { ((V17B4B4 *)p)->v50(a); }
#pragma cplusplus reset
extern void *gAtBat[];

static inline void Copy_774C8C(V3_774C8C *dst, V3_774C8C *src) { *dst = *src; }

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset
#pragma dont_inline on

#pragma dont_inline reset

#pragma inline_depth(reset)

#pragma dont_inline on

#pragma dont_inline reset

static inline u8 Get3756D(void) { return ((AtBatState *)gAtBat[0])->timer; }

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma optimize_for_size off

#pragma optimize_for_size reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma inline_depth(0)

#pragma inline_depth(smart)

#pragma opt_strength_reduction off

#pragma opt_strength_reduction reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma function_align 4

#pragma function_align reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
struct PtmfHolder714A14;
typedef void (PtmfHolder714A14::*PtmfFn714A14)(void);
struct PtmfHolder714A14 {
    u8 pad[0x23EF0];
    PtmfFn714A14 fn;
};

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma inline_depth(0)

#pragma inline_depth(0)

#pragma inline_depth(reset)

#pragma push
#pragma dont_inline off
#pragma auto_inline off
#pragma inline_depth(smart)

#pragma pop
// x
#pragma cplusplus on
#pragma push
#pragma ppc_iro_level 0
#pragma dont_inline off
#pragma inline_depth(8)
struct Vec7531F4 {
    f32 x, y, z, w;
    void Set(f32 a, f32 b, f32 c, f32 d) { z = c; y = b; x = a; w = d; }
} __attribute__((aligned(16)));
extern "C" {
void RecordedCamera_Apply(void *, void *);
extern void *gStadium;
}
static inline void Notify7531F4(Self7531F4 *self) {
    RecordedCamera_Apply(self->f1A30, Scene_GetCamera(self->f54, 0));
    void *p = gStadium;
    if (p != 0) {
        CameraDirector_UseCamera(p, (void *)Scene_GetCamera(self->f54, 0));
    }
}

#pragma pop
#pragma cplusplus reset

#pragma push
#pragma inline_depth(smart)

#pragma pop

#pragma cplusplus on

extern "C" {
 void ModelNode_SetModel(void *, void *);
}
#pragma inline_depth(8)
static inline void set7541D4(D7541D4 *d, void *a, void *x) { d->magic = 0x4D415443; d->size = 0x10; d->data = a; d->x = x; }

#pragma inline_depth(smart)

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma opt_unroll_loops off

void *fn_1_7556B4(u8 *arg0) {
    V4_7556B4 *a;
    V4_7556B4 *b;
    V4_7556B4 *c;
    *(s32 *)arg0 = 0;
    arg0[4] = 0;
    a = (V4_7556B4 *)(arg0 + 0x10);
    b = (V4_7556B4 *)(arg0 + 0x90);
    do {
        a->x = a->y = a->z = 0.0f;
        a->w = 1.0f;
        a++;
    } while (a < b);
    c = (V4_7556B4 *)(arg0 + 0x110);
    do {
        b->x = b->y = b->z = 0.0f;
        b->w = 1.0f;
        b++;
    } while (b < c);
    a = (V4_7556B4 *)(arg0 + 0x170);
    do {
        c->x = c->y = c->z = 0.0f;
        c->w = 1.0f;
        c++;
    } while (c < a);
    Mtx_SetIdentity(arg0 + 0x174);
    return arg0;
}
#pragma opt_unroll_loops reset
void *fn_1_755788(void *arg0, int arg1) {
    if (arg0 != 0) {
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

extern void Camera_CalcViewCorners(void *);
void fn_1_7557C8(u8 *arg0, u8 arg1) {
    arg0[5] = arg1;
    arg0[4] = 1;
}

void fn_1_7557D8(s32 *arg0, void *arg1_) {
    s32 arg1 = (s32)arg1_;
    *arg0 = arg1;
    ((u8 *)arg0)[4] = 1;
((void (*)(void))Camera_CalcViewCorners)();
}
#pragma ppc_iro_level 0
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) V755A7C;
typedef struct { f32 x, y, z; } P755A7C;
typedef struct { f32 m[12]; } M755A7C;
typedef struct {
    u8 *cam;
    u8 flag4;
    u8 flag5;
    u8 pad[0x10 - 6];
    V755A7C src[8];
    V755A7C pt[8];
    V755A7C plane[6];
} S755A7C;
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) V7557E8;
typedef struct { u8 pad0[0x1d0]; f32 w, h, fov; } C7557E8;
typedef struct { C7557E8 *c; u8 pad0[0xc]; V7557E8 a[8]; V7557E8 b[8]; u8 pad1[0x170 - 0x110]; f32 dist; } S7557E8;
f64 tan(f64);
u8 SCGetAspectRatio(void);
/* Works out the eight corners of what a camera sees, wider on a 16:9 screen. */
void Camera_CalcViewCorners(void *self_) {
    S7557E8 *self = (S7557E8 *)self_;
    V7557E8 s;
    f32 t;
    f32 w;
    f32 h;
    f32 d;
    s32 i;
    f32 a;
    f32 c;
    f32 b;
    f32 e;
    f32 r;
    V7557E8 v[8];
    t = tan(((C7557E8 *)((Camera *)self)->vtable)->fov / 2.0f);
    w = ((C7557E8 *)((Camera *)self)->vtable)->w;
    h = ((C7557E8 *)((Camera *)self)->vtable)->h;
    d = 0.65f * (1.0f / t);
    s.x = 1.0f; s.y = 0.7f; s.z = 0.0f; s.w = 1.0f;
    a = w / d;
    b = h / d;
    c = a * (s.y / s.x);
    e = b * (s.y / s.x);
    if ((u8)SCGetAspectRatio() == 1) {
        a *= 1.334375f;
        b *= 1.334375f;
    }
    v[0].x = -a; v[0].y = -c; v[0].z = w; v[0].w = 1.0f;
    v[1].x = a; v[1].y = -c; v[1].z = w; v[1].w = 1.0f;
    v[2].x = a; v[2].y = c; v[2].z = w; v[2].w = 1.0f;
    v[3].x = -a; v[3].y = c; v[3].z = w; v[3].w = 1.0f;
    v[4].x = -b; v[4].y = -e; v[4].z = h; v[4].w = 1.0f;
    v[5].x = b; v[5].y = -e; v[5].z = h; v[5].w = 1.0f;
    v[6].x = b; v[6].y = e; v[6].z = h; v[6].w = 1.0f;
    v[7].x = -b; v[7].y = e; v[7].z = h; v[7].w = 1.0f;
    for (i = 0; i < 8; i++) {
        self->a[i].x = v[i].x;
        self->a[i].y = v[i].y;
        self->a[i].z = v[i].z;
        self->a[i].w = v[i].w;
        self->b[i].x = self->a[i].x;
        ((Camera *)self)->projection[i][0] = self->a[i].y;
        ((Camera *)self)->projection[i][1] = self->a[i].z;
        ((Camera *)self)->projection[i][2] = self->a[i].w;
    }
    ((Camera *)self)->view[1][3] = d;
}

extern void Vec_Subtract(void *, void *, void *);
extern void Mtx_Translate(void *, void *);
extern void Mtx_MultVec(void *, void *, void *);
extern void Camera_CalcViewCorners(void *);
void fn_1_755A7C(void *arg0) {
    S755A7C *self = arg0;
    P755A7C d;
    V755A7C b;
    V755A7C a;
    M755A7C m;
    s32 i;

    Vec_Subtract(&d, (u8 *)((Camera *)self)->vtable + 0x60, (u8 *)((Camera *)self)->vtable + 0x40);
    ((void (*)(void *))Camera_CalcViewCorners)(self);
    Mtx_MakeFromDir(&m, d.x, d.y, d.z);
    Mtx_Translate(&m, (u8 *)((Camera *)self)->vtable + 0x40);
    for (i = 0; i < 8; i++) {
        Mtx_MultVec(&self->pt[i], &m, &self->src[i]);
    }
    if (((Camera *)self)->unk4[1] != 0) {
        ((Camera *)self)->matrix114[0][3] = 0.0f;
        ((Camera *)self)->matrix114[1][0] = 1.0f;
        ((Camera *)self)->matrix114[1][1] = 0.0f;
        ((Camera *)self)->matrix114[1][2] = 0.0f;
        a.x = 0.0f;
        a.y = 1.0f;
        a.z = 0.0f;
        a.w = 0.0f;
        b.x = b.y = b.z = 0.0f;
        b.w = 1.0f;
        for (i = 0; i < 4; i++) {
            Plane_CrossSegment(&b, &self->pt[i], &self->pt[i + 4], &self->plane[1]);
            b.y = 0.0f;
            self->pt[i + 4].x = b.x;
            self->pt[i + 4].y = b.y;
            self->pt[i + 4].z = b.z;
            self->pt[i + 4].w = b.w;
        }
    }
    Plane_MakeFromPoints(&self->plane[0], &self->pt[3], &self->pt[0], &self->pt[2]);
    Plane_MakeFromPoints(&self->plane[1], &self->pt[6], &self->pt[5], &self->pt[7]);
    Plane_MakeFromPoints(&self->plane[3], &self->pt[0], &self->pt[4], &self->pt[1]);
    Plane_MakeFromPoints(&self->plane[2], &self->pt[3], &self->pt[2], &self->pt[7]);
    Plane_MakeFromPoints(&self->plane[4], &self->pt[0], &self->pt[3], &self->pt[4]);
    Plane_MakeFromPoints(&self->plane[5], &self->pt[1], &self->pt[5], &self->pt[2]);
    Camera_GetProjection(((u8 *)((Camera *)self)->vtable), (u8 *)((Camera *)self)->matrix184[2]);
    Camera_GetViewport(((u8 *)((Camera *)self)->vtable), (u8 *)&((Camera *)self)->scissor.w);
    ((Camera *)self)->unk4[0] = 0;
    *(u8 **)&((Camera *)self)->fov = (u8 *)((Camera *)self)->vtable + 0x154;
}
#pragma ppc_iro_level reset

#pragma fp_contract off
#pragma function_align 4
#pragma ppc_iro_level 0
#pragma opt_strength_reduction off
typedef struct { f32 x, y, z, w; } V755CA0;
typedef struct { u8 pad0[4]; u8 dirty; u8 pad1[0x110 - 5]; V755CA0 p[6]; } S755CA0;
extern void fn_1_755A7C(void *);
s32 fn_1_755CA0(S755CA0 *self, V755CA0 *c, f32 r) {
    s32 i;
    f32 nr;
    if (self->dirty) fn_1_755A7C(self);
    nr = -r;
    for (i = 0; i < 6; i++) {
        if (self->p[i].w + (c->z * self->p[i].z + (c->x * self->p[i].x + c->y * self->p[i].y)) < nr) return 0;
    }
    return 1;
}
#pragma opt_strength_reduction reset
#pragma ppc_iro_level reset
#pragma function_align reset
#pragma fp_contract reset
#pragma ppc_iro_level 0
#pragma function_align 4
#pragma opt_strength_reduction off
#pragma fp_contract off
typedef struct { u8 pad0[4]; u8 dirty; u8 pad1[0x90 - 5]; V755DE4 p[8]; } S755DE4;
extern void fn_1_755A7C(void *);
static inline f32 Dot755DE4(const V755DE4 *a, const V755DE4 *b) {
    return b->w + (a->z * b->z + (a->x * b->x + a->y * b->y));
}
/* Tells on which side of a plane everything the camera sees lies. */
s32 Camera_TestPlane(S755DE4 *self, V755DE4 *pl) {
    s32 side;
    s32 i;
    if (self->dirty) fn_1_755A7C(self);
    side = 0;
    if (pl->w + (self->p[0].z * pl->z + (self->p[0].x * pl->x + self->p[0].y * pl->y)) > 0.0f) side = 1;
    for (i = 1; i < 8; i++) {
        if (side) {
            if (pl->w + (pl->z * self->p[i].z + (pl->x * self->p[i].x + pl->y * self->p[i].y)) < 0.0f) return 0;
        } else {
            if (pl->w + (pl->z * self->p[i].z + (pl->x * self->p[i].x + pl->y * self->p[i].y)) > 0.0f) return 0;
        }
    }
    if (side) {
        return 1;
    } else {
        return -1;
    }
}
#pragma fp_contract reset
#pragma opt_strength_reduction reset
#pragma function_align reset
#pragma ppc_iro_level reset

/* Constants of functions that were left out of the game: nothing reads them. */
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) PlanePoint;
const f32 lbl_1_rodata_48298 = 2.0f;
const PlanePoint lbl_1_rodata_482A0[8] = {
    { 0.0f, 0.0f, 0.0f, 1.0f }, { 0.0f, 0.0f, 0.0f, 1.0f }, { 0.0f, 0.0f, 0.0f, 1.0f }, { 0.0f, 0.0f, 0.0f, 1.0f },
    { 0.0f, 0.0f, 0.0f, 1.0f }, { 0.0f, 0.0f, 0.0f, 1.0f }, { 0.0f, 0.0f, 0.0f, 1.0f }, { 0.0f, 0.0f, 0.0f, 1.0f }
};
const f32 lbl_1_rodata_48320[8] = { 320.0f, 224.0f, -100.0f, -320.0f, -224.0f, -1.0f, 332.0f, 228.0f };
const f64 lbl_1_rodata_48340 = 4503601774854144.0; /* 2^52 + 2^31, to turn whole numbers into floats */
