/* SuccessDataMenu and SuccessMain. Code from 0x1C0FEC to 0x1C1630 of ovl_main. */
#include "common.h"
#include "game/roster/offset_of.h"
#include "engine/file/files.h"
#include "game/types.h"
#include "game/success/types.h"
#include "engine/file/surf_builder.h"
#include "engine/scene/node.h"
#include "engine/2d/picture.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "game/success/success_log.h"
#include "game/success/success_stage.h"
#include "game/ui/label_and_slides.h"
#include "game/ui/stretch_frame.h"
#include "game/success/success_data_menu_data.h"
#pragma cplusplus on
struct VObj1C0FEC {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C();
    virtual void vf30(s32, s32, s32, s32);
    virtual s32 vf34();
};
#pragma cplusplus reset
extern void fn_1_1F044C(void *, s32, void *);
extern u32 lbl_1_data_46250[];
void *gSuccessMain[1];
u16 gSuccessCommand;
extern u8 lbl_1_bss_BA58[];
#pragma cplusplus on
extern "C" void MatchResult_DrawExtraNumber(void *, s32 = 0);
#pragma cplusplus reset

extern u32 SuccessDataMenu_Slide(void*, int);

extern u8 lbl_1_bss_BA58[];

#pragma dont_inline on

#pragma cplusplus on

#pragma cplusplus on
extern "C" void CursorFrame_SetSize(void *, f32, f32);

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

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

#pragma cplusplus reset

#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma ppc_iro_level 0

#pragma ppc_iro_level reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma fp_contract off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma fp_contract reset
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma ppc_iro_level 0

#pragma ppc_iro_level reset
#pragma function_align 4
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma function_align reset

#pragma ppc_iro_level reset

#pragma fp_contract off

#pragma fp_contract reset

#pragma cplusplus reset

#pragma auto_inline off

#pragma auto_inline reset

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma optimize_for_size on

#pragma optimize_for_size reset

void *Picture_AddFromImage(void *arg0, void *arg1, s16 *arg2);

#pragma dont_inline off

#pragma dont_inline reset

#pragma dont_inline on

#pragma scheduling reset
#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma peephole off
#pragma peephole on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma peephole reset

#pragma peephole reset

#pragma dont_inline reset

#pragma cplusplus on

typedef void (fn_1_1B8064_cls::*fn_1_1B8064_pmf)(s32 *);
#pragma scheduling once
#pragma dont_inline off

#pragma dont_inline reset
#pragma scheduling reset

#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline off
#pragma dont_inline reset

#pragma optimize_for_size reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on
#pragma dont_inline reset

#pragma cplusplus on

#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw off

/* pieces of the scroll bar image: [vertical, horizontal][first end, middle, last end] */

#pragma use_lmw_stmw reset

#pragma opt_propagation off

#pragma opt_propagation reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline on
#pragma opt_lifetimes off
#pragma opt_lifetimes reset
#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on
#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline on
#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma opt_propagation off
#pragma opt_propagation reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma opt_propagation off

#pragma opt_propagation reset

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma opt_propagation reset

extern void SuccessDataMenu_PlaceMark(void *, s32);

void *SuccessMain_Create(void *);

#pragma cplusplus on

#pragma cplusplus on

/* Slides the title and the page names in or out. */
extern "C" u32 SuccessDataMenu_Slide(void *arg0, int arg1) {
    s32 r;
    if (arg1 != 0) {
        if (arg1 == 1) {
            ((VObj1C0FEC *)arg0)->vf30(0, -0x40, 0, 0xC);
            ((VObj1C0FEC *)arg0)->vf30(2, -0x160, 0, 0x38);
        } else {
            ((VObj1C0FEC *)arg0)->vf30(0, 0, -0x40, 0xC);
            ((VObj1C0FEC *)arg0)->vf30(2, 0, -0x160, 0x38);
        }
    }
    r = ((VObj1C0FEC *)arg0)->vf34();
    Pane_SetPosXY(((SuccessDataMenu *)arg0)->unk104, 0.0f, (f32)((SuccessDataMenu *)arg0)->window.slides[0].current);
    Pane_SetPosXY(((SuccessDataMenu *)arg0)->unk10C, (f32)((SuccessDataMenu *)arg0)->window.slides[2].current, 0.0f);
    return r != 0;
}

extern u8 lbl_1_data_46260[];
#pragma cplusplus on
#pragma dont_inline on
/* Creates the drawings of the View data screen. */
extern "C" void SuccessDataMenu_Build(u8 *arg0) {
    void CursorFrame_SetKind(void *, s32);
    void SuccessDataMenu_DrawTitle(u8 *);
    void SuccessDataMenu_PlaceMark(void *, s32);
    void fn_1_1F044C(void *, s32, void *);
    void CursorFrame_SetSize(void *, f32, f32);
    void *obj;

    obj = Picture_AddEmpty(*(void * *)((u8 *)((SuccessDataMenu *)arg0) + OFFSET_OF(SuccessDataMenu, window.unkEC)));
    ((SuccessDataMenu *)arg0)->unk104 = obj;
    Pane_SetRoot(obj, 1);
    SuccessDataMenu_DrawTitle(arg0);
    ((SuccessDataMenu *)arg0)->surfBuilder108 = SurfBuilder_Create(0x40);
    fn_1_1F044C(((SuccessDataMenu *)arg0)->surfBuilder108, FILE_ScsPmPlayer,
        lbl_1_data_46260 + (((SuccessDataMenu *)arg0)->unk120 != 0 ? 2 : ((SuccessDataMenu *)arg0)->unk11F) * 0x3C);
    obj = Picture_AddFromImage(*(void * *)((u8 *)((SuccessDataMenu *)arg0) + OFFSET_OF(SuccessDataMenu, window.unkEC)), SurfBuilder_Build(((SuccessDataMenu *)arg0)->surfBuilder108, 1), 0);
    ((SuccessDataMenu *)arg0)->unk10C = obj;
    Pane_SetRoot(obj, 1);
    if (((SuccessDataMenu *)arg0)->unk120 == 0) {
        ((SuccessDataMenu *)arg0)->surfBuilder110 = SurfBuilder_Create(0x40);
        SurfBuilder_AddGroupAt(((SuccessDataMenu *)arg0)->surfBuilder110, FILE_ScsPmPlayer, 0x4001595C, 1, 1);
        obj = Picture_AddFromImage(((SuccessDataMenu *)arg0)->unk10C, SurfBuilder_Build(((SuccessDataMenu *)arg0)->surfBuilder110, 1), 0);
        ((SuccessDataMenu *)arg0)->unk114 = obj;
        Node_SetAlpha(obj, 0.7f);
        SuccessDataMenu_PlaceMark(arg0, ((SuccessDataMenu *)arg0)->unk11C);
    }
    obj = CursorFrame_New((void *)((s32)((SuccessDataMenu *)arg0)->unk10C), 0);
    ((SuccessDataMenu *)arg0)->cursorFrame = obj;
    Pane_SetRoot(obj, 0);
    CursorFrame_SetSize(((SuccessDataMenu *)arg0)->cursorFrame, 69.0f, 45.0f);
    CursorFrame_SetKind(((SuccessDataMenu *)arg0)->cursorFrame, 0);
    ((SuccessDataMenu *)arg0)->window.unk3C = 0;
    ((SuccessDataMenu *)arg0)->window.unk3E = 0;
    ((fn_1_1B9E18_cls *)arg0)->vf24();
}
#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus reset

/* Draws the title of the open page. */
extern "C" void SuccessDataMenu_DrawTitle(u8 *arg0) {
    SuccessDataMenu *self = (SuccessDataMenu *)arg0;
    struct fn_1_1BE5A8_obj *obj = ((fn_1_1BE5A8_obj *)self->surfBuilder100);
    void *mgr;
    if (obj != NULL) {
        if (obj != NULL) {
            obj->vf08(1);
        }
        self->surfBuilder100 = NULL;
    }
    self->surfBuilder100 = SurfBuilder_Create(0x40);
    mgr = SuccessStage_Get();
    if (mgr != NULL) {
        SuccessWindow_AddTitleBar(mgr, self->surfBuilder100);
    }
    SurfBuilder_AddFromFileAt(self->surfBuilder100, FILE_ScsPmPlayer, *(s32 *)(((u8 *)lbl_1_data_46250) + self->unk11C * 4), 1, 1);
    Picture_SetData(self->unk104, SurfBuilder_Build(self->surfBuilder100, 1));
}

extern "C" s32 SuccessDataMenu_GetNameSpacing(void *arg0);
/* Puts the mark on the name of the open page. */
extern "C" void SuccessDataMenu_PlaceMark(void *arg0, s32 arg1) {
    u8 *p = (u8 *)arg0;
    if (((SuccessDataMenu *)p)->unk120 == 0) {
        s16 *position = Layout_GetPlace(FILE_ScsPmPlayer, 0x400106C0);
        s32 spacing = SuccessDataMenu_GetNameSpacing(arg0);
        s32 offset;
        s32 i;
        for (i = 0, offset = 0; i < 4; i++, offset += spacing) {
            if (i == arg1) {
                Pane_SetPosXY(((SuccessDataMenu *)p)->unk114, (f32)(position[0] + offset), (f32)(position[1] - 1));
            }
        }
    }
}

#pragma cplusplus reset
#pragma dont_inline on
/* Gives the distance between two page names. */
s32 SuccessDataMenu_GetNameSpacing(void *arg0) {
    s16 *a = Layout_GetPlace(FILE_ScsPmPlayer, 0x400106C0);
    s16 *b = Layout_GetPlace(FILE_ScsPmPlayer, 0x400106C4);
    return *b - *a;
}
#pragma dont_inline reset

#pragma cplusplus on
/* Draws the cursor again when it changes place. */
extern "C" void SuccessDataMenu_RefreshCursor(u8 *arg0) {
    if ((s8)((SuccessDataMenu *)arg0)->window.unk3E == (s8)((SuccessDataMenu *)arg0)->window.unk3C) {
        return;
    }
    ((SuccessDataMenu *)arg0)->window.unk3E = ((SuccessDataMenu *)arg0)->window.unk3C;
    ((fn_1_1B9E18_cls *)arg0)->vf24();
}
#pragma cplusplus reset

#pragma cplusplus on
/* Puts the cursor on the page name marked. */
extern "C" void SuccessDataMenu_DrawCursor(SuccessDataMenu *self) {
    s32 a;
    s16 *v;
    s32 show;
    if (self->unk11E != 0) {
        a = SuccessDataMenu_GetNameSpacing((u8 *)self);
        v = Layout_GetPlace(FILE_ScsPmPlayer, 0x400106C0);
        Pane_SetPosXY(self->cursorFrame, (f32)(v[0] + a * (s8)self->window.unk3C), (f32)v[1]);
        show = 1;
    } else {
        show = 0;
    }
    (((V1B2C8C *)self->cursorFrame))->vf10(show);
}
#pragma cplusplus reset

/* Opens the main screen of Success, where each week is played. */
void *SuccessMain_Open(void *arg0) {
    void *obj;
    if (gSuccessMain[0] != 0) {
        return 0;
    }
    obj = Memory_NewInHeap(0x344, 1);
    if (obj != 0) {
        obj = SuccessMain_Create(obj);
    }
    gSuccessMain[0] = obj;
    if (obj == 0) {
        return 0;
    }
    Task_Start(obj, arg0, -1);
    return gSuccessMain[0];
}

void* SuccessMain_Get(void);
/* Gives the main screen of Success, if it is open. */
void* SuccessMain_Get(void) { return gSuccessMain[0]; }

/* Forgets the last command chosen. */
void SuccessMain_ResetCommand(void) {
    gSuccessCommand = 0;
}

/* Sets up the main screen of Success. */
void *SuccessMain_Create(void *p);

#pragma cplusplus on
namespace q1C19D0 { extern "C" struct G1C19D0 lbl_1_bss_BA58; }
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on
#pragma dont_inline on
#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus reset

extern u8 lbl_1_bss_BA58[232];

#pragma function_align 4

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
namespace q1C306C { extern "C" struct G1C306C lbl_1_bss_BA58; }
#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on
u32 lbl_1_data_46250[4] = { 0x40011A78, 0x40000090, 0x400103B0, 0x40010470 };
u8 lbl_1_data_46260[184] = {
    64, 1, 26, 192, 0, 0, 0, 0, 0, 0, 0, 0, 64, 1, 27, 8, 0, 0, 0, 0, 0, 0, 0, 0, 64, 1, 27, 152, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 64, 1, 26, 192, 0, 0, 0, 0, 0, 0,
    0, 0, 64, 1, 27, 8, 0, 0, 0, 0, 0, 0, 0, 0, 64, 1, 27, 152, 0, 0, 0, 0, 0, 0, 0, 0, 64, 1, 27, 80, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 64, 1, 89, 152, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0
};

#pragma dont_inline reset
#pragma cplusplus reset

#pragma opt_lifetimes off

