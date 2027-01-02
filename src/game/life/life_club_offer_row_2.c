/* LifeClubOfferRow, LifeFamilyPanel and LifeClubOffer. Code from 0x47C9C0 to 0x47D4FC of ovl_main. */
#include "common.h"
#include "game/roster/offset_of.h"
#include "engine/2d/types.h"
#include "engine/file/files.h"
#include "game/types.h"
#include "game/life/types.h"
#include "game/screen.h"
#include "engine/file/surf_builder.h"
#include "engine/scene/node.h"
#include "engine/2d/picture.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "game/life/life_tutorial_panel.h"
#include "game/life/life_family_card.h"
#include "game/roster/pitch_chart.h"
#include "game/season/contract_offers.h"
#include "game/ui/panel.h"
#include "engine/2d/picture_group.h"
#include "game/roster/player_code.h"
#include "game/life/life_club_offers_panel.h"
#include "game/life/life_school_panel.h"
#include "game/season/ui/season_team_cell.h"
#include "game/ui/batter_grade_row.h"
#include "game/ui/number_text.h"

extern void *lbl_1_data_13B098[];
extern void *LifeClubOfferRow_Create(void *);
extern s32 lbl_1_data_13B0DC;
#pragma cplusplus on
class VObj47C9C0 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C();
};
#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
/* Creates the row with the offer of one club. */
extern "C" void *LifeClubOfferRow_New(void *arg0) {
    void *p = Memory_New(0x370);
    if (p != 0) {
        p = LifeClubOfferRow_Create(p);
    }
    Screen_AttachNode(p, arg0);
    ((VObj47C9C0 *)p)->vf3C();
    return p;
}

/* 0x370 bytes */
typedef struct LifeClubOfferRow {
    /* 000 */ Pane pane;
    /* 0DC */ void *panel;
    /* 0E0 */ Picture pictureE0;
    /* 1D4 */ u8 pad1D4[0xC];
    /* 1E0 */ void *surfBuilder;
    /* 1E4 */ void *seasonTeamCell;
    /* 1E8 */ void *unk1E8;
    /* 1EC */ void *unk1EC;
    /* 1F0 */ u8 rosterRow[20];
    /* 204 */ s32 signingTeam;
    /* 208 */ u8 pad208[0x34];
    /* 23C */ u8 obj23C[12];
    /* 248 */ void *label;
    /* 24C */ u8 pad24C[0x4];
    /* 250 */ Picture picture250;
    /* 344 */ u8 pad344[0xC];
    /* 350 */ f32 unk350;
    /* 354 */ f32 unk354;
    /* 358 */ u8 pad358[0x8];
    /* 360 */ s32 unk360;
    /* 364 */ u8 pad364[0xC];
} LifeClubOfferRow;

/* Gives the row with the offer of one club its starting values. */
void *LifeClubOfferRow_Create(void *arg0) {
    Pane_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_13B098);
    Picture_Create(&((LifeClubOfferRow *)arg0)->pictureE0);
    *(s32 *)((u8 *)&((LifeClubOfferRow *)arg0)->seasonTeamCell) = 0;
    RosterRow_Create(((LifeClubOfferRow *)arg0)->rosterRow);
    fn_1_45E880((s32 *)(((LifeClubOfferRow *)arg0)->obj23C));
    *(s32 *)((u8 *)&((LifeClubOfferRow *)arg0)->label) = 0;
    Picture_Create(&((LifeClubOfferRow *)arg0)->picture250);
    Math_ClearVec4((u8 *)&((LifeClubOfferRow *)arg0)->unk350);
    ((LifeClubOfferRow *)arg0)->unk360 = 0;
    return arg0;
}

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_common_subs off
/* Deletes the row with the offer of one club and what it holds. */
extern "C" void *LifeClubOfferRow_Destroy(u8 *arg0, s32 arg1) {
    if (arg0 != 0) {
        u32 off;
        u32 i;
        *(void **)arg0 = ((u8 *)lbl_1_data_13B098);
        for (i = 0; i < 2; ++i) {
            off = (u8)i * 4;
            if (*(fn_1_4072EC_cls **)(arg0 + off + OFFSET_OF(LifeClubOfferRow, unk1E8))) {
                delete *(fn_1_4072EC_cls **)(arg0 + off + OFFSET_OF(LifeClubOfferRow, unk1E8));
                *(fn_1_4072EC_cls **)(arg0 + off + OFFSET_OF(LifeClubOfferRow, unk1E8)) = 0;
            }
        }
        if (((fn_1_4072EC_cls *)((LifeClubOfferRow *)arg0)->label)) {
            delete ((fn_1_4072EC_cls *)((LifeClubOfferRow *)arg0)->label);
            *(fn_1_4072EC_cls **)((u8 *)&((LifeClubOfferRow *)arg0)->label) = 0;
        }
        if (((fn_1_4072EC_cls *)((LifeClubOfferRow *)arg0)->seasonTeamCell)) {
            delete ((fn_1_4072EC_cls *)((LifeClubOfferRow *)arg0)->seasonTeamCell);
            *(fn_1_4072EC_cls **)((u8 *)&((LifeClubOfferRow *)arg0)->seasonTeamCell) = 0;
        }
        if (((LifeClubOfferRow *)arg0)->surfBuilder) {
            delete ((fn_1_4072EC_cls *)((LifeClubOfferRow *)arg0)->surfBuilder);
            ((LifeClubOfferRow *)arg0)->surfBuilder = 0;
        }
        if (((LifeClubOfferRow *)arg0)->panel) {
            delete ((fn_1_4072EC_cls *)((LifeClubOfferRow *)arg0)->panel);
            ((LifeClubOfferRow *)arg0)->panel = 0;
        }
        Picture_Destroy(&((LifeClubOfferRow *)arg0)->picture250, -1);
        Picture_Destroy(&((LifeClubOfferRow *)arg0)->pictureE0, -1);
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma opt_common_subs reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus reset
#pragma cplusplus on
extern "C" void SeasonLayout_GetPicturePosition(void *, void *, s32);
#pragma ppc_iro_level 0
typedef struct { f32 v[4]; } __attribute__((aligned(16))) V47CC1C;
#pragma dont_inline off
#pragma auto_inline on
#pragma inline_depth(8)
#pragma cplusplus on
#pragma ppc_iro_level 0
static inline void c3C_47CC1C(void *o, const f32 *a, const f32 *b) { ((C47CC1C *)o)->v3C(a[0] - b[0], a[1] - b[1]); }
static inline void c10_47CC1C(void *o, int a) { ((C47CC1C *)o)->v10(a); }
static inline f32 sub_47CC1C(const f32 *a, const f32 *b) { f32 y = b[0]; return a[0] - y; }
#pragma ppc_iro_level reset
#pragma cplusplus reset
#pragma opt_strength_reduction off
#pragma opt_common_subs off
s32 lbl_1_data_13B078[4] = { 0x40008CD8, 0x40008DDC, 0x40008EE0, 0x40008BD4 };
static s32 t1_47CC1C[2] = { 0x40008720, 0x40008724 };
static s32 t2_47CC1C = 0x40008718;
extern "C" const s32 lbl_1_rodata_14CE8;
extern "C" void *Label_Add(void *, s32, u16);
extern "C" void NumberText_SetAlign(void *, s32);
extern "C" void *Math_SetPoint(void *, f32, f32);
extern "C" void SeasonTeamCell_PlaceAt(void *, void *);

/* Builds the row with the offer of one club: logo, salary, years and extra promise. */
extern "C" void LifeClubOfferRow_Build(void *arg0) {
    u8 *self = (u8 *)arg0;
    u32 i;
    s32 k;
    V47CC1C v80;
    V47CC1C v70;
    V47CC1C v60;
    V47CC1C v50;
    V47CC1C v40;
    V47CC1C v30;
    V47CC1C v20;
    V47CC1C v10;

    *(void **)((u8 *)&((LifeClubOfferRow *)self)->panel) = Screen_CreatePanel(self, 0);
    Pane_SetRoot(((void *)((LifeClubOfferRow *)self)->panel), 0);
    ((s32 (*)(s32, s32, s32))SeasonLayout_GetPicturePosition)((s32)(&v80), (s32)(FILE_mylife_event_fa), (s32)(0x40008710));
    ((s32 (*)(s32, s32, s32))SeasonLayout_GetPicturePosition)((s32)(&v70), (s32)(FILE_mylife_event_fa), (s32)(0x40008714));
    c3C_47CC1C(((void *)((LifeClubOfferRow *)self)->panel), v70.v, v80.v);
    *(void **)((u8 *)&((LifeClubOfferRow *)self)->surfBuilder) = (void *)SurfBuilder_Create(0x40);
    for (i = 0; i < 4; i++) {
        ((void (*)(void *, s32, s32))SurfBuilder_AddGroup)(((void *)((LifeClubOfferRow *)self)->surfBuilder), FILE_mylife_event_fa, lbl_1_data_13B078[(u8)i]);
    }
    Screen_AttachNode(&((LifeClubOfferRow *)self)->pictureE0, self);
    Pane_SetRoot(&((LifeClubOfferRow *)self)->pictureE0, 0);
    Picture_SetData(&((LifeClubOfferRow *)self)->pictureE0, (void *)SurfBuilder_Build(((void *)((LifeClubOfferRow *)self)->surfBuilder), 1));
    for (i = 0; i < 2; i++) {
        ((void **)((u8 *)&((LifeClubOfferRow *)self)->unk1E8))[(u8)i] = NumberText_Create(self, 2, 0x10);
        Pane_SetRoot(((void **)((u8 *)&((LifeClubOfferRow *)self)->unk1E8))[(u8)i], 0);
        if ((u8)i == 0) {
            k = 4;
        } else {
            k = 3;
        }
        NumberText_SetColor(((void **)((u8 *)&((LifeClubOfferRow *)self)->unk1E8))[(u8)i], k);
        NumberText_SetAlign(((void **)((u8 *)&((LifeClubOfferRow *)self)->unk1E8))[(u8)i], 1);
        ((s32 (*)(s32, s32, s32))SeasonLayout_GetPicturePosition)((s32)(&v60), (s32)(FILE_mylife_event_fa), (s32)(t1_47CC1C[(u8)i]));
        Pane_SetPosXY(((void **)((u8 *)&((LifeClubOfferRow *)self)->unk1E8))[(u8)i], v60.v[0], v60.v[1]);
    }
    ((LifeClubOfferRow *)self)->seasonTeamCell = SeasonTeamCell_New(self, 2, 1);
    Pane_SetRoot(((LifeClubOfferRow *)self)->seasonTeamCell, 0);
    ((s32 (*)(s32, s32, s32))SeasonLayout_GetPicturePosition)((s32)(&v50), (s32)(FILE_mylife_event_fa), (s32)(t2_47CC1C));
    SeasonTeamCell_PlaceAt(((LifeClubOfferRow *)self)->seasonTeamCell, Math_SetPoint(&v40, v50.v[0], v50.v[1]));
    ((LifeClubOfferRow *)self)->label = Label_Add(self, 0x32, lbl_1_rodata_14CE8);
    Pane_SetRoot(((LifeClubOfferRow *)self)->label, 0);
    ((s32 (*)(s32, s32, s32))SeasonLayout_GetPicturePosition)((s32)(&v30), (s32)(FILE_mylife_event_fa), (s32)(0x40008728));
    Math_CopyVec4_F118(&v50, &v30);
    Pane_SetPosXY(((LifeClubOfferRow *)self)->label, v50.v[0], v50.v[1]);
    Screen_AttachNode(&((LifeClubOfferRow *)self)->picture250, self);
    Pane_SetRoot(&((LifeClubOfferRow *)self)->picture250, 0);
    ((void (*)(void *, s32, s32))Picture_Load)(&((LifeClubOfferRow *)self)->picture250, FILE_mylife_event_fa, 0x40008F88);
    c10_47CC1C(&((LifeClubOfferRow *)self)->picture250, 0);
    ((s32 (*)(s32, s32, s32))SeasonLayout_GetPicturePosition)((s32)(&v20), (s32)(FILE_mylife_event_fa), (s32)(0x40008730));
    Math_CopyVec4_F118((u8 *)&((LifeClubOfferRow *)self)->unk350, &v20);
    ((s32 (*)(s32, s32, s32))SeasonLayout_GetPicturePosition)((s32)(&v10), (s32)(FILE_mylife_event_fa), (s32)(0x40008734));
    ((LifeClubOfferRow *)self)->unk360 = sub_47CC1C((f32 *)((u8 *)&((LifeClubOfferRow *)self)->unk350), v10.v);
}
#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma inline_depth(smart)
#pragma auto_inline reset
#pragma dont_inline reset
#pragma ppc_iro_level reset
#pragma cplusplus reset
#pragma fp_contract off
extern void NumberText_SetValue(void *, s32, s32, s32);
void LifeClubOffer_CopyExtra(s32 *arg0, const s32 *arg1);
#pragma cplusplus on
class Obj47CEFC {
public:
    virtual void f8();
    virtual void fC();
    virtual void f10(s32 a);
    virtual void f14();
    virtual void f18();
    virtual void f1C();
    virtual void f20();
    virtual void f24();
    virtual void f28();
    virtual void f2C();
    virtual void f30();
    virtual void f34();
    virtual void f38();
    virtual void f3C();
    virtual void f40(s32 a);
};
static inline void vA47CEFC(void *p, s32 a) { ((Obj47CEFC *)p)->f10(a); }
static inline void vB47CEFC(Obj47CEFC *self, s32 a) { self->f40(a); }
#pragma cplusplus reset
#pragma opt_propagation off
extern void *LifeFamilyPanel_Destroy(void *arg0, s32 arg1);
extern void Pane_Update(void *);
extern void Pane_Draw(void *);
extern void Pane_UpdateMatrix(void *);

/* Writes the offer of one club in its row. */
void LifeClubOfferRow_SetOffer(u8 *self, s32 *a, s32 *b) {
    u32 x;
    u8 digits;
    s32 w;
    u8 commas;
    s32 gap;

    NumberText_SetWithCommas(((LifeClubOfferRow *)self)->unk1E8, b[1] * 100, 0);
    digits = 0;
    for (x = b[1] * 100; x != 0; x /= 10) {
        digits++;
    }
    commas = digits / 3;
    w = (digits - 1) * ((LifeClubOfferRow *)self)->unk360;
    if (digits == 6 || digits == 9) {
        commas--;
    }
    gap = commas * 9;
    Pane_SetPosXY(&((LifeClubOfferRow *)self)->picture250, ((LifeClubOfferRow *)self)->unk350 - (f32)w - (f32)(s32)gap, ((LifeClubOfferRow *)self)->unk354);
    vA47CEFC(self + OFFSET_OF(LifeClubOfferRow, picture250), 1);
    ((s32 (*)(s32, s32, s32, s32))NumberText_SetValue)((s32)(((LifeClubOfferRow *)self)->unk1EC), (s32)(b[2]), (s32)(1), (s32)(0));
    SeasonTeamCell_SetTeam(((LifeClubOfferRow *)self)->seasonTeamCell, a[0], 2, 0);
    if (a[1] != 0) {
        vA47CEFC(((LifeClubOfferRow *)self)->label, 1);
        w = (s32)LifeText_GetName(0x15, a[1]);
        vB47CEFC(((LifeClubOfferRow *)self)->label, w);
    } else {
        vA47CEFC(((LifeClubOfferRow *)self)->label, 0);
    }
    RosterRow_Copy(((LifeClubOfferRow *)self)->rosterRow, b);
    LifeClubOffer_CopyExtra((s32 *)(((LifeClubOfferRow *)self)->obj23C), a);
}

#pragma opt_propagation reset
#pragma fp_contract reset

/* Copies the club and the promise of an offer. */
void LifeClubOffer_CopyExtra(s32 *arg0, const s32 *arg1) {
    arg0[0] = arg1[0];
    arg0[1] = arg1[1];
    arg0[2] = arg1[2];
}

extern void *lbl_1_data_13B0E8[];
void *LifeFamilyPanel_Create(void *arg0);
/* Tells which club made the offer of a row. */
s32 LifeClubOfferRow_GetTeam(void *arg0) {
    return TeamLogo_GetTeam(((LifeClubOfferRow *)arg0)->seasonTeamCell);
}

/* Tells which club a logo shows. */
s32 TeamLogo_GetTeam(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0xF4);
}

/* Gives the salary and the years offered in a row. */
u8 *LifeClubOfferRow_GetContract(u8 *arg0)
{
    return (((LifeClubOfferRow *)arg0)->rosterRow);
}

/* Gives the promise that goes with the offer of a row. */
u8 *LifeClubOfferRow_GetExtra(u8 *arg0) {
    return (((LifeClubOfferRow *)arg0)->obj23C);
}

/* Notes in the offer which club the player signs with. */
void LifeClubOfferRow_SetSigningTeam(void *arg0, s32 arg1) {
    ((LifeClubOfferRow *)arg0)->signingTeam = arg1;
}

void LifeFamilyPanel_Build(void *arg0);
/* Creates the frame shown on the family page while a birth date is being changed. */
void *LifeFamilyPanel_New(void *arg0) {
    void *p;
    if (arg0 == 0) {
        return 0;
    }
    p = Memory_New(0x2E0);
    if (p != 0) {
        p = LifeFamilyPanel_Create(p);
    }
    if (p == 0) {
        return 0;
    }
    Screen_AttachNode(p, arg0);
    LifeFamilyPanel_Build(p);
    return p;
}

/* 0x2E0 bytes */
typedef struct LifeFamilyPanel {
    /* 000 */ Pane pane;
    /* 0DC */ void *unkDC;
    /* 0E0 */ Picture pictureE0;
    /* 1D4 */ u8 pad1D4[0xC];
    /* 1E0 */ Picture picture1E0;
    /* 2D4 */ u8 pad2D4[0xC];
} LifeFamilyPanel;

/* Gives the empty frame of the family page its starting values. */
void *LifeFamilyPanel_Create(void *arg0) {
    Pane_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_13B0E8);
    *(s32 *)((u8 *)&((LifeFamilyPanel *)arg0)->unkDC) = 0;
    Picture_Create(&((LifeFamilyPanel *)arg0)->pictureE0);
    Picture_Create(&((LifeFamilyPanel *)arg0)->picture1E0);
    return arg0;
}

#pragma cplusplus on
/* Deletes the empty frame of the family page. */
extern "C" void *LifeFamilyPanel_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        Child47D1E8 *obj = ((Child47D1E8 *)((LifeFamilyPanel *)arg0)->unkDC);
        *(void **)arg0 = ((u8 *)lbl_1_data_13B0E8);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            ((LifeFamilyPanel *)arg0)->unkDC = 0;
        }
        Screen_DetachNode(&((LifeFamilyPanel *)arg0)->picture1E0);
        Picture_Destroy((void *)((s32)arg0 + OFFSET_OF(LifeFamilyPanel, picture1E0)), -1);
        Picture_Destroy(&((LifeFamilyPanel *)arg0)->pictureE0, -1);
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

void LifeFamilyPanel_BuildPicture(void *);
void LifeFamilyPanel_BuildFrame(void *);
/* Builds the empty frame of the family page. */
void LifeFamilyPanel_Build(void *arg0) {
    LifeFamilyPanel_BuildFrame(arg0);
    LifeFamilyPanel_BuildPicture(arg0);
}

extern s32 lbl_1_data_13B0D8;
extern s32 lbl_1_data_13B0E0[2];
extern void Pane_SetPos(void *, void *);
#pragma cplusplus on
struct Wrap47D3C0 { char pad[0x1E0]; VObj47D2D4 sub; };
/* Puts the frame of that page at its size and place. */
extern "C" void LifeFamilyPanel_BuildFrame(void *arg0) {
    f32 a[4] __attribute__((aligned(16)));
    f32 b[4] __attribute__((aligned(16)));
    void *obj;

    Math_ClearVec4(a);
    Math_ClearVec4(b);
    Layout_LoadPoint(a, lbl_1_data_13B0D8, lbl_1_data_13B0E0[0]);
    Layout_LoadPoint(b, lbl_1_data_13B0D8, lbl_1_data_13B0E0[1]);
    obj = Screen_CreatePanel(arg0, 0);
    ((LifeFamilyPanel *)arg0)->unkDC = obj;
    Pane_SetRoot(obj, 0);
    ((VObj47D2D4 *)((LifeFamilyPanel *)arg0)->unkDC)->vf3C(b[0] - a[0], b[1] - a[1]);
    Pane_SetPos(((LifeFamilyPanel *)arg0)->unkDC, a);
    ((VObj47D2D4 *)((LifeFamilyPanel *)arg0)->unkDC)->vf10(1);
}

/* Puts the picture of that page over the frame. */
extern "C" void LifeFamilyPanel_BuildPicture(void *arg0) {
    Wrap47D3C0 *w = (Wrap47D3C0 *)arg0;
    Pane_SetRoot(&w->sub, 0);
    Screen_AttachNode(&w->sub, arg0);
    Picture_Load(&w->sub, lbl_1_data_13B0D8, lbl_1_data_13B0DC);
    w->sub.vf10(1);
}

/* Creates the card of one person of the family: name, frame, date and picture by his age. */
extern "C" void *LifeFamilyCard_New(void *arg0, void *arg1) {
    void *p;
    if (arg0 == NULL) return NULL;
    p = Memory_New(0x400);
    if (p != NULL) p = LifeFamilyCard_Create(p);
    if (p == NULL) return NULL;
    Screen_AttachNode(p, arg0);
    LifeFamilyCard_BuildPanel(p, arg1);
    LifeFamilyCard_BuildFrame(p);
    LifeFamilyCard_BuildName(p, arg1);
    LifeFamilyCard_BuildBirthDate(p, arg1);
    LifeFamilyCard_BuildKind(p, arg1);
    LifeFamilyCard_BuildFace(p, arg1);
    return p;
}

void *lbl_1_data_13B098[16] = {
    0, 0, (void *)LifeClubOfferRow_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw,
    (void *)Pane_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix,
    (void *)Pane_ClearChanged, (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect,
    (void *)LifeClubOfferRow_Build
};
s32 lbl_1_data_13B0D8 = FILE_mylife_opening_family_birth;
s32 lbl_1_data_13B0DC = 0x400001c0;
s32 lbl_1_data_13B0E0[2] = { 0x400000d0, 0x400000d4 };
void *lbl_1_data_13B0E8[16] = {
    0, 0, (void *)LifeFamilyPanel_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw,
    (void *)Pane_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix,
    (void *)Pane_ClearChanged, (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, 0
};

