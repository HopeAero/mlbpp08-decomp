/* WarmUpGauge and ButtonBar. Code from 0x5E638 to 0x5EC88 of ovl_main. */
#include "common.h"
#include "game/roster/offset_of.h"
#include "engine/2d/types.h"
#include "engine/file/files.h"
#include "game/types.h"
#include "game/screen.h"
#include "engine/scene/node.h"
#include "engine/2d/picture.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "engine/file/surf.h"
#include "game/arrange/arrange_teams_menu.h"
#include "game/roster/pitch_chart.h"
#include "engine/file/file_data.h"

/* 0x310 bytes */
typedef struct WarmUpGauge {
    /* 000 */ Pane pane;
    /* 0DC */ u8 padDC[0x4];
    /* 0E0 */ Picture pictureE0;
    /* 1D4 */ u8 pad1D4[0xC];
    /* 1E0 */ s32 unk1E0;
    /* 1E4 */ s32 unk1E4;
    /* 1E8 */ s32 unk1E8;
    /* 1EC */ s32 unk1EC;
    /* 1F0 */ s32 unk1F0;
    /* 1F4 */ s32 unk1F4;
    /* 1F8 */ void *surf;
    /* 1FC */ u8 pad1FC[0x4];
    /* 200 */ Picture picture200;
    /* 2F4 */ u8 pad2F4[0xC];
    /* 300 */ s16 unk300;
    /* 302 */ u8 unk302;
    /* 304 */ f32 unk304;
    /* 308 */ u8 pad308[0x8];
} WarmUpGauge;

extern void *lbl_1_data_64A0[];
extern void *lbl_1_data_64E0[22];
extern void *Picture_ResolveData(s32, uintptr_t);
void *WarmUpGauge_Create(void *);
#pragma cplusplus on
extern "C" void (L624E8_Obj::*lbl_1_data_6B68)(int);
#pragma cplusplus reset

#pragma cplusplus on
typedef struct { f32 x, y, z, w; } T589F8 __attribute__((aligned(16)));
extern "C" {
#define D58(o, n) ((void (*)(void *, s32))TeamGrid_Show)(o, n)
#define P(o) (*(void **)(self + o))
#define M(o) ((V589F8 *)(self + o))
#define Q(o) (*(V589F8 **)(self + o))

#undef D58
#undef P
#undef M
#undef Q
}

#pragma cplusplus reset

#pragma cplusplus on
typedef struct { f32 x, y; } V58FF8 __attribute__((aligned(16)));
extern "C" {
#define F(o) (*(f32 *)(tbl + (o)))
#define OB(o) (*(C58FF8 **)(p + (o)))

}
#undef F
#undef OB
#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma scheduling on

#pragma scheduling reset

#pragma scheduling reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on

extern "C" void Pane_Draw(void *);

#pragma cplusplus reset

#pragma scheduling on

#pragma use_lmw_stmw on
#pragma opt_propagation off
#pragma opt_propagation off
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma opt_propagation reset
#pragma opt_propagation reset
#pragma use_lmw_stmw reset

#pragma optimize_for_size on

#pragma cplusplus on
#pragma scheduling on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma scheduling reset
#pragma cplusplus reset

#pragma optimize_for_size reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma scheduling on
#pragma dont_inline on

#pragma dont_inline reset

#pragma scheduling reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma inline_depth (smart)
#pragma scheduling on

#pragma cplusplus reset
#pragma inline_depth (smart)
#pragma scheduling reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma scheduling 750

#pragma scheduling reset

#pragma scheduling on

#pragma scheduling off

#pragma scheduling on

#pragma dont_inline on

#pragma dont_inline reset

#pragma scheduling reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma scheduling on

#pragma scheduling reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma scheduling on
#pragma scheduling reset

#pragma cplusplus on
#pragma cplusplus on
#pragma scheduling once

#pragma scheduling reset
#pragma cplusplus reset

#pragma scheduling on
#pragma scheduling on
#pragma opt_propagation off

#pragma opt_propagation reset
#pragma scheduling reset
#pragma scheduling reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma scheduling on
#pragma opt_propagation off

#pragma opt_propagation reset
#pragma scheduling reset
#pragma cplusplus reset

#pragma scheduling on
#pragma opt_propagation off

#pragma opt_propagation reset
#pragma scheduling reset
#pragma cplusplus on
#pragma scheduling on
#pragma opt_propagation off

#pragma opt_propagation reset
#pragma scheduling reset
#pragma cplusplus reset

#pragma scheduling on
#pragma dont_inline on

#pragma dont_inline reset
#pragma scheduling reset

#pragma dont_inline on
#pragma scheduling on
#pragma scheduling reset
#pragma dont_inline reset

#pragma dont_inline on
#pragma scheduling on
#pragma scheduling reset
#pragma dont_inline reset
#pragma scheduling on
#pragma fp_contract off

#pragma scheduling reset
#pragma fp_contract reset
#pragma scheduling on

#pragma scheduling reset

#pragma scheduling 750

#pragma scheduling reset
#pragma scheduling on

#pragma scheduling reset
#pragma scheduling on

#pragma scheduling reset
#pragma scheduling on

#pragma scheduling reset
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma dont_inline reset
#pragma scheduling reset

#pragma scheduling on

#pragma scheduling reset

#pragma scheduling on

#pragma scheduling reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

/* Makes the small gauge that tells how warm a pitcher is. */
extern "C" void *WarmUpGauge_New(void *arg0) {
    void *p = Memory_NewInHeap(0x310, 1);
    if (p != 0) {
        p = WarmUpGauge_Create(p);
    }
    Screen_AttachNode(p, arg0);
    ((V5E638 *)p)->vf3C();
    return p;
}
#pragma cplusplus reset

#pragma scheduling 750
/* Prepares the gauge of how warm a pitcher is. */
void *WarmUpGauge_Create(void *arg0) {
    u8 *p = (u8 *)arg0;
    Pane_Create(arg0);
    *(void **)p = ((u8 *)lbl_1_data_64A0);
    Picture_Create(&((WarmUpGauge *)p)->pictureE0);
    ((WarmUpGauge *)p)->unk1E0 = 0;
    *(s32 *)((u8 *)&((WarmUpGauge *)p)->surf) = 0;
    Picture_Create(&((WarmUpGauge *)p)->picture200);
    ((WarmUpGauge *)p)->unk300 = 0;
    ((WarmUpGauge *)p)->unk302 = 0;
    ((WarmUpGauge *)p)->unk304 = 0.0f;
    ((WarmUpGauge *)p)->unk1E4 = 0;
    ((WarmUpGauge *)p)->unk1E8 = 0;
    ((WarmUpGauge *)p)->unk1EC = 0;
    ((WarmUpGauge *)p)->unk1F0 = 0;
    ((WarmUpGauge *)p)->unk1F4 = 0;
    return arg0;
}
#pragma scheduling reset

#pragma scheduling on
#pragma cplusplus on
/* Puts away the gauge of how warm a pitcher is. */
extern "C" void *WarmUpGauge_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        V5C340_Node *obj = ((V5C340_Node *)((WarmUpGauge *)arg0)->surf);
        *(void **)arg0 = ((u8 *)lbl_1_data_64A0);
        if (obj != 0) {
            delete obj;
            ((WarmUpGauge *)arg0)->surf = 0;
        }
        Picture_Destroy(&((WarmUpGauge *)arg0)->picture200, -1);
        Picture_Destroy(&((WarmUpGauge *)arg0)->pictureE0, -1);
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus on
extern "C" void Surf_SetQuadX(void *, s32, s32, s16);
typedef struct { u8 pad[0x14]; u8 r; u8 g; u8 b; u8 pad17[2]; u8 frame; } Look5E7E4;
typedef struct { u8 pad[0x18]; Look5E7E4 *look; } Obj5E7E4;
typedef struct { u8 pad0[0x1F8]; Obj5E7E4 *obj; u8 pad1[0x104]; u16 time; u8 flag; u8 pad303; f32 angle; } Self5E7E4;
/* Fills the gauge with how warm a pitcher is and picks its colour. */
extern "C" void WarmUpGauge_SetValue(void *self_, u32 time) {
    Self5E7E4 *self = (Self5E7E4 *)self_;
    u16 v;
    f32 part;
    if (time < 1000) {
        self->angle = 0.0f;
        self->obj->look->r = 0xFF;
        self->obj->look->g = 0xFF;
        self->obj->look->b = 0xFF;
        if (time <= 333) {
            self->obj->look->frame = 0;
        } else if (time <= 666) {
            self->obj->look->frame = 1;
        } else {
            self->obj->look->frame = 2;
        }
    } else if (time < 1200) {
        self->angle = 0.0f;
        self->obj->look->r = 0xFF;
        self->obj->look->g = 0xFF;
        self->obj->look->b = 0xFF;
        self->obj->look->frame = 3;
    } else {
        self->obj->look->frame = 4;
    }
    part = (f32)(u16)(time <= 1000 ? time : 1000) / 1000.0f;
    v = (u16)(20.0f * part);
    if (v > 20) {
        v = 20;
    }
    Surf_SetQuadUv(self->obj, 0, 0x18, 0, v + 0x18, 0x14);
    Surf_SetQuadX(self->obj, 0, 2, v + 2);
    self->time = time;
}
#pragma cplusplus reset
#pragma cplusplus on
#pragma fp_contract off
extern "C" f64 sin(f64);
typedef struct { u8 pad[0x14]; u8 r; u8 g; u8 b; } Look5E99C;
typedef struct { u8 pad[0x18]; Look5E99C *look; } Obj5E99C;
typedef struct { u8 pad0[0x1F8]; Obj5E99C *obj; u8 pad1[0x104]; u16 time; u8 flag; u8 pad303; f32 angle; } Self5E99C;
extern "C" s32 lbl_1_data_6488[3];
extern "C" s32 lbl_1_data_6494[3];
static inline s32 Mix5E99C(s32 a, s32 b, f32 s) {
    s32 d = b - a;
    return a + (f32)d * s;
}
static inline f32 sinf5E99C(f32 a) { return (f32)sin(a); }
/* Draws the gauge; when the pitcher is very warm it changes colour back and forth. */
extern "C" void WarmUpGauge_Draw(void *self_) {
    Self5E99C *self = (Self5E99C *)self_;
    if (self->time >= 1200 && self->flag == 0) {
        u8 r = Mix5E99C(lbl_1_data_6488[0], lbl_1_data_6494[0], sinf5E99C(self->angle));
        u8 g = Mix5E99C(lbl_1_data_6488[1], lbl_1_data_6494[1], sinf5E99C(self->angle));
        u8 b = Mix5E99C(lbl_1_data_6488[2], lbl_1_data_6494[2], sinf5E99C(self->angle));
        f32 t;
        self->obj->look->r = r;
        self->obj->look->g = g;
        self->obj->look->b = b;
        t = (self->angle - 0.1f < 0.0f) ? 3.1415927f : self->angle - 0.1f;
        self->angle = t;
    }
    ((void (*)(void *))Pane_Draw)(self);
}
#pragma fp_contract reset
#pragma cplusplus reset

extern "C" void *Surf_Create(s32, void *, s32, void *, s32);
extern "C" void Surf_SetQuadArea(void *, s32, s32, s32, s32, s32, s32, s32, s32);
/* Makes the pictures of the gauge of how warm a pitcher is. */
extern "C" void WarmUpGauge_Build(u8 *arg0) {
    Screen_AttachNode(&((WarmUpGauge *)arg0)->pictureE0, arg0);
    Pane_SetRoot(arg0 + OFFSET_OF(WarmUpGauge, pictureE0), 0);
    Picture_Load(arg0 + OFFSET_OF(WarmUpGauge, pictureE0), FILE_env_common, 0x400E6B40);
    ((WarmUpGauge *)arg0)->unk1E0 = (s32)FileData_LoadTexture(FILE_env_common, 0x400E6C00);
    ((WarmUpGauge *)arg0)->unk1E4 = (s32)FileData_LoadPalette(FILE_env_common, 0x400E7860);
    ((WarmUpGauge *)arg0)->unk1E8 = (s32)FileData_LoadPalette(FILE_env_common, 0x400E7CA0);
    ((WarmUpGauge *)arg0)->unk1EC = (s32)FileData_LoadPalette(FILE_env_common, 0x400E7A80);
    ((WarmUpGauge *)arg0)->unk1F0 = (s32)FileData_LoadPalette(FILE_env_common, 0x400E7EC0);
    ((WarmUpGauge *)arg0)->unk1F4 = (s32)FileData_LoadPalette(FILE_env_common, 0x400E7640);
    ((WarmUpGauge *)arg0)->surf = Surf_Create(1, arg0 + OFFSET_OF(WarmUpGauge, unk1E0), 5, arg0 + OFFSET_OF(WarmUpGauge, unk1E4), 1);
    Surf_SetQuadArea(((WarmUpGauge *)arg0)->surf, 0, 2, 3, 0x18, 0, 0x14, 0x14, 0);
    Screen_AttachNode(&((WarmUpGauge *)arg0)->picture200, arg0 + OFFSET_OF(WarmUpGauge, pictureE0));
    Pane_SetRoot(arg0 + OFFSET_OF(WarmUpGauge, picture200), 0);
    Picture_SetData(arg0 + OFFSET_OF(WarmUpGauge, picture200), (u8 *)((WarmUpGauge *)arg0)->surf + 0x1C);
}

#pragma scheduling on
/* Gives the picture of one of the ready made helps, such as OK or BACK. */
extern "C" void *ButtonBar_GetHelpPicture(s32 arg0) {
    return Picture_ResolveData(FILE_env_common, (u32)lbl_1_data_64E0[arg0]);
}

#pragma dont_inline on
#pragma dont_inline on
#pragma function_align 4
#pragma function_align reset
#pragma dont_inline reset

#pragma scheduling on

#pragma scheduling on
#pragma scheduling reset

#pragma cplusplus reset

#pragma dont_inline reset

#pragma scheduling reset

#pragma cplusplus reset
#pragma scheduling reset

#pragma scheduling on

extern void *Picture_ResolveData(s32, uintptr_t);

#pragma scheduling reset
#pragma opt_common_subs off
#pragma opt_common_subs reset

#pragma scheduling on

#pragma scheduling reset

#pragma optimize_for_size on
#pragma optimize_for_size reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus on
#pragma dont_inline on
#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)
#pragma optimization_level 3
#pragma opt_strength_reduction off
#pragma opt_strength_reduction reset
#pragma optimization_level reset
#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma cplusplus reset
#pragma cplusplus on
#pragma opt_dead_assignments off
#pragma opt_dead_assignments reset
#pragma cplusplus reset

#pragma dont_inline on
#pragma dont_inline reset

#pragma dont_inline on
#pragma dont_inline reset

#pragma cplusplus on

#pragma inline_depth(4)
#pragma always_inline on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset
#pragma always_inline reset
#pragma inline_depth(smart)

#pragma inline_depth(3)
#pragma always_inline on
#pragma always_inline reset
#pragma inline_depth(smart)

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma scheduling 750
#pragma scheduling reset

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma dont_inline on
#pragma dont_inline reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma scheduling on

#pragma scheduling on
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma dont_inline on
#pragma dont_inline reset
#pragma use_lmw_stmw reset

#pragma scheduling on
#pragma scheduling reset

#pragma cplusplus reset
#pragma scheduling reset

#pragma dont_inline on

#pragma scheduling on

#pragma dont_inline on

#pragma dont_inline reset

#pragma scheduling reset

#pragma scheduling reset

#pragma scheduling on

#pragma cplusplus on

#pragma use_lmw_stmw on
#pragma dont_inline on

extern "C" void Pane_Update(void *);
extern "C" void Pane_UpdateMatrix(void *);
s32 lbl_1_data_6488[3] = { 255, 255, 255 };
s32 lbl_1_data_6494[3] = { 150, 150, 150 };
void *lbl_1_data_64A0[16] = {
    0, 0, (void *)WarmUpGauge_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)WarmUpGauge_Draw,
    (void *)Pane_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix,
    (void *)Pane_ClearChanged, (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)WarmUpGauge_Build
};
void * lbl_1_data_64E0[22] = {
    (void *)0x400b836c, (void *)0x400b83b4, (void *)0x400b83fc, (void *)0x400b8444, (void *)0x400b848c,
    (void *)0x400b84d4, (void *)0x400b851c, (void *)0x400b8564, (void *)0x400b85ac, (void *)0x400b85f4,
    (void *)0x400b863c, (void *)0x400b8684, (void *)0x400b86cc, (void *)0x400b8714, (void *)0x400b875c,
    (void *)0x400b87a4, (void *)0x400b87ec, (void *)0x400b887c, (void *)0x400b88c4, (void *)0x400b890c,
    (void *)0x400b8954, 0
};
