/* Functions from 0x80054350 to 0x80055614, found by decomp-toolkit. */
#include "common.h"
void Gfx_SetTextured(void *, s32);
void Gfx_SetVertexFormat(void *, s32);
void fn_80053C98(void *);
void PolygonList_DrawPolygon(void *, void *);
void *FrameHeap_Alloc(u32);
void DCInvalidateRange(void *, u32);
void GXBeginDisplayList(void *, u32);
u32 GXEndDisplayList(void);
void GXCallDisplayList(void *, u32);
typedef struct Flags80054B20 {
    u8 b0 : 1;
    u8 b1 : 1;
    u8 b2 : 6;
} Flags80054B20;


#pragma cplusplus on
static inline int IsActive80054B20(u8 *obj) {
    return ((Flags80054B20 *)(obj + 0x24))->b1;
}
#pragma cplusplus reset

#pragma cplusplus on
struct VObj800546E4 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(s32);
};
#pragma cplusplus reset


typedef struct Unk80054350 {
    void *vtbl;
    u8 pad4[0x10];
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    u8 unk20_0 : 3;
    u8 unk20_3 : 5;
} Unk80054350;

extern u8 lbl_801567A8[64];
void *fn_80053ADC(void *arg0);
void *PolygonList_Create(Unk80054350 *arg0) {
    fn_80053ADC(arg0);
    arg0->vtbl = lbl_801567A8;
    arg0->unk14 = 0;
    arg0->unk18 = 0;
    arg0->unk1C = 0;
    arg0->unk20_0 = 0;
    return arg0;
}

extern u8 gCameraTypeTag[8];
int Node_QueryType(int, void*, int*);

void PolygonList_DrawPolygons(void *);
void *Engine_GetGraphics(void);
void Gfx_SetVertexColor(void *, s32);
void PolygonList_Draw(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x14) > 0) {
        PolygonList_DrawPolygons(arg0);
        Gfx_SetVertexColor(Engine_GetGraphics(), 0);
    }
}
#pragma cplusplus on
extern "C" u32 Color_GetBytes(void *);
extern "C" void GXBegin(s32, s32, s32);
typedef struct Color_800543E0 { u8 r, g, b, a; } Color_800543E0;
typedef struct Vec4_800543E0 { f32 x, y, z, w; } Vec4_800543E0;
/* one particle to draw: a triangle (3 corners) or a quad (4 corners) */
typedef struct Particle_800543E0 {
    s32 corners;
    u8 pad4[0xC];
    Vec4_800543E0 position[4];
    Vec4_800543E0 normal[4];
    Vec4_800543E0 color[4];
    u8 padD0[0x10];
} Particle_800543E0;
typedef union Fifo_800543E0 {
    f32 f;
    u8 b;
} Fifo_800543E0;
static inline void Position_800543E0(Vec4_800543E0 &v) {
    f32 x, y, z;
    z = v.z;
    y = v.y;
    x = v.x;
    ((volatile Fifo_800543E0 *)0xCC008000)->f = x;
    ((volatile Fifo_800543E0 *)0xCC008000)->f = y;
    ((volatile Fifo_800543E0 *)0xCC008000)->f = z;
}
static inline void Color4_800543E0(Color_800543E0 &c) {
    u8 r, g, b, a;
    a = c.a;
    b = c.b;
    g = c.g;
    r = c.r;
    ((volatile Fifo_800543E0 *)0xCC008000)->b = r;
    ((volatile Fifo_800543E0 *)0xCC008000)->b = g;
    ((volatile Fifo_800543E0 *)0xCC008000)->b = b;
    ((volatile Fifo_800543E0 *)0xCC008000)->b = a;
}
static inline void Corner_800543E0(Particle_800543E0 *p, Color_800543E0 *colors, s32 i) {
    Position_800543E0(p->position[i]);
    Position_800543E0(p->normal[i]);
    Color4_800543E0(colors[i]);
}
static inline void SetColor_800543E0(Color_800543E0 *out, u32 packed) {
    Color_800543E0 c;
    u32 channel;
    Color_800543E0 *s = &c;
    channel = (packed >> 24) & 0xFF;
    c.r = channel;
    channel = (packed >> 16) & 0xFF;
    c.g = channel;
    channel = (packed >> 8) & 0xFF;
    c.b = channel;
    c.a = packed;
    out->r = s->r;
    out->g = s->g;
    out->b = s->b;
    out->a = s->a;
}
#pragma push
#pragma ppc_iro_level 0
#pragma use_lmw_stmw on
extern "C" void PolygonList_DrawPolygon(void *self, void *arg1) {
    Particle_800543E0 *p = (Particle_800543E0 *)arg1;
    Color_800543E0 colors[4];
    u32 i;

    for (i = 0; i < p->corners; i++) {
        SetColor_800543E0(&colors[i], Color_GetBytes(&p->color[i]));
    }
    if (p->corners == 4) {
        GXBegin(0x80, 0, 4);
        Corner_800543E0(p, colors, 3);
        Corner_800543E0(p, colors, 2);
        Corner_800543E0(p, colors, 1);
        Corner_800543E0(p, colors, 0);
    } else {
        GXBegin(0x90, 0, 3);
        Corner_800543E0(p, colors, 2);
        Corner_800543E0(p, colors, 1);
        Corner_800543E0(p, colors, 0);
    }
}
#pragma pop
#pragma cplusplus reset


#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" void PolygonList_DrawPolygons(void *arg0) {
    u32 size;
    u32 count;
    u8 *entry;
    void *buffer;
    u32 i;
    Gfx_SetTextured(Engine_GetGraphics(), 0);
    ((VObj800546E4 *)arg0)->vf28(0x13);
    fn_80053C98(arg0);
    Gfx_SetVertexFormat(arg0, 0x13);
    entry = (u8 *)M2C_FIELD(arg0, void **, 0x1c);
    size = (M2C_FIELD(arg0, u32 *, 0x14) * 0x78 + 0x5e) & ~31U;
    buffer = FrameHeap_Alloc(size);
    if (buffer) {
        DCInvalidateRange(buffer, size);
        GXBeginDisplayList(buffer, size);
        count = M2C_FIELD(arg0, u32 *, 0x14);
        for (i = 0; i < count; i++) {
            void *p = entry;
            entry += 0xe0;
            PolygonList_DrawPolygon(arg0, p);
        }
        GXCallDisplayList(buffer, GXEndDisplayList());
    }
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

extern void Node_Destroy(void*, int);
extern void Memory_Delete(void*);
s32 Camera_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        Node_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}
/* the camera of the renderer (object at least 0x2BC long) */
typedef struct Vec4_80054810 {
    f32 x, y, z, w;
} Vec4_80054810;

/* pointer to member function as the compiler lays it out */
typedef struct Method_80054810 {
    s32 adjust;
    s32 index;
    void *function;
} Method_80054810;

typedef struct Camera_80054810 {
    void *vtable;
    u8 unk4[8];
    u32 classId;
    u8 unk10[0x30];
    Vec4_80054810 eye;
    Vec4_80054810 rotation;
    Vec4_80054810 target;
    Vec4_80054810 up;
    s32 mode : 4;
    u8 clearsDepth : 1;
    u8 clearsColor : 1;
    u8 changed : 1;
    u8 unk80_7 : 1;
    Method_80054810 update;
    void (*callback)(void);
    f32 projection[4][4];
    f32 unkD4[4][4];
    f32 matrix114[4][4];
    f32 view[3][4];
    f32 matrix184[3][4];
    Vec4_80054810 scissor;
    f32 distance;
    f32 unk1C8;
    f32 unk1CC;
    f32 nearPlane;
    f32 farPlane;
    f32 fov;
    f32 sortNear;
    f32 sortFar;
    u8 unk1E4[0xC];
    Vec4_80054810 clearColor;
    f32 unk200;
    f32 matrix204[3][4];
    f32 unk234;
    u8 unk238[8];
    Vec4_80054810 unk240;
    f32 width;
    f32 height;
    f32 unk258;
    f32 unk25C;
    f32 offsetX;
    f32 offsetY;
    f32 unk268;
    f32 unk26C;
    u8 unk270[0x48];
    u8 wideAspect;
} Camera_80054810;

extern Method_80054810 lbl_801567F8[11];
extern Method_80054810 __ptmf_null; /* no method */
extern Vec4_80054810 gColorBlack; /* 0, 0, 0, 1 */
extern Vec4_80054810 lbl_802B59B0; /* 0, 1, 0, 0 */
extern signed long gGraphics;
void fn_80054B1C(void);
void Node_SetDrawPass(void *, s32);
void *Mtx_SetIdentity(void *);
void Mtx44_SetIdentity(f32 (*)[4]);
f64 tan(f64);

#pragma push
#pragma fp_contract off
static inline void Vec4Set_80054810(Vec4_80054810 *v, f32 x, f32 y, f32 z, f32 w) {
    v->x = x;
    v->y = y;
    v->z = z;
    v->w = w;
}
static inline void Vec4Copy_80054810(Vec4_80054810 *v, Vec4_80054810 *s) {
    v->x = s->x;
    v->y = s->y;
    v->z = s->z;
    v->w = s->w;
}
static inline void SetSize_80054810(Camera_80054810 *camera) {
    f32 height = *(f32 *)((u8 *)Engine_GetGraphics() + 0x1F04);
    camera->width = *(f32 *)((u8 *)Engine_GetGraphics() + 0x1F00);
    camera->height = height;
    camera->changed = 1;
}

static inline void SetScreenSize_80054810(Camera_80054810 *camera) {
    f32 height = *(f32 *)((u8 *)Engine_GetGraphics() + 0x1EF4);
    camera->width = *(f32 *)((u8 *)Engine_GetGraphics() + 0x1EF0);
    camera->height = height;
    camera->changed = 1;
}

static inline void SetFov_80054810(Camera_80054810 *camera, f32 fov) {
    f32 t = tan(0.5f * fov);
    if (0.0f != t) {
        camera->fov = fov;
        camera->distance = 0.5f * (f32)M2C_FIELD(gGraphics, s32 *, 0x1ED0) / t;
        camera->changed = 1;
    }
}

static inline void SetOffset_80054810(Camera_80054810 *camera, f32 x, f32 y) {
    camera->offsetX = x;
    camera->offsetY = y;
}
static inline void SetOffset2_80054810(Camera_80054810 *camera, Vec4_80054810 *v) {
    SetOffset_80054810(camera, v->x, v->y);
}

void Camera_Init(Camera_80054810 *camera) {
    camera->classId = 0x20020000;
    Node_SetDrawPass(camera, 3);
    { Vec4_80054810 v __attribute__((aligned(16))); Vec4Set_80054810(&v, 0.0f, 0.0f, 100.0f, 1.0f); Vec4Copy_80054810(&camera->eye, &v); }
    Vec4Copy_80054810(&camera->target, &gColorBlack);
    Vec4Copy_80054810(&camera->up, &lbl_802B59B0);
    camera->mode = 7;
    camera->clearsDepth = 1;
    camera->clearsColor = 0;
    camera->changed = 1;
    camera->update = __ptmf_null;
    camera->callback = fn_80054B1C;
    Mtx_SetIdentity(camera->view);
    Mtx44_SetIdentity(camera->projection);
    Mtx44_SetIdentity(camera->unkD4);
    Mtx44_SetIdentity(camera->matrix114);
    Mtx_SetIdentity(camera->matrix184);
    camera->unk1C8 = 250.0f;
    camera->unk1CC = 1000000.0f;
    camera->nearPlane = 25.0f;
    camera->farPlane = 100000.0f;
    camera->changed = 1;
    SetFov_80054810(camera, 0.25307277f);
    camera->sortNear = 25.0f;
    camera->sortFar = 100000.0f;
    { Vec4_80054810 v __attribute__((aligned(16))); Vec4Set_80054810(&v, 0.0f, 0.0f, 0.0f, 1.0f); Vec4Copy_80054810(&camera->clearColor, &v); }
    camera->clearsColor = 0;
    camera->clearsDepth = 1;
    camera->unk200 = 0.0f;
    Mtx_SetIdentity(camera->matrix204);
    camera->unk234 = 0.0f;
    Vec4Copy_80054810(&camera->unk240, &gColorBlack);
    SetSize_80054810(camera);
    { f32 y = gColorBlack.y; f32 x = gColorBlack.x; camera->offsetX = x; camera->offsetY = y; }
    camera->mode = 2;
    camera->update = lbl_801567F8[0];
    camera->eye.z = camera->farPlane;
    SetScreenSize_80054810(camera);
    camera->mode = 2;
}
#pragma pop

void fn_80054B1C(void) {

}

extern void DrawList_Add(void *, s32);
extern void DrawList_SetDepthRange(f32, f32);
extern void DrawList_SetAddFunc(void (*)(void));
extern void DrawList_AddByDepth(void);
extern void DrawList_AddByDistance(void);
extern void *Gfx_GetMtxStack(s32);
extern void MtxStack_Push(void *, void *);
extern void MtxStack_Pop(void *);
extern signed long gGraphics;
#pragma cplusplus on
#pragma cplusplus on
static inline int IsActive_80054B20(const Flags80054B20 &f) { return f.b1; }
static inline void SetMoved_80054B20(u8 *obj, bool v) { ((Flags80054B20 *)(obj + 0x24))->b0 = v; }
#pragma push

extern "C" void Camera_AddToDrawList(u8 *arg0) {
    s32 type;

    if (IsActive_80054B20(*(Flags80054B20 *)(arg0 + 0x24))) {
        SetMoved_80054B20(arg0, 0);
        ((VObj800546E4 *)arg0)->vf18();
        type = *(s32 *)(arg0 + 0x80) >> 28;
        if (type == 2 || type == 4) {
            DrawList_SetAddFunc(DrawList_AddByDepth);
        } else {
            DrawList_SetAddFunc(DrawList_AddByDistance);
            DrawList_SetDepthRange(*(f32 *)(arg0 + 0x1DC), *(f32 *)(arg0 + 0x1E0));
        }
        DrawList_Add(arg0, 4);
        MtxStack_Push(Gfx_GetMtxStack(gGraphics), arg0 + 0x154);
        ((VObj800546E4 *)arg0)->vf24();
        MtxStack_Pop(Gfx_GetMtxStack(gGraphics));
    }
}
#pragma pop
#pragma cplusplus reset
#pragma cplusplus reset

typedef struct Unk80054BEC {
    u8 pad0[0x80];
    u8 unk80_0 : 6;
    u8 changed : 1;
    u8 unk80_7 : 1;
    u8 pad81[0x1C4 - 0x81];
    f32 distance;
    u8 pad1C8[0x1D8 - 0x1C8];
    f32 fov;
} Unk80054BEC;

extern s32 gGraphics;
f64 tan(f64);
#pragma scheduling on
void Camera_SetFov(Unk80054BEC *arg0, f32 arg1) {
    f32 t = tan(0.5f * arg1);
    if (0.0f != t) {
        arg0->fov = arg1;
        arg0->distance = 0.5f * (f32)M2C_FIELD(gGraphics, s32 *, 0x1ED0) / t;
        arg0->changed = 1;
    }
}
#pragma scheduling reset
void Camera_SetOffset(void *arg0, f32 farg0, f32 farg1) {
    M2C_FIELD(arg0, f32 *, 0x260) = farg0;
    M2C_FIELD(arg0, f32 *, 0x264) = farg1;
}

void Camera_SetOffsetPoint(void *arg0, f32 *arg1) {
    Camera_SetOffset(arg0, arg1[0], arg1[1]);
}

s32 Camera_GetOffset(s32 arg0) {
    return arg0 + 0x260;
}

void Camera_SetScissor(f32 *__restrict arg0, f32 *__restrict arg1) {
    arg0[0x1B4 / 4] = arg1[0];
    arg0[0x1B8 / 4] = arg1[1];
    arg0[0x1BC / 4] = arg1[2];
    arg0[0x1C0 / 4] = arg1[3];
}

s32 Camera_GetScissor(s32 arg0) {
    return arg0 + 0x1B4;
}

s32 Layout_GetWidth(void);
s32 Layout_GetHeight(void);
#pragma scheduling on

extern const f32 lbl_8031BF48, lbl_8031BF4C, lbl_8031BF50, lbl_8031BF54;
void Camera_SetCenteredScissor(f32 *arg0, f32 *__restrict arg1) {
    f32 x = lbl_8031BF48;
    f32 y = lbl_8031BF4C;
    f32 sx = (f32)Layout_GetWidth() / lbl_8031BF50;
    f32 sy = (f32)Layout_GetHeight() / lbl_8031BF54;

    arg0[0x1B4 / 4] = sx * (arg1[0] + x);
    arg0[0x1B8 / 4] = sy * (arg1[1] + y);
    arg0[0x1BC / 4] = sx * (arg1[2] + x);
    arg0[0x1C0 / 4] = sy * (arg1[3] + y);
}
#pragma scheduling reset
f32 Camera_GetOrthoWidth(void) { return lbl_8031BF50; }

f32 Camera_GetOrthoHeight(void) { return lbl_8031BF54; }

typedef struct UnkVec4f {
    f32 x, y, z, w;
} UnkVec4f;

typedef struct Unk80055244 {
    u8 pad0[0x40];
    UnkVec4f eye;
    u8 pad50[0x10];
    UnkVec4f target;
    UnkVec4f up;
    u8 unk80_0 : 4;
    u8 clearsDepth : 1;
    u8 clearsColor : 1;
    u8 changed : 1;
    u8 unk80_7 : 1;
} Unk80055244;

static inline void UnkVec4f_Set(UnkVec4f *v, f32 x, f32 y, f32 z, f32 w) {
    v->x = x;
    v->y = y;
    v->z = z;
    v->w = w;
}
void Camera_UpdateByRotation();
void Camera_UpdateByTarget();
void Camera_UpdateFlat();
/* the update methods in the order the original file uses them (0x801567F8) */
static Method_80054810 updateMethod0 = {0, -1, Camera_UpdateFlat};
static Method_80054810 updateMethod1 = {0, -1, Camera_UpdateByRotation};
static Method_80054810 updateMethod2 = {0, -1, Camera_UpdateByTarget};
static Method_80054810 updateMethod3 = {0, -1, Camera_UpdateFlat};
static Method_80054810 updateMethod4 = {0, -1, Camera_UpdateFlat};
static Method_80054810 updateMethod5 = {0, -1, Camera_UpdateByTarget};
static Method_80054810 updateMethod6 = {0, -1, Camera_UpdateByRotation};
static Method_80054810 updateMethod7 = {0, -1, Camera_UpdateByTarget};
static Method_80054810 updateMethod8 = {0, -1, Camera_UpdateFlat};
static Method_80054810 updateMethod9 = {0, -1, Camera_UpdateFlat};
static Method_80054810 updateMethod10 = {0, -1, Camera_UpdateByTarget};
extern Vec4_80054810 gColorBlack; /* 0, 0, 0, 1 */
extern Vec4_80054810 lbl_802B59B0; /* 0, 1, 0, 0 */
extern signed long gGraphics;

#pragma push
#pragma ppc_iro_level 0
#pragma opt_propagation on

static inline void SetSize_80054DEC(Camera_80054810 *camera) {
    f32 height = *(f32 *)((u8 *)Engine_GetGraphics() + 0x1F04);
    camera->width = *(f32 *)((u8 *)Engine_GetGraphics() + 0x1F00);
    camera->height = height;
    camera->changed = 1;
}

static inline void SetScreenSize_80054DEC(Camera_80054810 *camera) {
    f32 height = *(f32 *)((u8 *)Engine_GetGraphics() + 0x1EF4);
    camera->width = *(f32 *)((u8 *)Engine_GetGraphics() + 0x1EF0);
    camera->height = height;
    camera->changed = 1;
}

static inline void Vec4Copy_80054DEC(Vec4_80054810 *v, const Vec4_80054810 *s) {
    v->x = s->x;
    v->y = s->y;
    v->z = s->z;
    v->w = s->w;
}

static inline void SetTarget_80054DEC(Camera_80054810 *camera, const Vec4_80054810 *target, const Vec4_80054810 *up) {
    Vec4Copy_80054DEC(&camera->target, target);
    Vec4Copy_80054DEC(&camera->up, up);
}

static inline void SetPlace_80054DEC(Camera_80054810 *camera, const Vec4_80054810 *eye, const Vec4_80054810 *rotation) {
    Vec4Copy_80054DEC(&camera->eye, eye);
    Vec4Copy_80054DEC(&camera->rotation, rotation);
}

static inline s32 ViewWidth_80054DEC(void *renderer) { return M2C_FIELD(renderer, s32 *, 0x1ECC); }
static inline s32 ViewHeight_80054DEC(void *renderer) { return M2C_FIELD(renderer, s32 *, 0x1ED0); }
/*
 * Changes how the camera is computed: 0 and default look along its own axis, 1 and 6 by rotation, 2 and 3 flat screen.
 * The default case keeps the camera where it is (SetPlace with its own eye and rotation): those stores vanish, but the
 * four registers they held are visible in the original. Case 0 had a statement of its own that leaves no code (guess).
 */
void Camera_SetMode(Camera_80054810 *camera, s32 mode) {
    switch (mode) {
    case 0:
        (void)0; /* FAKEMATCH: a statement without code is needed here; probably a debug macro that was switched off, but the real one cannot be known */
    default:
        camera->mode = 1;
        camera->update = updateMethod6;
        SetTarget_80054DEC(camera, &camera->eye, &lbl_802B59B0);
        SetPlace_80054DEC(camera, &camera->eye, &camera->rotation);
        SetSize_80054DEC(camera);
        break;
    case 1:
        camera->mode = 1;
        camera->update = updateMethod7;
        Vec4Copy_80054DEC(&camera->rotation, &gColorBlack);
        SetSize_80054DEC(camera);
        break;
    case 2:
        camera->mode = 2;
        camera->update = updateMethod8;
        camera->eye.z = camera->farPlane;
        SetScreenSize_80054DEC(camera);
        break;
    case 3: {
        f32 width;
        f32 height;

        camera->mode = 3;
        camera->update = updateMethod9;
        camera->eye.z = camera->farPlane;
        width = (f32)ViewWidth_80054DEC((void *)gGraphics) / 512.0f;
        height = (f32)ViewHeight_80054DEC((void *)gGraphics) / 448.0f;
        camera->width = width;
        camera->height = height;
        camera->changed = 1;
        break;
    }
    case 6:
        camera->mode = 6;
        camera->update = updateMethod10;
        Vec4Copy_80054DEC(&camera->rotation, &gColorBlack);
        SetScreenSize_80054DEC(camera);
        break;
    }
    camera->mode = mode;
}

/* half and whole size of the screen */
const f32 lbl_8031BF48 = 320.0f;
const f32 lbl_8031BF4C = 240.0f;
const f32 lbl_8031BF50 = 640.0f;
const f32 lbl_8031BF54 = 480.0f;

#pragma pop

extern Method_80054810 lbl_8015687C;
extern Vec4_80054810 gColorBlack;

/* look-at camera: position, target and up vector given by the caller */
void Camera_SetLookAt(Camera_80054810 *camera, const Vec4_80054810 *eye, const Vec4_80054810 *target, const Vec4_80054810 *up) {
    f32 height;
    camera->mode = 1;
    camera->update = lbl_8015687C;
    camera->rotation.x = gColorBlack.x;
    camera->rotation.y = gColorBlack.y;
    camera->rotation.z = gColorBlack.z;
    camera->rotation.w = gColorBlack.w;
    height = *(f32 *)((u8 *)Engine_GetGraphics() + 0x1F04);
    camera->width = *(f32 *)((u8 *)Engine_GetGraphics() + 0x1F00);
    camera->height = height;
    camera->changed = 1;
    camera->mode = 1;
    camera->eye.x = eye->x;
    camera->eye.y = eye->y;
    camera->eye.z = eye->z;
    camera->eye.w = eye->w;
    camera->target.x = target->x;
    camera->target.y = target->y;
    camera->target.z = target->z;
    camera->target.w = target->w;
    camera->up.x = up->x;
    camera->up.y = up->y;
    camera->up.z = up->z;
    camera->up.w = up->w;
}


int Camera_TryCast(int arg0, void *arg1, int *arg2) {
    if (arg1 == gCameraTypeTag) {
        *arg2 = arg0;
        return 1;
    }
    return Node_QueryType(arg0, arg1, arg2);
}

void Camera_SetEye(Unk80055244 *__restrict arg0, UnkVec4f *__restrict arg1) {
    arg0->eye.x = arg1->x;
    arg0->eye.y = arg1->y;
    arg0->eye.z = arg1->z;
    arg0->eye.w = arg1->w;
    arg0->changed = 1;
}

s32 Camera_GetEye(s32 arg0) {
    return arg0 + 0x40;
}

void Camera_SetTarget(Unk80055244 *__restrict arg0, UnkVec4f *__restrict arg1) {
    arg0->target.x = arg1->x;
    arg0->target.y = arg1->y;
    arg0->target.z = arg1->z;
    arg0->target.w = arg1->w;
    arg0->changed = 1;
}

s32 Camera_GetTarget(s32 arg0) {
    return arg0 + 0x60;
}

void Camera_SetUp(Unk80055244 *__restrict arg0, UnkVec4f *__restrict arg1) {
    arg0->up.x = arg1->x;
    arg0->up.y = arg1->y;
    arg0->up.z = arg1->z;
    arg0->up.w = arg1->w;
    arg0->changed = 1;
}

void Camera_SetChanged(Unk80055244 *arg0, s32 arg1) {
    arg0->changed = arg1;
}

s32 Camera_IsChanged(void *arg0) {
    return ((u8) M2C_FIELD(arg0, u8 *, 0x80) >> 1U) & 1;
}
/* the camera of the renderer (object at least 0x2BC long) */
typedef struct Vec4_80055300 {
    f32 x, y, z, w;
} Vec4_80055300;

/* pointer to member function as the compiler lays it out */
typedef struct Method_80055300 {
    s32 adjust;
    s32 index;
    void *function;
} Method_80055300;

typedef struct Camera_80055300 {
    void *vtable;
    u8 unk4[8];
    u32 classId;
    u8 unk10[0x30];
    Vec4_80055300 eye;
    Vec4_80055300 rotation;
    Vec4_80055300 target;
    Vec4_80055300 up;
    s32 mode : 4;
    u8 clearsDepth : 1;
    u8 clearsColor : 1;
    u8 changed : 1;
    u8 unk80_7 : 1;
    Method_80055300 update;
    void (*callback)(void);
    f32 projection[4][4];
    f32 unkD4[4][4];
    f32 matrix114[4][4];
    f32 view[3][4];
    f32 matrix184[3][4];
    Vec4_80055300 scissor;
    f32 distance;
    f32 unk1C8;
    f32 unk1CC;
    f32 nearPlane;
    f32 farPlane;
    f32 fov;
    f32 sortNear;
    f32 sortFar;
    u8 unk1E4[0xC];
    Vec4_80055300 clearColor;
    f32 unk200;
    f32 matrix204[3][4];
    f32 unk234;
    u8 unk238[8];
    Vec4_80055300 unk240;
    f32 width;
    f32 height;
    f32 unk258;
    f32 unk25C;
    f32 offsetX;
    f32 offsetY;
    f32 unk268;
    f32 unk26C;
    u8 unk270[0x48];
    u8 wideAspect;
} Camera_80055300;

#pragma push

/* copies everything that defines the view from another camera */
void Camera_Copy(Camera_80055300 *__restrict camera, const Camera_80055300 *__restrict source) {
    camera->eye.x = source->eye.x;
    camera->eye.y = source->eye.y;
    camera->eye.z = source->eye.z;
    camera->eye.w = source->eye.w;
    camera->rotation.x = source->rotation.x;
    camera->rotation.y = source->rotation.y;
    camera->rotation.z = source->rotation.z;
    camera->rotation.w = source->rotation.w;
    camera->target.x = source->target.x;
    camera->target.y = source->target.y;
    camera->target.z = source->target.z;
    camera->target.w = source->target.w;
    camera->up.x = source->up.x;
    camera->up.y = source->up.y;
    camera->up.z = source->up.z;
    camera->up.w = source->up.w;
    camera->changed = source->changed;
    camera->unk240.x = source->unk240.x;
    camera->unk240.y = source->unk240.y;
    camera->unk240.z = source->unk240.z;
    camera->unk240.w = source->unk240.w;
    camera->distance = source->distance;
    camera->width = source->width;
    camera->height = source->height;
    camera->unk258 = source->unk258;
    camera->unk25C = source->unk25C;
    camera->offsetX = source->offsetX;
    camera->offsetY = source->offsetY;
    camera->unk268 = source->unk268;
    camera->unk26C = source->unk26C;
    camera->unk1C8 = source->unk1C8;
    camera->unk1CC = source->unk1CC;
    camera->nearPlane = source->nearPlane;
    camera->farPlane = source->farPlane;
    camera->fov = source->fov;
    camera->scissor.x = source->scissor.x;
    camera->scissor.y = source->scissor.y;
    camera->scissor.z = source->scissor.z;
    camera->scissor.w = source->scissor.w;
    camera->sortNear = source->sortNear;
    camera->sortFar = source->sortFar;
    camera->wideAspect = source->wideAspect;
}
#pragma pop


void Camera_SetClearsColor(Unk80055244 *arg0, s32 arg1) {
    arg0->clearsColor = arg1;
}

void Camera_SetClearColor(f32 *__restrict arg0, f32 *__restrict arg1) {
    arg0[0x1F0 / 4] = arg1[0];
    arg0[0x1F4 / 4] = arg1[1];
    arg0[0x1F8 / 4] = arg1[2];
    arg0[0x1FC / 4] = arg1[3];
}

void Camera_SetClearsDepth(Unk80055244 *arg0, s32 arg1) {
    arg0->clearsDepth = arg1;
}

void fn_80055610(void) {

}

void fn_80055DEC();
Method_80054810 lbl_8015687C = { 0, -1, Camera_UpdateByTarget };
/* three more that no function of the game uses */
Method_80054810 lbl_80156888 = { 0, -1, Camera_UpdateByRotation };
Method_80054810 lbl_80156894 = { 0, -1, Camera_UpdateByTarget };
Method_80054810 lbl_801568A0 = { 0, -1, fn_80055DEC };
