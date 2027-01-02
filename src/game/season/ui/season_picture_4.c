/* SeasonPictureBand and DRAW. Code from 0x5EBED8 to 0x5EC5C8 of ovl_main. */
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
#include "game/roster/pitch_chart.h"
#include "game/season/ui/dream_draft_window.h"
#include "game/season/ui/season_picture.h"
#include "game/ui/label_and_slides.h"
#include "game/ui/scroll_window.h"
#pragma cplusplus on
/* The Season day object (0x80B5C4D4 starts each day): +0x38/+0x3C/+0x40 tasks it starts. */
#pragma cplusplus reset
#pragma cplusplus on
struct V5EC404Obj { virtual void vf08(f32, f32, f32); };
typedef void (Obj5E6988::*Obj5E6988Fn)();
#pragma cplusplus reset
typedef struct Unk5EBED8 {
    void **vtbl;
    u8 pad4[0xD8];
    u32 fDC, fE0, fE4, fE8, fEC;
    f32 fF0, fF4, fF8, fFC;
    f32 f100, f104, f108, f10C;
    u8 f110;
} Unk5EBED8;
extern void *lbl_1_data_152E00[];
extern f32 TimedValue_GetProgress(u8 *);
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

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

void *SeasonPictureBand_New(void *arg0) {
    Unk5EBED8 *p = (Unk5EBED8 *)Memory_New(0x120);
    if (p != 0) {
        Pane_Create(p);
        p->vtbl = (void **)((u32 *)lbl_1_data_152E00);
        p->fDC = 3;
        p->fE0 = 0;
        p->fE4 = 0;
        p->fE8 = 0;
        p->fEC = 0;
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

typedef struct SeasonPictureBand {
    /* 0000 */ u8 pad0[0xDC];
    /* 00DC */ s32 unkDC;
    /* 00E0 */ void *unkE0;
    /* 00E4 */ void *unkE4;
    /* 00E8 */ void *unkE8;
    /* 00EC */ void *unkEC;
    /* 00F0 */ f32 unkF0;
    /* 00F4 */ f32 unkF4;
    /* 00F8 */ u8 padF8[0x8];
    /* 0100 */ f32 unk100;
    /* 0104 */ u8 pad104[0xC];
    /* 0110 */ u8 unk110;
} SeasonPictureBand;
#pragma cplusplus on
extern "C" void SeasonPictureBand_Build(u8 *arg0) {
    Obj5ED3 *n;
    Obj5ED3 *old;
    Pane_SetRoot(arg0, 0);
    n = (Obj5ED3 *)Node_AddChild(arg0);
    old = ((Obj5ED3 *)((SeasonPictureBand *)arg0)->unkE0);
    if (old != 0 && old != n && old != 0) {
        old->vf08(1);
    }
    *(Obj5ED3 **)((u8 *)&((SeasonPictureBand *)arg0)->unkE0) = n;
    n = (Obj5ED3 *)Window_New(n);
    old = ((Obj5ED3 *)((SeasonPictureBand *)arg0)->unkE4);
    if (old != 0 && old != n && old != 0) {
        old->vf08(1);
    }
    *(Obj5ED3 **)((u8 *)&((SeasonPictureBand *)arg0)->unkE4) = n;
    Pane_SetRoot(n, 0);
    ((Obj5ED3 *)((SeasonPictureBand *)arg0)->unkE4)->vf10(0);
    n = (Obj5ED3 *)Picture_AddEmpty(((SeasonPictureBand *)arg0)->unkE0);
    old = ((Obj5ED3 *)((SeasonPictureBand *)arg0)->unkE8);
    if (old != 0 && old != n && old != 0) {
        old->vf08(1);
    }
    *(Obj5ED3 **)((u8 *)&((SeasonPictureBand *)arg0)->unkE8) = n;
    n->vf10(0);
    n = (Obj5ED3 *)TimedValue_New();
    old = ((Obj5ED3 *)((SeasonPictureBand *)arg0)->unkEC);
    if (old != 0 && old != n && old != 0) {
        old->vf18(1);
    }
    *(Obj5ED3 **)((u8 *)&((SeasonPictureBand *)arg0)->unkEC) = n;
}
#pragma cplusplus reset

extern "C" u32 lbl_1_data_152DC8[];
extern "C" void Window_AddPictureArray(void *, s32, void *, s32, s32, s32);
extern "C" void SeasonPictureBand_SetPlace(void *p, s32 arg1) {
    u8 *arg0 = (u8 *)p;
    f32 v[4] __attribute__((aligned(16)));
    ((SeasonPictureBand *)arg0)->unkDC = arg1;
    if (arg1 == 2) {
        Picture_Load(((SeasonPictureBand *)arg0)->unkE8, FILE_season_picture_text, *(s32 *)(((u8 *)lbl_1_data_152DC8) + arg1 * 16));
        ((Obj5ED3 *)((SeasonPictureBand *)arg0)->unkE8)->vf10(1);
    } else {
        Window_AddPictureArray(((SeasonPictureBand *)arg0)->unkE4, FILE_season_picture_text, ((u8 *)lbl_1_data_152DC8) + arg1 * 16, 3, 0, 0);
        ((Obj5ED3 *)((SeasonPictureBand *)arg0)->unkE4)->vf10(1);
    }
    {
        void *o = ((SeasonPictureBand *)arg0)->unkE0;
        SeasonLayout_GetPicturePosition(v, FILE_season_picture_text,
            *(s32 *)(((u8 *)lbl_1_data_152DC8) + ((SeasonPictureBand *)arg0)->unkDC * 16 + 0xC));
        Pane_SetPos(o, v);
    }
}
#pragma opt_optimizecontrolflow off
extern f32 lbl_1_data_152DF8[];
extern "C" void SeasonPictureBand_SetLeaving(u8 *self, u8 flag) {
    f32 y;
    ((SeasonPictureBand *)self)->unk110 = flag;
    y = (*(f32 *)lbl_1_data_152DF8) + Layout_GetWidth();
    switch (((SeasonPictureBand *)self)->unkDC) {
    case 0:
        if (((SeasonPictureBand *)self)->unk110 != 0) {
            Vec4_Set((u8 *)&((SeasonPictureBand *)self)->unkF0, 0.0f, y, 0.0f, 1.0f);
        } else {
            Vec4_Set(self + OFFSET_OF(SeasonPictureBand, unkF0), -y, 0.0f, 0.0f, 1.0f);
        }
        Pane_SetX(((SeasonPictureBand *)self)->unkE0, ((SeasonPictureBand *)self)->unkF0);
        break;
    case 1:
        if (((SeasonPictureBand *)self)->unk110 != 0) {
            Vec4_Set((u8 *)&((SeasonPictureBand *)self)->unkF0, 0.0f, -y, 0.0f, 1.0f);
        } else {
            Vec4_Set(self + OFFSET_OF(SeasonPictureBand, unkF0), y, 0.0f, 0.0f, 1.0f);
        }
        Pane_SetX(((SeasonPictureBand *)self)->unkE0, ((SeasonPictureBand *)self)->unkF0);
        break;
    case 2:
        if (((SeasonPictureBand *)self)->unk110 != 0) {
            Vec4_Set((u8 *)&((SeasonPictureBand *)self)->unkF0, 1.0f, 0.0f, 0.0f, 1.0f);
        } else {
            Vec4_Set(self + OFFSET_OF(SeasonPictureBand, unkF0), 0.0f, 1.0f, 0.0f, 1.0f);
        }
        Pane_SetScaleY(((SeasonPictureBand *)self)->unkE8, ((SeasonPictureBand *)self)->unkF0);
        break;
    }
    if (((SeasonPictureBand *)self)->unk110 != 0) {
        Vec4_Set((u8 *)&((SeasonPictureBand *)self)->unk100, 1.0f, 0.0f, 0.0f, 1.0f);
    } else {
        Vec4_Set(self + OFFSET_OF(SeasonPictureBand, unk100), 0.0f, 1.0f, 0.0f, 1.0f);
    }
    Node_SetAlphaTree(((SeasonPictureBand *)self)->unkE0, ((SeasonPictureBand *)self)->unk100);
}
#pragma opt_optimizecontrolflow reset

void SeasonPictureBand_StartMove(s32 arg0, s32 arg1) {
    u8 *p = (u8 *)arg0;
    s32 state = ((SeasonPictureBand *)p)->unkDC;
    if (!state || state == 1) {
        (((V5EC404Obj *)((SeasonPictureBand *)p)->unkEC))->vf08(((SeasonPictureBand *)p)->unkF0, ((SeasonPictureBand *)p)->unkF4, (f32)arg1);
    } else if (state == 2) {
        (((V5EC404Obj *)((SeasonPictureBand *)p)->unkEC))->vf08(((SeasonPictureBand *)p)->unkF0, ((SeasonPictureBand *)p)->unkF4, (f32)arg1);
    }
}

extern "C" s32 SeasonPictureBand_UpdateMove(s32 a0) {
    u8 *arg0 = (u8 *)a0;
    void *p;
    s32 st;
    if (((Obj5EB660 *)((SeasonPictureBand *)arg0)->unkEC)->vf14() == 0) {
        return 0;
    }
    ((Obj5EB660 *)((SeasonPictureBand *)arg0)->unkEC)->vf10();
    st = ((SeasonPictureBand *)arg0)->unkDC;
    if ((u32)st <= 1) {
        if (((SeasonPictureBand *)arg0)->unk110 == 0) {
            p = ((SeasonPictureBand *)arg0)->unkE0;
            ((void (*)(void *, f32))Pane_SetX)(p, ((f32 (*)(void *))TimedValue_GetCurrentValue)(((SeasonPictureBand *)arg0)->unkEC));
        }
    } else if (st == 2) {
        p = ((SeasonPictureBand *)arg0)->unkE8;
        ((void (*)(void *, f32))Pane_SetScaleY)(p, ((f32 (*)(void *))TimedValue_GetCurrentValue)(((SeasonPictureBand *)arg0)->unkEC));
    }
    if (((SeasonPictureBand *)arg0)->unk110 != 0) {
        p = ((SeasonPictureBand *)arg0)->unkE0;
        Node_SetAlphaTree(p, 1.0f - ((f32 (*)(void *))TimedValue_GetProgress)(((SeasonPictureBand *)arg0)->unkEC));
    } else {
        p = ((SeasonPictureBand *)arg0)->unkE0;
        Node_SetAlphaTree(p, ((f32 (*)(void *))TimedValue_GetProgress)(((SeasonPictureBand *)arg0)->unkEC));
    }
    return ((Obj5EB660 *)((SeasonPictureBand *)arg0)->unkEC)->vf14();
}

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
extern "C" void Pane_Update(void *);
extern "C" void Pane_Draw(void *);
extern "C" void Pane_UpdateMatrix(void *);
extern "C" const u32 lbl_1_rodata_3DAB0[10] = {
    0x40000848, 0x40000698, 0x40000704, 0x400008B4, 0x40000920, 0x4000098C, 0x400009F8, 0x40000770,
    0x400007DC, 0x40000A94
};
extern "C" const u32 lbl_1_rodata_3DAD8[10] = {
    0x400009EC, 0x4000083C, 0x400008A8, 0x40000A58, 0x40000AC4, 0x40000B30, 0x40000B9C, 0x40000914,
    0x40000980, 0x40000E4C
};
extern "C" const u32 lbl_1_rodata_3DB00[10] = {
    0x4000093C, 0x4000078C, 0x400007F8, 0x400009A8, 0x40000A14, 0x40000A80, 0x40000AEC, 0x40000864,
    0x400008D0, 0x40000B88
};
extern "C" const u32 lbl_1_rodata_3DB28[10] = {
    0x40000848, 0x40000698, 0x40000704, 0x400008B4, 0x40000920, 0x4000098C, 0x400009F8, 0x40000770,
    0x400007DC, 0x40000A94
};

#pragma fp_contract reset

#pragma cplusplus reset

#pragma cplusplus reset

extern s32 lbl_1_data_152CD0[12];
u32 lbl_1_data_152DC8[12] = {
    0x40000F78, 0x40000FC0, 0x40001008, 0x40000150, 0x40000EA0, 0x40000EE8, 0x40000F30, 0x40000154,
    0x40000E58, 0, 0, 0x40000148
};
f32 lbl_1_data_152DF8[2] = { 20.0f, 0.0f };
void *lbl_1_data_152E00[16] = {
    0, 0, (void *)SeasonPictureBand_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)SeasonPictureBand_Build
};
