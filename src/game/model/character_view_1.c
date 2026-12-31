/* Functions from 0x000FC9A8 to 0x00156890 of ovl_main, found by decomp-toolkit. */
#include "common.h"
typedef struct { u8 pad0[0x810]; s32 unk810; s32 arr[235]; } S104C88;
static inline void S104C88_clear(S104C88 *q) {
    s32 i;
    for (i = 0; i < 235; i++) {
        q->arr[i] = 0;
    }
}
typedef struct { char pad[0x24]; int arr[3]; int idx; } Fn144BE8S;
typedef struct S115034 {
    u8 pad0[4];
    void *unk4;
    u8 pad8[0xC];
    struct { u8 pad0[4]; s32 unk4; } *unk14;
    u8 pad18[0x20];
    u8 unk38;
    u8 pad39[3];
    s32 unk3C;
    s32 count[3];
    s32 index;
    s32 pad50[3];
    u8 *tbl[3];
} S115034;
#pragma cplusplus on
struct Obj115034 { int unk0; };
typedef void (Obj115034::*Fn115034)();
#pragma cplusplus reset
#pragma cplusplus on
static inline void call115034(S115034 *p, Obj115034 *o) {
    (o->*(*(Fn115034 *)(p->tbl[p->index] + p->count[p->index] * 16)))();
}
#pragma cplusplus reset
static inline void advance115034(S115034 *p) {
    int i;
    p->count[p->index]++;
    for (i = p->index + 1; i < 3; i++) {
        p->count[i] = 0;
    }
}
extern void Anim_SetMoverMirrored(s32 *, s32);
extern void Screen_AttachNode(void *, s32);

typedef struct { s32 a, b, c; } V3_11AA64;
typedef struct { u8 pad0[0x30]; s32 owner; s32 tbl[3]; s32 index; s32 cnt[3]; void *ptr[3]; s32 mode[3]; } Unk11AA64;
extern void __ptmf_scall(s32, void *);
#pragma cplusplus on
class SeqOwnerSt { public: u8 pad0; };
typedef void (SeqOwnerSt::*SeqOwnerStFn)();
typedef struct SeqStepSt { SeqOwnerStFn fn; s32 unkC; } SeqStepSt;
static inline void SeqStepSt_call(void *owner, SeqStepSt *step) { (((SeqOwnerSt *)owner)->*(step->fn))(); }
static inline void SeqStepSt_init(SeqStepSt *step, const SeqOwnerStFn &fn) { step->fn = fn; }
#pragma cplusplus reset
static inline void Unk11AA64_run(Unk11AA64 *arg0, void *arg1, s32 arg2) {
    void *fn;
    s32 v;
    arg0->index++;
    v = arg0->tbl[arg0->index];
    arg0->cnt[arg0->index] = v;
    fn = (u8 *)arg1 + v * 16;
    arg0->ptr[arg0->index] = arg1;
    arg0->mode[arg0->index] = arg2;
    __ptmf_scall(arg0->owner, fn);
    arg0->cnt[arg0->index] = -1;
    arg0->ptr[arg0->index] = 0;
    arg0->mode[arg0->index] = -1;
    arg0->index--;
}
typedef struct { u8 pad0[0x3C]; s32 owner; s32 tbl[3]; s32 index; s32 cnt[3]; void *ptr[3]; s32 mode[3]; } Unk1147E0;
static inline void Unk1147E0_run(Unk1147E0 *arg0, void *arg1, s32 arg2) {
    void *fn;
    s32 v;
    arg0->index++;
    v = arg0->tbl[arg0->index];
    arg0->cnt[arg0->index] = v;
    fn = (u8 *)arg1 + v * 16;
    arg0->ptr[arg0->index] = arg1;
    arg0->mode[arg0->index] = arg2;
    __ptmf_scall(arg0->owner, fn);
    arg0->cnt[arg0->index] = -1;
    arg0->ptr[arg0->index] = 0;
    arg0->mode[arg0->index] = -1;
    arg0->index--;
}
typedef struct { u8 pad0[0x4C]; s32 owner; s32 tbl[3]; s32 index; s32 cnt[3]; void *ptr[3]; s32 mode[3]; } Unk153C98;
/* Pooled .data of the TU at fn_1_14E228 (retail lbl_1_data_23D38, unit auto_04_00000000_data), in
   retail order so the pool offsets match: head (5-entry PMF table + 0xFC), then each state's step table
   and its steps, with the unidentified data between them as fillers. Placeholder values; it belongs at
   the start of that TU's own file once menu/team_setup_scene.c is split there. */
typedef struct { V3_11AA64 v; s32 pad; } Step23D38;
#define S23D38_SRC { 0, -1, 0 }
#define S23D38_DST { S23D38_SRC, 0 }
static inline int Unk153C98_changed(const Unk153C98 *a) {
    s32 i;
    if (a->index == -1) return 0;
    for (i = 0; i <= a->index; i++) {
        if (a->cnt[i] != a->tbl[i]) return 1;
    }
    return 0;
}
static inline s32 Unk153C98_level(const Unk153C98 *a, s32 i) { return a->tbl[i]; }
static inline int Unk153C98_isBack(const Unk153C98 *a) {
    if (Unk153C98_changed(a) || Unk153C98_level(a, a->index + 1) != 0x21) return 0;
    return 1;
}
static inline int Unk153C98_isBackFrom(const Unk153C98 *a, s32 step) {
    if (Unk153C98_changed(a) || Unk153C98_level(a, a->index + 1) != step) return 0;
    return 1;
}
typedef struct { char pad[0x14]; int a; int b; int c; int pad2; int arr[3]; int idx; } Fn1476D4S;
extern void *ModelFiles_Get(void);
extern s32 CharacterView_GetObjectsFile(void);
#pragma cplusplus on
struct S115E10Obj { void f(); };
struct S115E10Ent { void (S115E10Obj::*fn)(); s32 pad; };
#pragma cplusplus reset
typedef struct S115E10Sub { u8 pad0[0x18]; s32 unk18; } S115E10Sub;
typedef struct S115E10 { u8 pad0[4]; void *unk4; u8 pad8[0xC]; S115E10Sub *unk14; u8 pad18[0x20]; u8 unk38; u8 pad39[3]; void *owner; s32 count[3]; s32 index; s32 pad50[3]; u8 *ptr[3]; } S115E10;
static inline void S115E10_inc(S115E10 *p) {
    s32 i;
    p->count[p->index]++;
    for (i = p->index + 1; i < 3; i++) {
        p->count[i] = 0;
    }
}
static inline u8 *S115E10_cur(S115E10 *p) { return p->ptr[p->index]; }
static inline s32 S115E10_cnt(S115E10 *p) { return p->count[p->index]; }
#pragma cplusplus on
static inline void S115E10_call(S115E10 *p) {
    S115E10Ent *e = (S115E10Ent *)p->ptr[p->index];
    s32 c = p->count[p->index];
    (((S115E10Obj *)p->owner)->*(e[c].fn))();
}
#pragma cplusplus reset
typedef struct Counter3B { void *unk0; void *unk4; u8 pad8[0x14]; s32 unk1C; u8 pad20[4]; s32 count[3]; s32 index; } Counter3B;
typedef struct Rgba8 { u8 r, g, b, a; } Rgba8;
typedef struct UnkPal { u8 pad0[4]; Rgba8 *colors; } UnkPal;
typedef struct Unk145BA0 { u8 pad0[4]; void *unk4; u8 pad8[4]; void *unkC; void *unk10; s32 unk14; s32 unk18; u8 pad1C[8]; s32 count[3]; s32 index; } Unk145BA0;

#pragma cplusplus on
class SeqOwner { public: u8 pad0; };
typedef void (SeqOwner::*SeqOwnerFn)();
typedef struct SeqStep { SeqOwnerFn fn; s32 unkC; } SeqStep;
class SeqSm {
public:
    SeqOwner *owner;
    s32 count[3];
    s32 index;
    u8 pad14[0x20 - 0x14];
    SeqStep *steps[3];
    s32 current() const { return count[index]; }
    SeqStep *table() { return steps[index]; }
    void call() { (owner->*(table()[current()].fn))(); }
};
static inline void SeqStep_call(void *owner, SeqStep *step) { (((SeqOwner *)owner)->*(step->fn))(); }
typedef struct SeqVec { s32 *begin; s32 *end; } SeqVec;
static inline s32 SeqVec_at(SeqVec v, s32 i) { return v.begin[i]; }
typedef struct SeqHostVec {
    u8 pad0[0x38];
    s32 unk38;
    SeqVec unk3C;
    u8 pad44[0x4C - 0x44];
    SeqSm sm;
} SeqHostVec;
static inline SeqVec SeqHostVec_list(SeqHostVec *h) { return h->unk3C; }
#pragma cplusplus on
struct SeqVecRef {
    s32 *begin; s32 *end;
    SeqVecRef(const SeqVec &v) : begin(v.begin), end(v.end) {}
    s32 operator[](s32 i) const { return begin[i]; }
};
#pragma cplusplus reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on

#pragma cplusplus reset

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

#pragma push
#pragma cplusplus on

#pragma pop

#pragma scheduling off

#pragma scheduling on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma scheduling reset

#pragma scheduling on

#pragma cplusplus on
extern "C" void Screen_DetachNode(void *);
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

#pragma cplusplus on

/* An offset along x: (x, 0, 0, 1), with the constants from the file's table. */
static inline f32 *Vec4f_SetX101808(f32 *v, f32 x, const f32 *k) {
    v[0] = x;
    v[1] = k[0];
    v[2] = k[0];
    v[3] = k[1];
    return v;
}

#pragma cplusplus reset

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

#pragma cplusplus reset

#pragma cplusplus on

#pragma inline_depth(reset)
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on
#pragma fp_contract off

#pragma fp_contract reset
#pragma cplusplus reset

#pragma cplusplus reset

static inline f32 *Vec4f_Set10612C(f32 *v, const f32 &x, const f32 &y, const f32 &z, const f32 &w) {
    v[0] = x;
    v[1] = y;
    v[2] = z;
    v[3] = w;
    return v;
}

extern "C" void Camera_SetEye(void *, f32 *);
extern "C" void Camera_SetTarget(void *, f32 *);
extern "C" void Camera_SetFov(void *, f32);

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma cplusplus reset
#pragma scheduling reset

#pragma scheduling on

#pragma scheduling on

#pragma scheduling reset

#pragma scheduling reset

#pragma scheduling reset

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
static inline u8 *Unk107CD4_Skip4(u8 *x) { return x + 4; }
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma scheduling reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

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

/* State of the bit packer: one value and its bit width per entry, 0xFF ends the widths. */
typedef struct BitPacker8300 {
    s32 count;
    s32 unk4;
    u8 *values;
    u8 *widths;
    s32 unk10;
    s32 unk14;
} BitPacker8300;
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

extern s32 CharacterView_GetPoseRow(void *);

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

extern "C" s32 CharacterView_GetObjectsFile(void);

extern "C" s32 CharacterView_GetObjectsFile(void);

#pragma cplusplus reset

#pragma cplusplus on
#pragma scheduling on

#pragma cplusplus on

#pragma cplusplus reset

#pragma scheduling reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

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
#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset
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

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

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

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma scheduling on

#pragma scheduling reset

#pragma scheduling on

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
#pragma scheduling on

#pragma scheduling reset
#pragma cplusplus reset

#pragma scheduling reset

#pragma dont_inline on

#pragma dont_inline reset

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

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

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

#pragma dont_inline on

#pragma dont_inline reset

#pragma scheduling off
#pragma scheduling 750

#pragma scheduling reset

#pragma scheduling 750

#pragma scheduling reset

#pragma scheduling reset

#pragma cplusplus on
extern "C" void UmpireAnim_StepBegin(Fn144BE8S *p);
extern "C" void UmpireAnim_StepRunGesture(struct StepRun *);
typedef struct Pmf_144ABC { s32 delta; s32 index; void (*fn)(); } Pmf_144ABC;
typedef struct Step_144ABC { Pmf_144ABC v; const char *name; } Step_144ABC;
#pragma explicit_zero_data on
Pmf_144ABC s_144ABC_first0 = { 0, -1, (void (*)())UmpireAnim_StepBegin };
Pmf_144ABC s_144ABC_first1 = { 0, -1, (void (*)())UmpireAnim_StepRunGesture };
static char s_144ABC_name[2][4] = { "" };
static Step_144ABC s_144ABC_dst[2] = { { { 0, 0, 0 }, s_144ABC_name[0] }, { { 0, 0, 0 }, s_144ABC_name[1] } };
Pmf_144ABC s_144ABC_src0 = { 0, -1, (void (*)())UmpireAnim_StepBegin };
Pmf_144ABC s_144ABC_src1 = { 0, -1, (void (*)())UmpireAnim_StepRunGesture };
#pragma explicit_zero_data reset
#pragma cplusplus reset
#pragma pool_data off

#pragma pool_data reset

#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus on
/* What runs a list of steps: the owner, the step each level starts with, the level, and what is running at each one. */
struct StepRun { s32 unk0; void *anim; u8 pad8[0x18]; void *owner; s32 first[3]; s32 level; s32 step[3]; void *table[3]; s32 count[3]; };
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
static char s_144D10_name[9][4] = { "" };
static Step_144D10 s_144D10_dst[9] = { { { 0, 0, 0 }, s_144D10_name[0] }, { { 0, 0, 0 }, s_144D10_name[1] }, { { 0, 0, 0 }, s_144D10_name[2] }, { { 0, 0, 0 }, s_144D10_name[3] }, { { 0, 0, 0 }, s_144D10_name[4] }, { { 0, 0, 0 }, s_144D10_name[5] }, { { 0, 0, 0 }, s_144D10_name[6] }, { { 0, 0, 0 }, s_144D10_name[7] }, { { 0, 0, 0 }, s_144D10_name[8] } };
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

#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void UmpireAnim_StartReady(s32 *arg0);
extern "C" void UmpireAnim_LoopReady(void *arg0);
extern "C" void UmpireAnim_EndReady(void);
typedef struct Pmf_144F18 { s32 delta; s32 index; void (*fn)(); } Pmf_144F18;
typedef struct Step_144F18 { Pmf_144F18 v; const char *name; } Step_144F18;
#pragma explicit_zero_data on
static char s_144F18_name[3][4] = { "" };
static Step_144F18 s_144F18_dst[3] = { { { 0, 0, 0 }, s_144F18_name[0] }, { { 0, 0, 0 }, s_144F18_name[1] }, { { 0, 0, 0 }, s_144F18_name[2] } };
static Pmf_144F18 s_144F18_src0 = { 0, -1, (void (*)())UmpireAnim_StartReady };
static Pmf_144F18 s_144F18_src1 = { 0, -1, (void (*)())UmpireAnim_LoopReady };
static Pmf_144F18 s_144F18_src2 = { 0, -1, (void (*)())UmpireAnim_EndReady };
#pragma explicit_zero_data reset
#pragma use_lmw_stmw off
#pragma pool_data on

#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void UmpireAnim_StartStrike(s32 *arg0);
extern "C" void UmpireAnim_WaitStrike(Counter3B *arg0);
extern "C" void UmpireAnim_StartStrikeReturn(s32 *arg0);
extern "C" void UmpireAnim_WaitStrikeReturn(Counter3B *arg0);
extern "C" void UmpireAnim_EndStrike(void);
typedef struct Pmf_145244 { s32 delta; s32 index; void (*fn)(); } Pmf_145244;
typedef struct Step_145244 { Pmf_145244 v; const char *name; } Step_145244;
#pragma explicit_zero_data on
static char s_145244_name[5][4] = { "" };
static Step_145244 s_145244_dst[5] = { { { 0, 0, 0 }, s_145244_name[0] }, { { 0, 0, 0 }, s_145244_name[1] }, { { 0, 0, 0 }, s_145244_name[2] }, { { 0, 0, 0 }, s_145244_name[3] }, { { 0, 0, 0 }, s_145244_name[4] } };
static Pmf_145244 s_145244_src0 = { 0, -1, (void (*)())UmpireAnim_StartStrike };
static Pmf_145244 s_145244_src1 = { 0, -1, (void (*)())UmpireAnim_WaitStrike };
static Pmf_145244 s_145244_src2 = { 0, -1, (void (*)())UmpireAnim_StartStrikeReturn };
static Pmf_145244 s_145244_src3 = { 0, -1, (void (*)())UmpireAnim_WaitStrikeReturn };
static Pmf_145244 s_145244_src4 = { 0, -1, (void (*)())UmpireAnim_EndStrike };
#pragma explicit_zero_data reset
#pragma use_lmw_stmw on
#pragma pool_data on

#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma scheduling on

#pragma cplusplus on
extern "C" void UmpireAnim_StartBall(Unk145BA0 *arg0);
extern "C" void UmpireAnim_WaitBall(Counter3B *arg0);
extern "C" void UmpireAnim_StartBallReturn(s32 *arg0);
extern "C" void UmpireAnim_WaitBallReturn(Counter3B *arg0);
extern "C" void UmpireAnim_EndBall(void);
typedef struct Pmf_145A20 { s32 delta; s32 index; void (*fn)(); } Pmf_145A20;
typedef struct Step_145A20 { Pmf_145A20 v; const char *name; } Step_145A20;
#pragma explicit_zero_data on
static char s_145A20_name[5][4] = { "" };
static Step_145A20 s_145A20_dst[5] = { { { 0, 0, 0 }, s_145A20_name[0] }, { { 0, 0, 0 }, s_145A20_name[1] }, { { 0, 0, 0 }, s_145A20_name[2] }, { { 0, 0, 0 }, s_145A20_name[3] }, { { 0, 0, 0 }, s_145A20_name[4] } };
static Pmf_145A20 s_145A20_src0 = { 0, -1, (void (*)())UmpireAnim_StartBall };
static Pmf_145A20 s_145A20_src1 = { 0, -1, (void (*)())UmpireAnim_WaitBall };
static Pmf_145A20 s_145A20_src2 = { 0, -1, (void (*)())UmpireAnim_StartBallReturn };
static Pmf_145A20 s_145A20_src3 = { 0, -1, (void (*)())UmpireAnim_WaitBallReturn };
static Pmf_145A20 s_145A20_src4 = { 0, -1, (void (*)())UmpireAnim_EndBall };
#pragma explicit_zero_data reset
#pragma use_lmw_stmw on
#pragma pool_data on

#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void UmpireAnim_StartHitByPitch(Unk145BA0 *arg0);
extern "C" void UmpireAnim_WaitHitByPitch(Counter3B *arg0);
extern "C" void UmpireAnim_StartHitByPitchReturn(s32 *arg0);
extern "C" void UmpireAnim_WaitHitByPitchReturn(Counter3B *arg0);
extern "C" void UmpireAnim_EndHitByPitch(void);
typedef struct Pmf_1461FC { s32 delta; s32 index; void (*fn)(); } Pmf_1461FC;
typedef struct Step_1461FC { Pmf_1461FC v; const char *name; } Step_1461FC;
#pragma explicit_zero_data on
static char s_1461FC_name[5][4] = { "" };
static Step_1461FC s_1461FC_dst[5] = { { { 0, 0, 0 }, s_1461FC_name[0] }, { { 0, 0, 0 }, s_1461FC_name[1] }, { { 0, 0, 0 }, s_1461FC_name[2] }, { { 0, 0, 0 }, s_1461FC_name[3] }, { { 0, 0, 0 }, s_1461FC_name[4] } };
static Pmf_1461FC s_1461FC_src0 = { 0, -1, (void (*)())UmpireAnim_StartHitByPitch };
static Pmf_1461FC s_1461FC_src1 = { 0, -1, (void (*)())UmpireAnim_WaitHitByPitch };
static Pmf_1461FC s_1461FC_src2 = { 0, -1, (void (*)())UmpireAnim_StartHitByPitchReturn };
static Pmf_1461FC s_1461FC_src3 = { 0, -1, (void (*)())UmpireAnim_WaitHitByPitchReturn };
static Pmf_1461FC s_1461FC_src4 = { 0, -1, (void (*)())UmpireAnim_EndHitByPitch };
#pragma explicit_zero_data reset
#pragma use_lmw_stmw on
#pragma pool_data on

#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void UmpireAnim_HoldCloseBall(Fn1476D4S *p);
extern "C" void UmpireAnim_StartCloseBall(s32 *arg0);
extern "C" void UmpireAnim_WaitCloseBall(Counter3B *arg0);
extern "C" void UmpireAnim_EndCloseBall(void);
typedef struct Pmf_1469D8 { s32 delta; s32 index; void (*fn)(); } Pmf_1469D8;
typedef struct Step_1469D8 { Pmf_1469D8 v; const char *name; } Step_1469D8;
#pragma explicit_zero_data on
static char s_1469D8_name[4][4] = { "" };
static Step_1469D8 s_1469D8_dst[4] = { { { 0, 0, 0 }, s_1469D8_name[0] }, { { 0, 0, 0 }, s_1469D8_name[1] }, { { 0, 0, 0 }, s_1469D8_name[2] }, { { 0, 0, 0 }, s_1469D8_name[3] } };
static Pmf_1469D8 s_1469D8_src0 = { 0, -1, (void (*)())UmpireAnim_HoldCloseBall };
static Pmf_1469D8 s_1469D8_src1 = { 0, -1, (void (*)())UmpireAnim_StartCloseBall };
static Pmf_1469D8 s_1469D8_src2 = { 0, -1, (void (*)())UmpireAnim_WaitCloseBall };
static Pmf_1469D8 s_1469D8_src3 = { 0, -1, (void (*)())UmpireAnim_EndCloseBall };
#pragma explicit_zero_data reset
#pragma use_lmw_stmw on
#pragma pool_data on

#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void UmpireAnim_HoldLastStrike(Fn1476D4S *p);
extern "C" void UmpireAnim_StartLastStrike(s32 *arg0);
extern "C" void UmpireAnim_WaitLastStrike(Counter3B *arg0);
extern "C" void UmpireAnim_EndLastStrike(void);
typedef struct Pmf_146FA4 { s32 delta; s32 index; void (*fn)(); } Pmf_146FA4;
typedef struct Step_146FA4 { Pmf_146FA4 v; const char *name; } Step_146FA4;
#pragma explicit_zero_data on
static char s_146FA4_name[4][4] = { "" };
static Step_146FA4 s_146FA4_dst[4] = { { { 0, 0, 0 }, s_146FA4_name[0] }, { { 0, 0, 0 }, s_146FA4_name[1] }, { { 0, 0, 0 }, s_146FA4_name[2] }, { { 0, 0, 0 }, s_146FA4_name[3] } };
static Pmf_146FA4 s_146FA4_src0 = { 0, -1, (void (*)())UmpireAnim_HoldLastStrike };
static Pmf_146FA4 s_146FA4_src1 = { 0, -1, (void (*)())UmpireAnim_StartLastStrike };
static Pmf_146FA4 s_146FA4_src2 = { 0, -1, (void (*)())UmpireAnim_WaitLastStrike };
static Pmf_146FA4 s_146FA4_src3 = { 0, -1, (void (*)())UmpireAnim_EndLastStrike };
#pragma explicit_zero_data reset
#pragma use_lmw_stmw on
#pragma pool_data on

#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void UmpireAnim_HoldFoul(Fn1476D4S *p);
extern "C" void UmpireAnim_StartFoul(s32 *arg0);
extern "C" void UmpireAnim_WaitFoul(Counter3B *arg0);
extern "C" void UmpireAnim_EndFoul(void);
typedef struct Pmf_147570 { s32 delta; s32 index; void (*fn)(); } Pmf_147570;
typedef struct Step_147570 { Pmf_147570 v; const char *name; } Step_147570;
#pragma explicit_zero_data on
static char s_147570_name[4][4] = { "" };
static Step_147570 s_147570_dst[4] = { { { 0, 0, 0 }, s_147570_name[0] }, { { 0, 0, 0 }, s_147570_name[1] }, { { 0, 0, 0 }, s_147570_name[2] }, { { 0, 0, 0 }, s_147570_name[3] } };
static Pmf_147570 s_147570_src0 = { 0, -1, (void (*)())UmpireAnim_HoldFoul };
static Pmf_147570 s_147570_src1 = { 0, -1, (void (*)())UmpireAnim_StartFoul };
static Pmf_147570 s_147570_src2 = { 0, -1, (void (*)())UmpireAnim_WaitFoul };
static Pmf_147570 s_147570_src3 = { 0, -1, (void (*)())UmpireAnim_EndFoul };
#pragma explicit_zero_data reset
#pragma use_lmw_stmw on
#pragma pool_data on

#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void UmpireAnim_HoldHomeRun(Fn1476D4S *p);
extern "C" void UmpireAnim_StartHomeRun(s32 *arg0);
extern "C" void UmpireAnim_WaitHomeRun(Counter3B *arg0);
extern "C" void UmpireAnim_EndHomeRun(void);
typedef struct Pmf_147B3C { s32 delta; s32 index; void (*fn)(); } Pmf_147B3C;
typedef struct Step_147B3C { Pmf_147B3C v; const char *name; } Step_147B3C;
#pragma explicit_zero_data on
static char s_147B3C_name[4][4] = { "" };
static Step_147B3C s_147B3C_dst[4] = { { { 0, 0, 0 }, s_147B3C_name[0] }, { { 0, 0, 0 }, s_147B3C_name[1] }, { { 0, 0, 0 }, s_147B3C_name[2] }, { { 0, 0, 0 }, s_147B3C_name[3] } };
static Pmf_147B3C s_147B3C_src0 = { 0, -1, (void (*)())UmpireAnim_HoldHomeRun };
static Pmf_147B3C s_147B3C_src1 = { 0, -1, (void (*)())UmpireAnim_StartHomeRun };
static Pmf_147B3C s_147B3C_src2 = { 0, -1, (void (*)())UmpireAnim_WaitHomeRun };
static Pmf_147B3C s_147B3C_src3 = { 0, -1, (void (*)())UmpireAnim_EndHomeRun };
#pragma explicit_zero_data reset
#pragma use_lmw_stmw on
#pragma pool_data on

#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma scheduling reset
extern void* gUniformPainter[];

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

typedef struct { u8 r, g, b, a; } Col149DA4;

#pragma use_lmw_stmw on
typedef struct G1485E8 { s32 mode; s32 pad; s32 team[1]; } G1485E8;
static s32 t1D830[26] = { 0x40000680, 0x400010C0, 0x40001B00, 0x40002540, 0x40002F80, 0x400039C0, 0x40004400, 0x40004E40, 0x40005880, 0x400062C0, 0x40006D00, 0x40007740, 0x40008180, 0x40008BC0, 0x40009600, 0x4000A040, 0x4000AA80, 0x4000B4C0, 0x4000BF00, 0x4000C940, 0x4000D380, 0x4000DDC0, 0x4000E800, 0x4000F240, 0x4000FC80, 0x400106C0 };
static s32 t1D898[26] = { 0x40011320, 0x40011D60, 0x400127A0, 0x400131E0, 0x40013C20, 0x40014660, 0x400150A0, 0x40015AE0, 0x40016520, 0x40016F60, 0x400179A0, 0x400183E0, 0x40018E20, 0x40019860, 0x4001A2A0, 0x4001ACE0, 0x4001B720, 0x4001C160, 0x4001CBA0, 0x4001D5E0, 0x4001E020, 0x4001EA60, 0x4001F4A0, 0x4001FEE0, 0x40020920, 0x40021360 };
#define G (*(u8 **)gUniformPainter)
#define GS ((G1485E8 *)*(u8 **)gUniformPainter)

#pragma use_lmw_stmw reset
extern int PaletteCopy_GetColor();
extern int PaletteCopy_SetColor();
Col149DA4 Math_BlendColor(void *self, u8 *c1, s32 start, u8 *c2, s32 cur, s32 end);
#pragma legacy_struct_alignment on
#pragma dont_inline off
#pragma inline_depth(8)
void Math_CopyColor(Rgba8 *__restrict dst, const Rgba8 *__restrict src);
#define SET(i, c) ((void (*)(void *, s32, void *))PaletteCopy_SetColor)(obj, i, &(c))
#define GRAD(s, e) for (k = (s) + 1; k < (e); k++) { Rgba8 t = ((Rgba8 (*)(void *, C4, s32, C4, s32, s32))Math_BlendColor)(self, hi.w, s, lo.w, e, k); SET(k, t); }
#define ID(off) (((s32 *)(self + (off)))[idx])
typedef struct { s32 v; } C4;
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

#undef SET
#undef GRAD
#undef ID
#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma legacy_struct_alignment reset

#pragma dont_inline off
#pragma inline_depth(8)
#pragma fp_contract off
/* the first of the three colours of an entry of the palette */
static inline Rgba8 firstColour149620(UnkPal *palette, s32 i) {
    Rgba8 c;
    u8 *entry;
    entry = i * 12 + (u8 *)palette->colors;
    c.r = entry[4];
    c.g = entry[5];
    c.b = entry[6];
    c.a = 0xFF;
    return c;
}
/* the colour at `now` on the way between two places of a ramp */
static inline Rgba8 blend149620(Rgba8 from, s32 start, Rgba8 to, s32 end, s32 now) {
    Rgba8 c;
    f32 t = (f32)(now - start) / (f32)(end - start);
    c.r = from.r * (1.0f - t) + to.r * t;
    c.g = from.g * (1.0f - t) + to.g * t;
    c.b = from.b * (1.0f - t) + to.b * t;
    c.a = from.a * (1.0f - t) + to.a * t;
    return c;
}
/* writes a transparent to opaque ramp of one colour in places 1 to 9 of a palette */

#pragma fp_contract reset
#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma dont_inline off
#pragma inline_depth(8)
#pragma fp_contract off
typedef struct { u8 r, g, b, pad3[9]; } First1498A0;
typedef struct { u8 pad0[4]; First1498A0 colour[1]; } Table1498A0;
static inline Rgba8 firstColour1498A0(void *palette, s32 i) {
    Rgba8 c;
    First1498A0 *entry = &((Table1498A0 *)((UnkPal *)palette)->colors)->colour[i];
    c.r = entry->r;
    c.g = entry->g;
    c.b = entry->b;
    c.a = 0xFF;
    return c;
}
/* the same, for colours that are copied by the caller */
static inline Rgba8 blendCopies1498A0(const Rgba8 *from, s32 start, const Rgba8 *to, s32 end, s32 now) {
    Rgba8 c;
    f32 t = (f32)(now - start) / (f32)(end - start);
    c.r = from->r * (1.0f - t) + to->r * t;
    c.g = from->g * (1.0f - t) + to->g * t;
    c.b = from->b * (1.0f - t) + to->b * t;
    c.a = from->a * (1.0f - t) + to->a * t;
    return c;
}
/* writes two ramps in places 3 to 0x34 of a palette: from the first colour to the second, and the second from transparent to opaque */

#pragma fp_contract reset
#pragma inline_depth(smart)
#pragma dont_inline reset

#pragma fp_contract off

#pragma fp_contract reset

extern void Model_LoadFace(u8 *);
extern void Model_LoadUniform(u8 *);
extern s32 ModelFiles_IsMenuFaceReady(void *, s16 *);
extern s32 ModelFiles_IsMenuUniformReady(void *, s16 *);

static inline void FinishLoad1C08(u8 *data) {
    if (data[0x1C08] != 0) {
        if (ModelFiles_IsMenuFaceReady(ModelFiles_Get(), *(s16 **)(data + 0x1C00) + *(s32 *)(data + 0x1BF8)) != 0) {
            Model_LoadFace(data);
            if (*(s32 *)(data + 0x1C00) == 0) {
                *(s32 *)(data + 0x1C00) = 1;
            } else {
                *(s32 *)(data + 0x1C00) = 0;
            }
            data[0x1C08] = 0;
            data[0x1C0A] = 1;
        }
    }
}

static inline void FinishLoad1C09(u8 *data) {
    if (data[0x1C09] != 0) {
        if (ModelFiles_IsMenuUniformReady(ModelFiles_Get(), *(s16 **)(data + 0x1C04) + *(s32 *)(data + 0x1BFC)) != 0) {
            Model_LoadUniform(data);
            if (*(s32 *)(data + 0x1C04) == 0) {
                *(s32 *)(data + 0x1C04) = 1;
            } else {
                *(s32 *)(data + 0x1C04) = 0;
            }
            data[0x1C09] = 0;
            data[0x1C0B] = 1;
        }
    }
}
#pragma optimize_for_size on

#pragma optimize_for_size reset
#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma opt_lifetimes off
#pragma opt_propagation off
extern void Model_SetAccessory1(void *, s32);
extern void Model_SetAccessory2(void *, s32);
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma opt_propagation reset
#pragma opt_lifetimes reset

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus on
extern "C" void Look_DressForClub(void *arg0, void *arg1, s32 arg2);
extern "C" u32 Look_GetBatModel(void);
extern "C" u32 Look_GetGloveModel(void);
#pragma opt_optimizecontrolflow off
#pragma opt_propagation off
#define P (self + 0x1F70)
#define ST (*(s32 *)(self + 0x4804))
#define D (*(u8 **)(self + 0x4808))
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) V14BF54;
typedef struct { f32 pos[3]; f32 rot[3]; f32 s; } C14BF54;
typedef struct { C14BF54 c[3]; } R14BF54;
extern R14BF54 lbl_1_data_1DC18[];
extern f32 poseTable[];
struct O14BF54 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(f32); };
void CharacterViewModel_SetRole(void *, s32);
void Model_SetLifeCharacter(void *, s32);
void CharacterViewModel_SetBatType(void *, u32);
void Model_SetGloveColor(void *, u32);
void CharacterViewAnim_SetPose(void *, s32);
void CharacterViewAnim_SetBattingForm(void *, s32, s32);
void CharacterViewAnim_SetPitchingForm(void *, s32, s32);
void CharacterViewModel_SetSide(void *, s32);
void Model_SetExpression(void *, s32);
void CharacterViewAnim_StartPose(void *);
void *FileData_LoadModel(void *, void *);
void ModelNode_SetModel(void *, void *);
void Node3D_SetChanged(void *, s32);
s32 Anim_IsMoverMirrored(void *);
void Model_SetShadowMode(void *, s32);
void Model_SetRotation(void *, void *);
static inline V14BF54 *make4_14BF54(V14BF54 *v, f32 x, f32 y, f32 z, f32 w) { v->x = x; v->y = y; v->z = z; v->w = w; return v; }
static inline V14BF54 *make3_14BF54(V14BF54 *v, f32 x, f32 y, f32 z) { v->x = x; v->y = y; v->z = z; return v; }
static inline void set4_14BF54(V14BF54 *v, f32 x, f32 y, f32 z, f32 w) { v->x = x; v->y = y; v->z = z; v->w = w; }
static inline void set3_14BF54(V14BF54 *v, f32 x, f32 y, f32 z) { v->x = x; v->y = y; v->z = z; }
/* Puts the character of a menu in one of the 42 poses: uniform, gear, motion, expression, things in the hands and
   camera. */
extern "C" void CharacterView_SetPose(u8 *self, void *kind, u8 *data) {
    ST = (s32)kind;
    D = (u8 *)CharacterView_GetPoseRow(kind);
    switch (*(s32 *)(D + 0x5C)) {
    case 0:
        Look_DressForClub(P, data, 0);
        break;
    case 1:
        Look_DressForClub(P, data, 1);
        break;
    }
    switch (*(u32 *)D) {
    case 0:
        CharacterViewModel_SetRole(P, 0xB);
        if (ST == 0x23 || ST == 0x24) {
            Model_SetLifeCharacter(P, 0);
        } else {
            Model_SetLifeCharacter(P, -1);
        }
        break;
    case 1:
        CharacterViewModel_SetRole(P, 1);
        Model_SetLifeCharacter(P, -1);
        CharacterViewModel_SetBatType(P, ((u32 (*)(void *))Look_GetBatModel)(data));
        break;
    case 2:
        CharacterViewModel_SetRole(P, 2);
        Model_SetLifeCharacter(P, -1);
        Model_SetGloveColor(P, ((u32 (*)(void *))Look_GetGloveModel)(data));
        Model_SetAccessory1(P, 0);
        Model_SetAccessory2(P, 0);
        break;
    case 3:
        CharacterViewModel_SetRole(P, 5);
        Model_SetLifeCharacter(P, -1);
        Model_SetGloveColor(P, ((u32 (*)(void *))Look_GetGloveModel)(data));
        break;
    case 4:
        CharacterViewModel_SetRole(P, 0xB);
        Model_SetLifeCharacter(P, 4);
        break;
    case 5:
        CharacterViewModel_SetRole(P, 0xB);
        Model_SetLifeCharacter(P, 3);
        break;
    case 6:
        CharacterViewModel_SetRole(P, 0xB);
        Model_SetLifeCharacter(P, 1);
        break;
    case 7:
        CharacterViewModel_SetRole(P, 0xB);
        Model_SetLifeCharacter(P, 2);
        break;
    case 8:
        CharacterViewModel_SetRole(P, 0xB);
        Model_SetLifeCharacter(P, 5);
        break;
    case 9:
        CharacterViewModel_SetRole(P, 0xB);
        Model_SetLifeCharacter(P, 6);
        break;
    }
    CharacterViewAnim_SetPose(self + 0x4790, ST);
    switch (ST) {
    case 0x12:
        CharacterViewAnim_SetBattingForm(self + 0x4790, *(u16 *)(data + 0x5C), *(s32 *)(self + 0x3C));
        if (data[0x70] == 0) {
            CharacterViewModel_SetSide(P, 0);
            Anim_SetMoverMirrored((s32 *)(self + 0x4790), 0);
        } else {
            CharacterViewModel_SetSide(P, 1);
            Anim_SetMoverMirrored((s32 *)(self + 0x4790), 1);
        }
        break;
    case 0x13:
        CharacterViewAnim_SetPitchingForm(self + 0x4790, *(u16 *)(data + 0x5E), *(s32 *)(self + 0x3C));
        if (data[0x6F] == 0) {
            CharacterViewModel_SetSide(P, 0);
            Anim_SetMoverMirrored((s32 *)(self + 0x4790), 0);
        } else {
            CharacterViewModel_SetSide(P, 1);
            Anim_SetMoverMirrored((s32 *)(self + 0x4790), 1);
        }
        break;
    default:
        if (D[0x24] != 0) {
        if (data[0x6F] == 0) {
                CharacterViewModel_SetSide(P, 0);
                Anim_SetMoverMirrored((s32 *)(self + 0x4790), 0);
            } else {
                CharacterViewModel_SetSide(P, 1);
                Anim_SetMoverMirrored((s32 *)(self + 0x4790), 1);
            }
    
        } else {
            Anim_SetMoverMirrored((s32 *)(self + 0x4790), 0);
        }
        break;
    }
    {
        s32 v = *(s32 *)(D + 0x30);
        if (v != -1) {
            Model_SetExpression(P, v);
        } else {
            v = *(s32 *)(D + 0x34);
            if (v != -1) {
                Model_SetExpression(P, v);
            }
        }
    }
    CharacterViewAnim_StartPose(self + 0x4790);
        if (*(void **)(*(u8 **)(self + 0x4808) + 0x38) != 0) {
            void *x;
            Screen_AttachNode(self + 0x4240, (s32)(self + 0x4200));
            x = *(void **)(*(u8 **)(self + 0x4808) + 0x38);
            ModelNode_SetModel(self + 0x4240, FileData_LoadModel((void *)CharacterView_GetObjectsFile(), x));
            Node3D_SetChanged(self + 0x4240, 1);
        } else {
            Screen_DetachNode(self + 0x4240);
        }
    if (Anim_IsMoverMirrored(self + 0x4790) == 0) {
        if (*(void **)(*(u8 **)(self + 0x4808) + 0x3C) != 0) {
            void *x;
            Screen_AttachNode(self + 0x4350, (s32)(self + 0x4200));
            x = *(void **)(*(u8 **)(self + 0x4808) + 0x3C);
            ModelNode_SetModel(self + 0x4350, FileData_LoadModel((void *)CharacterView_GetObjectsFile(), x));
            Node3D_SetChanged(self + 0x4350, 0);
        } else {
            Screen_DetachNode(self + 0x4350);
        }
        if (*(void **)(*(u8 **)(self + 0x4808) + 0x40) != 0) {
            void *x;
            Screen_AttachNode(self + 0x4460, (s32)(self + 0x4200));
            x = *(void **)(*(u8 **)(self + 0x4808) + 0x40);
            ModelNode_SetModel(self + 0x4460, FileData_LoadModel((void *)CharacterView_GetObjectsFile(), x));
            Node3D_SetChanged(self + 0x4460, 0);
        } else {
            Screen_DetachNode(self + 0x4460);
        }
    } else {
        if (*(void **)(*(u8 **)(self + 0x4808) + 0x48) != 0) {
            void *x;
            Screen_AttachNode(self + 0x4350, (s32)(self + 0x4200));
            x = *(void **)(*(u8 **)(self + 0x4808) + 0x48);
            ModelNode_SetModel(self + 0x4350, FileData_LoadModel((void *)CharacterView_GetObjectsFile(), x));
            Node3D_SetChanged(self + 0x4350, 0);
        } else {
            Screen_DetachNode(self + 0x4350);
        }
        if (*(void **)(*(u8 **)(self + 0x4808) + 0x4C) != 0) {
            void *x;
            Screen_AttachNode(self + 0x4460, (s32)(self + 0x4200));
            x = *(void **)(*(u8 **)(self + 0x4808) + 0x4C);
            ModelNode_SetModel(self + 0x4460, FileData_LoadModel((void *)CharacterView_GetObjectsFile(), x));
            Node3D_SetChanged(self + 0x4460, 0);
        } else {
            Screen_DetachNode(self + 0x4460);
        }
    }
    if (*(void **)(D + 0x44) != 0) {
        void *x;
        Screen_AttachNode(self + 0x4570, (s32)(self + 0x4200));
        if (Anim_IsMoverMirrored(self + 0x4790) == 0 || (x = *(void **)(D + 0x50)) == 0) {
            x = *(void **)(D + 0x44);
            ModelNode_SetModel(self + 0x4570, FileData_LoadModel((void *)CharacterView_GetObjectsFile(), x));
        } else {
            ModelNode_SetModel(self + 0x4570, FileData_LoadModel((void *)CharacterView_GetObjectsFile(), x));
        }
        Node3D_SetChanged(self + 0x4570, 0);
    } else {
        Screen_DetachNode(self + 0x4570);
    }
        if (*(void **)(*(u8 **)(self + 0x4808) + 0x54) != 0) {
            void *x;
            Screen_AttachNode(self + 0x4680, (s32)(self + 0x4200));
            x = *(void **)(*(u8 **)(self + 0x4808) + 0x54);
            ModelNode_SetModel(self + 0x4680, FileData_LoadModel((void *)CharacterView_GetObjectsFile(), x));
            Node3D_SetChanged(self + 0x4680, 0);
        } else {
            Screen_DetachNode(self + 0x4680);
        }
    if (D[0x59] != 0) {
        Model_SetShadowMode(P, 1);
    } else {
        Model_SetShadowMode(P, 0);
    }
    ((O14BF54 *)P)->v15(poseTable[ST]);
    switch (ST) {
    case 0x12:
        if (Anim_IsMoverMirrored(self + 0x4790) == 0) {
            V14BF54 q;
            Model_SetRotation(P, make4_14BF54(&q, 0.0f, 0.47123894f, 0.0f, 1.0f));
        } else {
            V14BF54 q;
            Model_SetRotation(P, make4_14BF54(&q, 0.0f, -0.47123894f, 0.0f, 1.0f));
        }
        break;
    case 0x13: {
        V14BF54 q;
            Model_SetRotation(P, make4_14BF54(&q, 0.0f, 0.47123894f, 0.0f, 1.0f));
        break;
    }
    default: {
        V14BF54 q;
            Model_SetRotation(P, make4_14BF54(&q, 0.0f, 0.0f, 0.0f, 1.0f));
        break;
    }
    }
    {
        C14BF54 *c = &lbl_1_data_1DC18[ST].c[*(s32 *)(self + 0x480C)];
        V14BF54 p;
        V14BF54 r;
        p.w = 1.0f;
        Camera_SetEye(self + 0x140, (f32 *)make3_14BF54(&p, c->pos[0], c->pos[1], c->pos[2]));
        Camera_SetTarget(self + 0x140, (f32 *)make4_14BF54(&r, c->rot[0], c->rot[1], c->rot[2], 1.0f));
        Camera_SetFov(self + 0x140, c->s);
    }
    {
        s32 *mode = (s32 *)(self + 0x4864);
        s32 i = 0;
        mode[i++] = 1;
        mode[i++] = 0;
        mode[i++] = 0;
    }
    switch (ST) {
    case 0x13:
        *(s32 *)(self + 0x4868) = 1;
        *(s32 *)(self + 0x486C) = 0;
        break;
    default:
        *(s32 *)(self + 0x4868) = 0;
        *(s32 *)(self + 0x486C) = 0;
        break;
    }
}
#undef P
#undef ST
#undef D
#pragma opt_propagation reset
#pragma opt_optimizecontrolflow reset
#pragma cplusplus reset
#pragma cplusplus reset

