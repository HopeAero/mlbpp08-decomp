/* LifePastPlayerOptions. Code from 0x40D2AC to 0x40D870 of ovl_main. */
#include "common.h"
#include "game/roster/offset_of.h"
#include "engine/2d/types.h"
#include "engine/file/files.h"
#include "game/life/types.h"
#include "game/screen.h"
#include "engine/scene/node.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "game/roster/pitch_chart.h"
#include "game/season/player_generator.h"
#include "game/season/season_setup_and_calendar.h"
#include "game/ui/panel.h"
#include "game/ui/batter_grade_row.h"
#include "engine/2d/picture.h"
#include "engine/2d/picture_group.h"

/* 0x970 bytes */
typedef struct LifePastPlayerOptions {
    /* 000 */ Pane pane;
    /* 0DC */ u8 padDC[0x4];
    /* 0E0 */ struct { void *unk0; void *unk4; u8 pad8[0x8]; } itemsE0[9];
    /* 170 */ u8 unk170[8][0x100];
} LifePastPlayerOptions;

extern void __construct_array(void *, void *, void *, int, int);
extern void __destroy_arr(void *, void *, int, int);
#include "pair.h"

extern void *lbl_1_data_133744[];
#pragma cplusplus on
struct V40D3C4Obj { virtual void vf08(int); };
#pragma cplusplus reset
void *LifePastPlayerOptions_Create(u8 *arg0);
void LifePastPlayerOptions_Build(void *arg0);

#pragma cplusplus on
#pragma push
#pragma fp_contract off

#pragma push
#pragma fp_contract off

#pragma pop

#pragma pop
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#define H() ((void *(*)(void))Season_GetCalendar)()
#define A(k) (((s32 (*)(void *, s32, s32))Season_IsStopDay)(H(), k, Season_GetToday()) != 0)
#define B(v, k) (v = ((s32 (*)(void *, s32))Season_GetStopDayOfMonth)(H(), k), ((s32 (*)(void *, s32))Season_GetDayOfMonthAt)(H(), v))
#define GIVE() ((void (*)(void))Life_RunPayday)()


extern void Pane_SetPos(void *, void *);

#pragma cplusplus on
static inline void vA40B4AC(Obj40B4AC *self, s32 a) { self->f1C(a); }
static inline void vB40B4AC(Obj40B4AC *self, P40B4AC *v) { self->f28(v->x, v->y); }
#pragma cplusplus reset
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) Vec40B4AC;
typedef struct { s32 a; s32 b; u8 c; u8 d[2]; u8 e; u8 f; u8 pad[0x33]; } __attribute__((aligned(16))) Arg40B4AC;
#pragma ppc_iro_level 0
#pragma function_align 4

#pragma function_align reset
#pragma ppc_iro_level reset

#pragma push
#pragma peephole off

#pragma pop

extern void __construct_array(void *, void *, void *, int, int);

void __destroy_arr(void *, void *, int, int);

#pragma legacy_struct_alignment on
#pragma use_lmw_stmw on
/* first values: a date (November 26th 1976) and the default names */

#pragma use_lmw_stmw reset
#pragma legacy_struct_alignment reset

#pragma cplusplus on

#pragma cplusplus on
#pragma cplusplus reset

#pragma cplusplus reset

void *LifePastPlayerOptions_New(void *arg0) {
    void *p;
    if (arg0 == 0) {
        return 0;
    }
    p = Memory_New(0x970);
    if (p != 0) {
        p = LifePastPlayerOptions_Create(p);
    }
    if (p == 0) {
        return 0;
    }
    Screen_AttachNode(p, (void *)arg0);
    LifePastPlayerOptions_Build(p);
    return p;
}

void *LifePastPlayerOptions_Create(u8 *arg0) {
    u8 *p;
    Pane_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_133744);
    p = (u8 *)((LifePastPlayerOptions *)arg0)->itemsE0;
    do {
        Math_ClearVec4(p);
        p += 0x10;
    } while (p < (u8 *)&((LifePastPlayerOptions *)arg0)->itemsE0[8].unk0);
    *(s32 *)(arg0 + OFFSET_OF(LifePastPlayerOptions, itemsE0[8].unk0)) = 0;
    *(s32 *)((u8 *)&((LifePastPlayerOptions *)arg0)->itemsE0[8].unk4) = 0;
    __construct_array(((LifePastPlayerOptions *)arg0)->unk170, Picture_Create, Picture_Destroy, 0x100, 8);
    return arg0;
}

#pragma cplusplus on
extern "C" void *LifePastPlayerOptions_Destroy(u8 *arg0, s32 arg1) {
    if (arg0 != 0) {
        V40D3C4Obj *p = ((V40D3C4Obj *)((LifePastPlayerOptions *)arg0)->itemsE0[8].unk0);
        u16 i;
        *(void **)arg0 = ((u8 *)lbl_1_data_133744);
        if (p != 0) {
            if (p != 0) p->vf08(1);
            ((LifePastPlayerOptions *)arg0)->itemsE0[8].unk0 = 0;
        }
        p = ((V40D3C4Obj *)((LifePastPlayerOptions *)arg0)->itemsE0[8].unk4);
        if (p != 0) {
            if (p != 0) p->vf08(1);
            ((LifePastPlayerOptions *)arg0)->itemsE0[8].unk4 = 0;
        }
        for (i = 0; i < 8; i++) {
            Screen_DetachNode(arg0 + OFFSET_OF(LifePastPlayerOptions, unk170) + i * 0x100);
        }
        __destroy_arr(((LifePastPlayerOptions *)arg0)->unk170, (void *)Picture_Destroy, 0x100, 8);
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

/* The panel of eight slots: its texture file, the files that the page loads, the texts and the places. */
u32 slotFile40D = FILE_mylife_directory_menu;
/* also read by LifePastPlayerOptions_InitStatics */
u32 lbl_1_data_1336F8[4] = { 0x1F, 0x647, 0, 0 };
static u32 slotTexts40D[8] = { 0x40000224, 0x4000026C, 0x400002B4, 0x400002FC, 0x40000344, 0x4000038C, 0x400003D4, 0x4000041C };
static u32 boxAPos40D[2] = { 0x40000040, 0x40000044 };
static u32 boxBPos40D[2] = { 0x40000048, 0x4000004C };
static u32 gridPos40D[3] = { 0x40000050, 0x40000054, 0x40000058 };
void LifePastPlayerOptions_BuildLabels(void *);
void LifePastPlayerOptions_BuildFrames(LifePastPlayerOptions *);
void LifePastPlayerOptions_Build(void *arg0) {
    LifePastPlayerOptions_BuildFrames(arg0);
    LifePastPlayerOptions_BuildLabels(arg0);
}
#pragma cplusplus on
#pragma opt_common_subs off
class VObj40D4FC { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) Vec40D4FC;
extern "C" void LifePastPlayerOptions_BuildLabels(void *arg0) {
    u8 *self = (u8 *)arg0;
    Vec40D4FC step, cur, a, b, c;
    u32 i;
    u32 j;
    Math_ClearVec4(&step);
    Math_ClearVec4(&cur);
    Math_ClearVec4(&a);
    Math_ClearVec4(&b);
    Math_ClearVec4(&c);
    Layout_LoadPoint(&a, (s32)slotFile40D, (s32)gridPos40D[0]);
    Layout_LoadPoint(&b, (s32)slotFile40D, (s32)gridPos40D[1]);
    Layout_LoadPoint(&c, (s32)slotFile40D, (s32)gridPos40D[2]);
    step.x = b.x - a.x;
    step.y = c.y - a.y;
    ((void (*)(void *, void *))(Math_CopyVec4_F118))(&cur, &a);
    for (i = 0; i < 4; i++) {
        ((void (*)(void *, void *))(Math_CopyVec4_F118))(self + OFFSET_OF(LifePastPlayerOptions, itemsE0) + (u16)i * 16, &cur);
        cur.x += step.x;
    }
    ((void (*)(void *, void *))(Math_CopyVec4_F118))(&cur, &a);
    cur.y += step.y;
    for (i = 4; i < 8; i++) {
        ((void (*)(void *, void *))(Math_CopyVec4_F118))(self + OFFSET_OF(LifePastPlayerOptions, itemsE0) + (u16)i * 16, &cur);
        cur.x += step.x;
    }
    for (j = 0; j < 8; j++) {
        Pane_SetRoot(self + OFFSET_OF(LifePastPlayerOptions, unk170) + (u16)j * 256, 0);
        ((void (*)(void *, void *))(Screen_AttachNode))(self + OFFSET_OF(LifePastPlayerOptions, unk170) + (u16)j * 256, self);
        Picture_Load(self + OFFSET_OF(LifePastPlayerOptions, unk170) + (u16)j * 256, slotFile40D, (s32)slotTexts40D[(u16)j]);
        Pane_SetPos(self + OFFSET_OF(LifePastPlayerOptions, unk170) + (u16)j * 256, self + OFFSET_OF(LifePastPlayerOptions, itemsE0) + (u16)j * 16);
        ((VObj40D4FC *)(self + OFFSET_OF(LifePastPlayerOptions, unk170) + (u16)j * 256))->vf10(1);
    }
}
#pragma opt_common_subs reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma cplusplus on
class VObj40D6F0 { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(s32);
    virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34(); virtual void vf38(); virtual void vf3C(f32, f32); };
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) Vec40D6F0;
extern "C" void LifePastPlayerOptions_BuildFrames(LifePastPlayerOptions *self) {
    Vec40D6F0 a, b, c, d;
    Math_ClearVec4(&a);
    Math_ClearVec4(&b);
    Math_ClearVec4(&c);
    Math_ClearVec4(&d);
    Layout_LoadPoint(&a, (s32)slotFile40D, (s32)boxAPos40D[0]);
    Layout_LoadPoint(&b, (s32)slotFile40D, (s32)boxAPos40D[1]);
    Layout_LoadPoint(&c, (s32)slotFile40D, (s32)boxBPos40D[0]);
    Layout_LoadPoint(&d, (s32)slotFile40D, (s32)boxBPos40D[1]);
    self->itemsE0[8].unk0 = (Screen_CreatePanel)((u8 *)self, 0);
    Pane_SetRoot(self->itemsE0[8].unk0, 0);
    (((VObj40D6F0 *)self->itemsE0[8].unk0))->vf3C(b.x - a.x, b.y - a.y);
    Pane_SetPos(self->itemsE0[8].unk0, &a);
    (((VObj40D6F0 *)self->itemsE0[8].unk0))->vf10(1);
    self->itemsE0[8].unk4 = (Screen_CreatePanel)((u8 *)self, 1);
    Pane_SetRoot(self->itemsE0[8].unk4, 0);
    (((VObj40D6F0 *)self->itemsE0[8].unk4))->vf3C(d.x - c.x, d.y - c.y);
    Pane_SetPos(self->itemsE0[8].unk4, &c);
    (((VObj40D6F0 *)self->itemsE0[8].unk4))->vf10(1);
}
#pragma cplusplus reset
#pragma cplusplus reset

extern void Pane_Update(void *);
extern void Pane_Draw(void *);
extern void Pane_UpdateMatrix(void *);
void *lbl_1_data_133744[15] = {
    0, 0, (void *)LifePastPlayerOptions_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect
};
