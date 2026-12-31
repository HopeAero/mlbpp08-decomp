/* Functions from 0x005B8698 to 0x005B9710 of ovl_main, found by decomp-toolkit. */
#include "common.h"

typedef struct { s32 a, b, c; } Words3;

#pragma cplusplus on
class Obj5B94A4 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(s32); virtual void vf40(); virtual void vf44();
    virtual void vf48(s32, s32);
};
extern "C" s32 Season_GetShownTeam(s32, s32, s32);
extern "C" s32 Team_GetLeague(s32);
extern "C" s32 Season_GetArrangeRecord(s32);
extern "C" s32 Arrange_IsTeamUnedited(s32);
extern "C" void fn_1_CC9F0(void *, s32);
#pragma cplusplus reset

#pragma cplusplus on
class Obj5B8BCC {
public:
    virtual void vf08(); virtual void vf0C(f32); virtual void vf10(s32); virtual void vf14();
    virtual void vf18(); virtual s32 vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54();
    virtual void vf58(); virtual void vf5C();
};

class Obj5B912C {
public:
    virtual void vf08(s32);
};
class Obj5B8CA4 {
public:
    virtual void vf08(); virtual void vf0C(f32, s32); virtual s32 vf10();
    virtual void vf14(); virtual void vf18(s32);
};
#pragma cplusplus reset

extern u8 lbl_1_data_14F618[12];
extern u8 lbl_1_data_14F658[];
extern Words3 lbl_1_data_14F628;
extern Words3 lbl_1_data_14F634;
extern const f32 lbl_1_rodata_3C844;
void *DriftingTeamMark_Create(void *);
void *Memory_New(u32);
void Screen_AttachNode(void *, void *);
void Pane_Create(void *);
void Pane_Draw(void *);
void *ConditionPool_CreateBase(void *);
void ConditionPool_InitBlock(void *);
void *ConditionPool_DestroyBase(void *, int);
int Memory_Delete(void *);
extern u8 lbl_1_data_14F60C[12];

extern u8 lbl_1_data_14B8C8[32];
void *ConditionMap_Create(void *);
void *ConditionMap_InitTree(void *);

int ConditionPool_Clear(void *);
void ConditionPool_DestroyBlock(void *, s32);

#pragma push
#pragma cplusplus on
extern "C" void Pane_Destroy(void *, int);

#pragma pop

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset

extern "C" void *Node_AddChild(void *);
extern "C" void *SeasonTeamWordmark_New(void *, s32, s32);
extern "C" void *SeasonTeamLogo_New(void *, s32);
extern "C" void Pane_SetRoot(void *, s32);
extern "C" void Node_SetAlphaTree(void *, f32);
extern "C" void *Fader_Create(void *);
extern "C" void *Slide_Create(void *);
extern "C" void *TimedValue_New(void);
extern const f32 lbl_1_rodata_3C840;

extern const f32 lbl_1_rodata_3C848;
extern Words3 lbl_1_data_14F640;

#pragma cplusplus reset
#pragma cplusplus on
typedef struct { f32 x, y, z, w; } V5B8D24 __attribute__((aligned(16)));
typedef struct { s32 a[3]; } I5B8D24;
typedef struct { s32 a, b, c, d; } Q5B8D24 __attribute__((aligned(16)));
class O5B8D24 {
public:
    virtual void v08(); virtual void v0C(Q5B8D24, s32); virtual void v10(s32); virtual void v14(f32);
    virtual void v18(void *); virtual s32 v1C(); virtual void v20(); virtual void v24(); virtual void v28();
};
class P5B8D24 {
public:
    virtual void v08(); virtual void v0C(s32, f32);
};
extern "C" f32 Math_SinFloat_2BFD3C(f32);
extern "C" u32 Random_GetBelow(s32);
extern "C" Q5B8D24 Vec_Subtract(void *, void *);
extern I5B8D24 lbl_1_data_14F64C;
typedef struct {
    u8 p0[0xdc]; I5B8D24 vdc; u8 pe8[4]; O5B8D24 *ec; void *pf0; O5B8D24 *f4; O5B8D24 *f8; void *pfc; O5B8D24 *o100; s32 n;
} S5B8D24;
extern "C" void Math_SetPoint(void *arg0, f32 arg1, f32 arg2);
extern "C" f32 Math_CosFloat_5B8FE0(f32 arg0);
extern "C" void Pane_SetPos(void *, void *);

#pragma cplusplus reset


extern f32 Math_CosFloat(f32);
extern void SeasonLayout_GetPicturePosition(void *, s32, s32);
extern void Pane_SetPos(void *, void *);
extern void SeasonTeamWordmark_SetTeam(void *, s32, s32);
extern void SeasonTeamLogo_SetTeam(void *, s32, s32);
extern void TeamCell_Init(void *, s32, s32, s32);
extern void *lbl_1_data_14F698[];

void *SeasonTeamCell_Create(void *arg0, s32 arg1, s32 arg2, u8 arg3) {
    TeamCell_Init(arg0, arg1, arg2, 0);
    *(void **)arg0 = ((u8 *)lbl_1_data_14F698);
    M2C_FIELD(arg0, s32 *, 0xF4) = 0x2C;
    M2C_FIELD(arg0, s32 *, 0xF8) = 0;
    M2C_FIELD(arg0, s32 *, 0xFC) = 0;
    M2C_FIELD(arg0, s32 *, 0x100) = arg2;
    M2C_FIELD(arg0, u8 *, 0x104) = arg3;
    return arg0;
}

#pragma cplusplus on
extern "C" void TeamCell_Destroy(void *, s32);
extern "C" void *SeasonTeamCell_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        Obj5B912C *obj = *(Obj5B912C **)((char *)arg0 + 0xF8);
        *(void **)arg0 = ((u8 *)lbl_1_data_14F698);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            *(void **)((char *)arg0 + 0xF8) = 0;
        }
        obj = *(Obj5B912C **)((char *)arg0 + 0xFC);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            *(void **)((char *)arg0 + 0xFC) = 0;
        }
        TeamCell_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on
extern "C" void *SeasonTeamCell_New(void *arg0, s32 arg1, u8 arg2) {
    Obj5B8BCC *p = (Obj5B8BCC *)Memory_New(0x110);
    if (p != 0) {
        p = (Obj5B8BCC *)SeasonTeamCell_Create(p, 0, arg1, arg2);
    }
    if (p != 0) {
        Screen_AttachNode(p, arg0);
        p->vf5C();
    }
    return p;
}
#pragma dont_inline reset

class Obj5B928C {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(f32, f32);
};
/* Defined here: SeasonTeamCell_Build reaches them through one pooled base (r31 = 20430 + offsets),
   which MWCC only does for statics of the same TU. Their constructor is __sinit_\season_team_cell_c
   (text_005B9710.c, this TU's __sinit split off by dtk). */
extern "C" void Math_SetPoint(void *, f32, f32);
struct Size5B9710 {
    f32 v[4];
    Size5B9710(f32 width, f32 height) { Math_SetPoint(this, width, height); }
};
static Size5B9710 lbl_1_bss_20430(78.0f, 65.0f);
static Size5B9710 lbl_1_bss_20440(10.0f, 4.0f);
static Size5B9710 lbl_1_bss_20450(50.0f, 46.0f);
static Size5B9710 lbl_1_bss_20460(40.0f, 40.0f);
static Size5B9710 lbl_1_bss_20470(26.0f, 26.0f);
extern "C" void *Screen_CreatePanel(void *, s32);
extern "C" void Pane_SetPosXY(void *, f32, f32);
extern "C" void SeasonTeamCell_SetPanelVisible(void *, s32);
extern "C" void TeamCell_Build(void *);
extern "C" void *NumberText_Create(void *, s32, s32);
extern "C" void NumberText_SetAlign(void *, s32);
extern "C" void Pane_SetPos(void *, void *);
extern "C" void SeasonTeamCell_Build(void *arg0) {
    M2C_FIELD(arg0, void **, 0xF8) = Screen_CreatePanel(arg0, 4);
    Pane_SetRoot(M2C_FIELD(arg0, void **, 0xF8), 0);
    M2C_FIELD(arg0, Obj5B928C **, 0xF8)->vf3C(lbl_1_bss_20430.v[0], lbl_1_bss_20430.v[1]);
    M2C_FIELD(arg0, Obj5B928C **, 0xF8)->vf10(0);
    Pane_SetPosXY(M2C_FIELD(arg0, void **, 0xF8), -lbl_1_bss_20440.v[0], -lbl_1_bss_20440.v[1]);
    SeasonTeamCell_SetPanelVisible(arg0, M2C_FIELD(arg0, u8 *, 0x104));
    TeamCell_Build(arg0);
    M2C_FIELD(arg0, void **, 0xFC) = NumberText_Create(arg0, 1, 0x10);
    Pane_SetRoot(M2C_FIELD(arg0, void **, 0xFC), 0);
    M2C_FIELD(arg0, Obj5B928C **, 0xFC)->vf10(0);
    NumberText_SetAlign(M2C_FIELD(arg0, void **, 0xFC), 1);
    if (M2C_FIELD(arg0, s32 *, 0x100) == 2) {
        Pane_SetPos(M2C_FIELD(arg0, void **, 0xFC), &lbl_1_bss_20450);
    } else if (M2C_FIELD(arg0, s32 *, 0x100) == 1) {
        Pane_SetPos(M2C_FIELD(arg0, void **, 0xFC), &lbl_1_bss_20460);
    } else if (M2C_FIELD(arg0, s32 *, 0x100) == 0) {
        Pane_SetPos(M2C_FIELD(arg0, void **, 0xFC), &lbl_1_bss_20470);
    }
}

extern "C" void SeasonTeamCell_SetPanelVisible(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, Obj5B8BCC **, 0xF8)->vf10(arg1);
}
#pragma cplusplus reset

void SeasonTeamCell_ShowTeam(void *, s32, s32, s32);
extern void Vec_Add(void *, s32, void *);
void SeasonTeamCell_PlaceAt(void *arg0, s32 arg1) {
    u8 buf[0x10] __attribute__((aligned(16)));
    Vec_Add(buf, arg1, &lbl_1_bss_20440);
    Pane_SetPos(arg0, buf);
}

s32 Match_IsSeasonMode(void);
s32 Match_IsLeagueMode(void);
s32 Match_IsLifeMode(void);
s32 MatchTeam_GetSeasonTeam(s32);
void SeasonTeamCell_SetMatchTeam(void *arg0, s32 arg1) {
    if (Match_IsSeasonMode() || Match_IsLeagueMode() || Match_IsLifeMode()) {
        SeasonTeamCell_ShowTeam(arg0, MatchTeam_GetSeasonTeam(arg1), 2, 2);
    }
}

#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" void SeasonTeamCell_ShowTeam(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    Obj5B94A4 *self = (Obj5B94A4 *)arg0;
    if (Match_IsSeasonMode() || Match_IsLifeMode()) {
        s32 b, a, c;
        if (arg1 == 0x2B) {
            arg1 = 0x20;
        }
        b = 2;
        a = Season_GetShownTeam(arg1, 1, arg3);
        if (arg1 != 0x2C) {
            b = Team_GetLeague(arg1);
        }
        if (arg2 != 2) {
            b = arg2;
        }
        self->vf48(a, b);
        c = Season_GetArrangeRecord(arg1);
        if (c != 0 && Arrange_IsTeamUnedited(c) == 0) {
            self->vf3C(c);
        }
    } else if (Match_IsLeagueMode()) {
        fn_1_CC9F0(arg0, arg1);
    }
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

void SeasonTeamCell_SetTeam(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    *(s32 *)((char *)arg0 + 0xF4) = arg1;
    SeasonTeamCell_ShowTeam(arg0, arg1, arg2, arg3);
}

#pragma cplusplus on
#pragma dont_inline on
extern "C" void SeasonTeamCell_ShowRecordTeam(Obj5B8BCC *arg0, const u8 *arg1) {
    if (*(const s32 *)(arg1 + 0x18) == 0x2C) {
        arg0->vf10(0);
    } else {
        arg0->vf10(1);
        SeasonTeamCell_SetTeam(arg0, *(const s32 *)(arg1 + 0x18), 2, 0);
    }
}
#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
class Obj5B962C {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(s32); virtual void vf40(); virtual void vf44();
    virtual void vf48(s32, s32);
    u8 pad4[0xFC - 0x4];
    Obj5B962C *unkFC;
};

extern "C" void NumberText_SetValue(void *, s32, s32, s32);
extern "C" void fn_1_CC8C8(void *, s32);
#pragma use_lmw_stmw on
/* Shows a team's logo in Season or MLB Life, with a number beside it if there is one. */
extern "C" void SeasonTeamCell_ShowTeamWithNumber(Obj5B962C *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    if (Match_IsSeasonMode() || Match_IsLifeMode()) {
        arg0->vf48(arg1, arg2);
        if (arg1 >= 0x21 && arg1 <= 0x42) {
            arg0->vf3C(arg3);
        }
        if (arg4 != 0) {
            NumberText_SetValue(arg0->unkFC, arg4, 1, 0);
        } else {
            arg0->unkFC->vf10(0);
        }
    } else if (Match_IsLeagueMode()) {
        fn_1_CC8C8(arg0, arg1);
    }
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset
extern void Screen_AttachNodeAt(void);
extern void TeamCell_IsMarked(void);
extern void TeamCell_SetColor(void);
extern void TeamCell_SetTeam(void);
extern void TeamCell_SetTeamAndColor(void);
extern void TeamCell_ShowBackground(void);
extern void TeamCell_ShowMark(void);
extern void fn_1_23C444(void);
extern void fn_1_23C44C(void);
extern void fn_1_23C5D0(void);
extern void fn_1_23C5D8(void);
extern void Node_SetVisible(void);
extern void Node_DrawEntry(void);
extern void Node_DrawChildren(void);
extern void Pane_TryCast(void);
extern void Pane_GetLocalRect(void);
extern void Pane_Update(void);
extern void Pane_UpdateMatrix(void);
extern void Pane_ClearChanged(void);
extern void Pane_StartClip(void);
extern void Pane_EndClip(void);
void *lbl_1_data_14F698[26] = {
    0, 0, (void *)SeasonTeamCell_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)fn_1_23C444, (void *)fn_1_23C44C,
    (void *)TeamCell_SetTeam, (void *)TeamCell_SetTeamAndColor, (void *)fn_1_23C5D8, (void *)TeamCell_ShowMark,
    (void *)TeamCell_IsMarked, (void *)TeamCell_ShowBackground, (void *)SeasonTeamCell_Build, (void *)fn_1_23C5D0,
    (void *)TeamCell_SetColor
};
#pragma cplusplus on
/* the copy of the inline function that this file carries; the linker keeps only one */
#pragma inline_depth(1)
extern "C" inline void Math_SetPoint(void *arg0, f32 x, f32 y) {
    f32 *v = (f32 *)arg0;
    v[0] = x;
    v[1] = y;
    v[2] = 0.0f;
    v[3] = 1.0f;
}
#pragma cplusplus reset
