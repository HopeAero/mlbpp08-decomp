/* Functions from 0x8004403C to 0x8004C4EC. */
#include "common.h"
#include "engine/types.h"
#include "engine/gfx/types.h"
#include "engine/system/engine.h"
#include "engine/2d/pane.h"
#include "engine/gfx/file_loader.h"
#include "engine/system/tex_set.h"
#include "engine/gfx/camera.h"
#include "engine/gfx/gfx.h"
#include "engine/math/vec.h"
#include "engine/memory.h"
#include "engine/model/skin_model.h"
#include "engine/system/frame_heap.h"

const f32 lbl_8031BDE8 = -10.0f;
#include "unk8003E330.h"

#pragma cplusplus on
struct Vec4_42730 {
    f32 x, y, z, w;
    Vec4_42730(f32 x_, f32 y_, f32 z_, f32 w_) : x(x_), y(y_), z(z_), w(w_) {}
} __attribute__((aligned(16)));
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void (PtmfHolder::*gHomeMenuStates[])();
extern "C" void (PtmfHolder::*gHomeMenuDrawStates[])();
extern "C" void (PtmfHolder::*lbl_80155FFC)(s32);
extern "C" void (PtmfHolder::*lbl_80155FF0)(s32);
extern "C" void (PtmfHolder::*lbl_80155FD8)(s32);
extern "C" void (PtmfHolder::*lbl_80155FE4)(s32);
extern "C" void (PtmfHolder::*lbl_80155FCC)(s32);
extern "C" void (PtmfHolder::*lbl_80155FC0)(s32);

extern "C" void (PtmfHolder::*lbl_80155FB4)(s32);
extern "C" void (PtmfHolder::*lbl_80155FA8)(s32);
extern "C" void (PtmfHolder::*lbl_80155F90)(s32);
extern "C" void (PtmfHolder::*lbl_80155F9C)(s32);

#pragma cplusplus reset


u32 VIGetRetraceCount(void);

void *memcpy(void *, const void *, unsigned long);
void *memset(void *, int, unsigned long);

extern GXRenderModeObj GXNtsc480IntDf;
extern GXRenderModeObj GXPal528IntDf;
extern GXRenderModeObj GXMpal480IntDf;
extern char lbl_80155DF0[];
extern char lbl_80155E00[];
u32 VIGetTvFormat(void);
void OSPanic(const char *, int, const char *, ...);

static inline void CopyRenderModeObj(GXRenderModeObj *dst, const GXRenderModeObj *src) {
    dst->viTVmode = src->viTVmode;
    dst->fbWidth = src->fbWidth;
    dst->efbHeight = src->efbHeight;
    dst->xfbHeight = src->xfbHeight;
    dst->viXOrigin = src->viXOrigin;
    dst->viYOrigin = src->viYOrigin;
    dst->viWidth = src->viWidth;
    dst->viHeight = src->viHeight;
    dst->xFBmode = src->xFBmode;
    dst->field_rendering = src->field_rendering;
    dst->aa = src->aa;
    dst->sample_pattern[0][0] = src->sample_pattern[0][0];
    dst->sample_pattern[0][1] = src->sample_pattern[0][1];
    dst->sample_pattern[1][0] = src->sample_pattern[1][0];
    dst->sample_pattern[1][1] = src->sample_pattern[1][1];
    dst->sample_pattern[2][0] = src->sample_pattern[2][0];
    dst->sample_pattern[2][1] = src->sample_pattern[2][1];
    dst->sample_pattern[3][0] = src->sample_pattern[3][0];
    dst->sample_pattern[3][1] = src->sample_pattern[3][1];
    dst->sample_pattern[4][0] = src->sample_pattern[4][0];
    dst->sample_pattern[4][1] = src->sample_pattern[4][1];
    dst->sample_pattern[5][0] = src->sample_pattern[5][0];
    dst->sample_pattern[5][1] = src->sample_pattern[5][1];
    dst->sample_pattern[6][0] = src->sample_pattern[6][0];
    dst->sample_pattern[6][1] = src->sample_pattern[6][1];
    dst->sample_pattern[7][0] = src->sample_pattern[7][0];
    dst->sample_pattern[7][1] = src->sample_pattern[7][1];
    dst->sample_pattern[8][0] = src->sample_pattern[8][0];
    dst->sample_pattern[8][1] = src->sample_pattern[8][1];
    dst->sample_pattern[9][0] = src->sample_pattern[9][0];
    dst->sample_pattern[9][1] = src->sample_pattern[9][1];
    dst->sample_pattern[10][0] = src->sample_pattern[10][0];
    dst->sample_pattern[10][1] = src->sample_pattern[10][1];
    dst->sample_pattern[11][0] = src->sample_pattern[11][0];
    dst->sample_pattern[11][1] = src->sample_pattern[11][1];
    dst->vfilter[0] = src->vfilter[0];
    dst->vfilter[1] = src->vfilter[1];
    dst->vfilter[2] = src->vfilter[2];
    dst->vfilter[3] = src->vfilter[3];
    dst->vfilter[4] = src->vfilter[4];
    dst->vfilter[5] = src->vfilter[5];
    dst->vfilter[6] = src->vfilter[6];
}
extern void C_MTXOrtho(void*, f32, f32, f32, f32, f32, f32);
extern void GXSetProjection(void*, s32);
M2C_UNK GXSetNumChans(M2C_UNK);
M2C_UNK GXSetTevOp(s32, M2C_UNK);
void GXSetCurrentMtx(s32);
void GXSetBlendMode(s32, s32, s32, s32);
void GXSetZMode(u8, s32, u8);


void GXSetNumTexGens();
void GXSetNumTevStages(u8);
void GXSetTevOrder(s32, s32, s32, s32);
void GXSetTevColorOp(s32, s32, s32, s32, s32, s32);
void GXSetTevColorIn(s32, s32, s32, s32, s32);
void GXSetTevAlphaOp(s32, s32, s32, s32, s32, s32);
void GXSetTevAlphaIn(s32, s32, s32, s32, s32);

extern struct { u8 unk0[32]; } gMem2Heap;

s32 GXSetVtxDesc(s32, s32);
s32 GXClearVtxDesc(void);
s32 GXSetVtxAttrFmt(s32, s32, s32, s32, s32);

extern void* memset(void*, int, u32);


#pragma cplusplus on
#pragma push
#pragma opt_propagation off
#pragma cplusplus on
extern "C" void *Gfx_Destroy(GfxState *gfx, s32 arg1);

#pragma cplusplus reset
#pragma pop
#pragma cplusplus reset

#pragma dont_inline on
#pragma dont_inline reset

#pragma dont_inline on
#pragma dont_inline reset


/* From a unit of the 2D layout to a pixel of the picture. */
s32 Gfx_LayoutToScreenX(s32 x) {
    f32 scale = 512.0f / (f32)Layout_GetWidth();
    s32 result = (s32)((f32)x * scale);
    return result;
}

s32 Gfx_LayoutToScreenY(s32 y) {
    f32 base = 16.0f;
    f32 scale = 1.0f;
    f32 scaled = (f32)y * scale;
    return (s32)(base + scaled);
}
#pragma push
#pragma dont_inline off
#pragma function_align 4
static inline void White_800440F4(GfxVec4 *v) { v->x = v->y = v->z = v->w = 1.0f; }
static inline void Origin_800440F4(GfxVec4 *v) { v->x = v->y = v->z = 0.0f; v->w = 1.0f; }

const f32 lbl_8031BE00[1] = { 640.0f };

/* Constructor of the renderer: every field at its starting value; the hardware is set up later by Gfx_Init. */
void *Gfx_Create(GfxState *p) {
    extern void *lbl_80155E20[];
    extern GfxState *gGfx;
    void *TexSet_Create(void *);
    int *MtxStack_Create(int *);
    GfxVec4 *dir;
    GfxVec4 *color;
    f32 white[4] __attribute__((aligned(16)));

    p->vtbl = ((u8 *)lbl_80155E20);
    TexSet_Create(p->textures);
    MtxStack_Create((int *)p->mtxStack);
    White_800440F4((GfxVec4 *)p->tevColor);
    White_800440F4(&p->ambient);
    Origin_800440F4(&p->keyDir);
    White_800440F4(&p->keyColor);
    dir = p->lightDir;
    color = p->lightColor;
    do {
        Origin_800440F4(dir);
        dir++;
    } while (dir < color);
    do {
        White_800440F4(color);
        color++;
    } while (color < p->lightColor + 2);
    p->scissor.x0 = 0;
    p->scissor.y0 = 0;
    p->scissor.x1 = 0;
    p->scissor.y1 = 0;
    gGfx = p;
    p->frameMode = 0;
    memset(&p->renderMode, 0, sizeof(p->renderMode));
    p->copyVertFilter = 0;
    p->flags.black = 1;
    p->firstFifoSize = 0;
    p->firstFifo = 0;
    p->firstFifoObj = 0;
    p->flags.copying = 0;
    memset(p->frameFlags, 0, sizeof(p->frameFlags));
    memset(p->frameBuffer, 0, sizeof(p->frameBuffer));
    p->shownBuffer = 0;
    p->nextBuffer = 0;
    p->screenCopy = 0;
    p->unk1E84 = 0;
    p->copyBuffer = 0;
    p->retraceCount = 0;
    p->baseWidth = 640;
    p->baseHeight = 480;
    p->width = 640;
    p->height = 480;
    p->pixelFormat = 0;
    p->unk1ED8[0] = 0;
    p->unk1ED8[1] = 0;
    p->unk1ED8[2] = 0;
    p->unk1ED8[3] = 0;
    p->unk1ED8[4] = 0;
    p->unk1ED8[5] = 0;
    p->unk1F1C[0] = 0;
    p->unk1F1C[1] = 0;
    p->unk1F1C[2] = 0;
    p->viewportOffsetX = 0.0f;
    p->viewportOffsetY = 0.0f;
    p->matrixList = 0;
    p->hasBones = 0;
    p->boneMatrices = 0;
    p->boneCount = 0;
    white[0] = 1.0f;
    white[1] = 1.0f;
    white[2] = 1.0f;
    white[3] = 1.0f;
    p->tevColor[0] = white[0];
    p->tevColor[1] = white[1];
    p->tevColor[2] = white[2];
    p->tevColor[3] = white[3];
    p->frameRate = 60.0f;
    p->frameTime = 1.0f / p->frameRate;
    p->textured = 0;
    p->lighting = 0;
    p->vertexColor = 0;
    p->linearFilter = 0;
    p->wrapS = 1;
    p->wrapT = 1;
    p->cullMode = 0;
    p->fog = 0;
    memset(&p->scissorArea, 0, (u32)&((GfxState *)0)->cacheValid - (u32)&((GfxState *)0)->scissorArea);
    p->unk21A4 = 0;
    p->unk21A8 = 0;
    p->unk21AC = 0;
    p->unk21B0 = 0;
    p->unk21B1 = 0;
    p->cacheValid = 0;
    p->colorChannels = 0;
    p->tevStages = 0;
    p->texMaps = 0;
    p->texCoords = 0;
    p->tevMode = 0;
    p->clearList = 0;
    p->clearVertices = 0;
    p->clearListSize = 0;
    p->unk21B4 = 0;
    return p;
}
#pragma pop

void *Gfx_Destroy(GfxState *gfx, s32 arg1) {
    extern GfxState *gGfx;
    void *MtxStack_Destroy(void *, int);
    s32 *TexSet_Destroy(s32 *, s32);
    if (gfx != 0) {
        gGfx = 0;
        MtxStack_Destroy(gfx->mtxStack, -1);
        TexSet_Destroy((s32 *)(gfx->textures), -1);
        if (arg1 > 0) {
            Memory_Delete(gfx);
        }
    }
    return gfx;
}
#pragma push
#pragma ppc_iro_level 1
typedef struct { f32 x, y; } __attribute__((aligned(16))) Vec2_800443E0;
typedef struct { s32 id[2]; } LightIds_800443E0;
extern GfxVec4 lbl_802B59B0;
LightIds_800443E0 lbl_8031A1E8 = { { 1, 2 } };

static inline void GfxPackColor_800443E0(GfxColor8 *out, f32 *color) {
    u32 Color_GetBytes(void *);
    u32 packed = Color_GetBytes(color);
    u32 channel;
    channel = (packed >> 24) & 0xFF;
    out->r = channel;
    channel = (packed >> 16) & 0xFF;
    out->g = channel;
    channel = (packed >> 8) & 0xFF;
    out->b = channel;
    out->a = packed;
}

static inline void GfxSendAmbient_800443E0(f32 *color) {
    void GXSetChanAmbColor();
    GfxColor8 c;
    GfxColor8 d;
    GfxPackColor_800443E0(&d, color);
    c = d;
    GXSetChanAmbColor(4, &c);
}

static inline void GfxSetAmbient_800443E0(GfxState *p, GfxVec4 *color) {
    s32 Math_AreVec4Equal();
    void GXSetChanAmbColor();
    if (p->cacheValid == 0 || Math_AreVec4Equal(&p->ambient, color) == 0) {
        p->ambient.x = color->x;
        p->ambient.y = color->y;
        p->ambient.z = color->z;
        p->ambient.w = color->w;
        GfxSendAmbient_800443E0(&p->ambient.x);
    }
}

static inline void GfxSetLight_800443E0(GfxState *p, s32 i, GfxVec4 *dir, GfxVec4 *color) {
    s32 Math_AreVec4Equal();
    void GXInitLightColor(void *, GfxColor8 *);
    void GXInitLightPos(void *, f32, f32, f32);
    void GXLoadLightObjImm(void *, s32);
    LightIds_800443E0 ids = lbl_8031A1E8;
    if (p->cacheValid == 0 || Vec4_IsEqual(&p->lightDir[i], dir) == 0 || Math_AreVec4Equal(&p->lightColor[i], color) == 0) {
        GfxColor8 c;
        s32 light[16];
        p->lightDir[i].x = dir->x;
        p->lightDir[i].y = dir->y;
        p->lightDir[i].z = dir->z;
        p->lightDir[i].w = dir->w;
        p->lightColor[i].x = color->x;
        p->lightColor[i].y = color->y;
        p->lightColor[i].z = color->z;
        p->lightColor[i].w = color->w;
        GfxPackColor_800443E0(&c, &color->x);
        GXInitLightColor(light, &c);
        GXInitLightPos(light, dir->x, dir->y, dir->z);
        GXLoadLightObjImm(light, ids.id[i]);
    }
}

/* Black ambient light, both lights off, and the key light of the materials in white. */
static inline void GfxResetLights_800443E0(GfxState *p) {
    GfxVec4 *Vec_NegateSelf(GfxVec4 *);
    GfxVec4 dir;
    GfxVec4 ambient;
    GfxVec4 v;
    GfxVec4 *r;
    s32 count;
    s32 i;

    ambient.x = 0.0f;
    ambient.y = 0.0f;
    ambient.z = 0.0f;
    ambient.w = 1.0f;
    GfxSetAmbient_800443E0(p, &ambient);
    v.x = lbl_802B59B0.x;
    v.y = lbl_802B59B0.y;
    v.z = lbl_802B59B0.z;
    v.w = lbl_802B59B0.w;
    count = 2;
    r = Vec_NegateSelf(&v);
    dir.x = r->x;
    dir.y = r->y;
    dir.z = r->z;
    dir.w = r->w;
    for (i = 0; i < count; i++) {
        GfxVec4 off;
        off.x = 0.0f;
        off.y = 0.0f;
        off.z = 0.0f;
        off.w = 1.0f;
        GfxSetLight_800443E0(p, i, &dir, &off);
    }
    {
        GfxVec4 v2;
        GfxVec4 white;
        white.x = 1.0f;
        white.y = 1.0f;
        white.z = 1.0f;
        white.w = 1.0f;
        v2.x = lbl_802B59B0.x;
        v2.y = lbl_802B59B0.y;
        v2.z = lbl_802B59B0.z;
        v2.w = lbl_802B59B0.w;
        r = Vec_NegateSelf(&v2);
        p->keyDir.x = r->x;
        p->keyDir.y = r->y;
        p->keyDir.z = r->z;
        p->keyDir.w = r->w;
        p->keyColor.x = white.x;
        p->keyColor.y = white.y;
        p->keyColor.z = white.z;
        p->keyColor.w = white.w;
    }
}

static inline void GfxResetState_800443E0(GfxState *p) {
    s32 Gfx_CreateClearQuads(GfxState *);
    Gfx_ResetState(p);
    p->cacheValid = 0;
    GfxResetLights_800443E0(p);
    Gfx_CreateClearQuads(p);
}

static inline void GfxClear_800443E0(GfxState *p) {
    GfxVec4 color;
    color.x = 0.0f;
    color.y = 0.0f;
    color.z = 0.0f;
    color.w = 1.0f;
    Gfx_ClearBuffers(p, 1, 1, &color.x, 1, 1.0f);
}

static inline void GfxSetPixelScale_800443E0(GfxState *__restrict p, Vec2_800443E0 *__restrict scale) {
    p->pixelAspect[0] = scale->x;
    p->pixelAspect[1] = scale->y;
}

static inline void GfxSetViewScale_800443E0(GfxState *__restrict p, Vec2_800443E0 *__restrict scale) {
    p->orthoScale[0] = scale->x;
    p->orthoScale[1] = scale->y;
}

static inline void GfxAllocFrameBuffers_800443E0(GfxState *p) {
    void DCFlushRange(void *, u32);
    extern u8 gMem1Heap[];
    s32 i;
    s32 fbSize;
    fbSize = ((p->renderMode.fbWidth + 15) & 0xFFF0) * p->renderMode.xfbHeight << 1;
    p->frameBuffer[0] = (void *)Heap_Alloc(gMem1Heap, fbSize, 0x20);
    memset(p->frameBuffer[0], 0, fbSize);
    DCFlushRange(p->frameBuffer[0], fbSize);
    for (i = 1; i < 1; i++) {
        p->frameBuffer[i] = (void *)(((s32)p->frameBuffer[0] + fbSize * i + 31) & ~31);
    }
}

static inline s32 GfxWidth_800443E0(GfxState *p) { return p->width; }
static inline s32 GfxHeight_800443E0(GfxState *p) { return p->height; }
static inline void GfxInitScale_800443E0(GfxState *p) {
    Vec2_800443E0 scale;
    Vec2_800443E0 viewScale;
    scale.x = 0.9333f;
    scale.y = 0.932f;
    viewScale.x = (f32)GfxWidth_800443E0(p) / Camera_GetOrthoWidth();
    viewScale.y = (f32)GfxHeight_800443E0(p) / Camera_GetOrthoHeight();
    GfxSetPixelScale_800443E0(p, &scale);
    GfxSetViewScale_800443E0(p, &viewScale);
}

static inline void GfxSetMaterial_800443E0(s32 channel, f32 r, f32 g, f32 b, f32 a) {
    void GXSetChanMatColor(s32, GfxColor8 *);
    GfxVec4 color;
    GfxColor8 c;
    color.x = r;
    color.y = g;
    color.z = b;
    color.w = a;
    GfxPackColor_800443E0(&c, &color.x);
    GXSetChanMatColor(channel, &c);
}

const f32 lbl_8031BE0C[1] = { 480.0f };

/* Starts the renderer: video mode, frame buffer, command buffer, copy buffer, default lights and a first clear. */
s32 Gfx_Init(GfxState *gfx, s32 arg1) {
    void DCFlushRange(void *, u32);
    s32 GXInit(void *, s32);
    void Gfx_PickRenderMode(GfxState *);
    int Gfx_InitFifo(GfxState *);
    void Gfx_OnDrawSync(s32);
    void Gfx_OnPostRetrace(s32);
    void Gfx_OnPreRetrace(void);
    void Gfx_SetProgressiveVideo(void);
    M2C_UNK GXSetChanCtrl(s32, s32, s32, s32, s32, s32, s32);
    int MtxStack_Alloc(void *, int);
    void VISetPreRetraceCallback(void (*)(void));
    void VISetPostRetraceCallback(void (*)(s32));
    void VIInit(void);
    M2C_UNK VIWaitForRetrace();
    M2C_UNK VIConfigure(void *);
    M2C_UNK VIFlush(void);
    void VISetNextFrameBuffer(void *);
    void VISetBlack(s32);
    void GXSetDrawSyncCallback(void (*)(s32));
    extern u8 gMem1Heap[];
    GfxState *p = (GfxState *)gfx;

    VIInit();
    VISetBlack(1);
    VIFlush();
    VIWaitForRetrace();
    Gfx_PickRenderMode(p);
    GfxAllocFrameBuffers_800443E0(p);
    VIConfigure(&p->renderMode);
    p->firstFifoSize = 0x10000;
    p->firstFifo = (void *)Heap_Alloc(gMem1Heap, p->firstFifoSize, 0x20);
    memset(p->firstFifo, 0, p->firstFifoSize);
    DCFlushRange(p->firstFifo, p->firstFifoSize);
    p->firstFifoObj = (void *)GXInit(p->firstFifo, p->firstFifoSize);
    Gfx_InitDisplayCopy(gfx);
    VISetNextFrameBuffer(p->frameBuffer[0]);
    VIFlush();
    VIWaitForRetrace();
    VIWaitForRetrace();
    if (p->renderMode.viTVmode & 1) {
        VIWaitForRetrace();
    }
    p->retraceCount = VIGetRetraceCount();
    Gfx_InitFifo(p);
    GXSetDrawSyncCallback(Gfx_OnDrawSync);
    VISetPreRetraceCallback(Gfx_OnPreRetrace);
    VISetPostRetraceCallback(Gfx_OnPostRetrace);
    p->unk1EA8 = 1;
    if ((p->screenCopy = (void *)Heap_Alloc(&gMem2Heap, 0x12C000, 0x20)) == 0) {
        return 0;
    }
    MtxStack_Alloc(p->mtxStack, 0x100);
    GfxInitScale_800443E0(p);
    TexSet_Init(p->textures, (s32)p);
    GXSetCurrentMtx(0);
    GfxSetMaterial_800443E0(4, 1.0f, 1.0f, 1.0f, 1.0f);
    GfxSetMaterial_800443E0(5, 1.0f, 1.0f, 1.0f, 1.0f);
    GXSetChanCtrl(1, 0, 0, 0, 0, 2, 2);
    GXSetChanCtrl(3, 0, 0, 0, 0, 2, 2);
    GfxResetState_800443E0(p);
    GfxClear_800443E0(p);
    VISetBlack(0);
    VIFlush();
    ((void (*)(void *))Gfx_SetProgressiveVideo)(p);
    return 1;
}
#pragma pop

void *Gfx_GetTextures(GfxState *gfx) {
    return gfx->textures;
}

/* 2: a late frame is skipped. The game only uses 0 and 1, and with 1 Display_DrawFrame calls a function that is empty. */
void Gfx_SetFrameMode(GfxState *gfx, s32 mode) {
    gfx->frameMode = mode;
}

s32 Gfx_GetFrameMode(GfxState *gfx) {
    return gfx->frameMode;
}

void *Gfx_GetMtxStack(GfxState *gfx) {
    return gfx->mtxStack;
}

void Gfx_SetOrthoScale(GfxState *__restrict gfx, f32 *__restrict scale) {
 gfx->orthoScale[0]=scale[0];
 gfx->orthoScale[1]=scale[1];
}

/* Width and height that a camera starts with; the cameras of the 2D layout take orthoScale instead. */
void Gfx_SetPixelAspect(GfxState *__restrict gfx, f32 *__restrict size) {
    gfx->pixelAspect[0] = size[0];
    gfx->pixelAspect[1] = size[1];
}

void *Gfx_GetFrameBuffer(GfxState *gfx) {
    return gfx->frameBuffer[0];
}

/* Another short function was here and nobody calls it: the linker removed it. FAKEMATCH: it is not in the game. Only the order of the
   constants tells that it turned an unsigned number into a float; that the number is the retrace counter is a guess. */
f32 Unused_80044A50(GfxState *gfx) {
    return (f32)gfx->retraceCount;
}

/* Largest depth of a 24-bit depth buffer. */
f32 Gfx_GetMaxDepth(GfxState *gfx) { return 16777215.0f; }

M2C_UNK Gfx_DisableColorChannels(GfxState *gfx) {
    M2C_UNK GXSetNumChans(M2C_UNK);
    if (gfx->cacheValid == 0 || gfx->colorChannels != 0) {
        gfx->colorChannels = 0;
        GXSetNumChans(0);
    }
}

void Gfx_SetColorChannels(GfxState *gfx, s32 count) {
    M2C_UNK GXSetNumChans(M2C_UNK);
    if (gfx->cacheValid == 0 || gfx->colorChannels != count) {
        gfx->colorChannels = count;
        GXSetNumChans((u8)count);
    }
}

void Gfx_ResetTevStages(GfxState *self) {
    self->tevStages = 0;
    GXSetNumTevStages(1);
}

/* Opens one more TEV stage and returns its number, for the GXSetTev... calls that follow. */
s32 Gfx_AddTevStage(GfxState *gfx) {
    void GXSetNumTevStages(u8);
    register s32 value;
    s32 previous;
    s32 result;

    previous = gfx->tevStages;
    value = previous + 1;
    gfx->tevStages = value;
    if (value == 0) {
        value = 1;
    }
    GXSetNumTevStages((u8) value);
    previous = gfx->tevStages;
    result = previous - 1;
    if (previous == 0) {
        result = 0x10;
    }
    return result;
}

void Gfx_ResetTexMaps(GfxState *gfx) {
    gfx->texMaps = 0;
}

s32 Gfx_GetLastTexMap(GfxState *gfx) {
 s32 v = gfx->texMaps;
 s32 result = v - 1;
 if (v == 0) result = 0xFF;
 return result;
}

/* Number of the next free texture map. */
s32 Gfx_AddTexMap(GfxState *gfx) {
    s32 v = ++gfx->texMaps;
    s32 result = v - 1;
    if (v == 0) result = 0xFF;
    return result;
}

void Gfx_ResetTexCoords(GfxState *state) {
    state->texCoords = 0;
    GXSetNumTexGens(0);
}

s32 Gfx_GetLastTexCoord(GfxState *gfx) {
    s32 v = gfx->texCoords;
    if (v-- == 0) v = 0xFF;
    return v;
}

/* Opens one more texture coordinate and returns its number. */
s32 Gfx_AddTexCoord(GfxState *gfx) {
    void GXSetNumTexGens();
    s32 temp_r0;
    s32 temp_r3;
    s32 temp_r4;
    s32 var_r3;

    temp_r4 = gfx->texCoords;
    temp_r0 = temp_r4 + 1;
    gfx->texCoords = temp_r0;
    GXSetNumTexGens((u8) temp_r0, temp_r4);
    temp_r3 = gfx->texCoords;
    var_r3 = temp_r3 - 1;
    if (temp_r3 == 0) {
        var_r3 = 0xFF;
    }
    return var_r3;
}

typedef struct { s16 r, g, b, a; } GXColorS10_80044BCC;
typedef struct { u8 r, g, b, a; } GXColor_80044BCC;
/* conversion of the picture (Y, U, V) to RGB: one colour with sign and the four constant ones */
const GXColorS10_80044BCC lbl_8031BE28 = { -111, 0, -138, 68 };
const GXColor_80044BCC lbl_8031BE30 = { 102, 0, 255, 50 };
const GXColor_80044BCC lbl_8031BE34 = { 148, 0, 148, 148 };
const GXColor_80044BCC lbl_8031BE38 = { 203, 0, 5, 207 };
const GXColor_80044BCC lbl_8031BE3C = { 0, 255, 0, 0 };

#pragma push
#pragma legacy_struct_alignment on

/* Sets the TEV up to draw a film picture kept as Y, U and V; the colours are the numbers of the conversion to RGB. */
void Gfx_SetMovieTev(GfxState *gfx) {
    M2C_UNK GXSetTexCoordGen2(s32, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
    M2C_UNK GXSetTexCoordScaleManually(s32, M2C_UNK, M2C_UNK, M2C_UNK);
    M2C_UNK GXSetTevColorS10(s32, GXColorS10_80044BCC *);
    M2C_UNK GXSetTevKColor(s32, GXColor_80044BCC *);
    M2C_UNK GXSetTevKColorSel(s32, M2C_UNK);
    M2C_UNK GXSetTevKAlphaSel(s32, M2C_UNK);
    M2C_UNK GXSetTevSwapMode(s32, M2C_UNK, M2C_UNK);
    M2C_UNK GXSetTevSwapModeTable(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);

    s32 var_r30;
    s32 var_r29;
    s32 var_r28;
    s32 var_r31;
    s32 previous;
    s32 next;
    s32 value;

    previous = gfx->texCoords;
    gfx->tevMode = 0;
    next = previous + 1;
    gfx->texCoords = next;
    GXSetNumTexGens((u8) next);
    value = ((const GfxState *)gfx)->texCoords;
    var_r29 = value - 1;
    if (value == 0) {
        var_r29 = 0xFF;
    }
    next = gfx->texCoords + 1;
    gfx->texCoords = next;
    GXSetNumTexGens((u8) next);
    value = ((const GfxState *)gfx)->texCoords;
    var_r28 = value - 1;
    if (value == 0) {
        var_r28 = 0xFF;
    }
    GXSetTexCoordGen2(var_r29, 1, 4, 0x3C, 0, 0x7D);
    GXSetTexCoordGen2(var_r28, 1, 4, 0x3C, 0, 0x7D);
    GXSetTexCoordScaleManually(var_r29, 0, 0, 0);
    GXSetTexCoordScaleManually(var_r28, 0, 0, 0);
    previous = gfx->tevStages;
    next = previous + 1;
    gfx->tevStages = next;
    if (next == 0) {
        next = 1;
    }
    GXSetNumTevStages((u8) next);
    value = gfx->tevStages;
    var_r30 = value - 1;
    if (value == 0) {
        var_r30 = 0x10;
    }
    GXSetTevOrder(var_r30, var_r29, 0, 0xFF);
    GXSetTevColorIn(var_r30, 0xF, 8, 0xE, 2);
    GXSetTevColorOp(var_r30, 0, 0, 0, 0, 0);
    GXSetTevAlphaIn(var_r30, 7, 4, 6, 1);
    GXSetTevAlphaOp(var_r30, 1, 0, 0, 0, 0);
    GXSetTevKColorSel(var_r30, 0xC);
    GXSetTevKAlphaSel(var_r30, 0x1C);
    GXSetTevSwapMode(var_r30, 0, 1);
    previous = gfx->tevStages;
    next = previous + 1;
    gfx->tevStages = next;
    if (next == 0) {
        next = 1;
    }
    GXSetNumTevStages((u8) next);
    value = gfx->tevStages;
    var_r30 = value - 1;
    if (value == 0) {
        var_r30 = 0x10;
    }
    GXSetTevOrder(var_r30, var_r28, 1, 0xFF);
    GXSetTevColorIn(var_r30, 0xF, 8, 0xE, 0);
    GXSetTevColorOp(var_r30, 0, 0, 1, 0, 0);
    GXSetTevAlphaIn(var_r30, 7, 4, 6, 0);
    GXSetTevAlphaOp(var_r30, 0, 0, 1, 0, 0);
    GXSetTevKColorSel(var_r30, 0xD);
    GXSetTevKAlphaSel(var_r30, 0x1D);
    GXSetTevSwapMode(var_r30, 0, 0);
    previous = gfx->tevStages;
    next = previous + 1;
    gfx->tevStages = next;
    if (next == 0) {
        next = 1;
    }
    GXSetNumTevStages((u8) next);
    value = gfx->tevStages;
    var_r30 = value - 1;
    if (value == 0) {
        var_r30 = 0x10;
    }
    GXSetTevOrder(var_r30, var_r29, 0, 0xFF);
    GXSetTevColorIn(var_r30, 0xF, 8, 0xE, 0);
    GXSetTevColorOp(var_r30, 0, 0, 0, 1, 0);
    GXSetTevAlphaIn(var_r30, 7, 4, 6, 0);
    GXSetTevAlphaOp(var_r30, 1, 0, 0, 1, 0);
    GXSetTevKColorSel(var_r30, 0xE);
    GXSetTevKAlphaSel(var_r30, 0x1E);
    GXSetTevSwapMode(var_r30, 0, 2);
    previous = gfx->tevStages;
    next = previous + 1;
    gfx->tevStages = next;
    if (next == 0) {
        next = 1;
    }
    GXSetNumTevStages((u8) next);
    value = gfx->tevStages;
    var_r30 = value - 1;
    if (value == 0) {
        var_r30 = 0x10;
    }
    GXSetTevOrder(var_r30, 0xFF, 0xFF, 0xFF);
    GXSetTevColorIn(var_r30, 0, 1, 0xE, 0xF);
    GXSetTevColorOp(var_r30, 0, 0, 0, 1, 0);
    GXSetTevAlphaIn(var_r30, 7, 7, 7, 7);
    GXSetTevAlphaOp(var_r30, 0, 0, 0, 1, 0);
    GXSetTevSwapMode(var_r30, 0, 0);
    GXSetTevKColorSel(var_r30, 0xF);
    {
        GXColorS10_80044BCC color = lbl_8031BE28;
        GXSetTevColorS10(1, &color);
    }
    {
        GXColor_80044BCC color = lbl_8031BE30;
        GXSetTevKColor(0, &color);
    }
    {
        GXColor_80044BCC color = lbl_8031BE34;
        GXSetTevKColor(1, &color);
    }
    {
        GXColor_80044BCC color = lbl_8031BE38;
        GXSetTevKColor(2, &color);
    }
    {
        GXColor_80044BCC color = lbl_8031BE3C;
        GXSetTevKColor(3, &color);
    }
    GXSetTevSwapModeTable(0, 0, 1, 2, 3);
    GXSetTevSwapModeTable(1, 0, 3, 3, 3);
    GXSetTevSwapModeTable(2, 0, 0, 3, 0);
    var_r31 = Gfx_AddTevStage(gfx);
    GXSetTevOrder(var_r31, 0xFF, 0xFF, 0xFF);
    GXSetTevColorIn(var_r31, 0xF, 6, 0, 0xF);
    GXSetTevColorOp(var_r31, 0, 0, 0, 1, 0);
    GXSetTevAlphaIn(var_r31, 7, 7, 7, 3);
    GXSetTevAlphaOp(var_r31, 0, 0, 0, 1, 0);
}
#pragma pop

/* The caller is going to set the TEV up by itself. */
void Gfx_ClearTevMode(GfxState *gfx) {
    gfx->tevMode = 0;
}

#pragma dont_inline on
#pragma push
#pragma opt_propagation off
/* On: the two lights of the GPU and the ambient colour; the alpha is never lit. */
void Gfx_SetLighting(GfxState *gfx, s32 enable) {
    M2C_UNK GXSetNumChans(M2C_UNK);
    M2C_UNK GXSetChanCtrl(s32, s32, s32, s32, s32, s32, s32);
    u32 vtx;

    vtx = gfx->vertexColor != 0;
    gfx->lighting = enable;
    if ((u8) enable != 0) {
        u32 mask = 3;
        GXSetChanCtrl(0, 1, 0, vtx, mask, 2, 2);
        GXSetChanCtrl(2, 0, 0, vtx, 0, 2, 2);
    } else {
        GXSetChanCtrl(0, 0, 0, vtx, 0, 0, 2);
        GXSetChanCtrl(2, 0, 0, vtx, 0, 0, 2);
    }
    if (((s32) gfx->cacheValid == 0) || ((s32) gfx->colorChannels != 1)) {
        gfx->colorChannels = 1;
        GXSetNumChans(1);
    }
}
#pragma pop

s32 Gfx_IsLightingOn(GfxState *gfx) {
    return gfx->lighting;
}
#pragma dont_inline reset

void GXSetNumTexGens();
void GXSetNumTevStages(u8);
void GXSetTevOrder(s32, s32, s32, s32);
void GXSetTevColorOp(s32, s32, s32, s32, s32, s32);
void GXSetTevColorIn(s32, s32, s32, s32, s32);
void GXSetTevAlphaOp(s32, s32, s32, s32, s32, s32);
void GXSetTevAlphaIn(s32, s32, s32, s32, s32);
/* The usual two TEV stages: texture x vertex colour (or only the vertex colour), and then x tevColor. */
void Gfx_SetTextured(GfxState *gfx, s32 enable) {
    M2C_UNK GXSetTevOp(s32, M2C_UNK);
    s32 temp_r3;
    s32 temp_r3_2;
    s32 temp_r3_3;
    s32 temp_r3_4;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;
    s32 var_r0_4;
    s32 var_r30;
    s32 var_r30_2;
    s32 var_r30_3;
    s32 var_r30_4;

    gfx->textured = enable;
    gfx->texMaps = 0;
    gfx->texCoords = 0;
    GXSetNumTexGens(0);
    if ((s32) gfx->textured != 0) {
        gfx->tevStages = 0;
        GXSetNumTevStages(1U);
        var_r0 = gfx->tevStages + 1;
        gfx->tevStages = var_r0;
        if (var_r0 == 0) {
            var_r0 = 1;
        }
        GXSetNumTevStages((u8) var_r0);
        temp_r3 = gfx->tevStages;
        var_r30 = temp_r3 - 1;
        if (temp_r3 == 0) {
            var_r30 = 0x10;
        }
        gfx->texMaps = 1;
        gfx->texCoords = 1;
        GXSetNumTexGens(1);
        GXSetTevOrder(var_r30, 0, 0, 4);
        GXSetTevOp(var_r30, 0);
        var_r0_2 = gfx->tevStages + 1;
        gfx->tevStages = var_r0_2;
        if (var_r0_2 == 0) {
            var_r0_2 = 1;
        }
        GXSetNumTevStages((u8) var_r0_2);
        temp_r3_2 = gfx->tevStages;
        var_r30_2 = temp_r3_2 - 1;
        if (temp_r3_2 == 0) {
            var_r30_2 = 0x10;
        }
        GXSetTevOrder(var_r30_2, 0xFF, 0xFF, 0xFF);
        GXSetTevColorOp(var_r30_2, 0, 0, 0, 1, 0);
        GXSetTevColorIn(var_r30_2, 0xF, 0, 2, 0xF);
        GXSetTevAlphaOp(var_r30_2, 0, 0, 0, 1, 0);
        GXSetTevAlphaIn(var_r30_2, 7, 0, 1, 7);
        gfx->tevMode = 1;
        return;
    }
    gfx->tevStages = 0;
    GXSetNumTevStages(1U);
    var_r0_3 = gfx->tevStages + 1;
    gfx->tevStages = var_r0_3;
    if (var_r0_3 == 0) {
        var_r0_3 = 1;
    }
    GXSetNumTevStages((u8) var_r0_3);
    temp_r3_3 = gfx->tevStages;
    var_r30_3 = temp_r3_3 - 1;
    if (temp_r3_3 == 0) {
        var_r30_3 = 0x10;
    }
    GXSetTevOrder(var_r30_3, 0xFF, 0xFF, 4);
    GXSetTevColorOp(var_r30_3, 0, 0, 0, 1, 0);
    GXSetTevColorIn(var_r30_3, 0xF, 0xA, 0xC, 0xF);
    GXSetTevAlphaOp(var_r30_3, 0, 0, 0, 1, 0);
    GXSetTevAlphaIn(var_r30_3, 7, 5, 6, 7);
    var_r0_4 = gfx->tevStages + 1;
    gfx->tevStages = var_r0_4;
    if (var_r0_4 == 0) {
        var_r0_4 = 1;
    }
    GXSetNumTevStages((u8) var_r0_4);
    temp_r3_4 = gfx->tevStages;
    var_r30_4 = temp_r3_4 - 1;
    if (temp_r3_4 == 0) {
        var_r30_4 = 0x10;
    }
    GXSetTevOrder(var_r30_4, 0xFF, 0xFF, 0xFF);
    GXSetTevColorOp(var_r30_4, 0, 0, 0, 1, 0);
    GXSetTevColorIn(var_r30_4, 0xF, 0, 2, 0xF);
    GXSetTevAlphaOp(var_r30_4, 0, 0, 0, 1, 0);
    GXSetTevAlphaIn(var_r30_4, 7, 0, 1, 7);
    gfx->tevMode = 2;
}

s32 Gfx_IsTextured(GfxState *gfx) {
    return gfx->textured;
}

#pragma push
#pragma opt_propagation off
/* The material colour comes from the vertices (1) or is white (0). */
void Gfx_SetVertexColor(GfxState *p, s32 enable) {
    M2C_UNK GXSetNumChans(M2C_UNK);
    M2C_UNK GXSetChanCtrl(s32, s32, s32, s32, s32, s32, s32);
    u32 tex;

    if (p->cacheValid == 0 || p->vertexColor != (u32)enable) {
        p->vertexColor = enable;
        if (p->vertexColor != 0) {
            tex = 1;
        } else {
            tex = 0;
        }
        if (p->lighting != 0) {
            u32 mask = 3;
            GXSetChanCtrl(0, 1, 0, tex, mask, 2, 2);
            GXSetChanCtrl(2, 0, 0, tex, 0, 2, 2);
        } else {
            GXSetChanCtrl(0, 0, 0, tex, 0, 0, 2);
            GXSetChanCtrl(2, 0, 0, tex, 0, 0, 2);
        }
        if (p->cacheValid == 0 || p->colorChannels != 1) {
            p->colorChannels = 1;
            GXSetNumChans(1);
        }
    }
}
#pragma pop

u8 Gfx_IsVertexColorOn(GfxState *gfx) {
    return gfx->vertexColor;
}

typedef struct Unk800459DCColor {
    u8 r;
    u8 g;
    u8 b;
    u8 a;
} Unk800459DCColor;
#pragma push
#pragma ppc_iro_level 1
static inline void GfxSetAmbient_800456F0(GfxState *p, GfxVec4 *color) {
    s32 Math_AreVec4Equal();
    void GXSetChanAmbColor();
    if (p->cacheValid == 0 || Math_AreVec4Equal(&p->ambient, color) == 0) {
GfxColor8 d;
        p->ambient.x = color->x;
        p->ambient.y = color->y;
        p->ambient.z = color->z;
        p->ambient.w = color->w;
GfxPackColor_800443E0(&d, &p->ambient.x);
((void (*)(s32, GfxColor8))GXSetChanAmbColor)(4, d);
    }
}
/* Default lighting: black ambient light, both lights off, and the key light of the materials in white. */
void Gfx_ResetLights(GfxState *p) {
    GfxVec4 *Vec_NegateSelf(GfxVec4 *);
    GfxVec4 dir;
    GfxVec4 ambient;
    GfxVec4 v;
    GfxVec4 *r;
    s32 count;
    s32 i;

    ambient.x = 0.0f;
    ambient.y = 0.0f;
    ambient.z = 0.0f;
    ambient.w = 1.0f;
    GfxSetAmbient_800456F0(p, &ambient);
    v.x = lbl_802B59B0.x;
    v.y = lbl_802B59B0.y;
    v.z = lbl_802B59B0.z;
    v.w = lbl_802B59B0.w;
    count = 2;
    r = Vec_NegateSelf(&v);
    dir.x = r->x;
    dir.y = r->y;
    dir.z = r->z;
    dir.w = r->w;
    for (i = 0; i < count; i++) {
        GfxVec4 off;
        off.x = 0.0f;
        off.y = 0.0f;
        off.z = 0.0f;
        off.w = 1.0f;
        GfxSetLight_800443E0(p, i, &dir, &off);
    }
    {
        GfxVec4 v2;
        GfxVec4 white;
        white.x = 1.0f;
        white.y = 1.0f;
        white.z = 1.0f;
        white.w = 1.0f;
        v2.x = lbl_802B59B0.x;
        v2.y = lbl_802B59B0.y;
        v2.z = lbl_802B59B0.z;
        v2.w = lbl_802B59B0.w;
        r = Vec_NegateSelf(&v2);
        p->keyDir.x = r->x;
        p->keyDir.y = r->y;
        p->keyDir.z = r->z;
        p->keyDir.w = r->w;
        p->keyColor.x = white.x;
        p->keyColor.y = white.y;
        p->keyColor.z = white.z;
        p->keyColor.w = white.w;
    }
}
#pragma pop

#pragma push
#pragma scheduling once
#pragma scheduling 750
void Gfx_SetAmbientColor(GfxState *gfx, f32 *color) {
    s32 Math_AreVec4Equal(void *);
    u32 Color_GetBytes(void *);
    void GXSetChanAmbColor(s32, Unk800459DCColor);
    Unk800459DCColor rgba;
    u32 packed;
    if (gfx->cacheValid == 0 || Math_AreVec4Equal(&gfx->ambient.x) == 0) {
        gfx->ambient.x = color[0];
        gfx->ambient.y = color[1];
        gfx->ambient.z = color[2];
        gfx->ambient.w = color[3];
        packed = Color_GetBytes(&gfx->ambient.x);
        rgba.r = packed >> 24;
        rgba.g = packed >> 16;
        rgba.b = packed >> 8;
        rgba.a = packed;
        GXSetChanAmbColor(4, rgba);
    }
}
#pragma pop
#pragma schedule twice
#pragma scheduling reset

GfxVec4 *Gfx_GetAmbientColor(GfxState *gfx) {
    return &gfx->ambient;
}
#pragma push
#pragma ppc_iro_level 1
/* Moves one of the two diffuse lights and changes its colour. */
void Gfx_SetLight(GfxState *gfx, s32 i, f32 *dir, f32 *color) {
    GfxSetLight_800443E0(gfx, i, (GfxVec4 *)dir, (GfxVec4 *)color);
}
#pragma pop
#pragma push
#pragma ppc_iro_level 1
/* Changes the colour of one of the two diffuse lights. */
void Gfx_SetLightColor(GfxState *gfx, u32 i, f32 *color) {
    s32 Math_AreVec4Equal();
    void GXInitLightColor(void *, GfxColor8 *);
    void GXInitLightPos(void *, f32, f32, f32);
    void GXLoadLightObjImm(void *, s32);
    LightIds_800443E0 ids = { { 1, 2 } }; /* GX_LIGHT0, GX_LIGHT1 */
    if (gfx->cacheValid == 0 || Math_AreVec4Equal(&gfx->lightColor[i], color) == 0) {
        GfxColor8 c;
        s32 light[16];
        u8 *slot = (u8 *)gfx + i * sizeof(GfxVec4);
        ((GfxState *)slot)->lightColor[0].x = color[0];
        ((GfxState *)slot)->lightColor[0].y = color[1];
        ((GfxState *)slot)->lightColor[0].z = color[2];
        ((GfxState *)slot)->lightColor[0].w = color[3];
        GfxPackColor_800443E0(&c, color);
        GXInitLightColor(light, &c);
        GXInitLightPos(light, ((GfxState *)slot)->lightDir[0].x, ((GfxState *)slot)->lightDir[0].y, ((GfxState *)slot)->lightDir[0].z);
        GXLoadLightObjImm(light, ids.id[i]);
    }
}
#pragma pop

GfxVec4 *Gfx_GetLightDir(GfxState *gfx, s32 i) {
    return &gfx->lightDir[i];
}

GfxVec4 *Gfx_GetLightColor(GfxState *gfx, u32 i) {
    return &gfx->lightColor[i];
}

void Gfx_SetKeyLightColor(GfxState *__restrict gfx, f32 *__restrict color) {
    gfx->keyColor.x = color[0];
    gfx->keyColor.y = color[1];
    gfx->keyColor.z = color[2];
    gfx->keyColor.w = color[3];
}

GfxVec4 *Gfx_GetKeyLightColor(GfxState *gfx) {
    return &gfx->keyColor;
}

void GXSetViewport(f32, f32, f32, f32, f32, f32);
void GXSetViewportJitter(s32, f32, f32, f32, f32, f32, f32);
s32 VIGetNextField(void);

static inline void GfxSetViewportRaw(GfxState *p, f32 x, f32 y, f32 w, f32 h, f32 nearZ, f32 farZ) {
    p->viewportRaw[0] = x;
    p->viewportRaw[1] = y;
    p->viewportRaw[2] = w;
    p->viewportRaw[3] = h;
    p->viewportRaw[4] = nearZ;
    p->viewportRaw[5] = farZ;
    GXSetViewport(x, y, w, h, nearZ, farZ);
}

void Gfx_SetViewportOffset(GfxState *gfx, f32 x, f32 y) {
    gfx->viewportOffsetX = x;
    gfx->viewportOffsetY = y;
}

void Gfx_SetViewport(GfxState *p, GfxViewport *__restrict vp) {
    p->viewport.x = vp->x;
    p->viewport.y = vp->y;
    p->viewport.w = vp->w;
    p->viewport.h = vp->h;
    p->viewport.nearZ = vp->nearZ;
    p->viewport.farZ = vp->farZ;
    if (p->renderMode.xFBmode == 0) {
        GXSetViewportJitter(VIGetNextField() ^ 1, vp->x + p->viewportOffsetX, vp->y + p->viewportOffsetY, vp->w, vp->h, vp->nearZ, vp->farZ);
    } else {
        GfxSetViewportRaw(p, vp->x + p->viewportOffsetX, vp->y + p->viewportOffsetY, vp->w, vp->h, vp->nearZ, vp->farZ);
    }
}

GfxViewport *Gfx_GetViewport(GfxState *gfx) {
    return &gfx->viewport;
}

GfxMtx34 Mtx_Concat3(GfxMtx34 *, GfxMtx34 *);
void GXLoadPosMtxImm(GfxMtx34 *, s32);
void GXLoadNrmMtxImm3x3(f32 (*)[3], s32);

static inline void GfxUpdateView(GfxState *__restrict p) {
    f32 nrm[3][3];
    p->modelView = Mtx_Concat3(&p->viewMatrix, &p->modelMatrix);
    nrm[0][0] = p->modelView.m[0][0];
    nrm[0][1] = p->modelView.m[0][1];
    nrm[0][2] = p->modelView.m[0][2];
    nrm[1][0] = p->modelView.m[1][0];
    nrm[1][1] = p->modelView.m[1][1];
    nrm[1][2] = p->modelView.m[1][2];
    nrm[2][0] = p->modelView.m[2][0];
    nrm[2][1] = p->modelView.m[2][1];
    nrm[2][2] = p->modelView.m[2][2];
    GXLoadPosMtxImm(&p->modelView, 0);
    GXLoadNrmMtxImm3x3(nrm, 0);
}

/* From the world to the camera. */
void Gfx_SetViewMatrix(GfxState *__restrict gfx, GfxMtx34 *__restrict mtx) {
    gfx->viewMatrix = *mtx;
    GfxUpdateView(gfx);
}

void Gfx_SetProjection(GfxState *__restrict gfx, GfxMtx44 *__restrict mtx) {
    gfx->projection = *mtx;
    if (1.0f == gfx->projection.m[3][3]) {
        GXSetProjection(&gfx->projection, 1);
    } else {
        GXSetProjection(&gfx->projection, 0);
    }
}

/* From the object to the world: each node gives its own before drawing. */
void Gfx_SetModelMatrix(GfxState *__restrict gfx, GfxMtx34 *__restrict mtx) {
    gfx->modelMatrix = *mtx;
    GfxUpdateView(gfx);
    GXSetCurrentMtx(0);
}

/* Puts the view matrix in every matrix slot from 1 to n - 1. */
static inline void GfxFillSlots_80046198(GfxState *p, s32 n) {
    s32 i;
    s32 slot;
    GfxMtx34 *view = &p->modelView;
    f32 m[3][3];
    m[0][0] = view->m[0][0];
    m[0][1] = view->m[0][1];
    m[0][2] = view->m[0][2];
    m[1][0] = view->m[1][0];
    m[1][1] = view->m[1][1];
    m[1][2] = view->m[1][2];
    m[2][0] = view->m[2][0];
    m[2][1] = view->m[2][1];
    m[2][2] = view->m[2][2];
    n = (n < 1) ? 1 : n;
    n = (n > 10) ? 10 : n;
    for (i = 1, slot = 3; i < n; slot += 3, i++) {
        GXLoadPosMtxImm(view, slot);
        GXLoadNrmMtxImm3x3(m, slot);
    }
}

/* Loads the bone matrices of a model (or only the view when there are none) and their rotation part. */
void Gfx_SetMatrixArray(GfxState *p, GfxMtx34 *mtx, s32 n) {
    void DCFlushRange(void *, u32);
    s32 FrameHeap_Contains(void *);
    void GXSetArray(s32, s32, s32);
    s32 nrmSize;
    GfxMtx34 *pos;
    f32 (*nrm)[3][3];
    s32 i;

    if (mtx == NULL) {
        GfxFillSlots_80046198(p, n);
        p->matrixList = 0;
        p->boneMatrices = NULL;
        p->boneCount = 0;
        p->hasBones = 0;
        return;
    }
    if (FrameHeap_Contains(mtx) != 0) {
        pos = mtx - 1;
        nrmSize = (n + 1) * sizeof(f32[3][3]);
        nrm = (void *)FrameHeap_Alloc((u32)nrmSize);
        if (nrm == NULL) {
            Gfx_SetMatrixArray(p, NULL, n + 1);
            return;
        }
        for (i = 0; i < n + 1; i++) {
            nrm[i][0][0] = pos[i].m[0][0];
            nrm[i][0][1] = pos[i].m[0][1];
            nrm[i][0][2] = pos[i].m[0][2];
            nrm[i][1][0] = pos[i].m[1][0];
            nrm[i][1][1] = pos[i].m[1][1];
            nrm[i][1][2] = pos[i].m[1][2];
            nrm[i][2][0] = pos[i].m[2][0];
            nrm[i][2][1] = pos[i].m[2][1];
            nrm[i][2][2] = pos[i].m[2][2];
        }
    } else {
        pos = (void *)FrameHeap_Alloc((u32)((n + 1) * sizeof(GfxMtx34)));
        nrmSize = (n + 1) * sizeof(f32[3][3]);
        nrm = (void *)FrameHeap_Alloc((u32)nrmSize);
        if (pos == NULL || nrm == NULL) {
            Gfx_SetMatrixArray(p, NULL, n + 1);
            return;
        }
        pos[0] = p->modelView;
        nrm[0][0][0] = pos[0].m[0][0];
        nrm[0][0][1] = pos[0].m[0][1];
        nrm[0][0][2] = pos[0].m[0][2];
        nrm[0][1][0] = pos[0].m[1][0];
        nrm[0][1][1] = pos[0].m[1][1];
        nrm[0][1][2] = pos[0].m[1][2];
        nrm[0][2][0] = pos[0].m[2][0];
        nrm[0][2][1] = pos[0].m[2][1];
        nrm[0][2][2] = pos[0].m[2][2];
        for (i = 1; i < n + 1; i++) {
            pos[i] = mtx[i - 1];
            nrm[i][0][0] = pos[i].m[0][0];
            nrm[i][0][1] = pos[i].m[0][1];
            nrm[i][0][2] = pos[i].m[0][2];
            nrm[i][1][0] = pos[i].m[1][0];
            nrm[i][1][1] = pos[i].m[1][1];
            nrm[i][1][2] = pos[i].m[1][2];
            nrm[i][2][0] = pos[i].m[2][0];
            nrm[i][2][1] = pos[i].m[2][1];
            nrm[i][2][2] = pos[i].m[2][2];
        }
    }
    DCFlushRange(pos, (n + 1) * sizeof(GfxMtx34));
    DCFlushRange(nrm, nrmSize);
    GXSetArray(0x15, (s32)pos, sizeof(GfxMtx34));
    GXSetArray(0x16, (s32)nrm, sizeof(f32[3][3]));
    p->matrixList = 0;
    p->boneMatrices = pos;
    p->boneCount = n + 1;
    p->hasBones = 1;
}

/* 0 when the model being drawn has no bones. */
s32 Gfx_GetBoneMatrices(GfxState *gfx, GfxMtx34 **matrices, s32 *count) {
    if ((s32)gfx->hasBones != 0) {
        *count = gfx->boneCount;
        *matrices = gfx->boneMatrices;
        return 1;
    }
    *count = 0;
    *matrices = 0;
    return 0;
}

#pragma push
#pragma use_lmw_stmw on
#pragma push
#pragma opt_propagation off
#pragma push
#pragma use_lmw_stmw on
/* Puts in the 10 matrix slots of the GPU the bones that the next mesh uses. list: how many, and one bone number for each slot. */
void Gfx_LoadMatrixList(GfxState *gfx, u8 *list) {
    void GXLoadPosMtxIndx(u16, s32);
    void GXLoadNrmMtxIndx3x3(u16, s32);
    s32 offset;
    s32 count;
    s8 n;
    u16 value;
    s32 i;
    u8 *ptr;

    if ((s32)gfx->hasBones != 0 &&
        gfx->matrixList != list) {
        gfx->matrixList = list;
        ptr = list + 1;
        i = 0;
        offset = 0;
        n = *(s8 *)list;
        count = n;
        while (i < count) {
            value = *ptr + 1;
            GXLoadPosMtxIndx(value, offset);
            GXLoadNrmMtxIndx3x3(value, offset);
            offset += 3;
            i++;
            ptr++;
        }
    }
}
#pragma pop
#pragma pop
#pragma pop
static inline s32 W_466D8(const GfxRect *r) { return r->x1 - r->x0 >= 0 ? r->x1 - r->x0 : -(r->x1 - r->x0); }
static inline s32 H_466D8(const GfxRect *r) { return r->y0 - r->y1 >= 0 ? r->y0 - r->y1 : -(r->y0 - r->y1); }
static inline void ScissorRaw_800466D8(GfxState *p, s32 x, s32 y, s32 w, s32 h) {
    void GXSetScissor(s32, s32, s32, s32);
    p->scissorArea.x = x;
    p->scissorArea.y = y;
    p->scissorArea.w = w;
    p->scissorArea.h = h;
    GXSetScissor(x, y, w, h);
}
#define MAX_466D8(a, b) ((a) > (b) ? (a) : (b))
#define MIN_466D8(a, b) ((a) > (b) ? (b) : (a))
#define ABS_466D8(a) ((a) >= 0 ? (a) : -(a))
void Gfx_SetScissor(GfxState *p, const GfxRect *rect) {
    s32 *s = (s32 *)(&p->scissor);
    u32 w;
    u32 h;
    *(GfxRect *)s = *rect;
    w = p->width;
    h = p->height;
    s[0] = MIN_466D8((u32)MAX_466D8(s[0], 0), w);
    s[1] = MIN_466D8((u32)MAX_466D8(s[1], 0), h);
    s[2] = MIN_466D8((u32)MAX_466D8(s[2], 0), w);
    s[3] = MIN_466D8((u32)MAX_466D8(s[3], 0), h);
    ScissorRaw_800466D8(p, s[0], s[1], W_466D8((GfxRect *)s), H_466D8((GfxRect *)s));
}

GfxRect *Gfx_GetScissor(GfxState *gfx) {
    return &gfx->scissor;
}

/* Called when everything is drawn: late if the television already started another frame. */
void Gfx_CheckFrameLate(GfxState *gfx) {
    if ((u32) gfx->retraceCount != VIGetRetraceCount()) {
        *(s8 *)&gfx->frameLate = 1;
    }
}

void Gfx_ClearFrameLate(GfxState *gfx) {
    *(s8 *)&gfx->frameLate = 0;
}

/* Empty in the released game. */
void fn_80046854(GfxState *gfx) {

}

u8 Gfx_IsFrameLate(GfxState *gfx) {
    if ((s32) gfx->frameMode == 2) {
        return gfx->frameLate;
    }
    return 0U;
}

#pragma use_lmw_stmw on
/* Video mode for the television standard of the console. */
void Gfx_PickRenderMode(GfxState *gfx) {
    GXRenderModeObj rmode;
    GXRenderModeObj *p = &rmode;
    GXRenderModeObj *dst = &gfx->renderMode;

    switch (VIGetTvFormat()) {
    case 0:
        {
            s32 h = gfx->height;
            CopyRenderModeObj(p, &GXNtsc480IntDf);
            p->viWidth = 640;
            p->viXOrigin = (720 - p->viWidth) / 2;
            p->viHeight = h;
            p->fbWidth = gfx->width;
            p->efbHeight = h;
            p->xfbHeight = h;
            p->viYOrigin = (480 - p->viHeight) / 2;
        }
        break;
    case 1:
        CopyRenderModeObj(p, &GXPal528IntDf);
        break;
    case 2:
        CopyRenderModeObj(p, &GXMpal480IntDf);
        break;
    default:
        OSPanic(lbl_80155DF0, 0x7B0, lbl_80155E00);
        break;
    }

    CopyRenderModeObj(dst, p);
}
/* How the picture is copied to the frame buffer: size, filter, format and clear colour; and two copies to start with a clean one. */
void Gfx_InitDisplayCopy(GfxState *gfx) {
    void GXSetViewport(f32, f32, f32, f32, f32, f32);
    void GXSetScissor(s32, s32, s32, s32);
    void GXSetDispCopySrc(u16, u16, u16, u16);
    void GXSetDispCopyDst(u16, u16);
    void GXGetYScaleFactor(u16, u16);
    void GXSetDispCopyYScale(void);
    void GXSetCopyClamp(s32);
    void GXSetCopyFilter(u8, void *, u8, void *);
    void GXSetPixelFmt(s32, s32);
    void GXSetCopyClear(GfxColor8, u32);
    void GXSetDispCopyFrame2Field(s32);
    void GXSetDispCopyGamma(s32);
    void GXCopyDisp(void *, u8);
    GfxState *p = gfx;
    GXRenderModeObj *mode = &gfx->renderMode;
    GfxColor8 color;
    GfxArea *rect;
    f32 h = mode->xfbHeight;
    f32 w = mode->fbWidth;

    p->viewportRaw[0] = 0.0f;
    p->viewportRaw[1] = 0.0f;
    p->viewportRaw[2] = w;
    p->viewportRaw[3] = h;
    p->viewportRaw[4] = 0.0f;
    p->viewportRaw[5] = 1.0f;
    GXSetViewport(0.0f, 0.0f, w, h, 0.0f, 1.0f);
    {
        u32 rh;
        u32 rw;
        rh = mode->efbHeight;
        rw = mode->fbWidth;
        rect = &gfx->scissorArea;
        rect->x = 0;
        rect->y = 0;
        rect->w = rw;
        rect->h = rh;
        GXSetScissor(0, 0, rw, rh);
    }
    GXSetDispCopySrc(0, 0, mode->fbWidth, mode->efbHeight);
    GXSetDispCopyDst(mode->fbWidth, mode->xfbHeight);
    GXGetYScaleFactor(mode->efbHeight, mode->xfbHeight);
    GXSetDispCopyYScale();
    mode->vfilter[0] = 2;
    mode->vfilter[1] = 8;
    mode->vfilter[2] = 13;
    mode->vfilter[3] = 17;
    mode->vfilter[4] = 13;
    mode->vfilter[5] = 8;
    mode->vfilter[6] = 2;
    mode->aa = 0;
    memcpy(mode->sample_pattern, mode->sample_pattern, 24);
    gfx->copyVertFilter = 1;
    memcpy(mode->vfilter, mode->vfilter, 7);
    GXSetCopyClamp(3);
    GXSetCopyFilter(0, mode->sample_pattern, 1, mode->vfilter);
    GXSetPixelFmt(gfx->pixelFormat, 0);
    color.r = 0;
    color.g = 0;
    color.b = 0;
    color.a = 0;
    GXSetCopyClear(color, 0xFFFFFF);
    GXSetDispCopyFrame2Field(0);
    GXSetDispCopyGamma(0);
    GXSetDispCopyDst(0, 0);
    GXCopyDisp(gfx->frameBuffer[0], 1);
    GXSetDispCopyDst(mode->fbWidth, mode->xfbHeight);
    GXCopyDisp(gfx->frameBuffer[0], 1);
}

/* Sets the viewport the GPU uses and keeps a copy of it in the renderer. */
static inline void GfxSetViewportRaw_800471E0(GfxState *p, f32 x, f32 y, f32 w, f32 h, f32 nearZ, f32 farZ) {
    p->viewportRaw[0] = x;
    p->viewportRaw[1] = y;
    p->viewportRaw[2] = w;
    p->viewportRaw[3] = h;
    p->viewportRaw[4] = nearZ;
    p->viewportRaw[5] = farZ;
    GXSetViewport(p->viewportRaw[0], p->viewportRaw[1], p->viewportRaw[2], p->viewportRaw[3], p->viewportRaw[4], p->viewportRaw[5]);
}
/* Ends the frame and puts back the full-frame viewport (shifted half a line when the video mode draws fields). */
void Gfx_EndFrame(GfxState *p) {
    GXRenderModeObj *mode = &p->renderMode;
    Gfx_CopyDisplay(p);
    if (mode->field_rendering != 0) {
        GXSetViewportJitter(VIGetNextField(), 0.0f, 0.0f, mode->fbWidth, mode->xfbHeight, 0.0f, 1.0f);
    } else {
        GfxSetViewportRaw_800471E0(p, 0.0f, 0.0f, mode->fbWidth, mode->xfbHeight, 0.0f, 1.0f);
    }
}

#pragma use_lmw_stmw reset
/* Last thing of a frame: redraws the picture through a texture and waits for the GPU and for the retrace. */
void Gfx_FinishDrawing(GfxState *gfx) {
    M2C_UNK Thread_Yield();
    M2C_UNK GXFlush();
    M2C_UNK GXSetDrawSync(u16);
    M2C_UNK VIWaitForRetrace();
    u16 GXReadDrawSync();
    Gfx_RedrawScreenCopy(gfx);
    while (GXReadDrawSync() == 0xB00B) {
        Thread_Yield();
    }
    GXSetDrawSync(0xBEEF);
    GXFlush();
    if (gfx->retraceCount == VIGetRetraceCount()) {
        VIWaitForRetrace();
    }
    gfx->retraceCount = VIGetRetraceCount();
}
typedef struct Fifo_80047328 { u8 data[128]; } Fifo_80047328;
static inline void SetColorUpdate_80047328(GfxState *p, u8 enable) {
    void GXSetColorUpdate(u8);
    if (p->cacheValid == 0 || p->colorUpdate != enable) {
        p->colorUpdate = enable;
        GXSetColorUpdate(enable);
    }
}
static inline void SetAlphaUpdate_80047328(GfxState *p, u8 enable) {
    void GXSetAlphaUpdate(u8);
    if (p->cacheValid == 0 || p->alphaUpdate != enable) {
        p->alphaUpdate = enable;
        GXSetAlphaUpdate(enable);
    }
}
static inline void SetZMode_80047328(GfxState *p, u8 enable, s32 func, u8 update) {
    void GXSetZMode(u8, s32, u8);
    if (p->cacheValid == 0 || p->zEnable != enable || p->zFunc != func || p->zUpdate != update) {
        p->zEnable = enable;
        p->zFunc = func;
        p->zUpdate = update;
        GXSetZMode(enable, func, update);
    }
}
/* Queues the copy of the picture to the frame buffer that Gfx_OnPreRetrace will show. */
void Gfx_CopyDisplay(GfxState *p) {
    M2C_UNK GXFlush();
    M2C_UNK GXSetDrawSync(u16);
    u32 OSDisableInterrupts(void);
    void OSEnableInterrupts(void);
    void GXGetCPUFifo(Fifo_80047328 *);
    void GXGetFifoPtrs(Fifo_80047328 *, void **, void **);
    void GXEnableBreakPt(void *);
    void GXCopyDisp(void *, u8);
    Fifo_80047328 fifo;
    void *readPtr;
    void *writePtr;
    u8 zUpdate;
    u8 zEnable;
    s32 zFunc;

    OSDisableInterrupts();
    p->flags.copying = 1;
    OSEnableInterrupts();
    p->copyBuffer = p->nextBuffer;
    GXFlush();
    GXGetCPUFifo(&fifo);
    GXGetFifoPtrs(&fifo, &readPtr, &writePtr);
    GXEnableBreakPt(writePtr);
    p->previousFrameEnd = p->frameEnd;
    p->frameEnd = writePtr;
    zEnable = p->zEnable;
    zFunc = p->zFunc;
    zUpdate = p->zUpdate;
    SetColorUpdate_80047328(p, 1);
    SetAlphaUpdate_80047328(p, 1);
    SetZMode_80047328(p, 1, 7, 1);
    GXCopyDisp(p->frameBuffer[p->copyBuffer], 1);
    SetZMode_80047328(p, zEnable, zFunc, zUpdate);
    GXSetDrawSync(0x7079);
    GXSetDrawSync(0xB00B);
    GXFlush();
}

/* Changes the command buffer for a bigger one (832 KB) that the GPU reads while the CPU writes. */
int Gfx_InitFifo(GfxState *gfx) {
    extern u8 gMem1Heap[];
    M2C_UNK GXSetDrawDone(void);
    M2C_UNK GXSetBreakPtCallback(void *);
    M2C_UNK GXSetDrawSync(u16);
    void *memset(void *, int, unsigned long);
    void DCFlushRange(void *, unsigned long);
    void GXInitFifoBase(s32, s32, unsigned long);
    void GXSetCPUFifo(s32);
    void GXSetGPFifo(s32);
    s32 fifo;
    s32 buf;
    GXSetDrawDone();
    fifo = (s32)Memory_New(0x80);
    if (fifo == 0) {
        return 0;
    }
    memset((void *)fifo, 0, 0x80);
    buf = (s32)Heap_Alloc(gMem1Heap, 0xD0000, 0x20);
    if (buf == 0) {
        return 0;
    }
    memset((void *)buf, 0, 0xD0000);
    DCFlushRange((void *)buf, 0xD0000);
    GXInitFifoBase(fifo, buf, 0xD0000);
    gfx->fifo = (void *)buf;
    gfx->fifoSize = 0xD0000;
    GXSetCPUFifo(fifo);
    GXSetGPFifo(fifo);
    GXSetBreakPtCallback(Gfx_OnBreakPoint);
    GXSetDrawSync(0xBEEF);
    return 1;
}


/* Interrupt of the GPU when it reaches a mark in the commands. 0xBEEF: everything of the frame is drawn (Gfx_FinishDrawing);
   0x7079: it is copied to its frame buffer (Gfx_CopyDisplay). 0xB00B goes right after the copy and does nothing here:
   while it is the last mark, the GPU has not got to the next frame yet. */
void Gfx_OnDrawSync(s32 token) {
    extern GfxState *gGfx;
    u8 *p;
    switch (token) {
    case 0xBEEF:
        gGfx->flags.copying = 0;
        break;
    case 0x7079:
        gGfx->frameFlags[gGfx->copyBuffer].ready = 1;
        break;
    }
}

void Gfx_OnPostRetrace(s32 count) {
    extern GfxState *gGfx;
    gGfx->postRetraceCount = count;
}
/* Just before the television starts a frame: shows the last frame buffer that is ready. */
void Gfx_OnPreRetrace(void) {
    extern GfxState *gGfx;
    M2C_UNK VIFlush(void);
    void VISetNextFrameBuffer(void *);
    void VISetBlack(s32);
    if (!(gGfx->flags.copying)) {
        gGfx->frameFlags[gGfx->shownBuffer].ready = 0;
        gGfx->shownBuffer = gGfx->shownBuffer;
        gGfx->nextBuffer = gGfx->shownBuffer;
    } else if (gGfx->frameFlags[gGfx->nextBuffer].ready) {
        gGfx->frameFlags[gGfx->shownBuffer].ready = 0;
        gGfx->shownBuffer = gGfx->nextBuffer;
        gGfx->nextBuffer = gGfx->shownBuffer;
    }
    VISetNextFrameBuffer(gGfx->frameBuffer[gGfx->shownBuffer]);
    if (gGfx->flags.black) {
        VISetBlack(0);
        gGfx->flags.black = 0;
    }
    VIFlush();
}

/* Waits until the GPU has finished the frame (draw sync token 0xB00B gone). */
void Gfx_WaitDrawDone(GfxState *gfx) {
 M2C_UNK Thread_Yield();
 u16 GXReadDrawSync();
 while (GXReadDrawSync() == 0xB00B) Thread_Yield();
}

void Gfx_WaitRetrace(GfxState *gfx) {
    M2C_UNK VIWaitForRetrace();
    u32 VIGetRetraceCount();
    if ((u32) gfx->retraceCount == VIGetRetraceCount()) {
        VIWaitForRetrace();
    }
}

s32 Gfx_UpdateRetraceCount(GfxState *gfx) {
    u32 VIGetRetraceCount(void);
    s32 value = VIGetRetraceCount();
    *(s32 *)&gfx->retraceCount = value;
    return value;
}

void GXSetColorUpdate(u8);
void GXSetAlphaUpdate(u8);
void GXSetCullMode(s32);
void GXSetZCompLoc(u8);
void GXSetClipMode(s32);
void GXGetCullMode(s32 *);
void GXSetTevColor(s32, u8 *);
s32 Math_AreVec4Equal();
u32 Color_GetBytes(void *);

static inline void GfxSetColorUpdate(GfxState *p, u8 enable) {
    if (p->cacheValid == 0 || p->colorUpdate != enable) {
        p->colorUpdate = enable;
        GXSetColorUpdate(enable);
    }
}

static inline void GfxSetAlphaUpdate(GfxState *p, u8 enable) {
    if (p->cacheValid == 0 || p->alphaUpdate != enable) {
        p->alphaUpdate = enable;
        GXSetAlphaUpdate(enable);
    }
}

static inline void GfxSetZMode(GfxState *p, u8 enable, s32 func, u8 update) {
    if (p->cacheValid == 0 || p->zEnable != enable || p->zFunc != func || p->zUpdate != update) {
        p->zEnable = enable;
        p->zFunc = func;
        p->zUpdate = update;
        GXSetZMode(enable, func, update);
    }
}

static inline void GfxSetCullMode(GfxState *p, s32 fmt) {
    if (p->cacheValid == 0 || p->cullMode != fmt) {
        p->cullMode = fmt;
        GXSetCullMode(fmt);
    }
}

static inline void GfxSetZCompLoc(GfxState *p, u8 enable) {
    if (p->cacheValid == 0 || p->zCompLoc != enable) {
        p->zCompLoc = enable;
        GXSetZCompLoc(enable);
    }
}

static inline void GfxSetAlphaCompare(GfxState *p, s32 comp0, u8 ref0, s32 op, s32 comp1, u8 ref1) {
    void GXSetAlphaCompare(s32, u8, s32, s32, u8);
    p->alphaComp0 = comp0;
    p->alphaRef0 = ref0;
    p->alphaOp = op;
    p->alphaComp1 = comp1;
    p->alphaRef1 = ref1;
    GXSetAlphaCompare(comp0, ref0, op, comp1, ref1);
}

static inline void GfxSetBlendMode(GfxState *p, s32 type, s32 src, s32 dst, s32 op) {
    p->blendType = type;
    p->blendSrc = src;
    p->blendDst = dst;
    p->blendOp = op;
    GXSetBlendMode(type, src, dst, op);
}

static inline void GfxSetClipMode(GfxState *p, s32 mode) {
    p->clipMode = mode;
    GXSetClipMode(mode);
}

/* Before freeing memory that the GPU may still be reading. */
void Gfx_WaitRetraceIfBusy(void) {
    void *temp_r31;
    u16 GXReadDrawSync();
    u32 VIGetRetraceCount();
    M2C_UNK VIWaitForRetrace();

    if (GXReadDrawSync() != 0xBEEF) {
        temp_r31 = (void *)Engine_GetGraphics();
        if (((GfxState *)temp_r31)->retraceCount == VIGetRetraceCount()) {
            VIWaitForRetrace();
        }
    }
}

/* Gfx_FinishDrawing and the copy to the frame buffer, without the rest of the end of a frame (Exit_Finish). */
void Gfx_FinishAndCopy(GfxState *gfx) {
    M2C_UNK Thread_Yield();
    M2C_UNK GXFlush();
    M2C_UNK GXSetDrawSync(u16);
    M2C_UNK VIWaitForRetrace();
    u16 GXReadDrawSync();
    Gfx_RedrawScreenCopy(gfx);
    while (GXReadDrawSync() == 0xB00B) {
        Thread_Yield();
    }
    GXSetDrawSync(0xBEEF);
    GXFlush();
    if (gfx->retraceCount == VIGetRetraceCount()) {
        VIWaitForRetrace();
    }
    gfx->retraceCount = VIGetRetraceCount();
    Gfx_CopyDisplay(gfx);
}

extern GfxMtx34 gMtxIdentity;
void GXSetArray(s32, s32, s32);
void GXBegin(s32, s32, s32);
void GXCallDisplayList(s32, s32);

static inline void GfxUpdateViewNR(GfxState *p) {
    GfxMtx34 mtx;
    f32 nrm[3][3];
    mtx = Mtx_Concat3(&p->viewMatrix, &p->modelMatrix);
    p->modelView = mtx;
    nrm[0][0] = p->modelView.m[0][0];
    nrm[0][1] = p->modelView.m[0][1];
    nrm[0][2] = p->modelView.m[0][2];
    nrm[1][0] = p->modelView.m[1][0];
    nrm[1][1] = p->modelView.m[1][1];
    nrm[1][2] = p->modelView.m[1][2];
    nrm[2][0] = p->modelView.m[2][0];
    nrm[2][1] = p->modelView.m[2][1];
    nrm[2][2] = p->modelView.m[2][2];
    GXLoadPosMtxImm(&p->modelView, 0);
    GXLoadNrmMtxImm3x3(nrm, 0);
}

static inline void GfxSetViewMatrixNR(GfxState *p, GfxMtx34 *mtx) {
    p->viewMatrix = *mtx;
    GfxUpdateViewNR(p);
}

static inline void GfxSetModelMatrixNR(GfxState *p, GfxMtx34 *mtx) {
    p->modelMatrix = *mtx;
    GfxUpdateViewNR(p);
    GXSetCurrentMtx(0);
}

static inline void GfxSetProjNR(GfxState *p, GfxMtx44 *mtx) {
    p->projection = *mtx;
    if (1.0f == p->projection.m[3][3]) {
        GXSetProjection(&p->projection, 1);
    } else {
        GXSetProjection(&p->projection, 0);
    }
}

static inline void GfxSetScreenSpaceNR(GfxState *p) {
    f32 w;
    f32 h;
    GfxMtx44 m;
    s32 iw = p->width;
    s32 ih = p->height;
    w = (f32)iw;
    h = (f32)ih;
    C_MTXOrtho(&m, 0.0f, h, 0.0f, w, 0.0f, 16777206.0f);
    GfxSetProjNR(p, &m);
    p->viewMatrix = gMtxIdentity;
    {
        f32 nrm[3][3];
        GfxMtx34 mtx;
        mtx = Mtx_Concat3(&p->viewMatrix, &p->modelMatrix);
        p->modelView = mtx;
        nrm[0][0] = p->modelView.m[0][0];
        nrm[0][1] = p->modelView.m[0][1];
        nrm[0][2] = p->modelView.m[0][2];
        nrm[1][0] = p->modelView.m[1][0];
        nrm[1][1] = p->modelView.m[1][1];
        nrm[1][2] = p->modelView.m[1][2];
        nrm[2][0] = p->modelView.m[2][0];
        nrm[2][1] = p->modelView.m[2][1];
        nrm[2][2] = p->modelView.m[2][2];
        GXLoadPosMtxImm(&p->modelView, 0);
        GXLoadNrmMtxImm3x3(nrm, 0);
    }
    p->modelMatrix = gMtxIdentity;
    {
        f32 nrm[3][3];
        GfxMtx34 mtx;
        mtx = Mtx_Concat3(&p->viewMatrix, &p->modelMatrix);
        p->modelView = mtx;
        nrm[0][0] = p->modelView.m[0][0];
        nrm[0][1] = p->modelView.m[0][1];
        nrm[0][2] = p->modelView.m[0][2];
        nrm[1][0] = p->modelView.m[1][0];
        nrm[1][1] = p->modelView.m[1][1];
        nrm[1][2] = p->modelView.m[1][2];
        nrm[2][0] = p->modelView.m[2][0];
        nrm[2][1] = p->modelView.m[2][1];
        nrm[2][2] = p->modelView.m[2][2];
        GXLoadPosMtxImm(&p->modelView, 0);
        GXLoadNrmMtxImm3x3(nrm, 0);
    }
    GXSetCurrentMtx(0);
    GfxSetViewportRaw(p, 0.0f, 0.0f, w, h, 0.0f, 1.0f);
}

#pragma push
#pragma ppc_iro_level 1
static inline s32 GfxGetCullMode_80047874(const GfxState *__restrict p) {
    s32 fmt;
    GXGetCullMode(&fmt);
    return p->cullMode;
}
static inline void GfxSetTevColor_80047874(GfxState *p, f32 *color) {
    u8 rgba[4];
    u32 packed;
    u32 channel;
    if (p->cacheValid == 0 || Math_AreVec4Equal(p->tevColor, color) == 0) {
        p->tevColor[0] = color[0];
        p->tevColor[1] = color[1];
        p->tevColor[2] = color[2];
        p->tevColor[3] = color[3];
        packed = Color_GetBytes(color);
        channel = (packed >> 24) & 0xFF;
        rgba[0] = channel;
        channel = (packed >> 16) & 0xFF;
        rgba[1] = channel;
        channel = (packed >> 8) & 0xFF;
        rgba[2] = channel;
        rgba[3] = packed;
        GXSetTevColor(1, rgba);
    }
}

static inline void GfxSetLighting_80047874(GfxState *p, s32 before) {
    M2C_UNK GXSetNumChans(M2C_UNK);
    M2C_UNK GXSetChanCtrl(s32, s32, s32, s32, s32, s32, s32);
    u32 tex;

    tex = p->vertexColor != 0;
    p->lighting = before;
    if (p->lighting != 0) {
        u32 mask = 3;
        GXSetChanCtrl(0, 1, 0, tex, mask, 2, 2);
        GXSetChanCtrl(2, 0, 0, tex, 0, 2, 2);
    } else {
        GXSetChanCtrl(0, 0, 0, tex, 0, 0, 2);
        GXSetChanCtrl(2, 0, 0, tex, 0, 0, 2);
    }
    if (p->cacheValid == 0 || p->colorChannels != 1) {
        p->colorChannels = 1;
        GXSetNumChans(1);
    }
}

static inline void GfxSetScreenSpace_80047874(GfxState *p) {
    f32 w;
    f32 h;
    GfxMtx44 m;
    w = (f32)p->width;
    h = (f32)p->height;
    C_MTXOrtho(&m, 0.0f, h, 0.0f, w, 0.0f, 16777206.0f);
    GfxSetProjNR(p, &m);
    p->viewMatrix = gMtxIdentity;
    {
        f32 nrm[3][3];
        GfxMtx34 mtx;
        mtx = Mtx_Concat3(&p->viewMatrix, &p->modelMatrix);
        p->modelView = mtx;
        nrm[0][0] = p->modelView.m[0][0];
        nrm[0][1] = p->modelView.m[0][1];
        nrm[0][2] = p->modelView.m[0][2];
        nrm[1][0] = p->modelView.m[1][0];
        nrm[1][1] = p->modelView.m[1][1];
        nrm[1][2] = p->modelView.m[1][2];
        nrm[2][0] = p->modelView.m[2][0];
        nrm[2][1] = p->modelView.m[2][1];
        nrm[2][2] = p->modelView.m[2][2];
        GXLoadPosMtxImm(&p->modelView, 0);
        GXLoadNrmMtxImm3x3(nrm, 0);
    }
    p->modelMatrix = gMtxIdentity;
    {
        f32 nrm[3][3];
        GfxMtx34 mtx;
        mtx = Mtx_Concat3(&p->viewMatrix, &p->modelMatrix);
        p->modelView = mtx;
        nrm[0][0] = p->modelView.m[0][0];
        nrm[0][1] = p->modelView.m[0][1];
        nrm[0][2] = p->modelView.m[0][2];
        nrm[1][0] = p->modelView.m[1][0];
        nrm[1][1] = p->modelView.m[1][1];
        nrm[1][2] = p->modelView.m[1][2];
        nrm[2][0] = p->modelView.m[2][0];
        nrm[2][1] = p->modelView.m[2][1];
        nrm[2][2] = p->modelView.m[2][2];
        GXLoadPosMtxImm(&p->modelView, 0);
        GXLoadNrmMtxImm3x3(nrm, 0);
    }
    GXSetCurrentMtx(0);
    GfxSetViewportRaw(p, 0.0f, 0.0f, w, h, 0.0f, 1.0f);
}

static inline s32 GfxNextTevStage_80047874(GfxState *p) {
    s32 stage;
    s32 count;
    s32 next = p->tevStages + 1;
    p->tevStages = next;
    if (next == 0) {
        next = 1;
    }
    GXSetNumTevStages((u8)next);
    count = p->tevStages;
    stage = count - 1;
    if (count == 0) {
        stage = 0x10;
    }
    return stage;
}

/* Clears the colour, alpha and depth asked for by drawing a quad over the whole screen, and puts the state back. */
void Gfx_ClearBuffers(GfxState *p, s32 colorUpdate, s32 alphaUpdate, f32 *color, s32 zUpdate, f32 depth) {
    GfxMtx44 savedProj;
    GfxMtx34 savedView;
    GfxMtx34 savedModel;
    GfxViewport vp;
    u8 oldZCompLoc;
    u8 oldZUpdate;
    u8 oldZEnable;
    u8 oldAlphaUpdate;
    u8 oldColorUpdate;
    s32 oldZFunc;
    s32 oldLighting;
    s32 oldRef1;
    s32 oldRef0;
    s32 oldClip;
    s32 oldCullMode;
    s32 oldComp0;
    s32 oldOp;
    s32 oldComp1;
    s32 oldBlendType;
    s32 oldBlendSrc;
    s32 oldBlendDst;
    s32 oldBlendOp;
    s32 changed;

    vp = p->viewport;
    memcpy(&savedProj, &p->projection, sizeof(GfxMtx44));
    savedView = p->viewMatrix;
    savedModel = p->modelMatrix;
    oldColorUpdate = p->colorUpdate;
    oldAlphaUpdate = p->alphaUpdate;
    oldClip = p->clipMode;
    oldZEnable = p->zEnable;
    oldZFunc = p->zFunc;
    oldZUpdate = p->zUpdate;
    GfxSetViewportRaw(p, 0.0f, 0.0f, 512.0f, 448.0f, 0.0f, 1.0f);
    changed = 0;
    if (colorUpdate) {
        GfxSetColorUpdate(p, 1);
        changed = 1;
    } else {
        GfxSetColorUpdate(p, 0);
    }
    if (alphaUpdate) {
        GfxSetAlphaUpdate(p, 1);
        changed = 1;
    } else {
        GfxSetAlphaUpdate(p, 0);
    }
    if (zUpdate) {
        GfxSetZMode(p, 1, 7, 1);
        changed = 1;
    } else {
        GfxSetZMode(p, 1, 7, 0);
    }
    if (changed) {
        s32 oldClip2;
        oldCullMode = GfxGetCullMode_80047874(p);
        oldZCompLoc = p->zCompLoc ? 1 : 0;
        oldRef0 = p->alphaRef0;
        oldRef1 = p->alphaRef1;
        oldComp0 = p->alphaComp0;
        oldOp = p->alphaOp;
        oldComp1 = p->alphaComp1;
        oldBlendType = p->blendType;
        oldBlendSrc = p->blendSrc;
        oldBlendDst = p->blendDst;
        oldBlendOp = p->blendOp;
        oldLighting = p->lighting;
        GfxSetCullMode(p, 0);
        GfxSetAlphaCompare(p, 7, 0, 1, 7, 0);
        GfxSetBlendMode(p, 0, 1, 0, 3);
        GfxSetTevColor_80047874(p, color);
        oldClip2 = p->clipMode;
        GfxSetClipMode(p, 1);
        GfxSetZCompLoc(p, 0);
        GfxSetLighting_80047874(p, 0);
        {
            s32 stage;
            p->tevMode = 0;
            p->tevStages = 0;
            GXSetNumTevStages(1);
            p->texCoords = 0;
            GXSetNumTexGens(0);
            stage = GfxNextTevStage_80047874(p);
            GXSetTevOrder(stage, 0xFF, 0xFF, 4);
            GXSetTevColorOp(stage, 0, 0, 0, 1, 0);
            GXSetTevColorIn(stage, 0xF, 0xA, 0xC, 0xF);
            GXSetTevAlphaOp(stage, 0, 0, 0, 1, 0);
            GXSetTevAlphaIn(stage, 7, 5, 6, 7);
            stage = GfxNextTevStage_80047874(p);
            GXSetTevOrder(stage, 0xFF, 0xFF, 0xFF);
            GXSetTevColorOp(stage, 0, 0, 0, 1, 0);
            GXSetTevColorIn(stage, 0xF, 0, 2, 0xF);
            GXSetTevAlphaOp(stage, 0, 0, 0, 1, 0);
            GXSetTevAlphaIn(stage, 7, 0, 1, 7);
        }
        if (1.0f == depth) {
            GfxSetScreenSpace_80047874(p);
            GXClearVtxDesc();
            GXSetVtxDesc(9, 3);
            GXSetVtxAttrFmt(0, 9, 1, 4, 0);
            GXSetArray(9, (s32)p->clearVertices, 0xC);
            GXCallDisplayList((s32)p->clearList, p->clearListSize);
        } else {
            GfxMtx44 ortho;
            f32 z;
            C_MTXOrtho(&ortho, (-1.0f), 1.0f, (-1.0f), 1.0f, 0.0f, 16777206.0f);
            GfxSetProjNR(p, &ortho);
            GfxSetViewMatrixNR(p, &gMtxIdentity);
            GfxSetModelMatrixNR(p, &gMtxIdentity);
            Gfx_SetMatrixArray(p, 0, 0);
            GXClearVtxDesc();
            GXSetVtxDesc(9, 1);
            GXSetVtxAttrFmt(0, 9, 1, 4, 0);
            z = (-16777214.0f) * depth;
            GXBegin(0x80, 0, 4);
            *(volatile f32 *)0xCC008000 = 1.0f;
            *(volatile f32 *)0xCC008000 = (-1.0f);
            *(volatile f32 *)0xCC008000 = z;
            *(volatile f32 *)0xCC008000 = 1.0f;
            *(volatile f32 *)0xCC008000 = 1.0f;
            *(volatile f32 *)0xCC008000 = z;
            *(volatile f32 *)0xCC008000 = (-1.0f);
            *(volatile f32 *)0xCC008000 = 1.0f;
            *(volatile f32 *)0xCC008000 = z;
            *(volatile f32 *)0xCC008000 = (-1.0f);
            *(volatile f32 *)0xCC008000 = (-1.0f);
            *(volatile f32 *)0xCC008000 = z;
        }
        GfxSetZCompLoc(p, oldZCompLoc);
        GfxSetCullMode(p, oldCullMode);
        GfxSetAlphaCompare(p, oldComp0, oldRef0, oldOp, oldComp1, oldRef1);
        GfxSetBlendMode(p, oldBlendType, oldBlendSrc, oldBlendDst, oldBlendOp);
        GfxSetClipMode(p, oldClip2);
        GfxSetLighting_80047874(p, oldLighting);
    }
    GfxSetZMode(p, oldZEnable, oldZFunc, oldZUpdate);
    Gfx_SetViewport(p, &vp);
    GfxSetProjNR(p, &savedProj);
    GfxSetViewMatrixNR(p, &savedView);
    GfxSetModelMatrixNR(p, &savedModel);
    GfxSetColorUpdate(p, oldColorUpdate);
    GfxSetAlphaUpdate(p, oldAlphaUpdate);
    GfxSetClipMode(p, oldClip);
}
#pragma pop
/* Changes to 480p when the console is set to it and the cable allows it. */
void Gfx_SetProgressiveVideo(void) {
    M2C_UNK VIWaitForRetrace(void);
    M2C_UNK VIConfigure(void *);
    M2C_UNK VIFlush(void);
    u32 VIGetScanMode(void);
    u32 VIGetDTVStatus(void);
    M2C_UNK VISetVSyncTimingTest(void);
    u8 SCGetProgressiveMode(void);
    extern u8 gProgressiveRenderMode[60];
    u32 var_r31;

    if ((SCGetProgressiveMode() == 1) && (VIGetDTVStatus() == 1U)) {
        VISetVSyncTimingTest();
        VIWaitForRetrace();
        VIConfigure(gProgressiveRenderMode);
        VIFlush();
        VIWaitForRetrace();
        VIWaitForRetrace();
        if (VIGetScanMode() != 2U) {
            var_r31 = 0U;
            do {
                VIWaitForRetrace();
                var_r31 += 1;
            } while (var_r31 < 0x64U);
        }
    }
}

#define GFX_MAX(a, b) ((a) > (b) ? (a) : (b))
#define GFX_MIN(a, b) ((a) > (b) ? (b) : (a))
#define GFX_ABS(a) ((a) >= 0 ? (a) : -(a))


/* 2D camera for a picture of Layout_GetWidth x Layout_GetHeight units, centred vertically on the screen. */
void Gfx_SetVirtualScreenCamera(GfxState *p) {
    f32 w = (f32)Layout_GetWidth();
    f32 h = (f32)Layout_GetHeight();
    f32 vw = 512.0f;
    f32 y = 0.5f * ((f32)p->height - h);
    GfxMtx44 m;

    C_MTXOrtho(&m, 0.0f, h, 0.0f, w, 0.0f, 16777206.0f);
    GfxSetProjNR(p, &m);
    GfxSetViewMatrixNR(p, &gMtxIdentity);
    GfxSetModelMatrixNR(p, &gMtxIdentity);
    GfxSetViewportRaw(p, 0.0f, y, vw, h, 0.0f, 1.0f);
}
/* 2D camera that covers the whole screen, one unit per pixel. */
void Gfx_SetScreenCamera(GfxState *p) {
    GfxMtx44 m;
    f32 w = (f32)p->width;
    f32 h = (f32)p->height;

    C_MTXOrtho(&m, 0.0f, h, 0.0f, w, 0.0f, 16777206.0f);
    GfxSetProjNR(p, &m);
    GfxSetViewMatrixNR(p, &gMtxIdentity);
    GfxSetModelMatrixNR(p, &gMtxIdentity);
    GfxSetViewportRaw(p, 0.0f, 0.0f, w, h, 0.0f, 1.0f);
}

#pragma scheduling 603
#pragma scheduling 750
#pragma scheduling once
/* Colour that multiplies what is drawn. */
void Gfx_SetTevColor(GfxState *gfx, f32 *color) {
    s32 Math_AreVec4Equal(void *);
    u32 Color_GetBytes(void *);
    void GXSetTevColor(s32, u8 *);
    u8 rgba[4];
    u32 packed;
    if (gfx->cacheValid == 0 || Math_AreVec4Equal(gfx->tevColor) == 0) {
        gfx->tevColor[0] = color[0];
        gfx->tevColor[1] = color[1];
        gfx->tevColor[2] = color[2];
        gfx->tevColor[3] = color[3];
        packed = Color_GetBytes(color);
        rgba[0] = packed >> 24;
        rgba[1] = packed >> 16;
        rgba[2] = packed >> 8;
        rgba[3] = packed;
        GXSetTevColor(1, rgba);
    }
}
#pragma scheduling reset
#pragma scheduling reset
f32 *Gfx_GetTevColor(GfxState *gfx) {
    return gfx->tevColor;
}

#pragma push
#pragma ppc_iro_level 1
#pragma fp_contract off
static inline s32 GfxToScreenY_80049640(s32 y) {
    f32 base = 16.0f;
    f32 scale = 1.0f;
    f32 scaled = (f32)y * scale;
    return (s32)(base + scaled);
}

static inline void GfxSetScissorRaw_80049640(GfxState *p, s32 x, s32 y, s32 w, s32 h) {
    void GXSetScissor(s32, s32, s32, s32);
    p->scissorArea.x = x;
    p->scissorArea.y = y;
    p->scissorArea.w = w;
    p->scissorArea.h = h;
    GXSetScissor(x, y, w, h);
}

static inline void GfxSetScissor_80049640(GfxState *p, s32 *rect) {
    s32 *s = (s32 *)(&p->scissor);
    u32 w;
    u32 h;
    *(GfxRect *)s = *(GfxRect *)rect;
    w = p->width;
    h = p->height;
    s[0] = GFX_MIN((u32)GFX_MAX(s[0], 0), w);
    s[1] = GFX_MIN((u32)GFX_MAX(s[1], 0), h);
    s[2] = GFX_MIN((u32)GFX_MAX(s[2], 0), w);
    s[3] = GFX_MIN((u32)GFX_MAX(s[3], 0), h);
    GfxSetScissorRaw_80049640(p, s[0], s[1], GFX_ABS(s[2] - s[0]), GFX_ABS(s[1] - s[3]));
}

static inline void GfxSetTevColor_80049640(GfxState *p, f32 *color) {
    Unk800459DCColor rgba;
    u32 packed;
    u32 channel;
    if (p->cacheValid == 0 || ((s32 (*)(f32 *, f32 *))Math_AreVec4Equal)(p->tevColor, color) == 0) {
        p->tevColor[0] = color[0];
        p->tevColor[1] = color[1];
        p->tevColor[2] = color[2];
        p->tevColor[3] = color[3];
        packed = Color_GetBytes(color);
        channel = (packed >> 24) & 0xFF;
        rgba.r = channel;
        channel = (packed >> 16) & 0xFF;
        rgba.g = channel;
        channel = (packed >> 8) & 0xFF;
        rgba.b = channel;
        rgba.a = packed;
        GXSetTevColor(1, &rgba.r);
    }
}

static inline void GfxSetTevMode_80049640(GfxState *p, u8 mode) {
    M2C_UNK GXSetTevOp(s32, M2C_UNK);
    s32 count;
    s32 next;
    s32 stage;

    p->textured = mode;
    p->texMaps = 0;
    p->texCoords = 0;
    GXSetNumTexGens(0);
    if (p->textured != 0) {
        p->tevStages = count = 0;
        GXSetNumTevStages(1);
        next = p->tevStages + 1;
        p->tevStages = next;
        if (next == 0) {
            next = 1;
        }
        GXSetNumTevStages((u8)next);
        count = p->tevStages;
        if (count == 0) {
            stage = 0x10;
        } else {
            stage = count - 1;
        }
        p->texMaps = 1;
        p->texCoords = 1;
        GXSetNumTexGens(1);
        GXSetTevOrder(stage, 0, 0, 4);
        GXSetTevOp(stage, 0);
        next = p->tevStages + 1;
        p->tevStages = next;
        if (next == 0) {
            next = 1;
        }
        GXSetNumTevStages((u8)next);
        count = p->tevStages;
        if (count == 0) {
            stage = 0x10;
        } else {
            stage = count - 1;
        }
        GXSetTevOrder(stage, 0xFF, 0xFF, 0xFF);
        GXSetTevColorOp(stage, 0, 0, 0, 1, 0);
        GXSetTevColorIn(stage, 0xF, 0, 2, 0xF);
        GXSetTevAlphaOp(stage, 0, 0, 0, 1, 0);
        GXSetTevAlphaIn(stage, 7, 0, 1, 7);
        p->tevMode = 1;
    } else {
        p->tevStages = count = 0;
        GXSetNumTevStages(1);
        next = p->tevStages + 1;
        p->tevStages = next;
        if (next == 0) {
            next = 1;
        }
        GXSetNumTevStages((u8)next);
        count = p->tevStages;
        if (count == 0) {
            stage = 0x10;
        } else {
            stage = count - 1;
        }
        GXSetTevOrder(stage, 0xFF, 0xFF, 4);
        GXSetTevColorOp(stage, 0, 0, 0, 1, 0);
        GXSetTevColorIn(stage, 0xF, 0xA, 0xC, 0xF);
        GXSetTevAlphaOp(stage, 0, 0, 0, 1, 0);
        GXSetTevAlphaIn(stage, 7, 5, 6, 7);
        next = p->tevStages + 1;
        p->tevStages = next;
        if (next == 0) {
            next = 1;
        }
        GXSetNumTevStages((u8)next);
        count = p->tevStages;
        if (count == 0) {
            stage = 0x10;
        } else {
            stage = count - 1;
        }
        GXSetTevOrder(stage, 0xFF, 0xFF, 0xFF);
        GXSetTevColorOp(stage, 0, 0, 0, 1, 0);
        GXSetTevColorIn(stage, 0xF, 0, 2, 0xF);
        GXSetTevAlphaOp(stage, 0, 0, 0, 1, 0);
        GXSetTevAlphaIn(stage, 7, 0, 1, 7);
        p->tevMode = 2;
    }
}

static inline void GfxSetFogEnable_80049640(GfxState *p, u8 enable) {
    void GXSetFog(s32, u8 *, f32, f32, f32, f32);
    u8 colorOff[4];
    u8 colorOn[4];

    p->fog = enable;
    if (p->fog != 0) {
        colorOn[0] = p->fogColor.r;
        colorOn[1] = p->fogColor.g;
        colorOn[2] = p->fogColor.b;
        colorOn[3] = p->fogColor.a;
        GXSetFog(p->fogType, colorOn, p->fogStart, p->fogEnd, p->fogNear, p->fogFar);
    } else {
        colorOff[0] = p->fogColor.r;
        colorOff[1] = p->fogColor.g;
        colorOff[2] = p->fogColor.b;
        colorOff[3] = p->fogColor.a;
        GXSetFog(0, colorOff, p->fogStart, p->fogEnd, p->fogNear, p->fogFar);
    }
}

static inline void GfxSetCullMode_80049640(GfxState *p, s32 fmt) {
    if (p->cacheValid == 0 || p->cullMode != fmt) {
        p->cullMode = fmt;
        GXSetCullMode(fmt);
    }
}

static inline void GfxSetZCompLoc_80049640(GfxState *p, u8 enable) {
    if (p->cacheValid == 0 || p->zCompLoc != enable) {
        p->zCompLoc = enable;
        GXSetZCompLoc(enable);
    }
}

static inline void GfxSetAlphaCompare_80049640(GfxState *p, s32 comp0, u8 ref0, s32 op, s32 comp1, u8 ref1) {
    void GXSetAlphaCompare(s32, u8, s32, s32, u8);
    p->alphaComp0 = comp0;
    p->alphaRef0 = ref0;
    p->alphaOp = op;
    p->alphaComp1 = comp1;
    p->alphaRef1 = ref1;
    GXSetAlphaCompare(comp0, ref0, op, comp1, ref1);
}

static inline void GfxSetZMode_80049640(GfxState *p, u8 enable, s32 func, u8 update) {
    if (p->cacheValid == 0 || p->zEnable != enable || p->zFunc != func || p->zUpdate != update) {
        p->zEnable = enable;
        p->zFunc = func;
        p->zUpdate = update;
        GXSetZMode(enable, func, update);
    }
}

static inline void GfxSetBlendMode_80049640(GfxState *p, s32 type, s32 src, s32 dst, s32 op) {
    p->blendType = type;
    p->blendSrc = src;
    p->blendDst = dst;
    p->blendOp = op;
    GXSetBlendMode(type, src, dst, op);
}

static inline void GfxSetClipMode_80049640(GfxState *p, s32 mode) {
    p->clipMode = mode;
    GXSetClipMode(mode);
}

static inline void GfxSetColorUpdate_80049640(GfxState *p, u8 enable) {
    if (p->cacheValid == 0 || p->colorUpdate != enable) {
        p->colorUpdate = enable;
        GXSetColorUpdate(enable);
    }
}

static inline void GfxSetAlphaUpdate_80049640(GfxState *p, u8 enable) {
    if (p->cacheValid == 0 || p->alphaUpdate != enable) {
        p->alphaUpdate = enable;
        GXSetAlphaUpdate(enable);
    }
}

static inline void GfxResetTexCoords_80049640(GfxState *p) {
    p->texMaps = 0;
    p->texCoords = 0;
    GXSetNumTexGens(0);
}

/* Starting state of a frame: whole screen, white, no texture, no blending, no fog, depth test on, no lights. */
void Gfx_ResetState(GfxState *p) {
    void GXSetDither(s32);
    void GXSetDstAlpha(s32, s32);
    M2C_UNK GXSetNumChans(M2C_UNK);
    M2C_UNK GXSetChanCtrl(s32, s32, s32, s32, s32, s32, s32);
    GfxRect rect;
    s32 x;
    s32 y;
    f32 color[4] __attribute__((aligned(16)));
    u32 tex;

    p->cacheValid = 0;
    rect.x0 = 0;
    rect.y0 = 0;
    rect.x1 = 0;
    rect.y1 = 0;
    x = 0;
    rect.x0 = Gfx_LayoutToScreenX(x);
    y = 0;
    rect.y0 = GfxToScreenY_80049640(y);
    rect.x1 = Gfx_LayoutToScreenX(Layout_GetWidth());
    rect.y1 = GfxToScreenY_80049640(Layout_GetHeight());
    GfxSetScissor_80049640(p, &rect.x0);
    ((f32 *)&color)[0] = 1.0f;
    ((f32 *)&color)[1] = 1.0f;
    ((f32 *)&color)[2] = 1.0f;
    ((f32 *)&color)[3] = 1.0f;
    GfxSetTevColor_80049640(p, (f32 *)&color);
    GfxSetTevMode_80049640(p, 0);
    p->linearFilter = 0;
    p->wrapS = 1;
    p->wrapT = 1;
    GfxSetBlendMode_80049640(p, 0, 4, 5, 0);
    GfxSetFogEnable_80049640(p, 0);
    GfxSetAlphaCompare_80049640(p, 7, 0, 1, 7, 0);
    GfxSetColorUpdate_80049640(p, 1);
    GfxSetAlphaUpdate_80049640(p, 1);
    GfxSetZMode_80049640(p, 1, 3, 1);
    GfxSetCullMode_80049640(p, 0);
    GfxSetZCompLoc_80049640(p, 0);
    GXSetDither(0);
    GXSetDstAlpha(0, 0);
    GfxSetClipMode_80049640(p, 0);
    p->zTextureOp = 0;
    p->zTextureFormat = 0x11;
    p->zTextureBias = 0;
    GXSetZTexture(0, 0x11, 0);
    p->lighting = 0;
    if (p->vertexColor != 0) {
        tex = 1;
    } else {
        tex = 0;
    }
    if (p->lighting != 0) {
        u32 mask = 3;
        GXSetChanCtrl(0, 1, 0, tex, mask, 2, 2);
        GXSetChanCtrl(2, 0, 0, tex, 0, 2, 2);
    } else {
        GXSetChanCtrl(0, 0, 0, tex, 0, 0, 2);
        GXSetChanCtrl(2, 0, 0, tex, 0, 0, 2);
    }
    if (p->cacheValid == 0 || p->colorChannels != 1) {
        p->colorChannels = 1;
        GXSetNumChans(1);
    }
    if (p->cacheValid == 0 || p->vertexColor != 0) {
        p->vertexColor = 0;
        if (p->vertexColor != 0) {
            tex = 1;
        } else {
            tex = 0;
        }
        if (p->lighting != 0) {
            u32 mask = 3;
            GXSetChanCtrl(0, 1, 0, tex, mask, 2, 2);
            GXSetChanCtrl(2, 0, 0, tex, 0, 2, 2);
        } else {
            GXSetChanCtrl(0, 0, 0, tex, 0, 0, 2);
            GXSetChanCtrl(2, 0, 0, tex, 0, 0, 2);
        }
        if (p->cacheValid == 0 || p->colorChannels != 1) {
            p->colorChannels = 1;
            GXSetNumChans(1);
        }
    }
    if (p->cacheValid == 0 || p->colorChannels != 0) {
        p->colorChannels = 0;
        GXSetNumChans(0);
    }
    {
        s32 n = 0;
        p->tevStages = n;
        if (n == 0) {
            n = 1;
        }
        GXSetNumTevStages(n);
    }
    GfxResetTexCoords_80049640(p);
}
#pragma pop
void Gfx_SetLinearFilter(GfxState *gfx, s32 enable) {
    *(s8 *)&gfx->linearFilter = enable;
}

s32 Gfx_GetLinearFilter(GfxState *gfx) {
    return gfx->linearFilter;
}

void Gfx_SetTextureWrap(GfxState *gfx, s32 s, s32 t) {
    gfx->wrapS = s;
    gfx->wrapT = t;
}

s32 Gfx_GetTextureWrapS(GfxState *gfx) {
    return gfx->wrapS;
}

s32 Gfx_GetTextureWrapT(GfxState *gfx) {
    return gfx->wrapT;
}
#pragma push
#pragma fp_contract off
#define GX_FIFO_F32 (*(volatile f32 *)0xCC008000)

static inline void GfxPos3(f32 x, f32 y, f32 z) {
    GX_FIFO_F32 = x;
    GX_FIFO_F32 = y;
    GX_FIFO_F32 = z;
}

static inline void GfxTex2(f32 u, f32 v) {
    GX_FIFO_F32 = u;
    GX_FIFO_F32 = v;
}

static inline void GfxSetTevColor(GfxState *p, f32 *color) {
    u8 rgba[4];
    u32 packed;
    u32 channel;
    if (p->cacheValid == 0 || ((s32 (*)(f32 *, f32 *))Math_AreVec4Equal)(p->tevColor, color) == 0) {
        p->tevColor[0] = color[0];
        p->tevColor[1] = color[1];
        p->tevColor[2] = color[2];
        p->tevColor[3] = color[3];
        packed = Color_GetBytes(color);
        channel = (packed >> 24) & 0xFF;
        rgba[0] = channel;
        channel = (packed >> 16) & 0xFF;
        rgba[1] = channel;
        channel = (packed >> 8) & 0xFF;
        rgba[2] = channel;
        rgba[3] = packed;
        GXSetTevColor(1, rgba);
    }
}
#pragma push
#pragma fp_contract off
#pragma ppc_iro_level 1
#define GX_FIFO_F32_8004A0B0 (*(volatile f32 *)0xCC008000)

static inline void GfxPos3_8004A0B0(f32 x, f32 y, f32 z) {
    GX_FIFO_F32_8004A0B0 = x;
    GX_FIFO_F32_8004A0B0 = y;
    GX_FIFO_F32_8004A0B0 = z;
}

static inline void GfxTex2_8004A0B0(f32 u, f32 v) {
    GX_FIFO_F32_8004A0B0 = u;
    GX_FIFO_F32_8004A0B0 = v;
}

/* Nearest multiple of step. */
static inline f32 GfxSnap_8004A0B0(f32 v, f32 step) {
    s32 n;
    n = (s32)(v / step + 0.5f * (f32)(v < 0.0f ? -1 : 1));
    return (f32)n * step;
}

static inline void GfxSetTevColor_8004A0B0(GfxState *p, f32 *color) {
    u8 rgba[4];
    u32 packed;
    u32 channel;
    if (p->cacheValid == 0 || ((s32 (*)(f32 *, f32 *))Math_AreVec4Equal)(p->tevColor, color) == 0) {
        p->tevColor[0] = color[0];
        p->tevColor[1] = color[1];
        p->tevColor[2] = color[2];
        p->tevColor[3] = color[3];
        packed = Color_GetBytes(color);
        channel = (packed >> 24) & 0xFF;
        rgba[0] = channel;
        channel = (packed >> 16) & 0xFF;
        rgba[1] = channel;
        channel = (packed >> 8) & 0xFF;
        rgba[2] = channel;
        rgba[3] = packed;
        GXSetTevColor(1, rgba);
    }
}
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) Vec4_8004A0B0;

/* Textured rectangle in one colour. rect and uv are {x0, y0, x1, y1}; snap rounds the corners to whole pixels. */
void Gfx_DrawTexturedRect(GfxState *p, f32 *__restrict rect, f32 *__restrict uv, f32 *color, s32 snap, f32 z) {
    extern f32 lbl_8031ADEC;
    extern s8 lbl_8031ADF0;
    extern s8 lbl_8031ADF1;
    Vec4_8004A0B0 saved;
    f32 *clear = p->tevColor;

    saved.x = clear[0];
    saved.y = clear[1];
    saved.z = clear[2];
    saved.w = clear[3];
    GfxSetTevColor_8004A0B0(p, color);
    GXClearVtxDesc();
    GXSetVtxDesc(9, 1);
    GXSetVtxAttrFmt(0, 9, 1, 4, 0);
    GXSetVtxDesc(13, 1);
    GXSetVtxAttrFmt(0, 13, 1, 4, 0);
    GXBegin(0x80, 0, 4);
    if (snap == 0) {
        GfxPos3_8004A0B0(rect[0], rect[3], z); GfxTex2_8004A0B0(uv[0], uv[3]);
        GfxPos3_8004A0B0(rect[0], rect[1], z); GfxTex2_8004A0B0(uv[0], uv[1]);
        GfxPos3_8004A0B0(rect[2], rect[1], z); GfxTex2_8004A0B0(uv[2], uv[1]);
        GfxPos3_8004A0B0(rect[2], rect[3], z); GfxTex2_8004A0B0(uv[2], uv[3]);
    } else {
        f32 x0, x1, y0, y1;
        if (lbl_8031ADF0 == 0) {
            s32 width = p->width;
            lbl_8031ADEC = (f32)Layout_GetWidth() / (f32)width;
            lbl_8031ADF0 = 1;
        }
        if (lbl_8031ADF1 == 0) {
            lbl_8031ADF1 = 1;
        }
        x0 = GfxSnap_8004A0B0(rect[0], lbl_8031ADEC);
        x1 = GfxSnap_8004A0B0(rect[2], lbl_8031ADEC);
        y0 = GfxSnap_8004A0B0(rect[1], 1.0f);
        y1 = GfxSnap_8004A0B0(rect[3], 1.0f);
        GfxPos3_8004A0B0(x0, y1, z); GfxTex2_8004A0B0(uv[0], uv[3]);
        GfxPos3_8004A0B0(x0, y0, z); GfxTex2_8004A0B0(uv[0], uv[1]);
        GfxPos3_8004A0B0(x1, y0, z); GfxTex2_8004A0B0(uv[2], uv[1]);
        GfxPos3_8004A0B0(x1, y1, z); GfxTex2_8004A0B0(uv[2], uv[3]);
    }
    GfxSetTevColor_8004A0B0(p, &saved.x);
}
#pragma pop

static inline void GfxSnapTo(f32 *v, f32 step) {*v = *v / step + 0.5f * (f32)(*v < 0.0f ? -1 : 1); *v = (f32)(s32)*v; *v = *v * step;}
/* Textured quadrilateral in one colour, as a strip of 4 free corners; uv is {u0, v0, u1, v1}. snap rounds the corners to whole pixels. */
void Gfx_DrawTexturedQuad(GfxState *p, f32 *__restrict p0, f32 *__restrict p1, f32 *__restrict p2, f32 *__restrict p3, f32 *__restrict uv, f32 *color, s32 snap, f32 z) {
    extern f32 lbl_8031ADF4;
    extern s8 lbl_8031ADF8;
    extern s8 lbl_8031ADF9;
    f32 saved[4] __attribute__((aligned(16)));
    f32 *clear = p->tevColor;

    saved[0] = clear[0];
    saved[1] = clear[1];
    saved[2] = clear[2];
    saved[3] = clear[3];
    GfxSetTevColor(p, color);
    GXClearVtxDesc();
    GXSetVtxDesc(9, 1);
    GXSetVtxAttrFmt(0, 9, 1, 4, 0);
    GXSetVtxDesc(13, 1);
    GXSetVtxAttrFmt(0, 13, 1, 4, 0);
    GXBegin(0x98, 0, 4);
    if (snap == 0) {
        GfxPos3(p0[0], p0[1], z); GfxTex2(uv[0], uv[3]);
        GfxPos3(p1[0], p1[1], z); GfxTex2(uv[0], uv[1]);
        GfxPos3(p2[0], p2[1], z); GfxTex2(uv[2], uv[3]);
        GfxPos3(p3[0], p3[1], z); GfxTex2(uv[2], uv[1]);
    } else {
        f32 x0, x1, x2, x3, y0, y1, y2, y3;
        if (lbl_8031ADF8 == 0) {
            s32 width = p->width;
            lbl_8031ADF4 = (f32)Layout_GetWidth() / (f32)width;
            lbl_8031ADF8 = 1;
        }
        if (lbl_8031ADF9 == 0) {
            lbl_8031ADF9 = 1;
        }
        x0 = p0[0]; GfxSnapTo(&x0, lbl_8031ADF4);
        x1 = p1[0]; GfxSnapTo(&x1, lbl_8031ADF4);
        x2 = p2[0]; GfxSnapTo(&x2, lbl_8031ADF4);
        x3 = p3[0]; GfxSnapTo(&x3, lbl_8031ADF4);
        y0 = p0[1]; GfxSnapTo(&y0, 1.0f);
        y1 = p1[1]; GfxSnapTo(&y1, 1.0f);
        y2 = p2[1]; GfxSnapTo(&y2, 1.0f);
        y3 = p3[1]; GfxSnapTo(&y3, 1.0f);
        GfxPos3(x0, y0, z); GfxTex2(uv[0], uv[3]);
        GfxPos3(x1, y1, z); GfxTex2(uv[0], uv[1]);
        GfxPos3(x2, y2, z); GfxTex2(uv[2], uv[3]);
        GfxPos3(x3, y3, z); GfxTex2(uv[2], uv[1]);
    }
    GfxSetTevColor(p, saved);
}
#pragma pop
#pragma push
#pragma fp_contract off
#pragma ppc_iro_level 1
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) Vec4_8004ABA4;
#define GX_FIFO_F32_8004ABA4 (*(volatile f32 *)0xCC008000)

static inline void GfxPos3_8004ABA4(f32 x, f32 y, f32 z) {
    GX_FIFO_F32_8004ABA4 = x;
    GX_FIFO_F32_8004ABA4 = y;
    GX_FIFO_F32_8004ABA4 = z;
}

static inline void GfxTex2_8004ABA4(f32 u, f32 v) {
    GX_FIFO_F32_8004ABA4 = u;
    GX_FIFO_F32_8004ABA4 = v;
}

/* Nearest multiple of step. */
static inline f32 GfxSnap_8004ABA4(f32 v, f32 step) {
    s32 n;
    n = (s32)(v / step + 0.5f * (f32)(v < 0.0f ? -1 : 1));
    return (f32)n * step;
}

static inline void GfxSetTevColor_8004ABA4(GfxState *p, f32 *color) {
    u8 rgba[4];
    u32 packed;
    u32 channel;
    if (p->cacheValid == 0 || ((s32 (*)(f32 *, f32 *))Math_AreVec4Equal)(p->tevColor, color) == 0) {
        p->tevColor[0] = color[0];
        p->tevColor[1] = color[1];
        p->tevColor[2] = color[2];
        p->tevColor[3] = color[3];
        packed = Color_GetBytes(color);
        channel = (packed >> 24) & 0xFF;
        rgba[0] = channel;
        channel = (packed >> 16) & 0xFF;
        rgba[1] = channel;
        channel = (packed >> 8) & 0xFF;
        rgba[2] = channel;
        rgba[3] = packed;
        GXSetTevColor(1, rgba);
    }
}

/* Rectangle of the loaded texture in one colour; uv is given in texels and divided by the size of the texture. */
void Gfx_DrawTexelRect(GfxState *p, f32 *__restrict rect, f32 *__restrict uv, f32 *color, s32 snap, f32 z) {
    extern f32 lbl_8031ADFC;
    extern s8 lbl_8031AE00;
    extern s8 lbl_8031AE01;
    s32 TexSet_GetCurrent(void *);
    u16 TexSet_GetWidth(void *, s32);
    u16 TexSet_GetHeight(void *, s32);
    Vec4_8004ABA4 saved;
    f32 *clear = p->tevColor;
    s32 tex;
    f32 w, h;
    f32 u0, v0, u1, v1;

    saved.x = clear[0];
    saved.y = clear[1];
    saved.z = clear[2];
    saved.w = clear[3];
    GfxSetTevColor_8004ABA4(p, color);
    tex = TexSet_GetCurrent(p->textures);
    w = (f32)((u32 (*)(void *, s32))TexSet_GetWidth)(p->textures, tex);
    h = (f32)((u32 (*)(void *, s32))TexSet_GetHeight)(p->textures, tex);
    u0 = 0.0f;
    v0 = 0.0f;
    u1 = 0.0f;
    v1 = 0.0f;
    if (w > 0.0f) {
        u0 = uv[0] / w;
        u1 = uv[2] / w;
    }
    if (h > 0.0f) {
        v0 = uv[1] / h;
        v1 = uv[3] / h;
    }
    GXClearVtxDesc();
    GXSetVtxDesc(9, 1);
    GXSetVtxAttrFmt(0, 9, 1, 4, 0);
    GXSetVtxDesc(13, 1);
    GXSetVtxAttrFmt(0, 13, 1, 4, 0);
    GXBegin(0x80, 0, 4);
    if (snap == 0) {
        GfxPos3_8004ABA4(rect[0], rect[3], z); GfxTex2_8004ABA4(u0, v1);
        GfxPos3_8004ABA4(rect[0], rect[1], z); GfxTex2_8004ABA4(u0, v0);
        GfxPos3_8004ABA4(rect[2], rect[1], z); GfxTex2_8004ABA4(u1, v0);
        GfxPos3_8004ABA4(rect[2], rect[3], z); GfxTex2_8004ABA4(u1, v1);
    } else {
        f32 x0, x1, y0, y1;
        if (lbl_8031AE00 == 0) {
            s32 width = p->width;
            lbl_8031ADFC = (f32)Layout_GetWidth() / (f32)width;
            lbl_8031AE00 = 1;
        }
        if (lbl_8031AE01 == 0) {
            lbl_8031AE01 = 1;
        }
        x0 = GfxSnap_8004ABA4(rect[0], lbl_8031ADFC);
        x1 = GfxSnap_8004ABA4(rect[2], lbl_8031ADFC);
        y0 = GfxSnap_8004ABA4(rect[1], 1.0f);
        y1 = GfxSnap_8004ABA4(rect[3], 1.0f);
        GfxPos3_8004ABA4(x0, y1, z); GfxTex2_8004ABA4(u0, v1);
        GfxPos3_8004ABA4(x0, y0, z); GfxTex2_8004ABA4(u0, v0);
        GfxPos3_8004ABA4(x1, y0, z); GfxTex2_8004ABA4(u1, v0);
        GfxPos3_8004ABA4(x1, y1, z); GfxTex2_8004ABA4(u1, v1);
    }
    GfxSetTevColor_8004ABA4(p, &saved.x);
}
#pragma pop

void GXSetCopyFilter(u8, void *, u8, void *);
void GXSetColorUpdate(u8);
void GXSetAlphaUpdate(u8);

void Gfx_SetCopyAntiAlias(GfxState *gfx, u8 enable) {
    gfx->renderMode.aa = enable;
    GXSetCopyFilter(enable, gfx->renderMode.sample_pattern, gfx->copyVertFilter, gfx->renderMode.vfilter);
}

void Gfx_SetCopyVertFilter(GfxState *gfx, u8 enable) {
    if (gfx->cacheValid == 0 || gfx->copyVertFilter != enable) {
        gfx->copyVertFilter = enable;
        GXSetCopyFilter(gfx->renderMode.aa, gfx->renderMode.sample_pattern, enable, gfx->renderMode.vfilter);
    }
}

u8 Gfx_GetCopyAntiAlias(GfxState *gfx) {
    return gfx->renderMode.aa;
}

u8 Gfx_GetCopyVertFilter(GfxState *gfx) {
    return gfx->copyVertFilter;
}

void Gfx_SetColorUpdate(GfxState *gfx, u8 enable) {
    if (gfx->cacheValid == 0 || gfx->colorUpdate != enable) {
        gfx->colorUpdate = enable;
        GXSetColorUpdate(enable);
    }
}

u8 Gfx_GetColorUpdate(GfxState *gfx) {
    return gfx->colorUpdate;
}

void Gfx_SetAlphaUpdate(GfxState *gfx, u8 enable) {
    if (gfx->cacheValid == 0 || gfx->alphaUpdate != enable) {
        gfx->alphaUpdate = enable;
        GXSetAlphaUpdate(enable);
    }
}

u8 Gfx_GetAlphaUpdate(GfxState *gfx) {
    return gfx->alphaUpdate;
}

void GXSetZMode(u8, s32, u8);

void Gfx_SetZMode(GfxState *gfx, u8 enable, s32 func, u8 update) {
    if (gfx->cacheValid == 0 || gfx->zEnable != enable ||
        gfx->zFunc != func || gfx->zUpdate != update) {
        gfx->zEnable = enable;
        gfx->zFunc = func;
        gfx->zUpdate = update;
        GXSetZMode(enable, func, update);
    }
}

void Gfx_SetZCompare(GfxState *gfx, u8 enable) {
    if (gfx->cacheValid == 0 || gfx->zEnable != enable) {
        gfx->zEnable = enable;
        GXSetZMode(enable, gfx->zFunc, gfx->zUpdate);
    }
}

#pragma push
#pragma ppc_iro_level 0
void Gfx_SetZUpdate(GfxState *gfx, u8 enable) {
    if (gfx->cacheValid != 0 && gfx->zUpdate == enable) {
        return;
    }
    gfx->zUpdate = enable;
    GXSetZMode(gfx->zEnable, gfx->zFunc, enable);
}
#pragma pop
u8 Gfx_GetZCompare(GfxState *gfx) {
    return gfx->zEnable;
}

s32 Gfx_GetZFunc(GfxState *gfx) {
    return gfx->zFunc;
}

u8 Gfx_GetZUpdate(GfxState *gfx) {
    return gfx->zUpdate;
}

void GXSetCullMode(s32);

void Gfx_SetCullMode(GfxState *gfx, s32 mode) {
    if (gfx->cacheValid == 0 || gfx->cullMode != mode) {
        gfx->cullMode = mode;
        GXSetCullMode(mode);
    }
}

u32 Gfx_GetCullMode(GfxState *gfx) {
    void GXGetCullMode(s32 *);
    s32 pixelFormat;
    GXGetCullMode(&pixelFormat);
    return *(u32 *)&gfx->cullMode;
}

void GXSetZCompLoc(u8);

void Gfx_SetZCompLoc(GfxState *gfx, u8 enable) {
    if (gfx->cacheValid == 0 || gfx->zCompLoc != enable) {
        gfx->zCompLoc = enable;
        GXSetZCompLoc(enable);
    }
}

u8 Gfx_GetZCompLoc(GfxState *gfx) {
    return gfx->zCompLoc;
}

void Gfx_SetFogEnable(GfxState *gfx, s32 enable) {
    void GXSetFog(s32, u8 *, f32, f32, f32, f32);
    u8 colorOff[4];
    u8 colorOn[4];

    gfx->fog = enable;
    if ((u8)enable != 0) {
        colorOn[0] = gfx->fogColor.r;
        colorOn[1] = gfx->fogColor.g;
        colorOn[2] = gfx->fogColor.b;
        colorOn[3] = gfx->fogColor.a;
        GXSetFog(gfx->fogType, colorOn, gfx->fogStart, gfx->fogEnd, gfx->fogNear, gfx->fogFar);
    } else {
        colorOff[0] = gfx->fogColor.r;
        colorOff[1] = gfx->fogColor.g;
        colorOff[2] = gfx->fogColor.b;
        colorOff[3] = gfx->fogColor.a;
        GXSetFog(0, colorOff, gfx->fogStart, gfx->fogEnd, gfx->fogNear, gfx->fogFar);
    }
}

u8 Gfx_IsFogEnabled(GfxState *gfx) {
    return gfx->fog;
}
#pragma push
#pragma dont_inline off
#pragma function_align 4
static inline void SetCorner_8004B3E8(GfxState *p, u32 n, u32 x, u32 y) {
    p->clearVertices[n].x = x;
    p->clearVertices[n].y = y;
}
/* Builds the quads that cover the whole screen (1 row of 10 strips of 64 x 480) as a display list, used to clear the picture. */
s32 Gfx_CreateClearQuads(GfxState *p) {
    void DCFlushRange(void *, u32);
    extern u8 gMem1Heap[];
    u32 i;
    u32 j;
    u32 n;
    u32 row;
    u32 columns = 10;
    u32 rows = 1;
    u32 count = rows * columns * 4;
    u32 size = (count * 2 + 3 + 31) & ~31;

    if (p->clearList != 0) {
        DeferredFree_Add((void *)p->clearList);
        p->clearList = 0;
    }
    if (p->clearVertices != 0) {
        DeferredFree_Add((void *)p->clearVertices);
        p->clearVertices = 0;
    }
    p->clearListSize = 0;
    p->clearList = (u8 *)Heap_Alloc(gMem1Heap, size, 32);
    if (p->clearList == 0) return 0;
    p->clearListSize = size;
    p->clearVertices = (GfxVec *)Heap_Alloc(gMem1Heap, count * sizeof(GfxVec), 32);
    if (p->clearVertices == 0) return 0;
    for (i = 0; i < size; i++) {
        p->clearList[i] = 0;
    }
    p->clearList[0] = 0x80;
    p->clearList[1] = 0;
    p->clearList[2] = count;
    for (i = 0; i < count; i++) {
        p->clearList[3 + i * 2] = i >> 8;
        p->clearList[4 + i * 2] = i;
    }
    n = 0;
    for (row = 0; row < rows; row++) {
        for (i = 0; i < columns; i++) {
            for (j = 0; j < 4; j++) {
                f32 depth;
                switch (j) {
                case 0:
                    SetCorner_8004B3E8(p, n, i * 64, (row + 1) * 480);
                    break;
                case 1:
                    SetCorner_8004B3E8(p, n, i * 64, row * 480);
                    break;
                case 2:
                    SetCorner_8004B3E8(p, n, (i + 1) * 64, row * 480);
                    break;
                case 3:
                    SetCorner_8004B3E8(p, n, (i + 1) * 64, (row + 1) * 480);
                    break;
                }
                depth = -16777206.0f;
                p->clearVertices[n].z = depth;
                n++;
            }
        }
    }
    DCFlushRange(p->clearVertices, count * sizeof(GfxVec));
    DCFlushRange(p->clearList, size);
    return 1;
}
#pragma pop

void Gfx_SetBlendMode(GfxState *gfx, s32 blendMode, s32 sourceFactor, s32 destinationFactor, s32 logicOperation) {
    void GXSetBlendMode(s32, s32, s32, s32);
    gfx->blendType = blendMode;
    gfx->blendSrc = sourceFactor;
    gfx->blendDst = destinationFactor;
    gfx->blendOp = logicOperation;
    GXSetBlendMode(blendMode, sourceFactor, destinationFactor, logicOperation);
}

void Gfx_SetBlendType(GfxState *gfx, s32 blendMode) {
    void GXSetBlendMode(s32, s32, s32, s32);
    gfx->blendType = blendMode;
    GXSetBlendMode(blendMode, gfx->blendSrc, gfx->blendDst, gfx->blendOp);
}

s32 Gfx_GetBlendType(GfxState *gfx) {
    return gfx->blendType;
}

s32 Gfx_GetBlendSrc(GfxState *gfx) {
    return gfx->blendSrc;
}

s32 Gfx_GetBlendDst(GfxState *gfx) {
    return gfx->blendDst;
}

s32 Gfx_GetBlendOp(GfxState *gfx) {
    return gfx->blendOp;
}

void Gfx_SetAlphaCompare(GfxState *gfx, s32 compare0, s32 reference0, s32 operation, s32 compare1, s32 reference1) {
    void GXSetAlphaCompare(s32, u8, s32, s32, u8);
    gfx->alphaComp0 = compare0;
    gfx->alphaOp = operation;
    gfx->alphaRef0 = reference0;
    gfx->alphaComp1 = compare1;
    gfx->alphaRef1 = reference1;
    GXSetAlphaCompare(compare0, (u8)reference0, operation, compare1, (u8)reference1);
}

s32 Gfx_GetAlphaComp0(GfxState *gfx) {
    return gfx->alphaComp0;
}

u8 Gfx_GetAlphaRef0(GfxState *gfx) {
    return gfx->alphaRef0;
}

s32 Gfx_GetAlphaOp(GfxState *gfx) {
    return gfx->alphaOp;
}

s32 Gfx_GetAlphaComp1(GfxState *gfx) {
    return gfx->alphaComp1;
}

u8 Gfx_GetAlphaRef1(GfxState *gfx) {
    return gfx->alphaRef1;
}

void Gfx_SetClipMode(GfxState *gfx, s32 clipMode) {
    void GXSetClipMode(s32);
    gfx->clipMode = clipMode;
    GXSetClipMode(clipMode);
}

s32 Gfx_GetClipMode(GfxState *gfx) {
    return gfx->clipMode;
}

/* The depth of each pixel comes from a texture (the projected shadows). */
void Gfx_SetZTexture(GfxState *gfx, s32 operation, s32 format, s32 bias) {
    gfx->zTextureOp = operation;
    gfx->zTextureFormat = format;
    gfx->zTextureBias = bias;
    GXSetZTexture(operation, format, bias);
}

s32 Gfx_GetZTextureOp(GfxState *gfx) {
    return gfx->zTextureOp;
}

s32 Gfx_GetZTextureFormat(GfxState *gfx) {
    return gfx->zTextureFormat;
}

s32 Gfx_GetZTextureBias(GfxState *gfx) {
    return gfx->zTextureBias;
}

/* TEV stage: texture x vertex colour. */
void Gfx_AddTextureStage(GfxState *gfx) {
    M2C_UNK GXSetTevOp(s32, M2C_UNK);
    void GXSetTevOrder(s32, s32, s32, s32);
    void GXSetNumTevStages(u8);
    s32 temp_r3;
    s32 var_r0;
    s32 var_r31;

    var_r0 = gfx->tevStages + 1;
    gfx->tevStages = var_r0;
    if (var_r0 == 0) {
        var_r0 = 1;
    }
    GXSetNumTevStages((u8) var_r0);
    temp_r3 = gfx->tevStages;
    var_r31 = temp_r3 - 1;
    if (temp_r3 == 0) {
        var_r31 = 0x10;
    }
    gfx->texMaps = 1;
    gfx->texCoords = 1;
    GXSetNumTexGens(1);
    GXSetTevOrder(var_r31, 0, 0, 4);
    GXSetTevOp(var_r31, 0);
}

/* TEV stage: only the vertex colour. */
void Gfx_AddVertexColorStage(GfxState *gfx) {
    void GXSetTevColorIn(s32, s32, s32, s32, s32);
    void GXSetTevAlphaIn(s32, s32, s32, s32, s32);
    void GXSetTevColorOp(s32, s32, s32, s32, s32, s32);
    void GXSetTevAlphaOp(s32, s32, s32, s32, s32, s32);
    void GXSetTevOrder(s32, s32, s32, s32);
    void GXSetNumTevStages(u8);
    s32 temp_r3;
    s32 var_r0;
    s32 var_r31;
    s32* stage;

    stage = &gfx->tevStages;
    var_r0 = ++*stage;
    if (var_r0 == 0) {
        var_r0 = 1;
    }
    GXSetNumTevStages((u8) var_r0);
    temp_r3 = gfx->tevStages;
    var_r31 = temp_r3 - 1;
    if (temp_r3 == 0) {
        var_r31 = 0x10;
    }
    GXSetTevOrder(var_r31, 0xFF, 0xFF, 4);
    GXSetTevColorOp(var_r31, 0, 0, 0, 1, 0);
    GXSetTevColorIn(var_r31, 0xF, 0xA, 0xC, 0xF);
    GXSetTevAlphaOp(var_r31, 0, 0, 0, 1, 0);
    GXSetTevAlphaIn(var_r31, 7, 5, 6, 7);
}

/* TEV stage: what there is x tevColor. */
void Gfx_AddTevColorStage(GfxState *gfx) {
    s32 temp_r3;
    s32 var_r0;
    s32 var_r31;

    var_r0 = gfx->tevStages + 1;
    gfx->tevStages = var_r0;
    if (var_r0 == 0) {
        var_r0 = 1;
    }
    GXSetNumTevStages((u8) var_r0);
    temp_r3 = gfx->tevStages;
    var_r31 = temp_r3 - 1;
    if (temp_r3 == 0) {
        var_r31 = 0x10;
    }
    GXSetTevOrder(var_r31, 0xFF, 0xFF, 0xFF);
    GXSetTevColorOp(var_r31, 0, 0, 0, 1, 0);
    GXSetTevColorIn(var_r31, 0xF, 0, 2, 0xF);
    GXSetTevAlphaOp(var_r31, 0, 0, 0, 1, 0);
    GXSetTevAlphaIn(var_r31, 7, 0, 1, 7);
}

static inline void GfxInitTev(GfxState *p, u8 mode) {
    M2C_UNK GXSetTevOp(s32, M2C_UNK);
    s32 temp_r3;
    s32 temp_r3_2;
    s32 temp_r3_3;
    s32 temp_r3_4;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;
    s32 var_r0_4;
    s32 var_r30;
    s32 var_r30_2;
    s32 var_r30_3;
    s32 var_r30_4;

    p->textured = mode;
    p->texMaps = 0;
    p->texCoords = 0;
    GXSetNumTexGens(0);
    if ((s32) p->textured != 0) {
        p->tevStages = temp_r3 = 0;
        GXSetNumTevStages(1U);
        var_r0 = p->tevStages + 1;
        p->tevStages = var_r0;
        if (var_r0 == 0) {
            var_r0 = 1;
        }
        GXSetNumTevStages((u8) var_r0);
        temp_r3 = p->tevStages;
        if (temp_r3 == 0) {
            var_r30 = 0x10;
        } else {
            var_r30 = temp_r3 - 1;
        }
        p->texMaps = 1;
        p->texCoords = 1;
        GXSetNumTexGens(1);
        GXSetTevOrder(var_r30, 0, 0, 4);
        GXSetTevOp(var_r30, 0);
        var_r0_2 = p->tevStages + 1;
        p->tevStages = var_r0_2;
        if (var_r0_2 == 0) {
            var_r0_2 = 1;
        }
        GXSetNumTevStages((u8) var_r0_2);
        temp_r3_2 = p->tevStages;
        if (temp_r3_2 == 0) {
            var_r30_2 = 0x10;
        } else {
            var_r30_2 = temp_r3_2 - 1;
        }
        GXSetTevOrder(var_r30_2, 0xFF, 0xFF, 0xFF);
        GXSetTevColorOp(var_r30_2, 0, 0, 0, 1, 0);
        GXSetTevColorIn(var_r30_2, 0xF, 0, 2, 0xF);
        GXSetTevAlphaOp(var_r30_2, 0, 0, 0, 1, 0);
        GXSetTevAlphaIn(var_r30_2, 7, 0, 1, 7);
        p->tevMode = 1;
        return;
    }
    p->tevStages = temp_r3_3 = 0;
    GXSetNumTevStages(1U);
    var_r0_3 = p->tevStages + 1;
    p->tevStages = var_r0_3;
    if (var_r0_3 == 0) {
        var_r0_3 = 1;
    }
    GXSetNumTevStages((u8) var_r0_3);
    temp_r3_3 = p->tevStages;
    if (temp_r3_3 == 0) {
        var_r30_3 = 0x10;
    } else {
        var_r30_3 = temp_r3_3 - 1;
    }
    GXSetTevOrder(var_r30_3, 0xFF, 0xFF, 4);
    GXSetTevColorOp(var_r30_3, 0, 0, 0, 1, 0);
    GXSetTevColorIn(var_r30_3, 0xF, 0xA, 0xC, 0xF);
    GXSetTevAlphaOp(var_r30_3, 0, 0, 0, 1, 0);
    GXSetTevAlphaIn(var_r30_3, 7, 5, 6, 7);
    var_r0_4 = p->tevStages + 1;
    p->tevStages = var_r0_4;
    if (var_r0_4 == 0) {
        var_r0_4 = 1;
    }
    GXSetNumTevStages((u8) var_r0_4);
    temp_r3_4 = p->tevStages;
    if (temp_r3_4 == 0) {
        var_r30_4 = 0x10;
    } else {
        var_r30_4 = temp_r3_4 - 1;
    }
    GXSetTevOrder(var_r30_4, 0xFF, 0xFF, 0xFF);
    GXSetTevColorOp(var_r30_4, 0, 0, 0, 1, 0);
    GXSetTevColorIn(var_r30_4, 0xF, 0, 2, 0xF);
    GXSetTevAlphaOp(var_r30_4, 0, 0, 0, 1, 0);
    GXSetTevAlphaIn(var_r30_4, 7, 0, 1, 7);
    p->tevMode = 2;
}

/* Copies the 512x480 picture into a texture and draws it back over the whole screen. */
void Gfx_RedrawScreenCopy(GfxState *p) {
    M2C_UNK GXFlush();
    void GXSetTexCopySrc(s32, s32, s32, s32);
    void GXSetTexCopyDst(s32, s32, s32, s32);
    void GXCopyTex(s32, s32);
    void GXPixModeSync(void);
    void GXSetScissor(s32, s32, s32, s32);
    void TexSet_InvalidateImage(void *, void *);
    void TexSet_LoadImage(void *, void *, s32);
    f32 pos[4] __attribute__((aligned(16)));
    f32 uv[4] __attribute__((aligned(16)));
    f32 color[4] __attribute__((aligned(16)));
    s16 desc[18];
    s32 w;
    s32 h;
    f32 *pc;
    f32 *pp;
    f32 *pu;

    GXFlush();
    GXSetTexCopySrc(0, 0, 0x200, 0x1E0);
    GXSetTexCopyDst(0x200, 0x1E0, 6, 0);
    GXCopyTex((s32)p->screenCopy, 1);
    GXPixModeSync();
    GfxSetScreenSpaceNR(p);
    h = p->height;
    w = p->width;
    p->scissorArea.x = 0;
    p->scissorArea.y = 0;
    p->scissorArea.w = w;
    p->scissorArea.h = h;
    GXSetScissor(0, 0, w, h);
    GfxInitTev(p, 1);
    p->linearFilter = 1;
    GfxSetAlphaCompare(p, 7, 0, 1, 7, 0);
    GfxSetAlphaUpdate(p, 1);
    Gfx_SetBlendType(p, 0);
    memset(desc, 0, 0x24);
    desc[1] = 0x200;
    desc[0] = 0x200;
    *(s32 *)&desc[2] = 6;
    *(s32 *)&desc[4] = (s32)p->screenCopy;
    TexSet_InvalidateImage(p->textures, desc);
    TexSet_Reset(p->textures);
    TexSet_LoadImage(p->textures, desc, 0);
    pos[0] = 0.0f;
    pos[1] = 0.0f;
    pos[2] = lbl_8031BE00[0];
    pos[3] = lbl_8031BE0C[0];
    uv[0] = 0.0f;
    uv[1] = 0.0f;
    uv[2] = 512.0f;
    uv[3] = lbl_8031BE0C[0];
    color[0] = 1.0f;
    color[1] = 1.0f;
    color[2] = 1.0f;
    color[3] = 1.0f;
    pc = color;
    pp = pos;
    pu = uv;
    Gfx_DrawTexelRect(p, pp, pu, pc, 0, -10.0f);
}

/* Sends the viewport again, after something else changed it (the HOME menu). */
void Gfx_ApplyViewport(GfxState *gfx) {
    GXSetViewport(gfx->viewportRaw[0], gfx->viewportRaw[1], gfx->viewportRaw[2], gfx->viewportRaw[3], gfx->viewportRaw[4], gfx->viewportRaw[5]);
}
static inline s32 W_4C3E0(const GfxRect *r) { return r->x1 - r->x0 >= 0 ? r->x1 - r->x0 : -(r->x1 - r->x0); }
static inline s32 H_4C3E0(const GfxRect *r) { return r->y0 - r->y1 >= 0 ? r->y0 - r->y1 : -(r->y0 - r->y1); }
static inline void ScissorRaw_8004C3E0(GfxState *p, s32 x, s32 y, s32 w, s32 h) {
    void GXSetScissor(s32, s32, s32, s32);
    p->scissorArea.x = x;
    p->scissorArea.y = y;
    p->scissorArea.w = w;
    p->scissorArea.h = h;
    GXSetScissor(x, y, w, h);
}
#define MAX_4C3E0(a, b) ((a) > (b) ? (a) : (b))
#define MIN_4C3E0(a, b) ((a) > (b) ? (b) : (a))
#define ABS_4C3E0(a) ((a) >= 0 ? (a) : -(a))
static inline void SetScissor_4C3E0(GfxState *p, const GfxRect *rect) {
    s32 *s = (s32 *)(&p->scissor);
    u32 w;
    u32 h;
    *(GfxRect *)s = *rect;
    w = p->width;
    h = p->height;
    s[0] = MIN_4C3E0((u32)MAX_4C3E0(s[0], 0), w);
    s[1] = MIN_4C3E0((u32)MAX_4C3E0(s[1], 0), h);
    s[2] = MIN_4C3E0((u32)MAX_4C3E0(s[2], 0), w);
    s[3] = MIN_4C3E0((u32)MAX_4C3E0(s[3], 0), h);
    ScissorRaw_8004C3E0(p, s[0], s[1], W_4C3E0((GfxRect *)s), H_4C3E0((GfxRect *)s));
}

/* Sends the scissor again. */
void Gfx_ApplyScissor(GfxState *gfx) {
    SetScissor_4C3E0(gfx, &gfx->scissor);
}

#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma opt_propagation off
#pragma opt_propagation reset
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void (PtmfHolder::*gHomeMenuStates[])();

#pragma opt_propagation off

#pragma opt_propagation reset
#pragma cplusplus reset
#pragma push
#pragma cplusplus on
#pragma function_align 4
extern "C" {
M2C_UNK VIWaitForRetrace();
}
#pragma push
#pragma use_lmw_stmw on
#pragma opt_propagation off
#pragma dont_inline on
#pragma cplusplus on
extern "C" {  extern u8 gMem1Heap[]; }
#pragma cplusplus reset
#pragma pop

#pragma pop

#pragma cplusplus on
#pragma opt_optimizecontrolflow off
#pragma opt_optimizecontrolflow reset
#pragma cplusplus reset

#define GX_FIFO_S16_8004DD84 (*(volatile s16 *)0xCC008000)
/* Draws the "HOME button not available" icon with the given opacity and puts the renderer state back. */

#pragma opt_propagation off
#pragma opt_propagation reset


#pragma use_lmw_stmw on
#pragma opt_propagation off
#pragma opt_common_subs off
#pragma opt_common_subs reset
#pragma opt_propagation reset
#pragma use_lmw_stmw reset

int *MtxStack_Create(int *arg0);

void *MtxStack_Destroy(void *arg0, int arg1);

int MtxStack_Alloc(void *arg0,int arg1);

#pragma cplusplus on

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw off
#pragma use_lmw_stmw reset

#pragma cplusplus reset
/* End request setup. */
#pragma use_lmw_stmw reset

#pragma cplusplus on
extern "C" void (PtmfHolder::*lbl_80156008)(s32);
extern "C" void DCFlushRange(void *, u32);

#pragma cplusplus reset
#pragma cplusplus on
extern "C" void (PtmfHolder::*lbl_80156014)(s32);
char lbl_80155DF0[16] = "Wii_Graphic.cpp";
char lbl_80155E00[32] = "DEMOInit: invalid TV format\n";
void *lbl_80155E20[4] = { 0, 0, (void *)Gfx_Destroy, 0 };

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void (PtmfHolder::*lbl_80156050)(s32);
#pragma cplusplus reset
#pragma cplusplus on
extern "C" void (PtmfHolder::*lbl_8015605C)(s32);
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void (PtmfHolder::*lbl_80156068)(s32);
#pragma cplusplus on
extern "C" void (PtmfHolder::*lbl_80156074)(s32);
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void (PtmfHolder::*lbl_80156080)(s32);

#pragma cplusplus on
extern "C" void (PtmfHolder::*lbl_8015608C)(s32);
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset
#pragma cplusplus on
extern "C" void (PtmfHolder::*lbl_80156098)(s32);
extern "C" void (PtmfHolder::*lbl_801560A4)(s32);
#pragma cplusplus reset

#pragma scheduling on
#pragma scheduling reset

#pragma dont_inline on
#pragma scheduling 603
#pragma scheduling on
#pragma scheduling reset
#pragma scheduling reset
#pragma dont_inline reset

#pragma peephole on
#pragma peephole reset

#pragma dont_inline on

#pragma dont_inline on

#pragma push
#pragma dont_inline off
#pragma cplusplus on
extern "C" {

#define WIDE_8004D994(screen) (*(s32 *)((u8 *)(screen) + 0xAC))
u32 VIGetTvFormat(void);

}
#pragma cplusplus reset
#pragma pop

s8 lbl_8031AE01;
s8 lbl_8031AE00;
f32 lbl_8031ADFC;
s8 lbl_8031ADF9;
s8 lbl_8031ADF8;
f32 lbl_8031ADF4;
s8 lbl_8031ADF1;
s8 lbl_8031ADF0;
f32 lbl_8031ADEC;
GfxState *gGfx;
