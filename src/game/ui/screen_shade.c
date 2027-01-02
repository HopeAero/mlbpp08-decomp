/* ScreenShade. Code from 0x1B4104 to 0x1B4488 of ovl_main. */
#include "common.h"
#include "game/ui/screen_shade_data.h"
#include "game/types.h"
#include "game/screen.h"
#include "engine/scene/node.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "game/match/hud/inning_board.h"
#include "engine/2d/quad.h"
#include "game/roster/pitch_chart.h"
#pragma cplusplus on
extern "C" void MatchResult_DrawExtraNumber(void *, s32 = 0);
#pragma cplusplus reset


/* Constants of the event sequence in SuccessGameOver_PlayPictures */


#pragma dont_inline on

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset


#pragma use_lmw_stmw on
#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma cplusplus reset

#pragma dont_inline reset

#pragma cplusplus on
class V1B4104 { public:
virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
virtual void vf38(); virtual void vf3C();
};
#pragma cplusplus reset
extern void *lbl_1_data_40FD0[];
#pragma cplusplus on

/* Makes a sheet as big as the screen, to darken what is behind. */
extern "C" void *ScreenShade_Add(void *arg0) {
    u8 *p = (u8 *)Memory_NewInHeap(0x140, 1);
    if (p != 0) {
        Quad_Create(p);
        *(void **)p = ((u8 *)lbl_1_data_40FD0);
        ((ScreenShade *)p)->unk100 = ((ScreenShade *)p)->unk104 = ((ScreenShade *)p)->unk108 = ((ScreenShade *)p)->unk10C = 1.0f;
        ((ScreenShade *)p)->unk110 = ((ScreenShade *)p)->unk114 = ((ScreenShade *)p)->unk118 = ((ScreenShade *)p)->unk11C = 1.0f;
        ((ScreenShade *)p)->unk120 = ((ScreenShade *)p)->unk124 = ((ScreenShade *)p)->unk128 = ((ScreenShade *)p)->unk12C = 1.0f;
        ((ScreenShade *)p)->unk130 = 0;
        ((ScreenShade *)p)->unk134 = 0;
        ((ScreenShade *)p)->isFading = 0;
    }
    if (p == 0) {
        return 0;
    }
    if (arg0 != 0) {
        Quad_SetDefaultRenderState(p);
        Screen_AttachNode(p, (void *)arg0);
    }
    ((V1B4104 *)p)->vf3C();
    return p;
}

#pragma cplusplus reset
extern void Quad_SetRect(void *, void *);
extern void Quad_SetCornerColor(void *, s32, void *);
/* Makes the sheet as big as the screen and half black. */
void ScreenShade_Reset(f32 *o) {
    f32 a[4] __attribute__((aligned(16)));
    f32 b[4] __attribute__((aligned(16)));
    s32 i;
    a[2] = 0.0f;
    a[3] = 0.0f;
    a[0] = 0.0f;
    a[1] = 0.0f;
    a[2] = Layout_GetWidth();
    a[3] = Layout_GetHeight();
    Quad_SetRect(o, a);
    b[0] = b[1] = b[2] = b[3] = 1.0f;
    b[0] = 0.0f;
    b[1] = 0.0f;
    b[2] = 0.0f;
    b[3] = 0.5f;
    ((ScreenShade *)o)->unk0[0x100 / 4] = b[0];
    ((ScreenShade *)o)->unk0[0x104 / 4] = b[1];
    ((ScreenShade *)o)->unk0[0x108 / 4] = b[2];
    ((ScreenShade *)o)->unk0[0x10c / 4] = b[3];
    for (i = 0; i < 4; i++) {
        Quad_SetCornerColor(o, i, &((ScreenShade *)o)->unk0[0x100 / 4]);
    }
}

#pragma cplusplus reset

static inline void Clr1B4740(void **pp) {
    *pp = 0;
}
/* Changes the colour of the sheet little by little. */
void ScreenShade_Update(void *arg0) {
    typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) Vec;
    typedef struct { f32 x, y, z, w; } V4;
    typedef struct { u8 a[0x100]; V4 cur, from, to; s32 t, dur; u8 on; } S;
    extern Vec Math_SubtractVec4(V4 *, V4 *);
    S *p = (S *)arg0;
    Vec d;
    Vec v;
    s32 i;
    f32 f;
    if (p->on != 0) {
        v.x = v.y = v.z = v.w = 1.0f;
        if (++p->t >= p->dur) {
            f32 w;
            f32 z;
            f32 y;
            f32 x;
            x = p->to.x;
            y = p->to.y;
            z = p->to.z;
            w = p->to.w;
            p->cur.x = x;
            p->cur.y = y;
            p->cur.z = z;
            p->cur.w = w;
            for (i = 0; i < 4; i++) {
                ((s32 (*)())Quad_SetCornerColor)(p, i, &p->cur);
            }
            p->on = 0;
        } else {
            f = (f32)p->t / (f32)p->dur;
            d = Math_SubtractVec4(&p->to, &p->from);
            v.x = d.x;
            v.y = d.y;
            v.z = d.z;
            v.w = d.w;
            Math_ScaleVec4InPlace(&v, f);
            Math_AddVec4InPlace(&v, &p->from);
            p->cur.x = v.x;
            p->cur.y = v.y;
            p->cur.z = v.z;
            p->cur.w = v.w;
            for (i = 0; i < 4; i++) {
                ((s32 (*)())Quad_SetCornerColor)(p, i, &p->cur);
            }
        }
    }
    Pane_Draw(p);
}

extern void Pane_Update(void *);
extern void Pane_UpdateMatrix(void *);
void *lbl_1_data_40FD0[16] = {
    0, 0, (void *)ScreenShade_Destroy, (void *)Quad_TryCast, (void *)Node_SetVisible, (void *)ScreenShade_Update,
    (void *)Pane_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix,
    (void *)Pane_ClearChanged, (void *)Quad_Draw, (void *)Pane_EndClip, (void *)Quad_GetLocalRect, (void *)ScreenShade_Reset
};
