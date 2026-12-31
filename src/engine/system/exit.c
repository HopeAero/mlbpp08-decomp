/* Functions from 0x80051474 to 0x80053924. */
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


extern s32 Engine_GetGraphics(void);


extern struct { u8 unk0[32]; } gMem2Heap;
extern s32 gExitMode;
extern s32 gExitState;
extern u8 gResetCallbackSet;
extern u8 lbl_8031AE59;
void Exit_OnResetButton(void);
void Exit_OnPowerButton(void);
void OSSetResetCallback(void (*)(void));
void OSSetPowerCallback_800A5A80(void (*)(void));
s32 HomeMenu_IsOpen(void);
void HBMStartBlackOut(void);
void Exit_Finish(void);


#pragma cplusplus on

#pragma cplusplus on
extern "C" { void WPADControlMotor(s32, s32); }

#pragma cplusplus reset

#pragma cplusplus reset


#pragma cplusplus on
extern "C" { void PADControlMotor(s32, s32); void WPADControlMotor(s32, s32); }

#pragma cplusplus reset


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
extern "C" {
void Exit_Request(s32);
void PADControlMotor(s32, s32);
void WPADControlMotor(s32, s32);
M2C_UNK VIWaitForRetrace();
}
#pragma push
#pragma use_lmw_stmw on
#pragma opt_propagation off
#pragma dont_inline on
#pragma cplusplus on
extern "C" { s32 Engine_GetGraphics(void); }

#pragma cplusplus reset
#pragma pop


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


void Exit_SetBlocked(s8);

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
void Exit_OnResetButton(void) {
    extern s8 gResetIgnored;
    if ((u8)gResetIgnored == 0) {
        gExitMode = 3;
        gExitState = 1;
        return;
    }
    gResetCallbackSet = 0;
}

void Exit_OnPowerButton(void) {
    gExitMode = 0;
    gExitState = 1;
}
#pragma scheduling reset
s32 Exit_InstallCallbacks(void) {
    if (gResetCallbackSet == 0) {
        OSSetResetCallback(Exit_OnResetButton);
        gResetCallbackSet = 1;
    }
    OSSetPowerCallback_800A5A80(Exit_OnPowerButton);
    return 1;
}

#pragma scheduling off
void Exit_Request(s32 arg0) {
    gExitMode = arg0;
    gExitState = 1;
}
#pragma scheduling reset
void Exit_SetBlocked(s8 arg0) {
    extern u8 gExitBlocked;
    gExitBlocked = arg0;
}

u8 Exit_IsBlocked(void) {
    extern u8 gExitBlocked;
    return gExitBlocked;
}

void Exit_SetResetIgnored(s8 arg0) {
    extern s8 gResetIgnored;
    gResetIgnored = arg0;
}

void Exit_SetLoopWaiting(void) {
    extern s8 gExitLoopWaiting;
    gExitLoopWaiting = 1;
}

void Exit_SetEnabled(s8 arg0) {
    extern u8 gExitEnabled;
    gExitEnabled = arg0;
}

s32 Exit_IsExiting(void) {
    extern s32 gExitState;
    return (gExitState - 2) == 0;
}

#pragma dont_inline on
/* Run every frame: once an exit is asked for, enabled and not blocked, starts it (HBMStartBlackOut first when HomeMenu_IsOpen() is 1). */
void Exit_Update(void) {
    extern u8 gExitEnabled;
    extern u8 gExitBlocked;
    if (gResetCallbackSet == 0) {
        OSSetResetCallback(Exit_OnResetButton);
        gResetCallbackSet = 1;
    }
    switch (gExitState) {
    case 1:
        if (gExitEnabled != 0) {
            if (lbl_8031AE59 != 0) {
                lbl_8031AE59 = 0;
            } else if (gExitBlocked == 0) {
                if (HomeMenu_IsOpen() == 1) {
                    HBMStartBlackOut();
                }
                gExitState = 2;
            }
        }
        break;
    case 2:
        Exit_Finish();
        break;
    }
}

void PADControlMotor(s32, s32);
void PADRecalibrate(u32);
void WPADControlMotor(s32, s32);
s32 DVDCancelAllAsync(s32);
void Sound_Post(s32);
void Sound_StopAll(void);
void Sound_GetStopFlags(void);
void VISetBlack(s32);
void GXAbortFrame(void);
void GXDrawDone(void);
void OSShutdownSystem(void);
void OSReturnToMenu(void);
void OSReturnToDataManager(void);
void OSRestart(u32);
/* Stops the motors and the disc, waits a little for the main loop, blacks the screen and shuts down, restarts or leaves as gExitMode says. */
void Exit_Finish(void) {
    M2C_UNK VIWaitForRetrace(void);
    M2C_UNK VIFlush(void);
    extern s8 gExitLoopWaiting;
    u32 i;

    PADControlMotor(0, 0);
    PADControlMotor(1, 0);
    PADRecalibrate(0xC0000000);
    WPADControlMotor(0, 0);
    WPADControlMotor(1, 0);
    WPADControlMotor(2, 0);
    WPADControlMotor(3, 0);
    while (DVDCancelAllAsync(0) == 0) {
        VIWaitForRetrace();
    }
    Sound_Post(0x400);
    Sound_StopAll();
    i = 0;
    do {
        if ((u8)gExitLoopWaiting != 0) {
            break;
        }
        VIWaitForRetrace();
        i++;
    } while (i < 10);
    Sound_GetStopFlags();
    fn_800477F8((void *)Engine_GetGraphics());
    fn_800477F8((void *)Engine_GetGraphics());
    VISetBlack(1);
    VIFlush();
    VIWaitForRetrace();
    GXAbortFrame();
    GXDrawDone();
    switch (gExitMode) {
        default:
            OSShutdownSystem();
            break;
        case 1:
            OSReturnToMenu();
            break;
        case 2:
            OSReturnToDataManager();
            break;
        case 3:
            OSRestart(0x30000);
            break;
    }
    for (;;) {
        VIWaitForRetrace();
    }
}

#pragma dont_inline reset


#pragma dont_inline on


#pragma dont_inline reset


s8 gResetIgnored = 1;
s32 gExitMode = 3;

u8 gResetCallbackSet;
s32 gExitState;
s8 gExitLoopWaiting;
u8 gExitBlocked;
u8 lbl_8031AE59;
u8 gExitEnabled;
