/* Functions from 0x80050D28 to 0x80051474. */
#include "common.h"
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
void Node_Init(void *);
void Node_Destroy(void *, int);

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


s32 Memory_Free(s32);
void Gfx_WaitDrawDone(s32);


s32 THPPlayer_Play(void);
s32 THPPlayer_Stop();


extern u32 OSGetTick(void);


extern s32 Engine_GetGraphics(void);


extern struct { u8 unk0[32]; } gMem2Heap;

extern s32 gGraphics;


extern void Memory_Delete(void*);


#pragma cplusplus on
#pragma push
#pragma opt_propagation off
#pragma cplusplus on
extern "C" void Node_EndDraw(void);
extern "C" void Node_ClearChanged(void);
extern "C" void Node_UpdateMatrix(void);
extern "C" void Node_Insert(void);
extern "C" void Node_QueryType(void);
extern "C" void Node_SetVisible(void);
extern "C" void Node_Update(void);
extern "C" void Node_DrawEntry(void);
extern "C" void Node_Draw(void);
extern "C" void Node_DrawChildren(void);
extern "C" s32 MovieView_Destroy(s32 arg0, int arg1);
extern "C" void MovieView_Draw(void *arg0);

#pragma cplusplus reset
#pragma pop
#pragma cplusplus reset


#pragma dont_inline on
#pragma dont_inline reset


#pragma dont_inline on
#pragma dont_inline reset


#pragma dont_inline on
#pragma push
#pragma opt_propagation off
void Gfx_SetLighting(void *arg0, s32 arg1);
#pragma pop

s32 Gfx_IsLightingOn(void *arg0);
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


#define MAX_466D8(a, b) ((a) > (b) ? (a) : (b))
#define MIN_466D8(a, b) ((a) > (b) ? (b) : (a))
#define ABS_466D8(a) ((a) >= 0 ? (a) : -(a))


#pragma use_lmw_stmw on
void Gfx_InitDisplayCopy(void *arg0);


#pragma use_lmw_stmw reset


void Gfx_WaitDrawDone(s32 arg0);


u32 Color_GetBytes(void *);


#define GFX_MAX(a, b) ((a) > (b) ? (a) : (b))
#define GFX_MIN(a, b) ((a) > (b) ? (b) : (a))
#define GFX_ABS(a) ((a) >= 0 ? (a) : -(a))


#pragma scheduling 603
#pragma scheduling 750
#pragma scheduling once
#pragma scheduling reset
#pragma scheduling reset

#pragma push
#pragma ppc_iro_level 1
#pragma fp_contract off


void Gfx_ResetState(GfxState *p);
#pragma pop


#pragma push
#pragma fp_contract off
#define GX_FIFO_F32 (*(volatile f32 *)0xCC008000)


#pragma push
#pragma fp_contract off
#pragma ppc_iro_level 1
#define GX_FIFO_F32_8004A0B0 (*(volatile f32 *)0xCC008000)


#pragma pop


#pragma pop
#pragma push
#pragma fp_contract off
#pragma ppc_iro_level 1
#define GX_FIFO_F32_8004ABA4 (*(volatile f32 *)0xCC008000)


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
#pragma push
#pragma use_lmw_stmw on
#pragma opt_propagation off
#pragma dont_inline on
#pragma cplusplus on
extern "C" { s32 Engine_GetGraphics(void); }
#pragma cplusplus reset
#pragma pop


#pragma pop


#pragma cplusplus on
#pragma opt_optimizecontrolflow off
#pragma opt_optimizecontrolflow reset
#pragma cplusplus reset


s32 Movie_IsAnyPlaying(void);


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


s32 Memory_Free(s32);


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

#pragma cplusplus reset
#pragma cplusplus on
extern "C" void (PtmfHolder::*lbl_80156014)(s32);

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


void Movie_Create(void *arg0) {
    extern void *gMovie;
    gMovie = arg0;
    M2C_FIELD(arg0, char **, 0) = "";
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
}

#pragma push
#pragma scheduling once
#pragma scheduling 750
#pragma dont_inline on
void *Movie_Destroy(void *arg0, s32 arg1) {
    void THPPlayer_Close();
    void THPPlayer_Quit();
    void Gfx_InitDisplayCopy();
    M2C_UNK GXFlush();
    M2C_UNK GXSetTevKColor(s32, u8 *);
    u32 Color_GetBytes(void *);
    f32 v2[4] __attribute__((aligned(16)));
    f32 v1[4] __attribute__((aligned(16)));
    f32 v0[4] __attribute__((aligned(16)));
    u8 col2[4];
    u8 col1[4];
    u8 col0[4];
    u32 packed;
    s32 obj;
    extern void *gMovie;
    void Memory_Delete(void *);

    if (arg0 != 0) {
        obj = M2C_FIELD(arg0, s32 *, 4);
        THPPlayer_Stop();
        THPPlayer_Close();
        if (M2C_FIELD(arg0, s32 *, 4) != 0) {
            Memory_Free(M2C_FIELD(arg0, s32 *, 4));
            M2C_FIELD(arg0, s32 *, 4) = 0;
        }
        THPPlayer_Quit();
        if (obj != 0) {
        Gfx_WaitDrawDone(gGraphics);
        Gfx_InitDisplayCopy(gGraphics);
        v0[0] = 1.0f;
        v0[1] = 1.0f;
        v0[2] = 1.0f;
        v0[3] = 1.0f;
        packed = Color_GetBytes(v0);
        col0[0] = packed >> 24;
        col0[1] = packed >> 16;
        col0[2] = packed >> 8;
        col0[3] = packed;
        GXSetTevKColor(0, col0);
        v1[0] = 1.0f;
        v1[1] = 1.0f;
        v1[2] = 1.0f;
        v1[3] = 1.0f;
        packed = Color_GetBytes(v1);
        col1[0] = packed >> 24;
        col1[1] = packed >> 16;
        col1[2] = packed >> 8;
        col1[3] = packed;
        GXSetTevKColor(1, col1);
        v2[0] = 1.0f;
        v2[1] = 1.0f;
        v2[2] = 1.0f;
        v2[3] = 1.0f;
        packed = Color_GetBytes(v2);
        col2[0] = packed >> 24;
        col2[1] = packed >> 16;
        col2[2] = packed >> 8;
        col2[3] = packed;
        GXSetTevKColor(2, col2);
        GXFlush();
        Gfx_ResetState((GfxState *)gGraphics);
        }
        gMovie = 0;
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma dont_inline reset
#pragma pop
#pragma scheduling on
#pragma scheduling reset


BOOL Movie_InitPlayer(void *arg0) {
    s32 THPPlayer_Init(s32);
    s32 AIInit(s32);
    AIInit(0);
    THPPlayer_Init(0);
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    return TRUE;
}

#pragma dont_inline on
#pragma scheduling 603
#pragma push
#pragma scheduling once
#pragma scheduling 750
#pragma dont_inline on
void Movie_Release(void *arg0) {
    void THPPlayer_Close();
    void THPPlayer_Quit();
    void Gfx_InitDisplayCopy();
    M2C_UNK GXFlush();
    M2C_UNK GXSetTevKColor(s32, u8 *);
    u32 Color_GetBytes(void *);
    f32 v0[4] __attribute__((aligned(16)));
    f32 v1[4] __attribute__((aligned(16)));
    f32 v2[4] __attribute__((aligned(16)));
    u8 col0[4];
    u8 col1[4];
    u8 col2[4];
    u32 packed;
    s32 obj = M2C_FIELD(arg0, s32 *, 4);

    THPPlayer_Stop();
    THPPlayer_Close();
    if (M2C_FIELD(arg0, s32 *, 4) != 0) {
        Memory_Free(M2C_FIELD(arg0, s32 *, 4));
        M2C_FIELD(arg0, s32 *, 4) = 0;
    }
    THPPlayer_Quit();
    if (obj != 0) {
        Gfx_WaitDrawDone(gGraphics);
        Gfx_InitDisplayCopy(gGraphics);
        v0[0] = 1.0f;
        v0[1] = 1.0f;
        v0[2] = 1.0f;
        v0[3] = 1.0f;
        packed = Color_GetBytes(v0);
        col0[0] = packed >> 24;
        col0[1] = packed >> 16;
        col0[2] = packed >> 8;
        col0[3] = packed;
        GXSetTevKColor(0, col0);
        v1[0] = 1.0f;
        v1[1] = 1.0f;
        v1[2] = 1.0f;
        v1[3] = 1.0f;
        packed = Color_GetBytes(v1);
        col1[0] = packed >> 24;
        col1[1] = packed >> 16;
        col1[2] = packed >> 8;
        col1[3] = packed;
        GXSetTevKColor(1, col1);
        v2[0] = 1.0f;
        v2[1] = 1.0f;
        v2[2] = 1.0f;
        v2[3] = 1.0f;
        packed = Color_GetBytes(v2);
        col2[0] = packed >> 24;
        col2[1] = packed >> 16;
        col2[2] = packed >> 8;
        col2[3] = packed;
        GXSetTevKColor(2, col2);
        GXFlush();
        Gfx_ResetState((GfxState *)gGraphics);
    }
}
#pragma dont_inline reset
#pragma pop
#pragma scheduling on
#pragma scheduling reset
#pragma scheduling reset
#pragma dont_inline reset
void Movie_SetPlay(void *arg0, s32 arg1) {
    if (arg1 != 0) {
        THPPlayer_Play();
    } else {
        THPPlayer_Stop();
    }
}

s32 THPPlayer_GetState();

s32 Movie_IsPlaying(void) {
    return (THPPlayer_GetState() - 2) == 0;
}

s32 Movie_IsAnyPlaying(void) {
    extern void *gMovie;
    if ((s32) gMovie != 0) {
        return (THPPlayer_GetState() - 2) == 0;
    }
    return 0;
}

void Movie_StopOnError(void) {
    M2C_UNK THPPlayer_Stop();
    if (THPPlayer_GetState() == 5) {
        THPPlayer_Stop();
    }
}

extern void *lbl_80156128[];
void Node_Init(void *);
void Node_SetDrawPass(void *, s32);
void *MovieView_Create(void *arg0) {
    Node_Init(arg0);
    M2C_FIELD(arg0, void **, 0x0) = ((u8 *)lbl_80156128);
    Node_SetDrawPass(arg0, 5);
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    return arg0;
}

extern void Node_Destroy(void *, int);
extern void Memory_Delete(void *);
#pragma peephole on
s32 MovieView_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        Node_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}
#pragma peephole reset
void MovieView_SetMovie(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x40) = arg1;
}

M2C_UNK THPPlayer_Play();
void RenderState_Use(s32);
void THPPlayer_DrawCurrentFrame(void *, s32, s32, s32, s32);
void THPPlayer_EndDraw(void);
#pragma dont_inline on
void MovieView_Draw(void *arg0) {
    s32 saved;
    s32 base;
    void *obj = M2C_FIELD(arg0, void **, 0x40);

    if (obj != NULL && THPPlayer_GetState() == 2) {
        RenderState_Use(0);
        base = Engine_GetGraphics();
        saved = Gfx_IsLightingOn((void *)gGraphics);
        THPPlayer_DrawCurrentFrame((void *)(base + 0x1E2C), M2C_FIELD(obj, s32 *, 0x24), M2C_FIELD(obj, s32 *, 0x28),
                    M2C_FIELD(obj, s32 *, 0x8), M2C_FIELD(obj, s32 *, 0xC));
        Gfx_SetLighting((void *)gGraphics, 0);
        THPPlayer_EndDraw();
        Gfx_SetLighting((void *)gGraphics, saved);
    }
}
typedef struct Movie_80051240 { s32 unk0; void *buffer; u8 pad8[0x20 - 8]; u32 count; s32 frame; u32 top; u32 state; } Movie_80051240;
/* Loads the boot movie one step per call: open, read the header, prepare, allocate the work buffer, start with a random audio track. */
s32 Movie_UpdateLoad(void *arg0, void *arg1) {
    void THPPlayer_Close();
    u32 THPPlayer_CalcNeedMemory(void);
    s32 THPPlayer_SetBuffer(u8 *);
    s32 THPPlayer_Prepare(s32, s32, u32);
    s32 THPPlayer_GetVideoInfo(void *);
    s32 THPPlayer_GetAudioInfo(void *);
    s32 THPPlayer_StartOpenFile(void);
    s32 THPPlayer_UpdateOpenFile(void *);
    s32 THPPlayer_StartCheckHeader(void);
    s32 THPPlayer_UpdateCheckHeader(void);
    s32 THPPlayer_StartReadComponents(void);
    s32 THPPlayer_UpdateReadComponents(void);
    s32 THPPlayer_EndOpen(s32);
    s32 Memory_Free(s32);
    int Heap_Alloc();
    u32 OSGetTick(void);
    Movie_80051240 *p = arg0;

    switch (p->state) {
    case 0:
        THPPlayer_Stop();
        THPPlayer_Close();
        if (p->buffer != 0) {
            Memory_Free((s32)p->buffer);
            p->buffer = 0;
        }
        p->state = 1;
        break;
    case 1:
        THPPlayer_StartOpenFile();
        p->state = 2;
        break;
    case 2:
        switch (THPPlayer_UpdateOpenFile(arg1)) {
        case 0:
            p->state = 3;
            break;
        case 1:
            return 1;
        }
        break;
    case 3:
        THPPlayer_StartCheckHeader();
        p->state = 4;
        break;
    case 4:
        switch (THPPlayer_UpdateCheckHeader()) {
        case 0:
            p->state = 5;
            break;
        case 1:
            return 1;
        }
        break;
    case 5:
        THPPlayer_StartReadComponents();
        p->state = 6;
        break;
    case 6:
        switch (THPPlayer_UpdateReadComponents()) {
        case 0:
            p->state = 7;
            break;
        case 1:
            return 1;
        }
        break;
    case 7:
        THPPlayer_EndOpen(0);
        p->state = 8;
        break;
    case 8: {
        u32 offset;
        u8 *video = (u8 *)Engine_GetGraphics();
        THPPlayer_GetVideoInfo((u8 *)p + 8);
        THPPlayer_GetAudioInfo((u8 *)p + 0x14);
        p->frame = 0;
        p->top = (u32)(*(u16 *)((u8 *)video + 0x1E32) - *(s32 *)((u8 *)p + 0xC)) >> 1;
        p->buffer = (void *)Heap_Alloc(&gMem2Heap, THPPlayer_CalcNeedMemory(), 32);
        if (p->buffer == 0) {
            return 1;
        }
        THPPlayer_SetBuffer(p->buffer);
        offset = p->count != 1 ? OSGetTick() % p->count : 0;
        if (THPPlayer_Prepare(0, 0, offset) == 0) {
            return 1;
        }
        p->state = 9;
        return 0;
    }
    case 9:
        return 0;
    default:
        return 1;
    }
    return 2;
}

void fn_8005145C(s32 *arg0) {
    *arg0 = 0;
}

s32 fn_80051468(s32 *arg0, s32 arg1) {
    *arg0 = arg1;
    return 1;
}

#pragma dont_inline on

#pragma push
#pragma dont_inline off
#pragma cplusplus on
extern "C" {

#define WIDE_8004D994(screen) (*(s32 *)((u8 *)(screen) + 0xAC))

}
#pragma cplusplus reset
#pragma pop

void *lbl_80156128[14] = {
    0, 0, (void *)MovieView_Destroy, (void *)Node_QueryType, (void *)Node_SetVisible, (void *)Node_Draw, (void *)Node_Update,
    (void *)Node_DrawEntry, (void *)Node_Insert, (void *)Node_DrawChildren, (void *)Node_UpdateMatrix, (void *)Node_ClearChanged,
    (void *)MovieView_Draw, (void *)Node_EndDraw
};
void *gMovie;
