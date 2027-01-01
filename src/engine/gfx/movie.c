/* Functions from 0x80050D28 to 0x80051474. */
#include "common.h"
#include "engine/scene/types.h"
#include "engine/gfx/gfx.h"
#include "engine/types.h"
#include "engine/scene/node.h"
#include "unk8003E330.h"
#include "engine/file/depth_clear.h"
#include "engine/gfx/movie.h"
#include "engine/gfx/render_state.h"
#include "engine/movie/thp_player.h"
#include "engine/memory.h"
#include "engine/system/engine.h"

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



extern u32 OSGetTick(void);


extern struct { u8 unk0[32]; } gMem2Heap;



/* The film that is playing. There is one (gMovie). */
typedef struct Movie {
    /* 00 */ char *name;
    /* 04 */ void *buffer;       /* work memory of the THP player */
    /* 08 */ s32 width;
    /* 0C */ s32 height;
    /* 10 */ u8 pad10[0x10];
    /* 20 */ u32 count;
    /* 24 */ s32 frame;
    /* 28 */ u32 top;
    /* 2C */ u32 state;          /* step of Movie_UpdateLoad */
} Movie;

/* The node that draws it. */
typedef struct MovieView {
    /* 00 */ Node node;
    /* 40 */ Movie *movie;
} MovieView;

#pragma cplusplus on
#pragma push
#pragma opt_propagation off
#pragma cplusplus on
extern "C" void Node_Update(void *);
extern "C" s32 MovieView_Destroy(s32 arg0, int arg1);
extern "C" void MovieView_Draw(MovieView *arg0);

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
#pragma pop

#pragma dont_inline reset

#pragma schedule twice
#pragma scheduling reset


#define MAX_466D8(a, b) ((a) > (b) ? (a) : (b))
#define MIN_466D8(a, b) ((a) > (b) ? (b) : (a))
#define ABS_466D8(a) ((a) >= 0 ? (a) : -(a))

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset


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
extern "C" {  }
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
#pragma cplusplus reset

void Movie_Create(void *arg0_) {
    Movie *arg0 = arg0_;
    extern void *gMovie;
    gMovie = arg0;
    arg0->name = "";
    arg0->buffer = 0;
    arg0->frame = 0;
    arg0->top = 0;
}

#pragma push
#pragma scheduling once
#pragma scheduling 750
#pragma dont_inline on
void *Movie_Destroy(void *arg0, s32 arg1) {
    void THPPlayer_Close();
    void THPPlayer_Quit();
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
    void *obj;
    extern void *gMovie;

    if (arg0 != 0) {
        obj = ((Movie *)arg0)->buffer;
        THPPlayer_Stop();
        THPPlayer_Close();
        if (((Movie *)arg0)->buffer != 0) {
            Memory_Free(((Movie *)arg0)->buffer);
            ((Movie *)arg0)->buffer = 0;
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
        Gfx_ResetState(gGraphics);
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

BOOL Movie_InitPlayer(void *arg0_) {
    Movie *arg0 = arg0_;
    s32 THPPlayer_Init(s32);
    s32 AIInit(s32);
    AIInit(0);
    THPPlayer_Init(0);
    arg0->state = 0;
    return TRUE;
}

#pragma dont_inline on
#pragma scheduling 603
#pragma push
#pragma scheduling once
#pragma scheduling 750
#pragma dont_inline on
void Movie_Release(void *arg0_) {
    Movie *arg0 = arg0_;
    void THPPlayer_Close();
    void THPPlayer_Quit();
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
    void *obj = arg0->buffer;

    THPPlayer_Stop();
    THPPlayer_Close();
    if (arg0->buffer != 0) {
        Memory_Free(arg0->buffer);
        arg0->buffer = 0;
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
        Gfx_ResetState(gGraphics);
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


s32 Movie_IsPlaying(void *arg0) {
    return (THPPlayer_GetState() - 2) == 0;
}

s32 Movie_IsAnyPlaying(void) {
    extern void *gMovie;
    if ((s32) gMovie != 0) {
        return (THPPlayer_GetState() - 2) == 0;
    }
    return 0;
}

void Movie_StopOnError(void *arg0) {
    if (THPPlayer_GetState() == 5) {
        THPPlayer_Stop();
    }
}

extern void *lbl_80156128[];
void *MovieView_Create(void *arg0_) {
    MovieView *arg0 = arg0_;
    Node_Init(arg0);
    arg0->node.vtbl = lbl_80156128;
    Node_SetDrawPass(arg0, 5);
    arg0->movie = 0;
    return arg0;
}

#pragma peephole on
s32 MovieView_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        Node_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}
#pragma peephole reset
void MovieView_SetMovie(void *arg0, void *arg1) {
    ((MovieView *)arg0)->movie = arg1;
}

#pragma dont_inline on
void MovieView_Draw(MovieView *arg0) {
    s32 saved;
    GfxState *gfx;
    Movie *obj = arg0->movie;

    if (obj != NULL && THPPlayer_GetState() == 2) {
        RenderState_Use(0);
        gfx = Engine_GetGraphics();
        saved = Gfx_IsLightingOn(gGraphics);
        THPPlayer_DrawCurrentFrame(&gfx->renderMode, obj->frame, obj->top,
                    obj->width, obj->height);
        Gfx_SetLighting(gGraphics, 0);
        THPPlayer_EndDraw();
        Gfx_SetLighting(gGraphics, saved);
    }
}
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
    u32 OSGetTick(void);
    Movie *p = arg0;

    switch (p->state) {
    case 0:
        THPPlayer_Stop();
        THPPlayer_Close();
        if (p->buffer != 0) {
            Memory_Free((void *)p->buffer);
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
        GfxState *gfx = Engine_GetGraphics();
        THPPlayer_GetVideoInfo((u8 *)p + 8);
        THPPlayer_GetAudioInfo((u8 *)p + 0x14);
        p->frame = 0;
        p->top = (u32)(gfx->renderMode.efbHeight - *(s32 *)((u8 *)p + 0xC)) >> 1;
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
