/* Functions from 0x80054350 to 0x80055614. */
#include "common.h"
#include "engine/gfx/types.h"
#include "engine/scene/types.h"
#include "engine/system/engine.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "engine/gfx/home_menu_files.h"
#include "engine/math/math.h"
#include "engine/math/mtx.h"
#include "engine/system/module.h"
#include "engine/gfx/gfx.h"
#include "engine/system/frame_heap.h"
void Gfx_SetVertexFormat(void *, s32);
void fn_80053C98(void *);
void PolygonList_DrawPolygon(void *, void *);
void DCInvalidateRange(void *, u32);
void GXBeginDisplayList(void *, u32);
u32 GXEndDisplayList(void);
void GXCallDisplayList(void *, u32);
#pragma cplusplus on
/* the methods of a PolygonList, up to the one that is called here (ModelRender_BeginModel) */
struct PolygonListMethods {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void beginModel(s32);
};
#pragma cplusplus reset


extern u8 gPolygonListVtable[64];
void *PolygonList_Create(void *arg0) {
    PolygonRender_Init(arg0);
    ((PolygonList *)arg0)->vtbl = gPolygonListVtable;
    ((PolygonList *)arg0)->count = 0;
    ((PolygonList *)arg0)->capacity = 0;
    ((PolygonList *)arg0)->polygons = 0;
    ((PolygonList *)arg0)->changed = 0;
    ((PolygonList *)arg0)->enabled = 0;
    ((PolygonList *)arg0)->locked = 0;
    return arg0;
}

extern u8 gCameraTypeTag[8];
int Node_QueryType(int, void*, int*);

void PolygonList_DrawPolygons(PolygonList *);
void PolygonList_Draw(void *arg0) {
    if (((PolygonList *)arg0)->count > 0) {
        PolygonList_DrawPolygons(arg0);
        Gfx_SetVertexColor(Engine_GetGraphics(), 0);
    }
}
#pragma cplusplus on
extern "C" u32 Color_GetBytes(void *);
extern "C" void GXBegin(s32, s32, s32);
typedef struct PolygonColor { u8 r, g, b, a; } PolygonColor;
typedef union GxFifo {
    f32 f;
    u8 b;
} GxFifo;
#define GX_FIFO ((volatile GxFifo *)0xCC008000) /* what is written here goes to the GPU */
static inline void PolygonList_PutVector(Vec4f &v) {
    f32 x, y, z;
    z = v.z;
    y = v.y;
    x = v.x;
    GX_FIFO->f = x;
    GX_FIFO->f = y;
    GX_FIFO->f = z;
}
static inline void PolygonList_PutColor(PolygonColor &c) {
    u8 r, g, b, a;
    a = c.a;
    b = c.b;
    g = c.g;
    r = c.r;
    GX_FIFO->b = r;
    GX_FIFO->b = g;
    GX_FIFO->b = b;
    GX_FIFO->b = a;
}
static inline void PolygonList_PutCorner(Polygon *p, PolygonColor *colors, s32 i) {
    PolygonList_PutVector(p->position[i]);
    PolygonList_PutVector(p->normal[i]);
    PolygonList_PutColor(colors[i]);
}
static inline void PolygonList_UnpackColor(PolygonColor *out, u32 packed) {
    PolygonColor c;
    u32 channel;
    PolygonColor *s = &c;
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
    Polygon *p = (Polygon *)arg1;
    PolygonColor colors[4];
    u32 i;

    for (i = 0; i < p->corners; i++) {
        PolygonList_UnpackColor(&colors[i], Color_GetBytes(&p->color[i]));
    }
    if (p->corners == 4) {
        GXBegin(0x80, 0, 4);
        PolygonList_PutCorner(p, colors, 3);
        PolygonList_PutCorner(p, colors, 2);
        PolygonList_PutCorner(p, colors, 1);
        PolygonList_PutCorner(p, colors, 0);
    } else {
        GXBegin(0x90, 0, 3);
        PolygonList_PutCorner(p, colors, 2);
        PolygonList_PutCorner(p, colors, 1);
        PolygonList_PutCorner(p, colors, 0);
    }
}
#pragma pop
#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" void PolygonList_DrawPolygons(PolygonList *arg0) {
    u32 size;
    u32 count;
    Polygon *entry;
    void *buffer;
    u32 i;
    Gfx_SetTextured(Engine_GetGraphics(), 0);
    ((PolygonListMethods *)arg0)->beginModel(0x13);
    fn_80053C98(arg0);
    Gfx_SetVertexFormat(arg0, 0x13);
    entry = arg0->polygons;
    size = (arg0->count * 0x78 + 0x5e) & ~31U;
    buffer = (void *)FrameHeap_Alloc((u32)size);
    if (buffer) {
        DCInvalidateRange(buffer, size);
        GXBeginDisplayList(buffer, size);
        count = arg0->count;
        for (i = 0; i < count; i++) {
            void *p = entry;
            entry++;
            PolygonList_DrawPolygon(arg0, p);
        }
        GXCallDisplayList(buffer, GXEndDisplayList());
    }
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

extern void *Node_Destroy(void *, s32);
s32 Camera_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        Node_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}
/* the camera of the renderer (object at least 0x2BC long) */

/* pointer to member function as the compiler lays it out */
extern MethodData gCameraFlatUpdate;
extern MethodData __ptmf_null; /* no method */
extern Vec4f gColorBlack; /* 0, 0, 0, 1 */
extern Vec4f gColorGreen; /* 0, 1, 0, 0 */
void Camera_EmptyCallback(void);
void Node_SetDrawPass(void *, s32);
void Mtx44_SetIdentity(f32 (*)[4]);
f64 tan(f64);

#pragma push
#pragma fp_contract off
static inline void Camera_SetVec(Vec4f *v, f32 x, f32 y, f32 z, f32 w) {
    v->x = x;
    v->y = y;
    v->z = z;
    v->w = w;
}
static inline void Camera_CopyVec(Vec4f *v, Vec4f *s) {
    v->x = s->x;
    v->y = s->y;
    v->z = s->z;
    v->w = s->w;
}
static inline void Camera_UsePixelAspect(Camera *camera) {
    f32 height = Engine_GetGraphics()->pixelAspect[1];
    camera->width = Engine_GetGraphics()->pixelAspect[0];
    camera->height = height;
    camera->changed = 1;
}

static inline void Camera_UseOrthoScale(Camera *camera) {
    f32 height = Engine_GetGraphics()->orthoScale[1];
    camera->width = Engine_GetGraphics()->orthoScale[0];
    camera->height = height;
    camera->changed = 1;
}

static inline void Camera_CalcFov(Camera *camera, f32 fov) {
    f32 t = tan(0.5f * fov);
    if (0.0f != t) {
        camera->fov = fov;
        camera->distance = 0.5f * (f32)gGraphics->height / t;
        camera->changed = 1;
    }
}

void Camera_Init(Camera *camera) {
    camera->classId = 0x20020000;
    Node_SetDrawPass(camera, 3);
    { Vec4f v __attribute__((aligned(16))); Camera_SetVec(&v, 0.0f, 0.0f, 100.0f, 1.0f); Camera_CopyVec(&camera->eye, &v); }
    Camera_CopyVec(&camera->target, &gColorBlack);
    Camera_CopyVec(&camera->up, &gColorGreen);
    camera->mode = 7;
    camera->clearsDepth = 1;
    camera->clearsColor = 0;
    camera->changed = 1;
    camera->update = __ptmf_null;
    camera->callback = Camera_EmptyCallback;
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
    Camera_CalcFov(camera, 0.25307277f);
    camera->sortNear = 25.0f;
    camera->sortFar = 100000.0f;
    { Vec4f v __attribute__((aligned(16))); Camera_SetVec(&v, 0.0f, 0.0f, 0.0f, 1.0f); Camera_CopyVec(&camera->clearColor, &v); }
    camera->clearsColor = 0;
    camera->clearsDepth = 1;
    camera->unk200 = 0.0f;
    Mtx_SetIdentity(camera->matrix204);
    camera->unk234 = 0.0f;
    Camera_CopyVec(&camera->unk240, &gColorBlack);
    Camera_UsePixelAspect(camera);
    { f32 y = gColorBlack.y; f32 x = gColorBlack.x; camera->offsetX = x; camera->offsetY = y; }
    camera->mode = 2;
    camera->update = gCameraFlatUpdate;
    camera->eye.z = camera->farPlane;
    Camera_UseOrthoScale(camera);
    camera->mode = 2;
}
#pragma pop

void Camera_EmptyCallback(void) {

}

extern void DrawList_Add(void *, s32);
extern void DrawList_SetDepthRange(f32, f32);
extern void DrawList_SetAddFunc(void (*)(void));
extern void DrawList_AddByDepth(void);
extern void DrawList_AddByDistance(void);
extern void *MtxStack_Push(void *, void *);
#pragma cplusplus on
#pragma cplusplus on
static inline int Camera_IsVisible(const Node &n) { return n.visible; }
static inline void Camera_SetSelfDrawn(u8 *obj, bool v) { ((Node *)obj)->selfDrawn = v; }
#pragma push

extern "C" void Camera_AddToDrawList(u8 *arg0) {
    s32 type;

    if (Camera_IsVisible(*(Node *)arg0)) {
        Camera_SetSelfDrawn(arg0, 0);
        ((NodeMethods *)arg0)->update();
        type = ((Camera *)arg0)->mode;
        if (type == 2 || type == 4) {
            DrawList_SetAddFunc(DrawList_AddByDepth);
        } else {
            DrawList_SetAddFunc(DrawList_AddByDistance);
            DrawList_SetDepthRange(((Camera *)arg0)->sortNear, ((Camera *)arg0)->sortFar);
        }
        DrawList_Add(arg0, 4);
        MtxStack_Push((void *)Gfx_GetMtxStack(gGraphics), ((Camera *)arg0)->view);
        ((NodeMethods *)arg0)->drawChildren();
        MtxStack_Pop((void *)Gfx_GetMtxStack(gGraphics));
    }
}
#pragma pop
#pragma cplusplus reset
#pragma cplusplus reset

#pragma scheduling on
void Camera_SetFov(Camera *arg0, f32 arg1) {
    f32 t = tan(0.5f * arg1);
    if (0.0f != t) {
        arg0->fov = arg1;
        arg0->distance = 0.5f * (f32)gGraphics->height / t;
        arg0->changed = 1;
    }
}
#pragma scheduling reset
void Camera_SetOffset(void *arg0, f32 farg0, f32 farg1) {
    ((Camera *)arg0)->offsetX = farg0;
    ((Camera *)arg0)->offsetY = farg1;
}

void Camera_SetOffsetPoint(void *arg0, f32 *arg1) {
    Camera_SetOffset(arg0, arg1[0], arg1[1]);
}

s32 Camera_GetOffset(void *arg0_) {
    s32 arg0 = (s32)arg0_;
    return (s32)&((Camera *)arg0)->offsetX;
}

void Camera_SetScissor(Camera *__restrict arg0, f32 *__restrict arg1) {
    arg0->scissor.x = arg1[0];
    arg0->scissor.y = arg1[1];
    arg0->scissor.z = arg1[2];
    arg0->scissor.w = arg1[3];
}

s32 Camera_GetScissor(s32 arg0) {
    return (s32)&((Camera *)arg0)->scissor;
}

#pragma scheduling on

extern const f32 lbl_8031BF48, lbl_8031BF4C, lbl_8031BF50, lbl_8031BF54;
void Camera_SetCenteredScissor(Camera *arg0, f32 *__restrict arg1) {
    f32 x = lbl_8031BF48;
    f32 y = lbl_8031BF4C;
    f32 sx = (f32)Layout_GetWidth() / lbl_8031BF50;
    f32 sy = (f32)Layout_GetHeight() / lbl_8031BF54;

    arg0->scissor.x = sx * (arg1[0] + x);
    arg0->scissor.y = sy * (arg1[1] + y);
    arg0->scissor.z = sx * (arg1[2] + x);
    arg0->scissor.w = sy * (arg1[3] + y);
}
#pragma scheduling reset
f32 Camera_GetOrthoWidth(void) { return lbl_8031BF50; }

f32 Camera_GetOrthoHeight(void) { return lbl_8031BF54; }


/* the update methods in the order the original file uses them (0x801567F8) */
#pragma force_active on
MethodData gCameraFlatUpdate = {0, -1, Camera_UpdateFlat};
static MethodData updateMethod1 = {0, -1, Camera_UpdateByRotation};
static MethodData updateMethod2 = {0, -1, Camera_UpdateByTarget};
static MethodData updateMethod3 = {0, -1, Camera_UpdateFlat};
static MethodData updateMethod4 = {0, -1, Camera_UpdateFlat};
static MethodData updateMethod5 = {0, -1, Camera_UpdateByTarget};
static MethodData updateMethod6 = {0, -1, Camera_UpdateByRotation};
static MethodData updateMethod7 = {0, -1, Camera_UpdateByTarget};
static MethodData updateMethod8 = {0, -1, Camera_UpdateFlat};
static MethodData updateMethod9 = {0, -1, Camera_UpdateFlat};
static MethodData updateMethod10 = {0, -1, Camera_UpdateByTarget};
#pragma force_active reset
extern Vec4f gColorBlack; /* 0, 0, 0, 1 */
extern Vec4f gColorGreen; /* 0, 1, 0, 0 */

#pragma push
#pragma ppc_iro_level 0
#pragma opt_propagation on

static inline void CameraMode_UsePixelAspect(Camera *camera) {
    f32 height = Engine_GetGraphics()->pixelAspect[1];
    camera->width = Engine_GetGraphics()->pixelAspect[0];
    camera->height = height;
    camera->changed = 1;
}

static inline void CameraMode_UseOrthoScale(Camera *camera) {
    f32 height = Engine_GetGraphics()->orthoScale[1];
    camera->width = Engine_GetGraphics()->orthoScale[0];
    camera->height = height;
    camera->changed = 1;
}

static inline void CameraMode_CopyVec(Vec4f *v, const Vec4f *s) {
    v->x = s->x;
    v->y = s->y;
    v->z = s->z;
    v->w = s->w;
}

static inline void CameraMode_SetTarget(Camera *camera, const Vec4f *target, const Vec4f *up) {
    CameraMode_CopyVec(&camera->target, target);
    CameraMode_CopyVec(&camera->up, up);
}

static inline void CameraMode_SetPlace(Camera *camera, const Vec4f *eye, const Vec4f *rotation) {
    CameraMode_CopyVec(&camera->eye, eye);
    CameraMode_CopyVec(&camera->rotation, rotation);
}

static inline s32 CameraMode_ViewWidth(GfxState *gfx) { return gfx->width; }
static inline s32 CameraMode_ViewHeight(GfxState *gfx) { return gfx->height; }
/*
 * Changes how the camera is computed: 0 and default look along its own axis, 1 and 6 by rotation, 2 and 3 flat screen.
 * The default case keeps the camera where it is (SetPlace with its own eye and rotation): those stores vanish, but the
 * four registers they held are visible in the original. Case 0 had a statement of its own that leaves no code (guess).
 */
void Camera_SetMode(Camera *camera, s32 mode) {
    switch (mode) {
    case 0:
        (void)0; /* FAKEMATCH: a statement without code is needed here; probably a debug macro that was switched off, but the real one cannot be known */
    default:
        camera->mode = 1;
        camera->update = updateMethod6;
        CameraMode_SetTarget(camera, &camera->eye, &gColorGreen);
        CameraMode_SetPlace(camera, &camera->eye, &camera->rotation);
        CameraMode_UsePixelAspect(camera);
        break;
    case 1:
        camera->mode = 1;
        camera->update = updateMethod7;
        CameraMode_CopyVec(&camera->rotation, &gColorBlack);
        CameraMode_UsePixelAspect(camera);
        break;
    case 2:
        camera->mode = 2;
        camera->update = updateMethod8;
        camera->eye.z = camera->farPlane;
        CameraMode_UseOrthoScale(camera);
        break;
    case 3: {
        f32 width;
        f32 height;

        camera->mode = 3;
        camera->update = updateMethod9;
        camera->eye.z = camera->farPlane;
        width = (f32)CameraMode_ViewWidth(gGraphics) / 512.0f;
        height = (f32)CameraMode_ViewHeight(gGraphics) / 448.0f;
        camera->width = width;
        camera->height = height;
        camera->changed = 1;
        break;
    }
    case 6:
        camera->mode = 6;
        camera->update = updateMethod10;
        CameraMode_CopyVec(&camera->rotation, &gColorBlack);
        CameraMode_UseOrthoScale(camera);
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

extern MethodData gCameraLookAtUpdate;
extern Vec4f gColorBlack;

/* look-at camera: position, target and up vector given by the caller */
void Camera_SetLookAt(void *camera, const Vec4f *eye, const Vec4f *target, const Vec4f *up) {
    f32 height;
    ((Camera *)camera)->mode = 1;
    ((Camera *)camera)->update = gCameraLookAtUpdate;
    ((Camera *)camera)->rotation.x = gColorBlack.x;
    ((Camera *)camera)->rotation.y = gColorBlack.y;
    ((Camera *)camera)->rotation.z = gColorBlack.z;
    ((Camera *)camera)->rotation.w = gColorBlack.w;
    height = Engine_GetGraphics()->pixelAspect[1];
    ((Camera *)camera)->width = Engine_GetGraphics()->pixelAspect[0];
    ((Camera *)camera)->height = height;
    ((Camera *)camera)->changed = 1;
    ((Camera *)camera)->mode = 1;
    ((Camera *)camera)->eye.x = eye->x;
    ((Camera *)camera)->eye.y = eye->y;
    ((Camera *)camera)->eye.z = eye->z;
    ((Camera *)camera)->eye.w = eye->w;
    ((Camera *)camera)->target.x = target->x;
    ((Camera *)camera)->target.y = target->y;
    ((Camera *)camera)->target.z = target->z;
    ((Camera *)camera)->target.w = target->w;
    ((Camera *)camera)->up.x = up->x;
    ((Camera *)camera)->up.y = up->y;
    ((Camera *)camera)->up.z = up->z;
    ((Camera *)camera)->up.w = up->w;
}

int Camera_TryCast(int arg0, void *arg1, int *arg2) {
    if (arg1 == gCameraTypeTag) {
        *arg2 = arg0;
        return 1;
    }
    return Node_QueryType(arg0, arg1, arg2);
}

void Camera_SetEye(Camera *__restrict arg0, Vec4f *__restrict arg1) {
    arg0->eye.x = arg1->x;
    arg0->eye.y = arg1->y;
    arg0->eye.z = arg1->z;
    arg0->eye.w = arg1->w;
    arg0->changed = 1;
}

s32 Camera_GetEye(s32 arg0) {
    return (s32)&((Camera *)arg0)->eye;
}

void Camera_SetTarget(Camera *__restrict arg0, Vec4f *__restrict arg1) {
    arg0->target.x = arg1->x;
    arg0->target.y = arg1->y;
    arg0->target.z = arg1->z;
    arg0->target.w = arg1->w;
    arg0->changed = 1;
}

s32 Camera_GetTarget(s32 arg0) {
    return (s32)&((Camera *)arg0)->target;
}

void Camera_SetUp(Camera *__restrict arg0, Vec4f *__restrict arg1) {
    arg0->up.x = arg1->x;
    arg0->up.y = arg1->y;
    arg0->up.z = arg1->z;
    arg0->up.w = arg1->w;
    arg0->changed = 1;
}

void Camera_SetChanged(void *arg0, s32 arg1) {
    ((Camera *)arg0)->changed = arg1;
}

s32 Camera_IsChanged(void *arg0) {
    return ((Camera *)arg0)->changed;
}
/* the camera of the renderer (object at least 0x2BC long) */

/* pointer to member function as the compiler lays it out */
#pragma push

/* copies everything that defines the view from another camera */
void Camera_Copy(void *__restrict camera, const Camera *__restrict source) {
    ((Camera *)camera)->eye.x = source->eye.x;
    ((Camera *)camera)->eye.y = source->eye.y;
    ((Camera *)camera)->eye.z = source->eye.z;
    ((Camera *)camera)->eye.w = source->eye.w;
    ((Camera *)camera)->rotation.x = source->rotation.x;
    ((Camera *)camera)->rotation.y = source->rotation.y;
    ((Camera *)camera)->rotation.z = source->rotation.z;
    ((Camera *)camera)->rotation.w = source->rotation.w;
    ((Camera *)camera)->target.x = source->target.x;
    ((Camera *)camera)->target.y = source->target.y;
    ((Camera *)camera)->target.z = source->target.z;
    ((Camera *)camera)->target.w = source->target.w;
    ((Camera *)camera)->up.x = source->up.x;
    ((Camera *)camera)->up.y = source->up.y;
    ((Camera *)camera)->up.z = source->up.z;
    ((Camera *)camera)->up.w = source->up.w;
    ((Camera *)camera)->changed = source->changed;
    ((Camera *)camera)->unk240.x = source->unk240.x;
    ((Camera *)camera)->unk240.y = source->unk240.y;
    ((Camera *)camera)->unk240.z = source->unk240.z;
    ((Camera *)camera)->unk240.w = source->unk240.w;
    ((Camera *)camera)->distance = source->distance;
    ((Camera *)camera)->width = source->width;
    ((Camera *)camera)->height = source->height;
    ((Camera *)camera)->unk258 = source->unk258;
    ((Camera *)camera)->unk25C = source->unk25C;
    ((Camera *)camera)->offsetX = source->offsetX;
    ((Camera *)camera)->offsetY = source->offsetY;
    ((Camera *)camera)->unk268 = source->unk268;
    ((Camera *)camera)->unk26C = source->unk26C;
    ((Camera *)camera)->unk1C8 = source->unk1C8;
    ((Camera *)camera)->unk1CC = source->unk1CC;
    ((Camera *)camera)->nearPlane = source->nearPlane;
    ((Camera *)camera)->farPlane = source->farPlane;
    ((Camera *)camera)->fov = source->fov;
    ((Camera *)camera)->scissor.x = source->scissor.x;
    ((Camera *)camera)->scissor.y = source->scissor.y;
    ((Camera *)camera)->scissor.z = source->scissor.z;
    ((Camera *)camera)->scissor.w = source->scissor.w;
    ((Camera *)camera)->sortNear = source->sortNear;
    ((Camera *)camera)->sortFar = source->sortFar;
    ((Camera *)camera)->wideAspect = source->wideAspect;
}
#pragma pop

void Camera_SetClearsColor(void *arg0, s32 arg1) {
    ((Camera *)arg0)->clearsColor = arg1;
}

void Camera_SetClearColor(Camera *__restrict arg0, f32 *__restrict arg1) {
    arg0->clearColor.x = arg1[0];
    arg0->clearColor.y = arg1[1];
    arg0->clearColor.z = arg1[2];
    arg0->clearColor.w = arg1[3];
}

void Camera_SetClearsDepth(void *arg0, s32 arg1) {
    ((Camera *)arg0)->clearsDepth = arg1;
}

void fn_80055610(void) {

}

MethodData gCameraLookAtUpdate = { 0, -1, Camera_UpdateByTarget };
/* three more that no function of the game uses */
MethodData lbl_80156888 = { 0, -1, Camera_UpdateByRotation };
MethodData lbl_80156894 = { 0, -1, Camera_UpdateByTarget };
MethodData lbl_801568A0 = { 0, -1, Camera_UpdateNone };
extern void Node_SetVisible(void);
extern void Camera_UpdateMatrices(void);
extern void Node_DrawEntry(void);
extern void Node_Insert(void);
extern void Node_DrawChildren(void);
extern void Node_UpdateMatrix(void);
extern void Node_ClearChanged(void);
extern void Camera_Apply(void);
extern void Node_EndDraw(void);
void *gCameraVtable[15] = {
    0, 0, (void *)Camera_Destroy, (void *)Camera_TryCast, (void *)Node_SetVisible, (void *)Camera_AddToDrawList, (void *)Camera_UpdateMatrices,
    (void *)Node_DrawEntry, (void *)Node_Insert, (void *)Node_DrawChildren, (void *)Node_UpdateMatrix, (void *)Node_ClearChanged,
    (void *)Camera_Apply, (void *)Node_EndDraw, (void *)fn_80055610
};
