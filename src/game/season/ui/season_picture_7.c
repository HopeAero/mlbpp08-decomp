/* SeasonPictureLogo and DRAW. Code from 0x5ED1A8 to 0x5ED5CC of ovl_main. */
#include "common.h"
#include "game/roster/offset_of.h"
#include "engine/file/files.h"
#include "game/season/types.h"
#include "game/season/ui/types.h"
#include "game/screen.h"
#include "engine/scene/node.h"
#include "engine/2d/picture.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "engine/math/vec.h"
#include "game/season/ui/dream_draft_window.h"
#include "game/ui/label_and_slides.h"
#pragma cplusplus on
/* The Season day object (0x80B5C4D4 starts each day): +0x38/+0x3C/+0x40 tasks it starts. */
#pragma cplusplus reset
#pragma cplusplus on
typedef void (Obj5E6988::*Obj5E6988Fn)();
#pragma cplusplus reset
typedef struct Unk5ED1A8 {
    void **vtbl;
    u8 pad4[0xD8];
    u32 fDC, fE0;
    u8 padE4[0xC];
    f32 fF0, fF4, fF8, fFC;
    f32 f100, f104, f108, f10C;
    u8 f110;
} Unk5ED1A8;
extern u32 lbl_1_data_153888[];
extern f32 TimedValue_GetProgress(u8 *);
extern u32 lbl_1_data_153838[][2];
extern void SeasonLayout_GetPicturePosition(void *, s32, s32);
extern void Pane_SetPos(void *, void *);


#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on
#pragma optimize_for_size on

#pragma optimize_for_size reset
#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on
#pragma dont_inline on

#pragma dont_inline reset
#pragma use_lmw_stmw reset

#pragma auto_inline off
#pragma inline_depth(0)

#pragma inline_depth(smart)

#pragma cplusplus on
#pragma use_lmw_stmw on
struct V5E9BF4 { s32 a[4]; } __attribute__((aligned(16)));
extern "C" void SeasonLayout_GetPicturePosition(void *, s32, s32);
extern "C" void Pane_SetPos(void *, void *);
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma use_lmw_stmw on
#pragma cplusplus on
extern "C" {
void *ComposedPictureHolder_Get(void *);
}
#pragma cplusplus reset

extern s32 lbl_1_data_152CD0[];
#define DRAW_5EA834(X, D) do { void *spr = (void *)ComposedPictureHolder_Get(&self->h[a]); SurfBuilder_AddFromFileAt(spr, FILE_season_event_personal_title, lbl_1_data_152CD0[D], (X), self->y + b * self->lh); } while (0)
#undef DRAW_5EA834
#pragma use_lmw_stmw reset

#pragma cplusplus on

#pragma opt_optimizecontrolflow off
#pragma opt_optimizecontrolflow reset

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma ppc_iro_level 1
#pragma ppc_iro_level reset

#pragma cplusplus on

#pragma cplusplus on

#pragma use_lmw_stmw on

#pragma fp_contract off

#pragma fp_contract reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

extern "C" void *SeasonPictureLogo_New(void *arg0) {
    Unk5ED1A8 *p = (Unk5ED1A8 *)Memory_New(0x120);
    if (p != 0) {
        Pane_Create(p);
        p->vtbl = (void **)lbl_1_data_153888;
        p->fDC = 0;
        p->fE0 = 0;
        p->fF0 = p->fF4 = p->fF8 = 0.0f;
        p->fFC = 1.0f;
        p->f100 = p->f104 = p->f108 = 0.0f;
        p->f10C = 1.0f;
        p->f110 = 0;
    }
    if (p != 0) {
        Screen_AttachNode(p, arg0);
        ((V5ED1A8 *)p)->vf3C();
    }
    return p;
}
#pragma cplusplus reset

typedef struct SeasonPictureLogo {
    /* 0000 */ u8 pad0[0xDC];
    /* 00DC */ void *unkDC;
    /* 00E0 */ void *unkE0;
    /* 00E4 */ u8 padE4[0xC];
    /* 00F0 */ f32 unkF0;
    /* 00F4 */ f32 unkF4;
    /* 00F8 */ u8 padF8[0x8];
    /* 0100 */ f32 unk100;
    /* 0104 */ u8 pad104[0xC];
    /* 0110 */ u8 unk110;
} SeasonPictureLogo;
#pragma cplusplus on
extern "C" void SeasonPictureLogo_Build(u8 *arg0) {
    Obj5ED3 *n;
    Obj5ED3 *old;
    Pane_SetRoot(arg0, 0);
    n = (Obj5ED3 *)Picture_AddEmpty(arg0);
    old = ((Obj5ED3 *)((SeasonPictureLogo *)arg0)->unkDC);
    if (old != 0 && old != n && old != 0) {
        old->vf08(1);
    }
    *(Obj5ED3 **)((u8 *)&((SeasonPictureLogo *)arg0)->unkDC) = n;
    n = (Obj5ED3 *)TimedValue_New();
    old = ((Obj5ED3 *)((SeasonPictureLogo *)arg0)->unkE0);
    if (old != 0 && old != n && old != 0) {
        old->vf18(1);
    }
    *(Obj5ED3 **)((u8 *)&((SeasonPictureLogo *)arg0)->unkE0) = n;
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void SeasonPictureLogo_SetKind(u8 *arg0, u32 arg1) {
    f32 v[4] __attribute__((aligned(16)));
    if (arg1 <= 9) {
        u8 *t = (u8 *)lbl_1_data_153838;
        u32 off = arg1 << 3;
        Picture_Load(((SeasonPictureLogo *)arg0)->unkDC, FILE_season_picture_logo, *(s32 *)(t + off));
        SeasonLayout_GetPicturePosition(v, FILE_season_picture_logo, *(s32 *)(t + off + 4));
        Pane_SetPos(arg0, v);
        ((Obj5ED3 *)((SeasonPictureLogo *)arg0)->unkDC)->vf10(1);
    } else {
        ((Obj5ED3 *)((SeasonPictureLogo *)arg0)->unkDC)->vf10(0);
    }
}
#pragma cplusplus reset

void SeasonPictureLogo_SetLeaving(u8 *arg0, s32 arg1) {
    ((SeasonPictureLogo *)arg0)->unk110 = arg1;
    if ((u8)arg1 != 0) {
        Vec4_Set((u8 *)&((SeasonPictureLogo *)arg0)->unkF0, 0.0f, -1.5707964f, 0.0f, 1.0f);
        Vec4_Set((u8 *)&((SeasonPictureLogo *)arg0)->unk100, 1.0f, 0.0f, 0.0f, 1.0f);
    } else {
        Vec4_Set(arg0 + OFFSET_OF(SeasonPictureLogo, unkF0), 1.5707964f, 0.0f, 0.0f, 1.0f);
        Vec4_Set(arg0 + OFFSET_OF(SeasonPictureLogo, unk100), 0.0f, 1.0f, 0.0f, 1.0f);
    }
    Pane_SetRotX(((SeasonPictureLogo *)arg0)->unkDC, ((SeasonPictureLogo *)arg0)->unkF0);
    Node_SetAlphaTree(((SeasonPictureLogo *)arg0)->unkDC, ((SeasonPictureLogo *)arg0)->unk100);
}

#pragma cplusplus on
extern "C" void SeasonPictureLogo_StartTurn(u8 *arg0, s32 arg1) {
    ((Obj5ED4 *)((SeasonPictureLogo *)arg0)->unkE0)->vf08(((SeasonPictureLogo *)arg0)->unkF0, ((SeasonPictureLogo *)arg0)->unkF4, (f32)arg1);
}

extern "C" int SeasonPictureLogo_UpdateTurn(u8 *arg0) {
    void *p;
    if (((Obj5EB660 *)((SeasonPictureLogo *)arg0)->unkE0)->vf14() == 0) {
        return 0;
    }
    ((Obj5EB660 *)((SeasonPictureLogo *)arg0)->unkE0)->vf10();
    p = ((SeasonPictureLogo *)arg0)->unkDC;
    Pane_SetRotX(p, ((f32 (*)(void *))TimedValue_GetCurrentValue)(((SeasonPictureLogo *)arg0)->unkE0));
    if (((SeasonPictureLogo *)arg0)->unk110 != 0) {
        p = ((SeasonPictureLogo *)arg0)->unkDC;
        Node_SetAlphaTree(p, 1.0f - ((f32 (*)(void *))TimedValue_GetProgress)(((SeasonPictureLogo *)arg0)->unkE0));
    } else {
        p = ((SeasonPictureLogo *)arg0)->unkDC;
        Node_SetAlphaTree(p, ((f32 (*)(void *))TimedValue_GetProgress)(((SeasonPictureLogo *)arg0)->unkE0));
    }
    return ((Obj5EB660 *)((SeasonPictureLogo *)arg0)->unkE0)->vf14();
}

#pragma cplusplus reset

extern s32 lbl_1_data_152CD0[12];
