/* Functions from 0x8000B4E0 to 0x8000BBFC. */
#include "common.h"
#include "engine/scene/types.h"
#include "engine/file/types.h"
#include "engine/scene/node.h"
#include "engine/memory.h"
#include "engine/file/disc_queue.h"
#include "engine/gfx/gfx.h"
#include "engine/gfx/render_state.h"

/* Clears the depth of a rectangle of the screen (0 to 1). */
typedef struct DepthClear {
    /* 00 */ Node node;
    /* 40 */ void *renderState;
    /* 44 */ f32 left;
    /* 48 */ f32 top;
    /* 4C */ f32 right;
    /* 50 */ f32 bottom;
} DepthClear;


#pragma dont_inline on

#pragma dont_inline reset

/* sprite: a queue of offsets, a queue of images and two tables of ids */
#pragma push
#pragma cplusplus on
#pragma always_inline on
#pragma optimize_for_size off
#pragma function_align 4
#pragma cplusplus reset
#pragma pop

void *DepthClear_Init(void *arg0) {
    extern void *lbl_80145F28[];
    Node_Init(arg0);
    ((DepthClear *)arg0)->node.vtbl = lbl_80145F28;
    Node_SetDrawPass(arg0, 5);
    ((DepthClear *)arg0)->renderState = 0;
    ((DepthClear *)arg0)->left = 0.0f;
    ((DepthClear *)arg0)->top = 0.0f;
    ((DepthClear *)arg0)->right = 1.0f;
    ((DepthClear *)arg0)->bottom = 1.0f;
    return arg0;
}

#pragma cplusplus on
extern "C" void *DepthClear_Destroy(void *arg0, s32 arg1) {
    extern void *lbl_80145F28[];
    if (arg0 != 0) {
        VObj8000B0FC *child = *(VObj8000B0FC **)((u8 *)arg0 + 0x40);
        *(void **)arg0 = lbl_80145F28;
        if (child != 0) {
            child->vf08();
            *(VObj8000B0FC **)((u8 *)arg0 + 0x40) = 0;
        }
        Node_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset
/* task that clears the depth of a rectangle of the screen (0..1 coordinates) */
typedef struct DepthClear_8000B5D8 {
    u8 pad0[0x40];
    void *renderState;
    f32 left;
    f32 top;
    f32 right;
    f32 bottom;
} DepthClear_8000B5D8;
#pragma push
#pragma ppc_iro_level 0
#pragma optimize_for_size off
#pragma use_lmw_stmw on
#pragma fp_contract off
#pragma cplusplus on
extern "C" {
u32 Color_GetBytes(f32 *);
void C_MTXOrtho(GfxMtx44 *, f32, f32, f32, f32, f32, f32);
void GXSetVtxDesc(s32, s32);
void GXClearVtxDesc(void);
void GXSetVtxAttrFmt(s32, s32, s32, s32, s32);
void GXSetNumTexGens(s32);
void GXBegin(s32, s32, s32);
void GXSetTevColorIn(s32, s32, s32, s32, s32);
void GXSetTevAlphaIn(s32, s32, s32, s32, s32);
void GXSetTevColorOp(s32, s32, s32, s32, s32, s32);
void GXSetTevAlphaOp(s32, s32, s32, s32, s32, s32);
void GXSetTevColor(s32, const Color_8000B5D8 &);
void GXSetTevOrder(s32, s32, s32, s32);
void GXSetNumTevStages(s32);
void *memcpy(void *, const void *, u32);
extern GfxMtx34 gMtxIdentity;
}
static inline void SetTevColor_8000B5D8(s32 reg, Color_8000B5D8 color) {
    GXSetTevColor(reg, color);
}
static inline void SetTevPacked_8000B5D8(s32 reg, u32 packed) {
    Color_8000B5D8 color;
    u32 channel;
    channel = (packed >> 24) & 0xFF;
    color.r = channel;
    channel = (packed >> 16) & 0xFF;
    color.g = channel;
    channel = (packed >> 8) & 0xFF;
    color.b = channel;
    color.a = packed;
    GXSetTevColor(reg, color);
}
static inline void Vertex_8000B5D8(f32 x, f32 y, f32 z) {
    *(volatile f32 *)0xCC008000 = x;
    *(volatile f32 *)0xCC008000 = y;
    *(volatile f32 *)0xCC008000 = z;
}
extern "C" void DepthClear_Draw(void *arg0) {
    DepthClear_8000B5D8 *self = (DepthClear_8000B5D8 *)arg0;
    f32 left = -1.0f + 2.0f * self->left;
    f32 top = -1.0f + 2.0f * self->top;
    f32 right = -1.0f + 2.0f * self->right;
    f32 bottom = -1.0f + 2.0f * self->bottom;
    f32 depth = -(Gfx_GetMaxDepth(gGraphics) - 10.0f);
    GfxMtx44 savedProjection;
    GfxMtx34 savedModelView;
    GfxMtx34 savedView;
    GfxMtx44 ortho;
    Color_8000B5D8 black;

    RenderState_Use((void * *)self->renderState);
    memcpy(&savedProjection, &gGraphics->projection, sizeof(savedProjection));
    savedModelView = gGraphics->viewMatrix;
    savedView = gGraphics->modelMatrix;
    u8 colorUpdate = Gfx_GetColorUpdate(gGraphics);
    u8 alphaUpdate = Gfx_GetAlphaUpdate(gGraphics);
    u8 zCompLoc = Gfx_GetZCompLoc(gGraphics);
    u8 zEnable = Gfx_GetZCompare(gGraphics);
    s32 zFunc = Gfx_GetZFunc(gGraphics);
    u8 zUpdate = Gfx_GetZUpdate(gGraphics);
    s32 alphaComp0 = Gfx_GetAlphaComp0(gGraphics);
    u8 alphaRef0 = Gfx_GetAlphaRef0(gGraphics);
    s32 alphaOp = Gfx_GetAlphaOp(gGraphics);
    s32 alphaComp1 = Gfx_GetAlphaComp1(gGraphics);
    u8 alphaRef1 = Gfx_GetAlphaRef1(gGraphics);
    s32 blendMode = Gfx_GetBlendType(gGraphics);
    s32 blendSrc = Gfx_GetBlendSrc(gGraphics);
    s32 blendDst = Gfx_GetBlendDst(gGraphics);
    s32 blendLogic = Gfx_GetBlendOp(gGraphics);

    C_MTXOrtho(&ortho, -1.0f, 1.0f, -1.0f, 1.0f, 0.0f, 16777215.0f);
    Gfx_SetProjection(gGraphics, &ortho);
    Gfx_SetViewMatrix(gGraphics, &gMtxIdentity);
    Gfx_SetModelMatrix(gGraphics, &gMtxIdentity);
    Gfx_SetColorUpdate(gGraphics, 0);
    Gfx_SetAlphaUpdate(gGraphics, 0);
    Gfx_SetZCompLoc(gGraphics, 0);
    Gfx_SetZMode(gGraphics, 1, 7, 1);
    Gfx_SetZCompLoc(gGraphics, 1);
    Gfx_SetCullMode(gGraphics, 0);
    Gfx_SetAlphaCompare(gGraphics, 7, 0, 1, 7, 0);
    Gfx_SetBlendMode(gGraphics, 0, 1, 0, 3);
    s32 clipMode = Gfx_GetClipMode(gGraphics);
    Gfx_SetClipMode(gGraphics, 1);
    black.r = 0;
    black.g = 0;
    black.b = 0;
    black.a = 255;
    SetTevColor_8000B5D8(1, black);
    Gfx_ClearTevMode(gGraphics);
    Gfx_SetColorChannels(gGraphics, 1);
    GXSetNumTexGens(0);
    GXSetNumTevStages(1);
    GXSetTevOrder(0, 0xFF, 0xFF, 0xFF);
    GXSetTevColorIn(0, 0xF, 0xF, 0xF, 2);
    GXSetTevColorOp(0, 0, 0, 0, 1, 0);
    GXSetTevAlphaIn(0, 7, 7, 7, 1);
    GXSetTevAlphaOp(0, 0, 0, 0, 1, 0);
    GXClearVtxDesc();
    GXSetVtxDesc(9, 1);
    GXSetVtxAttrFmt(0, 9, 1, 4, 0);
    GXBegin(0x80, 0, 4);
    Vertex_8000B5D8(right, top, depth);
    Vertex_8000B5D8(right, bottom, depth);
    Vertex_8000B5D8(left, bottom, depth);
    Vertex_8000B5D8(left, top, depth);

    Gfx_SetProjection(gGraphics, &savedProjection);
    Gfx_SetViewMatrix(gGraphics, &savedModelView);
    Gfx_SetModelMatrix(gGraphics, &savedView);
    Gfx_SetColorUpdate(gGraphics, colorUpdate);
    Gfx_SetAlphaUpdate(gGraphics, alphaUpdate);
    Gfx_SetClipMode(gGraphics, clipMode);
    Gfx_SetZCompLoc(gGraphics, zCompLoc);
    Gfx_SetZMode(gGraphics, zEnable, zFunc, zUpdate);
    Gfx_SetAlphaCompare(gGraphics, alphaComp0, alphaRef0, alphaOp, alphaComp1, alphaRef1);
    Gfx_SetBlendMode(gGraphics, blendMode, blendSrc, blendDst, blendLogic);
    u32 packed = Color_GetBytes((f32 *)Gfx_GetTevColor(gGraphics));
    SetTevPacked_8000B5D8(1, packed);
}
#pragma cplusplus reset
#pragma pop

s32 DepthClear_CreateRenderState(void *arg0) {
    s32 value;
    if (((DepthClear *)arg0)->renderState == 0) {
        value = (s32)RenderState_Create();
        ((DepthClear *)arg0)->renderState = (void *)value;
        if (value == 0) return 0;
        RenderState_SetDepthTest((void *)value, 1);
        RenderState_SetDepthCompare((void *)((DepthClear *)arg0)->renderState, 3);
        RenderState_SetDepthWrite((void *)((DepthClear *)arg0)->renderState, 1);
        RenderState_SetBlend((void *)((DepthClear *)arg0)->renderState, 0);
        RenderState_SetAlphaTest((void *)((DepthClear *)arg0)->renderState, 0);
        RenderState_SetLighting((void *)((DepthClear *)arg0)->renderState, 0);
        RenderState_SetFog((void *)((DepthClear *)arg0)->renderState, 0);
    }
    return 1;
}

void Node_EndDraw(void) {

}

void Node_ClearChanged(void) {

}

void Node_UpdateMatrix(void) {

}

void *Node_Insert(void *arg0, void *arg1, s32 arg2) {
    Node_InsertAt(arg0, arg1, arg2);
    return arg0;
}

/* {key, value} lookup tables for KeyTable_Find, ended by a key of -1 */
extern void Node_Update(void *);
void *lbl_80145F28[14] = { 0, 0, (void *)DepthClear_Destroy, (void *)Node_QueryType, (void *)Node_SetVisible, (void *)Node_Draw, (void *)Node_Update, (void *)Node_DrawEntry, (void *)Node_Insert, (void *)Node_DrawChildren, (void *)Node_UpdateMatrix, (void *)Node_ClearChanged, (void *)DepthClear_Draw, (void *)Node_EndDraw };
/* fixes the file offsets and coded constants of a material block just after loading it */

#pragma cplusplus on
extern "C" {
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" {
}
#pragma cplusplus reset

/* reads the display list of a mesh and notes, for every vertex number, which bone matrix it uses */

