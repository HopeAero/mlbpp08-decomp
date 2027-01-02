/* SeasonPictureFrame, SeasonPicturePanel and SeasonPictureLightsHolder. Code from 0x5EB2E4 to 0x5EBED8 of ovl_main. */
#include "common.h"
#include "game/roster/offset_of.h"
#include "game/season/ui/season_picture_panel_data.h"
#include "engine/file/files.h"
#include "game/season/types.h"
#include "game/season/ui/types.h"
#include "game/screen.h"
#include "engine/scene/node.h"
#include "engine/2d/update_task.h"
#include "engine/2d/picture.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "game/roster/pitch_chart.h"
#include "game/season/ui/dream_draft_window.h"
#include "game/ui/label_and_slides.h"

/* Season Picture Frame: 0x8C bytes. */
typedef struct SeasonPictureFrame {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 pad4[0x34];
    /* 38 */ s32 unk38;
    /* 3C */ s32 unk3C;
    /* 40 */ s32 unk40;
    /* 0044 */ void *unk44;
    /* 0048 */ void *unk48;
    /* 004C */ u8 pad4C[0x40];
} SeasonPictureFrame;
#pragma cplusplus on
/* The Season day object (0x80B5C4D4 starts each day): +0x38/+0x3C/+0x40 tasks it starts. */
#pragma cplusplus reset
#pragma cplusplus on
class Ptr5EBDCC {
public:
    VObjDel5EBDCC *p;
    inline ~Ptr5EBDCC() { if (p != 0) delete p; }
};
class PtrEC2 {
public:
    V5EBDCCDel *p;
    inline ~PtrEC2() { if (p != 0) delete p; }
};
class Unk5EBDCCc {
public:
    char pad[0xE0];
    Ptr5EBDCC m_E0;
    Ptr5EBDCC m_E4;
    Ptr5EBDCC m_E8;
    PtrEC2 m_EC;
};
#pragma cplusplus reset
#pragma cplusplus on
struct V5EBCA8 { virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };
extern "C" void fn_1_5ED0E4(s32);
extern "C" void fn_1_5ED0E8(s32, s32);
extern "C" s32 fn_1_5ED0EC(s32);
typedef void (Obj5E6988::*Obj5E6988Fn)();
#pragma cplusplus reset
extern void *lbl_1_data_152DA8[];
extern s32 SeasonPictureBand_UpdateMove(s32);
extern void *SeasonPictureBand_New(void *);
extern void SeasonPictureBand_SetPlace(void *, s32);
extern void SeasonPictureFigure_SetLeaving(u8 *, s32);
extern void *SeasonPictureBandHolder_Destroy(void *, int);
extern void *SeasonPictureLightsHolder_Destroy(void *, int);
void SeasonPictureLightsHolder_InitNull(s32 *arg0);
void SeasonPictureBandHolder_InitNull(s32 *arg0);

extern void __construct_array(void *, void *, void *, s32, s32);
extern void __destroy_arr(void *, void *, s32, s32);
extern void SeasonPictureFigure_SetKind(void *);
u32 SeasonPictureKind_GetFile(s32 arg0);
u32 SeasonPictureKind_GetFrontPicture(void *arg0, s32 arg1);
extern void *SeasonPictureFigure_Create(void *);
extern void *lbl_1_data_152D60[];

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
extern "C" void *SeasonPicturePanel_Destroy(u8 *arg0, s32 arg1);
#pragma cplusplus reset

#pragma cplusplus on
#pragma cplusplus on
struct V5EB2E4 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C();
    virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C();
};
struct Unk5EB2E4b {
    u32 *vtbl; u8 pad4[0x150]; s32 f154, f158, f15C, f160; u8 pad164[0xC]; f32 f170, f174, f178, f17C; u8 f180;
};

extern "C" void *SeasonPicturePanel_New(void *arg0) {
    Unk5EB2E4b *p = (Unk5EB2E4b *)Memory_New(0x190);
    if (p != 0) {
        SeasonPictureFigure_Create(p);
        p->vtbl = ((u32 *)lbl_1_data_152D60);
        p->f154 = 0;
        p->f158 = 0;
        p->f15C = 0;
        p->f160 = 0;
        p->f170 = p->f174 = p->f178 = 0.0f;
        p->f17C = 1.0f;
        p->f180 = 0;
    }
    if (p != 0) {
        Screen_AttachNode(p, arg0);
        ((V5EB2E4 *)p)->vf3C();
    }
    return p;
}
#pragma cplusplus reset

extern "C" void SeasonPictureFigure_Build(void *);
extern "C" void SeasonPicturePanel_Build(u8 *arg0) {
    Obj5ED3 *n;
    Obj5ED3 *old;
    n = (Obj5ED3 *)Node_AddChild(arg0);
    old = ((Obj5ED3 *)((SeasonPicturePanel *)arg0)->unk154);
    if (old != 0 && old != n && old != 0) {
        old->vf08(1);
    }
    ((Obj5ED3 *)((SeasonPicturePanel *)arg0)->unk154) = n;
    n = (Obj5ED3 *)Node_AddChild(n);
    old = ((Obj5ED3 *)((SeasonPicturePanel *)arg0)->unk158);
    if (old != 0 && old != n && old != 0) {
        old->vf08(1);
    }
    ((Obj5ED3 *)((SeasonPicturePanel *)arg0)->unk158) = n;
    n = (Obj5ED3 *)Picture_AddEmpty(n);
    old = ((Obj5ED3 *)((SeasonPicturePanel *)arg0)->unk15C);
    if (old != 0 && old != n && old != 0) {
        old->vf08(1);
    }
    ((Obj5ED3 *)((SeasonPicturePanel *)arg0)->unk15C) = n;
    n = (Obj5ED3 *)TimedValue_New();
    old = ((Obj5ED3 *)((SeasonPicturePanel *)arg0)->unk160);
    if (old != 0 && old != n && old != 0) {
        old->vf18(1);
    }
    ((Obj5ED3 *)((SeasonPicturePanel *)arg0)->unk160) = n;
    SeasonPictureFigure_Build(arg0);
}

#pragma cplusplus reset
s32 fn_1_5EB4CC(void *arg0) {
    return *(s32 *)((u8 *)arg0 + 0x154);
}

#pragma cplusplus on
extern "C" void SeasonPicturePanel_SetKind(u8 *arg0, int arg1) {
    void *r;
    Obj5ED3 *o;
    SeasonPictureFigure_SetKind(arg0);
    if (SeasonPictureKind_GetFile(arg1) == 0) {
        ((Obj5ED3 *)*(void **)&((SeasonPicturePanel *)arg0)->unk15C)->vf10(0);
    } else {
        ((Obj5ED3 *)*(void **)&((SeasonPicturePanel *)arg0)->unk15C)->vf10(1);
        o = ((Obj5ED3 *)((SeasonPicturePanel *)arg0)->unk15C);
        r = (void *)SeasonPictureKind_GetFrontPicture(arg0, arg1);
        Picture_Load(o, SeasonPictureKind_GetFile(arg1), (s32)r);
    }
}
#pragma cplusplus reset
void SeasonPicturePanel_SetLeaving(u8 *arg0, s32 arg1) {
    ((SeasonPicturePanel *)arg0)->unk180 = arg1;
    SeasonPictureFigure_SetLeaving((u8 *)arg0, (u8)arg1);
    if (((SeasonPicturePanel *)arg0)->unk180 != 0) {
        ((SeasonPicturePanel *)arg0)->unk170 = 1.0f; ((SeasonPicturePanel *)arg0)->unk174 = 0.0f;
    } else {
        ((SeasonPicturePanel *)arg0)->unk170 = 0.0f; ((SeasonPicturePanel *)arg0)->unk174 = 1.0f;
    }
    Node_SetAlphaTree(((SeasonPicturePanel *)arg0)->unk158, *(f32 *)(arg0 + OFFSET_OF(SeasonPicturePanel, unk170)));
}

#pragma cplusplus on
extern "C" void SeasonPicturePanel_StartFade(u8 *arg0, s32 arg1) {
    ((Obj5ED4 *)*(void **)&((SeasonPicturePanel *)arg0)->unk160)->vf08(((SeasonPicturePanel *)arg0)->unk170, ((SeasonPicturePanel *)arg0)->unk174, (f32)arg1);
}

#pragma cplusplus on
extern "C" int SeasonPicturePanel_UpdateFade(u8 *arg0) {
    Obj5EB660 *o = ((Obj5EB660 *)((SeasonPicturePanel *)arg0)->unk160);
    void *p;
    if (o->vf14() == 0) {
        return 0;
    }
    ((Obj5EB660 *)*(void **)&((SeasonPicturePanel *)arg0)->unk160)->vf10();
    p = ((SeasonPicturePanel *)arg0)->unk158;
    TimedValue_GetCurrentValue(((SeasonPicturePanel *)arg0)->unk160);
    ((void (*)(void *))Node_SetAlphaTree)(p);
    return ((Obj5EB660 *)*(void **)&((SeasonPicturePanel *)arg0)->unk160)->vf14();
}

#pragma cplusplus on
extern "C" void *TimedValueHolder_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        V5EB6F0 *obj = *(V5EB6F0 **)arg0;
        if (obj != 0) {
            delete obj;
        }
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

void *SeasonPictureFrame_Create(void *arg0) {
    UpdateTask_Create(arg0);
    ((SeasonPictureFrame *)arg0)->vtable = ((u32 *)lbl_1_data_152DA8);
    __construct_array((u8 *)&((SeasonPictureFrame *)arg0)->unk38, SeasonPictureBandHolder_InitNull, SeasonPictureBandHolder_Destroy, 4, 3);
    __construct_array((u8 *)&((SeasonPictureFrame *)arg0)->unk44, SeasonPictureLightsHolder_InitNull, SeasonPictureLightsHolder_Destroy, 4, 2);
    return arg0;
}

void SeasonPictureLightsHolder_InitNull(s32 *arg0) {
    *arg0 = 0;
}

void SeasonPictureBandHolder_InitNull(s32 *arg0) {
    *arg0 = 0;
}

void *SeasonPictureFrame_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        __destroy_arr((u8 *)&((SeasonPictureFrame *)arg0)->unk44, SeasonPictureLightsHolder_Destroy, 4, 2);
        __destroy_arr((u8 *)&((SeasonPictureFrame *)arg0)->unk38, SeasonPictureBandHolder_Destroy, 4, 3);
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma cplusplus on
extern "C" void fn_1_5EB884(u8 *arg0, void *arg1) {
    VObjV08 *new_obj = (VObjV08 *)SeasonPictureBand_New(arg1);
    VObjV08 *old = *(VObjV08 **)(arg0 + 0x40);
    if (old != 0 && old != new_obj && old != 0) {
        old->vf08(1);
    }
    *(VObjV08 **)(arg0 + 0x40) = new_obj;
    SeasonPictureBand_SetPlace(new_obj, 2);
}

#pragma cplusplus on
extern "C" void *SeasonPictureLights_New(void *);
extern "C" void SeasonPictureLights_SetPlace(void *, s32);
extern "C" void SeasonPictureFrame_BuildSides(u8 *arg0, void *arg1) {
    VObjV08 *n;
    VObjV08 *old;
    n = (VObjV08 *)SeasonPictureBand_New(arg1);
    old = *(VObjV08 **)((u8 *)&((SeasonPictureFrame *)arg0)->unk38);
    if (old != 0 && old != n && old != 0) {
        old->vf08(1);
    }
    *(VObjV08 **)((u8 *)&((SeasonPictureFrame *)arg0)->unk38) = n;
    SeasonPictureBand_SetPlace(n, 0);
    n = (VObjV08 *)SeasonPictureLights_New(arg1);
    old = ((VObjV08 *)((SeasonPictureFrame *)arg0)->unk44);
    if (old != 0 && old != n && old != 0) {
        old->vf08(1);
    }
    *(VObjV08 **)((u8 *)&((SeasonPictureFrame *)arg0)->unk44) = n;
    SeasonPictureLights_SetPlace(n, 0);
    n = (VObjV08 *)SeasonPictureBand_New(arg1);
    old = *(VObjV08 **)((u8 *)&((SeasonPictureFrame *)arg0)->unk3C);
    if (old != 0 && old != n && old != 0) {
        old->vf08(1);
    }
    *(VObjV08 **)((u8 *)&((SeasonPictureFrame *)arg0)->unk3C) = n;
    SeasonPictureBand_SetPlace(n, 1);
    n = (VObjV08 *)SeasonPictureLights_New(arg1);
    old = ((VObjV08 *)((SeasonPictureFrame *)arg0)->unk48);
    if (old != 0 && old != n && old != 0) {
        old->vf08(1);
    }
    *(VObjV08 **)((u8 *)&((SeasonPictureFrame *)arg0)->unk48) = n;
    SeasonPictureLights_SetPlace(n, 1);
}
#pragma cplusplus reset

#pragma cplusplus reset
void fn_1_5EBA6C(void *arg0) {
}

void fn_1_5EBA70(void) {
}

void SeasonPictureFrame_SetLeaving(void *arg0, s32 arg1) {
    extern void SeasonPictureBand_SetLeaving(s32, s32);
    s32 *p = (s32 *)arg0;
    s32 i;
    for (i = 0; i < 3; i++) {
        SeasonPictureBand_SetLeaving(p[0x38 / 4], arg1);
        p++;
    }
}

extern void SeasonPictureBand_StartMove(s32, s32);

void SeasonPictureFrame_StartSides(SeasonPictureFrame *self, s32 arg1) {
    SeasonPictureBand_StartMove(self->unk38, arg1);
    SeasonPictureBand_StartMove(self->unk3C, arg1);
}

s32 SeasonPictureFrame_UpdateSides(SeasonPictureFrame *self) {
    s32 a = SeasonPictureBand_UpdateMove(self->unk38);
    s32 b = SeasonPictureBand_UpdateMove(self->unk3C);
    return a != 0 || b != 0;
}

void SeasonPictureFrame_StartLine(SeasonPictureFrame *self, s32 arg1) {
    ((void (*)(s32))SeasonPictureBand_StartMove)(self->unk40);
}

void SeasonPictureFrame_UpdateLine(SeasonPictureFrame *self) {
    SeasonPictureBand_UpdateMove(self->unk40);
}

void fn_1_5EBB88(s32 *arg0) {
    s32 i;
    for (i = 0; i < 2; i++) {
        fn_1_5ED0E4(arg0[i + 0x11]);
    }
}

void SeasonPictureFrame_StartLights(u8 *arg0, s32 arg1) {
    u8 *p = arg0;
    s32 i;
    for (i = 0; i < 2; i++) {
        if (((*(u8 **)((u8 *)&((SeasonPictureFrame *)p)->unk38))[0x24] >> 6) & 1) {
            fn_1_5ED0E8(*(s32 *)((u8 *)&((SeasonPictureFrame *)p)->unk44), arg1);
        }
        p += 4;
    }
}

s32 SeasonPictureFrame_UpdateLights(s32 *arg0) {
    s32 result = 0;
    s32 i;
    for (i = 0; i < 2; i++) {
        if (fn_1_5ED0EC(arg0[i + 0x11])) {
            result = 1;
        }
    }
    return result;
}

#pragma cplusplus on
extern "C" void fn_1_5EBCA8(u8 *arg0, u32 arg1) {
    if (arg1 - 0x10 <= 1) {
        (*(V5EBCA8 **)(arg0 + 0x38))->vf10(0);
    } else {
        (*(V5EBCA8 **)(arg0 + 0x38))->vf10(1);
    }
}

#pragma cplusplus on
extern "C" void *SeasonPictureLightsHolder_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        Del5ED0F4 *p = *(Del5ED0F4 **)arg0;
        if (p != 0) {
            delete p;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma cplusplus on
extern "C" void *SeasonPictureBandHolder_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        Del5ED0F4 *p = *(Del5ED0F4 **)arg0;
        if (p != 0) {
            delete p;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern "C" void *SeasonPictureBand_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        Unk5EBDCCc *q = (Unk5EBDCCc *)arg0;
        if (&q->m_EC != 0) {
            if (q->m_EC.p != 0) delete q->m_EC.p;
        }
        if (&q->m_E8 != 0) {
            if (q->m_E8.p != 0) delete q->m_E8.p;
        }
        if (&q->m_E4 != 0) {
            if (q->m_E4.p != 0) delete q->m_E4.p;
        }
        if (&q->m_E0 != 0) {
            if (q->m_E0.p != 0) delete q->m_E0.p;
        }
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus reset

#pragma cplusplus reset

void *SeasonPictureBand_New(void *arg0);

extern "C" void SeasonPictureBand_SetPlace(void *p, s32 arg1);
#pragma opt_optimizecontrolflow off
extern "C" void SeasonPictureBand_SetLeaving(u8 *self, u8 flag);
#pragma opt_optimizecontrolflow reset

void SeasonPictureBand_StartMove(s32 arg0, s32 arg1);

extern "C" s32 SeasonPictureBand_UpdateMove(s32 a0);

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma ppc_iro_level 1
#pragma ppc_iro_level reset

#pragma cplusplus on

#pragma cplusplus on
extern "C" void *SeasonPictureLights_New(void *arg0);

#pragma use_lmw_stmw on

#pragma fp_contract off
extern "C" void Pane_Update(void *);
extern "C" void Pane_Draw(void *);
extern "C" void Pane_UpdateMatrix(void *);

extern "C" void SeasonPictureLights_SetPlace(void *p, s32 arg1);
#pragma fp_contract reset

#pragma cplusplus reset

#pragma cplusplus reset

void fn_1_5ED0E4(s32 arg0);

void fn_1_5ED0E8(s32 arg0, s32 arg1);

s32 fn_1_5ED0EC(s32 arg0);

extern s32 lbl_1_data_152CD0[12];
void *lbl_1_data_152D60[18] = {
    0, 0, (void *)SeasonPicturePanel_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)SeasonPicturePanel_Build, (void *)SeasonPicturePanel_SetLeaving, 0
};
void *lbl_1_data_152DA8[8] = {
    0, 0, (void *)SeasonPictureFrame_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)fn_1_5EBA6C, (void *)fn_1_5EBA70, 0
};
