/* Functions from 0x00714A14 to 0x00775634 of ovl_main, found by decomp-toolkit. */
#include "common.h"
#pragma dont_reuse_strings on
/* A pointer to a member function as the compiler lays it out, and one step of a scene's step table. */
typedef struct { s32 d, v; void (*fn)(); } Pmf12;
typedef struct { Pmf12 v; const char *name; } Step16;
#include "FCE6CWidget.h"

typedef struct { s32 a, b, c; } V3_7715;
typedef struct { V3_7715 v; s32 pad; } V3P_771DE0;
extern s8 lbl_1_bss_25A3E;
void SuccessMatchTask_RunLevel(void *, void *, s32);
void SuccessMatchTask_NextStep(void *);
s32 SuccessMatchTask_IsInnerOver(void *, s32);
#pragma cplusplus on
struct SeqOwner41D334 { u8 pad0; };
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
extern s32 RecordedCamera_Advance(void *);
#pragma cplusplus on
extern "C" s32 CelebrationCast_Update(void *);
#pragma cplusplus reset
static inline int Ready7537B4(u8 *p) {
    s32 a = RecordedCamera_Advance(p + 0x1a30);
    s32 b = CelebrationCast_Update(p + 0x1ab0);
    return a && b;
}

s32 MatchLoad_Open(s32, void *, s32);
void Scene_RequestChange(void *, s32);
void *MatchTask_New(void *, int, u32);
#pragma cplusplus on
class V77499C {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual int v1C();
};
static inline int Call77499C(void *p) { return ((V77499C *)p)->v1C(); }
class V17B4B0 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(int);
};
static inline void CallWidget_v44(void *p, void *arg) { ((Unk25DB90Sub *)p)->vf44(arg); }
static inline void Call17B4B0_v08(void *p) { ((V17B4B0 *)p)->v08(); }
static inline void Call17B4B0_v10(void *p, int a) { ((V17B4B0 *)p)->v10(a); }
struct VPad74B81C {
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual s32 v18(s32);
};
struct V17B4B4 : V17B4B0 {
    virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20();
    virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30();
    virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40();
    virtual void v44(); virtual void v48(); virtual void v4C(); virtual void v50(int);
};
static inline s32 CallPad74B81C_v18(void *p, s32 button) { return ((VPad74B81C *)p)->v18(button); }
static inline void Call17B4B4_v50(void *p, int a) { ((V17B4B4 *)p)->v50(a); }
#pragma cplusplus reset
extern void *Memory_New(u32);
void Task_Kill(s32);
extern void *Task_Start(void *, void *, s32);
extern u8 *gGameState;
extern void *gAtBat[];

typedef struct V3_774C8C { s32 x, y, z; } V3_774C8C;
static inline void Copy_774C8C(V3_774C8C *dst, V3_774C8C *src) { *dst = *src; }

#pragma cplusplus on
class ObjV7585D0 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54();
    virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual void vf64();
    virtual void vf68(); virtual void vf6C(); virtual void vf70(); virtual void vf74();
    virtual void vf78(); virtual void vf7C(); virtual void vf80(); virtual void vf84();
    virtual void vf88(); virtual void vf8C(); virtual void vf90(); virtual void vf94();
    virtual void vf98(); virtual void vf9C(); virtual void vfA0(); virtual void vfA4();
    virtual void vfA8(); virtual void vfAC(); virtual void vfB0(); virtual void vfB4();
    virtual void vfB8(); virtual void vfBC(); virtual void vfC0(); virtual void vfC4();
    virtual void vfC8(); virtual void vfCC(); virtual void vfD0(); virtual void vfD4();
    virtual void vfD8(); virtual void vfDC(); virtual void vfE0(); virtual void vfE4();
    virtual void vfE8(); virtual void vfEC(); virtual void vfF0(); virtual void vfF4();
    virtual void vfF8(); virtual void vfFC();
};
static inline void CallVfFC_7585D0(void *o) { ((ObjV7585D0 *)o)->vfFC(); }
#pragma cplusplus reset
void* Scene_GetManager(void);
extern void UpdateTask_Create(void *);
extern void UpdateTask_Destroy(void *, s32);
extern void Memory_Delete(void *);

extern void Screen_AttachNode(void *, void *);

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

extern void *Engine_GetSound(void);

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

void *ProfileTable_GetSideRecord(s32);
s32 ProfileRecord_IsUsed(void *);
s32 ProfileRecord_GetSlot(void *);

#pragma dont_inline on

#pragma dont_inline reset

extern void UpdateTask_OnMessage(void *);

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

typedef struct Slot758954 { u8 b[0x6C]; } Slot758954;
typedef struct Txt758954 { u8 b[0x100]; } Txt758954;
typedef struct Spr758954 { u8 b[0xE0]; } Spr758954;
typedef struct Win758954 { u8 b[0x80]; } Win758954;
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
extern void ListCursor_SetOrientation(void *, s32);
extern void fn_1_8216C(void *, s32);
extern void ListCursor_SetScrollByLine(void *, s32);
extern void ListCursor_SetCount(void *, s32);
extern void ListCursor_SetColumns(void *, s32);
extern void ListCursor_SetVisibleColumns(void *, s32);
extern void ListCursor_SetVisibleRows(void *, s32);
extern void ListCursor_SetIndex(void *, s32);
#pragma cplusplus on
/* The base screen: vfC0 switches to another state. */
class Screen758954 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54();
    virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual void vf64();
    virtual void vf68(); virtual void vf6C(); virtual void vf70(); virtual void vf74();
    virtual void vf78(); virtual void vf7C(); virtual void vf80(); virtual void vf84();
    virtual void vf88(); virtual void vf8C(); virtual void vf90(); virtual void vf94();
    virtual void vf98(); virtual void vf9C(); virtual void vfA0(); virtual void vfA4();
    virtual void vfA8(); virtual void vfAC(); virtual void vfB0(); virtual void vfB4();
    virtual void vfB8(); virtual void vfBC(); virtual void vfC0(s32, s32);
};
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
    if (gGameState[i + 0x1A] < 4) {
        self->f294C[i] = gGameState[i + 0x1A];
    } else {
        self->f294C[i] = 1;
    }
    if (ProfileTable_GetSideRecord(i) != 0) {
        if (ProfileRecord_IsUsed(ProfileTable_GetSideRecord(i)) != 0) {
            s32 &kind = self->f2A34[i];
            kind = ProfileRecord_GetSlot(ProfileTable_GetSideRecord(i));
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

static void *s_75AEF4_bg[3];
static void *s_75AEF4_overlay[3];
static void *s_75AEF4_tabs[3];
static void *s_75AEF4_cols[4];
static s32 s_75AEF4_colPos[2][4];
static s32 s_75AEF4_header[2][6];
static s32 s_75AEF4_listPos[2][2];
static s32 s_75AEF4_sideCursor[2][4];
static s32 s_75AEF4_rowPos[2][2];
#pragma cplusplus on
#pragma fp_contract off
extern "C" s32 ProfileRecord_IsUsed(void *);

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
struct V7606Obj {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(s32); virtual void vf54();
    virtual void vf58(s32, void *);
};
extern "C" {
static inline void V7606Obj_show(void *obj, s32 on) { ((V7606Obj *)obj)->vf10(on); }
static inline void V7606Obj_vf50(void *obj, s32 arg) { ((V7606Obj *)obj)->vf50(arg); }
static inline void V7606Obj_vf58(void *obj, s32 arg, void *p) { ((V7606Obj *)obj)->vf58(arg, p); }
}
#pragma cplusplus reset
#pragma inline_depth(smart)
static inline void Attach7606Child(u8 *child, u8 *screen, s32 side) {
    Screen_AttachNode(child, side == 0 ? screen + 0x5B90 : screen + 0x5C70);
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

extern void fn_800224D4(void *, s32);
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on
struct Cls771EF0 {
    void f0();
    void f1();
    void f2();
};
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
                    Task_Kill((s32)gSuccessMatchTask[0]);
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

void* SuccessMatchTask_Get(void);
void* SuccessMatchTask_Get(void) { return gSuccessMatchTask[0]; }

s32 SuccessMatchTask_IsInPreMatchMenu(u8 *arg0) {
    s32 SuccessMatchTask_GetLevelStep(s32 *, s32);
    return SuccessMatchTask_GetLevelStep((s32 *)(arg0 + 0x40), 0) == 1;
}

void SuccessMatchTask_StartMatch(u8 *arg0) {
    void SuccessMatchTask_SetLevelStep(s32 *, s32, s32);
    SuccessMatchTask_SetLevelStep((s32 *)(arg0 + 0x40), 0, 2);
}

extern void *lbl_1_data_16ACF0[];
extern void SuccessMatchTask_CreateSteps(s32 *);
extern void SuccessMatchTask_SetStepOwner(int *, int);
void *SuccessMatchTask_Create(void *arg0) {
    char *self = (char *)arg0;
    UpdateTask_Create(self);
    *(void **)self = ((s32 *)lbl_1_data_16ACF0);
    *(int *)(self + 0x38) = -1;
    *(int *)(self + 0x3c) = 0;
    SuccessMatchTask_CreateSteps((s32 *)(self + 0x40));
    SuccessMatchTask_SetStepOwner((int *)(self + 0x40), (int)self);
    return self;
}

extern void SuccessMatchTask_RunSteps(u8 *);
void *SuccessMatchTask_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        gSuccessMatchTask[0] = 0;
        SuccessMatchTask_DestroySteps((int)((u8 *)arg0 + 0x40), -1);
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

void SuccessMatchTask_Update(void) { ((void (*)(void))SuccessMatchTask_RunSteps)(); }

void fn_1_773CF8(void) {}

s32 SuccessMatchTask_Init(void *arg0, s32 arg1) {
    if (gGameState[0xD] != 4) gGameState[0xD] = 4;
    *(s32 *)((u8 *)arg0 + 0x38) = arg1;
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
    SuccessMatchTask_RunLevel(arg0 + 0x40, lbl_1_data_16AAC0, 7);
    if (SuccessMatchTask_IsInnerOver(arg0 + 0x40, 7) != 0) {
        fn_800224D4(arg0, 1);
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
    switch (*(s32 *)(arg0 + 0x38)) {
    case 0:
        *(s16 *)(gGameState + 0x138) = 8;
        if (fn_1_1CBA60() != 0 || fn_1_1CBA58() != 0 || *(s32 *)(arg0 + 0x38) == 1) {
            SuccessMatchTask_RunNextStep(arg0 + 0x40);
        } else {
            SuccessMatchTask_SetStep((s32 *)(arg0 + 0x40), 2);
        }
        break;
    case 1:
        SuccessMatchTask_SetStep((s32 *)(arg0 + 0x40), 3);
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
extern "C" void SuccessMatchTask_StepPreMatchMenu(u8 *arg0) {
    if (lbl_1_bss_25A3D == 0) {
        lbl_1_data_16AB90[0].v = lbl_1_data_16ABB0;
        lbl_1_data_16AB90[1].v = lbl_1_data_16ABBC;
        lbl_1_bss_25A3D = 1;
    }
    SuccessMatchTask_RunLevel(arg0 + 0x40, lbl_1_data_16AB90, 2);
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

void SuccessMatchTask_OpenPreMatchMenu(u8 *arg0) {
    extern void SuccessMatchTask_NextStep(void *);
    extern void Sound_PlayMusic(void *, s32, s32);
    Scene_RequestChange(Scene_GetManager(), 0x138);
    Sound_PlayMusic(Engine_GetSound(), 0x3c54, 0);
    SuccessMatchTask_NextStep(arg0 + 0x40);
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
extern "C" void SuccessMatchTask_StepMatch(u8 *arg0) {
    if (lbl_1_bss_25A3E == 0) {
        lbl_1_data_16ABD8[0].v = lbl_1_data_16AC08;
        lbl_1_data_16ABD8[1].v = lbl_1_data_16AC14;
        lbl_1_data_16ABD8[2].v = lbl_1_data_16AC20;
        lbl_1_bss_25A3E = 1;
    }
    SuccessMatchTask_RunLevel(arg0 + 0x40, lbl_1_data_16ABD8, 3);
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma scheduling reset
void SuccessMatchTask_OpenMatch(u8 *arg0) {
    extern void SuccessMatchTask_NextStep(void *);
    *(s32 *)(arg0 + 0x3C) = MatchLoad_Open(4, arg0, -1);
    SuccessMatchTask_NextStep(arg0 + 0x40);
}

void SuccessMatchTask_WaitMatch(u8 *arg0) {
    s32 MatchLoad_GetEnd(s32);
    void SuccessMatchTask_SetLevelStep(s32 *, s32, s32);
    if (MatchLoad_GetEnd(*(s32 *)(arg0 + 0x3C)) == 1) {
        if (*(void **)(arg0 + 0x3C) != 0) {
            Task_Kill(*(s32 *)(arg0 + 0x3C));
            *(void **)(arg0 + 0x3C) = 0;
        }
        SuccessMatchTask_SetLevelStep((s32 *)(arg0 + 0x40), 0, 4);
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

extern void UpdateTask_TryCast(void);
s32 lbl_1_data_16AC2C[1] = { 0 };
s32 lbl_1_data_16AC30[1] = { 0 };
Step16 lbl_1_data_16AC38[3] = { { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" } };
Pmf12 lbl_1_data_16AC68 = { 0, -1, (void (*)())SuccessMatchTask_OpenPractice };
Pmf12 lbl_1_data_16AC74 = { 0, -1, (void (*)())SuccessMatchTask_WaitPractice };
Pmf12 lbl_1_data_16AC80 = { 0, -1, (void (*)())fn_1_774280 };
#pragma use_lmw_stmw off
#pragma scheduling on
#pragma use_lmw_stmw off
void SuccessMatchTask_StepPractice(u8 *arg0) {
    if (lbl_1_bss_25A3F == 0) {
        lbl_1_data_16AC38[0].v = lbl_1_data_16AC68;
        lbl_1_data_16AC38[1].v = lbl_1_data_16AC74;
        lbl_1_data_16AC38[2].v = lbl_1_data_16AC80;
        lbl_1_bss_25A3F = 1;
    }
    SuccessMatchTask_RunLevel(arg0 + 0x40, lbl_1_data_16AC38, 3);
}
#pragma use_lmw_stmw reset
#pragma scheduling reset
#pragma use_lmw_stmw reset
#pragma schedule reset
void SuccessMatchTask_OpenPractice(u8 *arg0) {
    extern void SuccessMatchTask_NextStep(void *);
    *(s32 *)(arg0 + 0x3C) = MatchLoad_Open(5, arg0, -1);
    SuccessMatchTask_NextStep(arg0 + 0x40);
}

void SuccessMatchTask_WaitPractice(u8 *arg0) {
    s32 MatchLoad_GetEnd(s32);
    void SuccessMatchTask_SetLevelStep(s32 *, s32, s32);
    if (MatchLoad_GetEnd(*(s32 *)(arg0 + 0x3C)) == 1) {
        if (*(void **)(arg0 + 0x3C) != 0) {
            Task_Kill(*(s32 *)(arg0 + 0x3C));
            *(void **)(arg0 + 0x3C) = 0;
        }
        SuccessMatchTask_SetLevelStep((s32 *)(arg0 + 0x40), 0, 4);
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

s32 lbl_1_data_16AC8C[1] = { 0 };
s32 lbl_1_data_16AC90[1] = { 0 };
Step16 lbl_1_data_16AC98[3] = { { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" } };
Pmf12 lbl_1_data_16ACC8 = { 0, -1, (void (*)())fn_1_774368 };
Pmf12 lbl_1_data_16ACD4 = { 0, -1, (void (*)())fn_1_774370 };
Pmf12 lbl_1_data_16ACE0 = { 0, -1, (void (*)())fn_1_774378 };
extern "C" s8 lbl_1_bss_25A40;
#pragma use_lmw_stmw off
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
    SuccessMatchTask_SetStep((s32 *)(arg0 + 0x40), 6);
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

void SuccessMatchTask_SetStepOwner(int* arg0, int arg1) { *arg0 = arg1; }

void SuccessMatchTask_SetStep(s32 *p, s32 val)
{
    s32 i;

    p[p[4] + 1] = val;
    for (i = p[4] + 1; i < 3; i++) {
        p[i + 1] = 0;
    }
}

void SuccessMatchTask_NextStep(void *arg0) {
    s32 *p = arg0;
    s32 i;
    p[p[4] + 1]++;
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
    return ((s32 *)((u8 *)arg0 + 4))[M2C_FIELD(arg0, s32 *, 0x10)];
}

s32 SuccessMatchTask_GetInnerStep(void *arg0) {
    u32 i = M2C_FIELD(arg0, s32 *, 0x10) + 1;
    return ((s32 *)((u8 *)arg0 + 4))[i];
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
void * gSuccessMatchTask[1];
s8 lbl_1_bss_25A3C;
s8 lbl_1_bss_25A3D;
s8 lbl_1_bss_25A3E;
s8 lbl_1_bss_25A3F;
s8 lbl_1_bss_25A40;
u8 lbl_1_bss_25A41[7];
