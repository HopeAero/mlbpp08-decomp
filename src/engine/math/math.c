/* Functions from 0x80055620 to 0x80056074. */
#include "common.h"
#include "engine/gfx/types.h"
#include "engine/types.h"
#include "engine/scene/node.h"
#include "engine/2d/pane.h"
#include "engine/file/depth_clear.h"
#include "engine/gfx/camera.h"
#include "engine/gfx/gfx.h"
#include "engine/math/mtx.h"
#include "engine/math/vec.h"
#include "engine/system/frame_heap.h"

extern void Math_CalcLookAt(void *, void *, void *, void *);
extern void Vec_Subtract(void *, void *, void *);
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
    void Camera_Init(void *);
    void Camera_SetScissor(void *, void *);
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
    ((Camera *)camera)->vtable = lbl_801568AC;
    ((Camera *)camera)->eye.z = zero;
    ((Camera *)camera)->eye.y = zero;
    ((Camera *)camera)->eye.x = zero;
    ((Camera *)camera)->eye.w = one;
    ((Camera *)camera)->rotation.z = zero;
    ((Camera *)camera)->rotation.y = zero;
    ((Camera *)camera)->rotation.x = zero;
    ((Camera *)camera)->rotation.w = one;
    ((Camera *)camera)->target.z = zero;
    ((Camera *)camera)->target.y = zero;
    ((Camera *)camera)->target.x = zero;
    ((Camera *)camera)->target.w = one;
    ((Camera *)camera)->up.z = zero;
    ((Camera *)camera)->up.y = zero;
    ((Camera *)camera)->up.x = zero;
    ((Camera *)camera)->up.w = one;
    ((Camera *)camera)->scissor.x = zero;
    ((Camera *)camera)->scissor.y = zero;
    ((Camera *)camera)->scissor.z = zero;
    ((Camera *)camera)->scissor.w = zero;
    ((Camera *)camera)->clearColor.w = one;
    ((Camera *)camera)->clearColor.z = one;
    ((Camera *)camera)->clearColor.y = one;
    ((Camera *)camera)->clearColor.x = one;
    ((Camera *)camera)->unk240.z = zero;
    ((Camera *)camera)->unk240.y = zero;
    ((Camera *)camera)->unk240.x = zero;
    ((Camera *)camera)->unk240.w = one;
    ((Camera *)camera)->unk258 = zero;
    ((Camera *)camera)->height = zero;
    ((Camera *)camera)->width = zero;
    ((Camera *)camera)->unk25C = one;
    ((Camera *)camera)->unk268 = zero;
    ((Camera *)camera)->offsetY = zero;
    ((Camera *)camera)->offsetX = zero;
    ((Camera *)camera)->unk26C = one;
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
    ((Camera *)camera)->unk240.x = field240;
    ((Camera *)camera)->unk240.y = field244;
    ((Camera *)camera)->viewport[0] = zero;
    ((Camera *)camera)->viewport[1] = field2A4;
    ((Camera *)camera)->viewport[2] = field2A8;
    ((Camera *)camera)->viewport[3] = field2AC;
    ((Camera *)camera)->viewport[4] = zero;
    ((Camera *)camera)->viewport[5] = one;
    }
    height = (f32)Layout_GetHeight();
    viewport[2] = (f32)Layout_GetWidth();
    viewport[0] = 0.0f;
    viewport[1] = 0.0f;
    viewport[3] = height;
    Camera_SetScissor(camera, viewport);
    ((Camera *)camera)->wideAspect = 0;
    return camera;
}
#pragma push
#pragma cplusplus on
#pragma opt_optimizecontrolflow off

struct CameraObject;
typedef void (CameraObject::*CameraMethod)(); /* what update holds */

extern "C" {
Mtx34_80055928 Mtx_Invert(Mtx34_80055928 *);
f64 tan(f64);
u8 SCGetAspectRatio(void);
void C_MTXOrtho(f32 (*)[4], f32, f32, f32, f32, f32, f32);
void C_MTXFrustum(f32 (*)[4], f32, f32, f32, f32, f32, f32);
}

static inline s32 Full_80055928(const GfxState *gfx) { s32 full = 1; if ((s32)gfx->renderMode.xFBmode != 1 && (s32)gfx->renderMode.viTVmode != 2) full = 0; return full; }
#define IsFullHeight_80055928() Full_80055928(gGraphics)

/* recomputes the matrices of a camera that changed: view, its inverse and projection */
extern "C" void Camera_UpdateMatrices(Camera *camera) {
    f32 height;
    f32 width;
    if (Camera_IsChanged(camera)) {
        Camera_SetChanged(camera, 0);
        camera->callback();
        ((CameraObject *)camera->**(CameraMethod *)&camera->update)();
        *(Mtx34_80055928 *)camera->viewInverse = Mtx_Invert((Mtx34_80055928 *)camera->view);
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
extern void Vec_Add(void *, void *, void *);
#pragma fp_contract off
void Camera_UpdateByRotation(Camera *arg0) {
    f32 v2[4] __attribute__((aligned(16)));
    f32 v1[4] __attribute__((aligned(16)));
    f32 sx;
    f32 sy;
    f32 sz;
    f32 cx;
    f32 cy;
    f32 cz;

    sx = sinf_55B84(arg0->rotation.x);
    sy = sinf_55B84(arg0->rotation.y);
    sz = sinf_55B84(arg0->rotation.z);
    cx = cosf_55B84(arg0->rotation.x);
    cy = cosf_55B84(arg0->rotation.y);
    cz = cosf_55B84(arg0->rotation.z);

    v2[0] = cx * sy;
    v2[1] = -sx;
    v2[2] = cx * cy;
    v2[3] = 1.0f;

    Vec4_Set(&arg0->up, (-cy * sz) + (cz * (sx * sy)), cx * cz, (sy * sz) + (cz * (sx * cy)), 1.0f);
    Vec_Add(v1, v2, &arg0->eye);
    arg0->target.x = v1[0];
    arg0->target.y = v1[1];
    arg0->target.z = v1[2];
    arg0->target.w = v1[3];
    Math_CalcLookAt(arg0->view, &arg0->eye, &arg0->up, &arg0->target);
    Mtx_MakeFromDir(arg0->matrix184, v2[0], v2[1], v2[2]);
}
#pragma fp_contract reset

void Camera_UpdateByTarget(Camera *arg0) {
    f32 v[3] __attribute__((aligned(16)));
    Math_CalcLookAt(arg0->view, &arg0->eye, &arg0->up, &arg0->target);
    Vec_Subtract(v, &arg0->eye, &arg0->target);
    Mtx_MakeFromDir(arg0->matrix184, v[0], v[1], v[2]);
}

#pragma fp_contract off
/* View of the flat modes: almost identity, pushed back to the middle between the near and far planes. */
void Camera_UpdateFlat(Camera *arg0) {
    Mtx_SetIdentity(arg0->view);
    arg0->view[1][1] = (-1.0f);
    arg0->view[2][3] = -(arg0->nearPlane + (arg0->farPlane - arg0->nearPlane) / 2.0f);
}
#pragma fp_contract reset
void Camera_UpdateNone(void) {

}
#pragma push
#pragma cplusplus on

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
extern void *gCurrentCamera;
}

/* Sets the renderer up for this camera (scissor, projection, offset, viewport, view matrix) and clears what the camera asks. */
extern "C" void Camera_Apply(Camera_80055DF0 *camera) {
    GfxRect rect;
    f32 scale;
    s32 w;

    gCurrentCamera = camera;
    rect.x0 = 0;
    rect.y0 = 0;
    rect.x1 = 0;
    rect.y1 = 0;
    rect.x0 = Gfx_LayoutToScreenX((s32)camera->scissor[0]);
    rect.y0 = Gfx_LayoutToScreenY((s32)camera->scissor[1]);
    rect.x1 = Gfx_LayoutToScreenX((s32)camera->scissor[2]);
    rect.y1 = Gfx_LayoutToScreenY((s32)camera->scissor[3]);
    Gfx_SetScissor(gGraphics, &rect);
    Gfx_SetProjection(gGraphics, (GfxMtx44 *)camera->projection);
    w = gGraphics->width;
    scale = (f32)w / (f32)Layout_GetWidth();
    w = gGraphics->height;
    Gfx_SetViewportOffset(gGraphics, camera->offsetX * scale,
                camera->offsetY * ((f32)w / (f32)Layout_GetHeight()));
    Gfx_SetViewport(gGraphics, (GfxViewport *)camera->viewport);
    Gfx_SetViewMatrix(gGraphics, (GfxMtx34 *)camera->view);
    Gfx_ClearBuffers(gGraphics, camera->clearsColor, camera->clearsColor, camera->clearColor, camera->clearsDepth, 1.0f - camera->unk200);
    camera->vf38();
}
#pragma pop

void Camera_GetViewport(void *__restrict object, f32 *__restrict out) {
    if (out != NULL) {
        out[0] = ((Camera *)object)->viewport[0];
        out[1] = ((Camera *)object)->viewport[1];
        out[2] = ((Camera *)object)->viewport[2];
        out[3] = ((Camera *)object)->viewport[3];
        out[4] = ((Camera *)object)->viewport[4];
        out[5] = ((Camera *)object)->viewport[5];
    }
}

void Camera_GetProjection(void *__restrict camera, f32 *__restrict projection) {
    f32 projectionType;
    f32 value1, value2, value3, value4, value5, value6, kind;
    if (projection != NULL) {
        projectionType = ((Camera *)camera)->projection[3][3];
        if (1.0f == projectionType) {
            f32 value1, value2, value3, value4, value5, value6;
            kind = 1.0f;
            value1 = ((Camera *)camera)->projection[0][0];
            value2 = ((Camera *)camera)->projection[0][3];
            value3 = ((Camera *)camera)->projection[1][1];
            value4 = ((Camera *)camera)->projection[1][3];
            value5 = ((Camera *)camera)->projection[2][2];
            value6 = ((Camera *)camera)->projection[2][3];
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
        value1 = ((Camera *)camera)->projection[0][0];
        value2 = ((Camera *)camera)->projection[0][2];
        value3 = ((Camera *)camera)->projection[1][1];
        value4 = ((Camera *)camera)->projection[1][2];
        value5 = ((Camera *)camera)->projection[2][2];
        value6 = ((Camera *)camera)->projection[2][3];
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
    ((Camera *)arg0)->wideAspect = 1;
}

#pragma fp_contract off

#pragma fp_contract reset

#pragma dont_inline on
#pragma dont_inline reset

#pragma dont_inline on
#pragma dont_inline reset

#pragma push
#pragma inline_depth(1)
#pragma use_lmw_stmw on
