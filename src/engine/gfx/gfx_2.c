/* Functions from 0x8004403C to 0x8004C4EC. */
#include "common.h"
#include "engine/system/engine.h"
#include "engine/2d/pane.h"
#include "engine/gfx/file_loader.h"
#include "engine/system/tex_set.h"
#include "engine/gfx/camera.h"
#include "engine/math/vec.h"
/* not from their header: this file has another function of it with other types */
#ifdef __cplusplus
extern "C" {
#endif
void Gfx_ApplyScissor(void *);
void Gfx_ApplyViewport(void *);
void Gfx_CheckFrameLate(void *);
void Gfx_ClearFrameLate(void *);
u8 Gfx_GetAlphaUpdate(void *);
s32 Gfx_GetAmbientColor(s32);
s32 Gfx_GetBlendDst(void *);
s32 Gfx_GetBlendOp(void *);
s32 Gfx_GetBlendSrc(void *);
s32 Gfx_GetBlendType(void *);
u8 Gfx_GetColorUpdate(void *);
u32 Gfx_GetCullMode(void *);
s32 Gfx_GetMtxStack(s32);
s32 Gfx_GetScissor(s32);
s32 Gfx_GetTevColor(s32);
s32 Gfx_GetTextures(s32);
s32 Gfx_GetViewport(s32);
u8 Gfx_GetZCompLoc(void *);
u8 Gfx_GetZCompare(void *);
s32 Gfx_GetZFunc(void *);
void Gfx_InitDisplayCopy(void *);
u8 Gfx_IsFogEnabled(void *);
u8 Gfx_IsFrameLate(void *);
s32 Gfx_IsLightingOn(void *);
u8 Gfx_IsVertexColorOn(void *);
s32 Gfx_LayoutToScreenX(s32);
s32 Gfx_LayoutToScreenY(s32);
void Gfx_ResetLights(void *);
void Gfx_ResetTexMaps(void *);
void Gfx_SetColorUpdate(void *, u8);
void Gfx_SetCullMode(void *, s32);
void Gfx_SetVertexColor(void *, s32);
void Gfx_SetViewportOffset(void *, f32, f32);
s32 Gfx_UpdateRetraceCount(void *);
void Gfx_WaitDrawDone(s32);
void Gfx_WaitRetrace(void *);
void fn_80044A08(void *, s32);
s32 fn_80044A10(void *);
s32 fn_80045D08(s32);
void fn_80046854(void);
void fn_800472B4(void *);
void fn_800477A8(void);
#ifdef __cplusplus
}
#endif

const f32 lbl_8031BDE8 = -10.0f;
#include "unk8003E330.h"
typedef struct { f32 x, y, z; } GfxVec;
typedef struct { GfxVec pos; GfxVec up; GfxVec at; f32 unk24, unk28, unk2C; } GfxCamera;
typedef struct { f32 m[3][4]; } GfxMtx34;
typedef struct { f32 m[4][4]; } GfxMtx44;
typedef struct { f32 x, y, w, h, nearZ, farZ; } GfxViewport;
typedef struct GfxState {
    u8 pad0[0x1E40];
    s32 unk1E40;
    u8 pad1E44[0x1ECC - 0x1E44];
    s32 width;
    s32 height;
    u8 pad1ED4[0x1F3C - 0x1ED4];
    f32 offsetX;
    f32 offsetY;
    GfxViewport viewport;
    GfxCamera camA;
    GfxMtx44 proj;
    GfxCamera camB;
    GfxMtx34 view;
    s32 matrixList;
    u8 hasBones;
    void *boneMatrices;
    s32 boneCount;
    u8 pad203C[0x2040 - 0x203C];
    f32 tevColor[4];
    u8 pad2050[0x2059 - 0x2050];
    u8 lighting;
    u8 vertexColor;
    u8 pad205B[0x20E0 - 0x205B];
    s32 cullMode;
    u8 zCompLoc;
    u8 pad20E5[0x2108 - 0x20E5];
    u8 colorUpdate;
    u8 alphaUpdate;
    s32 alphaComp0;
    u8 alphaRef0;
    s32 alphaOp;
    s32 alphaComp1;
    u8 alphaRef1;
    u8 pad211D[0x2124 - 0x211D];
    u8 zEnable;
    s32 zFunc;
    u8 zUpdate;
    s32 blendType;
    s32 blendSrc;
    s32 blendDst;
    s32 blendOp;
    u8 pad2140[0x2158 - 0x2140];
    f32 viewportRaw[6];
    s32 clipMode;
    u8 pad2174[0x2180 - 0x2174];
    u8 cacheValid;
    s32 colorChannels;
    s32 tevStages;
    s32 texMaps;
    s32 texCoords;
    s32 unk2194;
    s32 quadList;
    s32 quadVertices;
    s32 quadSize;
} GfxState;

#pragma cplusplus on
struct Vec4_42730 {
    f32 x, y, z, w;
    Vec4_42730(f32 x_, f32 y_, f32 z_, f32 w_) : x(x_), y(y_), z(z_), w(w_) {}
} __attribute__((aligned(16)));
#pragma cplusplus reset

#pragma cplusplus on
struct PtmfHolder {
    char pad0[8];
    void (PtmfHolder::*pmf8)();
    char pad14[0x3c - 0x14];
    void (PtmfHolder::*pmf3C)();
    char pad48[0x60 - 0x48];
    void (PtmfHolder::*pmf60)();
    char pad6C[0x14C - 0x6C];
    s32 requestKind;
    s32 path;
    s8 permission;
    char pad155[3];
    s32 result;
    u8 fileOpen;
    char pad15D[3];
    s32 ioResult;
    s32 cardFlags;
    s32 buffer;
    s32 filePos;
    s32 bytesLeft;
    s32 size;
    s32 start;
    s32 data;
    s32 dataPos;
    char pad184[12];
    s32 waitFrames;
    s8 waiting;
    char pad195[11];
    void (PtmfHolder::*pmf1A0)(s32);
};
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

typedef struct GXRenderModeObj {
    u32 viTVmode;
    u16 fbWidth;
    u16 efbHeight;
    u16 xfbHeight;
    u16 viXOrigin;
    u16 viYOrigin;
    u16 viWidth;
    u16 viHeight;
    u32 xFBmode;
    u8 field_rendering;
    u8 aa;
    u8 sample_pattern[12][2];
    u8 vfilter[7];
} GXRenderModeObj;

extern GXRenderModeObj lbl_80229AD0;
extern GXRenderModeObj lbl_80229B84;
extern GXRenderModeObj lbl_80229B48;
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

typedef struct Unk80044BCC {
    u8 unk0[0x2188];
    s32 tevStages;
    s32 texMaps;
    s32 texCoords;
    s32 unk2194;
} Unk80044BCC;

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

extern void Memory_Delete(void*);

#pragma cplusplus on
#pragma push
#pragma opt_propagation off
#pragma cplusplus on
extern "C" void *Gfx_Destroy(void *arg0, s32 arg1);

#pragma cplusplus reset
#pragma pop
#pragma cplusplus reset

#pragma dont_inline on
#pragma dont_inline reset

#pragma dont_inline on
#pragma dont_inline reset


s32 Gfx_LayoutToScreenX(s32 arg0) {
    f32 scale = 512.0f / (f32)Layout_GetWidth();
    s32 result = (s32)((f32)arg0 * scale);
    return result;
}

s32 Gfx_LayoutToScreenY(s32 arg0) {
    f32 base = 16.0f;
    f32 scale = 1.0f;
    f32 scaled = (f32)arg0 * scale;
    return (s32)(base + scaled);
}
#pragma push
#pragma dont_inline off
#pragma function_align 4
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) Vec4_800440F4;
typedef struct { s32 x, y, w, h; } Rect_800440F4;
typedef struct { u8 ready : 1; u8 retraced : 1; u8 rest : 6; } VideoFlags_800440F4;
typedef struct Renderer_800440F4 {
    void *vtbl;
    u8 textures[0x1E14 - 4];
    u8 tables[0x10];
    s32 unk1E24;
    s32 unk1E28;
    u8 rmode[0x1E68 - 0x1E2C];
    u8 rmodeSet;
    s32 fifoSize;
    void *fifo;
    void *fifoObj;
    volatile VideoFlags_800440F4 flags; /* also changed by the retrace interrupt */
    u8 frameBufferUsed[1];
    void *frameBuffer[1];
    void *copyBuffer;
    s32 unk1E84;
    s32 nextBuffer;
    s32 drawBuffer;
    s32 unk1E90;
    s32 retraceCount;
    u8 pad1E98[0x1EC4 - 0x1E98];
    s32 baseWidth;
    s32 baseHeight;
    s32 width;
    s32 height;
    s32 pixelFormat;
    s32 unk1ED8[6];
    u8 pad1EF0[0x1F1C - 0x1EF0];
    s32 unk1F1C[3];
    u8 pad1F28[0x1F3C - 0x1F28];
    f32 offsetX;
    f32 offsetY;
    u8 pad1F44[0x202C - 0x1F44];
    s32 matrixList;
    u8 hasBones;
    void *boneMatrices;
    s32 boneCount;
    Vec4_800440F4 color;
    f32 frameRate;
    f32 frameTime;
    u8 textured;
    u8 lighting;
    u8 vertexColor;
    u8 linearFilter;
    s32 wrapS;
    s32 wrapT;
    Vec4_800440F4 ambient;
    Vec4_800440F4 keyDir;
    Vec4_800440F4 keyColor;
    Vec4_800440F4 lightDir[2];
    Vec4_800440F4 lightColor[2];
    s32 cullMode;
    u8 zCompLoc;
    u8 fogOn;
    Rect_800440F4 scissor;
    u8 state[0x2180 - 0x20F8];
    u8 cacheValid;
    s32 colorChannels;
    s32 tevStages;
    s32 texMaps;
    s32 texCoords;
    s32 unk2194;
    s32 quadList;
    s32 quadVertices;
    s32 quadSize;
    s32 unk21A4;
    s32 unk21A8;
    s32 unk21AC;
    u8 unk21B0;
    u8 unk21B1;
    volatile s32 unk21B4; /* FAKEMATCH: that this word is volatile is a guess (nobody else uses it; it only gives the original's
                             order of the last store). That the flags above are volatile is proved: callbacks change them. */
} Renderer_800440F4;
static inline void White_800440F4(Vec4_800440F4 *v) { v->x = v->y = v->z = v->w = 1.0f; }
static inline void Origin_800440F4(Vec4_800440F4 *v) { v->x = v->y = v->z = 0.0f; v->w = 1.0f; }

const f32 lbl_8031BE00[1] = { 640.0f };

/* Constructor of the renderer: every field at its starting value; the hardware is set up later by Gfx_Init. */
void *Gfx_Create(Renderer_800440F4 *p) {
    extern void *lbl_80155E20[];
    extern void *gGfx;
    void *TexSet_Create(void *);
    int *MtxStack_Create(int *);
    Vec4_800440F4 *dir;
    Vec4_800440F4 *color;
    f32 white[4] __attribute__((aligned(16)));

    p->vtbl = ((u8 *)lbl_80155E20);
    TexSet_Create(p->textures);
    MtxStack_Create((int *)p->tables);
    White_800440F4(&p->color);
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
    p->scissor.x = 0;
    p->scissor.y = 0;
    p->scissor.w = 0;
    p->scissor.h = 0;
    gGfx = p;
    p->unk1E24 = 0;
    memset(p->rmode, 0, sizeof(p->rmode));
    p->rmodeSet = 0;
    p->flags.ready = 1;
    p->fifoSize = 0;
    p->fifo = 0;
    p->fifoObj = 0;
    p->flags.retraced = 0;
    memset(p->frameBufferUsed, 0, sizeof(p->frameBufferUsed));
    memset(p->frameBuffer, 0, sizeof(p->frameBuffer));
    p->nextBuffer = 0;
    p->drawBuffer = 0;
    p->copyBuffer = 0;
    p->unk1E84 = 0;
    p->unk1E90 = 0;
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
    p->offsetX = 0.0f;
    p->offsetY = 0.0f;
    p->matrixList = 0;
    p->hasBones = 0;
    p->boneMatrices = 0;
    p->boneCount = 0;
    white[0] = 1.0f;
    white[1] = 1.0f;
    white[2] = 1.0f;
    white[3] = 1.0f;
    p->color.x = white[0];
    p->color.y = white[1];
    p->color.z = white[2];
    p->color.w = white[3];
    p->frameRate = 60.0f;
    p->frameTime = 1.0f / p->frameRate;
    p->textured = 0;
    p->lighting = 0;
    p->vertexColor = 0;
    p->linearFilter = 0;
    p->wrapS = 1;
    p->wrapT = 1;
    p->cullMode = 0;
    p->fogOn = 0;
    memset(p->state, 0, sizeof(p->state));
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
    p->unk2194 = 0;
    p->quadList = 0;
    p->quadVertices = 0;
    p->quadSize = 0;
    p->unk21B4 = 0;
    return p;
}
#pragma pop

void *Gfx_Destroy(void *arg0, s32 arg1) {
    extern void *gGfx;
    void *MtxStack_Destroy(void *arg0, int arg1);
    s32 *TexSet_Destroy(s32 *arg0, s32 arg1);
    void Memory_Delete(void *);
    if (arg0 != 0) {
        gGfx = 0;
        MtxStack_Destroy((u8 *)arg0 + 0x1E14, -1);
        TexSet_Destroy((s32 *)((u8 *)arg0 + 4), -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma push
#pragma ppc_iro_level 1
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) Vec4_800443E0;
typedef struct { f32 x, y; } __attribute__((aligned(16))) Vec2_800443E0;
typedef struct { u8 r, g, b, a; } GXColor_800443E0;
typedef struct { s32 id[2]; } LightIds_800443E0;
typedef struct {
    u8 pad0[0x1E2C];
    GXRenderModeObj rmode;
    s32 unk1E68;
    s32 fifoSize;
    void *fifo;
    s32 fifoObj;
    s32 unk1E78;
    s32 frameBuffer[1];
    s32 copyBuffer;
    u8 pad1E84[0x1E94 - 0x1E84];
    u32 retraceCount;
    u8 pad1E98[0x1EA8 - 0x1E98];
    s32 unk1EA8;
    u8 pad1EAC[0x1ECC - 0x1EAC];
    s32 width;
    s32 height;
    u8 pad1ED4[0x1EF0 - 0x1ED4];
    f32 viewScale[2];
    u8 pad1EF8[8];
    f32 pixelScale[2];
    u8 pad1F08[0x2070 - 0x1F08];
    Vec4_800443E0 ambient;
    Vec4_800443E0 keyDir;
    Vec4_800443E0 keyColor;
    Vec4_800443E0 lightDir[2];
    Vec4_800443E0 lightColor[2];
    u8 pad20E0[0x2180 - 0x20E0];
    u8 cacheValid;
} Renderer_800443E0;
extern Vec4_800443E0 lbl_802B59B0;
LightIds_800443E0 lbl_8031A1E8 = { { 1, 2 } };

static inline void GfxPackColor_800443E0(GXColor_800443E0 *out, f32 *color) {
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
    GXColor_800443E0 c;
    GXColor_800443E0 d;
    GfxPackColor_800443E0(&d, color);
    c = d;
    GXSetChanAmbColor(4, &c);
}

static inline void GfxSetAmbient_800443E0(Renderer_800443E0 *p, Vec4_800443E0 *color) {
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

static inline void GfxSetLight_800443E0(Renderer_800443E0 *p, s32 i, Vec4_800443E0 *dir, Vec4_800443E0 *color) {
    s32 Math_AreVec4Equal();
    void GXInitLightColor(void *, GXColor_800443E0 *);
    void GXInitLightPos(void *, f32, f32, f32);
    void GXLoadLightObjImm(void *, s32);
    LightIds_800443E0 ids = lbl_8031A1E8;
    if (p->cacheValid == 0 || Vec4_IsEqual(&p->lightDir[i], dir) == 0 || Math_AreVec4Equal(&p->lightColor[i], color) == 0) {
        GXColor_800443E0 c;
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
static inline void GfxResetLights_800443E0(Renderer_800443E0 *p) {
    Vec4_800443E0 *Vec_NegateSelf(Vec4_800443E0 *);
    Vec4_800443E0 dir;
    Vec4_800443E0 ambient;
    Vec4_800443E0 v;
    Vec4_800443E0 *r;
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
        Vec4_800443E0 off;
        off.x = 0.0f;
        off.y = 0.0f;
        off.z = 0.0f;
        off.w = 1.0f;
        GfxSetLight_800443E0(p, i, &dir, &off);
    }
    {
        Vec4_800443E0 v2;
        Vec4_800443E0 white;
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

struct Renderer_8004B3E8;
static inline void GfxResetState_800443E0(Renderer_800443E0 *p) {
    void Gfx_ResetState(GfxState *);
    s32 Gfx_CreateClearQuads(struct Renderer_8004B3E8 *);
    Gfx_ResetState((GfxState *)p);
    p->cacheValid = 0;
    GfxResetLights_800443E0(p);
    Gfx_CreateClearQuads((struct Renderer_8004B3E8 *)p);
}

static inline void GfxClear_800443E0(Renderer_800443E0 *p) {
    void Gfx_ClearBuffers(GfxState *, s32, s32, f32 *, s32, f32);
    Vec4_800443E0 color;
    color.x = 0.0f;
    color.y = 0.0f;
    color.z = 0.0f;
    color.w = 1.0f;
    Gfx_ClearBuffers((GfxState *)p, 1, 1, &color.x, 1, 1.0f);
}

static inline void GfxSetPixelScale_800443E0(Renderer_800443E0 *__restrict p, Vec2_800443E0 *__restrict scale) {
    p->pixelScale[0] = scale->x;
    p->pixelScale[1] = scale->y;
}

static inline void GfxSetViewScale_800443E0(Renderer_800443E0 *__restrict p, Vec2_800443E0 *__restrict scale) {
    p->viewScale[0] = scale->x;
    p->viewScale[1] = scale->y;
}

static inline void GfxAllocFrameBuffers_800443E0(Renderer_800443E0 *p) {
    void DCFlushRange(void *, u32);
    int Heap_Alloc();
    extern u8 gMem1Heap[];
    s32 i;
    s32 fbSize;
    fbSize = ((p->rmode.fbWidth + 15) & 0xFFF0) * p->rmode.xfbHeight << 1;
    p->frameBuffer[0] = Heap_Alloc(gMem1Heap, fbSize, 0x20);
    memset((void *)p->frameBuffer[0], 0, fbSize);
    DCFlushRange((void *)p->frameBuffer[0], fbSize);
    for (i = 1; i < 1; i++) {
        p->frameBuffer[i] = (p->frameBuffer[0] + fbSize * i + 31) & ~31;
    }
}

static inline s32 GfxWidth_800443E0(Renderer_800443E0 *p) { return p->width; }
static inline s32 GfxHeight_800443E0(Renderer_800443E0 *p) { return p->height; }
static inline void GfxInitScale_800443E0(Renderer_800443E0 *p) {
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
    void GXSetChanMatColor(s32, GXColor_800443E0 *);
    Vec4_800443E0 color;
    GXColor_800443E0 c;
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
    void Gfx_PickRenderMode(void *);
    int Gfx_InitFifo(u8 *);
    void Gfx_OnDrawSync(s32);
    void Gfx_OnPostRetrace(s32);
    void Gfx_OnPreRetrace(void);
    void Gfx_SetProgressiveVideo(void);
    M2C_UNK GXSetChanCtrl(s32, s32, s32, s32, s32, s32, s32);
    int MtxStack_Alloc(void *, int);
    int Heap_Alloc();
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
    Renderer_800443E0 *p = (Renderer_800443E0 *)gfx;

    VIInit();
    VISetBlack(1);
    VIFlush();
    VIWaitForRetrace();
    Gfx_PickRenderMode(p);
    GfxAllocFrameBuffers_800443E0(p);
    VIConfigure(&p->rmode);
    p->fifoSize = 0x10000;
    p->fifo = (void *)Heap_Alloc(gMem1Heap, p->fifoSize, 0x20);
    memset(p->fifo, 0, p->fifoSize);
    DCFlushRange(p->fifo, p->fifoSize);
    p->fifoObj = GXInit(p->fifo, p->fifoSize);
    Gfx_InitDisplayCopy(gfx);
    VISetNextFrameBuffer((void *)p->frameBuffer[0]);
    VIFlush();
    VIWaitForRetrace();
    VIWaitForRetrace();
    if (p->rmode.viTVmode & 1) {
        VIWaitForRetrace();
    }
    p->retraceCount = VIGetRetraceCount();
    Gfx_InitFifo((u8 *)p);
    GXSetDrawSyncCallback(Gfx_OnDrawSync);
    VISetPreRetraceCallback(Gfx_OnPreRetrace);
    VISetPostRetraceCallback(Gfx_OnPostRetrace);
    p->unk1EA8 = 1;
    if ((p->copyBuffer = Heap_Alloc(&gMem2Heap, 0x12C000, 0x20)) == 0) {
        return 0;
    }
    MtxStack_Alloc((u8 *)p + 0x1E14, 0x100);
    GfxInitScale_800443E0(p);
    TexSet_Init((u8 *)p + 4, (s32)p);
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

s32 Gfx_GetTextures(s32 arg0) {
    return arg0 + 4;
}

void fn_80044A08(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x1E24) = arg1;
}

s32 fn_80044A10(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x1E24);
}

s32 Gfx_GetMtxStack(s32 arg0) {
    return arg0 + 0x1E14;
}

void fn_80044A20(void *__restrict arg0, f32 *__restrict arg1) {
 M2C_FIELD(arg0,f32*,0x1EF0)=arg1[0];
 M2C_FIELD(arg0,f32*,0x1EF4)=arg1[1];
}

void fn_80044A34(void *__restrict arg0, f32 *__restrict arg1) {
    M2C_FIELD(arg0, f32 *, 0x1F00) = arg1[0];
    M2C_FIELD(arg0, f32 *, 0x1F04) = arg1[1];
}

s32 Gfx_GetFrameBuffer(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x1E7C);
}

/* Another short function was here and nobody calls it: the linker removed it. FAKEMATCH: it is not in the game. Only the order of the
   constants tells that it turned an unsigned number into a float; that the number is the retrace counter is a guess. */
f32 Unused_80044A50(void *arg0) {
    return (f32)M2C_FIELD(arg0, u32 *, 0x1E94);
}

f32 fn_80044A50(s32 arg0) { return 16777215.0f; }

M2C_UNK Gfx_DisableColorChannels(void *arg0) {
    M2C_UNK GXSetNumChans(M2C_UNK);
    if (M2C_FIELD(arg0, u8 *, 0x2180) == 0 || M2C_FIELD(arg0, s32 *, 0x2184) != 0) {
        M2C_FIELD(arg0, s32 *, 0x2184) = 0;
        GXSetNumChans(0);
    }
}

void Gfx_SetColorChannels(void *arg0, s32 arg1) {
    M2C_UNK GXSetNumChans(M2C_UNK);
    if (M2C_FIELD(arg0, u8 *, 0x2180) == 0 || M2C_FIELD(arg0, s32 *, 0x2184) != arg1) {
        M2C_FIELD(arg0, s32 *, 0x2184) = arg1;
        GXSetNumChans((u8)arg1);
    }
}

void Gfx_ResetTevStages(Unk80044BCC *self) {
    self->tevStages = 0;
    GXSetNumTevStages(1);
}

s32 Gfx_AddTevStage(void *arg0) {
    void GXSetNumTevStages(u8);
    register s32 value;
    s32 previous;
    s32 result;

    previous = M2C_FIELD(arg0, s32 *, 0x2188);
    value = previous + 1;
    M2C_FIELD(arg0, s32 *, 0x2188) = value;
    if (value == 0) {
        value = 1;
    }
    GXSetNumTevStages((u8) value);
    previous = M2C_FIELD(arg0, s32 *, 0x2188);
    result = previous - 1;
    if (previous == 0) {
        result = 0x10;
    }
    return result;
}

void Gfx_ResetTexMaps(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x218C) = 0;
}

s32 Gfx_GetLastTexMap(void *arg0) {
 s32 v = M2C_FIELD(arg0, s32 *, 0x218C);
 s32 result = v - 1;
 if (v == 0) result = 0xFF;
 return result;
}

s32 Gfx_AddTexMap(void *arg0) {
    s32 v = ++M2C_FIELD(arg0, s32 *, 0x218C);
    s32 result = v - 1;
    if (v == 0) result = 0xFF;
    return result;
}

void Gfx_ResetTexCoords(Unk80044BCC *state) {
    state->texCoords = 0;
    GXSetNumTexGens(0);
}

s32 Gfx_GetLastTexCoord(void *arg0) {
    s32 v = M2C_FIELD(arg0, s32 *, 0x2190);
    if (v-- == 0) v = 0xFF;
    return v;
}

s32 Gfx_AddTexCoord(void *arg0) {
    void GXSetNumTexGens();
    s32 temp_r0;
    s32 temp_r3;
    s32 temp_r4;
    s32 var_r3;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0x2190);
    temp_r0 = temp_r4 + 1;
    M2C_FIELD(arg0, s32 *, 0x2190) = temp_r0;
    GXSetNumTexGens((u8) temp_r0, temp_r4);
    temp_r3 = M2C_FIELD(arg0, s32 *, 0x2190);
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
void fn_80044BCC(void *arg0) {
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

    previous = M2C_FIELD(arg0, s32 *, 0x2190);
    M2C_FIELD(arg0, s32 *, 0x2194) = 0;
    next = previous + 1;
    M2C_FIELD(arg0, s32 *, 0x2190) = next;
    GXSetNumTexGens((u8) next);
    value = ((const Unk80044BCC *)arg0)->texCoords;
    var_r29 = value - 1;
    if (value == 0) {
        var_r29 = 0xFF;
    }
    next = M2C_FIELD(arg0, s32 *, 0x2190) + 1;
    M2C_FIELD(arg0, s32 *, 0x2190) = next;
    GXSetNumTexGens((u8) next);
    value = ((const Unk80044BCC *)arg0)->texCoords;
    var_r28 = value - 1;
    if (value == 0) {
        var_r28 = 0xFF;
    }
    GXSetTexCoordGen2(var_r29, 1, 4, 0x3C, 0, 0x7D);
    GXSetTexCoordGen2(var_r28, 1, 4, 0x3C, 0, 0x7D);
    GXSetTexCoordScaleManually(var_r29, 0, 0, 0);
    GXSetTexCoordScaleManually(var_r28, 0, 0, 0);
    previous = M2C_FIELD(arg0, s32 *, 0x2188);
    next = previous + 1;
    M2C_FIELD(arg0, s32 *, 0x2188) = next;
    if (next == 0) {
        next = 1;
    }
    GXSetNumTevStages((u8) next);
    value = M2C_FIELD(arg0, s32 *, 0x2188);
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
    previous = M2C_FIELD(arg0, s32 *, 0x2188);
    next = previous + 1;
    M2C_FIELD(arg0, s32 *, 0x2188) = next;
    if (next == 0) {
        next = 1;
    }
    GXSetNumTevStages((u8) next);
    value = M2C_FIELD(arg0, s32 *, 0x2188);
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
    previous = M2C_FIELD(arg0, s32 *, 0x2188);
    next = previous + 1;
    M2C_FIELD(arg0, s32 *, 0x2188) = next;
    if (next == 0) {
        next = 1;
    }
    GXSetNumTevStages((u8) next);
    value = M2C_FIELD(arg0, s32 *, 0x2188);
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
    previous = M2C_FIELD(arg0, s32 *, 0x2188);
    next = previous + 1;
    M2C_FIELD(arg0, s32 *, 0x2188) = next;
    if (next == 0) {
        next = 1;
    }
    GXSetNumTevStages((u8) next);
    value = M2C_FIELD(arg0, s32 *, 0x2188);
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
    var_r31 = Gfx_AddTevStage(arg0);
    GXSetTevOrder(var_r31, 0xFF, 0xFF, 0xFF);
    GXSetTevColorIn(var_r31, 0xF, 6, 0, 0xF);
    GXSetTevColorOp(var_r31, 0, 0, 0, 1, 0);
    GXSetTevAlphaIn(var_r31, 7, 7, 7, 3);
    GXSetTevAlphaOp(var_r31, 0, 0, 0, 1, 0);
}
#pragma pop

void fn_800451D8(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x2194) = 0;
}

#pragma dont_inline on
#pragma push
#pragma opt_propagation off
void Gfx_SetLighting(void *arg0, s32 arg1) {
    M2C_UNK GXSetNumChans(M2C_UNK);
    M2C_UNK GXSetChanCtrl(s32, s32, s32, s32, s32, s32, s32);
    u32 vtx;

    vtx = M2C_FIELD(arg0, u8 *, 0x205A) != 0;
    M2C_FIELD(arg0, u8 *, 0x2059) = arg1;
    if ((u8) arg1 != 0) {
        u32 mask = 3;
        GXSetChanCtrl(0, 1, 0, vtx, mask, 2, 2);
        GXSetChanCtrl(2, 0, 0, vtx, 0, 2, 2);
    } else {
        GXSetChanCtrl(0, 0, 0, vtx, 0, 0, 2);
        GXSetChanCtrl(2, 0, 0, vtx, 0, 0, 2);
    }
    if (((s32) M2C_FIELD(arg0, u8 *, 0x2180) == 0) || ((s32) M2C_FIELD(arg0, s32 *, 0x2184) != 1)) {
        M2C_FIELD(arg0, s32 *, 0x2184) = 1;
        GXSetNumChans(1);
    }
}
#pragma pop

s32 Gfx_IsLightingOn(void *arg0) {
    return M2C_FIELD(arg0, u8 *, 0x2059);
}
#pragma dont_inline reset

void GXSetNumTexGens();
void GXSetNumTevStages(u8);
void GXSetTevOrder(s32, s32, s32, s32);
void GXSetTevColorOp(s32, s32, s32, s32, s32, s32);
void GXSetTevColorIn(s32, s32, s32, s32, s32);
void GXSetTevAlphaOp(s32, s32, s32, s32, s32, s32);
void GXSetTevAlphaIn(s32, s32, s32, s32, s32);
void Gfx_SetTextured(void *arg0, s32 arg1) {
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

    M2C_FIELD(arg0, u8 *, 0x2058) = arg1;
    M2C_FIELD(arg0, s32 *, 0x218C) = 0;
    M2C_FIELD(arg0, s32 *, 0x2190) = 0;
    GXSetNumTexGens(0);
    if ((s32) M2C_FIELD(arg0, u8 *, 0x2058) != 0) {
        M2C_FIELD(arg0, s32 *, 0x2188) = 0;
        GXSetNumTevStages(1U);
        var_r0 = M2C_FIELD(arg0, s32 *, 0x2188) + 1;
        M2C_FIELD(arg0, s32 *, 0x2188) = var_r0;
        if (var_r0 == 0) {
            var_r0 = 1;
        }
        GXSetNumTevStages((u8) var_r0);
        temp_r3 = M2C_FIELD(arg0, s32 *, 0x2188);
        var_r30 = temp_r3 - 1;
        if (temp_r3 == 0) {
            var_r30 = 0x10;
        }
        M2C_FIELD(arg0, s32 *, 0x218C) = 1;
        M2C_FIELD(arg0, s32 *, 0x2190) = 1;
        GXSetNumTexGens(1);
        GXSetTevOrder(var_r30, 0, 0, 4);
        GXSetTevOp(var_r30, 0);
        var_r0_2 = M2C_FIELD(arg0, s32 *, 0x2188) + 1;
        M2C_FIELD(arg0, s32 *, 0x2188) = var_r0_2;
        if (var_r0_2 == 0) {
            var_r0_2 = 1;
        }
        GXSetNumTevStages((u8) var_r0_2);
        temp_r3_2 = M2C_FIELD(arg0, s32 *, 0x2188);
        var_r30_2 = temp_r3_2 - 1;
        if (temp_r3_2 == 0) {
            var_r30_2 = 0x10;
        }
        GXSetTevOrder(var_r30_2, 0xFF, 0xFF, 0xFF);
        GXSetTevColorOp(var_r30_2, 0, 0, 0, 1, 0);
        GXSetTevColorIn(var_r30_2, 0xF, 0, 2, 0xF);
        GXSetTevAlphaOp(var_r30_2, 0, 0, 0, 1, 0);
        GXSetTevAlphaIn(var_r30_2, 7, 0, 1, 7);
        M2C_FIELD(arg0, s32 *, 0x2194) = 1;
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x2188) = 0;
    GXSetNumTevStages(1U);
    var_r0_3 = M2C_FIELD(arg0, s32 *, 0x2188) + 1;
    M2C_FIELD(arg0, s32 *, 0x2188) = var_r0_3;
    if (var_r0_3 == 0) {
        var_r0_3 = 1;
    }
    GXSetNumTevStages((u8) var_r0_3);
    temp_r3_3 = M2C_FIELD(arg0, s32 *, 0x2188);
    var_r30_3 = temp_r3_3 - 1;
    if (temp_r3_3 == 0) {
        var_r30_3 = 0x10;
    }
    GXSetTevOrder(var_r30_3, 0xFF, 0xFF, 4);
    GXSetTevColorOp(var_r30_3, 0, 0, 0, 1, 0);
    GXSetTevColorIn(var_r30_3, 0xF, 0xA, 0xC, 0xF);
    GXSetTevAlphaOp(var_r30_3, 0, 0, 0, 1, 0);
    GXSetTevAlphaIn(var_r30_3, 7, 5, 6, 7);
    var_r0_4 = M2C_FIELD(arg0, s32 *, 0x2188) + 1;
    M2C_FIELD(arg0, s32 *, 0x2188) = var_r0_4;
    if (var_r0_4 == 0) {
        var_r0_4 = 1;
    }
    GXSetNumTevStages((u8) var_r0_4);
    temp_r3_4 = M2C_FIELD(arg0, s32 *, 0x2188);
    var_r30_4 = temp_r3_4 - 1;
    if (temp_r3_4 == 0) {
        var_r30_4 = 0x10;
    }
    GXSetTevOrder(var_r30_4, 0xFF, 0xFF, 0xFF);
    GXSetTevColorOp(var_r30_4, 0, 0, 0, 1, 0);
    GXSetTevColorIn(var_r30_4, 0xF, 0, 2, 0xF);
    GXSetTevAlphaOp(var_r30_4, 0, 0, 0, 1, 0);
    GXSetTevAlphaIn(var_r30_4, 7, 0, 1, 7);
    M2C_FIELD(arg0, s32 *, 0x2194) = 2;
}

s32 Gfx_IsTextured(void *arg0) {
    return M2C_FIELD(arg0, u8 *, 0x2058);
}

#pragma push
#pragma opt_propagation off
void Gfx_SetVertexColor(void *arg0, s32 arg1) {
    M2C_UNK GXSetNumChans(M2C_UNK);
    M2C_UNK GXSetChanCtrl(s32, s32, s32, s32, s32, s32, s32);
    GfxState *p = (GfxState *)arg0;
    u32 tex;

    if (p->cacheValid == 0 || p->vertexColor != (u32)arg1) {
        p->vertexColor = arg1;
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

u8 Gfx_IsVertexColorOn(void *arg0) {
    return M2C_FIELD(arg0, u8 *, 0x205A);
}

typedef struct Unk800459DCColor {
    u8 r;
    u8 g;
    u8 b;
    u8 a;
} Unk800459DCColor;
#pragma push
#pragma ppc_iro_level 1
static inline void GfxSetAmbient_800456F0(Renderer_800443E0 *p, Vec4_800443E0 *color) {
    s32 Math_AreVec4Equal();
    void GXSetChanAmbColor();
    if (p->cacheValid == 0 || Math_AreVec4Equal(&p->ambient, color) == 0) {
GXColor_800443E0 d;
        p->ambient.x = color->x;
        p->ambient.y = color->y;
        p->ambient.z = color->z;
        p->ambient.w = color->w;
GfxPackColor_800443E0(&d, &p->ambient.x);
((void (*)(s32, GXColor_800443E0))GXSetChanAmbColor)(4, d);
    }
}
/* Default lighting: black ambient light, both lights off, and the key light of the materials in white. */
void Gfx_ResetLights(void *arg0) {
    Renderer_800443E0 *p = (Renderer_800443E0 *)arg0;
    Vec4_800443E0 *Vec_NegateSelf(Vec4_800443E0 *);
    Vec4_800443E0 dir;
    Vec4_800443E0 ambient;
    Vec4_800443E0 v;
    Vec4_800443E0 *r;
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
        Vec4_800443E0 off;
        off.x = 0.0f;
        off.y = 0.0f;
        off.z = 0.0f;
        off.w = 1.0f;
        GfxSetLight_800443E0(p, i, &dir, &off);
    }
    {
        Vec4_800443E0 v2;
        Vec4_800443E0 white;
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
void Gfx_SetAmbientColor(void *arg0, f32 *arg1) {
    s32 Math_AreVec4Equal(void *);
    u32 Color_GetBytes(void *);
    void GXSetChanAmbColor(s32, Unk800459DCColor);
    Unk800459DCColor color;
    u32 packed;
    if (M2C_FIELD(arg0, u8 *, 0x2180) == 0 || Math_AreVec4Equal((u8 *)arg0 + 0x2070) == 0) {
        M2C_FIELD(arg0, f32 *, 0x2070) = arg1[0];
        M2C_FIELD(arg0, f32 *, 0x2074) = arg1[1];
        M2C_FIELD(arg0, f32 *, 0x2078) = arg1[2];
        M2C_FIELD(arg0, f32 *, 0x207C) = arg1[3];
        packed = Color_GetBytes((u8 *)arg0 + 0x2070);
        color.r = packed >> 24;
        color.g = packed >> 16;
        color.b = packed >> 8;
        color.a = packed;
        GXSetChanAmbColor(4, color);
    }
}
#pragma pop
#pragma schedule twice
#pragma scheduling reset

s32 Gfx_GetAmbientColor(s32 arg0) {
    return arg0 + 0x2070;
}
#pragma push
#pragma ppc_iro_level 1
/* Moves one of the two diffuse lights and changes its colour. */
void Gfx_SetLight(void *arg0, s32 i, f32 *dir, f32 *color) {
    GfxSetLight_800443E0((Renderer_800443E0 *)arg0, i, (Vec4_800443E0 *)dir, (Vec4_800443E0 *)color);
}
#pragma pop
#pragma push
#pragma ppc_iro_level 1
/* Changes the colour of one of the two diffuse lights. */
void Gfx_SetLightColor(void *arg0, u32 i, f32 *arg2) {
    s32 Math_AreVec4Equal();
    void GXInitLightColor(void *, GXColor_800443E0 *);
    void GXInitLightPos(void *, f32, f32, f32);
    void GXLoadLightObjImm(void *, s32);
    LightIds_800443E0 ids = { { 1, 2 } }; /* GX_LIGHT0, GX_LIGHT1 */
    if (((Renderer_800443E0 *)arg0)->cacheValid == 0 || Math_AreVec4Equal(&((Renderer_800443E0 *)arg0)->lightColor[i], arg2) == 0) {
        GXColor_800443E0 c;
        s32 light[16];
        u8 *slot = (u8 *)arg0 + i * sizeof(Vec4_800443E0);
        ((Renderer_800443E0 *)slot)->lightColor[0].x = arg2[0];
        ((Renderer_800443E0 *)slot)->lightColor[0].y = arg2[1];
        ((Renderer_800443E0 *)slot)->lightColor[0].z = arg2[2];
        ((Renderer_800443E0 *)slot)->lightColor[0].w = arg2[3];
        GfxPackColor_800443E0(&c, arg2);
        GXInitLightColor(light, &c);
        GXInitLightPos(light, ((Renderer_800443E0 *)slot)->lightDir[0].x, ((Renderer_800443E0 *)slot)->lightDir[0].y, ((Renderer_800443E0 *)slot)->lightDir[0].z);
        GXLoadLightObjImm(light, ids.id[i]);
    }
}
#pragma pop

u8 *Gfx_GetLightDir(u8 *arg0, s32 arg1) {
    return arg0 + arg1 * 0x10 + 0x20A0;
}

u8 *Gfx_GetLightColor(u8 *arg0, u32 arg1) {
    return arg0 + arg1 * 0x10 + 0x20C0;
}

void fn_80045CE4(f32 *__restrict arg0, f32 *__restrict arg1) {
    arg0[0x2090 / 4] = arg1[0];
    arg0[0x2094 / 4] = arg1[1];
    arg0[0x2098 / 4] = arg1[2];
    arg0[0x209C / 4] = arg1[3];
}

s32 fn_80045D08(s32 arg0) {
    return arg0 + 0x2090;
}

void GXSetViewport(f32, f32, f32, f32, f32, f32);
void GXSetViewportJitter(s32, f32, f32, f32, f32, f32, f32);
s32 VIGetNextField(void);
M2C_UNK Gfx_CopyDisplay(void *);

static inline void GfxSetViewportRaw(GfxState *p, f32 x, f32 y, f32 w, f32 h, f32 nearZ, f32 farZ) {
    p->viewportRaw[0] = x;
    p->viewportRaw[1] = y;
    p->viewportRaw[2] = w;
    p->viewportRaw[3] = h;
    p->viewportRaw[4] = nearZ;
    p->viewportRaw[5] = farZ;
    GXSetViewport(x, y, w, h, nearZ, farZ);
}

void Gfx_SetViewportOffset(void *arg0, f32 farg0, f32 farg1) {
    M2C_FIELD(arg0, f32 *, 0x1F3C) = farg0;
    M2C_FIELD(arg0, f32 *, 0x1F40) = farg1;
}

void Gfx_SetViewport(GfxState *p, GfxViewport *__restrict vp) {
    p->viewport.x = vp->x;
    p->viewport.y = vp->y;
    p->viewport.w = vp->w;
    p->viewport.h = vp->h;
    p->viewport.nearZ = vp->nearZ;
    p->viewport.farZ = vp->farZ;
    if (M2C_FIELD(p, s32 *, 0x1E40) == 0) {
        GXSetViewportJitter(VIGetNextField() ^ 1, vp->x + M2C_FIELD(p, f32 *, 0x1F3C), vp->y + M2C_FIELD(p, f32 *, 0x1F40), vp->w, vp->h, vp->nearZ, vp->farZ);
    } else {
        GfxSetViewportRaw(p, vp->x + M2C_FIELD(p, f32 *, 0x1F3C), vp->y + M2C_FIELD(p, f32 *, 0x1F40), vp->w, vp->h, vp->nearZ, vp->farZ);
    }
}

s32 Gfx_GetViewport(s32 arg0) {
    return arg0 + 0x1F44;
}

GfxMtx34 Mtx_Concat3(GfxCamera *, GfxCamera *);
void GXLoadPosMtxImm(GfxMtx34 *, s32);
void GXLoadNrmMtxImm3x3(f32 (*)[3], s32);

static inline void GfxUpdateView(GfxState *__restrict p) {
    f32 nrm[3][3];
    p->view = Mtx_Concat3(&p->camA, &p->camB);
    nrm[0][0] = p->view.m[0][0];
    nrm[0][1] = p->view.m[0][1];
    nrm[0][2] = p->view.m[0][2];
    nrm[1][0] = p->view.m[1][0];
    nrm[1][1] = p->view.m[1][1];
    nrm[1][2] = p->view.m[1][2];
    nrm[2][0] = p->view.m[2][0];
    nrm[2][1] = p->view.m[2][1];
    nrm[2][2] = p->view.m[2][2];
    GXLoadPosMtxImm(&p->view, 0);
    GXLoadNrmMtxImm3x3(nrm, 0);
}

void fn_80045DF8(GfxState *__restrict arg0, GfxCamera *__restrict cam) {
    arg0->camA = *cam;
    GfxUpdateView(arg0);
}

void Gfx_SetProjection(GfxState *__restrict arg0, GfxMtx44 *__restrict mtx) {
    arg0->proj = *mtx;
    if (1.0f == arg0->proj.m[3][3]) {
        GXSetProjection(&arg0->proj, 1);
    } else {
        GXSetProjection(&arg0->proj, 0);
    }
}

void fn_80046030(GfxState *__restrict arg0, GfxCamera *__restrict cam) {
    arg0->camB = *cam;
    GfxUpdateView(arg0);
    GXSetCurrentMtx(0);
}

/* Puts the view matrix in every matrix slot from 1 to n - 1. */
static inline void GfxFillSlots_80046198(GfxState *p, s32 n) {
    s32 i;
    s32 slot;
    GfxMtx34 *view = &p->view;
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
    void *FrameHeap_Alloc(u32);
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
        nrm = FrameHeap_Alloc(nrmSize);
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
        pos = FrameHeap_Alloc((n + 1) * sizeof(GfxMtx34));
        nrmSize = (n + 1) * sizeof(f32[3][3]);
        nrm = FrameHeap_Alloc(nrmSize);
        if (pos == NULL || nrm == NULL) {
            Gfx_SetMatrixArray(p, NULL, n + 1);
            return;
        }
        pos[0] = p->view;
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

s32 Gfx_GetBoneMatrices(void *arg0, void **arg1, void **arg2) {
    if ((s32)M2C_FIELD(arg0, u8 *, 0x2030) != 0) {
        *arg2 = M2C_FIELD(arg0, void **, 0x2038);
        *arg1 = M2C_FIELD(arg0, void **, 0x2034);
        return 1;
    }
    *arg2 = 0;
    *arg1 = 0;
    return 0;
}

#pragma push
#pragma use_lmw_stmw on
#pragma push
#pragma opt_propagation off
#pragma push
#pragma use_lmw_stmw on
void Gfx_LoadMatrixList(void *arg0, u8 *arg1) {
    void GXLoadPosMtxIndx(u16, s32);
    void GXLoadNrmMtxIndx3x3(u16, s32);
    s32 offset;
    s32 count;
    s8 n;
    u16 value;
    s32 i;
    u8 *ptr;

    if ((s32)M2C_FIELD(arg0, u8 *, 0x2030) != 0 &&
        M2C_FIELD(arg0, u8 **, 0x202C) != arg1) {
        M2C_FIELD(arg0, u8 **, 0x202C) = arg1;
        ptr = arg1 + 1;
        i = 0;
        offset = 0;
        n = *(s8 *)arg1;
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
typedef struct Rect_800466D8 { s32 x0, y0, x1, y1; } Rect_800466D8;
static inline s32 W_466D8(const Rect_800466D8 *r) { return r->x1 - r->x0 >= 0 ? r->x1 - r->x0 : -(r->x1 - r->x0); }
static inline s32 H_466D8(const Rect_800466D8 *r) { return r->y0 - r->y1 >= 0 ? r->y0 - r->y1 : -(r->y0 - r->y1); }
static inline void ScissorRaw_800466D8(GfxState *p, s32 x, s32 y, s32 w, s32 h) {
    void GXSetScissor(s32, s32, s32, s32);
    M2C_FIELD(p, s32 *, 0x20F8) = x;
    M2C_FIELD(p, s32 *, 0x20FC) = y;
    M2C_FIELD(p, s32 *, 0x2100) = w;
    M2C_FIELD(p, s32 *, 0x2104) = h;
    GXSetScissor(x, y, w, h);
}
#define MAX_466D8(a, b) ((a) > (b) ? (a) : (b))
#define MIN_466D8(a, b) ((a) > (b) ? (b) : (a))
#define ABS_466D8(a) ((a) >= 0 ? (a) : -(a))
void Gfx_SetScissor(GfxState *p, const Rect_800466D8 *rect) {
    s32 *s = (s32 *)((u8 *)p + 0x20E8);
    u32 w;
    u32 h;
    *(Rect_800466D8 *)s = *rect;
    w = p->width;
    h = p->height;
    s[0] = MIN_466D8((u32)MAX_466D8(s[0], 0), w);
    s[1] = MIN_466D8((u32)MAX_466D8(s[1], 0), h);
    s[2] = MIN_466D8((u32)MAX_466D8(s[2], 0), w);
    s[3] = MIN_466D8((u32)MAX_466D8(s[3], 0), h);
    ScissorRaw_800466D8(p, s[0], s[1], W_466D8((Rect_800466D8 *)s), H_466D8((Rect_800466D8 *)s));
}

s32 Gfx_GetScissor(s32 arg0) {
    return arg0 + 0x20E8;
}

void Gfx_CheckFrameLate(void *arg0) {
    if ((u32) M2C_FIELD(arg0, u32 *, 0x1E94) != VIGetRetraceCount()) {
        M2C_FIELD(arg0, s8 *, 0x1E28) = 1;
    }
}

void Gfx_ClearFrameLate(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0x1E28) = 0;
}

void fn_80046854(void) {

}

u8 Gfx_IsFrameLate(void *arg0) {
    if ((s32) M2C_FIELD(arg0, s32 *, 0x1E24) == 2) {
        return M2C_FIELD(arg0, u8 *, 0x1E28);
    }
    return 0U;
}

#pragma use_lmw_stmw on
void Gfx_PickRenderMode(void *arg0) {
    GXRenderModeObj rmode;
    GXRenderModeObj *p = &rmode;
    GXRenderModeObj *dst = (GXRenderModeObj *)((u8 *)arg0 + 0x1E2C);

    switch (VIGetTvFormat()) {
    case 0:
        {
            s32 h = *(s32 *)((u8 *)arg0 + 0x1ED0);
            CopyRenderModeObj(p, &lbl_80229AD0);
            p->viWidth = 640;
            p->viXOrigin = (720 - p->viWidth) / 2;
            p->viHeight = h;
            p->fbWidth = *(s32 *)((u8 *)arg0 + 0x1ECC);
            p->efbHeight = h;
            p->xfbHeight = h;
            p->viYOrigin = (480 - p->viHeight) / 2;
        }
        break;
    case 1:
        CopyRenderModeObj(p, &lbl_80229B84);
        break;
    case 2:
        CopyRenderModeObj(p, &lbl_80229B48);
        break;
    default:
        OSPanic(lbl_80155DF0, 0x7B0, lbl_80155E00);
        break;
    }

    CopyRenderModeObj(dst, p);
}
typedef struct Color_80047014 { u8 r, g, b, a; } Color_80047014;
typedef struct Rect_80047014 { s32 x, y, w, h; } Rect_80047014;
void Gfx_InitDisplayCopy(void *arg0) {
    void GXSetViewport(f32, f32, f32, f32, f32, f32);
    void GXSetScissor(s32, s32, s32, s32);
    void GXSetDispCopySrc(u16, u16, u16, u16);
    void GXSetDispCopyDst(u16, u16);
    void GXGetYScaleFactor(u16, u16);
    void GXSetDispCopyYScale(void);
    void GXSetCopyClamp(s32);
    void GXSetCopyFilter(u8, void *, u8, void *);
    void GXSetPixelFmt(s32, s32);
    void GXSetCopyClear(Color_80047014, u32);
    void GXSetDispCopyFrame2Field(s32);
    void GXSetDispCopyGamma(s32);
    void GXCopyDisp(void *, u8);
    GfxState *p = arg0;
    GXRenderModeObj *mode = (GXRenderModeObj *)((u8 *)arg0 + 0x1E2C);
    Color_80047014 color;
    Rect_80047014 *rect;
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
        rect = (Rect_80047014 *)((u8 *)arg0 + 0x20F8);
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
    M2C_FIELD(arg0, u8 *, 0x1E68) = 1;
    memcpy(mode->vfilter, mode->vfilter, 7);
    GXSetCopyClamp(3);
    GXSetCopyFilter(0, mode->sample_pattern, 1, mode->vfilter);
    GXSetPixelFmt(M2C_FIELD(arg0, s32 *, 0x1ED4), 0);
    color.r = 0;
    color.g = 0;
    color.b = 0;
    color.a = 0;
    GXSetCopyClear(color, 0xFFFFFF);
    GXSetDispCopyFrame2Field(0);
    GXSetDispCopyGamma(0);
    GXSetDispCopyDst(0, 0);
    GXCopyDisp(M2C_FIELD(arg0, void **, 0x1E7C), 1);
    GXSetDispCopyDst(mode->fbWidth, mode->xfbHeight);
    GXCopyDisp(M2C_FIELD(arg0, void **, 0x1E7C), 1);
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
    GXRenderModeObj *mode = (GXRenderModeObj *)((u8 *)p + 0x1E2C);
    Gfx_CopyDisplay(p);
    if (mode->field_rendering != 0) {
        GXSetViewportJitter(VIGetNextField(), 0.0f, 0.0f, mode->fbWidth, mode->xfbHeight, 0.0f, 1.0f);
    } else {
        GfxSetViewportRaw_800471E0(p, 0.0f, 0.0f, mode->fbWidth, mode->xfbHeight, 0.0f, 1.0f);
    }
}

#pragma use_lmw_stmw reset
void fn_800472B4(void *arg0) {
    M2C_UNK Gfx_RedrawScreenCopy();
    M2C_UNK Thread_Yield();
    M2C_UNK GXFlush();
    M2C_UNK GXSetDrawSync(u16);
    M2C_UNK VIWaitForRetrace();
    u16 GXReadDrawSync();
    Gfx_RedrawScreenCopy();
    while (GXReadDrawSync() == 0xB00B) {
        Thread_Yield();
    }
    GXSetDrawSync(0xBEEF);
    GXFlush();
    if (M2C_FIELD(arg0, u32 *, 0x1E94) == VIGetRetraceCount()) {
        VIWaitForRetrace();
    }
    M2C_FIELD(arg0, u32 *, 0x1E94) = VIGetRetraceCount();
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
M2C_UNK Gfx_CopyDisplay(void *arg0) {
    M2C_UNK GXFlush();
    M2C_UNK GXSetDrawSync(u16);
    GfxState *p = arg0;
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
    M2C_FIELD(p, u8 *, 0x1E78) |= 0x40;
    OSEnableInterrupts();
    M2C_FIELD(p, s32 *, 0x1E90) = M2C_FIELD(p, s32 *, 0x1E8C);
    GXFlush();
    GXGetCPUFifo(&fifo);
    GXGetFifoPtrs(&fifo, &readPtr, &writePtr);
    GXEnableBreakPt(writePtr);
    M2C_FIELD(p, void **, 0x1EC0) = M2C_FIELD(p, void **, 0x1EBC);
    M2C_FIELD(p, void **, 0x1EBC) = writePtr;
    zEnable = p->zEnable;
    zFunc = p->zFunc;
    zUpdate = p->zUpdate;
    SetColorUpdate_80047328(p, 1);
    SetAlphaUpdate_80047328(p, 1);
    SetZMode_80047328(p, 1, 7, 1);
    GXCopyDisp(((void **)((u8 *)p + 0x1E7C))[M2C_FIELD(p, s32 *, 0x1E90)], 1);
    SetZMode_80047328(p, zEnable, zFunc, zUpdate);
    GXSetDrawSync(0x7079);
    GXSetDrawSync(0xB00B);
    GXFlush();
}

int Gfx_InitFifo(u8 *arg0) {
    extern u8 gMem1Heap[];
    s32 Memory_New(M2C_UNK);
    int Heap_Alloc();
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
    fifo = Memory_New(0x80);
    if (fifo == 0) {
        return 0;
    }
    memset((void *)fifo, 0, 0x80);
    buf = Heap_Alloc(gMem1Heap, 0xD0000, 0x20);
    if (buf == 0) {
        return 0;
    }
    memset((void *)buf, 0, 0xD0000);
    DCFlushRange((void *)buf, 0xD0000);
    GXInitFifoBase(fifo, buf, 0xD0000);
    *(s32 *)(arg0 + 0x1EB4) = buf;
    *(s32 *)(arg0 + 0x1EB8) = 0xD0000;
    GXSetCPUFifo(fifo);
    GXSetGPFifo(fifo);
    GXSetBreakPtCallback(Gfx_OnBreakPoint);
    GXSetDrawSync(0xBEEF);
    return 1;
}

typedef struct Unk800475D8Flags {
    u8 bit7 : 1;
    u8 bit6 : 1;
    u8 rest : 6;
} Unk800475D8Flags;

void Gfx_OnDrawSync(s32 arg0) {
    extern void *gGfx;
    u8 *p;
    switch (arg0) {
    case 0xBEEF:
        ((Unk800475D8Flags *)((u8 *)gGfx + 0x1E78))->bit6 = 0;
        break;
    case 0x7079:
        p = (u8 *)gGfx + M2C_FIELD(gGfx, s32 *, 0x1E90);
        ((Unk800475D8Flags *)(p + 0x1E79))->bit7 = 1;
        break;
    }
}

void Gfx_OnPostRetrace(s32 arg0) {
    extern void *gGfx;
    M2C_FIELD(gGfx, s32 *, 0x1E98) = arg0;
}
typedef struct Bits_8004762C { u8 b7 : 1; u8 b6 : 1; u8 rest : 6; } Bits_8004762C;
typedef struct Video_8004762C {
    u8 pad0[0x1E78];
    Bits_8004762C flags;
    Bits_8004762C frameFlags[3];
    void *xfb[2];
    u8 pad1E84[4];
    volatile s32 draw;
    volatile s32 show;
} Video_8004762C;
void Gfx_OnPreRetrace(void) {
    extern void *gGfx;
    M2C_UNK VIFlush(void);
    void VISetNextFrameBuffer(void *);
    void VISetBlack(s32);
#define G ((Video_8004762C *)gGfx)
    if (!(G->flags.b6)) {
        G->frameFlags[G->draw].b7 = 0;
        G->draw = G->draw;
        G->show = G->draw;
    } else if (G->frameFlags[G->show].b7) {
        G->frameFlags[G->draw].b7 = 0;
        G->draw = G->show;
        G->show = G->draw;
    }
    VISetNextFrameBuffer(G->xfb[G->draw]);
    if (G->flags.b7) {
        VISetBlack(0);
        G->flags.b7 = 0;
    }
    VIFlush();
#undef G
}

/* Waits until the GPU has finished the frame (draw sync token 0xB00B gone). */
void Gfx_WaitDrawDone(s32 arg0) {
 M2C_UNK Thread_Yield();
 u16 GXReadDrawSync();
 while (GXReadDrawSync() == 0xB00B) Thread_Yield();
}

void Gfx_WaitRetrace(void *arg0) {
    M2C_UNK VIWaitForRetrace();
    u32 VIGetRetraceCount();
    if ((u32) M2C_FIELD(arg0, u32 *, 0x1E94) == VIGetRetraceCount()) {
        VIWaitForRetrace();
    }
}

s32 Gfx_UpdateRetraceCount(void *arg0) {
    u32 VIGetRetraceCount(void);
    s32 value = VIGetRetraceCount();
    M2C_FIELD(arg0, s32 *, 0x1E94) = value;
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

void fn_800477A8(void) {
    void *temp_r31;
    u16 GXReadDrawSync();
    u32 VIGetRetraceCount();
    M2C_UNK VIWaitForRetrace();

    if (GXReadDrawSync() != 0xBEEF) {
        temp_r31 = (void *)Engine_GetGraphics();
        if (M2C_FIELD(temp_r31, u32 *, 0x1E94) == VIGetRetraceCount()) {
            VIWaitForRetrace();
        }
    }
}

void fn_800477F8(void *arg0) {
    M2C_UNK Gfx_CopyDisplay(void *);
    M2C_UNK Gfx_RedrawScreenCopy();
    M2C_UNK Thread_Yield();
    M2C_UNK GXFlush();
    M2C_UNK GXSetDrawSync(u16);
    M2C_UNK VIWaitForRetrace();
    u16 GXReadDrawSync();
    Gfx_RedrawScreenCopy();
    while (GXReadDrawSync() == 0xB00B) {
        Thread_Yield();
    }
    GXSetDrawSync(0xBEEF);
    GXFlush();
    if (M2C_FIELD(arg0, u32 *, 0x1E94) == VIGetRetraceCount()) {
        VIWaitForRetrace();
    }
    M2C_FIELD(arg0, u32 *, 0x1E94) = VIGetRetraceCount();
    Gfx_CopyDisplay(arg0);
}

extern GfxCamera gMtxIdentity;
void Gfx_SetMatrixArray(GfxState *, GfxMtx34 *, s32);
void GXSetArray(s32, s32, s32);
void GXBegin(s32, s32, s32);
void GXCallDisplayList(s32, s32);

static inline void GfxUpdateViewNR(GfxState *p) {
    GfxMtx34 mtx;
    f32 nrm[3][3];
    mtx = Mtx_Concat3(&p->camA, &p->camB);
    p->view = mtx;
    nrm[0][0] = p->view.m[0][0];
    nrm[0][1] = p->view.m[0][1];
    nrm[0][2] = p->view.m[0][2];
    nrm[1][0] = p->view.m[1][0];
    nrm[1][1] = p->view.m[1][1];
    nrm[1][2] = p->view.m[1][2];
    nrm[2][0] = p->view.m[2][0];
    nrm[2][1] = p->view.m[2][1];
    nrm[2][2] = p->view.m[2][2];
    GXLoadPosMtxImm(&p->view, 0);
    GXLoadNrmMtxImm3x3(nrm, 0);
}

static inline void GfxSetCamANR(GfxState *p, GfxCamera *cam) {
    p->camA = *cam;
    GfxUpdateViewNR(p);
}

static inline void GfxSetCamBNR(GfxState *p, GfxCamera *cam) {
    p->camB = *cam;
    GfxUpdateViewNR(p);
    GXSetCurrentMtx(0);
}

static inline void GfxSetProjNR(GfxState *p, GfxMtx44 *mtx) {
    p->proj = *mtx;
    if (1.0f == p->proj.m[3][3]) {
        GXSetProjection(&p->proj, 1);
    } else {
        GXSetProjection(&p->proj, 0);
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
    p->camA = gMtxIdentity;
    {
        f32 nrm[3][3];
        GfxMtx34 mtx;
        mtx = Mtx_Concat3(&p->camA, &p->camB);
        p->view = mtx;
        nrm[0][0] = p->view.m[0][0];
        nrm[0][1] = p->view.m[0][1];
        nrm[0][2] = p->view.m[0][2];
        nrm[1][0] = p->view.m[1][0];
        nrm[1][1] = p->view.m[1][1];
        nrm[1][2] = p->view.m[1][2];
        nrm[2][0] = p->view.m[2][0];
        nrm[2][1] = p->view.m[2][1];
        nrm[2][2] = p->view.m[2][2];
        GXLoadPosMtxImm(&p->view, 0);
        GXLoadNrmMtxImm3x3(nrm, 0);
    }
    p->camB = gMtxIdentity;
    {
        f32 nrm[3][3];
        GfxMtx34 mtx;
        mtx = Mtx_Concat3(&p->camA, &p->camB);
        p->view = mtx;
        nrm[0][0] = p->view.m[0][0];
        nrm[0][1] = p->view.m[0][1];
        nrm[0][2] = p->view.m[0][2];
        nrm[1][0] = p->view.m[1][0];
        nrm[1][1] = p->view.m[1][1];
        nrm[1][2] = p->view.m[1][2];
        nrm[2][0] = p->view.m[2][0];
        nrm[2][1] = p->view.m[2][1];
        nrm[2][2] = p->view.m[2][2];
        GXLoadPosMtxImm(&p->view, 0);
        GXLoadNrmMtxImm3x3(nrm, 0);
    }
    GXSetCurrentMtx(0);
    GfxSetViewportRaw(p, 0.0f, 0.0f, w, h, 0.0f, 1.0f);
}

#pragma push
#pragma ppc_iro_level 1
static inline s32 GfxGetFmt_80047874(const GfxState *__restrict p) {
    s32 fmt;
    GXGetCullMode(&fmt);
    return p->cullMode;
}
static inline void GfxSetCopyClear_80047874(GfxState *p, f32 *color) {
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

static inline void GfxSetZCompLoc_80047874(GfxState *p, s32 before) {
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
    p->camA = gMtxIdentity;
    {
        f32 nrm[3][3];
        GfxMtx34 mtx;
        mtx = Mtx_Concat3(&p->camA, &p->camB);
        p->view = mtx;
        nrm[0][0] = p->view.m[0][0];
        nrm[0][1] = p->view.m[0][1];
        nrm[0][2] = p->view.m[0][2];
        nrm[1][0] = p->view.m[1][0];
        nrm[1][1] = p->view.m[1][1];
        nrm[1][2] = p->view.m[1][2];
        nrm[2][0] = p->view.m[2][0];
        nrm[2][1] = p->view.m[2][1];
        nrm[2][2] = p->view.m[2][2];
        GXLoadPosMtxImm(&p->view, 0);
        GXLoadNrmMtxImm3x3(nrm, 0);
    }
    p->camB = gMtxIdentity;
    {
        f32 nrm[3][3];
        GfxMtx34 mtx;
        mtx = Mtx_Concat3(&p->camA, &p->camB);
        p->view = mtx;
        nrm[0][0] = p->view.m[0][0];
        nrm[0][1] = p->view.m[0][1];
        nrm[0][2] = p->view.m[0][2];
        nrm[1][0] = p->view.m[1][0];
        nrm[1][1] = p->view.m[1][1];
        nrm[1][2] = p->view.m[1][2];
        nrm[2][0] = p->view.m[2][0];
        nrm[2][1] = p->view.m[2][1];
        nrm[2][2] = p->view.m[2][2];
        GXLoadPosMtxImm(&p->view, 0);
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
    GfxCamera savedCamA;
    GfxCamera savedCamB;
    GfxViewport vp;
    u8 oldDither;
    u8 oldZUpdate;
    u8 oldZEnable;
    u8 oldAlphaUpdate;
    u8 oldColorUpdate;
    s32 oldZFunc;
    s32 oldZCompLoc;
    s32 oldRef1;
    s32 oldRef0;
    s32 oldClip;
    s32 oldPixFmt;
    s32 oldComp0;
    s32 oldOp;
    s32 oldComp1;
    s32 oldBlendType;
    s32 oldBlendSrc;
    s32 oldBlendDst;
    s32 oldBlendOp;
    s32 changed;

    vp = p->viewport;
    memcpy(&savedProj, &p->proj, sizeof(GfxMtx44));
    savedCamA = p->camA;
    savedCamB = p->camB;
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
        oldPixFmt = GfxGetFmt_80047874(p);
        oldDither = p->zCompLoc ? 1 : 0;
        oldRef0 = p->alphaRef0;
        oldRef1 = p->alphaRef1;
        oldComp0 = p->alphaComp0;
        oldOp = p->alphaOp;
        oldComp1 = p->alphaComp1;
        oldBlendType = p->blendType;
        oldBlendSrc = p->blendSrc;
        oldBlendDst = p->blendDst;
        oldBlendOp = p->blendOp;
        oldZCompLoc = p->lighting;
        GfxSetCullMode(p, 0);
        GfxSetAlphaCompare(p, 7, 0, 1, 7, 0);
        GfxSetBlendMode(p, 0, 1, 0, 3);
        GfxSetCopyClear_80047874(p, color);
        oldClip2 = p->clipMode;
        GfxSetClipMode(p, 1);
        GfxSetZCompLoc(p, 0);
        GfxSetZCompLoc_80047874(p, 0);
        {
            s32 stage;
            p->unk2194 = 0;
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
            GXSetArray(9, p->quadVertices, 0xC);
            GXCallDisplayList(p->quadList, p->quadSize);
        } else {
            GfxMtx44 ortho;
            f32 z;
            C_MTXOrtho(&ortho, (-1.0f), 1.0f, (-1.0f), 1.0f, 0.0f, 16777206.0f);
            GfxSetProjNR(p, &ortho);
            GfxSetCamANR(p, &gMtxIdentity);
            GfxSetCamBNR(p, &gMtxIdentity);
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
        GfxSetZCompLoc(p, oldDither);
        GfxSetCullMode(p, oldPixFmt);
        GfxSetAlphaCompare(p, oldComp0, oldRef0, oldOp, oldComp1, oldRef1);
        GfxSetBlendMode(p, oldBlendType, oldBlendSrc, oldBlendDst, oldBlendOp);
        GfxSetClipMode(p, oldClip2);
        GfxSetZCompLoc_80047874(p, oldZCompLoc);
    }
    GfxSetZMode(p, oldZEnable, oldZFunc, oldZUpdate);
    Gfx_SetViewport(p, &vp);
    GfxSetProjNR(p, &savedProj);
    GfxSetCamANR(p, &savedCamA);
    GfxSetCamBNR(p, &savedCamB);
    GfxSetColorUpdate(p, oldColorUpdate);
    GfxSetAlphaUpdate(p, oldAlphaUpdate);
    GfxSetClipMode(p, oldClip);
}
#pragma pop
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

typedef struct GfxRect { s32 x0, y0, x1, y1; } GfxRect;

/* 2D camera for a picture of Layout_GetWidth x Layout_GetHeight units, centred vertically on the screen. */
void Gfx_SetVirtualScreenCamera(GfxState *p) {
    f32 w = (f32)Layout_GetWidth();
    f32 h = (f32)Layout_GetHeight();
    f32 vw = 512.0f;
    f32 y = 0.5f * ((f32)p->height - h);
    GfxMtx44 m;

    C_MTXOrtho(&m, 0.0f, h, 0.0f, w, 0.0f, 16777206.0f);
    GfxSetProjNR(p, &m);
    GfxSetCamANR(p, &gMtxIdentity);
    GfxSetCamBNR(p, &gMtxIdentity);
    GfxSetViewportRaw(p, 0.0f, y, vw, h, 0.0f, 1.0f);
}
/* 2D camera that covers the whole screen, one unit per pixel. */
void Gfx_SetScreenCamera(GfxState *p) {
    GfxMtx44 m;
    f32 w = (f32)p->width;
    f32 h = (f32)p->height;

    C_MTXOrtho(&m, 0.0f, h, 0.0f, w, 0.0f, 16777206.0f);
    GfxSetProjNR(p, &m);
    GfxSetCamANR(p, &gMtxIdentity);
    GfxSetCamBNR(p, &gMtxIdentity);
    GfxSetViewportRaw(p, 0.0f, 0.0f, w, h, 0.0f, 1.0f);
}

#pragma scheduling 603
#pragma scheduling 750
#pragma scheduling once
void Gfx_SetTevColor(void *arg0, f32 *arg1) {
    s32 Math_AreVec4Equal(void *);
    u32 Color_GetBytes(void *);
    void GXSetTevColor(s32, u8 *);
    u8 color[4];
    u32 packed;
    if (M2C_FIELD(arg0, u8 *, 0x2180) == 0 || Math_AreVec4Equal((u8 *)arg0 + 0x2040) == 0) {
        M2C_FIELD(arg0, f32 *, 0x2040) = arg1[0];
        M2C_FIELD(arg0, f32 *, 0x2044) = arg1[1];
        M2C_FIELD(arg0, f32 *, 0x2048) = arg1[2];
        M2C_FIELD(arg0, f32 *, 0x204C) = arg1[3];
        packed = Color_GetBytes(arg1);
        color[0] = packed >> 24;
        color[1] = packed >> 16;
        color[2] = packed >> 8;
        color[3] = packed;
        GXSetTevColor(1, color);
    }
}
#pragma scheduling reset
#pragma scheduling reset
s32 Gfx_GetTevColor(s32 arg0) {
    return arg0 + 0x2040;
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
    M2C_FIELD(p, s32 *, 0x20F8) = x;
    M2C_FIELD(p, s32 *, 0x20FC) = y;
    M2C_FIELD(p, s32 *, 0x2100) = w;
    M2C_FIELD(p, s32 *, 0x2104) = h;
    GXSetScissor(x, y, w, h);
}

static inline void GfxSetScissor_80049640(GfxState *p, s32 *rect) {
    s32 *s = (s32 *)((u8 *)p + 0x20E8);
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

static inline void GfxSetClearColor_80049640(GfxState *p, f32 *color) {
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

    M2C_FIELD(p, u8 *, 0x2058) = mode;
    p->texMaps = 0;
    p->texCoords = 0;
    GXSetNumTexGens(0);
    if (M2C_FIELD(p, u8 *, 0x2058) != 0) {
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
        p->unk2194 = 1;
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
        p->unk2194 = 2;
    }
}

static inline void GfxSetFogEnable_80049640(GfxState *p, u8 enable) {
    void GXSetFog(s32, u8 *, f32, f32, f32, f32);
    u8 colorOff[4];
    u8 colorOn[4];

    M2C_FIELD(p, u8 *, 0x20E5) = enable;
    if (M2C_FIELD(p, u8 *, 0x20E5) != 0) {
        colorOn[0] = M2C_FIELD(p, u8 *, 0x2154);
        colorOn[1] = M2C_FIELD(p, u8 *, 0x2155);
        colorOn[2] = M2C_FIELD(p, u8 *, 0x2156);
        colorOn[3] = M2C_FIELD(p, u8 *, 0x2157);
        GXSetFog(M2C_FIELD(p, s32 *, 0x2140), colorOn, M2C_FIELD(p, f32 *, 0x2144), M2C_FIELD(p, f32 *, 0x2148), M2C_FIELD(p, f32 *, 0x214C), M2C_FIELD(p, f32 *, 0x2150));
    } else {
        colorOff[0] = M2C_FIELD(p, u8 *, 0x2154);
        colorOff[1] = M2C_FIELD(p, u8 *, 0x2155);
        colorOff[2] = M2C_FIELD(p, u8 *, 0x2156);
        colorOff[3] = M2C_FIELD(p, u8 *, 0x2157);
        GXSetFog(0, colorOff, M2C_FIELD(p, f32 *, 0x2144), M2C_FIELD(p, f32 *, 0x2148), M2C_FIELD(p, f32 *, 0x214C), M2C_FIELD(p, f32 *, 0x2150));
    }
}

static inline void GfxSetPixelFmt_80049640(GfxState *p, s32 fmt) {
    if (p->cacheValid == 0 || p->cullMode != fmt) {
        p->cullMode = fmt;
        GXSetCullMode(fmt);
    }
}

static inline void GfxSetDither_80049640(GfxState *p, u8 enable) {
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
    GfxSetClearColor_80049640(p, (f32 *)&color);
    GfxSetTevMode_80049640(p, 0);
    M2C_FIELD(p, u8 *, 0x205B) = 0;
    M2C_FIELD(p, s32 *, 0x205C) = 1;
    M2C_FIELD(p, s32 *, 0x2060) = 1;
    GfxSetBlendMode_80049640(p, 0, 4, 5, 0);
    GfxSetFogEnable_80049640(p, 0);
    GfxSetAlphaCompare_80049640(p, 7, 0, 1, 7, 0);
    GfxSetColorUpdate_80049640(p, 1);
    GfxSetAlphaUpdate_80049640(p, 1);
    GfxSetZMode_80049640(p, 1, 3, 1);
    GfxSetPixelFmt_80049640(p, 0);
    GfxSetDither_80049640(p, 0);
    GXSetDither(0);
    GXSetDstAlpha(0, 0);
    GfxSetClipMode_80049640(p, 0);
    M2C_FIELD(p, s32 *, 0x2174) = 0;
    M2C_FIELD(p, s32 *, 0x2178) = 0x11;
    M2C_FIELD(p, s32 *, 0x217C) = 0;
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
void Gfx_SetLinearFilter(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s8 *, 0x205B) = arg1;
}

s32 Gfx_GetLinearFilter(void *arg0) {
    return M2C_FIELD(arg0, u8 *, 0x205B);
}

void Gfx_SetTextureWrap(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x205C) = arg1;
    M2C_FIELD(arg0, s32 *, 0x2060) = arg2;
}

s32 Gfx_GetTextureWrapS(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x205C);
}

s32 Gfx_GetTextureWrapT(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x2060);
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

static inline void GfxSetVtxColor(GfxState *p, f32 *color) {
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

static inline void GfxSetVtxColor_8004A0B0(GfxState *p, f32 *color) {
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
    GfxSetVtxColor_8004A0B0(p, color);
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
    GfxSetVtxColor_8004A0B0(p, &saved.x);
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
    GfxSetVtxColor(p, color);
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
    GfxSetVtxColor(p, saved);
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

static inline void GfxSetVtxColor_8004ABA4(GfxState *p, f32 *color) {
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
void Gfx_DrawTexelRect(void *self, f32 *__restrict rect, f32 *__restrict uv, f32 *color, s32 snap, f32 z) {
    GfxState *p = self;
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
    GfxSetVtxColor_8004ABA4(p, color);
    tex = TexSet_GetCurrent((u8 *)p + 4);
    w = (f32)((u32 (*)(void *, s32))TexSet_GetWidth)((u8 *)p + 4, tex);
    h = (f32)((u32 (*)(void *, s32))TexSet_GetHeight)((u8 *)p + 4, tex);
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
    GfxSetVtxColor_8004ABA4(p, &saved.x);
}
#pragma pop

void GXSetCopyFilter(u8, void *, u8, void *);
void GXSetColorUpdate(u8);
void GXSetAlphaUpdate(u8);

void Gfx_SetCopyAntiAlias(void *arg0, u8 arg1) {
    M2C_FIELD(arg0, u8 *, 0x1E45) = arg1;
    GXSetCopyFilter(arg1, (u8 *)arg0 + 0x1E46, M2C_FIELD(arg0, u8 *, 0x1E68), (u8 *)arg0 + 0x1E5E);
}

void Gfx_SetCopyVertFilter(void *arg0, u8 arg1) {
    if (M2C_FIELD(arg0, u8 *, 0x2180) == 0 || M2C_FIELD(arg0, u8 *, 0x1E68) != arg1) {
        M2C_FIELD(arg0, u8 *, 0x1E68) = arg1;
        GXSetCopyFilter(M2C_FIELD(arg0, u8 *, 0x1E45), (u8 *)arg0 + 0x1E46, arg1, (u8 *)arg0 + 0x1E5E);
    }
}

u8 Gfx_GetCopyAntiAlias(void *arg0) {
    return M2C_FIELD(arg0, u8 *, 0x1E45);
}

u8 Gfx_GetCopyVertFilter(void *arg0) {
    return M2C_FIELD(arg0, u8 *, 0x1E68);
}

void Gfx_SetColorUpdate(void *arg0, u8 arg1) {
    if (M2C_FIELD(arg0, u8 *, 0x2180) == 0 || M2C_FIELD(arg0, u8 *, 0x2108) != arg1) {
        M2C_FIELD(arg0, u8 *, 0x2108) = arg1;
        GXSetColorUpdate(arg1);
    }
}

u8 Gfx_GetColorUpdate(void *arg0) {
    return M2C_FIELD(arg0, u8 *, 0x2108);
}

void Gfx_SetAlphaUpdate(void *arg0, u8 arg1) {
    if (M2C_FIELD(arg0, u8 *, 0x2180) == 0 || M2C_FIELD(arg0, u8 *, 0x2109) != arg1) {
        M2C_FIELD(arg0, u8 *, 0x2109) = arg1;
        GXSetAlphaUpdate(arg1);
    }
}

u8 Gfx_GetAlphaUpdate(void *arg0) {
    return M2C_FIELD(arg0, u8 *, 0x2109);
}

void GXSetZMode(u8, s32, u8);

void Gfx_SetZMode(void *arg0, u8 arg1, s32 arg2, u8 arg3) {
    if (M2C_FIELD(arg0, u8 *, 0x2180) == 0 || M2C_FIELD(arg0, u8 *, 0x2124) != arg1 ||
        M2C_FIELD(arg0, s32 *, 0x2128) != arg2 || M2C_FIELD(arg0, u8 *, 0x212C) != arg3) {
        M2C_FIELD(arg0, u8 *, 0x2124) = arg1;
        M2C_FIELD(arg0, s32 *, 0x2128) = arg2;
        M2C_FIELD(arg0, u8 *, 0x212C) = arg3;
        GXSetZMode(arg1, arg2, arg3);
    }
}

void Gfx_SetZCompare(void *arg0, u8 arg1) {
    if (M2C_FIELD(arg0, u8 *, 0x2180) == 0 || M2C_FIELD(arg0, u8 *, 0x2124) != arg1) {
        M2C_FIELD(arg0, u8 *, 0x2124) = arg1;
        GXSetZMode(arg1, M2C_FIELD(arg0, s32 *, 0x2128), M2C_FIELD(arg0, u8 *, 0x212C));
    }
}

#pragma push
#pragma ppc_iro_level 0
void Gfx_SetZUpdate(void *arg0, u8 arg1) {
    if (M2C_FIELD(arg0, u8 *, 0x2180) != 0 && M2C_FIELD(arg0, u8 *, 0x212C) == arg1) {
        return;
    }
    M2C_FIELD(arg0, u8 *, 0x212C) = arg1;
    GXSetZMode(M2C_FIELD(arg0, u8 *, 0x2124), M2C_FIELD(arg0, s32 *, 0x2128), arg1);
}
#pragma pop
u8 Gfx_GetZCompare(void *arg0) {
    return M2C_FIELD(arg0, u8 *, 0x2124);
}

s32 Gfx_GetZFunc(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x2128);
}

u8 Gfx_GetZUpdate(void *arg0) {
    return M2C_FIELD(arg0, u8 *, 0x212C);
}

void GXSetCullMode(s32);

void Gfx_SetCullMode(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, u8 *, 0x2180) == 0 || M2C_FIELD(arg0, s32 *, 0x20E0) != arg1) {
        M2C_FIELD(arg0, s32 *, 0x20E0) = arg1;
        GXSetCullMode(arg1);
    }
}

u32 Gfx_GetCullMode(void *arg0) {
    void GXGetCullMode(s32 *);
    s32 pixelFormat;
    GXGetCullMode(&pixelFormat);
    return M2C_FIELD(arg0, u32 *, 0x20E0);
}

void GXSetZCompLoc(u8);

void Gfx_SetZCompLoc(void *arg0, u8 arg1) {
    if (M2C_FIELD(arg0, u8 *, 0x2180) == 0 || M2C_FIELD(arg0, u8 *, 0x20E4) != arg1) {
        M2C_FIELD(arg0, u8 *, 0x20E4) = arg1;
        GXSetZCompLoc(arg1);
    }
}

u8 Gfx_GetZCompLoc(void *arg0) {
    return M2C_FIELD(arg0, u8 *, 0x20E4);
}

void Gfx_SetFogEnable(void *arg0, s32 arg1) {
    void GXSetFog(s32, u8 *, f32, f32, f32, f32);
    u8 colorOff[4];
    u8 colorOn[4];

    M2C_FIELD(arg0, u8 *, 0x20E5) = arg1;
    if ((u8)arg1 != 0) {
        colorOn[0] = M2C_FIELD(arg0, u8 *, 0x2154);
        colorOn[1] = M2C_FIELD(arg0, u8 *, 0x2155);
        colorOn[2] = M2C_FIELD(arg0, u8 *, 0x2156);
        colorOn[3] = M2C_FIELD(arg0, u8 *, 0x2157);
        GXSetFog(M2C_FIELD(arg0, s32 *, 0x2140), colorOn, M2C_FIELD(arg0, f32 *, 0x2144), M2C_FIELD(arg0, f32 *, 0x2148), M2C_FIELD(arg0, f32 *, 0x214C), M2C_FIELD(arg0, f32 *, 0x2150));
    } else {
        colorOff[0] = M2C_FIELD(arg0, u8 *, 0x2154);
        colorOff[1] = M2C_FIELD(arg0, u8 *, 0x2155);
        colorOff[2] = M2C_FIELD(arg0, u8 *, 0x2156);
        colorOff[3] = M2C_FIELD(arg0, u8 *, 0x2157);
        GXSetFog(0, colorOff, M2C_FIELD(arg0, f32 *, 0x2144), M2C_FIELD(arg0, f32 *, 0x2148), M2C_FIELD(arg0, f32 *, 0x214C), M2C_FIELD(arg0, f32 *, 0x2150));
    }
}

u8 Gfx_IsFogEnabled(void *arg0) {
    return M2C_FIELD(arg0, u8 *, 0x20E5);
}
#pragma push
#pragma dont_inline off
#pragma function_align 4
typedef struct { f32 x, y, z; } Vertex_8004B3E8;
typedef struct Renderer_8004B3E8 {
    u8 pad0[0x2198];
    u8 *quadList;
    Vertex_8004B3E8 *quadVertices;
    s32 quadListSize;
} Renderer_8004B3E8;
static inline void SetCorner_8004B3E8(Renderer_8004B3E8 *p, u32 n, u32 x, u32 y) {
    p->quadVertices[n].x = x;
    p->quadVertices[n].y = y;
}
/* Builds the quads that cover the whole screen (1 row of 10 strips of 64 x 480) as a display list, used to clear the picture. */
s32 Gfx_CreateClearQuads(Renderer_8004B3E8 *p) {
    void DeferredFree_Add(s32);
    int Heap_Alloc();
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

    if (p->quadList != 0) {
        DeferredFree_Add((s32)p->quadList);
        p->quadList = 0;
    }
    if (p->quadVertices != 0) {
        DeferredFree_Add((s32)p->quadVertices);
        p->quadVertices = 0;
    }
    p->quadListSize = 0;
    p->quadList = (u8 *)Heap_Alloc(gMem1Heap, size, 32);
    if (p->quadList == 0) return 0;
    p->quadListSize = size;
    p->quadVertices = (Vertex_8004B3E8 *)Heap_Alloc(gMem1Heap, count * sizeof(Vertex_8004B3E8), 32);
    if (p->quadVertices == 0) return 0;
    for (i = 0; i < size; i++) {
        p->quadList[i] = 0;
    }
    p->quadList[0] = 0x80;
    p->quadList[1] = 0;
    p->quadList[2] = count;
    for (i = 0; i < count; i++) {
        p->quadList[3 + i * 2] = i >> 8;
        p->quadList[4 + i * 2] = i;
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
                p->quadVertices[n].z = depth;
                n++;
            }
        }
    }
    DCFlushRange(p->quadVertices, count * sizeof(Vertex_8004B3E8));
    DCFlushRange(p->quadList, size);
    return 1;
}
#pragma pop

void Gfx_SetBlendMode(void *self, s32 blendMode, s32 sourceFactor, s32 destinationFactor, s32 logicOperation) {
    void GXSetBlendMode(s32, s32, s32, s32);
    M2C_FIELD(self, s32 *, 0x2130) = blendMode;
    M2C_FIELD(self, s32 *, 0x2134) = sourceFactor;
    M2C_FIELD(self, s32 *, 0x2138) = destinationFactor;
    M2C_FIELD(self, s32 *, 0x213C) = logicOperation;
    GXSetBlendMode(blendMode, sourceFactor, destinationFactor, logicOperation);
}

void Gfx_SetBlendType(void *self, s32 blendMode) {
    void GXSetBlendMode(s32, s32, s32, s32);
    M2C_FIELD(self, s32 *, 0x2130) = blendMode;
    GXSetBlendMode(blendMode, M2C_FIELD(self, s32 *, 0x2134), M2C_FIELD(self, s32 *, 0x2138), M2C_FIELD(self, s32 *, 0x213C));
}

s32 Gfx_GetBlendType(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x2130);
}

s32 Gfx_GetBlendSrc(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x2134);
}

s32 Gfx_GetBlendDst(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x2138);
}

s32 Gfx_GetBlendOp(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x213C);
}

void Gfx_SetAlphaCompare(void *self, s32 compare0, s32 reference0, s32 operation, s32 compare1, s32 reference1) {
    void GXSetAlphaCompare(s32, u8, s32, s32, u8);
    M2C_FIELD(self, s32 *, 0x210C) = compare0;
    M2C_FIELD(self, s32 *, 0x2114) = operation;
    M2C_FIELD(self, u8 *, 0x2110) = reference0;
    M2C_FIELD(self, s32 *, 0x2118) = compare1;
    M2C_FIELD(self, u8 *, 0x211C) = reference1;
    GXSetAlphaCompare(compare0, (u8)reference0, operation, compare1, (u8)reference1);
}

s32 Gfx_GetAlphaComp0(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x210C);
}

u8 Gfx_GetAlphaRef0(void *arg0) {
    return M2C_FIELD(arg0, u8 *, 0x2110);
}

s32 Gfx_GetAlphaOp(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x2114);
}

s32 Gfx_GetAlphaComp1(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x2118);
}

u8 Gfx_GetAlphaRef1(void *arg0) {
    return M2C_FIELD(arg0, u8 *, 0x211C);
}

void Gfx_SetClipMode(void *self, s32 clipMode) {
    void GXSetClipMode(s32);
    M2C_FIELD(self, s32 *, 0x2170) = clipMode;
    GXSetClipMode(clipMode);
}

s32 Gfx_GetClipMode(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x2170);
}

void Gfx_SetZTexture(void *self, s32 operation, s32 format, s32 bias) {
    M2C_FIELD(self, s32 *, 0x2174) = operation;
    M2C_FIELD(self, s32 *, 0x2178) = format;
    M2C_FIELD(self, s32 *, 0x217C) = bias;
    GXSetZTexture(operation, format, bias);
}

s32 Gfx_GetZTextureOp(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x2174);
}

s32 Gfx_GetZTextureFormat(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x2178);
}

s32 Gfx_GetZTextureBias(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x217C);
}

void Gfx_AddTextureStage(void *arg0) {
    M2C_UNK GXSetTevOp(s32, M2C_UNK);
    void GXSetTevOrder(s32, s32, s32, s32);
    void GXSetNumTevStages(u8);
    s32 temp_r3;
    s32 var_r0;
    s32 var_r31;

    var_r0 = M2C_FIELD(arg0, s32 *, 0x2188) + 1;
    M2C_FIELD(arg0, s32 *, 0x2188) = var_r0;
    if (var_r0 == 0) {
        var_r0 = 1;
    }
    GXSetNumTevStages((u8) var_r0);
    temp_r3 = M2C_FIELD(arg0, s32 *, 0x2188);
    var_r31 = temp_r3 - 1;
    if (temp_r3 == 0) {
        var_r31 = 0x10;
    }
    M2C_FIELD(arg0, s32 *, 0x218C) = 1;
    M2C_FIELD(arg0, s32 *, 0x2190) = 1;
    GXSetNumTexGens(1);
    GXSetTevOrder(var_r31, 0, 0, 4);
    GXSetTevOp(var_r31, 0);
}

void Gfx_AddVertexColorStage(void *arg0) {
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

    stage = &M2C_FIELD(arg0, s32 *, 0x2188);
    var_r0 = ++*stage;
    if (var_r0 == 0) {
        var_r0 = 1;
    }
    GXSetNumTevStages((u8) var_r0);
    temp_r3 = M2C_FIELD(arg0, s32 *, 0x2188);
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

void Gfx_AddTevColorStage(void *arg0) {
    s32 temp_r3;
    s32 var_r0;
    s32 var_r31;

    var_r0 = M2C_FIELD(arg0, s32 *, 0x2188) + 1;
    M2C_FIELD(arg0, s32 *, 0x2188) = var_r0;
    if (var_r0 == 0) {
        var_r0 = 1;
    }
    GXSetNumTevStages((u8) var_r0);
    temp_r3 = M2C_FIELD(arg0, s32 *, 0x2188);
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

    M2C_FIELD(p, u8 *, 0x2058) = mode;
    M2C_FIELD(p, s32 *, 0x218C) = 0;
    M2C_FIELD(p, s32 *, 0x2190) = 0;
    GXSetNumTexGens(0);
    if ((s32) M2C_FIELD(p, u8 *, 0x2058) != 0) {
        M2C_FIELD(p, s32 *, 0x2188) = temp_r3 = 0;
        GXSetNumTevStages(1U);
        var_r0 = M2C_FIELD(p, s32 *, 0x2188) + 1;
        M2C_FIELD(p, s32 *, 0x2188) = var_r0;
        if (var_r0 == 0) {
            var_r0 = 1;
        }
        GXSetNumTevStages((u8) var_r0);
        temp_r3 = M2C_FIELD(p, s32 *, 0x2188);
        if (temp_r3 == 0) {
            var_r30 = 0x10;
        } else {
            var_r30 = temp_r3 - 1;
        }
        M2C_FIELD(p, s32 *, 0x218C) = 1;
        M2C_FIELD(p, s32 *, 0x2190) = 1;
        GXSetNumTexGens(1);
        GXSetTevOrder(var_r30, 0, 0, 4);
        GXSetTevOp(var_r30, 0);
        var_r0_2 = M2C_FIELD(p, s32 *, 0x2188) + 1;
        M2C_FIELD(p, s32 *, 0x2188) = var_r0_2;
        if (var_r0_2 == 0) {
            var_r0_2 = 1;
        }
        GXSetNumTevStages((u8) var_r0_2);
        temp_r3_2 = M2C_FIELD(p, s32 *, 0x2188);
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
        M2C_FIELD(p, s32 *, 0x2194) = 1;
        return;
    }
    M2C_FIELD(p, s32 *, 0x2188) = temp_r3_3 = 0;
    GXSetNumTevStages(1U);
    var_r0_3 = M2C_FIELD(p, s32 *, 0x2188) + 1;
    M2C_FIELD(p, s32 *, 0x2188) = var_r0_3;
    if (var_r0_3 == 0) {
        var_r0_3 = 1;
    }
    GXSetNumTevStages((u8) var_r0_3);
    temp_r3_3 = M2C_FIELD(p, s32 *, 0x2188);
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
    var_r0_4 = M2C_FIELD(p, s32 *, 0x2188) + 1;
    M2C_FIELD(p, s32 *, 0x2188) = var_r0_4;
    if (var_r0_4 == 0) {
        var_r0_4 = 1;
    }
    GXSetNumTevStages((u8) var_r0_4);
    temp_r3_4 = M2C_FIELD(p, s32 *, 0x2188);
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
    M2C_FIELD(p, s32 *, 0x2194) = 2;
}

/* Copies the 512x480 picture into a texture and draws it back over the whole screen. */
M2C_UNK Gfx_RedrawScreenCopy(GfxState *p) {
    M2C_UNK GXFlush();
    void GXSetTexCopySrc(s32, s32, s32, s32);
    void GXSetTexCopyDst(s32, s32, s32, s32);
    void GXCopyTex(s32, s32);
    void GXPixModeSync(void);
    void GXSetScissor(s32, s32, s32, s32);
    void TexSet_InvalidateAll_80053914(void *, void *);
    void TexSet_LoadImage(void *, void *, s32);
    void Gfx_DrawTexelRect(void *, f32 *, f32 *, f32 *, s32, f32);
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
    GXCopyTex(*(s32 *)((u8 *)p + 0x1E80), 1);
    GXPixModeSync();
    GfxSetScreenSpaceNR(p);
    h = p->height;
    w = p->width;
    *(s32 *)((u8 *)p + 0x20F8) = 0;
    *(s32 *)((u8 *)p + 0x20FC) = 0;
    *(s32 *)((u8 *)p + 0x2100) = w;
    *(s32 *)((u8 *)p + 0x2104) = h;
    GXSetScissor(0, 0, w, h);
    GfxInitTev(p, 1);
    *(u8 *)((u8 *)p + 0x205B) = 1;
    GfxSetAlphaCompare(p, 7, 0, 1, 7, 0);
    GfxSetAlphaUpdate(p, 1);
    Gfx_SetBlendType(p, 0);
    memset(desc, 0, 0x24);
    desc[1] = 0x200;
    desc[0] = 0x200;
    *(s32 *)&desc[2] = 6;
    *(s32 *)&desc[4] = *(s32 *)((u8 *)p + 0x1E80);
    TexSet_InvalidateAll_80053914((u8 *)p + 4, desc);
    TexSet_Reset((u8 *)p + 4);
    TexSet_LoadImage((u8 *)p + 4, desc, 0);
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

void Gfx_ApplyViewport(void *self) {
    GXSetViewport(M2C_FIELD(self, f32 *, 0x2158), M2C_FIELD(self, f32 *, 0x215C), M2C_FIELD(self, f32 *, 0x2160), M2C_FIELD(self, f32 *, 0x2164), M2C_FIELD(self, f32 *, 0x2168), M2C_FIELD(self, f32 *, 0x216C));
}
typedef struct Rect_8004C3E0 { s32 x0, y0, x1, y1; } Rect_8004C3E0;
static inline s32 W_4C3E0(const Rect_8004C3E0 *r) { return r->x1 - r->x0 >= 0 ? r->x1 - r->x0 : -(r->x1 - r->x0); }
static inline s32 H_4C3E0(const Rect_8004C3E0 *r) { return r->y0 - r->y1 >= 0 ? r->y0 - r->y1 : -(r->y0 - r->y1); }
static inline void ScissorRaw_8004C3E0(GfxState *p, s32 x, s32 y, s32 w, s32 h) {
    void GXSetScissor(s32, s32, s32, s32);
    M2C_FIELD(p, s32 *, 0x20F8) = x;
    M2C_FIELD(p, s32 *, 0x20FC) = y;
    M2C_FIELD(p, s32 *, 0x2100) = w;
    M2C_FIELD(p, s32 *, 0x2104) = h;
    GXSetScissor(x, y, w, h);
}
#define MAX_4C3E0(a, b) ((a) > (b) ? (a) : (b))
#define MIN_4C3E0(a, b) ((a) > (b) ? (b) : (a))
#define ABS_4C3E0(a) ((a) >= 0 ? (a) : -(a))
static inline void SetScissor_4C3E0(GfxState *p, const Rect_8004C3E0 *rect) {
    s32 *s = (s32 *)((u8 *)p + 0x20E8);
    u32 w;
    u32 h;
    *(Rect_8004C3E0 *)s = *rect;
    w = p->width;
    h = p->height;
    s[0] = MIN_4C3E0((u32)MAX_4C3E0(s[0], 0), w);
    s[1] = MIN_4C3E0((u32)MAX_4C3E0(s[1], 0), h);
    s[2] = MIN_4C3E0((u32)MAX_4C3E0(s[2], 0), w);
    s[3] = MIN_4C3E0((u32)MAX_4C3E0(s[3], 0), h);
    ScissorRaw_8004C3E0(p, s[0], s[1], W_4C3E0((Rect_8004C3E0 *)s), H_4C3E0((Rect_8004C3E0 *)s));
}

void Gfx_ApplyScissor(void *arg0) {
    SetScissor_4C3E0(arg0, (Rect_8004C3E0 *)((u8 *)arg0 + 0x20E8));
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

s32 Memory_New(M2C_UNK);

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
static inline void Change_80050A54(PtmfHolder *arg0, void (PtmfHolder::*callback)(s32)) {
    (arg0->*arg0->pmf1A0)(2);
    arg0->pmf1A0 = callback;
    M2C_FIELD(arg0, s32 *, 0x1AC) = 0;
    M2C_FIELD(arg0, s32 *, 0x1B0) = 0;
    (arg0->*arg0->pmf1A0)(1);
}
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
void * gGfx;
