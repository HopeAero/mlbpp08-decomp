/* Functions from 0x80055620 to 0x8005B210, found by decomp-toolkit. */
#include "common.h"


#pragma push
#pragma cplusplus on
#pragma opt_optimizecontrolflow off

/* the camera of the renderer (object at least 0x2BC long) */
typedef struct Vec4_80055928 {
    f32 x, y, z, w;
} Vec4_80055928;

struct Camera_80055928;
typedef void (Camera_80055928::*Method_80055928)();

struct Mtx34_80055928 {
    f32 m[3][4];
};

struct Camera_80055928 {
    void *vtable;
    u8 unk4[8];
    u32 classId;
    u8 unk10[0x30];
    Vec4_80055928 eye;
    Vec4_80055928 rotation;
    Vec4_80055928 target;
    Vec4_80055928 up;
    s32 mode : 4;
    u8 autoAspect : 1;
    u8 unk80_5 : 1;
    u8 changed : 1;
    u8 unk80_7 : 1;
    Method_80055928 update;
    void (*callback)(void);
    f32 view[4][4];
    f32 viewInverse[4][4];
    f32 matrix114[4][4];
    Mtx34_80055928 matrix154;
    f32 matrix184[3][4];
    Vec4_80055928 viewport;
    f32 distance;
    f32 unk1C8;
    f32 unk1CC;
    f32 unk1D0;
    f32 unk1D4;
    f32 fov;
    f32 nearPlane;
    f32 farPlane;
    u8 unk1E4[0xC];
    Vec4_80055928 unk1F0;
    f32 unk200;
    f32 matrix204[3][4];
    f32 unk234;
    u8 unk238[8];
    Vec4_80055928 unk240;
    f32 width;
    f32 height;
    f32 unk258;
    f32 unk25C;
    f32 unk260;
    f32 unk264;
    f32 unk268;
    f32 unk26C;
    Mtx34_80055928 matrixInverse;
    u8 unk2A0[0x18];
    u8 unk2B8;
};

extern "C" {
extern u8 *gGraphics;
}

static inline s32 Full_80055928(const u8 *r) { s32 full = 1; if (*(s32 *)(r + 0x1E40) != 1 && *(s32 *)(r + 0x1E2C) != 2) full = 0; return full; }
#define IsFullHeight_80055928() Full_80055928(gGraphics)

/* recomputes the matrices of a camera that changed: view, its inverse and projection */

#pragma cplusplus off
#pragma pop


#pragma fp_contract off

#pragma fp_contract reset

#pragma fp_contract off

#pragma fp_contract reset

#pragma push
#pragma cplusplus on


extern "C" {
extern u8 *gGraphics;
}

#pragma pop


#pragma fp_contract off

#pragma fp_contract reset

#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma push
#pragma function_align 4
#pragma opt_common_subs off
/* numbers i and j (i < j) of a packed list of 16 bit values: runs that share the high byte, repeated values or plain ones */

#pragma pop


#pragma push
#pragma fp_contract off
#pragma ppc_iro_level 1
#pragma opt_lifetimes on
/* mixes the matrices of several bones into matrix `index`; returns the influences that follow */

#pragma pop


#pragma push
#pragma fp_contract off
#pragma ppc_iro_level 1
#pragma opt_lifetimes on
/* the same, taking each bone back to its rest position first (matrix * inverse) */

#pragma pop


#pragma push
#pragma inline_depth(1)
#pragma use_lmw_stmw on
/* matrices of a bone and its children: world matrix times the rest matrix (bones marked as fixed keep the parent's) */

#pragma pop


#pragma cplusplus on

#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset
#pragma cplusplus reset


#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset


#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset


#pragma function_align 4
#pragma function_align reset


#pragma use_lmw_stmw on
#pragma function_align 4

#pragma use_lmw_stmw reset


#pragma cplusplus on
struct Sub8005A588 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual void v14();
};
#pragma cplusplus reset
typedef struct VT8005A588 { void *pad[5]; void (*f14)(void *); } VT8005A588;
typedef struct Sub8005A588b { VT8005A588 *vt; } Sub8005A588;


extern void *Engine_GetGraphics(void);
extern void DrawList_Clear(void);
extern void RenderState_Use(int);
extern void DrawList_Draw(void);
extern void Gfx_GetTextures(void);
extern int fn_80044A10(void);
extern void Gfx_CheckFrameLate(void);
extern void Gfx_ClearFrameLate(void);
extern void fn_80046854(void);
extern int Gfx_IsFrameLate(void);
extern void Gfx_EndFrame(void);
extern void fn_800472B4(void);
extern void Gfx_WaitRetrace(void);
extern void Gfx_UpdateRetraceCount(void);
extern void Gfx_ResetState(void);
extern void HomeMenu_Get(void);
extern void fn_8004D91C(void);
extern void TexSet_InvalidateAll(void);
extern void FrameHeap_Swap(void);
extern int lbl_8031AEF8;
u8 lbl_8031A218 = 1;
s32 Display_DrawFrame(char *arg0) {
    int r31;
    DrawList_Clear();
    if ((((u8 *)arg0)[0x34] >> 6) & 1) {
        struct Sub8005A588 *s = (struct Sub8005A588 *)(arg0 + 0x10);
        s->v14();
    }
    Engine_GetGraphics();
    r31 = Gfx_IsFrameLate();
    Engine_GetGraphics();
    if (fn_80044A10() == 1) {
        if (lbl_8031AEF8 >= 1) {
            lbl_8031AEF8 = 0;
            Engine_GetGraphics();
            fn_80046854();
        } else {
            lbl_8031AEF8 += 1;
        }
    }
    if (r31 != 0) {
        Engine_GetGraphics();
        Gfx_ClearFrameLate();
        FrameHeap_Swap();
        Engine_GetGraphics();
        Gfx_GetTextures();
        TexSet_InvalidateAll();
        Engine_GetGraphics();
        Gfx_WaitRetrace();
        Engine_GetGraphics();
        Gfx_UpdateRetraceCount();
        return 0;
    }
    Engine_GetGraphics();
    Gfx_ResetState();
    if (lbl_8031A218 != 0) {
        DrawList_Draw();
    }
    HomeMenu_Get();
    fn_8004D91C();
    RenderState_Use(0);
    FrameHeap_Swap();
    Engine_GetGraphics();
    Gfx_CheckFrameLate();
    Engine_GetGraphics();
    fn_800472B4();
    Engine_GetGraphics();
    Gfx_EndFrame();
    return 1;
}


u8 lbl_80166F20[6336] = {
#include "assets/lbl_80166F20.inc"
};
int lbl_8031AEF8;
