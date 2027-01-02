/* LifeFamilyCard and LifeFamilyDate. Code from 0x47D4FC to 0x47E368 of ovl_main. */
#include "common.h"
#include "game/roster/offset_of.h"
#include "engine/2d/types.h"
#include "engine/file/files.h"
#include "game/life/types.h"
#include "game/screen.h"
#include "engine/scene/node.h"
#include "engine/2d/picture.h"
#include "engine/memory.h"
#include "game/life/life_family_card.h"
#include "game/life/life_position_panel.h"
#include "game/roster/pitch_chart.h"
#include "game/ui/panel.h"
#include "game/ui/batter_grade_row.h"
#include "engine/2d/pane.h"
#include "engine/2d/picture_group.h"
#include "engine/file/surf_builder.h"
#include "game/life/life_family_menu.h"
#include "game/life/life_items_menu.h"
#include "game/life/life_talk_call.h"
#include "game/life/life_talk_day.h"
#include "game/life/life_trait_panel.h"
#include "game/ui/number_text.h"

extern void Panel_SetPalette(void *, s32);

typedef struct UnkDate_47E300 {
    u32 year : 8;
    u32 month : 4;
    u32 day : 5;
    u32 rest : 15;
} UnkDate_47E300;
extern void *lbl_1_data_13B1A8[];

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

s32 LifeContact_GetKind(void);
static inline u16 fn_1_479AA0_GetId(s32 obj) {
    s32 kind;
    u16 id;

    kind = LifeContact_GetKind();
    fn_1_46E358((s32 *)obj);
    id = 0;
    if (kind == 1) {
        id = LifeContact_GetId((void *)obj);
    } else if (kind == 2) {
        id = LifeContact_GetPersonId((void *)obj);
    }
    return id;
}

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus reset
#pragma cplusplus on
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
__declspec(section ".rodata") static s32 r_47CC1C = 0x30;
extern "C" void NumberText_SetAlign(void *, s32);

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma inline_depth(smart)
#pragma auto_inline reset
#pragma dont_inline reset
#pragma ppc_iro_level reset
#pragma cplusplus reset

extern void Pane_SetPos(void *, void *);
#pragma cplusplus on

/* 0x400 bytes */
typedef struct LifeFamilyCard {
    /* 000 */ Pane pane;
    /* 0DC */ u8 padDC[0x4];
    /* 0E0 */ void *unkE0;
    /* 0E4 */ void *surfBuilder;
    /* 0E8 */ void *numberTextE8;
    /* 0EC */ void *numberTextEC;
    /* 0F0 */ void *numberTextF0;
    /* 0F4 */ void *numberTextF4;
    /* 0F8 */ void *playerPlate;
    /* 0FC */ u8 padFC[0x4];
    /* 100 */ Picture picture100;
    /* 1F4 */ u8 pad1F4[0xC];
    /* 200 */ Picture picture200;
    /* 2F4 */ u8 pad2F4[0xC];
    /* 300 */ Picture picture300;
    /* 3F4 */ u8 pad3F4[0xC];
} LifeFamilyCard;

extern "C" void *LifeFamilyCard_Create(void *arg0) {
    Pane_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_13B1A8);
    *(s32 *)((u8 *)&((LifeFamilyCard *)arg0)->unkE0) = 0;
    *(s32 *)((u8 *)&((LifeFamilyCard *)arg0)->surfBuilder) = 0;
    *(s32 *)((u8 *)&((LifeFamilyCard *)arg0)->numberTextE8) = 0;
    *(s32 *)((u8 *)&((LifeFamilyCard *)arg0)->numberTextEC) = 0;
    *(s32 *)((u8 *)&((LifeFamilyCard *)arg0)->numberTextF0) = 0;
    *(s32 *)((u8 *)&((LifeFamilyCard *)arg0)->numberTextF4) = 0;
    *(s32 *)((u8 *)&((LifeFamilyCard *)arg0)->playerPlate) = 0;
    Picture_Create(&((LifeFamilyCard *)arg0)->picture100);
    Picture_Create(&((LifeFamilyCard *)arg0)->picture200);
    Picture_Create(&((LifeFamilyCard *)arg0)->picture300);
    return arg0;
}

#pragma cplusplus on
extern "C" void *LifeFamilyCard_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        Child47D1E8 *obj = ((Child47D1E8 *)((LifeFamilyCard *)arg0)->unkE0);
        *(void **)arg0 = ((u8 *)lbl_1_data_13B1A8);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            ((LifeFamilyCard *)arg0)->unkE0 = 0;
        }
        obj = ((Child47D1E8 *)((LifeFamilyCard *)arg0)->surfBuilder);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            ((LifeFamilyCard *)arg0)->surfBuilder = 0;
        }
        obj = ((Child47D1E8 *)((LifeFamilyCard *)arg0)->numberTextE8);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            ((LifeFamilyCard *)arg0)->numberTextE8 = 0;
        }
        obj = ((Child47D1E8 *)((LifeFamilyCard *)arg0)->numberTextEC);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            ((LifeFamilyCard *)arg0)->numberTextEC = 0;
        }
        obj = ((Child47D1E8 *)((LifeFamilyCard *)arg0)->numberTextF0);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            ((LifeFamilyCard *)arg0)->numberTextF0 = 0;
        }
        obj = ((Child47D1E8 *)((LifeFamilyCard *)arg0)->numberTextF4);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            ((LifeFamilyCard *)arg0)->numberTextF4 = 0;
        }
        obj = ((Child47D1E8 *)((LifeFamilyCard *)arg0)->playerPlate);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            ((LifeFamilyCard *)arg0)->playerPlate = 0;
        }
        Screen_DetachNode(&((LifeFamilyCard *)arg0)->picture100);
        Screen_DetachNode(&((LifeFamilyCard *)arg0)->picture200);
        Screen_DetachNode(&((LifeFamilyCard *)arg0)->picture300);
        Picture_Destroy((void *)((s32)arg0 + OFFSET_OF(LifeFamilyCard, picture300)), -1);
        Picture_Destroy((void *)((s32)arg0 + OFFSET_OF(LifeFamilyCard, picture200)), -1);
        Picture_Destroy((void *)((s32)arg0 + OFFSET_OF(LifeFamilyCard, picture100)), -1);
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

static s32 s00_47D[1] = { FILE_mylife_opening_family_list };
static s32 s04_47D[1] = { FILE_mylife_chara };
static s32 s08_47D[6] = { 31, 1607, 0, 0, 0, 0 };
static s32 s20_47D[4] = { 0x40000CAC, 0x40000CF4, 0x40000D3C, 0x40000C64 };
static s32 s30_47D[1] = { 0x40000900 };
static s32 s34_47D[5] = { 0x40000948, 0x40000990, 0x400009D8, 0x40000A20, 0x40000A68 };
static s32 s48_47D[5] = { 0x40000AB0, 0x40000AF8, 0x40000B40, 0x40000B88, 0x40000BD0 };
extern s32 lbl_1_data_13B184[1] ;

extern "C" void Pane_Update(void *);
extern "C" void Pane_Draw(void *);
extern "C" void Pane_UpdateMatrix(void *);
s32 lbl_1_data_13B184[1] = { 0x40000070 };
static s32 s60_47D[2] = { 0x40000060, 0x40000064 };
static s32 s68_47D[4] = { 0x40000074, 0x40000078, 0x4000007C, 0x40000080 };
static s32 s78_47D[1] = { 0x40000068 };
static s32 s7C_47D[1] = { 0x4000006C };

extern "C" void *PlayerPlate_New(void *, int);
extern "C" void PlayerPlate_SetName(void *, void *);
extern "C" void Pane_SetPos(void *, void *);
void LifeFamilyCard_BuildName(void *arg0, void *arg1) {
    u8 buf[16] __attribute__((aligned(16)));
    Math_ClearVec4(buf);
    Layout_LoadPoint((f32 *)buf, (s32)s00_47D[0], (s32)lbl_1_data_13B184[0]);
    ((LifeFamilyCard *)arg0)->playerPlate = PlayerPlate_New(arg0, 1);
    Pane_SetRoot(((LifeFamilyCard *)arg0)->playerPlate, 0);
    Pane_SetPos(((LifeFamilyCard *)arg0)->playerPlate, (f32 *)buf);
    if (M2C_FIELD(arg1, s32 *, 0) == 3) {
        PlayerPlate_SetBack(((LifeFamilyCard *)arg0)->playerPlate, 0x15);
    } else if (M2C_FIELD(arg1, s32 *, 0) == 1) {
        PlayerPlate_SetBack(((LifeFamilyCard *)arg0)->playerPlate, 0x16);
    } else {
        PlayerPlate_SetBack(((LifeFamilyCard *)arg0)->playerPlate, 0x15);
    }
    PlayerPlate_SetName(((LifeFamilyCard *)arg0)->playerPlate, (u8 *)arg1 + 4);
}


class Unk47D820 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(int);
};
extern "C" void LifeFamilyCard_BuildFrame(void *arg0) {
    u8 *p = (u8 *)arg0;
    u8 i;
    ((LifeFamilyCard *)p)->surfBuilder = SurfBuilder_Create(0x40);
    SurfBuilder_AddGroup(((LifeFamilyCard *)p)->surfBuilder, (s32)s00_47D[0], 0x400008C4);
    for (i = 0; i < 4; i++) {
        SurfBuilder_AddFromFile(((LifeFamilyCard *)p)->surfBuilder, (s32)s00_47D[0], (s32)s20_47D[i]);
    }
    ((void (*)(void *, s32))Pane_SetRoot)(&((LifeFamilyCard *)p)->picture100, 0);
    Screen_AttachNode(p + OFFSET_OF(LifeFamilyCard, picture100), arg0);
    Picture_SetData(p + OFFSET_OF(LifeFamilyCard, picture100), SurfBuilder_Build(((LifeFamilyCard *)p)->surfBuilder, 1));
    ((Unk47D820 *)(p + OFFSET_OF(LifeFamilyCard, picture100)))->vf10(1);
}
#pragma use_lmw_stmw on
#pragma opt_common_subs off
typedef struct { u32 y : 8; u32 m : 4; u32 d : 5; u32 rest : 15; } __attribute__((aligned(16))) D47D8F4;
typedef struct { f32 v[4]; } __attribute__((aligned(16))) V47D8F4;

extern "C" void NumberText_SetValue(void *, s32, s32, s32);

void LifeFamilyCard_BuildBirthDate(void *arg0, void *arg1) {

    V47D8F4 v;
    D47D8F4 t;

    Math_ClearVec4(&v);
    PackedDate_CopyFrom(&t, (u8 *)arg1 + 0x18);
    Layout_LoadPoint(v.v, s00_47D[0], s68_47D[3]);
    ((LifeFamilyCard *)arg0)->numberTextF4 = NumberText_Create(arg0, 2, 0x10);
    Pane_SetRoot(((LifeFamilyCard *)arg0)->numberTextF4, 0);
    NumberText_SetAlign(((LifeFamilyCard *)arg0)->numberTextF4, 1);
    NumberText_SetPlaces(((LifeFamilyCard *)arg0)->numberTextF4, 2);
    NumberText_SetValue(((LifeFamilyCard *)arg0)->numberTextF4, 0x7D7 - (((D47D8F4 *)((u8 *)arg1 + 0x18))->y + 0x76C), 1, 0);
    Pane_SetPos(((LifeFamilyCard *)arg0)->numberTextF4, v.v);
    Layout_LoadPoint(v.v, s00_47D[0], s68_47D[0]);
    ((LifeFamilyCard *)arg0)->numberTextE8 = NumberText_Create(arg0, 2, 0x10);
    Pane_SetRoot(((LifeFamilyCard *)arg0)->numberTextE8, 0);
    NumberText_SetAlign(((LifeFamilyCard *)arg0)->numberTextE8, 1);
    NumberText_SetPlaces(((LifeFamilyCard *)arg0)->numberTextE8, 4);
    NumberText_SetValue(((LifeFamilyCard *)arg0)->numberTextE8, t.y + 0x76C, 1, 0);
    Pane_SetPos(((LifeFamilyCard *)arg0)->numberTextE8, v.v);
    Layout_LoadPoint(v.v, s00_47D[0], s68_47D[1]);
    ((LifeFamilyCard *)arg0)->numberTextEC = NumberText_Create(arg0, 2, 0x10);
    Pane_SetRoot(((LifeFamilyCard *)arg0)->numberTextEC, 0);
    NumberText_SetAlign(((LifeFamilyCard *)arg0)->numberTextEC, 1);
    NumberText_SetPlaces(((LifeFamilyCard *)arg0)->numberTextEC, 2);
    NumberText_SetValue(((LifeFamilyCard *)arg0)->numberTextEC, t.m, 1, 0);
    Pane_SetPos(((LifeFamilyCard *)arg0)->numberTextEC, v.v);
    Layout_LoadPoint(v.v, s00_47D[0], s68_47D[2]);
    ((LifeFamilyCard *)arg0)->numberTextF0 = NumberText_Create(arg0, 2, 0x10);
    Pane_SetRoot(((LifeFamilyCard *)arg0)->numberTextF0, 0);
    NumberText_SetAlign(((LifeFamilyCard *)arg0)->numberTextF0, 1);
    NumberText_SetPlaces(((LifeFamilyCard *)arg0)->numberTextF0, 2);
    NumberText_SetValue(((LifeFamilyCard *)arg0)->numberTextF0, t.d, 1, 0);
    Pane_SetPos(((LifeFamilyCard *)arg0)->numberTextF0, v.v);
}
#pragma opt_common_subs reset
#pragma use_lmw_stmw reset

extern "C" void LifeFamilyCard_BuildKind(void *arg0, void *arg1) {
    u8 *p = (u8 *)arg0;
    f32 buf[4] __attribute__((aligned(16)));
    
    Math_ClearVec4(buf);
    Layout_LoadPoint(buf, s00_47D[0], s78_47D[0]);
    ((void (*)(void *, s32))Pane_SetRoot)(&((LifeFamilyCard *)p)->picture300, 0);
    Screen_AttachNode(&((LifeFamilyCard *)p)->picture300, arg0);
    if (M2C_FIELD(arg1, s32 *, 0) == 3) {
        Picture_Load(&((LifeFamilyCard *)p)->picture300, s00_47D[0], s30_47D[0]);
    } else if (M2C_FIELD(arg1, s32 *, 0) == 1) {

        Picture_Load(&((LifeFamilyCard *)p)->picture300, s00_47D[0], s34_47D[M2C_FIELD(arg1, u8 *, 0x1D)]);
    } else {

        Picture_Load(&((LifeFamilyCard *)p)->picture300, s00_47D[0], s48_47D[M2C_FIELD(arg1, u8 *, 0x1D)]);
    }
    Pane_SetPos(&((LifeFamilyCard *)p)->picture300, buf);
    ((Unk47D820 *)(&((LifeFamilyCard *)p)->picture300))->vf10(1);
}
#pragma cplusplus on
struct O47DC08 { virtual void v08(); virtual void v0C(); virtual void v10(s32); };
struct D47DC08 {
    s32 type; u8 p[0x14];
    u32 year : 8; u32 month : 4; u32 day : 5; u32 rest : 15;
    u8 x1c; u8 x1d;
};
extern "C" {
}

extern "C" void LifeFamilyCard_BuildFace(void *selfv, void *dv) {

    f32 v[2] __attribute__((aligned(16)));
    s32 age;
    Math_ClearVec4(v);
    age = 2007 - (((D47DC08 *)dv)->year + 1900);
    Layout_LoadPoint(v, s00_47D[0], s7C_47D[0]);
    Pane_SetRoot(&((LifeFamilyCard *)selfv)->picture200, 0);
    Screen_AttachNode(&((LifeFamilyCard *)selfv)->picture200, ((u8 *)selfv));
    if (((D47DC08 *)dv)->type == 3) {
        Picture_Load(&((LifeFamilyCard *)selfv)->picture200, s04_47D[0], LifeFace_GetWife(((D47DC08 *)dv)->x1c));
    } else if (((D47DC08 *)dv)->type == 1) {
        if (age >= 0 && age <= 3) {
            Picture_Load(&((LifeFamilyCard *)selfv)->picture200, s04_47D[0], LifeFace_GetBaby(((D47DC08 *)dv)->x1c));
        } else if (age > 3 && age <= 8) {
            Picture_Load(&((LifeFamilyCard *)selfv)->picture200, s04_47D[0], LifeFace_GetChild(((D47DC08 *)dv)->x1c));
        } else if (age > 8 && age <= 16) {
            Picture_Load(&((LifeFamilyCard *)selfv)->picture200, s04_47D[0], LifeFace_GetSon(((D47DC08 *)dv)->x1c));
        } else {
            Picture_Load(&((LifeFamilyCard *)selfv)->picture200, s04_47D[0], LifeFace_GetAdultSon(((D47DC08 *)dv)->x1c));
        }
    } else {
        if (age >= 0 && age <= 3) {
            Picture_Load(&((LifeFamilyCard *)selfv)->picture200, s04_47D[0], LifeFace_GetBaby(((D47DC08 *)dv)->x1c));
        } else if (age > 3 && age <= 8) {
            Picture_Load(&((LifeFamilyCard *)selfv)->picture200, s04_47D[0], LifeFace_GetChild(((D47DC08 *)dv)->x1c));
        } else if (age > 8 && age <= 16) {
            Picture_Load(&((LifeFamilyCard *)selfv)->picture200, s04_47D[0], LifeFace_GetDaughter(((D47DC08 *)dv)->x1c));
        } else {
            Picture_Load(&((LifeFamilyCard *)selfv)->picture200, s04_47D[0], LifeFace_GetAdultDaughter(((D47DC08 *)dv)->x1c));
        }
    }
    Pane_SetPos(&((LifeFamilyCard *)selfv)->picture200, v);
    ((O47DC08 *)(((u8 *)selfv) + OFFSET_OF(LifeFamilyCard, picture200)))->v10(1);
}
#undef T
#pragma cplusplus reset

extern "C" void LifeFamilyCard_BuildPanel(void *arg0, void *arg1) {
    f32 a[4] __attribute__((aligned(16)));
    f32 b[4] __attribute__((aligned(16)));
    void *obj;

    Math_ClearVec4(a);
    Math_ClearVec4(b);
    Layout_LoadPoint(a, (s32)s00_47D[0], (s32)s60_47D[0]);
    Layout_LoadPoint(b, (s32)s00_47D[0], (s32)s60_47D[1]);
    obj = Screen_CreatePanel(arg0, 0);
    ((LifeFamilyCard *)arg0)->unkE0 = obj;
    if (M2C_FIELD(arg1, s32 *, 0) == 3) {
        Panel_SetPalette(obj, 2);
    } else if (M2C_FIELD(arg1, s32 *, 0) == 1) {
        Panel_SetPalette(obj, 3);
    } else {
        Panel_SetPalette(obj, 6);
    }
    Pane_SetRoot(((LifeFamilyCard *)arg0)->unkE0, 0);
    ((VObj47D2D4 *)((LifeFamilyCard *)arg0)->unkE0)->vf3C(b[0] - a[0], b[1] - a[1]);
    Pane_SetPos(((LifeFamilyCard *)arg0)->unkE0, a);
    ((VObj47D2D4 *)((LifeFamilyCard *)arg0)->unkE0)->vf10(1);
}
#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" {
}

extern "C" void LifeFamilyCard_Refresh(void *selfv, void *dv) {
    f32 v[2] __attribute__((aligned(16)));
    s32 age;
    Math_ClearVec4(v);
    age = 2007 - (((D47DC08 *)dv)->year + 1900);
    Layout_LoadPoint(v, s00_47D[0], s78_47D[0]);
    if (((D47DC08 *)dv)->type == 3) {
        Picture_Load(&((LifeFamilyCard *)selfv)->picture300, s00_47D[0], s30_47D[0]);
    } else if (((D47DC08 *)dv)->type == 1) {
        Picture_Load(&((LifeFamilyCard *)selfv)->picture300, s00_47D[0], s34_47D[((D47DC08 *)dv)->x1d]);
    } else {
        Picture_Load(&((LifeFamilyCard *)selfv)->picture300, s00_47D[0], s48_47D[((D47DC08 *)dv)->x1d]);
    }
    Pane_SetPos(&((LifeFamilyCard *)selfv)->picture300, v);
    ((O47DC08 *)(&((LifeFamilyCard *)selfv)->picture300))->v10(1);
    Layout_LoadPoint(v, s00_47D[0], s7C_47D[0]);
    if (((D47DC08 *)dv)->type == 3) {
        Picture_Load(&((LifeFamilyCard *)selfv)->picture200, s04_47D[0], LifeFace_GetWife(((D47DC08 *)dv)->x1c));
    } else if (((D47DC08 *)dv)->type == 1) {
        if (age >= 0 && age <= 3) {
            Picture_Load(&((LifeFamilyCard *)selfv)->picture200, s04_47D[0], LifeFace_GetBaby(((D47DC08 *)dv)->x1c));
        } else if (age > 3 && age <= 8) {
            Picture_Load(&((LifeFamilyCard *)selfv)->picture200, s04_47D[0], LifeFace_GetChild(((D47DC08 *)dv)->x1c));
        } else if (age > 8 && age <= 16) {
            Picture_Load(&((LifeFamilyCard *)selfv)->picture200, s04_47D[0], LifeFace_GetSon(((D47DC08 *)dv)->x1c));
        } else {
            Picture_Load(&((LifeFamilyCard *)selfv)->picture200, s04_47D[0], LifeFace_GetAdultSon(((D47DC08 *)dv)->x1c));
        }
    } else {
        if (age >= 0 && age <= 3) {
            Picture_Load(&((LifeFamilyCard *)selfv)->picture200, s04_47D[0], LifeFace_GetBaby(((D47DC08 *)dv)->x1c));
        } else if (age > 3 && age <= 8) {
            Picture_Load(&((LifeFamilyCard *)selfv)->picture200, s04_47D[0], LifeFace_GetChild(((D47DC08 *)dv)->x1c));
        } else if (age > 8 && age <= 16) {
            Picture_Load(&((LifeFamilyCard *)selfv)->picture200, s04_47D[0], LifeFace_GetDaughter(((D47DC08 *)dv)->x1c));
        } else {
            Picture_Load(&((LifeFamilyCard *)selfv)->picture200, s04_47D[0], LifeFace_GetAdultDaughter(((D47DC08 *)dv)->x1c));
        }
    }
    Pane_SetPos(&((LifeFamilyCard *)selfv)->picture200, v);
    ((O47DC08 *)(&((LifeFamilyCard *)selfv)->picture200))->v10(1);
    Layout_LoadPoint(v, s00_47D[0], s68_47D[0]);
    NumberText_SetValue(((LifeFamilyCard *)selfv)->numberTextE8, ((D47DC08 *)dv)->year, 1, 0);
    Pane_SetPos(((LifeFamilyCard *)selfv)->numberTextE8, v);
    Layout_LoadPoint(v, s00_47D[0], s68_47D[1]);
    NumberText_SetValue(((LifeFamilyCard *)selfv)->numberTextEC, ((D47DC08 *)dv)->month, 1, 0);
    Pane_SetPos(((LifeFamilyCard *)selfv)->numberTextEC, v);
    Layout_LoadPoint(v, s00_47D[0], s68_47D[2]);
    NumberText_SetValue(((LifeFamilyCard *)selfv)->numberTextF0, ((D47DC08 *)dv)->day, 1, 0);
    Pane_SetPos(((LifeFamilyCard *)selfv)->numberTextF0, v);
    Layout_LoadPoint(v, s00_47D[0], s68_47D[0]);
    NumberText_SetValue(((LifeFamilyCard *)selfv)->numberTextE8, ((D47DC08 *)dv)->year + 1900, 1, 0);
    Pane_SetPos(((LifeFamilyCard *)selfv)->numberTextE8, v);
    Layout_LoadPoint(v, s00_47D[0], s68_47D[3]);
    NumberText_SetValue(((LifeFamilyCard *)selfv)->numberTextF4, age, 1, 0);
    Pane_SetPos(((LifeFamilyCard *)selfv)->numberTextF4, v);
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

extern "C" s32 LifeFamilyDate_CalcAge(UnkDate_47E300 *arg0) {
    s32 r = 0x7D7 - (arg0->year + 0x76C);
    if (arg0->month < 1) {
        r++;
    } else if (arg0->month == 1 && arg0->day <= 1) {
        r++;
    }
    if (r > 0x63) {
        r -= 0x64;
    }
    return r;
}

#pragma cplusplus reset
#pragma cplusplus on
extern "C" void LifeFamilyCard_InitStatics(void) {
    s08_47D[2] = s00_47D[0];
    s08_47D[3] = s04_47D[0];
}
#pragma force_active on
__declspec(section ".ctors") static void (*const fn_1_47E348_ctor)(void) = LifeFamilyCard_InitStatics;
#pragma force_active reset
#pragma cplusplus reset

void *lbl_1_data_13B1A8[16] = {
    0, 0, (void *)LifeFamilyCard_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, 0
};
