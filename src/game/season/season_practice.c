/* SeasonPracticeArrow, SeasonPractice and GrowthIndexList. Code from 0x6BE1F0 to 0x6BE8C0 of ovl_main. */
#include "common.h"
#include "game/roster/offset_of.h"
#include "engine/file/files.h"
#include "game/season/types.h"
#include "game/screen.h"
#include "engine/scene/node.h"
#include "engine/memory.h"
#include "unk8003E330.h"
#include "pair.h"
#include "game/roster/pitch_chart.h"
#include "game/season/season_practice_data.h"
#include "game/season/ui/season_practice_board.h"
#include "game/season/expansion_roster_lists.h"
#include "engine/2d/pane.h"
#include "engine/2d/picture.h"
#include "game/season/condition_and_rotation.h"
#include "game/season/team_growth_sources.h"
extern s32 SeasonAutoPractice_Choose(void *, s32, s32);
extern s32 Growth_MirrorPitchForLefty(void *, s32);
extern void *SeasonPracticeManager_GetRecord(void *, u32);
int GrowthIndexList_Clear(void *arg0);
extern s32 SeasonPractice_GetGrowthSetId(void *);
typedef struct { u32 a, b, c; } Pmf6BE45C;
void SeasonPracticeArrow_StepIdle(void);
void SeasonPracticeArrow_StepShrink(u8 *);
void SeasonPracticeArrow_StepWait(u8 *);
void SeasonPracticeArrow_StepJump(u8 *);
s32 lbl_1_data_161D48[1] = { 0x400ED880 };
f32 lbl_1_data_161D4C = 0.035f;
f32 lbl_1_data_161D50 = 0.025f;
f32 lbl_1_data_161D54 = 0.7f;
f32 lbl_1_data_161D58 = 4.0f;
s32 lbl_1_data_161D5C = 20;
s32 lbl_1_data_161D60 = 5;
Pmf6BE45C lbl_1_data_161D64 = { 0, 0xFFFFFFFF, (u32)SeasonPracticeArrow_StepIdle };
Pmf6BE45C lbl_1_data_161D70 = { 0, 0xFFFFFFFF, (u32)SeasonPracticeArrow_StepIdle };
Pmf6BE45C lbl_1_data_161D7C = { 0, 0xFFFFFFFF, (u32)SeasonPracticeArrow_StepIdle };
Pmf6BE45C lbl_1_data_161D88 = { 0, 0xFFFFFFFF, (u32)SeasonPracticeArrow_StepShrink };
Pmf6BE45C lbl_1_data_161D94 = { 0, 0xFFFFFFFF, (u32)SeasonPracticeArrow_StepWait };
Pmf6BE45C lbl_1_data_161DA0 = { 0, 0xFFFFFFFF, (u32)SeasonPracticeArrow_StepJump };
Pmf6BE45C lbl_1_data_161DAC = { 0, 0xFFFFFFFF, (u32)SeasonPracticeArrow_StepShrink };
extern void *lbl_1_data_161DB8[];
#pragma cplusplus on
typedef void (Obj6BD6D0::*Obj6BD6D0Fn)();
typedef void (Obj6B67B0::*Obj6B67B0Fn)();
#pragma cplusplus reset
extern void SeasonPracticeManager_SetPractice(void *, u16, s32, u8, u8, s32);
#pragma cplusplus on
class VObjC {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C();
    virtual void f40(s32);
};
#pragma cplusplus reset


#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset


#pragma cplusplus on
#pragma opt_lifetimes off

#pragma opt_lifetimes reset
#pragma cplusplus reset

#pragma dont_inline on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset
#pragma cplusplus on
#pragma opt_common_subs off
#pragma opt_loop_invariants off
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma opt_loop_invariants reset
#pragma opt_common_subs reset

#pragma cplusplus reset

#pragma dont_inline reset

#pragma cplusplus on

extern "C" void SeasonPracticeArrow_Start(VObjB *);

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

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
#pragma dont_inline on

#pragma dont_inline reset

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
#pragma opt_propagation off
#pragma dont_inline on

#pragma dont_inline reset
#pragma opt_propagation reset

#pragma dont_inline on

#pragma dont_inline reset
#pragma opt_lifetimes off
#pragma dont_inline on
#pragma use_lmw_stmw on
#define L1(n) (((S6B8148 *)self)->l1[n])
#define L2(n) (self + (n) * 0x18 + 0x128)

#pragma use_lmw_stmw reset
#pragma dont_inline reset
#pragma opt_lifetimes reset

#pragma dont_inline on

#pragma opt_propagation off

#pragma opt_propagation reset
#pragma opt_loop_invariants off
#pragma use_lmw_stmw on
#pragma opt_propagation off

#pragma opt_propagation reset
#pragma use_lmw_stmw reset
#pragma opt_loop_invariants reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on
#pragma dont_inline on

#pragma dont_inline reset
#pragma use_lmw_stmw reset
#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma scheduling off

#pragma scheduling on
#pragma use_lmw_stmw on
#pragma inline_depth(0)

#pragma inline_depth(smart)
#pragma use_lmw_stmw reset
#pragma scheduling reset

#pragma scheduling reset

int Friendship_GetLevel(u16, u16);

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma scheduling off

#pragma scheduling reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma scheduling off

#pragma scheduling reset

#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

#pragma use_lmw_stmw on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma fp_contract off
#pragma global_optimizer off

#pragma global_optimizer reset
#pragma fp_contract reset

#pragma fp_contract off
#pragma global_optimizer off

#pragma global_optimizer reset
#pragma fp_contract reset

#pragma opt_common_subs off

#pragma opt_common_subs reset

#pragma cplusplus on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma opt_lifetimes off

#pragma dont_inline off

#pragma opt_lifetimes reset
#pragma dont_inline reset

#pragma cplusplus on

typedef struct SeasonPracticeArrow {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 pad4[0xE4];
    /* 00E8 */ void *unkE8;
    /* 00EC */ u8 padEC[0x4];
    /* 00F0 */ f32 unkF0;
    /* 00F4 */ f32 unkF4;
    /* 00F8 */ f32 unkF8;
    /* 00FC */ f32 unkFC;
    /* 0100 */ s32 unk100;
} SeasonPracticeArrow;
extern "C" void *SeasonPracticeArrow_Destroy(u8 *arg0, int arg1) {
    if (arg0 != 0) {
        VObjB *o;
        if ((VObjB **)((u8 *)&((SeasonPracticeArrow *)arg0)->vtable + OFFSET_OF(SeasonPracticeArrow, unkE8)) != 0 && (o = ((VObjB *)((SeasonPracticeArrow *)arg0)->unkE8)) != 0 && o != 0) {
            o->vf08(1);
        }
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus on
extern "C" void *SeasonPracticeArrow_New(void *arg0) {
    void *p = Memory_New(0x110);
    if (p != 0) {
        Pane_Create(p);
        ((SeasonPracticeArrow *)p)->vtable = ((u8 *)lbl_1_data_161DB8);
        *(Pmf6BE45C *)((u8 *)p + 0xDC) = lbl_1_data_161D70;
        *(s32 *)&((SeasonPracticeArrow *)p)->unkE8 = 0;
        ((SeasonPracticeArrow *)p)->unkF8 = 0.0f;
        ((SeasonPracticeArrow *)p)->unkF4 = 0.0f;
        ((SeasonPracticeArrow *)p)->unkF0 = 0.0f;
        ((SeasonPracticeArrow *)p)->unkFC = 1.0f;
        ((SeasonPracticeArrow *)p)->unk100 = 0;
    }
    if (p != 0) {
        Screen_AttachNode(p, arg0);
        ((VObjC *)p)->v3C();
    }
    return p;
}

extern Pmf6BE45C lbl_1_data_161D7C;
extern "C" void *Picture_AddFromFile(void *, s32, u32, s32);
#pragma cplusplus on
extern "C" void SeasonPracticeArrow_Build(u8 *arg0) {
    void *obj;
    VObjB *old;
    Pane_SetRoot(arg0, 0);
    obj = Picture_AddFromFile(arg0, FILE_season_practice, *(u32 *)lbl_1_data_161D48, 0);
    old = ((VObjB *)((SeasonPracticeArrow *)arg0)->unkE8);
    if (old != 0 && old != obj && old != 0) {
        old->vf08(1);
    }
    ((SeasonPracticeArrow *)arg0)->unkE8 = obj;
    Picture_SetLinearFilter(obj, 1);
    {
        f32 *p = (f32 *)Pane_GetPos(((SeasonPracticeArrow *)arg0)->unkE8);
        ((SeasonPracticeArrow *)arg0)->unkF0 = p[0];
        ((SeasonPracticeArrow *)arg0)->unkF4 = p[1];
        ((SeasonPracticeArrow *)arg0)->unkF8 = p[2];
        ((SeasonPracticeArrow *)arg0)->unkFC = p[3];
    }
    *(Pmf6BE45C *)(arg0 + 0xDC) = lbl_1_data_161D7C;
}

struct Ptmf6BE41C {
    u8 pad[0xDC];
    void (Ptmf6BE41C::*pmf)();
};
extern "C" void Pane_Draw(void *);
extern "C" void SeasonPracticeArrow_Update(Ptmf6BE41C *arg0) {
    Pane_Draw(arg0);
    (arg0->*(arg0->pmf))();
}
#pragma cplusplus reset

#pragma cplusplus reset

extern "C" void SeasonPracticeArrow_StepIdle(void) {
}

extern "C" void SeasonPracticeArrow_Start(VObjB *arg) {
    u8 *arg0 = (u8 *)arg;
    Pane_SetY(((SeasonPracticeArrow *)arg0)->unkE8, ((SeasonPracticeArrow *)arg0)->unkF4);
    Pane_SetScaleY(((SeasonPracticeArrow *)arg0)->unkE8, 1.0f);
    *(Pmf6BE45C *)(arg0 + 0xDC) = lbl_1_data_161D88;
}

extern "C" void SeasonPracticeArrow_StepShrink(u8 *arg0) {
    Pane_AddScaleY(((SeasonPracticeArrow *)arg0)->unkE8, -lbl_1_data_161D50);
    if (Pane_GetScaleY(((SeasonPracticeArrow *)arg0)->unkE8) <= lbl_1_data_161D54) {
        Pane_SetScaleY(((SeasonPracticeArrow *)arg0)->unkE8, lbl_1_data_161D54);
        ((SeasonPracticeArrow *)arg0)->unk100 = 0;
        *(Pmf6BE45C *)(arg0 + 0xDC) = lbl_1_data_161D94;
    }
}

extern "C" void SeasonPracticeArrow_StepWait(u8 *arg0) {
    if (++((SeasonPracticeArrow *)arg0)->unk100 >= lbl_1_data_161D60) {
        ((SeasonPracticeArrow *)arg0)->unk100 = 0;
        *(Pmf6BE45C *)(arg0 + 0xDC) = lbl_1_data_161DA0;
    }
}

extern "C" f64 sin(f64);

extern "C" void SeasonPracticeArrow_StepJump(u8 *arg0) {
    f32 y;

    ((SeasonPracticeArrow *)arg0)->unk100 += 1;
    Pane_AddScaleY(((SeasonPracticeArrow *)arg0)->unkE8, lbl_1_data_161D4C);
    y = -(lbl_1_data_161D58 * (f32)sin(3.1415927f * (f32)((SeasonPracticeArrow *)arg0)->unk100 / (f32)lbl_1_data_161D5C));
    y += ((SeasonPracticeArrow *)arg0)->unkF4;
    Pane_SetY(((SeasonPracticeArrow *)arg0)->unkE8, y);
    if (Pane_GetScaleY(((SeasonPracticeArrow *)arg0)->unkE8) >= 1.0f) {
        Pane_SetScaleY(((SeasonPracticeArrow *)arg0)->unkE8, 1.0f);
    }
    if (Pane_GetY(((SeasonPracticeArrow *)arg0)->unkE8) >= ((SeasonPracticeArrow *)arg0)->unkF4 || ((SeasonPracticeArrow *)arg0)->unk100 >= lbl_1_data_161D5C * 2) {
        Pane_SetY(((SeasonPracticeArrow *)arg0)->unkE8, ((SeasonPracticeArrow *)arg0)->unkF4);
        *(Pmf6BE45C *)(arg0 + 0xDC) = lbl_1_data_161DAC;
    }
}

extern "C" void SeasonPractice_SetupNewPlayer(u16 arg0) {
    s32 flag = 0;
    s32 i;
    void *tbl;
    s32 r;
    s32 id;
    if (SeasonAutoPractice_Get() == 0) {
        flag = 1;
        SeasonAutoPractice_Open();
    }
    r = SeasonAutoPractice_Choose(SeasonAutoPractice_Get(), 0x6D, arg0);
    SeasonPracticeManager_SetPractice(SeasonPracticeManager_Get(), arg0, 0x6D, 0x16, 0, r);
    if (flag != 0) {
        SeasonAutoPractice_Close();
    }
    tbl = SeasonPracticeManager_GetRecord(SeasonPracticeManager_Get(), arg0);
    for (i = 0; i < 0x1B; i++) {
        void *o;
        s32 w = 0;
        id = i;
        if (i < 0x16) {
            o = Growth_GetValueKey(i);
            id = Growth_MirrorPitchForLefty((void *)arg0, i);
            w = Growth_GetLevelCost(o, (s32)((void *)Player_GetValueByKey((s32)o, arg0)));
            w = w / 2;
        }
        Growth_SetValue(tbl, id, w);
    }
}

#pragma cplusplus reset
void SeasonPractice_ListRaisedValues(void *arg0, void *arg1) {
    int *p;
    int *q;
    int i;
    GrowthIndexList_Clear(arg1);
    q = (int *)SeasonPractice_GetGrowthSet(SeasonPractice_GetGrowthSetId(arg0));
    p = q;
    for (i = 0; i < q[3]; i++) {
        GrowthIndexList_Add(arg1, (void *)*p);
        p++;
    }
}

extern s32 SeasonPractice_GetGrowthSetId(void *);
int GrowthIndexList_Clear(void *arg0) {
    return GrowthIndexList_FreeBlocks(arg0);
}

#pragma opt_optimizecontrolflow off
int Friendship_GetLevel(u16 arg0, u16 arg1) {
    int r;
    int ret;
    if (arg0 == arg1 || arg0 == 0 || arg1 == 0) {
        return 0;
    }
    r = (u8)Friendship_GetPoints(arg0, arg1);
    if (r >= 0xC8 && r <= 0xFA) {
        ret = 1;
    } else {
        if (r > 0xFA) {
            return 2;
        }
        ret = 0;
    }
    return ret;
}
#pragma opt_optimizecontrolflow reset

#pragma dont_inline on
#pragma function_align 4
#pragma opt_propagation off
#pragma opt_propagation reset
#pragma function_align reset
#pragma dont_inline reset

extern void *SeasonPracticeManager_GetRecord(void *, u32);

#pragma cplusplus reset

extern void Pane_Update(void *);
extern void Pane_UpdateMatrix(void *);
void *lbl_1_data_161DB8[16] = {
    0, 0, (void *)SeasonPracticeArrow_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)SeasonPracticeArrow_Update, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)SeasonPracticeArrow_Build
};
