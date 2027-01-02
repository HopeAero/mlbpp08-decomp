/* SuccessMatchTask and MatchTask. Code from 0x773B00 to 0x77499C of ovl_main. */
#include "common.h"
#include "game/roster/offset_of.h"
#include "engine/2d/types.h"
#include "game/match/game_state.h"
#include "game/menu/team_select_menu_data.h"
#include "game/types.h"
#include "game/screen.h"
#include "engine/sound/sound.h"
#include "engine/2d/update_task.h"
#include "engine/system/engine.h"
#include "engine/memory.h"
#include "game/match/celebration_cast.h"
#include "game/match/match_task.h"
#include "game/match/recorded_camera.h"
#include "game/arrange/fielder_role_menu.h"
#include "game/mii/mii.h"
#include "game/profile/profile_record.h"
#include "game/roster/player_code.h"
#include "game/success/success_match_task.h"
#include "engine/2d/palette_anim.h"
#include "game/match/hud/edge_marks.h"
#include "engine/system/task.h"
#include "game/profile/profile_table.h"

/* 0x78 bytes */
typedef struct SuccessMatchTask {
    /* 00 */ UpdateTask task;
    /* 38 */ s32 unk38;
    /* 3C */ s32 unk3C;
    /* 40 */ u8 successMatchTask[0x38];
} SuccessMatchTask;

#pragma dont_reuse_strings on
/* A pointer to a member function as the compiler lays it out, and one step of a scene's step table. */
#include "FCE6CWidget.h"

extern s8 lbl_1_bss_25A3E;
void SuccessMatchTask_RunLevel(void *, void *, s32);
void SuccessMatchTask_NextStep(void *);
s32 SuccessMatchTask_IsInnerOver(void *, s32);
#pragma cplusplus on
typedef void (SeqOwner41D334::*SeqFn41D334)();
typedef struct SeqStep41D334 { SeqFn41D334 fn; s32 unkC; } SeqStep41D334;
typedef struct SeqSm41D334 {
    SeqOwner41D334 *owner;
    s32 count[3];
    s32 index;
    s32 cur[3];
    SeqStep41D334 *steps[3];
    s32 mode[3];
} SeqSm41D334;
#pragma cplusplus reset
static inline int Ready7537B4(u8 *p) {
    s32 a = RecordedCamera_Advance(p + 0x1a30);
    s32 b = CelebrationCast_Update(p + 0x1ab0);
    return a && b;
}

s32 MatchLoad_Open(s32, void *, s32);
#pragma cplusplus on
static inline int Call77499C(void *p) { return ((V77499C *)p)->v1C(); }
static inline void CallWidget_v44(void *p, void *arg) { ((Unk25DB90Sub *)p)->vf44(arg); }
static inline void Call17B4B0_v08(void *p) { ((V17B4B0 *)p)->v08(); }
static inline void Call17B4B0_v10(void *p, int a) { ((V17B4B0 *)p)->v10(a); }
static inline s32 CallPad74B81C_v18(void *p, s32 button) { return ((VPad74B81C *)p)->v18(button); }
static inline void Call17B4B4_v50(void *p, int a) { ((V17B4B4 *)p)->v50(a); }
#pragma cplusplus reset
extern u8 *gGameState;
extern void *gAtBat[];

static inline void Copy_774C8C(V3_774C8C *dst, V3_774C8C *src) { *dst = *src; }

#pragma cplusplus on
static inline void CallVfFC_7585D0(void *o) { ((ObjV7585D0 *)o)->vfFC(); }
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

#pragma dont_inline reset

#pragma inline_depth(reset)

#pragma dont_inline on

#pragma dont_inline reset

static inline u8 Get3756D(void) { return ((u8 *)gAtBat[0])[0x3756D]; }

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma optimize_for_size off

#pragma optimize_for_size reset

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

#pragma inline_depth(0)

#pragma inline_depth(smart)

#pragma opt_strength_reduction off

#pragma opt_strength_reduction reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma function_align 4

#pragma function_align reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
struct PtmfHolder714A14;
typedef void (PtmfHolder714A14::*PtmfFn714A14)(void);
struct PtmfHolder714A14 {
    u8 pad[0x23EF0];
    PtmfFn714A14 fn;
};

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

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

#pragma dont_inline reset

#pragma inline_depth(0)

#pragma inline_depth(0)

#pragma inline_depth(reset)

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma opt_unroll_loops off

#pragma opt_unroll_loops reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

/* The match screen object built by VersusMenu_Create. */
typedef struct Obj758954 {
    /* 0x0000 */ void *vtbl;
    /* 0x0004 */ u8 pad4[0x2934];
    /* 0x2938 */ u8 f2938;
    /* 0x2939 */ u8 pad2939[3];
    /* 0x293C */ u8 f293C[0xC];
    /* 0x2948 */ s32 f2948;
    /* 0x294C */ s32 f294C[2];
    /* 0x2954 */ Slot758954 slot[2];
    /* 0x2A2C */ s32 f2A2C;
    /* 0x2A30 */ u8 f2A30[2];
    /* 0x2A32 */ u8 f2A32[2];
    /* 0x2A34 */ s32 f2A34[2];
    /* 0x2A3C */ s32 f2A3C;
    /* 0x2A40 */ f32 f2A40[2];
    /* 0x2A48 */ f32 f2A48[2];
    /* 0x2A50 */ f32 f2A50;
    /* 0x2A54 */ f32 f2A54[2];
    /* 0x2A5C */ f32 f2A5C[2];
    /* 0x2A64 */ u8 pad2A64[0xC];
    /* 0x2A70 */ Spr758954 f2A70[3];
    /* 0x2D10 */ Txt758954 f2D10;
    /* 0x2E10 */ Txt758954 f2E10;
    /* 0x2F10 */ Txt758954 f2F10[3];
    /* 0x3210 */ Spr758954 f3210[2];
    /* 0x33D0 */ Txt758954 f33D0[8];
    /* 0x3BD0 */ s32 f3BD0[4];
    /* 0x3BE0 */ Txt758954 f3BE0[2];
    /* 0x3DE0 */ s32 f3DE0[4];
    /* 0x3DF0 */ Txt758954 f3DF0[2];
    /* 0x3FF0 */ s32 f3FF0[2];
    /* 0x3FF8 */ s32 f3FF8[2];
    /* 0x4000 */ Txt758954 f4000[2];
    /* 0x4200 */ Spr758954 f4200[2];
    /* 0x43C0 */ Spr758954 f43C0[2];
    /* 0x4580 */ s32 f4580[4];
    /* 0x4590 */ Txt758954 f4590[2];
    /* 0x4790 */ Txt758954 f4790[2];
    /* 0x4990 */ Spr758954 f4990[2];
    /* 0x4B50 */ Spr758954 f4B50[2];
    /* 0x4D10 */ Win758954 f4D10[2];
    /* 0x4E10 */ s32 f4E10[2];
    /* 0x4E18 */ s32 f4E18[2];
    /* 0x4E20 */ Txt758954 f4E20[2];
    /* 0x5020 */ s32 f5020[2][5];
    /* 0x5048 */ s32 f5048[2][5];
    /* 0x5070 */ Txt758954 f5070[10];
    /* 0x5A70 */ s32 f5A70[2][5];
    /* 0x5A98 */ u8 pad5A98[8];
    /* 0x5AA0 */ Txt758954 f5AA0[10];
    /* 0x64A0 */ s32 f64A0[4];
    /* 0x64B0 */ Txt758954 f64B0[2];
    /* 0x66B0 */ s32 f66B0;
    /* 0x66B4 */ u8 f66B4[0x40];
    /* 0x66F4 */ u8 f66F4[0x40];
    /* 0x6734 */ s32 f6734;
    /* 0x6738 */ s32 f6738[2];
    /* 0x6740 */ s32 f6740[2];
    /* 0x6748 */ u8 f6748[0x1C];
    /* 0x6764 */ s32 f6764;
    /* 0x6768 */ u8 f6768;
    /* 0x6769 */ u8 pad6769[3];
    /* 0x676C */ f32 f676C;
    /* 0x6770 */ s32 f6770;
    /* 0x6774 */ u8 pad6774[0xC];
    /* 0x6780 */ Spr758954 f6780;
    /* 0x6860 */ u8 f6860[0x100];
    /* 0x6960 */ s32 f6960[2];
} Obj758954;
#pragma cplusplus on
/* The base screen: vfC0 switches to another state. */
#pragma cplusplus reset
/* One side's (away/home) widgets back to empty. */
static inline void Obj758954_ClearSide(Obj758954 *self, u32 i) {
    s32 j;
    self->f294C[i] = 0;
    ListCursor_SetOrientation(&self->slot[i], 0);
    fn_1_8216C(&self->slot[i], 0);
    {
        Slot758954 *slot = &self->slot[i];
        ListCursor_SetScrollByLine(slot, 1);
        ListCursor_SetCount(slot, 6);
    }
    ListCursor_SetColumns(&self->slot[i], 6);
    ListCursor_SetVisibleColumns(&self->slot[i], 1);
    ListCursor_SetVisibleRows(&self->slot[i], 4);
    ListCursor_SetIndex(&self->slot[i], 0);
    self->f2A30[i] = 0;
    self->f2A32[i] = 0;
    self->f2A40[i] = 0.0f;
    self->f2A48[i] = 0.0f;
    self->f2A54[i] = 0.0f;
    self->f2A5C[i] = 0.0f;
    self->f3BD0[i] = 0;
    self->f3DE0[i] = 0;
    self->f3FF0[i] = 0;
    self->f3FF8[i] = 0;
    self->f4580[i] = 0;
    self->f4E10[i] = 0;
    self->f4E18[i] = 0;
    self->f64A0[i] = 0;
    self->f6738[i] = 0;
    self->f6740[i] = 0;
    for (j = 0; j < 5; j++) {
        self->f5020[i][j] = 0;
        self->f5048[i][j] = 0;
        self->f5A70[i][j] = 0;
    }
    self->f6960[i] = 0;
}
#pragma cplusplus on
/* One side's (away/home) kind and slot from the match setup. */
static inline void Obj758954_SetupSide(Obj758954 *self, u32 i) {
    self->f2A32[i] = 0;
    self->f2A30[i] = 0;
    if (((GameState *)gGameState)->optionPresets[i] < 4) {
        self->f294C[i] = ((GameState *)gGameState)->optionPresets[i];
    } else {
        self->f294C[i] = 1;
    }
    if ((void *)ProfileTable_GetSideRecord(i) != 0) {
        if (ProfileRecord_IsUsed((void *)ProfileTable_GetSideRecord(i)) != 0) {
            s32 &kind = self->f2A34[i];
            kind = ProfileRecord_GetSlot((void *)ProfileTable_GetSideRecord(i));
            ListCursor_SetIndex(&self->slot[i], kind);
        } else {
            self->f2A34[i] = 0xFF;
            ListCursor_SetIndex(&self->slot[i], 5);
        }
    } else {
        self->f2A34[i] = 0xFF;
        ListCursor_SetIndex(&self->slot[i], 5);
    }
}
#pragma cplusplus reset

#pragma scheduling on

#pragma scheduling reset

#pragma cplusplus on
#pragma inline_depth(smart)
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma inline_depth(reset)
#pragma cplusplus reset

#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma fp_contract off

#pragma cplusplus on
#pragma fp_contract off

#pragma fp_contract reset
#pragma cplusplus reset

#pragma fp_contract reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma opt_lifetimes off

#pragma opt_lifetimes reset

#pragma cplusplus on
extern "C" {
static inline void V7606Obj_show(void *obj, s32 on) { ((V7606Obj *)obj)->vf10(on); }
static inline void V7606Obj_vf50(void *obj, s32 arg) { ((V7606Obj *)obj)->vf50(arg); }
static inline void V7606Obj_vf58(void *obj, s32 arg, void *p) { ((V7606Obj *)obj)->vf58(arg, p); }
}
#pragma cplusplus reset
#pragma inline_depth(smart)
static inline void Attach7606Child(u8 *child, u8 *screen, s32 side) {
    Screen_AttachNode(child, side == 0 ? (&((TeamSelectMenu *)screen)->pane5B90) : (&((TeamSelectMenu *)screen)->pane5C70));
}

#pragma inline_depth(0)

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma optimize_for_size off

#pragma optimize_for_size reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma force_active on
#pragma force_active reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on
typedef void (Cls771EF0::*Pmf771EF0)();
struct PmfEntry771EF0 {
    Pmf771EF0 fn;
    s32 pad;
    inline PmfEntry771EF0(const Pmf771EF0 &f) : fn(f) {}
};
#pragma cplusplus reset

#pragma optimize_for_size on
#pragma use_lmw_stmw off

#pragma optimize_for_size reset
#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma opt_strength_reduction off

#pragma opt_strength_reduction reset
#pragma cplusplus reset

#pragma optimize_for_size on
#pragma use_lmw_stmw off

#pragma optimize_for_size reset
#pragma use_lmw_stmw reset

static inline void Copy773270(V3P_771DE0 *dst, V3_7715 *src) { dst->v = *src; }
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on
struct Obj773B00 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual int vf1C(void *);
};
#pragma cplusplus reset

#pragma optimize_for_size on
#pragma use_lmw_stmw off

#pragma optimize_for_size reset
#pragma use_lmw_stmw reset

extern void *gSuccessMatchTask[];
void *SuccessMatchTask_Create(void *arg0);
#pragma cplusplus on

void * gSuccessMatchTask[1];
extern "C" void *SuccessMatchTask_Open(void *arg0, void *arg1, s32 arg2)
{
    if (gSuccessMatchTask[0] == 0) {
        void *p = Memory_New(0x78);
        if (p != 0) {
            p = SuccessMatchTask_Create(p);
        }
        gSuccessMatchTask[0] = p;
        if (p != 0) {
            if (((Obj773B00 *)gSuccessMatchTask[0])->vf1C(arg0) == 0) {
                if (gSuccessMatchTask[0] != 0) {
                    Task_Kill((void *)gSuccessMatchTask[0]);
                    gSuccessMatchTask[0] = 0;
                }
                return 0;
            }
            Task_Start(gSuccessMatchTask[0], arg1, arg2);
        }
        return gSuccessMatchTask[0];
    }
    return gSuccessMatchTask[0];
}
#pragma cplusplus reset

void* SuccessMatchTask_Get(void) { return gSuccessMatchTask[0]; }

s32 SuccessMatchTask_IsInPreMatchMenu(u8 *arg0) {
    s32 SuccessMatchTask_GetLevelStep(s32 *, s32);
    return SuccessMatchTask_GetLevelStep((s32 *)(((SuccessMatchTask *)arg0)->successMatchTask), 0) == 1;
}

void SuccessMatchTask_StartMatch(u8 *arg0) {
    void SuccessMatchTask_SetLevelStep(s32 *, s32, s32);
    SuccessMatchTask_SetLevelStep((s32 *)(((SuccessMatchTask *)arg0)->successMatchTask), 0, 2);
}

extern void *lbl_1_data_16ACF0[];
extern void SuccessMatchTask_CreateSteps(s32 *);
extern void SuccessMatchTask_SetStepOwner(int *, int);
void *SuccessMatchTask_Create(void *arg0) {
    char *self = (char *)arg0;
    UpdateTask_Create(self);
    *(void **)self = ((s32 *)lbl_1_data_16ACF0);
    *(int *)((u8 *)&((SuccessMatchTask *)self)->unk38) = -1;
    *(int *)((u8 *)&((SuccessMatchTask *)self)->unk3C) = 0;
    SuccessMatchTask_CreateSteps((s32 *)(((SuccessMatchTask *)self)->successMatchTask));
    SuccessMatchTask_SetStepOwner((int *)(self + OFFSET_OF(SuccessMatchTask, successMatchTask)), (int)self);
    return self;
}

extern void SuccessMatchTask_RunSteps(u8 *);
void *SuccessMatchTask_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        gSuccessMatchTask[0] = 0;
        SuccessMatchTask_DestroySteps((int)(((SuccessMatchTask *)arg0)->successMatchTask), -1);
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

void SuccessMatchTask_Update(void) { ((void (*)(void))SuccessMatchTask_RunSteps)(); }

void fn_1_773CF8(void) {}

s32 SuccessMatchTask_Init(void *arg0, s32 arg1) {
    if (((GameState *)gGameState)->mode != 4) ((GameState *)gGameState)->mode = 4;
    ((SuccessMatchTask *)arg0)->unk38 = arg1;
    return 1;
}

extern s8 lbl_1_bss_25A3C;
#pragma use_lmw_stmw on
/* Steps of this scene; the first call fills in their member pointers. */
void SuccessMatchTask_StepChoose(u8 *arg0);
void SuccessMatchTask_StepPreMatchMenu(u8 *arg0);
void SuccessMatchTask_StepMatch(u8 *arg0);
void SuccessMatchTask_StepPractice(u8 *arg0);
void fn_1_774284(u8 *arg0);
void SuccessMatchTask_StepReturn(u8 *arg0);
void fn_1_7743C8(void);
Step16 lbl_1_data_16AAC0[7] = { { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" } };
Pmf12 lbl_1_data_16AB30 = { 0, -1, (void (*)())SuccessMatchTask_StepChoose };
Pmf12 lbl_1_data_16AB3C = { 0, -1, (void (*)())SuccessMatchTask_StepPreMatchMenu };
Pmf12 lbl_1_data_16AB48 = { 0, -1, (void (*)())SuccessMatchTask_StepMatch };
Pmf12 lbl_1_data_16AB54 = { 0, -1, (void (*)())SuccessMatchTask_StepPractice };
Pmf12 lbl_1_data_16AB60 = { 0, -1, (void (*)())fn_1_774284 };
Pmf12 lbl_1_data_16AB6C = { 0, -1, (void (*)())SuccessMatchTask_StepReturn };
Pmf12 lbl_1_data_16AB78 = { 0, -1, (void (*)())fn_1_7743C8 };
#pragma use_lmw_stmw on
s8 lbl_1_bss_25A3C;
void SuccessMatchTask_RunSteps(u8 *arg0) {
    if (lbl_1_bss_25A3C == 0) {
        lbl_1_data_16AAC0[0].v = lbl_1_data_16AB30;
        lbl_1_data_16AAC0[1].v = lbl_1_data_16AB3C;
        lbl_1_data_16AAC0[2].v = lbl_1_data_16AB48;
        lbl_1_data_16AAC0[3].v = lbl_1_data_16AB54;
        lbl_1_data_16AAC0[4].v = lbl_1_data_16AB60;
        lbl_1_data_16AAC0[5].v = lbl_1_data_16AB6C;
        lbl_1_data_16AAC0[6].v = lbl_1_data_16AB78;
        lbl_1_bss_25A3C = 1;
    }
    SuccessMatchTask_RunLevel(((SuccessMatchTask *)arg0)->successMatchTask, lbl_1_data_16AAC0, 7);
    if (SuccessMatchTask_IsInnerOver(arg0 + OFFSET_OF(SuccessMatchTask, successMatchTask), 7) != 0) {
        UpdateTask_SetFinished(arg0, 1);
    }
}
#pragma use_lmw_stmw reset
#pragma use_lmw_stmw reset

void SuccessMatchTask_StepChoose(u8 *arg0) {
    extern u8 *gGameState;
    extern s32 fn_1_1CBA60(void);
    extern s32 fn_1_1CBA58(void);
    extern void SuccessMatchTask_RunNextStep(void *);
    void SuccessMatchTask_SetStep(s32 *p, s32 val);
    switch (((SuccessMatchTask *)arg0)->unk38) {
    case 0:
        ((GameState *)gGameState)->practiceKind = 8;
        if (fn_1_1CBA60() != 0 || fn_1_1CBA58() != 0 || ((SuccessMatchTask *)arg0)->unk38 == 1) {
            SuccessMatchTask_RunNextStep(((SuccessMatchTask *)arg0)->successMatchTask);
        } else {
            SuccessMatchTask_SetStep((s32 *)(((SuccessMatchTask *)arg0)->successMatchTask), 2);
        }
        break;
    case 1:
        SuccessMatchTask_SetStep((s32 *)(((SuccessMatchTask *)arg0)->successMatchTask), 3);
        break;
    }
}

#pragma cplusplus on
/* Steps of this scene; the first call fills in their member pointers. */
extern "C" void SuccessMatchTask_OpenPreMatchMenu(u8 *arg0);
extern "C" void fn_1_773FB8(void);
Step16 lbl_1_data_16AB90[2] = { { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" } };
Pmf12 lbl_1_data_16ABB0 = { 0, -1, (void (*)())SuccessMatchTask_OpenPreMatchMenu };
Pmf12 lbl_1_data_16ABBC = { 0, -1, (void (*)())fn_1_773FB8 };
extern "C" s8 lbl_1_bss_25A3D;
#pragma use_lmw_stmw off
s8 lbl_1_bss_25A3D;
extern "C" void SuccessMatchTask_StepPreMatchMenu(u8 *arg0) {
    if (lbl_1_bss_25A3D == 0) {
        lbl_1_data_16AB90[0].v = lbl_1_data_16ABB0;
        lbl_1_data_16AB90[1].v = lbl_1_data_16ABBC;
        lbl_1_bss_25A3D = 1;
    }
    SuccessMatchTask_RunLevel(((SuccessMatchTask *)arg0)->successMatchTask, lbl_1_data_16AB90, 2);
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

void SuccessMatchTask_OpenPreMatchMenu(u8 *arg0) {
    extern void SuccessMatchTask_NextStep(void *);
    Scene_RequestChange(Scene_GetManager(), 0x138);
    Sound_PlayMusic(Engine_GetSound(), 0x3c54, 0);
    SuccessMatchTask_NextStep(((SuccessMatchTask *)arg0)->successMatchTask);
}

void fn_1_773FB8(void) {}

#pragma scheduling on
#pragma cplusplus on
/* Steps of this scene; the first call fills in their member pointers. */
extern "C" void SuccessMatchTask_OpenMatch(u8 *arg0);
extern "C" void SuccessMatchTask_WaitMatch(u8 *arg0);
extern "C" void fn_1_77411C(void);
Step16 lbl_1_data_16ABD8[3] = { { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" } };
Pmf12 lbl_1_data_16AC08 = { 0, -1, (void (*)())SuccessMatchTask_OpenMatch };
Pmf12 lbl_1_data_16AC14 = { 0, -1, (void (*)())SuccessMatchTask_WaitMatch };
Pmf12 lbl_1_data_16AC20 = { 0, -1, (void (*)())fn_1_77411C };
extern "C" s8 lbl_1_bss_25A3E;
#pragma use_lmw_stmw off
s8 lbl_1_bss_25A3E;
extern "C" void SuccessMatchTask_StepMatch(u8 *arg0) {
    if (lbl_1_bss_25A3E == 0) {
        lbl_1_data_16ABD8[0].v = lbl_1_data_16AC08;
        lbl_1_data_16ABD8[1].v = lbl_1_data_16AC14;
        lbl_1_data_16ABD8[2].v = lbl_1_data_16AC20;
        lbl_1_bss_25A3E = 1;
    }
    SuccessMatchTask_RunLevel(((SuccessMatchTask *)arg0)->successMatchTask, lbl_1_data_16ABD8, 3);
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma scheduling reset
void SuccessMatchTask_OpenMatch(u8 *arg0) {
    extern void SuccessMatchTask_NextStep(void *);
    ((SuccessMatchTask *)arg0)->unk3C = MatchLoad_Open(4, arg0, -1);
    SuccessMatchTask_NextStep(((SuccessMatchTask *)arg0)->successMatchTask);
}

void SuccessMatchTask_WaitMatch(u8 *arg0) {
    s32 MatchLoad_GetEnd(void *);
    void SuccessMatchTask_SetLevelStep(s32 *, s32, s32);
    if (MatchLoad_GetEnd((void *)(((SuccessMatchTask *)arg0)->unk3C)) == 1) {
        if (*(void **)((u8 *)&((SuccessMatchTask *)arg0)->unk3C) != 0) {
            Task_Kill((void *)(((SuccessMatchTask *)arg0)->unk3C));
            *(void **)((u8 *)&((SuccessMatchTask *)arg0)->unk3C) = 0;
        }
        SuccessMatchTask_SetLevelStep((s32 *)(((SuccessMatchTask *)arg0)->successMatchTask), 0, 4);
    }
}

void fn_1_77411C(void) {
}

extern s8 lbl_1_bss_25A3F;
void SuccessMatchTask_RunLevel(void *, void *, s32);
#pragma schedule off
/* Steps of this scene; the first call fills in their member pointers. */
void SuccessMatchTask_OpenPractice(u8 *arg0);
void SuccessMatchTask_WaitPractice(u8 *arg0);
void fn_1_774280(void);

Step16 lbl_1_data_16AC38[3] = { { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" } };
Pmf12 lbl_1_data_16AC68 = { 0, -1, (void (*)())SuccessMatchTask_OpenPractice };
Pmf12 lbl_1_data_16AC74 = { 0, -1, (void (*)())SuccessMatchTask_WaitPractice };
Pmf12 lbl_1_data_16AC80 = { 0, -1, (void (*)())fn_1_774280 };
#pragma use_lmw_stmw off
#pragma scheduling on
#pragma use_lmw_stmw off
s8 lbl_1_bss_25A3F;
void SuccessMatchTask_StepPractice(u8 *arg0) {
    if (lbl_1_bss_25A3F == 0) {
        lbl_1_data_16AC38[0].v = lbl_1_data_16AC68;
        lbl_1_data_16AC38[1].v = lbl_1_data_16AC74;
        lbl_1_data_16AC38[2].v = lbl_1_data_16AC80;
        lbl_1_bss_25A3F = 1;
    }
    SuccessMatchTask_RunLevel(((SuccessMatchTask *)arg0)->successMatchTask, lbl_1_data_16AC38, 3);
}
#pragma use_lmw_stmw reset
#pragma scheduling reset
#pragma use_lmw_stmw reset
#pragma schedule reset
void SuccessMatchTask_OpenPractice(u8 *arg0) {
    extern void SuccessMatchTask_NextStep(void *);
    ((SuccessMatchTask *)arg0)->unk3C = MatchLoad_Open(5, arg0, -1);
    SuccessMatchTask_NextStep(((SuccessMatchTask *)arg0)->successMatchTask);
}

void SuccessMatchTask_WaitPractice(u8 *arg0) {
    s32 MatchLoad_GetEnd(void *);
    void SuccessMatchTask_SetLevelStep(s32 *, s32, s32);
    if (MatchLoad_GetEnd((void *)(((SuccessMatchTask *)arg0)->unk3C)) == 1) {
        if (*(void **)((u8 *)&((SuccessMatchTask *)arg0)->unk3C) != 0) {
            Task_Kill((void *)(((SuccessMatchTask *)arg0)->unk3C));
            *(void **)((u8 *)&((SuccessMatchTask *)arg0)->unk3C) = 0;
        }
        SuccessMatchTask_SetLevelStep((s32 *)(((SuccessMatchTask *)arg0)->successMatchTask), 0, 4);
    }
}

void fn_1_774280(void) {
}

#pragma cplusplus on
#pragma push
#pragma dont_inline off
#pragma inline_depth(8)
/* Steps of this scene; the first call fills in their member pointers. */
extern "C" void fn_1_774368(void* arg0);
extern "C" void fn_1_774370(void* arg0);
extern "C" void fn_1_774378(void);

Step16 lbl_1_data_16AC98[3] = { { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" } };
Pmf12 lbl_1_data_16ACC8 = { 0, -1, (void (*)())fn_1_774368 };
Pmf12 lbl_1_data_16ACD4 = { 0, -1, (void (*)())fn_1_774370 };
Pmf12 lbl_1_data_16ACE0 = { 0, -1, (void (*)())fn_1_774378 };
extern "C" s8 lbl_1_bss_25A40;
#pragma use_lmw_stmw off
s8 lbl_1_bss_25A40;
extern "C" void fn_1_774284(u8 *arg0) {
    if (lbl_1_bss_25A40 == 0) {
        lbl_1_data_16AC98[0].v = lbl_1_data_16ACC8;
        lbl_1_data_16AC98[1].v = lbl_1_data_16ACD4;
        lbl_1_data_16AC98[2].v = lbl_1_data_16ACE0;
        lbl_1_bss_25A40 = 1;
    }
    SuccessMatchTask_RunLevel(arg0 + 0x40, lbl_1_data_16AC98, 3);
    if (SuccessMatchTask_IsInnerOver(arg0 + 0x40, 3) != 0) {
        SuccessMatchTask_NextStep(arg0 + 0x40);
    }
}
#pragma use_lmw_stmw reset
#pragma pop
#pragma cplusplus reset

extern void SuccessMatchTask_NextStep(void*);
void fn_1_774368(void* arg0) {
    SuccessMatchTask_NextStep((u8*)arg0 + 0x40);
}

void fn_1_774370(void* arg0) {
    SuccessMatchTask_NextStep((u8*)arg0 + 0x40);
}

void fn_1_774378(void) {
}

void SuccessMatchTask_SetStep(s32 *p, s32 val);
void SuccessMatchTask_StepReturn(u8 *arg0) {
    extern void Success_New(void *, s32);
    Scene_RequestChange(Scene_GetManager(), 0x1A0);
    Success_New(Scene_GetManager(), 1);
    SuccessMatchTask_SetStep((s32 *)(((SuccessMatchTask *)arg0)->successMatchTask), 6);
}

void fn_1_7743C8(void) {
}

void SuccessMatchTask_CreateSteps(s32 *);
void SuccessMatchTask_CreateSteps(s32 *arg0) {
    s32 i;
    arg0[0] = 0;
    arg0[4] = -1;
    for (i = 1; i < 4; i++) {
        arg0[i] = 0;
        arg0[i + 4] = -1;
        arg0[i + 7] = 0;
        arg0[i + 10] = -1;
    }
}

int SuccessMatchTask_DestroySteps(int arg0, int arg1) {
    if (arg0 != 0) {
        if (arg1 > 0) {
            Memory_Delete((void *)arg0);
        }
    }
    return arg0;
}

void SuccessMatchTask_SetStepOwner(int* arg0, int arg1) { *(int *)&((SuccessMatchTask *)arg0)->task.vtbl = arg1; }

void SuccessMatchTask_SetStep(s32 *p, s32 val)
{
    s32 i;

    p[p[OFFSET_OF(SuccessMatchTask, task.unk4)] + 1] = val;
    for (i = p[4] + 1; i < 3; i++) {
        p[i + 1] = 0;
    }
}

void SuccessMatchTask_NextStep(void *arg0) {
    s32 *p = arg0;
    s32 i;
    p[p[OFFSET_OF(SuccessMatchTask, task.unk4)] + 1]++;
    for (i = p[4] + 1; i < 3; i++) {
        p[i + 1] = 0;
    }
}

void SuccessMatchTask_SetLevelStep(s32 *, s32, s32);
void SuccessMatchTask_SetLevelStep(s32 *arg0, s32 arg1, s32 arg2) {
    s32 i;
    arg0[arg1 + 1] = arg2;
    for (i = arg1 + 1; i < 3; i++) {
        arg0[i + 1] = 0;
    }
}

s32 SuccessMatchTask_GetLevelStep(s32 *arg0, s32 arg1) {
    return arg0[arg1 + 1];
}

#pragma cplusplus on
extern "C" void SuccessMatchTask_RunLevel(void *p, void *arg1, s32 arg2) {
    SeqSm41D334 *arg0 = (SeqSm41D334 *)p;
    SeqStep41D334 *steps = (SeqStep41D334 *)arg1;
    s32 v;
    arg0->index++;
    v = arg0->count[arg0->index];
    arg0->cur[arg0->index] = v;
    arg0->steps[arg0->index] = steps;
    arg0->mode[arg0->index] = arg2;
    (arg0->owner->*(steps[v].fn))();
    arg0->cur[arg0->index] = -1;
    arg0->steps[arg0->index] = 0;
    arg0->mode[arg0->index] = -1;
    arg0->index--;
}

#pragma cplusplus on
extern "C" void SuccessMatchTask_NextStep(void *);
extern "C" s32 SuccessMatchTask_GetStep(void *);
extern "C" void SuccessMatchTask_RunNextStep(void *p) {
    SeqSm41D334 *arg0 = (SeqSm41D334 *)p;
    s32 n;
    SuccessMatchTask_NextStep(arg0);
    n = SuccessMatchTask_GetStep(arg0);
    (arg0->owner->*(arg0->steps[arg0->index][n].fn))();
}
#pragma cplusplus reset

#pragma cplusplus reset

s32 SuccessMatchTask_IsInnerOver(void *arg0, s32 arg1) {
    s32 SuccessMatchTask_HasStepChanged(void *);
    s32 SuccessMatchTask_GetInnerStep(void *);
    if (SuccessMatchTask_HasStepChanged(arg0) != 0 || arg1 - 1 != SuccessMatchTask_GetInnerStep(arg0)) {
        return 0;
    }
    return 1;
}

s32 SuccessMatchTask_GetStep(void *arg0) {
    return ((s32 *)(((SuccessMatchTask *)arg0)->task.unk4))[*(s32 *)((u8 *)((SuccessMatchTask *)arg0) + 0x10)];
}

s32 SuccessMatchTask_GetInnerStep(void *arg0) {
    u32 i = *(s32 *)((u8 *)((SuccessMatchTask *)arg0) + 0x10) + 1;
    return ((s32 *)(((SuccessMatchTask *)arg0)->task.unk4))[i];
}

#pragma optimize_for_size on
#pragma use_lmw_stmw off
s32 SuccessMatchTask_HasStepChanged(void *arg0) {
    s32 *p = arg0;
    s32 n = p[4];
    s32 i;
    if (n == -1) {
        return 0;
    }
    for (i = 0; i <= n; i++, p++) {
        if (p[5] != p[1]) {
            return 1;
        }
    }
    return 0;
}
#pragma use_lmw_stmw reset
#pragma optimize_for_size reset

void *MatchTask_NewExhibition(void *arg0, u32 arg1) {
    return MatchTask_New(arg0, 0, arg1);
}

#pragma dont_inline on

void *lbl_1_data_16ACF0[8] = {
    0, 0, (void *)SuccessMatchTask_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)SuccessMatchTask_Update, (void *)fn_1_773CF8,
    (void *)SuccessMatchTask_Init
};
extern void * gSuccessMatchTask[1];
extern s8 lbl_1_bss_25A3D;
extern s8 lbl_1_bss_25A3E;
extern s8 lbl_1_bss_25A40;

/* The compiler places these in the opposite order. */

