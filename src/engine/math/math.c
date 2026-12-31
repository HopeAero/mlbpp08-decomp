/* Functions from 0x80055620 to 0x80056074. */
#include "common.h"

extern void Math_CalcLookAt(void *, void *, void *, void *);
extern void Vec_Subtract(f32 *, void *, void *);
extern void Mtx_MakeFromDir(void *, f32, f32, f32);
extern void Mtx_SetIdentity(void *);
extern f64 sin(f64);
extern f64 cos(f64);
static inline f32 sinf_55B84(f32 x) {
    return sin(x);
}
static inline f32 cosf_55B84(f32 x) {
    return cos(x);
}


typedef struct { f32 x, y, z; } V55620;
static inline void Sub55620(const V55620 *a, const V55620 *b, V55620 *o) {
    f32 x, y, z;
    x = a->x - b->x;
    y = a->y - b->y;
    z = a->z - b->z;
    o->x = x; o->y = y; o->z = z;
}
static inline void LookAt55620(f32 (*m)[4], const V55620 *eye, const void *up, const V55620 *target) {
    void Vec_Normalize(V55620 *, V55620 *);
    void PSVECCrossProduct(const void *, V55620 *, V55620 *);
    V55620 u, s, f;
    f32 ez, ex, ey;

    Sub55620(eye, target, &f);
    Vec_Normalize(&f, &f);
    PSVECCrossProduct(up, &f, &s);
    Vec_Normalize(&s, &s);
    PSVECCrossProduct(&f, &s, &u);
    m[0][0] = s.x;
    m[0][1] = s.y;
    m[0][2] = s.z;
    ex = eye->x;
    ey = eye->y;
    ez = eye->z;
    m[0][3] = -(ex * s.x + ey * s.y + ez * s.z);
    m[1][0] = u.x;
    m[1][1] = u.y;
    m[1][2] = u.z;
    m[1][3] = -(ex * u.x + ey * u.y + ez * u.z);
    m[2][0] = f.x;
    m[2][1] = f.y;
    m[2][2] = f.z;
    m[2][3] = -(ex * f.x + ey * f.y + ez * f.z);
}
#pragma push
#pragma fp_contract off
#pragma auto_inline off
void Math_CalcLookAt(void *arg0, void *__restrict arg1, void *arg2, void *__restrict arg3) {
    LookAt55620((f32 (*)[4])arg0, (const V55620 *)arg1, arg2, (const V55620 *)arg3);
}
#pragma auto_inline reset
#pragma pop


void *Camera_Create(void *camera) {
    void Node_Init(void *);
    void Camera_Init(void *);
    void Camera_SetScissor(void *, f32 *);
    s32 Layout_GetHeight(void);
    s32 Layout_GetWidth(void);
    extern void *lbl_801568AC[];
    extern const f32 lbl_8031BF60;
    extern const f32 lbl_8031BF64;
    extern const f32 lbl_8031BF68;
    extern const f32 lbl_8031BF6C;
    extern const f32 lbl_8031BF70;
    f32 viewport[4];
    f32 height;
    f32 one, zero;

    Node_Init(camera);
    zero = 0.0f;
    one = 1.0f;
    M2C_FIELD(camera, void **, 0) = ((u8 *)lbl_801568AC);
    M2C_FIELD(camera, f32 *, 0x48) = zero;
    M2C_FIELD(camera, f32 *, 0x44) = zero;
    M2C_FIELD(camera, f32 *, 0x40) = zero;
    M2C_FIELD(camera, f32 *, 0x4c) = one;
    M2C_FIELD(camera, f32 *, 0x58) = zero;
    M2C_FIELD(camera, f32 *, 0x54) = zero;
    M2C_FIELD(camera, f32 *, 0x50) = zero;
    M2C_FIELD(camera, f32 *, 0x5c) = one;
    M2C_FIELD(camera, f32 *, 0x68) = zero;
    M2C_FIELD(camera, f32 *, 0x64) = zero;
    M2C_FIELD(camera, f32 *, 0x60) = zero;
    M2C_FIELD(camera, f32 *, 0x6c) = one;
    M2C_FIELD(camera, f32 *, 0x78) = zero;
    M2C_FIELD(camera, f32 *, 0x74) = zero;
    M2C_FIELD(camera, f32 *, 0x70) = zero;
    M2C_FIELD(camera, f32 *, 0x7c) = one;
    M2C_FIELD(camera, f32 *, 0x1b4) = zero;
    M2C_FIELD(camera, f32 *, 0x1b8) = zero;
    M2C_FIELD(camera, f32 *, 0x1bc) = zero;
    M2C_FIELD(camera, f32 *, 0x1c0) = zero;
    M2C_FIELD(camera, f32 *, 0x1fc) = one;
    M2C_FIELD(camera, f32 *, 0x1f8) = one;
    M2C_FIELD(camera, f32 *, 0x1f4) = one;
    M2C_FIELD(camera, f32 *, 0x1f0) = one;
    M2C_FIELD(camera, f32 *, 0x248) = zero;
    M2C_FIELD(camera, f32 *, 0x244) = zero;
    M2C_FIELD(camera, f32 *, 0x240) = zero;
    M2C_FIELD(camera, f32 *, 0x24c) = one;
    M2C_FIELD(camera, f32 *, 0x258) = zero;
    M2C_FIELD(camera, f32 *, 0x254) = zero;
    M2C_FIELD(camera, f32 *, 0x250) = zero;
    M2C_FIELD(camera, f32 *, 0x25c) = one;
    M2C_FIELD(camera, f32 *, 0x268) = zero;
    M2C_FIELD(camera, f32 *, 0x264) = zero;
    M2C_FIELD(camera, f32 *, 0x260) = zero;
    M2C_FIELD(camera, f32 *, 0x26c) = one;
    Camera_Init(camera);
    {
    f32 one, field2AC, field2A8, field2A4, zero, field244, field240;
    zero = 0.0f;
    field240 = 320.0f;
    field244 = 240.0f;
    field2A4 = 16.0f;
    field2A8 = 512.0f;
    field2AC = 448.0f;
    one = 1.0f;
    M2C_FIELD(camera, f32 *, 0x240) = field240;
    M2C_FIELD(camera, f32 *, 0x244) = field244;
    M2C_FIELD(camera, f32 *, 0x2A0) = zero;
    M2C_FIELD(camera, f32 *, 0x2A4) = field2A4;
    M2C_FIELD(camera, f32 *, 0x2A8) = field2A8;
    M2C_FIELD(camera, f32 *, 0x2AC) = field2AC;
    M2C_FIELD(camera, f32 *, 0x2B0) = zero;
    M2C_FIELD(camera, f32 *, 0x2B4) = one;
    }
    height = (f32)Layout_GetHeight();
    viewport[2] = (f32)Layout_GetWidth();
    viewport[0] = 0.0f;
    viewport[1] = 0.0f;
    viewport[3] = height;
    Camera_SetScissor(camera, viewport);
    M2C_FIELD(camera, u8 *, 0x2B8) = 0;
    return camera;
}
#pragma push
#pragma cplusplus on
#pragma opt_optimizecontrolflow off

/* the camera of the renderer (object at least 0x2BC long) */
typedef struct Vec4_80055928 {
    f32 x, y, z, w;
} Vec4_80055928;

struct Camera_80055928;
typedef void (Camera_80055928::*Method_80055928)();

struct Mtx34_80055928 {
    f32 m[3][4];
};

struct Camera_80055928 {
    void *vtable;
    u8 unk4[8];
    u32 classId;
    u8 unk10[0x30];
    Vec4_80055928 eye;
    Vec4_80055928 rotation;
    Vec4_80055928 target;
    Vec4_80055928 up;
    s32 mode : 4;
    u8 clearsDepth : 1;
    u8 clearsColor : 1;
    u8 changed : 1;
    u8 unk80_7 : 1;
    Method_80055928 update;
    void (*callback)(void);
    f32 projection[4][4];
    f32 unkD4[4][4];
    f32 matrix114[4][4];
    Mtx34_80055928 view;
    f32 matrix184[3][4];
    Vec4_80055928 scissor;
    f32 distance;
    f32 unk1C8;
    f32 unk1CC;
    f32 nearPlane;
    f32 farPlane;
    f32 fov;
    f32 sortNear;
    f32 sortFar;
    u8 unk1E4[0xC];
    Vec4_80055928 clearColor;
    f32 unk200;
    f32 matrix204[3][4];
    f32 unk234;
    u8 unk238[8];
    Vec4_80055928 unk240;
    f32 width;
    f32 height;
    f32 unk258;
    f32 unk25C;
    f32 offsetX;
    f32 offsetY;
    f32 unk268;
    f32 unk26C;
    Mtx34_80055928 viewInverse;
    u8 viewport[0x18];
    u8 wideAspect;
};

extern "C" {
Mtx34_80055928 Mtx_Invert(Mtx34_80055928 *);
s32 Camera_IsChanged(void *);
void Camera_SetChanged(void *, s32);
f32 Camera_GetOrthoWidth(void);
f32 Camera_GetOrthoHeight(void);
f64 tan(f64);
u8 SCGetAspectRatio(void);
void C_MTXOrtho(f32 (*)[4], f32, f32, f32, f32, f32, f32);
void C_MTXFrustum(f32 (*)[4], f32, f32, f32, f32, f32, f32);
void Mtx44_MakePerspective(f32 *, f32, f32, f32, f32, f32);
extern u8 *gGraphics;
}

static inline s32 Full_80055928(const u8 *r) { s32 full = 1; if (*(s32 *)(r + 0x1E40) != 1 && *(s32 *)(r + 0x1E2C) != 2) full = 0; return full; }
#define IsFullHeight_80055928() Full_80055928(gGraphics)

/* recomputes the matrices of a camera that changed: view, its inverse and projection */
extern "C" void Camera_UpdateMatrices(Camera_80055928 *camera) {
    f32 height;
    f32 width;
    if (Camera_IsChanged(camera)) {
        Camera_SetChanged(camera, 0);
        camera->callback();
        (camera->*camera->update)();
        camera->viewInverse = Mtx_Invert(&camera->view);
        switch (camera->mode) {
        case 2:
        case 3:
        case 4:
            width = 1.0f;
            height = 1.0f;
            if (camera->width != 0.0f) {
                width = 1.0f / camera->width;
            }
            if (camera->height != 0.0f) {
                height = 1.0f / camera->height;
            }
            { f32 w = width * (0.5f * Camera_GetOrthoWidth()); f32 h = height * (0.5f * Camera_GetOrthoHeight());
            C_MTXOrtho(camera->projection, -h, h, -w, w, camera->nearPlane, camera->farPlane); }
            break;
        default: {
            f32 scale;
            height = camera->nearPlane * (f32)tan(0.5f * camera->fov);
            width = 640.0f * height / 480.0f;
            if (camera->wideAspect != 0 && SCGetAspectRatio() == 1) {
                width = 854.0f * height / 480.0f;
            }
            scale = IsFullHeight_80055928() ? 1.0f : 2.0f;
            height /= camera->height * scale;
            width /= camera->width * scale;
            C_MTXFrustum(camera->projection, height, -height, -width, width, camera->nearPlane, camera->farPlane);
            break;
        }
        }
        Mtx44_MakePerspective(&camera->unkD4[0][0], camera->unk240.x, camera->unk240.y, camera->distance, camera->nearPlane, camera->farPlane);
    }
}
#pragma cplusplus off
#pragma pop


extern f64 sin(f64);
extern f64 cos(f64);
extern void Vec4_Set(void *, f32, f32, f32, f32);
extern void Vec_Add(f32 *, f32 *, void *);
#pragma fp_contract off
void Camera_UpdateByRotation(u8 *arg0) {
    f32 v2[4] __attribute__((aligned(16)));
    f32 v1[4] __attribute__((aligned(16)));
    f32 sx;
    f32 sy;
    f32 sz;
    f32 cx;
    f32 cy;
    f32 cz;

    sx = sinf_55B84(*(f32 *)(arg0 + 0x50));
    sy = sinf_55B84(*(f32 *)(arg0 + 0x54));
    sz = sinf_55B84(*(f32 *)(arg0 + 0x58));
    cx = cosf_55B84(*(f32 *)(arg0 + 0x50));
    cy = cosf_55B84(*(f32 *)(arg0 + 0x54));
    cz = cosf_55B84(*(f32 *)(arg0 + 0x58));

    v2[0] = cx * sy;
    v2[1] = -sx;
    v2[2] = cx * cy;
    v2[3] = 1.0f;

    Vec4_Set(arg0 + 0x70, (-cy * sz) + (cz * (sx * sy)), cx * cz, (sy * sz) + (cz * (sx * cy)), 1.0f);
    Vec_Add(v1, v2, arg0 + 0x40);
    *(f32 *)(arg0 + 0x60) = v1[0];
    *(f32 *)(arg0 + 0x64) = v1[1];
    *(f32 *)(arg0 + 0x68) = v1[2];
    *(f32 *)(arg0 + 0x6C) = v1[3];
    Math_CalcLookAt(arg0 + 0x154, arg0 + 0x40, arg0 + 0x70, arg0 + 0x60);
    Mtx_MakeFromDir(arg0 + 0x184, v2[0], v2[1], v2[2]);
}
#pragma fp_contract reset

void Camera_UpdateByTarget(void *arg0) {
    f32 v[3] __attribute__((aligned(16)));
    Math_CalcLookAt((u8 *)arg0 + 0x154, (u8 *)arg0 + 0x40, (u8 *)arg0 + 0x70, (u8 *)arg0 + 0x60);
    Vec_Subtract(v, (u8 *)arg0 + 0x40, (u8 *)arg0 + 0x60);
    Mtx_MakeFromDir((u8 *)arg0 + 0x184, v[0], v[1], v[2]);
}

#pragma fp_contract off
/* View of the flat modes: almost identity, pushed back to the middle between the near and far planes. */
void Camera_UpdateFlat(u8 *arg0) {
    Mtx_SetIdentity(arg0 + 0x154);
    *(f32 *)(arg0 + 0x168) = (-1.0f);
    *(f32 *)(arg0 + 0x180) = -(*(f32 *)(arg0 + 0x1D0) + (*(f32 *)(arg0 + 0x1D4) - *(f32 *)(arg0 + 0x1D0)) / 2.0f);
}
#pragma fp_contract reset
void fn_80055DEC(void) {

}
#pragma push
#pragma cplusplus on
struct Rect_80055DF0 {
    s32 x, y, w, h;
};

class Camera_80055DF0 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2C();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    u8 unk4[0x7C];
    u8 mode : 4;
    u8 clearsDepth : 1;
    u8 clearsColor : 1;
    u8 changed : 1;
    u8 unk80_7 : 1;
    u8 unk81[0x13];
    f32 projection[16];
    u8 unkD4[0x80];
    f32 view[12];
    u8 unk184[0x30];
    f32 scissor[4];
    u8 unk1C4[0x2C];
    f32 clearColor[4];
    f32 unk200;
    u8 unk204[0x5C];
    f32 offsetX;
    f32 offsetY;
    u8 unk268[0x38];
    u8 viewport[0x18];
};

extern "C" {
s32 Gfx_LayoutToScreenX(s32);
s32 Gfx_LayoutToScreenY(s32);
void Gfx_SetScissor(void *, const Rect_80055DF0 *);
void Gfx_SetProjection(void *, void *);
void Gfx_SetViewportOffset(void *, f32, f32);
void Gfx_SetViewport(void *, void *);
void fn_80045DF8(void *, void *);
void Gfx_ClearBuffers(void *, s32, s32, f32 *, s32, f32);
s32 Layout_GetWidth(void);
s32 Layout_GetHeight(void);
extern u8 *gGraphics;
extern void *gCurrentCamera;
}

/* Sets the renderer up for this camera (scissor, projection, offset, viewport, view matrix) and clears what the camera asks. */
extern "C" void Camera_Apply(Camera_80055DF0 *camera) {
    Rect_80055DF0 rect;
    f32 scale;
    s32 w;

    gCurrentCamera = camera;
    rect.x = 0;
    rect.y = 0;
    rect.w = 0;
    rect.h = 0;
    rect.x = Gfx_LayoutToScreenX((s32)camera->scissor[0]);
    rect.y = Gfx_LayoutToScreenY((s32)camera->scissor[1]);
    rect.w = Gfx_LayoutToScreenX((s32)camera->scissor[2]);
    rect.h = Gfx_LayoutToScreenY((s32)camera->scissor[3]);
    Gfx_SetScissor(gGraphics, &rect);
    Gfx_SetProjection(gGraphics, camera->projection);
    w = *(s32 *)(gGraphics + 0x1ECC);
    scale = (f32)w / (f32)Layout_GetWidth();
    w = *(s32 *)(gGraphics + 0x1ED0);
    Gfx_SetViewportOffset(gGraphics, camera->offsetX * scale,
                camera->offsetY * ((f32)w / (f32)Layout_GetHeight()));
    Gfx_SetViewport(gGraphics, camera->viewport);
    fn_80045DF8(gGraphics, camera->view);
    Gfx_ClearBuffers(gGraphics, camera->clearsColor, camera->clearsColor, camera->clearColor, camera->clearsDepth, 1.0f - camera->unk200);
    camera->vf38();
}
#pragma pop


void Camera_GetViewport(void *__restrict object, f32 *__restrict out) {
    if (out != NULL) {
        out[0] = M2C_FIELD(object, f32 *, 0x2A0);
        out[1] = M2C_FIELD(object, f32 *, 0x2A4);
        out[2] = M2C_FIELD(object, f32 *, 0x2A8);
        out[3] = M2C_FIELD(object, f32 *, 0x2AC);
        out[4] = M2C_FIELD(object, f32 *, 0x2B0);
        out[5] = M2C_FIELD(object, f32 *, 0x2B4);
    }
}

void Camera_GetProjection(void *__restrict camera, f32 *__restrict projection) {
    f32 projectionType;
    f32 value1, value2, value3, value4, value5, value6, kind;
    if (projection != NULL) {
        projectionType = M2C_FIELD(camera, f32 *, 0xD0);
        if (1.0f == projectionType) {
            f32 value1, value2, value3, value4, value5, value6;
            kind = 1.0f;
            value1 = M2C_FIELD(camera, f32 *, 0x94);
            value2 = M2C_FIELD(camera, f32 *, 0xA0);
            value3 = M2C_FIELD(camera, f32 *, 0xA8);
            value4 = M2C_FIELD(camera, f32 *, 0xB0);
            value5 = M2C_FIELD(camera, f32 *, 0xBC);
            value6 = M2C_FIELD(camera, f32 *, 0xC0);
            projection[0] = kind;
            projection[1] = value1;
            projection[2] = value2;
            projection[3] = value3;
            projection[4] = value4;
            projection[5] = value5;
            projection[6] = value6;
            return;
        }
        kind = 0.0f;
        value1 = M2C_FIELD(camera, f32 *, 0x94);
        value2 = M2C_FIELD(camera, f32 *, 0x9C);
        value3 = M2C_FIELD(camera, f32 *, 0xA8);
        value4 = M2C_FIELD(camera, f32 *, 0xAC);
        value5 = M2C_FIELD(camera, f32 *, 0xBC);
        value6 = M2C_FIELD(camera, f32 *, 0xC0);
        projection[0] = kind;
        projection[1] = value1;
        projection[2] = value2;
        projection[3] = value3;
        projection[4] = value4;
        projection[5] = value5;
        projection[6] = value6;
    }
}


void Camera_SetWideAspect(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0x2B8) = 1;
}
extern void __BzeroDelayLines(void);
extern void Node_EndDraw(void);
extern void Node_ClearChanged(void);
extern void Node_UpdateMatrix(void);
extern void Node_Insert(void);
extern void Node_SetVisible(void);
extern void Node_DrawEntry(void);
extern void Node_DrawChildren(void);
extern void Camera_Destroy(void);
extern void Camera_AddToDrawList(void);
extern void Camera_TryCast(void);
extern void fn_80055610(void);
extern u8 gSoundHeapBuffer[];


#pragma fp_contract off

#pragma fp_contract reset

#pragma dont_inline on
#pragma dont_inline reset

void *lbl_801568AC[15] = {
    0, 0, (void *)Camera_Destroy, (void *)Camera_TryCast, (void *)Node_SetVisible, (void *)Camera_AddToDrawList, (void *)Camera_UpdateMatrices,
    (void *)Node_DrawEntry, (void *)Node_Insert, (void *)Node_DrawChildren, (void *)Node_UpdateMatrix, (void *)Node_ClearChanged,
    (void *)Camera_Apply, (void *)Node_EndDraw, (void *)fn_80055610
};


#pragma dont_inline on
#pragma dont_inline reset




#pragma push
#pragma inline_depth(1)
#pragma use_lmw_stmw on
