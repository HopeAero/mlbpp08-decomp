/* Functions from 0x80011CE8 to 0x800123B0. */
#include "common.h"
#include "engine/gfx/gfx.h"
#include "engine/scene/types.h"
#include "engine/scene/node.h"
#include "engine/memory.h"
#include "engine/file/depth_clear.h"
#include "engine/model/skin_model.h"
#include "engine/gfx/render_state.h"
#include "engine/system/tex_set.h"

/* A model that uses the bones of another one. */
typedef struct SharedSkin {
    /* 000 */ void *vtbl;
    /* 004 */ u8 pad4[0x144];
    /* 148 */ s32 source;
} SharedSkin;


void *ScreenEffect_Destroy(void *, int);

void SharedSkin_SetSource(void *arg0, void *arg1_) {
    s32 arg1 = (s32)arg1_;
    ((SharedSkin *)arg0)->source = arg1;
}

void *SharedSkin_Init(void *arg0) {
    M2C_UNK SkinModel_Init();
    extern void *lbl_801465F8[];
    SkinModel_Init();
    ((SharedSkin *)arg0)->vtbl = (void *)lbl_801465F8;
    ((SharedSkin *)arg0)->source = 0;
    return arg0;
}

extern void *SkinModel_Destroy(void **, s32);
s32 SharedSkin_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        SkinModel_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

void SharedSkin_DrawSelf(void *arg0) { int x=*(int *)((char *)arg0+0x148); if (x) goto L; return; L: ModelNode_Draw(); }

void SharedSkin_LoadMatrix(void *arg0) {
    M2C_UNK SkinModel_LoadBones(s32);
    M2C_UNK Node3D_LoadMatrix();
    Node3D_LoadMatrix();
    SkinModel_LoadBones(((SharedSkin *)arg0)->source);
}

void **ScreenEffect_Init(void **arg0) {
    extern void *lbl_80146638[];
    *arg0 = ((unsigned char *)lbl_80146638);
    return arg0;
}

#pragma dont_inline on
void *ScreenEffect_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma dont_inline reset

#pragma cplusplus on
extern "C" void ScreenEffect_Apply(void *arg0) {
    ((VObj80012F2C *)arg0)->vf0C();
}
#pragma cplusplus reset

#pragma dont_inline on
#pragma dont_inline on
void *FrameEffect_Init(void *arg0) {
    extern void *lbl_80146648[];
    extern const f32 lbl_8031BA80;
    extern const f32 lbl_8031BA84;
    f32 *d;

    ScreenEffect_Init((void **)arg0);
    *(u8 **)arg0 = ((u8 *)lbl_80146648);
    d = (f32 *)arg0;
    d[4] = 1.0f;
    d[5] = 1.0f;
    d[6] = 1.0f;
    d[7] = 0.0f;
    {
        f32 v[4] __attribute__((aligned(16)));
        v[0] = 1.0f;
        v[1] = 1.0f;
        v[2] = 1.0f;
        v[3] = 1.0f;
    }
    return arg0;
}
#pragma dont_inline reset
#pragma dont_inline reset
void *ScreenEffect_Destroy(void *, int);
s32 FrameEffect_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        ScreenEffect_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}
typedef struct Rect_80011F00 { f32 left, top, right, bottom; } Rect_80011F00;
typedef struct TexObj_80011F00 { u32 dummy[8]; } TexObj_80011F00;
/* effect that draws the captured frame again over the whole screen */
typedef struct ScreenEffect_80011F00 {
    u8 pad0[0x10];
    f32 color[4];
} ScreenEffect_80011F00;

void FrameEffect_Apply(void *arg0) {
    extern void TexSet_SetTexObj(void *, s32, TexObj_80011F00 *, s32);
    extern void TexSet_SetCurrent(void *, s32);
    extern void GXInitTexObj(TexObj_80011F00 *, void *, u16, u16, s32, s32, s32, s32);
    extern void GXInitTexObjLOD(TexObj_80011F00 *, s32, s32, f32, f32, f32, s32, s32, s32);
    extern void GXLoadTexObj(TexObj_80011F00 *, s32);
    extern void GXInvalidateTexAll(void);
    extern void GXSetTevKColorSel(s32, s32);
    extern void GXSetTevKAlphaSel(s32, s32);
    extern void GXSetTevSwapMode(s32, s32, s32);
    extern void GXSetTevSwapModeTable(s32, s32, s32, s32, s32);
    extern void *memcpy(void *, const void *, u32);
    ScreenEffect_80011F00 *self = arg0;
    GfxMtx44 projection;
    GfxMtx34 modelView;
    GfxMtx34 view;
    TexObj_80011F00 colorTexture;
    TexObj_80011F00 lumaTexture;
    GfxViewport viewport;
    Rect_80011F00 screen;
    Rect_80011F00 uv;
    f32 zero;
    s32 zEnable;
    s32 width;
    s32 height;
    u8 *frame;
    s32 colorMap;
    s32 lumaMap;

    RenderState_Use(0);
    zEnable = Gfx_GetZCompare(gGraphics) != 0;
    Gfx_SetZMode(gGraphics, 1, 3, 0);
    Gfx_SetBlendMode(gGraphics, 1, 4, 5, 0);
    frame = Gfx_GetFrameBuffer(gGraphics);
    width = gGraphics->baseWidth;
    height = gGraphics->baseHeight;
    Gfx_ResetTevStages(gGraphics);
    Gfx_ResetTexMaps(gGraphics);
    Gfx_ResetTexCoords(gGraphics);
    TexSet_Reset(Gfx_GetTextures(gGraphics));
    Gfx_SetLighting(gGraphics, 0);
    Gfx_SetMovieTev(gGraphics);
    Gfx_AddTevColorStage(gGraphics);
    colorMap = Gfx_AddTexMap(gGraphics);
    lumaMap = Gfx_AddTexMap(gGraphics);
    GXInvalidateTexAll();
    GXInitTexObj(&lumaTexture, frame, width, height, 1, 0, 0, 0);
    GXInitTexObjLOD(&lumaTexture, 0, 0, 0.0f, 0.0f, 0.0f, 0, 0, 0);
    GXLoadTexObj(&lumaTexture, lumaMap);
    TexSet_SetCurrent(Gfx_GetTextures(gGraphics), 1);
    TexSet_SetTexObj(Gfx_GetTextures(gGraphics), 1, &lumaTexture, lumaMap);
    GXInitTexObj(&colorTexture, frame + width * height, width / 2, height / 2, 3, 0, 0, 0);
    GXInitTexObjLOD(&colorTexture, 0, 0, 0.0f, 0.0f, 0.0f, 0, 0, 0);
    GXLoadTexObj(&colorTexture, colorMap);
    TexSet_SetTexObj(Gfx_GetTextures(gGraphics), 0, &colorTexture, colorMap);
    zero = 0.0f;
    screen.left = zero;
    screen.right = width;
    screen.top = zero;
    screen.bottom = height;
    uv.left = zero;
    uv.right = 1.0f;
    uv.top = zero;
    uv.bottom = 1.0f;
    memcpy(&projection, &gGraphics->projection, sizeof(projection));
    modelView = gGraphics->viewMatrix;
    view = gGraphics->modelMatrix;
    viewport = *Gfx_GetViewport(gGraphics);
    Gfx_SetScreenCamera(gGraphics);
    Gfx_DrawTexturedRect(gGraphics, &screen.left, &uv.left, self->color, 0, zero);
    Gfx_SetProjection(gGraphics, &projection);
    Gfx_SetViewMatrix(gGraphics, &modelView);
    Gfx_SetModelMatrix(gGraphics, &view);
    Gfx_SetViewport(gGraphics, &viewport);
    Gfx_SetZCompare(gGraphics, (s32)zEnable);
    GXSetTevSwapModeTable(0, 0, 1, 2, 3);
    GXSetTevSwapModeTable(1, 0, 1, 2, 3);
    GXSetTevSwapModeTable(2, 0, 1, 2, 3);
    GXSetTevSwapMode(0, 0, 0);
    GXSetTevSwapMode(1, 0, 0);
    GXSetTevSwapMode(2, 0, 0);
    GXSetTevSwapMode(3, 0, 0);
    GXSetTevKColorSel(0, 0);
    GXSetTevKAlphaSel(0, 0);
    GXSetTevKColorSel(1, 0);
    GXSetTevKAlphaSel(1, 0);
    GXSetTevKColorSel(2, 0);
    GXSetTevKAlphaSel(2, 0);
    GXSetTevKColorSel(3, 0);
    GXSetTevKAlphaSel(3, 0);
}

#pragma dont_inline on
#pragma dont_inline reset

#pragma dont_inline on
#pragma dont_inline reset

#pragma dont_inline on
#pragma dont_inline on

#pragma dont_inline reset
#pragma dont_inline reset

#pragma dont_inline on
#pragma dont_inline reset

#pragma dont_inline on
#pragma dont_inline reset

#pragma scheduling off
#pragma scheduling reset

#pragma dont_inline on
#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma cplusplus reset

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on
#pragma dont_inline on
#pragma cplusplus on
#pragma dont_inline off
#pragma dont_inline reset
#pragma cplusplus reset
#pragma dont_inline reset

#pragma cplusplus reset
#pragma cplusplus reset

extern void Node3D_Update(void *);
extern void Node3D_Draw(void *);
extern void Node3D_CalcMatrix(void *);
extern void Node3D_ClearChanged(void *);
void *lbl_801465F8[16] = {
    0, 0, (void *)SharedSkin_Destroy, (void *)SkinModel_QueryType, (void *)Node_SetVisible, (void *)Node3D_Draw, (void *)Node3D_Update,
    (void *)Node_DrawEntry, (void *)Node_Insert, (void *)Node_DrawChildren, (void *)Node3D_CalcMatrix, (void *)Node3D_ClearChanged,
    (void *)SharedSkin_DrawSelf, (void *)Node_EndDraw, (void *)SharedSkin_LoadMatrix, (void *)SkinModel_FillDefaults
};
void *lbl_80146638[4] = { 0, 0, (void *)ScreenEffect_Destroy, 0 };
void *lbl_80146648[4] = { 0, 0, (void *)FrameEffect_Destroy, (void *)FrameEffect_Apply };
