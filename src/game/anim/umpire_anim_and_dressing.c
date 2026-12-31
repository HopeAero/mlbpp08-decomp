/* Functions from 0x001449EC to 0x001495FC of ovl_main. */
#include "common.h"
#pragma dont_reuse_strings on   /* every empty name of the step tables is its own object */
typedef struct { char pad[0x24]; int arr[3]; int idx; } Fn144BE8S;
#pragma cplusplus on
struct Obj115034 { int unk0; };
typedef void (Obj115034::*Fn115034)();
#pragma cplusplus reset
extern void __destroy_arr(void *, void *, s32, s32);
#pragma cplusplus on
struct Unk1449EC { u8 pad0[0x18]; u32 nextMotion; u8 pad1c[0xC]; s32 state; s32 sub; };
#pragma cplusplus reset
extern void __construct_array(void *, void *, void *, s32, s32);

#pragma cplusplus on
class SeqOwnerSt { public: u8 pad0; };
typedef void (SeqOwnerSt::*SeqOwnerStFn)();
typedef struct SeqStepSt { SeqOwnerStFn fn; s32 unkC; } SeqStepSt;
s8 lbl_1_bss_8368;
s8 lbl_1_bss_8369;
s8 lbl_1_bss_836A;
s8 lbl_1_bss_836B;
s8 lbl_1_bss_836C;
s8 lbl_1_bss_836D;
s8 lbl_1_bss_836E;
s8 lbl_1_bss_836F;
s8 lbl_1_bss_8370;
s8 lbl_1_bss_8371;

static inline void SeqStepSt_call(void *owner, SeqStepSt *step) { (((SeqOwnerSt *)owner)->*(step->fn))(); }
#pragma cplusplus reset
extern s8 lbl_1_bss_8368;
typedef struct { u8 pad0[0x20]; s32 owner; s32 tbl[3]; s32 index; s32 cnt[3]; void *ptr[3]; s32 mode[3]; } Unk144ABC;
#define S23D38_SRC { 0, -1, 0 }
#define S23D38_DST { S23D38_SRC, 0 }
typedef struct { char pad[0x14]; int motion; int nextMotion; int timer; int pad2; int arr[3]; int idx; } Fn1476D4S;
extern int Anim_Advance(void *, int, int, int, float);
extern s32 UmpireMotions_GetMotion(void *, s32);
extern s32 UmpireMotions_GetFile(void *);
extern void Anim_StartMotion(void *, s32, s32, s32, s32);
extern void PlateModel_NoteMotion(void *, s32, s32, s32, s32);
typedef struct Counter3B { void *unk0; void *anim; u8 pad8[0x14]; s32 timer; u8 pad20[4]; s32 count[3]; s32 index; } Counter3B;
typedef struct Rgba8 { u8 r, g, b, a; } Rgba8;
typedef struct UnkPal { u8 pad0[4]; Rgba8 *colors; } UnkPal;
typedef struct Unk145BA0 { u8 pad0[4]; void *anim; u8 pad8[4]; void *model; void *motions; s32 motion; s32 nextMotion; u8 pad1C[8]; s32 count[3]; s32 index; } Unk145BA0;


extern void Memory_Delete(void*);
extern void Anim_UpdateBlend(void *, s32);
#pragma cplusplus on
class SeqOwner { public: u8 pad0; };
typedef void (SeqOwner::*SeqOwnerFn)();
typedef struct SeqStep { SeqOwnerFn fn; s32 unkC; } SeqStep;
static inline void SeqStep_call(void *owner, SeqStep *step) { (((SeqOwner *)owner)->*(step->fn))(); }
#pragma cplusplus reset
extern void __destroy_arr(void *, void *, s32, s32);
extern void *FileData_LoadTexture(s32, s32);
extern void *FileData_LoadPalette(s32, s32);


#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset


#pragma cplusplus reset


#pragma scheduling on


#pragma scheduling on

#pragma use_lmw_stmw on
#pragma optimize_for_size on

#pragma optimize_for_size reset
#pragma use_lmw_stmw reset

#pragma scheduling on
#pragma scheduling off

#pragma scheduling on

#pragma scheduling on
#pragma scheduling on


#pragma scheduling off

#pragma scheduling on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma scheduling reset

#pragma scheduling on

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma scheduling on

#pragma scheduling on

#pragma scheduling on
#pragma dont_inline on

#pragma dont_inline reset
#pragma scheduling off

#pragma scheduling reset

#pragma use_lmw_stmw on
#pragma dont_inline on

#pragma dont_inline reset
#pragma use_lmw_stmw reset

#pragma scheduling off


#pragma scheduling on
#pragma dont_inline on

#pragma dont_inline reset
#pragma scheduling reset

#pragma scheduling on
#pragma opt_strength_reduction off
#pragma opt_common_subs off
#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset
#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma scheduling reset

#pragma scheduling on

#pragma scheduling reset

#pragma scheduling on
#pragma scheduling reset

#pragma scheduling on
#pragma scheduling reset

#pragma scheduling on

#pragma scheduling reset

#pragma scheduling on


#pragma scheduling on
#pragma scheduling reset

#pragma use_lmw_stmw on
#pragma opt_strength_reduction off

#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset

#pragma scheduling on
#pragma cplusplus on
#pragma opt_strength_reduction off
#pragma opt_common_subs off
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma opt_common_subs reset
#pragma opt_strength_reduction reset

#pragma opt_propagation off

#pragma opt_propagation reset

#pragma cplusplus reset
#pragma scheduling reset

#pragma scheduling reset

#pragma scheduling on


#pragma opt_common_subs off

#pragma opt_common_subs reset


#pragma cplusplus on
#pragma scheduling on
#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off
#pragma dont_inline on

#pragma dont_inline reset
#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset
#pragma scheduling reset
#pragma cplusplus reset


#pragma scheduling reset
#pragma scheduling on
#pragma cplusplus on

#pragma dont_inline on

#pragma dont_inline reset


#pragma cplusplus on

#pragma inline_depth(reset)
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on
#pragma fp_contract off

#pragma fp_contract reset
#pragma cplusplus reset

#pragma cplusplus reset


#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma cplusplus reset
#pragma scheduling reset

#pragma scheduling on

#pragma scheduling on
#pragma scheduling reset


#pragma scheduling reset

#pragma scheduling reset

extern void __construct_array(void *, void *, void *, s32, s32);
#pragma scheduling on
#pragma peephole on

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset


#pragma scheduling reset
#pragma peephole reset

#pragma scheduling on
#pragma peephole on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset


#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma scheduling reset


#pragma cplusplus on
extern "C" void Memory_Delete(void *);


#pragma cplusplus reset

#pragma cplusplus on


#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset


#pragma cplusplus reset


#pragma scheduling on


#pragma scheduling reset

#pragma optimize_for_size on

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma optimize_for_size off

#pragma scheduling reset
#pragma optimize_for_size reset


#pragma optimize_for_size off
#pragma optimize_for_size reset

#pragma optimize_for_size reset


#pragma dont_inline on

#pragma dont_inline reset

#pragma optimize_for_size on

#pragma optimize_for_size reset


#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset


#pragma cplusplus on

#pragma cplusplus off
#pragma opt_propagation off

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

#pragma cplusplus off
#pragma opt_propagation off

#pragma opt_propagation reset
#pragma cplusplus reset
#pragma opt_propagation reset
#pragma cplusplus reset
#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma opt_propagation reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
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


#pragma cplusplus on
#pragma scheduling on


#pragma scheduling reset
#pragma cplusplus reset

#pragma cplusplus reset


#pragma dont_inline on

#pragma dont_inline reset

#pragma scheduling off
#pragma scheduling 750

#pragma scheduling reset

#pragma dont_inline on

#pragma scheduling on

#pragma scheduling reset

#pragma dont_inline reset

#pragma scheduling on

#pragma scheduling 750

#pragma scheduling reset

#pragma cplusplus on
#pragma scheduling on

#pragma scheduling reset
#pragma cplusplus reset

#pragma scheduling on
#pragma scheduling reset

#pragma scheduling reset
#pragma scheduling on

#pragma scheduling reset

#pragma cplusplus on
#pragma scheduling on

#pragma scheduling reset
#pragma cplusplus reset

#pragma scheduling on

#pragma cplusplus on
#pragma scheduling on

#pragma scheduling reset
#pragma cplusplus reset


#pragma scheduling reset

#pragma scheduling on


#pragma dont_inline on
#pragma scheduling on

#pragma scheduling on

#pragma dont_inline off

#pragma dont_inline reset

#pragma scheduling reset

#pragma dont_inline reset
#pragma scheduling reset

#pragma scheduling on

#pragma scheduling reset


#pragma scheduling on

#pragma scheduling reset


#pragma scheduling on


#pragma cplusplus on
#pragma scheduling on

#pragma scheduling reset
#pragma cplusplus reset

#pragma scheduling reset

#pragma dont_inline on

#pragma dont_inline reset

extern void Memory_Delete(void *);

#pragma scheduling on

#pragma scheduling reset

#pragma scheduling reset

#pragma scheduling reset

#pragma dont_inline on

#pragma dont_inline reset


#pragma scheduling on
#pragma fp_contract off

#pragma fp_contract reset
#pragma scheduling reset


/* BatterAnim_RunSwing: retail pools these through jumptable_1_data_1AF48 (+0x5D8 table, +0x778 sources);
   placeholder values until that TU and its .data are split out. */
#define S127400_SRC { 0, -1, 0 }
#define S127400_DST { S127400_SRC, 0 }

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma pool_data on

#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma fp_contract off

#pragma fp_contract off


#pragma fp_contract reset

#pragma opt_common_subs off

#pragma opt_common_subs reset

#pragma fp_contract reset

#pragma dont_inline off

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset

#pragma scheduling off
#pragma scheduling 750

#pragma scheduling reset
#pragma scheduling reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset

#pragma scheduling off
#pragma scheduling 750

#pragma scheduling reset
#pragma scheduling reset

#pragma dont_inline on

#pragma dont_inline reset


#pragma scheduling on

#pragma scheduling reset

#pragma scheduling reset


extern void *lbl_1_data_1D820[];
#pragma dont_inline on

#pragma dont_inline reset

#pragma scheduling off
#pragma scheduling 750

#pragma scheduling reset

#pragma scheduling 750
/* Starts the umpire's gesture for a call. */
s32 UmpireAnim_Start(struct Unk1449EC *arg0, u32 arg1) {
    switch (arg1) {
    case 0: arg0->state = 1; arg0->sub = 0; break;
    case 1: arg0->state = 2; arg0->sub = 0; break;
    case 3: arg0->state = 3; arg0->sub = 0; break;
    case 5: arg0->state = 4; arg0->sub = 0; break;
    case 7: arg0->state = 5; arg0->sub = 0; break;
    case 8: arg0->state = 6; arg0->sub = 0; break;
    case 9: arg0->state = 7; arg0->sub = 0; break;
    case 10: arg0->state = 8; arg0->sub = 0; break;
    }
    arg0->nextMotion = arg1;
    return 1;
}
#pragma scheduling reset

#pragma scheduling reset

/* Tells which gesture the umpire behind the plate is making. */
s32 UmpireAnim_GetMotion(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x14);
}

#pragma cplusplus on
extern "C" void UmpireAnim_StepBegin(Fn144BE8S *p);
extern "C" void UmpireAnim_StepRunGesture(struct StepRun *);
typedef struct Pmf_144ABC { s32 delta; s32 index; void (*fn)(); } Pmf_144ABC;
typedef struct Step_144ABC { Pmf_144ABC v; const char *name; } Step_144ABC;
#pragma explicit_zero_data on
Pmf_144ABC lbl_1_data_1D25C = { 0, -1, (void (*)())UmpireAnim_StepBegin };
Pmf_144ABC lbl_1_data_1D268 = { 0, -1, (void (*)())UmpireAnim_StepRunGesture };
Step_144ABC lbl_1_data_1D280[2] = { { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" } };
Pmf_144ABC s_144ABC_src0 = { 0, -1, (void (*)())UmpireAnim_StepBegin };
Pmf_144ABC s_144ABC_src1 = { 0, -1, (void (*)())UmpireAnim_StepRunGesture };
#pragma explicit_zero_data reset
#pragma cplusplus reset
#pragma pool_data off
/* One frame of the umpire behind the plate: runs the step of the gesture he is making. */
void UmpireAnim_Update(Unk144ABC *arg0) {
    SeqStep *fn;
    s32 v;
    if (!lbl_1_bss_8368) {
        lbl_1_data_1D280[0].v = lbl_1_data_1D25C;
        lbl_1_data_1D280[1].v = lbl_1_data_1D268;
        lbl_1_bss_8368 = 1;
    }
    arg0->index++;
    v = arg0->tbl[arg0->index];
    arg0->cnt[arg0->index] = v;
    fn = (SeqStep *)lbl_1_data_1D280 + v;
    arg0->ptr[arg0->index] = lbl_1_data_1D280;
    arg0->mode[arg0->index] = 2;
    SeqStep_call((void *)arg0->owner, fn);
    arg0->cnt[arg0->index] = -1;
    arg0->ptr[arg0->index] = 0;
    arg0->mode[arg0->index] = -1;
    arg0->index--;
}
#pragma pool_data reset

#pragma dont_inline on
/* Ties the umpire's gestures to his model and to his set of motions. */
void UmpireAnim_SetModel(void *arg0, void *arg1, void *arg2) {
    M2C_FIELD(arg0, void **, 0xC) = arg1;
    M2C_FIELD(arg0, void **, 0x10) = arg2;
    Anim_SetMoverControl(arg0, (s32)((u8 *)arg1 + 0x250));
}
/* First step of the umpire's gestures: goes straight to the next one. */
void UmpireAnim_StepBegin(Fn144BE8S *p) {
    int i;
    p->arr[p->idx]++;
    for (i = p->idx + 1; i < 3; i++) {
        p->arr[i] = 0;
    }
}

#pragma dont_inline reset
extern s8 lbl_1_bss_8369;
#pragma cplusplus on
/* What runs a list of steps: the owner, the step each level starts with, the level, and what is running at each one. */
struct StepRun { s32 vt; void *anim; u8 pad8[0x18]; void *owner; s32 first[3]; s32 level; s32 step[3]; void *table[3]; s32 count[3]; };
extern "C" void UmpireAnim_RunNone(void);
extern "C" void UmpireAnim_RunReady(struct StepRun *);
extern "C" void UmpireAnim_RunStrike(struct StepRun *);
extern "C" void UmpireAnim_RunBall(struct StepRun *);
extern "C" void UmpireAnim_RunHitByPitch(struct StepRun *);
extern "C" void UmpireAnim_RunCloseBall(struct StepRun *);
extern "C" void UmpireAnim_RunLastStrike(struct StepRun *);
extern "C" void UmpireAnim_RunFoul(struct StepRun *);
extern "C" void UmpireAnim_RunHomeRun(struct StepRun *);
typedef struct Pmf_144D10 { s32 delta; s32 index; void (*fn)(); } Pmf_144D10;
typedef struct Step_144D10 { Pmf_144D10 v; const char *name; } Step_144D10;
#pragma explicit_zero_data on
static Step_144D10 s_144D10_dst[9] = { { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" } };
static Pmf_144D10 s_144D10_src0 = { 0, -1, (void (*)())UmpireAnim_RunNone };
static Pmf_144D10 s_144D10_src1 = { 0, -1, (void (*)())UmpireAnim_RunReady };
static Pmf_144D10 s_144D10_src2 = { 0, -1, (void (*)())UmpireAnim_RunStrike };
static Pmf_144D10 s_144D10_src3 = { 0, -1, (void (*)())UmpireAnim_RunBall };
static Pmf_144D10 s_144D10_src4 = { 0, -1, (void (*)())UmpireAnim_RunHitByPitch };
static Pmf_144D10 s_144D10_src5 = { 0, -1, (void (*)())UmpireAnim_RunCloseBall };
static Pmf_144D10 s_144D10_src6 = { 0, -1, (void (*)())UmpireAnim_RunLastStrike };
static Pmf_144D10 s_144D10_src7 = { 0, -1, (void (*)())UmpireAnim_RunFoul };
static Pmf_144D10 s_144D10_src8 = { 0, -1, (void (*)())UmpireAnim_RunHomeRun };
#pragma explicit_zero_data reset
#pragma use_lmw_stmw on
#pragma pool_data on
/* Runs the gesture asked for the umpire: ready, strike, ball, hit by pitch, foul or home run. */
extern "C" void UmpireAnim_StepRunGesture(StepRun *arg0) {
    SeqStepSt *fn;
    s32 v;
    if (!lbl_1_bss_8369) {
        s_144D10_dst[0].v = s_144D10_src0;
        s_144D10_dst[1].v = s_144D10_src1;
        s_144D10_dst[2].v = s_144D10_src2;
        s_144D10_dst[3].v = s_144D10_src3;
        s_144D10_dst[4].v = s_144D10_src4;
        s_144D10_dst[5].v = s_144D10_src5;
        s_144D10_dst[6].v = s_144D10_src6;
        s_144D10_dst[7].v = s_144D10_src7;
        s_144D10_dst[8].v = s_144D10_src8;
        lbl_1_bss_8369 = 1;
    }
    arg0->level++;
    v = arg0->first[arg0->level];
    arg0->step[arg0->level] = v;
    fn = (SeqStepSt *)s_144D10_dst + v;
    arg0->table[arg0->level] = s_144D10_dst;
    arg0->count[arg0->level] = 9;
    SeqStepSt_call(arg0->owner, fn);
    arg0->step[arg0->level] = -1;
    arg0->table[arg0->level] = 0;
    arg0->count[arg0->level] = -1;
    arg0->level--;
}
#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset


/* Action 0, before any motion is asked: nothing to run. */
void UmpireAnim_RunNone(void) {
}
extern s8 lbl_1_bss_836A;
#pragma cplusplus on
extern "C" void UmpireAnim_StartReady(s32 *arg0);
extern "C" void UmpireAnim_LoopReady(void *arg0);
extern "C" void UmpireAnim_EndReady(void);
typedef struct Pmf_144F18 { s32 delta; s32 index; void (*fn)(); } Pmf_144F18;
typedef struct Step_144F18 { Pmf_144F18 v; const char *name; } Step_144F18;
#pragma explicit_zero_data on
static Step_144F18 s_144F18_dst[3] = { { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" } };
static Pmf_144F18 s_144F18_src0 = { 0, -1, (void (*)())UmpireAnim_StartReady };
static Pmf_144F18 s_144F18_src1 = { 0, -1, (void (*)())UmpireAnim_LoopReady };
static Pmf_144F18 s_144F18_src2 = { 0, -1, (void (*)())UmpireAnim_EndReady };
#pragma explicit_zero_data reset
#pragma use_lmw_stmw off
#pragma pool_data on
/* The umpire waits behind the plate: runs the steps of his resting pose. */
extern "C" void UmpireAnim_RunReady(StepRun *arg0) {
    SeqStepSt *fn;
    s32 v;
    if (!lbl_1_bss_836A) {
        s_144F18_dst[0].v = s_144F18_src0;
        s_144F18_dst[1].v = s_144F18_src1;
        s_144F18_dst[2].v = s_144F18_src2;
        lbl_1_bss_836A = 1;
    }
    arg0->level++;
    v = arg0->first[arg0->level];
    arg0->step[arg0->level] = v;
    fn = (SeqStepSt *)s_144F18_dst + v;
    arg0->table[arg0->level] = s_144F18_dst;
    arg0->count[arg0->level] = 3;
    SeqStepSt_call(arg0->owner, fn);
    arg0->step[arg0->level] = -1;
    arg0->table[arg0->level] = 0;
    arg0->count[arg0->level] = -1;
    arg0->level--;
    Anim_UpdateBlend(arg0->anim, 1);
}
#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset


/* Starts the umpire's resting pose. */
void UmpireAnim_StartReady(s32 *arg0) {
    s32 i;
    s32 r;
    r = UmpireMotions_GetMotion((void *)arg0[4], 0);
    Anim_StartMotion((void *)arg0[1], UmpireMotions_GetFile((void *)arg0[4]), r, 0, 2);
    PlateModel_NoteMotion((void *)arg0[3], 0, 0, 0, 2);
    arg0[5] = arg0[6];
    arg0[6] = -1;
    arg0[9 + arg0[12]] += 1;
    for (i = arg0[12] + 1; i < 3; i++) {
        arg0[9 + i] = 0;
    }
}

extern const f32 lbl_1_rodata_12C10[];
/* Keeps the umpire's resting pose going round. */
void UmpireAnim_LoopReady(void *arg0) {
    Anim_Advance(((void **)arg0)[1], 1, 0, 2, (*(const f32 *)lbl_1_rodata_12C10));
}

/* Step after the last one of the ready steps: does nothing, the last clip stays as it ended. */
void UmpireAnim_EndReady(void) {
}
extern s8 lbl_1_bss_836B;
#pragma cplusplus on
extern "C" void UmpireAnim_StartStrike(s32 *arg0);
extern "C" void UmpireAnim_WaitStrike(Counter3B *arg0);
extern "C" void UmpireAnim_StartStrikeReturn(s32 *arg0);
extern "C" void UmpireAnim_WaitStrikeReturn(Counter3B *arg0);
extern "C" void UmpireAnim_EndStrike(void);
typedef struct Pmf_145244 { s32 delta; s32 index; void (*fn)(); } Pmf_145244;
typedef struct Step_145244 { Pmf_145244 v; const char *name; } Step_145244;
#pragma explicit_zero_data on
static Step_145244 s_145244_dst[5] = { { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" } };
static Pmf_145244 s_145244_src0 = { 0, -1, (void (*)())UmpireAnim_StartStrike };
static Pmf_145244 s_145244_src1 = { 0, -1, (void (*)())UmpireAnim_WaitStrike };
static Pmf_145244 s_145244_src2 = { 0, -1, (void (*)())UmpireAnim_StartStrikeReturn };
static Pmf_145244 s_145244_src3 = { 0, -1, (void (*)())UmpireAnim_WaitStrikeReturn };
static Pmf_145244 s_145244_src4 = { 0, -1, (void (*)())UmpireAnim_EndStrike };
#pragma explicit_zero_data reset
#pragma use_lmw_stmw on
#pragma pool_data on
/* The umpire calls a strike: the gesture, a wait of one second and back to his place. */
extern "C" void UmpireAnim_RunStrike(StepRun *arg0) {
    SeqStepSt *fn;
    s32 v;
    if (!lbl_1_bss_836B) {
        s_145244_dst[0].v = s_145244_src0;
        s_145244_dst[1].v = s_145244_src1;
        s_145244_dst[2].v = s_145244_src2;
        s_145244_dst[3].v = s_145244_src3;
        s_145244_dst[4].v = s_145244_src4;
        lbl_1_bss_836B = 1;
    }
    arg0->level++;
    v = arg0->first[arg0->level];
    arg0->step[arg0->level] = v;
    fn = (SeqStepSt *)s_145244_dst + v;
    arg0->table[arg0->level] = s_145244_dst;
    arg0->count[arg0->level] = 5;
    SeqStepSt_call(arg0->owner, fn);
    arg0->step[arg0->level] = -1;
    arg0->table[arg0->level] = 0;
    arg0->count[arg0->level] = -1;
    arg0->level--;
    Anim_UpdateBlend(arg0->anim, 1);
}
#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset


extern s32 UmpireMotions_GetMotion(void *, s32);
extern s32 UmpireMotions_GetFile(void *);
/* Starts the umpire's strike gesture. */
void UmpireAnim_StartStrike(s32 *arg0) {
    s32 r;
    s32 i;
    r = UmpireMotions_GetMotion((void *)arg0[4], 1);
    Anim_StartMotion((void *)arg0[1], UmpireMotions_GetFile((void *)arg0[4]), r, 0, 2);
    PlateModel_NoteMotion((void *)arg0[3], 0, 1, 0, 2);
    arg0[5] = arg0[6];
    arg0[6] = -1;
    arg0[arg0[12] + 9] += 1;
    for (i = arg0[12] + 1; i < 3; i++) {
        arg0[i + 9] = 0;
    }
}

#pragma scheduling on
/* Waits for the end of the strike gesture and then leaves the umpire still for one second. */
void UmpireAnim_WaitStrike(Counter3B *arg0) {
    int i;
    if (Anim_Advance(arg0->anim, 0, 0, 2, (*(const f32 *)lbl_1_rodata_12C10))) {
        arg0->timer = 0x3c;
        arg0->count[arg0->index] += 1;
        for (i = arg0->index + 1; i < 3; i += 1) {
            arg0->count[i] = 0;
        }
    }
}

/* After the wait, starts the umpire's return from the strike gesture. */
void UmpireAnim_StartStrikeReturn(s32 *arg0) {
    s32 r;
    s32 i;
    if (arg0[7] <= 0) {
        r = UmpireMotions_GetMotion((void *)arg0[4], 2);
        Anim_StartMotion((void *)arg0[1], UmpireMotions_GetFile((void *)arg0[4]), r, 0, 2);
        PlateModel_NoteMotion((void *)arg0[3], 0, 2, 0, 2);
        arg0[5] = 2;
        arg0[arg0[12] + 9] += 1;
        for (i = arg0[12] + 1; i < 3; i++) {
            arg0[i + 9] = 0;
        }
    } else {
        arg0[7] -= 1;
    }
}

/* Waits for the umpire to be back in his place after calling a strike. */
void UmpireAnim_WaitStrikeReturn(Counter3B *arg0) {
    int i;
    if (Anim_Advance(arg0->anim, 0, 0, 2, (*(const f32 *)lbl_1_rodata_12C10))) {
        arg0->timer = 0x3c;
        arg0->count[arg0->index] += 1;
        for (i = arg0->index + 1; i < 3; i += 1) {
            arg0->count[i] = 0;
        }
    }
}
extern s8 lbl_1_bss_836C;
#pragma cplusplus on
extern "C" void UmpireAnim_StartBall(Unk145BA0 *arg0);
extern "C" void UmpireAnim_WaitBall(Counter3B *arg0);
extern "C" void UmpireAnim_StartBallReturn(s32 *arg0);
extern "C" void UmpireAnim_WaitBallReturn(Counter3B *arg0);
extern "C" void UmpireAnim_EndBall(void);
typedef struct Pmf_145A20 { s32 delta; s32 index; void (*fn)(); } Pmf_145A20;
typedef struct Step_145A20 { Pmf_145A20 v; const char *name; } Step_145A20;
#pragma explicit_zero_data on
static Step_145A20 s_145A20_dst[5] = { { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" } };
static Pmf_145A20 s_145A20_src0 = { 0, -1, (void (*)())UmpireAnim_StartBall };
static Pmf_145A20 s_145A20_src1 = { 0, -1, (void (*)())UmpireAnim_WaitBall };
static Pmf_145A20 s_145A20_src2 = { 0, -1, (void (*)())UmpireAnim_StartBallReturn };
static Pmf_145A20 s_145A20_src3 = { 0, -1, (void (*)())UmpireAnim_WaitBallReturn };
static Pmf_145A20 s_145A20_src4 = { 0, -1, (void (*)())UmpireAnim_EndBall };
#pragma explicit_zero_data reset
#pragma use_lmw_stmw on
#pragma pool_data on
/* The umpire calls a ball: the gesture, a wait of one second and back to his place. */
extern "C" void UmpireAnim_RunBall(StepRun *arg0) {
    SeqStepSt *fn;
    s32 v;
    if (!lbl_1_bss_836C) {
        s_145A20_dst[0].v = s_145A20_src0;
        s_145A20_dst[1].v = s_145A20_src1;
        s_145A20_dst[2].v = s_145A20_src2;
        s_145A20_dst[3].v = s_145A20_src3;
        s_145A20_dst[4].v = s_145A20_src4;
        lbl_1_bss_836C = 1;
    }
    arg0->level++;
    v = arg0->first[arg0->level];
    arg0->step[arg0->level] = v;
    fn = (SeqStepSt *)s_145A20_dst + v;
    arg0->table[arg0->level] = s_145A20_dst;
    arg0->count[arg0->level] = 5;
    SeqStepSt_call(arg0->owner, fn);
    arg0->step[arg0->level] = -1;
    arg0->table[arg0->level] = 0;
    arg0->count[arg0->level] = -1;
    arg0->level--;
    Anim_UpdateBlend(arg0->anim, 1);
}
#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset


/* Step after the last one of the strike steps: does nothing, the last clip stays as it ended. */
void UmpireAnim_EndStrike(void) {}

s32 UmpireMotions_GetMotion(void *, s32);
s32 UmpireMotions_GetFile(void *);
/* Starts the umpire's gesture for a ball. */
void UmpireAnim_StartBall(Unk145BA0 *arg0) {
    s32 i;
    s32 a = UmpireMotions_GetMotion(arg0->motions, 3);
    Anim_StartMotion(arg0->anim, UmpireMotions_GetFile(arg0->motions), a, 0, 2);
    PlateModel_NoteMotion(arg0->model, 0, 3, 0, 2);
    arg0->motion = arg0->nextMotion;
    arg0->nextMotion = -1;
    arg0->count[arg0->index] += 1;
    for (i = arg0->index + 1; i < 3; i++) {
        arg0->count[i] = 0;
    }
}

/* Waits for the end of the gesture for a ball and leaves the umpire still for one second. */
void UmpireAnim_WaitBall(Counter3B *arg0) {
    int i;
    if (Anim_Advance(arg0->anim, 0, 0, 2, (*(const f32 *)lbl_1_rodata_12C10))) {
        arg0->timer = 0x3c;
        arg0->count[arg0->index] += 1;
        for (i = arg0->index + 1; i < 3; i += 1) {
            arg0->count[i] = 0;
        }
    }
}

/* After the wait, starts the umpire's return from the gesture for a ball. */
void UmpireAnim_StartBallReturn(s32 *arg0) {
    s32 r;
    s32 i;
    if (arg0[7] <= 0) {
        r = UmpireMotions_GetMotion((void *)arg0[4], 4);
        Anim_StartMotion((void *)arg0[1], UmpireMotions_GetFile((void *)arg0[4]), r, 0, 2);
        PlateModel_NoteMotion((void *)arg0[3], 0, 4, 0, 2);
        arg0[5] = 4;
        arg0[arg0[12] + 9] += 1;
        for (i = arg0[12] + 1; i < 3; i++) {
            arg0[i + 9] = 0;
        }
    } else {
        arg0[7] -= 1;
    }
}

/* Waits for the umpire to be back in his place after calling a ball. */
void UmpireAnim_WaitBallReturn(Counter3B *arg0) {
    int i;
    if (Anim_Advance(arg0->anim, 0, 0, 2, (*(const f32 *)lbl_1_rodata_12C10))) {
        arg0->timer = 0x3c;
        arg0->count[arg0->index] += 1;
        for (i = arg0->index + 1; i < 3; i += 1) {
            arg0->count[i] = 0;
        }
    }
}
extern s8 lbl_1_bss_836D;
#pragma cplusplus on
extern "C" void UmpireAnim_StartHitByPitch(Unk145BA0 *arg0);
extern "C" void UmpireAnim_WaitHitByPitch(Counter3B *arg0);
extern "C" void UmpireAnim_StartHitByPitchReturn(s32 *arg0);
extern "C" void UmpireAnim_WaitHitByPitchReturn(Counter3B *arg0);
extern "C" void UmpireAnim_EndHitByPitch(void);
typedef struct Pmf_1461FC { s32 delta; s32 index; void (*fn)(); } Pmf_1461FC;
typedef struct Step_1461FC { Pmf_1461FC v; const char *name; } Step_1461FC;
#pragma explicit_zero_data on
static Step_1461FC s_1461FC_dst[5] = { { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" } };
static Pmf_1461FC s_1461FC_src0 = { 0, -1, (void (*)())UmpireAnim_StartHitByPitch };
static Pmf_1461FC s_1461FC_src1 = { 0, -1, (void (*)())UmpireAnim_WaitHitByPitch };
static Pmf_1461FC s_1461FC_src2 = { 0, -1, (void (*)())UmpireAnim_StartHitByPitchReturn };
static Pmf_1461FC s_1461FC_src3 = { 0, -1, (void (*)())UmpireAnim_WaitHitByPitchReturn };
static Pmf_1461FC s_1461FC_src4 = { 0, -1, (void (*)())UmpireAnim_EndHitByPitch };
#pragma explicit_zero_data reset
#pragma use_lmw_stmw on
#pragma pool_data on
/* The umpire sends the batter hit by the pitch to first: the gesture, a wait and back. */
extern "C" void UmpireAnim_RunHitByPitch(StepRun *arg0) {
    SeqStepSt *fn;
    s32 v;
    if (!lbl_1_bss_836D) {
        s_1461FC_dst[0].v = s_1461FC_src0;
        s_1461FC_dst[1].v = s_1461FC_src1;
        s_1461FC_dst[2].v = s_1461FC_src2;
        s_1461FC_dst[3].v = s_1461FC_src3;
        s_1461FC_dst[4].v = s_1461FC_src4;
        lbl_1_bss_836D = 1;
    }
    arg0->level++;
    v = arg0->first[arg0->level];
    arg0->step[arg0->level] = v;
    fn = (SeqStepSt *)s_1461FC_dst + v;
    arg0->table[arg0->level] = s_1461FC_dst;
    arg0->count[arg0->level] = 5;
    SeqStepSt_call(arg0->owner, fn);
    arg0->step[arg0->level] = -1;
    arg0->table[arg0->level] = 0;
    arg0->count[arg0->level] = -1;
    arg0->level--;
    Anim_UpdateBlend(arg0->anim, 1);
}
#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset


/* Step after the last one of the ball steps: does nothing, the last clip stays as it ended. */
void UmpireAnim_EndBall(void) {}

/* Starts the umpire's gesture for a batter hit by the pitch. */
void UmpireAnim_StartHitByPitch(Unk145BA0 *arg0) {
    s32 i;
    s32 a = UmpireMotions_GetMotion(arg0->motions, 5);
    Anim_StartMotion(arg0->anim, UmpireMotions_GetFile(arg0->motions), a, 0, 2);
    PlateModel_NoteMotion(arg0->model, 0, 5, 0, 2);
    arg0->motion = arg0->nextMotion;
    arg0->nextMotion = -1;
    arg0->count[arg0->index] += 1;
    for (i = arg0->index + 1; i < 3; i++) {
        arg0->count[i] = 0;
    }
}

/* Waits for the end of the hit by pitch gesture and leaves the umpire still for one second. */
void UmpireAnim_WaitHitByPitch(Counter3B *arg0) {
    int i;
    if (Anim_Advance(arg0->anim, 0, 0, 2, (*(const f32 *)lbl_1_rodata_12C10))) {
        arg0->timer = 0x3c;
        arg0->count[arg0->index] += 1;
        for (i = arg0->index + 1; i < 3; i += 1) {
            arg0->count[i] = 0;
        }
    }
}

/* After the wait, starts the umpire's return from the hit by pitch gesture. */
void UmpireAnim_StartHitByPitchReturn(s32 *arg0) {
    s32 r;
    s32 i;
    if (arg0[7] <= 0) {
        r = UmpireMotions_GetMotion((void *)arg0[4], 4);
        Anim_StartMotion((void *)arg0[1], UmpireMotions_GetFile((void *)arg0[4]), r, 0, 2);
        PlateModel_NoteMotion((void *)arg0[3], 0, 4, 0, 2);
        arg0[5] = 6;
        arg0[arg0[12] + 9] += 1;
        for (i = arg0[12] + 1; i < 3; i++) {
            arg0[i + 9] = 0;
        }
    } else {
        arg0[7] -= 1;
    }
}

/* Waits for the umpire to be back in his place after the hit by pitch gesture. */
void UmpireAnim_WaitHitByPitchReturn(Counter3B *arg0) {
    int i;
    if (Anim_Advance(arg0->anim, 0, 0, 2, (*(const f32 *)lbl_1_rodata_12C10))) {
        arg0->timer = 0x3c;
        arg0->count[arg0->index] += 1;
        for (i = arg0->index + 1; i < 3; i += 1) {
            arg0->count[i] = 0;
        }
    }
}
extern s8 lbl_1_bss_836E;
#pragma cplusplus on
extern "C" void UmpireAnim_HoldCloseBall(Fn1476D4S *p);
extern "C" void UmpireAnim_StartCloseBall(s32 *arg0);
extern "C" void UmpireAnim_WaitCloseBall(Counter3B *arg0);
extern "C" void UmpireAnim_EndCloseBall(void);
typedef struct Pmf_1469D8 { s32 delta; s32 index; void (*fn)(); } Pmf_1469D8;
typedef struct Step_1469D8 { Pmf_1469D8 v; const char *name; } Step_1469D8;
#pragma explicit_zero_data on
static Step_1469D8 s_1469D8_dst[4] = { { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" } };
static Pmf_1469D8 s_1469D8_src0 = { 0, -1, (void (*)())UmpireAnim_HoldCloseBall };
static Pmf_1469D8 s_1469D8_src1 = { 0, -1, (void (*)())UmpireAnim_StartCloseBall };
static Pmf_1469D8 s_1469D8_src2 = { 0, -1, (void (*)())UmpireAnim_WaitCloseBall };
static Pmf_1469D8 s_1469D8_src3 = { 0, -1, (void (*)())UmpireAnim_EndCloseBall };
#pragma explicit_zero_data reset
#pragma use_lmw_stmw on
#pragma pool_data on
/* The umpire reacts to a ball that just missed the zone: waits half a second and shows it. */
extern "C" void UmpireAnim_RunCloseBall(StepRun *arg0) {
    SeqStepSt *fn;
    s32 v;
    if (!lbl_1_bss_836E) {
        s_1469D8_dst[0].v = s_1469D8_src0;
        s_1469D8_dst[1].v = s_1469D8_src1;
        s_1469D8_dst[2].v = s_1469D8_src2;
        s_1469D8_dst[3].v = s_1469D8_src3;
        lbl_1_bss_836E = 1;
    }
    arg0->level++;
    v = arg0->first[arg0->level];
    arg0->step[arg0->level] = v;
    fn = (SeqStepSt *)s_1469D8_dst + v;
    arg0->table[arg0->level] = s_1469D8_dst;
    arg0->count[arg0->level] = 4;
    SeqStepSt_call(arg0->owner, fn);
    arg0->step[arg0->level] = -1;
    arg0->table[arg0->level] = 0;
    arg0->count[arg0->level] = -1;
    arg0->level--;
    Anim_UpdateBlend(arg0->anim, 1);
}
#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset


/* Step after the last one of the hit by pitch steps: does nothing, the last clip stays as it ended. */
void UmpireAnim_EndHitByPitch(void) {}

/* Keeps the umpire still for half a second before he shows a close ball. */
void UmpireAnim_HoldCloseBall(Fn1476D4S *p) {
    int i;
    p->motion = p->nextMotion;
    p->nextMotion = -1;
    p->timer = 30;
    p->arr[p->idx]++;
    for (i = p->idx + 1; i < 3; i++) {
        p->arr[i] = 0;
    }
}

extern s32 UmpireMotions_GetMotion(void *, s32);
extern s32 UmpireMotions_GetFile(void *);
/* Starts the umpire's gesture for a close ball once the wait is over. */
void UmpireAnim_StartCloseBall(s32 *arg0) {
    s32 r;
    s32 i;
    if (arg0[7] <= 0) {
        r = UmpireMotions_GetMotion((void *)arg0[4], 7);
        Anim_StartMotion((void *)arg0[1], UmpireMotions_GetFile((void *)arg0[4]), r, 0, 2);
        PlateModel_NoteMotion((void *)arg0[3], 0, 7, 0, 2);
        arg0[arg0[12] + 9] += 1;
        for (i = arg0[12] + 1; i < 3; i++) {
            arg0[i + 9] = 0;
        }
    } else {
        arg0[7] -= 1;
    }
}

/* Waits for the end of the umpire's gesture for a close ball. */
void UmpireAnim_WaitCloseBall(Counter3B *arg0) {
    int i;
    if (Anim_Advance(arg0->anim, 0, 0, 2, (*(const f32 *)lbl_1_rodata_12C10))) {
        arg0->count[arg0->index] += 1;
        for (i = arg0->index + 1; i < 3; i += 1) {
            arg0->count[i] = 0;
        }
    }
}
extern s8 lbl_1_bss_836F;
#pragma cplusplus on
extern "C" void UmpireAnim_HoldLastStrike(Fn1476D4S *p);
extern "C" void UmpireAnim_StartLastStrike(s32 *arg0);
extern "C" void UmpireAnim_WaitLastStrike(Counter3B *arg0);
extern "C" void UmpireAnim_EndLastStrike(void);
typedef struct Pmf_146FA4 { s32 delta; s32 index; void (*fn)(); } Pmf_146FA4;
typedef struct Step_146FA4 { Pmf_146FA4 v; const char *name; } Step_146FA4;
#pragma explicit_zero_data on
static Step_146FA4 s_146FA4_dst[4] = { { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" } };
static Pmf_146FA4 s_146FA4_src0 = { 0, -1, (void (*)())UmpireAnim_HoldLastStrike };
static Pmf_146FA4 s_146FA4_src1 = { 0, -1, (void (*)())UmpireAnim_StartLastStrike };
static Pmf_146FA4 s_146FA4_src2 = { 0, -1, (void (*)())UmpireAnim_WaitLastStrike };
static Pmf_146FA4 s_146FA4_src3 = { 0, -1, (void (*)())UmpireAnim_EndLastStrike };
#pragma explicit_zero_data reset
#pragma use_lmw_stmw on
#pragma pool_data on
/* The umpire calls the strikeout that ends the half inning, with a longer wait and a bigger gesture. */
extern "C" void UmpireAnim_RunLastStrike(StepRun *arg0) {
    SeqStepSt *fn;
    s32 v;
    if (!lbl_1_bss_836F) {
        s_146FA4_dst[0].v = s_146FA4_src0;
        s_146FA4_dst[1].v = s_146FA4_src1;
        s_146FA4_dst[2].v = s_146FA4_src2;
        s_146FA4_dst[3].v = s_146FA4_src3;
        lbl_1_bss_836F = 1;
    }
    arg0->level++;
    v = arg0->first[arg0->level];
    arg0->step[arg0->level] = v;
    fn = (SeqStepSt *)s_146FA4_dst + v;
    arg0->table[arg0->level] = s_146FA4_dst;
    arg0->count[arg0->level] = 4;
    SeqStepSt_call(arg0->owner, fn);
    arg0->step[arg0->level] = -1;
    arg0->table[arg0->level] = 0;
    arg0->count[arg0->level] = -1;
    arg0->level--;
    Anim_UpdateBlend(arg0->anim, 1);
}
#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset


/* Step after the last one of the close ball steps: does nothing, the last clip stays as it ended. */
void UmpireAnim_EndCloseBall(void) {}

/* Keeps the umpire still before he calls the strikeout that ends the half inning. */
void UmpireAnim_HoldLastStrike(Fn1476D4S *p) {
    int i;
    p->motion = p->nextMotion;
    p->nextMotion = -1;
    p->timer = 0x2D;
    p->arr[p->idx]++;
    for (i = p->idx + 1; i < 3; i++) {
        p->arr[i] = 0;
    }
}

extern s32 UmpireMotions_GetMotion(void *, s32);
extern s32 UmpireMotions_GetFile(void *);
/* Starts the gesture of the strikeout that ends the half inning once the wait is over. */
void UmpireAnim_StartLastStrike(s32 *arg0) {
    s32 r;
    s32 i;
    if (arg0[7] <= 0) {
        r = UmpireMotions_GetMotion((void *)arg0[4], 8);
        Anim_StartMotion((void *)arg0[1], UmpireMotions_GetFile((void *)arg0[4]), r, 0, 2);
        PlateModel_NoteMotion((void *)arg0[3], 0, 8, 0, 2);
        arg0[arg0[12] + 9] += 1;
        for (i = arg0[12] + 1; i < 3; i++) {
            arg0[i + 9] = 0;
        }
    } else {
        arg0[7] -= 1;
    }
}

/* Waits for the end of the gesture of the strikeout that ends the half inning. */
void UmpireAnim_WaitLastStrike(Counter3B *arg0) {
    int i;
    if (Anim_Advance(arg0->anim, 0, 0, 2, (*(const f32 *)lbl_1_rodata_12C10))) {
        arg0->count[arg0->index] += 1;
        for (i = arg0->index + 1; i < 3; i += 1) {
            arg0->count[i] = 0;
        }
    }
}

/* Step after the last one of the last strike steps: does nothing, the last clip stays as it ended. */
void UmpireAnim_EndLastStrike(void) {
}
extern s8 lbl_1_bss_8370;
#pragma cplusplus on
extern "C" void UmpireAnim_HoldFoul(Fn1476D4S *p);
extern "C" void UmpireAnim_StartFoul(s32 *arg0);
extern "C" void UmpireAnim_WaitFoul(Counter3B *arg0);
extern "C" void UmpireAnim_EndFoul(void);
typedef struct Pmf_147570 { s32 delta; s32 index; void (*fn)(); } Pmf_147570;
typedef struct Step_147570 { Pmf_147570 v; const char *name; } Step_147570;
#pragma explicit_zero_data on
#pragma pool_data off
static Step_147570 s_147570_dst[4] = { { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" } };
#pragma pool_data reset
static Pmf_147570 s_147570_src0 = { 0, -1, (void (*)())UmpireAnim_HoldFoul };
static Pmf_147570 s_147570_src1 = { 0, -1, (void (*)())UmpireAnim_StartFoul };
static Pmf_147570 s_147570_src2 = { 0, -1, (void (*)())UmpireAnim_WaitFoul };
static Pmf_147570 s_147570_src3 = { 0, -1, (void (*)())UmpireAnim_EndFoul };
#pragma explicit_zero_data reset
#pragma use_lmw_stmw on
#pragma pool_data on
/* The umpire calls foul a long ball that passed by the pole. */
extern "C" void UmpireAnim_RunFoul(StepRun *arg0) {
    SeqStepSt *fn;
    s32 v;
    if (!lbl_1_bss_8370) {
        s_147570_dst[0].v = s_147570_src0;
        s_147570_dst[1].v = s_147570_src1;
        s_147570_dst[2].v = s_147570_src2;
        s_147570_dst[3].v = s_147570_src3;
        lbl_1_bss_8370 = 1;
    }
    arg0->level++;
    v = arg0->first[arg0->level];
    arg0->step[arg0->level] = v;
    fn = (SeqStepSt *)s_147570_dst + v;
    arg0->table[arg0->level] = s_147570_dst;
    arg0->count[arg0->level] = 4;
    SeqStepSt_call(arg0->owner, fn);
    arg0->step[arg0->level] = -1;
    arg0->table[arg0->level] = 0;
    arg0->count[arg0->level] = -1;
    arg0->level--;
    Anim_UpdateBlend(arg0->anim, 1);
}
#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset


/* Goes straight to the foul gesture: this one has no wait. */
void UmpireAnim_HoldFoul(Fn1476D4S *p) {
    int i;
    p->motion = p->nextMotion;
    p->nextMotion = -1;
    p->timer = 0;
    p->arr[p->idx]++;
    for (i = p->idx + 1; i < 3; i++) {
        p->arr[i] = 0;
    }
}

/* Starts the umpire's foul gesture. */
void UmpireAnim_StartFoul(s32 *arg0) {
    s32 r;
    s32 i;
    if (arg0[7] <= 0) {
        r = UmpireMotions_GetMotion((void *)arg0[4], 9);
        Anim_StartMotion((void *)arg0[1], UmpireMotions_GetFile((void *)arg0[4]), r, 0, 2);
        PlateModel_NoteMotion((void *)arg0[3], 0, 9, 0, 2);
        arg0[arg0[12] + 9] += 1;
        for (i = arg0[12] + 1; i < 3; i++) {
            arg0[i + 9] = 0;
        }
    } else {
        arg0[7] -= 1;
    }
}

/* Waits for the end of the umpire's foul gesture. */
void UmpireAnim_WaitFoul(Counter3B *arg0) {
    int i;
    if (Anim_Advance(arg0->anim, 0, 0, 2, (*(const f32 *)lbl_1_rodata_12C10))) {
        arg0->count[arg0->index] += 1;
        for (i = arg0->index + 1; i < 3; i += 1) {
            arg0->count[i] = 0;
        }
    }
}

/* Step after the last one of the foul steps: does nothing, the last clip stays as it ended. */
void UmpireAnim_EndFoul(void) {
}
extern s8 lbl_1_bss_8371;
#pragma cplusplus on
extern "C" void UmpireAnim_HoldHomeRun(Fn1476D4S *p);
extern "C" void UmpireAnim_StartHomeRun(s32 *arg0);
extern "C" void UmpireAnim_WaitHomeRun(Counter3B *arg0);
extern "C" void UmpireAnim_EndHomeRun(void);
typedef struct Pmf_147B3C { s32 delta; s32 index; void (*fn)(); } Pmf_147B3C;
typedef struct Step_147B3C { Pmf_147B3C v; const char *name; } Step_147B3C;
#pragma explicit_zero_data on
#pragma pool_data off
static Step_147B3C s_147B3C_dst[4] = { { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" } };
#pragma pool_data reset
static Pmf_147B3C s_147B3C_src0 = { 0, -1, (void (*)())UmpireAnim_HoldHomeRun };
static Pmf_147B3C s_147B3C_src1 = { 0, -1, (void (*)())UmpireAnim_StartHomeRun };
static Pmf_147B3C s_147B3C_src2 = { 0, -1, (void (*)())UmpireAnim_WaitHomeRun };
static Pmf_147B3C s_147B3C_src3 = { 0, -1, (void (*)())UmpireAnim_EndHomeRun };
#pragma explicit_zero_data reset
#pragma use_lmw_stmw on
#pragma pool_data on
/* The umpire signals the home run of a long ball that passed by the pole. */
extern "C" void UmpireAnim_RunHomeRun(StepRun *arg0) {
    SeqStepSt *fn;
    s32 v;
    if (!lbl_1_bss_8371) {
        s_147B3C_dst[0].v = s_147B3C_src0;
        s_147B3C_dst[1].v = s_147B3C_src1;
        s_147B3C_dst[2].v = s_147B3C_src2;
        s_147B3C_dst[3].v = s_147B3C_src3;
        lbl_1_bss_8371 = 1;
    }
    arg0->level++;
    v = arg0->first[arg0->level];
    arg0->step[arg0->level] = v;
    fn = (SeqStepSt *)s_147B3C_dst + v;
    arg0->table[arg0->level] = s_147B3C_dst;
    arg0->count[arg0->level] = 4;
    SeqStepSt_call(arg0->owner, fn);
    arg0->step[arg0->level] = -1;
    arg0->table[arg0->level] = 0;
    arg0->count[arg0->level] = -1;
    arg0->level--;
    Anim_UpdateBlend(arg0->anim, 1);
}
#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset


/* Goes straight to the home run gesture: this one has no wait. */
void UmpireAnim_HoldHomeRun(Fn1476D4S *p) {
    int i;
    p->motion = p->nextMotion;
    p->nextMotion = -1;
    p->timer = 0;
    p->arr[p->idx]++;
    for (i = p->idx + 1; i < 3; i++) {
        p->arr[i] = 0;
    }
}

/* Starts the umpire's home run gesture. */
void UmpireAnim_StartHomeRun(s32 *arg0) {
    s32 r;
    s32 i;
    if (arg0[7] <= 0) {
        r = UmpireMotions_GetMotion((void *)arg0[4], 10);
        Anim_StartMotion((void *)arg0[1], UmpireMotions_GetFile((void *)arg0[4]), r, 0, 2);
        PlateModel_NoteMotion((void *)arg0[3], 0, 10, 0, 2);
        arg0[arg0[12] + 9] += 1;
        for (i = arg0[12] + 1; i < 3; i++) {
            arg0[i + 9] = 0;
        }
    } else {
        arg0[7] -= 1;
    }
}

/* Waits for the end of the umpire's home run gesture. */
void UmpireAnim_WaitHomeRun(Counter3B *arg0) {
    int i;
    if (Anim_Advance(arg0->anim, 0, 0, 2, (*(const f32 *)lbl_1_rodata_12C10))) {
        arg0->count[arg0->index] += 1;
        for (i = arg0->index + 1; i < 3; i += 1) {
            arg0->count[i] = 0;
        }
    }
}

/* Step after the last one of the home run steps: does nothing, the last clip stays as it ended. */
void UmpireAnim_EndHomeRun(void) {
}

#pragma scheduling reset
void* UniformPainter_Get(void);
extern void* gUniformPainter[];
/* Gives the painter of the uniforms made in Arrange. */
void* UniformPainter_Get(void) { return gUniformPainter[0]; }

/* Prepares the painter of made-up uniforms, with room for 64 of them and no colour chosen. */
void *UniformPainter_Create(void *arg0) {
    extern void PaletteCopy_Init(void);
    extern void PaletteCopy_Destroy(void);
    s32 i;
    u8 *p = (u8 *)arg0;
    *(s32 *)(p + 4) = 0;
    __construct_array(p + 0xB08, PaletteCopy_Init, PaletteCopy_Destroy, 0x28, 0x40);
    __construct_array(p + 0x1508, PaletteCopy_Init, PaletteCopy_Destroy, 0x28, 0x40);
    __construct_array(p + 0x1F08, PaletteCopy_Init, PaletteCopy_Destroy, 0x28, 0x40);
    gUniformPainter[0] = arg0;
    for (i = 0; i < 0x10; i++) {
        s32 *a = (s32 *)(p + i * 0x10);
        a[2 + 0x00] = 0; a[2 + 0x40] = 0; a[2 + 0x80] = 0; a[2 + 0xC0] = 0;
        a[2 + 0x100] = 0; a[2 + 0x140] = 0; a[2 + 0x180] = 0; a[2 + 0x1C0] = 0;
        a[2 + 0x200] = 0; a[2 + 0x240] = 0; a[2 + 0x280] = 0;
        a[3 + 0x00] = 0; a[3 + 0x40] = 0; a[3 + 0x80] = 0; a[3 + 0xC0] = 0;
        a[3 + 0x100] = 0; a[3 + 0x140] = 0; a[3 + 0x180] = 0; a[3 + 0x1C0] = 0;
        a[3 + 0x200] = 0; a[3 + 0x240] = 0; a[3 + 0x280] = 0;
        a[4 + 0x00] = 0; a[4 + 0x40] = 0; a[4 + 0x80] = 0; a[4 + 0xC0] = 0;
        a[4 + 0x100] = 0; a[4 + 0x140] = 0; a[4 + 0x180] = 0; a[4 + 0x1C0] = 0;
        a[4 + 0x200] = 0; a[4 + 0x240] = 0; a[4 + 0x280] = 0;
        a[5 + 0x00] = 0; a[5 + 0x40] = 0; a[5 + 0x80] = 0; a[5 + 0xC0] = 0;
        a[5 + 0x100] = 0; a[5 + 0x140] = 0; a[5 + 0x180] = 0; a[5 + 0x1C0] = 0;
        a[5 + 0x200] = 0; a[5 + 0x240] = 0; a[5 + 0x280] = 0;
    }
    return arg0;
}

/* Destroys the painter of the uniforms made in Arrange. */
void *UniformPainter_Destroy(void *arg0, s32 arg1) {
    extern void PaletteCopy_Destroy(void);
    if (arg0 != 0) {
        gUniformPainter[0] = 0;
        __destroy_arr((u8 *)arg0 + 0x1F08, PaletteCopy_Destroy, 0x28, 0x40);
        __destroy_arr((u8 *)arg0 + 0x1508, PaletteCopy_Destroy, 0x28, 0x40);
        __destroy_arr((u8 *)arg0 + 0xB08, PaletteCopy_Destroy, 0x28, 0x40);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma use_lmw_stmw on
/* Prepares the painter of uniforms for 2, 32 or 64 uniforms. */
s32 UniformPainter_Load(u8 *obj, s32 kind) {
    s32 FileData_GetAddress();
    s32 i;
    *(s32 *)obj = kind;
    *(void **)(obj + 4) = ((void *(*)(s32, s32))FileData_GetAddress)(0xBFE, 0x40000020);
    switch (*(s32 *)obj) {
    case 1:
        for (i = 0; i < 2; i++) {
            PaletteCopy_Load(obj + 0xB08 + i * 0x28, FileData_LoadPalette(0xBFD, 0x40000220));
            PaletteCopy_Load(obj + 0x1508 + i * 0x28, FileData_LoadPalette(0xBFD, 0x40011300));
            PaletteCopy_Load(obj + 0x1F08 + i * 0x28, FileData_LoadPalette(0xBFD, 0x40000440));
        }
        break;
    case 2:
        for (i = 0; i < 32; i++) {
            PaletteCopy_Load(obj + 0xB08 + i * 0x28, FileData_LoadPalette(0xBFD, 0x40000220));
            PaletteCopy_Load(obj + 0x1508 + i * 0x28, FileData_LoadPalette(0xBFD, 0x40011300));
            PaletteCopy_Load(obj + 0x1F08 + i * 0x28, FileData_LoadPalette(0xBFD, 0x40000440));
        }
        break;
    case 3:
        for (i = 0; i < 64; i++) {
            PaletteCopy_Load(obj + 0xB08 + i * 0x28, FileData_LoadPalette(0xBFD, 0x40000220));
            PaletteCopy_Load(obj + 0x1508 + i * 0x28, FileData_LoadPalette(0xBFD, 0x40011300));
            PaletteCopy_Load(obj + 0x1F08 + i * 0x28, FileData_LoadPalette(0xBFD, 0x40000440));
        }
        break;
    }
    return 1;
}
#pragma use_lmw_stmw reset


typedef struct { u8 r, g, b, a; } Col149DA4;
void UniformPainter_PaintBody();
void UniformPainter_MakeLetterColors(u8 *arg0, s32 arg1);
void UniformPainter_MakeNumberColors(u8 *arg0, s32 arg1);
/* Sets the letter of the cap of one uniform. */
void UniformPainter_SetInitial(u8 *arg0, s32 arg1, s32 arg2) {
    *(s32 *)(arg0 + arg1 * 4 + 0x8) = arg2;
}

/* Paints the colours of one uniform from its choices. */
void UniformPainter_Paint(void *arg0, s32 arg1) {
    UniformPainter_PaintBody(arg0);
    UniformPainter_MakeLetterColors(arg0, arg1);
    UniformPainter_MakeNumberColors(arg0, arg1);
}

/* Chooses the colour of the cap of a made-up uniform. */
void UniformPainter_SetCap(u8 *arg0, s32 arg1, s32 arg2) {
    *(s32 *)(arg0 + arg1 * 4 + 0x108) = arg2;
}

/* Chooses the colour of the brim of the cap of a made-up uniform. */
void UniformPainter_SetBrim(u8 *arg0, s32 arg1, s32 arg2) {
    *(s32 *)(arg0 + arg1 * 4 + 0x208) = arg2;
}

/* Chooses the colour of the letter on the cap and the chest of a made-up uniform. */
void UniformPainter_SetLetterColor(void *arg0, s32 arg1, s32 arg2) {
    *(s32 *)((u8 *)arg0 + arg1 * 4 + 0x308) = arg2;
}

/* Chooses the colour of the sleeves of a made-up uniform. */
void UniformPainter_SetSleeves(void *arg0, s32 arg1, s32 arg2) {
    *(s32 *)((u8 *)arg0 + arg1 * 4 + 0x408) = arg2;
}

/* Chooses the colour of the shirt of a made-up uniform. */
void UniformPainter_SetUpper(void *arg0, s32 arg1, s32 arg2) {
    *(s32 *)((u8 *)arg0 + arg1 * 4 + 0x508) = arg2;
}

/* Chooses the colour of the trousers of a made-up uniform. */
void UniformPainter_SetLower(void *arg0, s32 arg1, s32 arg2) {
    *(s32 *)((u8 *)arg0 + arg1 * 4 + 0x608) = arg2;
}

/* Chooses the colour of the number of a made-up uniform. */
void UniformPainter_SetNumberColor(void *arg0, s32 arg1, s32 arg2) {
    *(s32 *)((u8 *)arg0 + arg1 * 4 + 0x708) = arg2;
}

/* Chooses the colour of the outline of the number of a made-up uniform. */
void UniformPainter_SetNumberOutline(u8 *arg0, s32 arg1, s32 arg2) {
    *(s32 *)(arg0 + arg1 * 4 + 0x808) = arg2;
}

/* Chooses the colour of the lines of a made-up uniform. */
void UniformPainter_SetLineColor(u8 *arg0, s32 arg1, s32 arg2) {
    *(s32 *)(arg0 + arg1 * 4 + 0x908) = arg2;
}

/* Chooses the kind of lines of a made-up uniform: none, piping or stripes. */
void UniformPainter_SetLineType(u8 *arg0, s32 arg1, s32 arg2) {
    *(s32 *)(arg0 + arg1 * 4 + 0xA08) = arg2;
}
#pragma use_lmw_stmw on
typedef struct S1485E8 { s32 x0, x4; void *x8, *xC, *x10, *x14, *x18, *x1C, *x20; s32 x24; void *x28; s32 x2C; void *x30; s32 x34; void *x38; s32 x3C, x40; } S1485E8;
typedef struct G1485E8 { s32 mode; s32 pad; s32 team[1]; } G1485E8;
extern s32 lbl_1_data_1D830[26] ;
extern s32 lbl_1_data_1D898[26] ;
#define G (*(u8 **)gUniformPainter)
#define GS ((G1485E8 *)*(u8 **)gUniformPainter)
/* Gives one painted uniform, ready to be put on a player. */
void *UniformPainter_GetUniform(void *self, s32 i) {
    S1485E8 *src = (S1485E8 *)Uniform_GetBlankUniform();
    S1485E8 *d = (S1485E8 *)((u8 *)self + 0x2908 + i * 0x44);
    d->x0 = src->x0;
    d->x4 = src->x4;
    d->x8 = (void *)PaletteCopy_GetPalette(G + i * 0x28 + 0xb08);
    d->xC = (u32)(GS->mode - 1) <= 2 ? FileData_LoadTexture(0xbfd, lbl_1_data_1D830[GS->team[i]]) : 0;
    d->x10 = (void *)PaletteCopy_GetPalette(G + i * 0x28 + 0x1508);
    d->x14 = (u32)(GS->mode - 1) <= 2 ? FileData_LoadTexture(0xbfd, lbl_1_data_1D830[GS->team[i]]) : 0;
    d->x18 = (void *)PaletteCopy_GetPalette(G + i * 0x28 + 0x1508);
    d->x1C = (u32)(GS->mode - 1) <= 2 ? FileData_LoadTexture(0xbfd, lbl_1_data_1D898[GS->team[i]]) : 0;
    d->x20 = (void *)PaletteCopy_GetPalette(G + i * 0x28 + 0x1508);
    d->x24 = src->x24;
    d->x28 = (void *)PaletteCopy_GetPalette(G + i * 0x28 + 0x1f08);
    d->x2C = src->x2C;
    d->x30 = (void *)PaletteCopy_GetPalette(G + i * 0x28 + 0x1f08);
    d->x34 = src->x34;
    d->x38 = FileData_LoadPalette(0xbfd, 0x40000660);
    d->x3C = src->x3C;
    d->x40 = src->x40;
    return d;
}
#pragma use_lmw_stmw reset
extern int PaletteCopy_Upload();
extern int PaletteCopy_GetColor();
extern int PaletteCopy_SetColor();
Col149DA4 Math_BlendColor(void *self, u8 *c1, s32 start, u8 *c2, s32 cur, s32 end);
#pragma legacy_struct_alignment on
#pragma dont_inline off
#pragma inline_depth(8)
void Math_CopyColor(Rgba8 *__restrict dst, const Rgba8 *__restrict src);
Rgba8 UniformPainter_GetLightTone(UnkPal *p, s32 i);
Rgba8 UniformPainter_GetMiddleTone(UnkPal *p, s32 i);
Rgba8 UniformPainter_GetDarkTone(UnkPal *p, s32 i);
#define SET(i, c) ((void (*)(void *, s32, void *))PaletteCopy_SetColor)(obj, i, &(c))
#define GRAD(s, e) for (k = (s) + 1; k < (e); k++) { Rgba8 t = ((Rgba8 (*)(void *, C4, s32, C4, s32, s32))Math_BlendColor)(self, hi.w, s, lo.w, e, k); SET(k, t); }
#define ID(off) (((s32 *)(self + (off)))[idx])
typedef struct { s32 v; } C4;
typedef struct { u8 pad[0xB08]; u8 o[4][0x28]; } Objs1487;
static inline void get1487D0(void *obj, Rgba8 *out) {
    Rgba8 g = ((Rgba8 (*)(void *, s32))PaletteCopy_GetColor)(obj, 0x71);
    Math_CopyColor(out, &g);
}
static inline void grad1487D0(u8 *self, void *obj, C4 *hi, s32 s, C4 *lo, s32 e, s32 k) {
    C4 l = *lo;
    C4 h = *hi;
    Rgba8 t = ((Rgba8 (*)(void *, C4 *, s32, C4 *, s32, s32))Math_BlendColor)(self, &h, s, &l, e, k);
    ((void (*)(void *, s32, void *))PaletteCopy_SetColor)(obj, k, &t);
}
/* Works out the colours of the shirt, sleeves, trousers and lines of one uniform. */
void UniformPainter_PaintBody(u8 *self, s32 idx) {
    void *obj = (u8 *)((Objs1487 *)self)->o[idx];
    Rgba8 a5, c5, a9, a6, c6, a4, b4, c4, a1, b1, c1, a2, b2, c2;
    Rgba8 b5, b9, c9, b6;
    union { Rgba8 c; C4 w; } hi, lo;
        a5 = UniformPainter_GetLightTone((UnkPal *)self, ID(0x508));
    b5 = UniformPainter_GetMiddleTone((UnkPal *)self, ID(0x508));
    c5 = UniformPainter_GetDarkTone((UnkPal *)self, ID(0x508));
    a9 = UniformPainter_GetLightTone((UnkPal *)self, ID(0x908));
    b9 = UniformPainter_GetMiddleTone((UnkPal *)self, ID(0x908));
    c9 = UniformPainter_GetDarkTone((UnkPal *)self, ID(0x908));
    a6 = UniformPainter_GetLightTone((UnkPal *)self, ID(0x608));
    b6 = UniformPainter_GetMiddleTone((UnkPal *)self, ID(0x608));
    c6 = UniformPainter_GetDarkTone((UnkPal *)self, ID(0x608));
    a4 = UniformPainter_GetLightTone((UnkPal *)self, ID(0x408));
    b4 = UniformPainter_GetMiddleTone((UnkPal *)self, ID(0x408));
    c4 = UniformPainter_GetDarkTone((UnkPal *)self, ID(0x408));
    a1 = UniformPainter_GetLightTone((UnkPal *)self, ID(0x108));
    b1 = UniformPainter_GetMiddleTone((UnkPal *)self, ID(0x108));
    c1 = UniformPainter_GetDarkTone((UnkPal *)self, ID(0x108));
    a2 = UniformPainter_GetLightTone((UnkPal *)self, ID(0x208));
    b2 = UniformPainter_GetMiddleTone((UnkPal *)self, ID(0x208));
    c2 = UniformPainter_GetDarkTone((UnkPal *)self, ID(0x208));
    switch (ID(0xA08)) {
    case 0:
        SET(0x80, a5);
        SET(0x81, a5);
        SET(0x82, a5);
        SET(0x92, a5);
        SET(0x93, a5);
        SET(0xA2, a5);
        SET(0xA3, a5);
        SET(0xA4, a5);
        SET(0xA5, a5);
        SET(0xA6, a5);
        SET(0xA7, a5);
        break;
    case 1:
        SET(0x80, a5);
        SET(0x81, a5);
        SET(0x82, a5);
        SET(0x92, a9);
        SET(0x93, a9);
        SET(0xA2, a9);
        SET(0xA3, a9);
        Math_CopyColor(&hi.c, &a5);
        Math_CopyColor(&lo.c, &a9);
        SET(0xA4, hi.c);
            grad1487D0(self, obj, &hi.w, 0xA4, &lo.w, 0xA7, 0xA5);
    grad1487D0(self, obj, &hi.w, 0xA4, &lo.w, 0xA7, 0xA6);
        SET(0xA7, lo.c);
        break;
    case 2:
        Math_CopyColor(&hi.c, &a5);
        Math_CopyColor(&lo.c, &a9);
        SET(0x80, hi.c);
            grad1487D0(self, obj, &hi.w, 0x80, &lo.w, 0x82, 0x81);
        SET(0x82, lo.c);
        SET(0x92, a9);
        SET(0x93, a9);
        SET(0xA2, a5);
        SET(0xA3, a5);
        SET(0xA4, a5);
        SET(0xA5, a5);
        SET(0xA6, a5);
        SET(0xA7, a5);
        break;
    }
    SET(0x88, c5);
    SET(0x89, c5);
    SET(0x8A, c5);
    switch (ID(0xA08)) {
    case 0:
        SET(0x70, a6);
        SET(0x71, a6);
        SET(0x78, c6);
        break;
    case 1:
        SET(0x70, a6);
        SET(0x71, a6);
        SET(0x78, c6);
        break;
    case 2:
        SET(0x70, a5);
        SET(0x71, a9);
        SET(0x78, c5);
        break;
    }
    get1487D0(obj, &hi.c);
    Math_CopyColor(&lo.c, &b4);
    grad1487D0(self, obj, &hi.w, 0x71, &lo.w, 0x74, 0x72);
    grad1487D0(self, obj, &hi.w, 0x71, &lo.w, 0x74, 0x73);
    SET(0x74, lo.c);
    SET(0x75, a4);
    SET(0x76, a4);
    Math_CopyColor(&hi.c, &a4);
    Math_CopyColor(&lo.c, &b4);
    SET(0x10, hi.c);
    grad1487D0(self, obj, &hi.w, 0x10, &lo.w, 0x12, 0x11);
    SET(0x12, lo.c);
    SET(0x30, a4);
    SET(0x18, c4);
    SET(0x38, c4);
    Math_CopyColor(&hi.c, &a1);
    Math_CopyColor(&lo.c, &b1);
    SET(0x40, hi.c);
    grad1487D0(self, obj, &hi.w, 0x40, &lo.w, 0x42, 0x41);
    SET(0x42, lo.c);
    SET(0x44, hi.c);
    grad1487D0(self, obj, &hi.w, 0x44, &lo.w, 0x46, 0x45);
    SET(0x46, lo.c);
    SET(0x47, c1);
    SET(0x49, hi.c);
    grad1487D0(self, obj, &hi.w, 0x49, &lo.w, 0x4B, 0x4A);
    SET(0x4B, lo.c);
    SET(0x4D, hi.c);
    grad1487D0(self, obj, &hi.w, 0x4D, &lo.w, 0x4F, 0x4E);
    SET(0x4F, lo.c);
    SET(0x48, c1);
    SET(0x60, hi.c);
    grad1487D0(self, obj, &hi.w, 0x60, &lo.w, 0x64, 0x61);
    grad1487D0(self, obj, &hi.w, 0x60, &lo.w, 0x64, 0x62);
    grad1487D0(self, obj, &hi.w, 0x60, &lo.w, 0x64, 0x63);
    SET(0x64, lo.c);
    SET(0x68, c1);
    Math_CopyColor(&hi.c, &a2);
    Math_CopyColor(&lo.c, &b2);
    SET(0x50, hi.c);
    SET(0x51, hi.c);
    grad1487D0(self, obj, &hi.w, 0x51, &lo.w, 0x54, 0x52);
    grad1487D0(self, obj, &hi.w, 0x51, &lo.w, 0x54, 0x53);
    SET(0x54, lo.c);
    SET(0x56, lo.c);
    SET(0x57, c2);
    SET(0x59, hi.c);
    SET(0x5A, hi.c);
    grad1487D0(self, obj, &hi.w, 0x5A, &lo.w, 0x5D, 0x5B);
    grad1487D0(self, obj, &hi.w, 0x5A, &lo.w, 0x5D, 0x5C);
    SET(0x5D, lo.c);
    SET(0x5F, lo.c);
    SET(0x58, c2);
    ((void (*)(void *))PaletteCopy_Upload)(obj);
}
#undef SET
#undef GRAD
#undef ID
#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma legacy_struct_alignment reset


/* Copies a colour. */
void Math_CopyColor(Rgba8 *__restrict dst, const Rgba8 *__restrict src);
extern int PaletteCopy_Upload();
extern int PaletteCopy_SetColor();
#pragma dont_inline off
#pragma inline_depth(8)
#pragma fp_contract off
/* writes a transparent to opaque ramp of one colour in places 1 to 9 of a palette */
void UniformPainter_MakeLetterColors(u8 *self, s32 idx);
#pragma fp_contract reset
#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma dont_inline off
#pragma inline_depth(8)
#pragma fp_contract off
/* writes two ramps in places 3 to 0x34 of a palette: from the first colour to the second, and the second from transparent to opaque */
void UniformPainter_MakeNumberColors(u8 *self, s32 idx);
#pragma fp_contract reset
#pragma inline_depth(smart)
#pragma dont_inline reset


/* Gets the light tone of one of the 32 colours of made-up uniforms. */
Rgba8 UniformPainter_GetLightTone(UnkPal *p, s32 i);

/* Gets the middle tone of one of the 32 colours of made-up uniforms. */
Rgba8 UniformPainter_GetMiddleTone(UnkPal *p, s32 i);

/* Gets the dark tone of one of the 32 colours of made-up uniforms. */
Rgba8 UniformPainter_GetDarkTone(UnkPal *p, s32 i);
#pragma fp_contract off
/* Mixes two colours according to a position between them. */
Col149DA4 Math_BlendColor(void *self, u8 *c1, s32 start, u8 *c2, s32 cur, s32 end);
#pragma fp_contract reset


#pragma optimize_for_size on
#pragma optimize_for_size reset
#pragma optimize_for_size on
#pragma optimize_for_size reset


#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset

extern void *UniformPainter_Get(void);
extern void *UniformPainter_GetUniform(void *, s32);

#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset


#pragma dont_inline on


#pragma dont_inline reset

extern void *UniformPainter_Get(void);
extern void *UniformPainter_GetUniform(void *, s32);
extern void UniformPainter_Paint(void *, s32);
#pragma dont_inline on


#pragma opt_lifetimes off
#pragma opt_propagation off
#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset
#pragma opt_propagation reset
#pragma opt_lifetimes reset


extern void UmpireAnim_Destroy(void);
void *lbl_1_data_1D820[4] = { 0, 0, (void *)UmpireAnim_Destroy, 0 };
s32 lbl_1_data_1D830[26] = {
    0x40000680, 0x400010c0, 0x40001b00, 0x40002540, 0x40002f80, 0x400039c0, 0x40004400, 0x40004e40, 0x40005880,
    0x400062c0, 0x40006d00, 0x40007740, 0x40008180, 0x40008bc0, 0x40009600, 0x4000a040, 0x4000aa80, 0x4000b4c0,
    0x4000bf00, 0x4000c940, 0x4000d380, 0x4000ddc0, 0x4000e800, 0x4000f240, 0x4000fc80, 0x400106c0
};
s32 lbl_1_data_1D898[26] = {
    0x40011320, 0x40011d60, 0x400127a0, 0x400131e0, 0x40013c20, 0x40014660, 0x400150a0, 0x40015ae0, 0x40016520,
    0x40016f60, 0x400179a0, 0x400183e0, 0x40018e20, 0x40019860, 0x4001a2a0, 0x4001ace0, 0x4001b720, 0x4001c160,
    0x4001cba0, 0x4001d5e0, 0x4001e020, 0x4001ea60, 0x4001f4a0, 0x4001fee0, 0x40020920, 0x40021360
};


#pragma dont_inline reset


#pragma cplusplus on

void * gUniformPainter[2];
extern s8 lbl_1_bss_8371;
extern s8 lbl_1_bss_8370;
extern s8 lbl_1_bss_836F;
extern s8 lbl_1_bss_836E;
extern s8 lbl_1_bss_836D;
extern s8 lbl_1_bss_836C;
extern s8 lbl_1_bss_836B;
extern s8 lbl_1_bss_836A;
extern s8 lbl_1_bss_8369;
extern s8 lbl_1_bss_8368;

extern s8 lbl_1_bss_8371;
extern s8 lbl_1_bss_8370;
extern s8 lbl_1_bss_836F;
extern s8 lbl_1_bss_836E;
extern s8 lbl_1_bss_836D;
extern s8 lbl_1_bss_836C;
extern s8 lbl_1_bss_836B;
extern s8 lbl_1_bss_836A;
extern s8 lbl_1_bss_8369;
extern s8 lbl_1_bss_8368;

const f32 lbl_1_rodata_12C10[2] = { 1.0f, 0.0f };
