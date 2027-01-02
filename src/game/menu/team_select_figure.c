/* TeamSelectFigure and SeasonMessageWindow. Code from 0x22B4A8 to 0x22BE8C of ovl_main. */
#include "common.h"
#include "engine/2d/types.h"
#include "game/menu/team_select_figure_data.h"
#include "engine/file/files.h"
#include "game/menu/types.h"
#include "game/screen.h"
#include "engine/scene/node.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "game/anim/anim.h"
#include "game/menu/name_keyboard.h"
#include "game/mii/mii_team.h"
#include "game/mii/mii_teams.h"
#include "game/model/model_files.h"
#include "game/profile/profile_match.h"
#include "game/roster/pitch_chart.h"
#include "game/ui/scroll_window.h"
/* not from their header: this file has another function of it with other types */
#ifdef __cplusplus
extern "C" {
#endif
void *SeasonMessageWindow_New(void *);
void TeamSelectFigure_FadeToMotion(void *, void *, f32);
s32 TeamSelectFigure_HoldsBat(u8 *);
s32 TeamSelectFigure_IsBatter(u8 *);
void TeamSelectFigure_SetLook(void *, void *, s32);
void TeamSelectFigure_SetMiiLook(void *, void *, s32);
void TeamSelectFigure_SetMotion(void *, void *);
void TeamSelectFigure_UpdateMotion(u8 *);
#ifdef __cplusplus
}
#endif

extern const s32 lbl_1_rodata_1AC80[];
extern s32 lbl_1_data_5FFE0[];
extern s32 lbl_1_data_5FFEC[];
extern void Anim_FadeToMotion(void *, s32, s32, s32);
/* lbl_1_rodata_1B748: the slots, then the floats their screen uses (+0x70) */

extern void *lbl_1_data_5FFF8[];
typedef struct { f32 x, y, z; } Vec22B888;
extern void *DressedModel_Create(void *);

extern void *lbl_1_data_5FF5C[];


typedef struct {
    u8 unk0[0xc];
    f32 unkC;
    f32 unk10;
    f32 unk14;
    u8 unk18[0x50 - 0x18];
    Vec22B888 unk50;
} Data5FF00;

u32 lbl_1_data_5FF00[3] = { 0x4000030c, 0x40000440, 0x40000544 };
f32 lbl_1_data_5FF0C = -0.25f;
f32 lbl_1_data_5FF10 = -0.015f;
f32 lbl_1_data_5FF14 = 0.063f;
f32 lbl_1_data_5FF18 = -0.95f;
void SeasonMessageWindow_StartSlide(u8 *);
void SeasonMessageWindow_UpdateSlide(u8 *);
#define STEP(fn) { 0, -1, (s32)fn }
f32 lbl_1_data_5FF1C = 0.5f;
Data60090 lbl_1_data_5FF20 = STEP(SeasonMessageWindow_StartSlide);
Data60090 lbl_1_data_5FF2C = STEP(SeasonMessageWindow_StartSlide);
Data60090 lbl_1_data_5FF38 = STEP(SeasonMessageWindow_StartSlide);
Data60090 lbl_1_data_5FF44 = STEP(SeasonMessageWindow_UpdateSlide);
Data60090 lbl_1_data_5FF50 = STEP(SeasonMessageWindow_StartSlide);
void Pane_Draw(void *);
#pragma cplusplus on
extern "C" void Pane_Draw(void *);
extern "C" void SeasonMessageWindow_Build(void *);

class V22B4A8 { public: virtual void vf08(int); };
struct Obj22B4A8 {
    void *vt;
    u8 pad[0xE4];
    V22B4A8 *b;
    V22B4A8 *arr[2];
    V22B4A8 *a;
};
#pragma opt_strength_reduction off
#pragma use_lmw_stmw on
extern "C" void *SeasonMessageWindow_Destroy(Obj22B4A8 *self, s32 flags) {
    if (self != 0) {
        s32 off;
        s32 i;
        *(void **)self = ((u8 *)lbl_1_data_5FF5C);
        for (i = 0, off = 0; i < 2; i++, off += 4) {
            if (*(V22B4A8 **)((char *)self + off + 0xEC) != 0) {
                if (*(V22B4A8 **)((char *)self + off + 0xEC) != 0) {
                    (*(V22B4A8 **)((char *)self + off + 0xEC))->vf08(1);
                }
                *(V22B4A8 **)((char *)self->arr + off) = 0;
            }
        }
        if (self->a != 0) {
            if (self->a != 0) {
                self->a->vf08(1);
            }
            self->a = 0;
        }
        if (self->b != 0) {
            if (self->b != 0) {
                self->b->vf08(1);
            }
            self->b = 0;
        }
        Pane_Destroy(self, 0);
        if (flags > 0) Memory_Delete(self);
    }
    return self;
}
#pragma use_lmw_stmw reset
#pragma opt_strength_reduction reset

/* 0x110 bytes */
typedef struct SeasonMessageWindow {
    /* 000 */ Pane pane;
    /* 0DC */ u8 objDC[12];
    /* 0E8 */ void *node;
    /* 0EC */ void *unkEC;
    /* 0F0 */ void *unkF0;
    /* 0F4 */ void *picture;
    /* 0F8 */ s32 unkF8;
    /* 0FC */ f32 unkFC;
    /* 100 */ f32 unk100;
    /* 104 */ u8 pad104[0xC];
} SeasonMessageWindow;

#pragma pool_data off
extern "C" void *SeasonMessageWindow_New(void *arg0) {
    u8 *obj = (u8 *)Memory_NewInHeap(0x110, 1);

    if (obj != 0) {
        Pane_Create(obj);
        *(void **)obj = ((u8 *)lbl_1_data_5FF5C);
        *(Data60090 *)&((SeasonMessageWindow *)obj)->objDC[0] = ((Data60090 *)&lbl_1_data_5FF2C)[0];
        ((SeasonMessageWindow *)obj)->node = 0;
        ((SeasonMessageWindow *)obj)->picture = 0;
        ((SeasonMessageWindow *)obj)->unkF8 = 1;
        ((SeasonMessageWindow *)obj)->unkFC = 0.0f;
        ((SeasonMessageWindow *)obj)->unk100 = ((f32 *)&lbl_1_data_5FF1C)[0];
        ((SeasonMessageWindow *)obj)->unkEC = 0;
        ((SeasonMessageWindow *)obj)->unkF0 = 0;
    }

    if (obj != 0) {
        Screen_AttachNode(obj, arg0);
        SeasonMessageWindow_Build(obj);
    }
    return obj;
}
#pragma pool_data reset

extern "C" void *Node_AddChild(void);
extern "C" void Window_AddText(void *, s32, u32, s32, s32);
extern "C" s32 Match_IsLifeMode(void);
extern "C" void *Picture_AddFromFile(void *, s32, u32, s32);
#pragma pool_data off
extern "C" void SeasonMessageWindow_Build(void *arg0) {
    u8 *self = (u8 *)arg0;
    u32 *tbl = (u32 *)&(*(Data5FF00 *)lbl_1_data_5FF00);
    void **p;
    s32 i;
    ((SeasonMessageWindow *)self)->node = Node_AddChild();
    Pane_SetPosXY(((SeasonMessageWindow *)self)->node, (-10.0f), 0.0f);
    p = (void **)arg0;
    for (i = 0; i < 2; i++) {
        p[0xEC / 4] = Window_New(((SeasonMessageWindow *)self)->node);
        if (Match_IsLifeMode()) {
            Window_AddText(p[0xEC / 4], FILE_season_window_message, tbl[2], 0, 0);
        } else {
            Window_AddText(p[0xEC / 4], FILE_season_window_message, tbl[1], 0, 0);
        }
        p++;
    }
    ((VObj22E214 *)((SeasonMessageWindow *)self)->unkF0)->vf10(0);
    ((SeasonMessageWindow *)self)->picture = Picture_AddFromFile(((SeasonMessageWindow *)self)->node, FILE_season_window_message, tbl[0], 0);
}
#pragma pool_data reset

extern "C" void SeasonMessageWindow_Draw(Ptmf22B770 *arg0) {
    Pane_Draw(arg0);
    (arg0->*(arg0->pmf))();
}

extern "C" void SeasonMessageWindow_StartSlide(u8 *arg0) {
    ((SeasonMessageWindow *)arg0)->unkFC = lbl_1_data_5FF18;
    if (((SeasonMessageWindow *)arg0)->unkFC < lbl_1_data_5FF0C) {
        ((SeasonMessageWindow *)arg0)->unkFC += lbl_1_data_5FF14 + lbl_1_data_5FF10;
    } else {
        ((SeasonMessageWindow *)arg0)->unkFC += lbl_1_data_5FF14;
    }
    Pane_AddX(((SeasonMessageWindow *)arg0)->picture, ((SeasonMessageWindow *)arg0)->unkFC);
    if (Pane_GetX(((SeasonMessageWindow *)arg0)->picture) >= 0.0f) {
        Pane_SetX(((SeasonMessageWindow *)arg0)->picture, 0.0f);
        *(Data60090 *)&((SeasonMessageWindow *)arg0)->objDC[0] = lbl_1_data_5FF38;
    }
    *(Data60090 *)&((SeasonMessageWindow *)arg0)->objDC[0] = lbl_1_data_5FF44;
}

#pragma cplusplus reset
void SeasonMessageWindow_UpdateSlide(u8 *arg0) {
    if (((SeasonMessageWindow *)arg0)->unkFC < lbl_1_data_5FF0C) {
        ((SeasonMessageWindow *)arg0)->unkFC += lbl_1_data_5FF14 + lbl_1_data_5FF10;
    } else {
        ((SeasonMessageWindow *)arg0)->unkFC += lbl_1_data_5FF14;
    }
    Pane_AddX(((SeasonMessageWindow *)arg0)->picture, ((SeasonMessageWindow *)arg0)->unkFC);
    if (Pane_GetX(((SeasonMessageWindow *)arg0)->picture) >= 0.0f) {
        Pane_SetX(((SeasonMessageWindow *)arg0)->picture, 0.0f);
        *(Data60090 *)&((SeasonMessageWindow *)arg0)->objDC[0] = lbl_1_data_5FF50;
    }
}

void fn_1_22B944(void *arg0, void *arg1) {}

void fn_1_22B948(void *arg0, void *arg1) {}

u32* TeamSelectFigure_Create(u32* arg0) {
    DressedModel_Create(arg0);
    *(u32 *)&((TeamSelectFigure *)arg0)->model.model.node.vtbl = (u32)((u8 *)lbl_1_data_5FFF8);
    return arg0;
}

extern void *DressedModel_Destroy(void *, s32);
void* TeamSelectFigure_Destroy(register void* arg0, s32 arg1) {
    if (arg0 != 0) {
        DressedModel_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern void Model_Init();
extern void Model_SetLoadsOwnFiles(void *, s32);
extern void TeamSelectFigure_SetRole();
extern void Model_SetDetail(void *, s32);
extern void Model_SetRoleAndGear(void *, s32);
extern void Model_SetUniform(void *, void *);
extern void Model_SetExpression(void *, s32);
extern void Model_SetFace(void *, s32);
extern void Model_SetAccessory2(void *, s32);
extern void Model_SetAccessory1(void *, s32);
extern void Model_SetNumber(void *, s32, s32, s32);
extern void Model_SetSkinColor(void *, s32);
extern void Model_DressPlayer(u8 *);
extern void Model_SetShadowMode(void *, s32);
s32 TeamSelectFigure_Init(u8 *arg0, s32 arg1, s32 arg2) {
    Model_Init(arg0, arg2);
    Model_SetLoadsOwnFiles(arg0, 1);
    TeamSelectFigure_SetRole(arg0, arg1);
    switch (((TeamSelectFigure *)arg0)->unk1C1C) {
    case 0:
        Model_SetDetail(arg0, 0);
        Model_SetRoleAndGear(arg0, 1);
        Model_SetUniform(arg0, Look_GetSpecialUniform(2, 0));
        Model_SetExpression(arg0, 0);
        Model_SetFace(arg0, 0xF6);
        Model_SetAccessory2(arg0, 1);
        Model_SetAccessory1(arg0, 1);
        Model_SetNumber(arg0, -1, -1, -1);
        break;
    case 1:
        Model_SetDetail(arg0, 0);
        Model_SetRoleAndGear(arg0, 2);
        Model_SetUniform(arg0, Look_GetSpecialUniform(2, 0));
        Model_SetExpression(arg0, 0);
        Model_SetFace(arg0, 0xF6);
        Model_SetSkinColor(arg0, 7);
        Model_SetAccessory2(arg0, 1);
        Model_SetAccessory1(arg0, 1);
        Model_SetNumber(arg0, -1, -1, -1);
        break;
    }
    Model_DressPlayer(arg0);
    Model_SetShiny(arg0, 1);
    Model_SetShadowMode(arg0, 0);
    return 1;
}

void TeamSelectFigure_SetRole(void *, s32);
void Model_SetSide(void *, s32);
void Model_SetGloveColor(void *, s32);
void Model_SetMii(void *, s32);
void Anim_SetFrame(void *, s32, s32, f32);
#pragma dont_inline on
void TeamSelectFigure_SetLook(void *arg0, void *arg1, s32 arg2) {
    TeamSelectFigure_SetRole(arg0, lbl_1_rodata_1AC80[M2C_FIELD(arg1, s32 *, 4)]);
    Model_SetSide(arg0, M2C_FIELD(arg1, s32 *, 0x10));
    Model_SetFace(arg0, 0xf6);
    Model_SetExpression(arg0, M2C_FIELD(arg1, s32 *, 0x28));
    Model_SetSkinColor(arg0, M2C_FIELD(arg1, s32 *, 0x24));
    Model_SetAccessory1(arg0, M2C_FIELD(arg1, s32 *, 0x14));
    Model_SetAccessory2(arg0, M2C_FIELD(arg1, s32 *, 0x18));
    Model_SetGloveColor(arg0, M2C_FIELD(arg1, s32 *, 0x20));
    if (arg2 == 0) {
        Model_SetMii(arg0, 0);
    }
}

void TeamSelectFigure_SetMiiLook(void *arg0, void *arg1, s32 arg2) {
    TeamSelectFigure_SetLook(arg0, arg1, 1);
    Model_SetMii(arg0, MiiTeams_GetDefaultMii(MiiTeams_GetBuilder(), arg2));
}
#pragma dont_inline reset

extern void Model_SetCatcherGear(void *, s32);
extern void Model_SetMittShape(void *, s32);
void TeamSelectFigure_SetRole(void *arg0, s32 arg1) {
    switch (arg1) {
    case 0:
        Model_SetRoleAndGear(arg0, 1);
        break;
    case 1:
        Model_SetRoleAndGear(arg0, 2);
        break;
    case 2:
        Model_SetRoleAndGear(arg0, 3);
        Model_SetCatcherGear(arg0, 1);
        Model_SetMittShape(arg0, 1);
        break;
    case 3:
        Model_SetRoleAndGear(arg0, 3);
        Model_SetCatcherGear(arg0, 2);
        Model_SetMittShape(arg0, 1);
        break;
    case 4:
        Model_SetRoleAndGear(arg0, 4);
        break;
    case 5:
        Model_SetRoleAndGear(arg0, 5);
        break;
    }
    ((TeamSelectFigure *)arg0)->unk1C1C = arg1;
}

#pragma dont_inline on
void TeamSelectFigure_SetMotion(void *arg0, void *arg1) {
    void *p = &((TeamSelectFigure *)arg0)->model.model.anim;
    Anim_SetMotion(p, FILE_PWM_team_select, lbl_1_data_5FFE0[M2C_FIELD(arg1, s32 *, 0x30)], 0, 2);
    Anim_SetFrame(p, 0, 2, M2C_FIELD(arg1, f32 *, 8));
    Anim_SetMirrored(p, M2C_FIELD(arg1, u8 *, 0xc));
}

void TeamSelectFigure_FadeToMotion(void *arg0, void *arg1, f32 arg2) {
    void *p = &((TeamSelectFigure *)arg0)->model.model.anim;
    Anim_FadeToMotion(p, FILE_PWM_team_select, lbl_1_data_5FFEC[M2C_FIELD(arg1, s32 *, 0x30)], 2);
    Anim_SetFrame(p, 0, 2, M2C_FIELD(arg1, f32 *, 8));
    Anim_SetMirrored(p, M2C_FIELD(arg1, u8 *, 0xc));
}
#pragma dont_inline reset

#pragma dont_inline on
void TeamSelectFigure_UpdateMotion(u8 *arg0) {
    Anim_UpdateBlend(&((TeamSelectFigure *)arg0)->model.model.anim, 0);
}

s32 TeamSelectFigure_IsBatter(u8 *arg0) {
    return ((TeamSelectFigure *)arg0)->unk1C1C == 0;
}
#pragma dont_inline reset

s32 TeamSelectFigure_HoldsBat(u8 *arg0) {
    s32 v = ((TeamSelectFigure *)arg0)->unk1C1C;
    s32 r = 1;
    if (v != 0 && v != 4) {
        r = 0;
    }
    return r;
}
#pragma cplusplus on

#pragma use_lmw_stmw on
#pragma opt_strength_reduction off

#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on

extern "C" u8 DressedModel_IsShadowOn(u8 *);
extern "C" void DressedModel_SetVisible(void *, s32);
extern "C" s32 Model_IsVisible(void *);
extern "C" void Model_Refresh(u8 *);
extern "C" void Model_SetShadowDirection(void *, void *);
extern "C" void Model_SetShadowVisible(void *, s32);
extern "C" void Node_Update(void *);
extern "C" void Pane_Update(void *);
extern "C" void Pane_UpdateMatrix(void *);
const s32 lbl_1_rodata_1AC80[6] = { 0, 1, 2, 4, 5, 0 };
void *lbl_1_data_5FF5C[33] = {
    0, 0, (void *)SeasonMessageWindow_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)SeasonMessageWindow_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0
};
s32 lbl_1_data_5FFE0[3] = { 0x40008144, 0x40009264, 0x40008f24 };
s32 lbl_1_data_5FFEC[3] = { 0x40008144, 0x40009264, 0x40008f24 };
void *lbl_1_data_5FFF8[24] = {
    0, 0, (void *)TeamSelectFigure_Destroy, (void *)Node_QueryType, (void *)DressedModel_SetVisible, (void *)Model_Refresh,
    (void *)Node_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)fn_1_11457C,
    (void *)fn_1_114578, (void *)fn_1_114574, (void *)fn_1_DD6A4, (void *)Model_IsVisible, (void *)Model_ShowShadow,
    (void *)Model_IsShadowShown, (void *)Model_SetShadowHeight, (void *)Model_GetShadowHeight,
    (void *)Model_SetShadowDirection, (void *)Model_SetShadowVisible, (void *)DressedModel_IsShadowOn,
    (void *)TeamSelectFigure_Init, 0
};
