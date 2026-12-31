/* Functions from 0x80053924 to 0x80053CA4. */
#include "common.h"
#include "unk8003E330.h"
extern s32 lbl_8031AE74;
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


extern struct { u8 unk0[32]; } gMem2Heap;

extern s32 gGraphics;
extern s32 gModelRenderTexCoordCount;
extern s32 gModelRenderVertexFlags;
extern s32 lbl_8031AFE0;
extern s8 lbl_8031AFE4;

s32 GXSetVtxDesc(s32, s32);
s32 GXClearVtxDesc(void);
s32 GXSetVtxAttrFmt(s32, s32, s32, s32, s32);

extern s32 lbl_8031AFC4;


extern void Memory_Delete(void*);


#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset


#pragma push
#pragma ppc_iro_level 1


/* Starts the renderer: video mode, frame buffer, command buffer, copy buffer, default lights and a first clear. */

#pragma pop

#pragma dont_inline on

#pragma dont_inline reset


#pragma schedule twice
#pragma scheduling reset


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


/* Loads the bone matrices of a model (or only the view when there are none) and their rotation part. */

#define MAX_466D8(a, b) ((a) > (b) ? (a) : (b))
#define MIN_466D8(a, b) ((a) > (b) ? (b) : (a))
#define ABS_466D8(a) ((a) >= 0 ? (a) : -(a))

#pragma use_lmw_stmw on


#pragma use_lmw_stmw reset


#define GFX_MAX(a, b) ((a) > (b) ? (a) : (b))
#define GFX_MIN(a, b) ((a) > (b) ? (b) : (a))
#define GFX_ABS(a) ((a) >= 0 ? (a) : -(a))


/* 2D camera for a picture of Layout_GetWidth x Layout_GetHeight units, centred vertically on the screen. */

/* 2D camera that covers the whole screen, one unit per pixel. */

#pragma scheduling 603
#pragma scheduling 750
#pragma scheduling once

#pragma scheduling reset
#pragma scheduling reset


#pragma push
#pragma fp_contract off
#define GX_FIFO_F32 (*(volatile f32 *)0xCC008000)


#pragma push
#pragma fp_contract off
#pragma ppc_iro_level 1
#define GX_FIFO_F32_8004A0B0 (*(volatile f32 *)0xCC008000)


/* Textured rectangle in one colour. rect and uv are {x0, y0, x1, y1}; snap rounds the corners to whole pixels. */

#pragma pop


/* Textured quadrilateral in one colour, as a strip of 4 free corners; uv is {u0, v0, u1, v1}. snap rounds the corners to whole pixels. */

#pragma pop
#pragma push
#pragma fp_contract off
#pragma ppc_iro_level 1
#define GX_FIFO_F32_8004ABA4 (*(volatile f32 *)0xCC008000)


/* Rectangle of the loaded texture in one colour; uv is given in texels and divided by the size of the texture. */

#pragma pop


#define MAX_4C3E0(a, b) ((a) > (b) ? (a) : (b))
#define MIN_4C3E0(a, b) ((a) > (b) ? (b) : (a))
#define ABS_4C3E0(a) ((a) >= 0 ? (a) : -(a))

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


/* Runs the HOME button menu for one frame: opens it, waits for the choice, fades the sound. */

#pragma pop


#pragma cplusplus on
#pragma opt_optimizecontrolflow off

#pragma opt_optimizecontrolflow reset
#pragma cplusplus reset

#pragma push
#pragma dont_inline on
#pragma opt_optimizecontrolflow off

/* Draws the HOME button menu, or the fading "HOME is not available" icon. */

#pragma pop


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
/* Callback-driven request setup. */

#pragma use_lmw_stmw off

#pragma use_lmw_stmw reset


#pragma cplusplus reset
/* End request setup. */
#pragma use_lmw_stmw reset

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


extern void Memory_Delete(void *);
#pragma peephole on

#pragma peephole reset


#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset


#pragma optimize_for_size on
#pragma optimize_for_size reset


#pragma optimize_for_size on


#pragma optimize_for_size reset


#pragma optimize_for_size on
#pragma optimize_for_size reset


#pragma scheduling off

#pragma scheduling reset

#pragma scheduling off
#pragma scheduling reset


#pragma dont_inline on


#pragma dont_inline reset


extern void RefObject_Release(void);
extern void fn_8000E184(void);
extern int fn_80053ABC(int arg0, void *arg1, int *arg2);
extern void* fn_80053B2C(void* arg0, s32 arg1);
extern void fn_80053B90(void *arg0, s32 arg1);
extern void PolygonList_TryCast(void);
extern void PolygonList_Destroy(void);
extern void PolygonList_Draw(void);
extern void ModelRender_BeginPass(void);
extern void ModelRender_EndPass(void);
extern void ModelRender_BeginModel(void);
extern void ModelRender_SetVertexFormat(void);
extern void ModelRender_SetSurface(void);
extern void ModelRender_SetTexture(void);
extern void ModelRender_LoadMatrixList(void);
extern void ModelRender_EndModel(void);
extern void ModelRender_DrawModel(void);


#pragma dont_inline on


#pragma dont_inline reset


#pragma push
#pragma fp_contract off
typedef struct Vec_80053924 { f32 x, y, z; } Vec_80053924;
/* Same as GXProject: a model point to screen x, y and depth. */
void Gfx_Project(f32 mtx[3][4], const f32 *pm, f32 *vp, f32 *sx, f32 *sy, f32 *sz, f32 x, f32 y, f32 z) {
    Vec_80053924 peye;
    f32 xc, yc, zc, wc;

    peye.x = mtx[0][3] + ((mtx[0][2] * z) + ((mtx[0][0] * x) + (mtx[0][1] * y)));
    peye.y = mtx[1][3] + ((mtx[1][2] * z) + ((mtx[1][0] * x) + (mtx[1][1] * y)));
    peye.z = mtx[2][3] + ((mtx[2][2] * z) + ((mtx[2][0] * x) + (mtx[2][1] * y)));
    if (pm[0] == 0.0f) {
        xc = (peye.x * pm[1]) + (peye.z * pm[2]);
        yc = (peye.y * pm[3]) + (peye.z * pm[4]);
        zc = pm[6] + (peye.z * pm[5]);
        if (peye.z == 0.0f) {
            wc = 0.0f;
        } else {
            wc = 1.0f / -peye.z;
        }
    } else {
        xc = pm[2] + (peye.x * pm[1]);
        yc = pm[4] + (peye.y * pm[3]);
        zc = pm[6] + (peye.z * pm[5]);
        wc = 1.0f;
    }
    *sx = (vp[2] / 2.0f) + (vp[0] + (wc * (xc * vp[2] / 2.0f)));
    *sy = (vp[3] / 2.0f) + (vp[1] + (wc * (-yc * vp[3] / 2.0f)));
    *sz = vp[5] + (wc * (zc * (vp[5] - vp[4])));
}
#pragma pop

void OSYieldThread(void);
M2C_UNK Thread_Yield(void) {
    OSYieldThread();
}

extern s32 lbl_8031AE70;
int ModelRender_QueryType(int, void*, int*);
int fn_80053ABC(int arg0, void *arg1, int *arg2) {
    if (arg1 == &lbl_8031AE70) {
        *arg2 = arg0;
        return 1;
    }
    return ModelRender_QueryType(arg0, arg1, arg2);
}

void *fn_80053ADC(void *arg0) {
    M2C_UNK ModelRender_Init();
    extern void *lbl_80156768[];
    extern s32 lbl_8031AE74;
    ModelRender_Init();
    *(void **)arg0 = ((s32 *)lbl_80156768);
    lbl_8031AE74 += 1;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    return arg0;
}

void* fn_80053B2C(void* arg0, s32 arg1) {
    if (arg0 != 0) {
        lbl_8031AE74--;
        ModelRender_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

void fn_80053B90(void *arg0, s32 arg1) {
    lbl_8031AFC4 = arg1;
}

void Gfx_SetVertexFormat(s32 arg0, s32 arg1) {
    s32 flags;

    flags = arg1 & 0x7FFFFFFF;
    gModelRenderVertexFlags = flags;
    GXClearVtxDesc();
    GXSetVtxDesc(9, 1);
    GXSetVtxAttrFmt(0, 9, 1, 4, 0);
    GXSetVtxDesc(0xA, 1);
    GXSetVtxAttrFmt(0, 0xA, 0, 4, 0);
    lbl_8031AFE0 = 0xA;
    lbl_8031AFE4 = 0xC;
    if (flags & 0x10) {
        GXSetVtxDesc(0xB, 1);
        GXSetVtxAttrFmt(0, 0xB, 1, 5, 0);
        Gfx_SetVertexColor((void *)gGraphics, 1);
    }
    if (flags & 0x20) {
        gModelRenderTexCoordCount = 1;
        GXSetVtxDesc(0xD, 1);
        GXSetVtxAttrFmt(0, 0xD, 1, 4, 0);
    } else {
        gModelRenderTexCoordCount = 0;
    }
}

void fn_80053C98(void) {
    extern s32 lbl_8031AE78;
    lbl_8031AE78 = -1;
}


void *lbl_80156768[16] = {
    0, 0, (void *)RefObject_Release, (void *)fn_80053ABC, (void *)fn_80053B2C, (void *)fn_8000E184, (void *)ModelRender_BeginPass,
    (void *)ModelRender_EndPass, (void *)fn_80053B90, (void *)ModelRender_DrawModel, (void *)ModelRender_BeginModel, (void *)ModelRender_SetVertexFormat,
    (void *)ModelRender_SetSurface, (void *)ModelRender_SetTexture, (void *)ModelRender_EndModel, (void *)ModelRender_LoadMatrixList
};
void *lbl_801567A8[16] = {
    0, 0, (void *)RefObject_Release, (void *)PolygonList_TryCast, (void *)PolygonList_Destroy, (void *)fn_8000E184, (void *)ModelRender_BeginPass,
    (void *)ModelRender_EndPass, (void *)PolygonList_Draw, (void *)ModelRender_DrawModel, (void *)ModelRender_BeginModel, (void *)ModelRender_SetVertexFormat,
    (void *)ModelRender_SetSurface, (void *)ModelRender_SetTexture, (void *)ModelRender_EndModel, (void *)ModelRender_LoadMatrixList
};
u32 gCameraTypeTag[2];
u32 gPolygonListTypeTag[2];
u32 gap_10_8031AE7C_sbss;
s32 lbl_8031AE78;
s32 lbl_8031AE74;
s32 lbl_8031AE70;
