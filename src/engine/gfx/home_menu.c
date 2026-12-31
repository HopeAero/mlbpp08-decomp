/* Functions from 0x8004C4EC to 0x80050D28. */
#include "common.h"
#include "unk8003E330.h"
extern s8 gHomeMenuBlocked;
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
/* a pointer to a method as the compiler writes it: the offset of the object, no virtual index, the function */
typedef struct MethodData {
    s32 offset;
    s32 index;
    void *function;
} MethodData;
typedef void (PtmfHolder::*StepMethod)();
typedef void (PtmfHolder::*FadeMethod)(s32);
extern "C" MethodData gHomeMenuStates[];
extern "C" MethodData gHomeMenuDrawStates[];


#pragma cplusplus reset


s32 Memory_Free(s32);


typedef struct Unk8004E52C {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Unk8004E52C;

extern s32 Heap_AllocFromTail(void *, u32, s32);
void *memcpy(void *, const void *, unsigned long);
void *memset(void *, int, unsigned long);


typedef struct Unk8004E52CObject {
    u8 unk0[0x38];
    s32 state;
    Unk8004E52C handler;
    s32 ids[4];
    Unk8004E52C entries[5];
} Unk8004E52CObject;


extern u8 lbl_8031AE10;
extern s32 gHomeMenuIconShown;
extern u32 OSGetTick(void);


u32 VIGetTvFormat(void);

extern s32 Engine_GetGraphics(void);
extern void** Engine_GetPad(void);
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
s32 HomeMenu_IsOpen(void);


s32 GXSetVtxDesc(s32, s32);
s32 GXClearVtxDesc(void);
s32 GXSetVtxAttrFmt(s32, s32, s32, s32, s32);

extern void* memset(void*, int, u32);


extern void Memory_Delete(void*);


#pragma cplusplus on
#pragma cplusplus on
extern "C" { void WPADControlMotor(s32, s32); }

#pragma cplusplus reset


#pragma cplusplus reset


#pragma cplusplus on
#pragma push
#pragma opt_propagation off
#pragma cplusplus on
extern "C" void *HomeMenu_Destroy(void *arg0, s32 arg1);

#pragma cplusplus reset
#pragma pop
#pragma cplusplus reset
#pragma cplusplus on
extern "C" { void PADControlMotor(s32, s32); void WPADControlMotor(s32, s32); }
#pragma cplusplus reset


#pragma dont_inline on
#pragma dont_inline reset


#pragma dont_inline on
#pragma dont_inline reset


M2C_UNK Gfx_DisableColorChannels(void *arg0);


void Gfx_ResetTevStages(Unk80044BCC *self);


void Gfx_ResetTexMaps(void *arg0);


void Gfx_ResetTexCoords(Unk80044BCC *state);


#pragma dont_inline on
#pragma push
#pragma opt_propagation off
void Gfx_SetLighting(void *arg0, s32 arg1);
#pragma pop

s32 Gfx_IsLightingOn(void *arg0);
#pragma dont_inline reset

void GXSetNumTexGens();
void GXSetNumTevStages(u8);
void GXSetTevOrder(s32, s32, s32, s32);
void GXSetTevColorOp(s32, s32, s32, s32, s32, s32);
void GXSetTevColorIn(s32, s32, s32, s32, s32);
void GXSetTevAlphaOp(s32, s32, s32, s32, s32, s32);
void GXSetTevAlphaIn(s32, s32, s32, s32, s32);


#pragma push
#pragma scheduling once
#pragma scheduling 750
void Gfx_SetAmbientColor(void *arg0, f32 *arg1);
#pragma pop
#pragma schedule twice
#pragma scheduling reset

s32 Gfx_GetAmbientColor(s32 arg0);


void GXSetViewport(f32, f32, f32, f32, f32, f32);


void GXLoadPosMtxImm(GfxMtx34 *, s32);


void Gfx_SetProjection(GfxState *__restrict arg0, GfxMtx44 *__restrict mtx);


#define MAX_466D8(a, b) ((a) > (b) ? (a) : (b))
#define MIN_466D8(a, b) ((a) > (b) ? (b) : (a))
#define ABS_466D8(a) ((a) >= 0 ? (a) : -(a))


#pragma use_lmw_stmw on


#pragma use_lmw_stmw reset


void GXSetCullMode(s32);
void GXSetTevColor(s32, u8 *);


void GXBegin(s32, s32, s32);


#pragma push
#pragma ppc_iro_level 1


/* Clears the colour, alpha and depth asked for by drawing a quad over the whole screen, and puts the state back. */
void Gfx_ClearBuffers(GfxState *p, s32 colorUpdate, s32 alphaUpdate, f32 *color, s32 zUpdate, f32 depth);
#pragma pop


#define GFX_MAX(a, b) ((a) > (b) ? (a) : (b))
#define GFX_MIN(a, b) ((a) > (b) ? (b) : (a))
#define GFX_ABS(a) ((a) >= 0 ? (a) : -(a))


#pragma scheduling 603
#pragma scheduling 750
#pragma scheduling once
#pragma scheduling reset
#pragma scheduling reset
s32 Gfx_GetTevColor(s32 arg0);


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


void Gfx_SetColorUpdate(void *arg0, u8 arg1);

u8 Gfx_GetColorUpdate(void *arg0);

void Gfx_SetAlphaUpdate(void *arg0, u8 arg1);

u8 Gfx_GetAlphaUpdate(void *arg0);

void GXSetZMode(u8, s32, u8);

void Gfx_SetZMode(void *arg0, u8 arg1, s32 arg2, u8 arg3);


u8 Gfx_GetZCompare(void *arg0);

s32 Gfx_GetZFunc(void *arg0);

u8 Gfx_GetZUpdate(void *arg0);

void GXSetCullMode(s32);

void Gfx_SetCullMode(void *arg0, s32 arg1);

u32 Gfx_GetCullMode(void *arg0);


void Gfx_SetZCompLoc(void *arg0, u8 arg1);

u8 Gfx_GetZCompLoc(void *arg0);


void Gfx_SetBlendMode(void *self, s32 blendMode, s32 sourceFactor, s32 destinationFactor, s32 logicOperation);


s32 Gfx_GetBlendType(void *arg0);

s32 Gfx_GetBlendSrc(void *arg0);

s32 Gfx_GetBlendDst(void *arg0);

s32 Gfx_GetBlendOp(void *arg0);

void Gfx_SetAlphaCompare(void *self, s32 compare0, s32 reference0, s32 operation, s32 compare1, s32 reference1);

s32 Gfx_GetAlphaComp0(void *arg0);

u8 Gfx_GetAlphaRef0(void *arg0);

s32 Gfx_GetAlphaOp(void *arg0);

s32 Gfx_GetAlphaComp1(void *arg0);

u8 Gfx_GetAlphaRef1(void *arg0);


void Gfx_ApplyViewport(void *self);
#define MAX_4C3E0(a, b) ((a) > (b) ? (a) : (b))
#define MIN_4C3E0(a, b) ((a) > (b) ? (b) : (a))
#define ABS_4C3E0(a) ((a) >= 0 ? (a) : -(a))

void Gfx_ApplyScissor(void *arg0);


#pragma use_lmw_stmw on
void HomeMenu_StreamSpeakers(void) {
    extern u8 lbl_802A5B70[];
    extern u32 OSDisableInterrupts(void);
    extern void OSRestoreInterrupts(u32);
    extern s32 AXRmtGetSamples(s32, void *, s32);
    extern void AXRmtAdvancePtr(s32);
    extern void WENCGetEncodeData(void *, s32, void *, s32, void *);
    extern s32 WPADCanSendStreamData(s32);
    extern s32 WPADSendStreamData(s32, void *, s32);
    u8 *var_r30;
    s32 var_r29;
    s32 var_r28;
    u32 var_r27;
    s32 temp_r0;
    s32 reset;

    var_r28 = 0;
    var_r29 = 0;
    var_r30 = lbl_802A5B70;
    do {
        if (AXRmtGetSamples(var_r29, var_r30 + 0x90, 0x28) == 0x28) {
            var_r28 = 1;
            if (var_r30[0x60] != 0) {
                var_r27 = OSDisableInterrupts();
                if (WPADCanSendStreamData(var_r29) != 0) {
                    temp_r0 = *(s32 *)(var_r30 + 0x84);
                    reset = temp_r0 == 0;
                    if (temp_r0 != 0) {
                        *(s32 *)(var_r30 + 0x84) = 0;
                    }
                    WENCGetEncodeData(var_r30 + 0x61, reset, var_r30 + 0x90, 0x28, var_r30 + 0xE0);
                    *(s32 *)(var_r30 + 0x8C) = WPADSendStreamData(var_r29, var_r30 + 0xE0, 0x14);
                }
                OSRestoreInterrupts(var_r27);
            }
        }
        var_r29 += 1;
        var_r30 += 0x3E58;
    } while (var_r29 < 4);
    if (var_r28 != 0) {
        AXRmtAdvancePtr(0x28);
    }
}
#pragma use_lmw_stmw reset
void HomeMenu_OnSpeakerOn(u32 arg0, s32 arg1) {
    s32 WPADControlSpeaker(u32, s32, s32);
    M2C_UNK VIWaitForRetrace(void);
    if (arg0 < 4U && arg1 == 0) {
        while (WPADControlSpeaker(arg0, 4, 0) == -2) {
            VIWaitForRetrace();
        }
    }
}

void HomeMenu_OnSpeakerOff(u32 arg0, s32 arg1) {
 extern u8 lbl_802A5B70[];
 if (arg0 >= 4) return;
 if (arg1 != 0) return;
 lbl_802A5B70[arg0*0x3E58+0x60]=0;
}

#pragma cplusplus on
#pragma opt_propagation off
extern "C" void HomeMenu_InitDisplayInfo(void *);
extern "C" void *lbl_80155E78[];
extern "C" volatile s32 gHomeMenuDrawState;
extern "C" s32 gHomeMenu;
extern "C" PtmfHolder *HomeMenu_Create(PtmfHolder *arg0) {
    u8 *p = (u8 *)arg0;
    s32 zero = 0;
    *(void **)p = ((u8 *)lbl_80155E78);
    *(s32 *)(p + 0x20) = zero;
    *(s32 *)(p + 0x28) = zero;
    *(s32 *)(p + 0xAC) = zero;
    *(s32 *)(p + 0xB0) = zero;
    *(s32 *)(p + 0xB8) = zero;
    *(u8 *)(p + 0xBC) = zero;
    *(s32 *)(p + 0xE4) = zero;
    *(s32 *)(p + 0xE8) = 0x3C0;
    *(s32 *)(p + 0x42EC) = 5;
    *(u8 *)(p + 0x42F0) = zero;
    *(s32 *)(p + 0x4324) = 1;
    *(s32 *)(p + 0x4328) = zero;
    *(s32 *)(p + 0x432C) = zero;
    *(s32 *)(p + 0x4334) = zero;
    gHomeMenu = (s32)arg0;
    *(s32 *)(p + 4) = zero;
    arg0->pmf8 = ((StepMethod *)gHomeMenuStates)[zero];
    gHomeMenuDrawState = gHomeMenuDrawState;
    *(void (PtmfHolder::**)())(p + 0x14) = ((StepMethod *)gHomeMenuDrawStates)[gHomeMenuDrawState];
    HomeMenu_InitDisplayInfo(arg0);
    return arg0;
}
#pragma opt_propagation reset
#pragma cplusplus reset

void *HomeMenu_Destroy(void *arg0, s32 arg1) {
    extern void *lbl_80155E78[];
    extern volatile s32 gHomeMenuDrawState;
    extern s32 gHomeMenuOpen;
    extern s32 gHomeMenu;
    void HBMDelete(void);
    void HBMDeleteSound(void);
    void Memory_Delete(void *);
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_80155E78);
        if (*(s32 *)((char *)arg0 + 4) == 3) {
            HBMDelete();
            HBMDeleteSound();
            Memory_Free(*(s32 *)((char *)arg0 + 0x4328));
            Memory_Free(*(s32 *)((char *)arg0 + 0x432C));
            *(s32 *)((char *)arg0 + 0x4328) = 0;
            *(s32 *)((char *)arg0 + 0x432C) = 0;
        }
        gHomeMenuDrawState = 0;
        lbl_8031AE10 = 0;
        gHomeMenuBlocked = 0;
        gHomeMenuOpen = 0;
        gHomeMenu = 0;
        gHomeMenuIconShown = 0;
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus on
extern "C" void HomeMenu_CheckBlockedPress(void *);
extern "C" s32 HomeMenuFiles_Get(void);
extern "C" s32 HomeMenuFiles_IsLoaded(void *);
extern "C" MethodData gHomeMenuStates[];

#pragma opt_propagation off
extern "C" void HomeMenu_UpdateFindFiles(PtmfHolder *arg0) {
    HomeMenu_CheckBlockedPress(arg0);
    if ((*(s32 *)((char *)arg0 + 0x4334) = HomeMenuFiles_Get()) != 0) {
        s32 i = 1;
        *(s32 *)((char *)arg0 + 0x4) = i;
        arg0->pmf8 = ((StepMethod *)gHomeMenuStates)[i];
    }
}

extern "C" void HomeMenu_UpdateWaitFiles(PtmfHolder *arg0) {
    HomeMenu_CheckBlockedPress(arg0);
    if ((u32)HomeMenuFiles_IsLoaded(*(void **)((char *)arg0 + 0x4334)) == 1) {
        s32 state = 2;
        *(s32 *)((char *)arg0 + 0x4) = state;
        arg0->pmf8 = ((StepMethod *)gHomeMenuStates)[state];
    }
}
#pragma opt_propagation reset
#pragma cplusplus reset
#pragma push
#pragma cplusplus on
#pragma function_align 4
extern "C" {
extern u32 gHomeMenuSpeakerAlarm[];
extern s8 gHomeMenuSpeakerOn[4];
extern s32 gHomeMenuOpen;
extern u8 lbl_802A5B70[];
extern s32 lbl_8031AE20;
void OSCreateAlarm(void *);
s64 OSGetTime(void);
void RemoteSpeaker_Resume(void);
void RemoteSpeaker_Pause(void);
void Sound_SetHomeMenuFade(s32);
void HomeMenu_ReadControllers(void *);
void Exit_Request(s32);
void HBMInit(void);
s32 HBMCalc(void *);
s32 HBMGetSelectBtnNum(void);
void HBMSetAdjustFlag(s32);
void HBMUpdateSound(void);
void OSSetPeriodicAlarm(void *, s64, s64, void (*)(void));
void OSCancelAlarm(void *);
void PADControlMotor(s32, s32);
void KPADDisableDPD(s32);
void KPADEnableDPD(s32);
void WPADSetSamplingCallback(s32, s32);
void WPADControlMotor(s32, s32);
s32 WPADIsSpeakerEnabled(s32);
s32 WPADControlSpeaker(u32, s32, s32);
void HomeMenu_StreamSpeakers(void);
void HomeMenu_OnSpeakerOn(u32, s32);
void HomeMenu_OnSpeakerOff(u32, s32);
M2C_UNK VIWaitForRetrace();
}
/* One controller as the HOME menu library wants it. */
struct HomeController_8004CA0C {
    void *status;
    f32 x;
    f32 y;
    s32 deviceType;
};
struct HomeMenu_8004CA0C {
    u8 pad0[0x20];
    s32 renderMode;
    u8 pad24[0x6C - 0x24];
    HomeController_8004CA0C controllers[4];
    s32 wideScreen;
    s32 frame;
    u8 padB4[4];
    u32 startTick;
    u8 finished;
    u8 padBD[0xE4 - 0xBD];
    s32 soundFade;
    s32 soundFadeMax;
    u8 padEC[0x42EC - 0xEC];
    s32 fadeState;
    u8 homePressed;
    u8 pad42F1[0x4324 - 0x42F1];
    s32 kind;
};
struct Pad_8004CA0C {
    virtual void v08() = 0;
    virtual void v0C() = 0;
    virtual void v10() = 0;
    virtual void v14() = 0;
    virtual s32 v18(s32) = 0;
};
#pragma push
#pragma use_lmw_stmw on
#pragma opt_propagation off
#pragma dont_inline on
#pragma cplusplus on
extern "C" { void HomeMenu_CheckBlockedPress(void *); void HomeMenu_SetupData(void *, void *); void HBMCreate(void *); s32 Engine_GetGraphics(void); void SoundChannel_ResetAllVoices(void); void HBMCreateSound(s32, s32, s32);
Unk8004E52C HomeMenuFiles_GetFile(Unk8004E52CObject *, s32);
extern u8 gMem1Heap[]; extern volatile s32 gHomeMenuDrawState; extern s8 gHomeMenuSpeakerOn[4]; }
extern "C" void HomeMenu_UpdateCreate(void *arg0) {
    PtmfHolder *h = (PtmfHolder *)arg0;
    u8 *p = (u8 *)arg0;
    HomeMenu_CheckBlockedPress(p);
    if (p[0xB4] == 1) {
        Unk8004E52C file;
        void *copy;
        void *data;
        s32 size;
        s32 state;
        HomeMenu_SetupData(p, p + 0x2C);
        HBMCreate(p + 0x2C);
        *(s32 *)(p + 0x20) = Engine_GetGraphics() + 0x1E2C;
        *(s32 *)(p + 0x42EC) = 5;
        *(s32 *)(p + 0xE8) = 0x3C0;
        gHomeMenuSpeakerOn[0] = 0;
        gHomeMenuSpeakerOn[1] = 0;
        gHomeMenuSpeakerOn[2] = 0;
        gHomeMenuSpeakerOn[3] = 0;
        *(s32 *)(p + 0x4328) = Heap_AllocFromTail(gMem1Heap, 0x18700, 0x40);
        file = HomeMenuFiles_GetFile((Unk8004E52CObject *)*(s32 *)(p + 0x4334), 4);
        size = file.unk8;
        data = (void *)file.unk0;
        copy = (void *)Heap_AllocFromTail(&gMem2Heap, size, 0x20);
        memcpy(copy, data, size);
        *(void **)(p + 0x432C) = copy;
        HBMCreateSound((s32)copy, *(s32 *)(p + 0x4328), 0x18700);
        SoundChannel_ResetAllVoices();
        state = 3;
        *(s32 *)(p + 4) = state;
        h->pmf8 = ((StepMethod *)gHomeMenuStates)[state];
        gHomeMenuDrawState = 1;
        *(void (PtmfHolder::**)())(p + 0x14) = ((StepMethod *)gHomeMenuDrawStates)[gHomeMenuDrawState];
    }
}
#pragma cplusplus reset
#pragma pop


/* Runs the HOME button menu for one frame: opens it, waits for the choice, fades the sound. */
extern "C" void HomeMenu_UpdateRun(void *arg0) {
    HomeMenu_8004CA0C *self = (HomeMenu_8004CA0C *)arg0;
    f32 matrix[4][4];
    s32 i;

    if (gHomeMenuOpen != 0 && gHomeMenuIconShown == 0) {
        HomeMenu_ReadControllers(self);
    } else {
        self->controllers[0].status = 0;
        self->controllers[1].status = 0;
        self->controllers[2].status = 0;
        self->controllers[3].status = 0;
    }
    if (gHomeMenuOpen == 0 && gHomeMenuIconShown == 0) {
        self->homePressed = 0;
        if (((Pad_8004CA0C *)Engine_GetPad())->v18(14) != 0) {
            self->homePressed = 1;
        }
        if (lbl_8031AE10 == 1) {
            self->homePressed = 1;
        }
        if (self->homePressed == 1) {
            self->controllers[0].x = 0.0f;
            self->controllers[0].y = 0.0f;
            self->controllers[0].deviceType = 0;
            self->controllers[1].x = 0.0f;
            self->controllers[1].y = 0.0f;
            self->controllers[1].deviceType = 0;
            self->controllers[2].x = 0.0f;
            self->controllers[2].y = 0.0f;
            self->controllers[2].deviceType = 0;
            self->controllers[3].x = 0.0f;
            self->controllers[3].y = 0.0f;
            self->controllers[3].deviceType = 0;
            if (self->wideScreen == 0) {
                C_MTXOrtho(matrix, 228.0f, -228.0f, -304.0f, 304.0f, 0.0f, 500.0f);
            } else {
                C_MTXOrtho(matrix, 228.0f, -228.0f, -416.0f, 416.0f, 0.0f, 500.0f);
            }
            GXSetProjection(matrix, 1);
            HBMSetAdjustFlag(1);
            HBMInit();
            self->renderMode = Engine_GetGraphics() + 0x1E2C;
            if (self->kind == 1) {
                self->frame = 0;
                gHomeMenuIconShown = 1;
                self->startTick = OSGetTick();
                self->finished = 0;
            } else {
                gHomeMenuOpen = 1;
                WPADControlMotor(0, 0);
                WPADControlMotor(1, 0);
                WPADControlMotor(2, 0);
                WPADControlMotor(3, 0);
                PADControlMotor(0, 0);
                PADControlMotor(1, 0);
                {
                    s8 *flag;
                    s32 chan;
                    for (chan = 0, flag = gHomeMenuSpeakerOn; chan < 4; chan++, flag++) {
                        *flag = WPADIsSpeakerEnabled(chan) != 0;
                    }
                }
                HomeMenu_ReadControllers(self);
                for (i = 0; i < 4; i++) {
                    KPADEnableDPD(i);
                }
                self->fadeState = 2;
                RemoteSpeaker_Pause();
                OSCreateAlarm(((u8 *)gHomeMenuSpeakerAlarm));
                OSSetPeriodicAlarm(((u8 *)gHomeMenuSpeakerAlarm), OSGetTime(), 6666667 * (*(u32 *)0x800000F8 / 4 / 125000) / 8000, HomeMenu_StreamSpeakers);
                for (i = 0; i < 4; i++) {
                    while (WPADControlSpeaker(i, 1, (s32)HomeMenu_OnSpeakerOn) == -2) {
                        VIWaitForRetrace();
                    }
                }
            }
        }
    }
    if (gHomeMenuOpen != 0) {
        HBMUpdateSound();
        if (HBMCalc(self->controllers) >= 0) {
            self->fadeState = 0;
            switch (HBMGetSelectBtnNum()) {
            case 1:
                Exit_Request(1);
                break;
            case 2:
                Exit_Request(3);
                break;
            }
            for (i = 0; i < 4; i++) {
                KPADDisableDPD(i);
                lbl_8031AE20 = 0;
                WPADSetSamplingCallback(i, 0);
            }
            for (i = 0; i < 4; i++) {
                while (WPADControlSpeaker(i, 0, (s32)HomeMenu_OnSpeakerOff) == -2) {
                    VIWaitForRetrace();
                }
            }
            while (lbl_802A5B70[0x60] != 0 && lbl_802A5B70[0x3EB8] != 0 && lbl_802A5B70[0x7D10] != 0 && lbl_802A5B70[0xBB68] != 0) {
            }
            OSCancelAlarm(((u8 *)gHomeMenuSpeakerAlarm));
            RemoteSpeaker_Resume();
            gHomeMenuOpen = 0;
        }
    }
    lbl_8031AE10 = 0;
    switch (self->fadeState) {
    case 0:
        self->soundFade = 0;
        self->fadeState = 1;
        break;
    case 1:
        self->soundFade += 53;
        Sound_SetHomeMenuFade(self->soundFade);
        if (self->soundFade >= self->soundFadeMax) {
            self->fadeState = 5;
        }
        break;
    case 2:
        self->soundFade = self->soundFadeMax;
        self->fadeState = 3;
        break;
    case 3:
        self->soundFade -= 53;
        Sound_SetHomeMenuFade(self->soundFade);
        if (self->soundFade <= -960) {
            self->fadeState = 4;
        }
        break;
    case 4:
        self->fadeState = 5;
        break;
    }
}
#pragma pop


#pragma cplusplus on
#pragma opt_optimizecontrolflow off
/* While HOME is blocked, a press of HOME only shows the "not available" icon. */
extern "C" void HomeMenu_CheckBlockedPress(void *arg0) {
    struct Pad {
        virtual void v08() = 0;
        virtual void v0C() = 0;
        virtual void v10() = 0;
        virtual void v14() = 0;
        virtual s32 v18(s32) = 0;
    };
    f32 matrix[4][4];
    u8 *self = (u8 *)arg0;
    if (gHomeMenuIconShown == 0) {
        switch (*(s32 *)(self + 0x4324)) {
        case 1:
            *(u8 *)(self + 0x42F0) = 0;
            if (((Pad *)Engine_GetPad())->v18(0xE) != 0) {
                *(u8 *)(self + 0x42F0) = 1;
            }
            if (lbl_8031AE10 == 1) {
                *(u8 *)(self + 0x42F0) = 1;
            }
            if ((s32)*(u8 *)(self + 0x42F0) != 0) {
                s32 zero;
                if (*(s32 *)(self + 0xAC) == 0) {
                    C_MTXOrtho(matrix, 228.0f, (-228.0f), (-304.0f), 304.0f, 0.0f, 500.0f);
                } else {
                    C_MTXOrtho(matrix, 228.0f, (-228.0f), (-416.0f), 416.0f, 0.0f, 500.0f);
                }
                GXSetProjection(matrix, 1);
                *(s32 *)(self + 0x20) = Engine_GetGraphics() + 0x1E2C;
                zero = 0;
                *(s32 *)(self + 0xB0) = zero;
                gHomeMenuIconShown = 1;
                *(u32 *)(self + 0xB8) = OSGetTick();
                *(u8 *)(self + 0xBC) = zero;
            }
            lbl_8031AE10 = 0;
            break;
        }
    }
}
#pragma opt_optimizecontrolflow reset
#pragma cplusplus reset
void HomeMenu_DrawNone(void) {

}
#pragma push
#pragma dont_inline on
#pragma opt_optimizecontrolflow off
typedef struct HomeMenu_8004D48C {
    u8 pad0[0xAC];
    s32 wideScreen;
    s32 iconState;
    u8 padB4[4];
    u32 startTick;
    u8 iconAlpha;
    u8 padBD[0x42F4 - 0xBD];
    GfxMtx34 view;
    u8 pad4324[0x4330 - 0x4324];
    u8 savedZCompLoc;
} HomeMenu_8004D48C;
#pragma push
#pragma dont_inline off
typedef struct { f32 x, y; } Vec2_8004CFE0;
typedef struct { f32 x, y, z; } Vec3_8004CFE0;
/* State of one Wii Remote as the pad library returns it. */
typedef struct {
    u32 hold, trig, release;
    Vec3_8004CFE0 acc;
    f32 accValue, accSpeed;
    Vec2_8004CFE0 pos, vec;
    f32 speed;
    Vec2_8004CFE0 horizon, horiVec;
    f32 horiSpeed, dist, distVec, distSpeed;
    Vec2_8004CFE0 accVertical;
    u8 deviceType;
    s8 error;
    s8 pointerValid;
    u8 dataFormat;
    struct { u32 hold, trig, release; Vec2_8004CFE0 lstick, rstick; f32 ltrigger, rtrigger; } ext;
} PadStatus_8004CFE0;
typedef struct { PadStatus_8004CFE0 *status; f32 x, y; s32 deviceType; } Controller_8004CFE0;
typedef struct {
    u8 pad0[0x6C];
    Controller_8004CFE0 controllers[4];
    u8 padAC[0xC0 - 0xAC];
    s32 probe[4];
    s32 deviceType[4];
    s32 moved;
    u8 padE4[0xEC - 0xE4];
    PadStatus_8004CFE0 now[4][16];
    PadStatus_8004CFE0 last[4][16];
} HomeMenu_8004CFE0;
static inline void Copy_8004CFE0(PadStatus_8004CFE0 *d, PadStatus_8004CFE0 *s) {
    d->hold = s->hold;
    d->trig = s->trig;
    d->release = s->release;
    d->acc = s->acc;
    d->accValue = s->accValue;
    d->accSpeed = s->accSpeed;
    d->pos = s->pos;
    d->vec = s->vec;
    d->speed = s->speed;
    d->horizon = s->horizon;
    d->horiVec = s->horiVec;
    d->horiSpeed = s->horiSpeed;
    d->dist = s->dist;
    d->distVec = s->distVec;
    d->distSpeed = s->distSpeed;
    d->accVertical = s->accVertical;
    d->deviceType = s->deviceType;
    d->error = s->error;
    d->pointerValid = s->pointerValid;
    d->dataFormat = s->dataFormat;
    d->ext = s->ext;
}
static inline f32 Clamp_8004CFE0(f32 v) {
    if (v > 1.0f) {
        v = 1.0f;
    } else if (v < -1.0f) {
        v = -1.0f;
    }
    return v;
}
static inline s32 MoveByStick_8004CFE0(Controller_8004CFE0 *c, f32 x, f32 y) {
    f32 dx = x / 28.444445f;
    f32 dy = y / 28.444445f;
    dx = Clamp_8004CFE0(dx);
    dy = Clamp_8004CFE0(dy);
    if (0.0f == dx && 0.0f == dy) return 0;
    c->x = Clamp_8004CFE0(c->x + dx);
    c->y = Clamp_8004CFE0(c->y - dy);
    return 1;
}
/* Reads the four controllers for the HOME menu: buttons, pointer, and the pointer moved by the extension's stick. */
void HomeMenu_ReadControllers(void *arg0) {
    s32 WPADProbe(s32, s32 *);
    s32 KPADRead(s32, void *, u32);
    void WPADDisconnect(s32);
    s32 HomeMenu_MoveCursorByDpad(void *, u32, f32 *);
    s32 i;
    HomeMenu_8004CFE0 *self = arg0;

    for (i = 0; i < 4; i++) {
        if ((u32)i < 2) {
            self->probe[i] = WPADProbe(i, &self->deviceType[i]);
            self->controllers[i].deviceType = self->deviceType[i];
            if (KPADRead(i, self->now[i], 16) == 0) {
                if (self->probe[i] == -1) {
                    memset(self->now[i], 0, sizeof(PadStatus_8004CFE0));
                } else {
                    Copy_8004CFE0(&self->now[i][0], &self->last[i][0]);
                }
            }
            if ((u32)(self->probe[i] + 4) <= 2 || self->probe[i] == -7 || self->probe[i] == 0) {
                self->controllers[i].status = self->now[i];
                Copy_8004CFE0(&self->last[i][0], &self->now[i][0]);
                self->moved = HomeMenu_MoveCursorByDpad(self, self->controllers[i].status->ext.hold, &self->controllers[i].x);
                self->moved |= MoveByStick_8004CFE0(&self->controllers[i], self->controllers[i].status->ext.lstick.x, self->controllers[i].status->ext.lstick.y);
                if (self->moved == 0 && self->controllers[i].status->pointerValid > 0) {
                    self->controllers[i].x = self->controllers[i].status->pos.x;
                    self->controllers[i].y = self->controllers[i].status->pos.y;
                }
            } else {
                self->controllers[i].status = 0;
            }
        } else if (WPADProbe(i, &self->deviceType[i]) != -1) {
            WPADDisconnect(i);
        }
    }
}
#pragma pop


/* Draws the HOME button menu, or the fading "HOME is not available" icon. */
void HomeMenu_Draw(void *arg0) {
    void HBMDraw(void);
    void HomeMenu_DrawBlockedIcon(void *, u8);
    void Gfx_ApplyViewport(void *);
    void Gfx_ApplyScissor(void *);
    extern s32 gHomeMenuOpen;
    void PSMTXIdentity(GfxMtx34 *);
    void GXSetScissor(s32, s32, s32, s32);
    void HomeMenu_PrepareDraw(void *);
    HomeMenu_8004D48C *self = arg0;
    s32 gfx;
    GfxMtx44 *proj;
    s32 h;

    if (gHomeMenuOpen != 0) {
        f32 matrix[4][4];

        Gfx_ClearBuffers((GfxState *)Engine_GetGraphics(), 0, 0, (f32 *)Gfx_GetTevColor(Engine_GetGraphics()), 1, 1.0f);
        PSMTXIdentity(&self->view);
        if (self->wideScreen == 0) {
            C_MTXOrtho(matrix, 228.0f, -228.0f, -304.0f, 304.0f, 0.0f, 500.0f);
        } else {
            C_MTXOrtho(matrix, 228.0f, -228.0f, -416.0f, 416.0f, 0.0f, 500.0f);
        }
        GXSetProjection(matrix, 1);
        GXSetViewport(0.0f, 0.0f, 512.0f, 456.0f, 0.0f, 1.0f);
        GXLoadPosMtxImm(&self->view, 3);
        gfx = Engine_GetGraphics();
        h = (s32)((f32)M2C_FIELD(gfx, s32 *, 0x1ED0) / M2C_FIELD(gfx, f32 *, 0x1EF4));
        gfx = Engine_GetGraphics();
        GXSetScissor(0, 0, (s32)((f32)M2C_FIELD(gfx, s32 *, 0x1ECC) / M2C_FIELD(gfx, f32 *, 0x1EF0)), h);
        GXSetCullMode(0);
        HomeMenu_PrepareDraw(self);
        HBMDraw();
    } else if (gHomeMenuIconShown != 0) {
        f32 ms = (f32)((OSGetTick() - self->startTick) / (*(u32 *)0x800000F8 / 4 / 1000));
        switch (self->iconState) {
        case 0:
            self->iconAlpha = 255.9f * (ms / 250.0f);
            if (ms >= 250.0f) {
                self->startTick = OSGetTick();
                self->iconState = 1;
                self->iconAlpha = 255;
            }
            break;
        case 1:
            if (ms >= 1000.0f) {
                self->startTick = OSGetTick();
                self->iconState = 2;
            }
            break;
        case 2:
            self->iconAlpha = 255.9f * ((250.0f - ms) / 250.0f);
            if (ms >= 250.0f) {
                self->iconAlpha = 0;
                self->iconState = 3;
            }
            break;
        case 3:
            self->iconAlpha = 0;
            gHomeMenuIconShown = 0;
            break;
        }
        {
            f32 matrix[4][4];

            Gfx_ClearBuffers((GfxState *)Engine_GetGraphics(), 0, 0, (f32 *)Gfx_GetTevColor(Engine_GetGraphics()), 1, 1.0f);
            PSMTXIdentity(&self->view);
            if (self->wideScreen == 0) {
                C_MTXOrtho(matrix, 228.0f, -228.0f, -304.0f, 304.0f, 0.0f, 500.0f);
            } else {
                C_MTXOrtho(matrix, 228.0f, -228.0f, -416.0f, 416.0f, 0.0f, 500.0f);
            }
            GXSetProjection(matrix, 1);
            GXSetViewport(0.0f, 0.0f, 512.0f, 456.0f, 0.0f, 1.0f);
            GXLoadPosMtxImm(&self->view, 3);
            gfx = Engine_GetGraphics();
            h = (s32)((f32)M2C_FIELD(gfx, s32 *, 0x1ED0) / M2C_FIELD(gfx, f32 *, 0x1EF4));
            gfx = Engine_GetGraphics();
            GXSetScissor(0, 0, (s32)((f32)M2C_FIELD(gfx, s32 *, 0x1ECC) / M2C_FIELD(gfx, f32 *, 0x1EF0)), h);
            GXSetCullMode(0);
            HomeMenu_PrepareDraw(self);
        }
        HomeMenu_DrawBlockedIcon(self, self->iconAlpha);
        Gfx_ApplyViewport((void *)Engine_GetGraphics());
        Gfx_ApplyScissor((void *)Engine_GetGraphics());
        proj = &((GfxState *)Engine_GetGraphics())->proj;
        Gfx_SetProjection((GfxState *)Engine_GetGraphics(), proj);
        Gfx_DisableColorChannels((void *)Engine_GetGraphics());
        Gfx_ResetTevStages((Unk80044BCC *)Engine_GetGraphics());
        Gfx_ResetTexMaps((void *)Engine_GetGraphics());
        Gfx_ResetTexCoords((Unk80044BCC *)Engine_GetGraphics());
        Gfx_SetLighting((void *)Engine_GetGraphics(), self->savedZCompLoc);
    }
}
#pragma pop


void HomeMenu_SetBlocked(s8 arg0) {
    extern s8 gHomeMenuBlocked;
    gHomeMenuBlocked = arg0;
}

s32 HomeMenu_Get(void) {
    extern s32 gHomeMenu;
    return gHomeMenu;
}

s32 HomeMenu_SoundCallback(void) { return 0; }

void HomeMenu_SetFilesReady(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0xB4) = 1;
}

#pragma cplusplus on
extern "C" void HomeMenu_Update(PtmfHolder *arg0) { (arg0->*(arg0->pmf8))(); }

#pragma cplusplus reset

void HomeMenu_Draw(void *);
void fn_8004D91C(void *arg0) { HomeMenu_Draw(arg0); }

s32 Movie_IsAnyPlaying(void);
/* HOME is blocked while a movie plays or when the game asked for it. */
void HomeMenu_UpdateBlocked(void *arg0) {
    if ((u32)Movie_IsAnyPlaying() == 1) {
        M2C_FIELD(arg0, s32 *, 0x4324) = 1;
    } else if ((u8)gHomeMenuBlocked == 1) {
        M2C_FIELD(arg0, s32 *, 0x4324) = 1;
    } else if (M2C_FIELD(arg0, s32 *, 4) == 3) {
        M2C_FIELD(arg0, s32 *, 0x4324) = 0;
    }
}

s32 HomeMenu_IsOpen(void) {
    extern s32 gHomeMenuOpen;
    return gHomeMenuOpen;
}
#pragma cplusplus on
extern "C" { u8 SCGetLanguage(void); s32 HomeMenu_SoundCallback(void); Unk8004E52C HomeMenuFiles_GetFile(Unk8004E52CObject *, s32); s32 HomeMenuFiles_GetFileSize(Unk8004E52CObject *, s32); }
typedef struct Res_8004DA90 {
    void *file[4];
    void *buffer;
    s32 (*soundCallback)(void);
    s32 backFlag;
    u32 language;
    s32 cursor;
    s32 messageFlag;
    s32 configBufSize;
    s32 size;
    f32 scale;
    f32 width;
    f32 height;
    s32 allocator;
} Res_8004DA90;
static inline void *Load_8004DA90(u8 *self, s32 index) {
    Unk8004E52C f;
    void *copy;
    s32 size;
    void *data;
    f = HomeMenuFiles_GetFile(*(Unk8004E52CObject **)(self + 0x4334), index);
    size = f.unk8;
    data = (void *)f.unk0;
    copy = (void *)Heap_AllocFromTail(&gMem2Heap, size, 32);
    memcpy(copy, data, size);
    return copy;
}
static inline void *Load0_8004DA90(u8 *self, s32 index) {
    Unk8004E52C f;
    s32 size;
    void *data;
    void *copy;
    f = HomeMenuFiles_GetFile(*(Unk8004E52CObject **)(self + 0x4334), index);
    size = f.unk8;
    data = (void *)f.unk0;
    copy = (void *)Heap_AllocFromTail(&gMem2Heap, size, 32);
    memcpy(copy, data, size);
    return copy;
}
extern "C" void HomeMenu_SetupData(void *arg0, void *arg1) {
    u8 *self = (u8 *)arg0;
    Res_8004DA90 *res = (Res_8004DA90 *)arg1;
    res->language = SCGetLanguage();
    if (res->language > 6) {
        res->language = 0;
    }
    res->file[0] = Load0_8004DA90(self, 0);
    res->file[1] = Load_8004DA90(self, 2);
    res->file[2] = Load_8004DA90(self, 1);
    res->file[3] = Load_8004DA90(self, 3);
    res->configBufSize = HomeMenuFiles_GetFileSize(*(Unk8004E52CObject **)(self + 0x4334), 3);
    res->soundCallback = HomeMenu_SoundCallback;
    res->backFlag = 0;
    res->cursor = 0;
    res->width = 1.3684211f;
    res->height = 1.0f;
    res->scale = 1.0f;
    res->buffer = (void *)Heap_AllocFromTail(&gMem2Heap, 0x80000, 32);
    res->size = 0x80000;
    res->allocator = 0;
    res->messageFlag = 0;
    res->backFlag = 1;
    if (*(s32 *)(self + 0xAC) == 0) {
        res->width = 1.0f;
        res->height = 1.0f;
    } else {
        res->width = 1.3684211f;
        res->height = 1.0f;
    }
    if (*(s32 *)(self + 0x28) == 0) {
        res->scale = 1.0f;
    } else {
        res->scale = 1.2f;
    }
}
#pragma cplusplus reset


void HomeMenu_PrepareDraw(void *arg0) {
    GXClearVtxDesc();
    GXSetVtxAttrFmt(4, 9, 0, 4, 0);
    GXSetVtxAttrFmt(4, 0xB, 0, 1, 0);
    GXSetVtxDesc(9, 1);
    GXSetVtxDesc(0xB, 1);
    if (gHomeMenuIconShown != 0) {
        M2C_FIELD(arg0, u8 *, 0x4330) = Gfx_IsLightingOn((void *)Engine_GetGraphics());
        Gfx_SetLighting((void *)Engine_GetGraphics(), 0);
    }
    GXSetNumChans(1);
    GXSetNumTexGens(0);
    GXSetNumTevStages(1);
    GXSetTevOrder(0, 0xFF, 0xFF, 4);
    GXSetTevOp(0, 4);
    GXSetBlendMode(0, 0, 0, 0);
    GXSetZMode(1, 3, 1);
    GXSetCurrentMtx(3);
}
typedef struct GXColor_8004DD84 { u8 r, g, b, a; } GXColor_8004DD84;

#define GX_FIFO_S16_8004DD84 (*(volatile s16 *)0xCC008000)
/* Draws the "HOME button not available" icon with the given opacity and puts the renderer state back. */
#pragma push
#pragma dont_inline on
#pragma use_lmw_stmw on
void HomeMenu_DrawBlockedIcon(void *self, u8 alpha) {
    void Gfx_SetAmbientColor(void *, f32 *);
    void Gfx_SetColorUpdate(void *, u8);
    u8 Gfx_GetColorUpdate(void *);
    void Gfx_SetAlphaUpdate(void *, u8);
    u8 Gfx_GetAlphaUpdate(void *);
    void Gfx_SetZMode(void *, u8, s32, u8);
    u8 Gfx_GetZCompare(void *);
    s32 Gfx_GetZFunc(void *);
    u8 Gfx_GetZUpdate(void *);
    void Gfx_SetCullMode(void *, s32);
    u32 Gfx_GetCullMode(void *);
    void Gfx_SetZCompLoc(void *, u8);
    u8 Gfx_GetZCompLoc(void *);
    void Gfx_SetBlendMode(void *, s32, s32, s32, s32);
    s32 Gfx_GetBlendType(void *);
    s32 Gfx_GetBlendSrc(void *);
    s32 Gfx_GetBlendDst(void *);
    s32 Gfx_GetBlendOp(void *);
    void Gfx_SetAlphaCompare(void *, s32, s32, s32, s32, s32);
    s32 Gfx_GetAlphaComp0(void *);
    u8 Gfx_GetAlphaRef0(void *);
    s32 Gfx_GetAlphaOp(void *);
    s32 Gfx_GetAlphaComp1(void *);
    u8 Gfx_GetAlphaRef1(void *);
    void PSMTXIdentity(GfxMtx34 *);
    M2C_UNK GXSetTexCoordGen2(s32, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
    M2C_UNK GXSetChanCtrl(s32, s32, s32, s32, s32, s32, s32);
    void GXLoadTexObj(void *, s32);
    void TPLGetGXTexObjFromPalette(void *, void *, s32);
    extern const u8 lbl_8031BEC0;
    extern const u8 lbl_8031BEC1;
    extern const u8 lbl_8031BEC2;
#define GFX ((void *)Engine_GetGraphics())
    GfxMtx34 view;
    u8 texObj[32];
    GXColor_8004DD84 tevColor;
    GXColor_8004DD84 color;
    f32 *material = (f32 *)Gfx_GetAmbientColor((s32)GFX);
    s32 cullMode = Gfx_GetCullMode(GFX);
    u8 colorUpdate = Gfx_GetColorUpdate(GFX);
    u8 alphaUpdate = Gfx_GetAlphaUpdate(GFX);
    u8 zCompLoc = Gfx_GetZCompLoc(GFX) ? 1 : 0;
    u8 zEnable = Gfx_GetZCompare(GFX);
    s32 zFunc = Gfx_GetZFunc(GFX);
    u8 zUpdate = Gfx_GetZUpdate(GFX);
    s32 alphaComp0 = Gfx_GetAlphaComp0(GFX);
    u8 alphaRef0 = Gfx_GetAlphaRef0(GFX);
    s32 alphaOp = Gfx_GetAlphaOp(GFX);
    s32 alphaComp1 = Gfx_GetAlphaComp1(GFX);
    u8 alphaRef1 = Gfx_GetAlphaRef1(GFX);
    s32 blendType = Gfx_GetBlendType(GFX);
    s32 blendSrc = Gfx_GetBlendSrc(GFX);
    s32 blendDst = Gfx_GetBlendDst(GFX);
    s32 blendOp = Gfx_GetBlendOp(GFX);

    PSMTXIdentity(&view);
    GXLoadPosMtxImm(&view, 3);
    GXSetCurrentMtx(3);
    GXClearVtxDesc();
    GXSetVtxAttrFmt(5, 9, 0, 3, 0);
    GXSetVtxAttrFmt(5, 13, 1, 3, 0);
    GXSetVtxDesc(9, 1);
    GXSetVtxDesc(13, 1);
    GXSetNumChans(1);
    GXSetChanCtrl(4, 0, 1, 1, 0, 0, 2);
    GXSetNumTexGens(1);
    GXSetTexCoordGen2(0, 1, 4, 60, 0, 125);
    GXSetNumTevStages(1);
    color.r = lbl_8031BEC0;
    color.g = lbl_8031BEC1;
    color.b = lbl_8031BEC2;
    color.a = alpha;
    tevColor = color;
    GXSetTevColor(1, &tevColor.r);
    GXSetTevOrder(0, 0, 0, 0xFF);
    GXSetTevColorIn(0, 15, 15, 15, 8);
    GXSetTevColorOp(0, 0, 0, 0, 1, 0);
    GXSetTevAlphaIn(0, 7, 1, 4, 7);
    GXSetTevAlphaOp(0, 0, 0, 0, 1, 0);
    GXSetBlendMode(1, 4, 5, 0);
    GXSetZMode(0, 3, 0);
    TPLGetGXTexObjFromPalette(M2C_FIELD(self, void **, 0x24), texObj, 0);
    GXLoadTexObj(texObj, 0);
    GXBegin(0x80, 5, 4);
    GX_FIFO_S16_8004DD84 = -256;
    GX_FIFO_S16_8004DD84 = 132;
    GX_FIFO_S16_8004DD84 = 0;
    GX_FIFO_S16_8004DD84 = 1;
    GX_FIFO_S16_8004DD84 = -256;
    GX_FIFO_S16_8004DD84 = 188;
    GX_FIFO_S16_8004DD84 = 0;
    GX_FIFO_S16_8004DD84 = 0;
    GX_FIFO_S16_8004DD84 = -200;
    GX_FIFO_S16_8004DD84 = 188;
    GX_FIFO_S16_8004DD84 = 1;
    GX_FIFO_S16_8004DD84 = 0;
    GX_FIFO_S16_8004DD84 = -200;
    GX_FIFO_S16_8004DD84 = 132;
    GX_FIFO_S16_8004DD84 = 1;
    GX_FIFO_S16_8004DD84 = 1;
    Gfx_SetAmbientColor(GFX, material);
    Gfx_SetCullMode(GFX, cullMode);
    Gfx_SetColorUpdate(GFX, colorUpdate);
    Gfx_SetAlphaUpdate(GFX, alphaUpdate);
    Gfx_SetZCompLoc(GFX, zCompLoc);
    Gfx_SetZMode(GFX, zEnable, zFunc, zUpdate);
    Gfx_SetAlphaCompare(GFX, alphaComp0, alphaRef0, alphaOp, alphaComp1, alphaRef1);
    Gfx_SetBlendMode(GFX, blendType, blendSrc, blendDst, blendOp);
#undef GFX
}
#pragma pop
static inline f32 Clamp_8004E124(f32 v) {
    return v > 1.0f ? 1.0f : (v < -1.0f ? -1.0f : v);
}
const u8 lbl_8031BEC0 = 255;
const u8 lbl_8031BEC1 = 255;
const u8 lbl_8031BEC2 = 255;

s32 HomeMenu_MoveCursorByDpad(void *arg0, u32 buttons, f32 *stick) {
    switch (buttons & 0xC003) {
    case 1:
        stick[1] -= 0.03515625f;
        break;
    case 2:
        stick[0] -= 0.03515625f;
        break;
    case 0x4000:
        stick[1] += 0.03515625f;
        break;
    case 0x8000:
        stick[0] += 0.03515625f;
        break;
    case 3:
        stick[1] -= 0.0248589839f;
        stick[0] -= 0.0248589839f;
        break;
    case 0x8001:
        stick[1] -= 0.0248589839f;
        stick[0] += 0.0248589839f;
        break;
    case 0x4002:
        stick[1] += 0.0248589839f;
        stick[0] -= 0.0248589839f;
        break;
    case 0xC000:
        stick[1] += 0.0248589839f;
        stick[0] += 0.0248589839f;
        break;
    default:
        return 0;
    }
    stick[0] = Clamp_8004E124(stick[0]);
    stick[1] = Clamp_8004E124(stick[1]);
    return 1;
}


#pragma opt_propagation off
#pragma opt_propagation reset


s32 HomeMenuFiles_Get(void);

s32 HomeMenuFiles_IsLoaded(void *arg0);

Unk8004E52C HomeMenuFiles_GetFile(Unk8004E52CObject *arg0, s32 arg1);

s32 HomeMenuFiles_GetFileSize(Unk8004E52CObject *arg0, s32 arg1);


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
MethodData gHomeMenuStates[4] = {
    { 0, -1, (void *)HomeMenu_UpdateFindFiles },
    { 0, -1, (void *)HomeMenu_UpdateWaitFiles },
    { 0, -1, (void *)HomeMenu_UpdateCreate },
    { 0, -1, (void *)HomeMenu_UpdateRun },
};
MethodData gHomeMenuDrawStates[2] = {
    { 0, -1, (void *)HomeMenu_DrawNone },
    { 0, -1, (void *)HomeMenu_Draw },
};
void *lbl_80155E78[4] = { 0, 0, (void *)HomeMenu_Destroy, 0 };
extern "C" void HomeMenu_UpdateFindFiles(PtmfHolder *arg0);
extern "C" void HomeMenu_UpdateWaitFiles(PtmfHolder *arg0);
extern "C" void HomeMenu_UpdateCreate(void *arg0);
extern "C" void HomeMenu_UpdateRun(void *arg0);
extern "C" void HomeMenu_DrawNone(void);
extern "C" void HomeMenu_Draw(void *arg0);

#pragma cplusplus reset


#pragma cplusplus on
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


s32 Movie_IsAnyPlaying(void);


extern void Memory_Delete(void *);
#pragma peephole on
#pragma peephole reset

#pragma dont_inline on


#pragma dont_inline on

#pragma push
#pragma dont_inline off
#pragma cplusplus on
extern "C" {
/* OSInitFastCast of Nintendo's SDK (revolution/os/OSFastCast.h), an inline written in assembly there: it sets the
   quantisation registers that convert between floats and small integers */
static inline void OSInitFastCast(void) {
    asm {
        li r3, 4
        oris r3, r3, 4
        mtspr 0x392, r3
        li r3, 5
        oris r3, r3, 5
        mtspr 0x393, r3
        li r3, 6
        oris r3, r3, 6
        mtspr 0x394, r3
        li r3, 7
        oris r3, r3, 7
        mtspr 0x395, r3
    }
}

typedef struct ScreenLayer_8004D994 {
    f32 x;
    f32 y;
    s32 mode;
    s32 unkC;
} ScreenLayer_8004D994;
typedef struct Screen_8004D994 {
    u8 pad0[0x24];
    void *palette;
    s32 tvFormat;
    u8 pad2C[0x44];
    ScreenLayer_8004D994 layers[4];
} Screen_8004D994;
#define WIDE_8004D994(screen) (*(s32 *)((u8 *)(screen) + 0xAC))
extern u8 lbl_80166F20[];
u32 VIGetTvFormat(void);
u8 SCGetAspectRatio(void);
void TPLBind(void *palette);

/* prepares the screen: television format, conversion registers, the four layers and the picture shape */
void HomeMenu_InitDisplayInfo(void *arg0) {
    Screen_8004D994 *screen = (Screen_8004D994 *)arg0;

    switch (VIGetTvFormat()) {
    case 0:
        screen->tvFormat = 0;
        break;
    case 1:
        screen->tvFormat = 1;
        break;
    default:
        screen->tvFormat = 0;
        break;
    }
    OSInitFastCast();
    screen->layers[0].x = 0.0f;
    screen->layers[0].y = 0.0f;
    screen->layers[0].mode = 0;
    screen->layers[1].x = 0.0f;
    screen->layers[1].y = 0.0f;
    screen->layers[1].mode = 0;
    screen->layers[2].x = 0.0f;
    screen->layers[2].y = 0.0f;
    screen->layers[2].mode = 0;
    screen->layers[3].x = 0.0f;
    screen->layers[3].y = 0.0f;
    screen->layers[3].mode = 0;
    if (SCGetAspectRatio() == 0) {
        WIDE_8004D994(screen) = 0;
    } else {
        WIDE_8004D994(screen) = 1;
    }
    screen->palette = lbl_80166F20;
    TPLBind(screen->palette);
}
}
#pragma cplusplus reset
#pragma pop

extern u32 gHomeMenuSpeakerAlarm[12];
s32 lbl_8031AE20;
s8 gHomeMenuSpeakerOn[4];
s32 gHomeMenuIconShown;
s32 gHomeMenuOpen;
s8 gHomeMenuBlocked;
u8 lbl_8031AE10;
volatile s32 gHomeMenuDrawState;
s32 gHomeMenu;
u8 lbl_802A5B70[0xF960];

u32 gHomeMenuSpeakerAlarm[12];
