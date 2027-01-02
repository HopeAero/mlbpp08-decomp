/* PitcherAnim and UmpireAnim. Code from 0x139570 to 0x1449EC of ovl_main. */
/* every empty name of the step tables is a string of its own */
#pragma dont_reuse_strings on
#include "common.h"
#include "game/types.h"
#include "engine/memory.h"
#include "game/anim/anim.h"
#include "game/anim/catcher_anim.h"
#include "game/profile/profile_match.h"
#include "game/sound/commentary_queue.h"
#include "game/model/model.h"
#include "game/anim/pitcher_anim_data.h"
#include "game/model/plate_pitcher_model_data.h"
static inline void S104C88_clear(S104C88 *q) {
    s32 i;
    for (i = 0; i < 235; i++) {
        q->arr[i] = 0;
    }
}
typedef struct S115034 {
    u8 pad0[4];
    void *anim;
    u8 pad8[0xC];
    struct { u8 pad0[4]; s32 introMotion; } *poseRow;
    u8 pad18[0x20];
    u8 moving;
    u8 pad39[3];
    s32 owner;
    s32 count[3];
    s32 index;
    s32 pad50[3];
    u8 *tbl[3];
} S115034;
#pragma cplusplus on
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

typedef struct { u8 pad0[0x30]; s32 owner; s32 tbl[3]; s32 index; s32 cnt[3]; void *ptr[3]; s32 mode[3]; } Unk11AA64;
extern void __ptmf_scall(s32, void *);
#pragma cplusplus on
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
extern s8 lbl_1_bss_8350;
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
typedef struct { u8 pad0[0x2C]; s32 owner; s32 tbl[3]; s32 index; s32 cnt[3]; void *ptr[3]; s32 mode[3]; } Unk139A00;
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
extern s32 Anim_Advance(void *, s32, s32, s32, f32);
typedef struct { char pad[0x30]; int arr[3]; int idx; } S139B4C;
extern const f32 kPitcherInitialScale;
typedef struct S115E10Sub { u8 pad0[0x18]; s32 outroMotion; } S115E10Sub;
typedef struct S115E10 { u8 pad0[4]; void *anim; u8 pad8[0xC]; S115E10Sub *poseRow; u8 pad18[0x20]; u8 moving; u8 pad39[3]; void *owner; s32 count[3]; s32 index; s32 pad50[3]; u8 *ptr[3]; } S115E10;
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
typedef struct Seq14252C { u8 pad0[4]; void *anim; u8 pad8[4]; void *model; void *form; s32 motion; s32 nextMotion; u8 pad1C[0x14]; s32 count[3]; s32 index; } Seq14252C;
extern const f32 lbl_1_rodata_12C08[];
extern void Anim_StartMotion(void *, s32, s32, s32, s32);
typedef struct Unk141D70 { u8 pad0[4]; void *anim; u8 pad8[4]; void *model; void *form; s32 motion; s32 nextMotion; u8 pad1C[0xD]; u8 unk29; u8 pad2A[6]; s32 count[3]; s32 index; } Unk141D70;
typedef struct Counter3 {
    void *unk0;
    void *anim;
    u8 pad8[0x28];
    s32 count[3];
    s32 index;
} Counter3;
typedef struct Counter13AFD8 { void *unk0; void *anim; u8 pad8[0x1C]; f32 deliveryRate; u8 pad28[8]; s32 count[3]; s32 index; } Counter13AFD8;
typedef struct Counter3D { void *unk0; void *anim; u8 pad8[0x28]; s32 count[3]; s32 index; } Counter3D;
typedef struct Counter3F { void *unk0; void *anim; u8 pad8[0x14]; s32 timer; u8 pad20[0x10]; s32 count[3]; s32 index; } Counter3F;
typedef struct Unk1430C0 { u8 pad0[0x1C]; s32 timer; u8 pad20[0x10]; s32 count[3]; s32 index; } Unk1430C0;
typedef struct Seq1418F4 { u8 pad0[4]; void *anim; u8 pad8[4]; void *model; void *form; s32 motion; s32 nextMotion; u8 pad1C[0xD]; u8 unk29; u8 pad2A[6]; s32 count[3]; s32 index; } Seq1418F4;
typedef struct Unk143A18 { u8 pad0[4]; void *anim; u8 pad8[4]; void *model; void *form; s32 motion; s32 nextMotion; u8 pad1C[0x14]; s32 count[3]; s32 index; } Unk143A18;
typedef struct Unk142CC8 { u8 pad0[4]; void *anim; u8 pad8[4]; void *model; void *form; s32 motion; s32 nextMotion; u8 pad1C[0xC]; u8 fromStretch; u8 pad29[7]; s32 count[3]; s32 index; } Unk142CC8;

extern void *lbl_1_data_1D220[];
#pragma cplusplus on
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
static inline void SeqStep_call(SeqOwner *self, SeqStep *step) { (self->*(step->fn))(); }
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
extern "C" void Anim_SetFrame(void *, s32, s32, f32);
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
/* What the player model is doing: the request, and the step and sub-step it starts with. */
struct Req139570 { u8 pad0[0x10]; void *form; u8 pad14[4]; u32 nextMotion; u8 pad1C[0xD]; u8 skip; u8 pad2A[0xA]; s32 step; s32 sub; };
/* Asks the pitcher for one of his 36 motions: throw, step off, look at a runner, pickoff, joy, tiredness. */
s32 PitcherAnim_Start(struct Req139570 *arg0, s32 arg1) {
    switch (arg1) {
    case 0: arg0->step = 1; arg0->sub = 0; break;
    case 1: arg0->step = 1; arg0->sub = 0; break;
    case 3: arg0->step = 1; arg0->sub = 5; if (((PitcherAnim *)arg0)->unk29) { arg0->step = 1; arg0->sub = 0; } break;
    case 4: arg0->step = 2; arg0->sub = 0; if (((PitcherAnim *)arg0)->unk29) { arg0->step = 1; arg0->sub = 0; } break;
    case 5: arg0->step = 3; arg0->sub = 0; if (((PitcherAnim *)arg0)->unk29) { arg0->step = 1; arg0->sub = 0; } break;
    case 6: arg0->step = 4; arg0->sub = 0; if (((PitcherAnim *)arg0)->unk29) { arg0->step = 1; arg0->sub = 0; } break;
    case 7: arg0->step = 5; arg0->sub = 0; break;
    case 8: arg0->step = 6; arg0->sub = 0; break;
    case 9: arg0->step = 7; arg0->sub = 0; break;
    case 10: arg0->step = 8; arg0->sub = 0; break;
    case 11: arg0->step = 9; arg0->sub = 0; break;
    case 12: arg0->step = 10; arg0->sub = 0; break;
    case 13: arg0->step = 11; arg0->sub = 0; if (((PitcherAnim *)arg0)->unk29) { arg0->step = 1; arg0->sub = 0; } break;
    case 14: arg0->step = 11; arg0->sub = 0; if (((PitcherAnim *)arg0)->unk29) { arg0->step = 1; arg0->sub = 0; } break;
    case 15: arg0->step = 11; arg0->sub = 0; if (((PitcherAnim *)arg0)->unk29) { arg0->step = 1; arg0->sub = 0; } break;
    case 16: arg0->step = 11; arg0->sub = 0; if (((PitcherAnim *)arg0)->unk29) { arg0->step = 1; arg0->sub = 0; } break;
    case 17: arg0->step = 11; arg0->sub = 0; if (((PitcherAnim *)arg0)->unk29) { arg0->step = 1; arg0->sub = 0; } break;
    case 18: arg0->step = 11; arg0->sub = 0; if (((PitcherAnim *)arg0)->unk29) { arg0->step = 1; arg0->sub = 0; } break;
    case 19: arg0->step = 11; arg0->sub = 0; if (((PitcherAnim *)arg0)->unk29) { arg0->step = 1; arg0->sub = 0; } break;
    case 20: arg0->step = 11; arg0->sub = 0; if (((PitcherAnim *)arg0)->unk29) { arg0->step = 1; arg0->sub = 0; } break;
    case 21: arg0->step = 12; arg0->sub = 0; break;
    case 22: arg0->step = 12; arg0->sub = 0; break;
    case 23: arg0->step = 12; arg0->sub = 0; break;
    case 24: if (((PitcherAnim *)arg0)->unk29) { arg0->step = 12; arg0->sub = 0; } break;
    case 25: arg0->step = 5; arg0->sub = 0; break;
    case 26: arg0->step = 5; arg0->sub = 0; break;
    case 27: arg0->step = 13; arg0->sub = 0; break;
    case 28: arg0->step = 13; arg0->sub = 0; break;
    case 29: arg0->step = 13; arg0->sub = 0; break;
    case 30: arg0->step = 14; arg0->sub = 0; break;
    case 31: arg0->step = 14; arg0->sub = 0; break;
    case 32: arg0->step = 14; arg0->sub = 0; break;
    case 33: arg0->step = 15; arg0->sub = 0; break;
    case 34: arg0->step = 16; arg0->sub = 0; if (((PitcherAnim *)arg0)->unk29) { arg0->step = 1; arg0->sub = 0; } break;
    case 35:
        if (!PitchingForm_GetMotion(((PitcherAnim *)arg0)->unk10, 0x3F) || !PitchingForm_GetMotion(((PitcherAnim *)arg0)->unk10, 0x40)) return 0;
        arg0->step = 17; arg0->sub = 0;
        break;
    }
    ((PitcherAnim *)arg0)->unk18 = arg1;
    return 1;
}

/* Tells which motion the pitcher is doing. */
s32 PitcherAnim_GetMotion(void *arg0) {
    return ((PitcherAnim *)arg0)->unk14;
}

#pragma cplusplus on
extern "C" void PitcherAnim_StepBegin(void *arg);
extern "C" void PitcherAnim_StepRunMotion(struct StepRun *);
typedef struct Pmf_139A00 { s32 delta; s32 index; void (*fn)(); } Pmf_139A00;
typedef struct Step_139A00 { Pmf_139A00 v; const char *name; } Step_139A00;
#pragma explicit_zero_data on
Pmf_139A00 lbl_1_data_1C638 = { 0, -1, (void (*)())PitcherAnim_StepBegin };
Pmf_139A00 lbl_1_data_1C644 = { 0, -1, (void (*)())PitcherAnim_StepRunMotion };
Step_139A00 lbl_1_data_1C658[2] = { { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" } };
Pmf_139A00 lbl_1_data_1C678 = { 0, -1, (void (*)())PitcherAnim_StepBegin };
Pmf_139A00 lbl_1_data_1C684 = { 0, -1, (void (*)())PitcherAnim_StepRunMotion };
#pragma explicit_zero_data reset
#pragma cplusplus reset
#pragma pool_data off
/* One frame of the pitcher: runs the step of his motion. */
void PitcherAnim_Update(Unk139A00 *arg0) {
    SeqStep *fn;
    s32 v;
    if (!lbl_1_bss_8350) {
        lbl_1_data_1C658[0].v = lbl_1_data_1C638;
        lbl_1_data_1C658[1].v = lbl_1_data_1C644;
        lbl_1_bss_8350 = 1;
    }
    arg0->index++;
    v = arg0->tbl[arg0->index];
    arg0->cnt[arg0->index] = v;
    fn = (SeqStep *)lbl_1_data_1C658 + v;
    arg0->ptr[arg0->index] = lbl_1_data_1C658;
    arg0->mode[arg0->index] = 2;
    SeqStep_call((void *)(s32)((PitcherAnim *)arg0)->unk2C, fn);
    arg0->cnt[arg0->index] = -1;
    arg0->ptr[arg0->index] = 0;
    arg0->mode[arg0->index] = -1;
    arg0->index--;
}
#pragma pool_data reset

#pragma dont_inline on
/* Ties the pitcher's motions to his model and to one of the windups of his form. */
void PitcherAnim_SetModel(void *arg0, void *arg1, void *arg2) {
    ((PitcherAnim *)arg0)->unkC = arg1;
    ((PitcherAnim *)arg0)->unk10 = arg2;
    Anim_SetMoverControl(arg0, (s32)((u8 *)&((PlatePitcherModel *)arg1)->model.model.model.anim));
}
#pragma dont_inline reset

/* Tells the pitcher's motion to pitch from the stretch, without windup. */
void PitcherAnim_SetFromStretch(void *arg0, s32 arg1) {
    ((PitcherAnim *)arg0)->unk28 = arg1;
}

/* Tells whether the pitcher throws from the set position. */
u8 PitcherAnim_IsFromStretch(void *arg0) {
    return ((PitcherAnim *)arg0)->unk28;
}

/* Tells which pitching form the pitcher has. */
void PitcherAnim_GetForm(void *arg0) {
    PitchingForm_GetNumber(((PitcherAnim *)arg0)->unk10);
}

/* Sets how fast the pitcher's delivery runs up to the release. */
void PitcherAnim_SetDeliveryRate(void *arg0, f32 arg1) {
    ((PitcherAnim *)arg0)->unk24 = arg1;
}

/* First step of the pitcher's motions: goes straight to the next one. */
void PitcherAnim_StepBegin(void *arg) {
    S139B4C *p = arg;
    int i;
    p->arr[p->idx]++;
    for (i = p->idx + 1; i < 3; i++) {
        p->arr[i] = 0;
    }
}
extern s8 lbl_1_bss_8351;
/* What runs a list of steps: the owner, the step each level starts with, the level, and what is running at each one. */
struct StepRun_139C74 { s32 vt; void *anim; u8 pad8[0x24]; void *owner; s32 first[3]; s32 level; s32 step[3]; void *table[3]; s32 count[3]; };
typedef struct Pmf_139C74 { s32 delta; s32 index; s32 fn; } Pmf_139C74;
typedef struct Step_139C74 { Pmf_139C74 v; const char *name; } Step_139C74;
#pragma cplusplus on
extern "C" void PitcherAnim_RunNone(void);
extern "C" void PitcherAnim_RunPitch(struct StepRun *);
extern "C" void PitcherAnim_RunCloseBall(struct StepRun *);
extern "C" void PitcherAnim_RunStrikeoutJoy(struct StepRun *);
extern "C" void PitcherAnim_RunBigStrikeoutJoy(struct StepRun *);
extern "C" void PitcherAnim_RunStepOff(struct StepRun *);
extern "C" void PitcherAnim_RunRosinBag(struct StepRun *);
extern "C" void PitcherAnim_RunRegret(struct StepRun *);
extern "C" void PitcherAnim_RunFidget(struct StepRun *);
extern "C" void PitcherAnim_RunAnger(struct StepRun *);
extern "C" void PitcherAnim_RunTired(struct StepRun *);
extern "C" void PitcherAnim_RunWatchHit(struct StepRun *);
extern "C" void PitcherAnim_RunPressure(struct StepRun *);
extern "C" void PitcherAnim_RunRunnerLook(struct StepRun *);
extern "C" void PitcherAnim_RunPickoff(struct StepRun *);
extern "C" void PitcherAnim_RunWalkDismay(struct StepRun *);
extern "C" void PitcherAnim_RunVictory(struct StepRun *);
extern "C" void PitcherAnim_RunWarmUp(struct StepRun *);
#pragma explicit_zero_data on
Step_139C74 lbl_1_data_1C6D8[18] = { { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" } };
Pmf_139C74 lbl_1_data_1C7F8 = { 0, -1, (s32)PitcherAnim_RunNone };
Pmf_139C74 lbl_1_data_1C804 = { 0, -1, (s32)PitcherAnim_RunPitch };
Pmf_139C74 lbl_1_data_1C810 = { 0, -1, (s32)PitcherAnim_RunCloseBall };
Pmf_139C74 lbl_1_data_1C81C = { 0, -1, (s32)PitcherAnim_RunStrikeoutJoy };
Pmf_139C74 lbl_1_data_1C828 = { 0, -1, (s32)PitcherAnim_RunBigStrikeoutJoy };
Pmf_139C74 lbl_1_data_1C834 = { 0, -1, (s32)PitcherAnim_RunStepOff };
Pmf_139C74 lbl_1_data_1C840 = { 0, -1, (s32)PitcherAnim_RunRosinBag };
Pmf_139C74 lbl_1_data_1C84C = { 0, -1, (s32)PitcherAnim_RunRegret };
Pmf_139C74 lbl_1_data_1C858 = { 0, -1, (s32)PitcherAnim_RunFidget };
Pmf_139C74 lbl_1_data_1C864 = { 0, -1, (s32)PitcherAnim_RunAnger };
Pmf_139C74 lbl_1_data_1C870 = { 0, -1, (s32)PitcherAnim_RunTired };
Pmf_139C74 lbl_1_data_1C87C = { 0, -1, (s32)PitcherAnim_RunWatchHit };
Pmf_139C74 lbl_1_data_1C888 = { 0, -1, (s32)PitcherAnim_RunPressure };
Pmf_139C74 lbl_1_data_1C894 = { 0, -1, (s32)PitcherAnim_RunRunnerLook };
Pmf_139C74 lbl_1_data_1C8A0 = { 0, -1, (s32)PitcherAnim_RunPickoff };
Pmf_139C74 lbl_1_data_1C8AC = { 0, -1, (s32)PitcherAnim_RunWalkDismay };
Pmf_139C74 lbl_1_data_1C8B8 = { 0, -1, (s32)PitcherAnim_RunVictory };
Pmf_139C74 lbl_1_data_1C8C4 = { 0, -1, (s32)PitcherAnim_RunWarmUp };
#pragma explicit_zero_data reset
#pragma use_lmw_stmw on
#pragma pool_data on
/* Runs the action the pitcher is in. */
extern "C" void PitcherAnim_StepRunMotion(struct StepRun *run) {
    StepRun_139C74 *arg0 = (StepRun_139C74 *)run;
    SeqStepSt *fn;
    s32 v;
    if (!lbl_1_bss_8351) {
        lbl_1_data_1C6D8[0].v = lbl_1_data_1C7F8;
        lbl_1_data_1C6D8[1].v = lbl_1_data_1C804;
        lbl_1_data_1C6D8[2].v = lbl_1_data_1C810;
        lbl_1_data_1C6D8[3].v = lbl_1_data_1C81C;
        lbl_1_data_1C6D8[4].v = lbl_1_data_1C828;
        lbl_1_data_1C6D8[5].v = lbl_1_data_1C834;
        lbl_1_data_1C6D8[6].v = lbl_1_data_1C840;
        lbl_1_data_1C6D8[7].v = lbl_1_data_1C84C;
        lbl_1_data_1C6D8[8].v = lbl_1_data_1C858;
        lbl_1_data_1C6D8[9].v = lbl_1_data_1C864;
        lbl_1_data_1C6D8[10].v = lbl_1_data_1C870;
        lbl_1_data_1C6D8[11].v = lbl_1_data_1C87C;
        lbl_1_data_1C6D8[12].v = lbl_1_data_1C888;
        lbl_1_data_1C6D8[13].v = lbl_1_data_1C894;
        lbl_1_data_1C6D8[14].v = lbl_1_data_1C8A0;
        lbl_1_data_1C6D8[15].v = lbl_1_data_1C8AC;
        lbl_1_data_1C6D8[16].v = lbl_1_data_1C8B8;
        lbl_1_data_1C6D8[17].v = lbl_1_data_1C8C4;
        lbl_1_bss_8351 = 1;
    }
    arg0->level++;
    v = arg0->first[arg0->level];
    arg0->step[arg0->level] = v;
    fn = (SeqStepSt *)lbl_1_data_1C6D8 + v;
    arg0->table[arg0->level] = lbl_1_data_1C6D8;
    arg0->count[arg0->level] = 18;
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
void PitcherAnim_RunNone(void) {
}
extern s8 lbl_1_bss_8352;
#pragma cplusplus on
/* What runs a list of steps: the owner, the step each level starts with, the level, and what is running at each one. */
struct StepRun { s32 vt; void *anim; u8 pad8[0x24]; void *owner; s32 first[3]; s32 level; s32 step[3]; void *table[3]; s32 count[3]; };
struct S13A1A0;
extern "C" void PitcherAnim_StartPitchWait(struct S13A1A0 *);
extern "C" void PitcherAnim_HoldWindup(Seq14252C *arg0);
extern "C" void PitcherAnim_HoldSet(Seq14252C *arg0);
extern "C" void PitcherAnim_UpdateWindup(Seq14252C *arg0);
extern "C" void PitcherAnim_UpdateDelivery(Counter13AFD8 *arg0);
extern "C" void PitcherAnim_HoldDeliveryEnd(void *);
extern "C" void PitcherAnim_UpdateFollowThrough(Counter3 *arg0);
extern "C" void PitcherAnim_EndPitch(void);
typedef struct Pmf_139FCC { s32 delta; s32 index; void (*fn)(); } Pmf_139FCC;
typedef struct Step_139FCC { Pmf_139FCC v; const char *name; } Step_139FCC;
#pragma explicit_zero_data on
Step_139FCC lbl_1_data_1C8F0[8] = { { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" } };
Pmf_139FCC lbl_1_data_1C970 = { 0, -1, (void (*)())PitcherAnim_StartPitchWait };
Pmf_139FCC lbl_1_data_1C97C = { 0, -1, (void (*)())PitcherAnim_HoldWindup };
Pmf_139FCC lbl_1_data_1C988 = { 0, -1, (void (*)())PitcherAnim_HoldSet };
Pmf_139FCC lbl_1_data_1C994 = { 0, -1, (void (*)())PitcherAnim_UpdateWindup };
Pmf_139FCC lbl_1_data_1C9A0 = { 0, -1, (void (*)())PitcherAnim_UpdateDelivery };
Pmf_139FCC lbl_1_data_1C9AC = { 0, -1, (void (*)())PitcherAnim_HoldDeliveryEnd };
Pmf_139FCC lbl_1_data_1C9B8 = { 0, -1, (void (*)())PitcherAnim_UpdateFollowThrough };
Pmf_139FCC lbl_1_data_1C9C4 = { 0, -1, (void (*)())PitcherAnim_EndPitch };
#pragma explicit_zero_data reset
#pragma use_lmw_stmw on
#pragma pool_data on
/* The pitcher waits, winds up, throws and recovers. */
extern "C" void PitcherAnim_RunPitch(StepRun *arg0) {
    SeqStepSt *fn;
    s32 v;
    if (!lbl_1_bss_8352) {
        lbl_1_data_1C8F0[0].v = lbl_1_data_1C970;
        lbl_1_data_1C8F0[1].v = lbl_1_data_1C97C;
        lbl_1_data_1C8F0[2].v = lbl_1_data_1C988;
        lbl_1_data_1C8F0[3].v = lbl_1_data_1C994;
        lbl_1_data_1C8F0[4].v = lbl_1_data_1C9A0;
        lbl_1_data_1C8F0[5].v = lbl_1_data_1C9AC;
        lbl_1_data_1C8F0[6].v = lbl_1_data_1C9B8;
        lbl_1_data_1C8F0[7].v = lbl_1_data_1C9C4;
        lbl_1_bss_8352 = 1;
    }
    arg0->level++;
    v = arg0->first[arg0->level];
    arg0->step[arg0->level] = v;
    fn = (SeqStepSt *)lbl_1_data_1C8F0 + v;
    arg0->table[arg0->level] = lbl_1_data_1C8F0;
    arg0->count[arg0->level] = 8;
    SeqStepSt_call(arg0->owner, fn);
    arg0->step[arg0->level] = -1;
    arg0->table[arg0->level] = 0;
    arg0->count[arg0->level] = -1;
    arg0->level--;
    Anim_UpdateBlend(arg0->anim, 0);
}
#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)
class T13A1A0;
typedef void (T13A1A0::*PM13A1A0)();
struct E13A1A0 { u8 pad[0x10]; PM13A1A0 a; u8 pad1c[4]; PM13A1A0 b; };
struct S13A1A0 {
    s32 x0; void *anim; s32 mirrored; void *model; void *form; s32 motion; s32 nextMotion; u8 pad1c[0xc]; u8 fromStretch; u8 pad29[3]; T13A1A0 *owner; s32 st[3]; s32 idx; u8 pad40[0xc]; E13A1A0 *tbl[3];
};
static inline void Set13A1A0(S13A1A0 *self, s32 v) {
    self->st[self->idx] = v;
    for (s32 i = self->idx + 1; i < 3; i++) self->st[i] = 0;
}
/* Puts the pitcher still in his waiting pose, or goes straight to the pitch if it has been asked for. */
extern "C" void PitcherAnim_StartPitchWait(S13A1A0 *self) {
    ((PitcherAnim *)self)->unk14 = 0;
    if (((PitcherAnim *)self)->unk18 == 0) ((PitcherAnim *)self)->unk18 = -1;
    if (((PitcherAnim *)self)->unk18 == 1) {
        if (((PitcherAnim *)self)->unk28) {
            Set13A1A0(self, 2);
            ((T13A1A0 *)((PitcherAnim *)self)->unk2C->*(self->tbl[self->idx]->b))();
        } else {
            Set13A1A0(self, 1);
            ((T13A1A0 *)((PitcherAnim *)self)->unk2C->*(self->tbl[self->idx]->a))();
        }
    } else {
        if (((PitcherAnim *)self)->unk28) {
            s32 r = PitchingForm_GetMotion(((PitcherAnim *)self)->unk10, 0x1b);
            Anim_StartMotion(((PitcherAnim *)self)->unk4, PitchingForm_GetFile(((PitcherAnim *)self)->unk10), r, 0, 2);
            PlateModel_NoteMotion(((PitcherAnim *)self)->unkC, 1, 0x1b, 0, 2);
            Set13A1A0(self, 2);
        } else {
            s32 r = PitchingForm_GetMotion(((PitcherAnim *)self)->unk10, 0);
            Anim_StartMotion(((PitcherAnim *)self)->unk4, PitchingForm_GetFile(((PitcherAnim *)self)->unk10), r, 0, 2);
            PlateModel_NoteMotion(((PitcherAnim *)self)->unkC, 1, 0, 0, 2);
            Set13A1A0(self, 1);
        }
    }
}
#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma cplusplus reset

/* Waits for the order to throw with a windup. */
void PitcherAnim_HoldWindup(Seq14252C *arg0) {
    s32 i;
    s32 a;
    switch (((PitcherAnim *)arg0)->unk18) {
    case 1:
        a = PitchingForm_GetMotion(((PitcherAnim *)arg0)->unk10, 0);
        Anim_StartMotion(((PitcherAnim *)arg0)->unk4, PitchingForm_GetFile(((PitcherAnim *)arg0)->unk10), a, 0, 2);
        PlateModel_NoteMotion(((PitcherAnim *)arg0)->unkC, 1, 0, 0, 2);
        ((PitcherAnim *)arg0)->unk14 = ((PitcherAnim *)arg0)->unk18;
        ((PitcherAnim *)arg0)->unk18 = -1;
        arg0->count[arg0->index] = 3;
        for (i = arg0->index + 1; i < 3; i++) {
            arg0->count[i] = 0;
        }
        break;
    case 3: case 4: case 5: case 6:
    case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20:
    case 34:
        if (((PitcherAnim *)arg0)->unk29 != 0) {
            ((PitcherAnim *)arg0)->unk14 = 1;
            arg0->count[arg0->index] = 3;
            for (i = arg0->index + 1; i < 3; i++) {
                arg0->count[i] = 0;
            }
        }
        break;
    }
}

/* Waits for the order to throw from the set position. */
void PitcherAnim_HoldSet(Seq14252C *arg0) {
    s32 i;
    s32 a;
    switch (((PitcherAnim *)arg0)->unk18) {
    case 1:
        a = PitchingForm_GetMotion(((PitcherAnim *)arg0)->unk10, 0x1B);
        Anim_StartMotion(((PitcherAnim *)arg0)->unk4, PitchingForm_GetFile(((PitcherAnim *)arg0)->unk10), a, 0, 2);
        PlateModel_NoteMotion(((PitcherAnim *)arg0)->unkC, 1, 0x1B, 0, 2);
        ((PitcherAnim *)arg0)->unk14 = ((PitcherAnim *)arg0)->unk18;
        ((PitcherAnim *)arg0)->unk18 = -1;
        arg0->count[arg0->index] = 3;
        for (i = arg0->index + 1; i < 3; i++) {
            arg0->count[i] = 0;
        }
        break;
    case 3:
    case 4:
    case 5:
    case 6:
    case 0xD:
    case 0xE:
    case 0xF:
    case 0x10:
    case 0x11:
    case 0x12:
    case 0x13:
    case 0x14:
    case 0x22:
        if (((PitcherAnim *)arg0)->unk29 != 0) {
            ((PitcherAnim *)arg0)->unk14 = 1;
            arg0->count[arg0->index] = 3;
            for (i = arg0->index + 1; i < 3; i++) {
                arg0->count[i] = 0;
            }
        }
        break;
    }
}

/* Plays the start of the pitcher's motion, until he lifts the leg. */
void PitcherAnim_UpdateWindup(Seq14252C *arg0) {
    s32 i;
    s32 a;
    if (Anim_Advance(((PitcherAnim *)arg0)->unk4, 0, 0, 2, kPitcherInitialScale)) {
        if (((PitcherAnim *)arg0)->unk28 != 0) {
            a = PitchingForm_GetMotion(((PitcherAnim *)arg0)->unk10, 0x1C);
            Anim_StartMotion(((PitcherAnim *)arg0)->unk4, PitchingForm_GetFile(((PitcherAnim *)arg0)->unk10), a, 0, 2);
            PlateModel_NoteMotion(((PitcherAnim *)arg0)->unkC, 1, 0x1C, 0, 2);
        } else {
            a = PitchingForm_GetMotion(((PitcherAnim *)arg0)->unk10, 1);
            Anim_StartMotion(((PitcherAnim *)arg0)->unk4, PitchingForm_GetFile(((PitcherAnim *)arg0)->unk10), a, 0, 2);
            PlateModel_NoteMotion(((PitcherAnim *)arg0)->unkC, 1, 1, 0, 2);
        }
        ((PitcherAnim *)arg0)->unk14 = 2;
        arg0->count[arg0->index] = 4;
        for (i = arg0->index + 1; i < 3; i++) {
            arg0->count[i] = 0;
        }
    }
}

#pragma cplusplus on
/* Plays the pitcher's motion from the leg lift to the release. */
extern "C" void PitcherAnim_UpdateDelivery(Counter13AFD8 *arg0) {
    int i;
    if (Anim_Advance(((PitcherAnim *)arg0)->unk4, 0, 0, 2, ((PitcherAnim *)arg0)->unk24)) {
        arg0->count[arg0->index] = 5;
        for (i = arg0->index + 1; i < 3; i += 1) {
            arg0->count[i] = 0;
        }
    }
}
#pragma cplusplus reset
typedef struct S13B140 { u8 pad0[4]; void *anim; u8 pad1[4]; void *model; void *form; s32 motion; s32 nextMotion; u8 pad2[0xC]; u8 fromStretch; u8 x29; u8 pad3[6]; s32 x30[3]; s32 x3c; } S13B140;
/* Keeps the pitcher at the end of his throw until the play says what comes next. */
void PitcherAnim_HoldDeliveryEnd(void *arg) {
    S13B140 *o = (S13B140 *)arg;
    s32 i;
    switch (((PitcherAnim *)o)->unk18) {
    case 3:
        if (((PitcherAnim *)o)->unk28) {
            Anim_StartMotion(((PitcherAnim *)o)->unk4, PitchingForm_GetFile(((PitcherAnim *)o)->unk10), PitchingForm_GetMotion(((PitcherAnim *)o)->unk10, 0x1d), 0, 2);
            PlateModel_NoteMotion(((PitcherAnim *)o)->unkC, 1, 0x1d, 0, 2);
        } else {
            Anim_StartMotion(((PitcherAnim *)o)->unk4, PitchingForm_GetFile(((PitcherAnim *)o)->unk10), PitchingForm_GetMotion(((PitcherAnim *)o)->unk10, 2), 0, 2);
            PlateModel_NoteMotion(((PitcherAnim *)o)->unkC, 1, 2, 0, 2);
        }
        ((PitcherAnim *)o)->unk14 = ((PitcherAnim *)o)->unk18;
        ((PitcherAnim *)o)->unk18 = -1;
        i = o->x3c;
        o->x30[i] = 6;
        for (i = o->x3c + 1; i < 3; i++) o->x30[i] = 0;
        break;
    case 4:
        if (((PitcherAnim *)o)->unk29) {
            i = o->x3c - 1;
            o->x30[i] = 2;
            for (i = o->x3c; i < 3; i++) o->x30[i] = 0;
        }
        break;
    case 5:
        if (((PitcherAnim *)o)->unk29) {
            i = o->x3c - 1;
            o->x30[i] = 3;
            for (i = o->x3c; i < 3; i++) o->x30[i] = 0;
        }
        break;
    case 6:
        if (((PitcherAnim *)o)->unk29) {
            i = o->x3c - 1;
            o->x30[i] = 4;
            for (i = o->x3c; i < 3; i++) o->x30[i] = 0;
        }
        break;
    case 0xd: case 0xe: case 0xf: case 0x10: case 0x11: case 0x12: case 0x13: case 0x14:
        if (((PitcherAnim *)o)->unk29) {
            i = o->x3c - 1;
            o->x30[i] = 0xb;
            for (i = o->x3c; i < 3; i++) o->x30[i] = 0;
        }
        break;
    case 0x22:
        if (((PitcherAnim *)o)->unk29) {
            i = o->x3c - 1;
            o->x30[i] = 0x10;
            for (i = o->x3c; i < 3; i++) o->x30[i] = 0;
        }
        break;
    }
}

/* Plays the end of the pitcher's motion after the release. */
void PitcherAnim_UpdateFollowThrough(Counter3 *arg0) {
    int i;
    if (!Anim_Advance(arg0->anim, 0, 0, 2, kPitcherInitialScale)) {
        return;
    }
    arg0->count[arg0->index] = 7;
    for (i = arg0->index + 1; i < 3; i++) {
        arg0->count[i] = 0;
    }
}

/* Step after the last one of the pitch steps: does nothing, the last clip stays as it ended. */
void PitcherAnim_EndPitch(void) {
}
extern s8 lbl_1_bss_8353;
#pragma cplusplus on
extern "C" void PitcherAnim_StartCloseBall(Seq14252C *arg0);
extern "C" void PitcherAnim_WaitCloseBall(Counter3 *arg0);
extern "C" void PitcherAnim_EndCloseBall(void);
typedef struct Pmf_13BAB4 { s32 delta; s32 index; void (*fn)(); } Pmf_13BAB4;
typedef struct Step_13BAB4 { Pmf_13BAB4 v; const char *name; } Step_13BAB4;
#pragma explicit_zero_data on
Step_13BAB4 lbl_1_data_1C9E0[3] = { { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" } };
Pmf_13BAB4 lbl_1_data_1CA10 = { 0, -1, (void (*)())PitcherAnim_StartCloseBall };
Pmf_13BAB4 lbl_1_data_1CA1C = { 0, -1, (void (*)())PitcherAnim_WaitCloseBall };
Pmf_13BAB4 lbl_1_data_1CA28 = { 0, -1, (void (*)())PitcherAnim_EndCloseBall };
#pragma explicit_zero_data reset
#pragma use_lmw_stmw off
#pragma pool_data on
/* The pitcher regrets a ball that just missed the zone: runs the steps of that motion. */
extern "C" void PitcherAnim_RunCloseBall(StepRun *arg0) {
    SeqStepSt *fn;
    s32 v;
    if (!lbl_1_bss_8353) {
        lbl_1_data_1C9E0[0].v = lbl_1_data_1CA10;
        lbl_1_data_1C9E0[1].v = lbl_1_data_1CA1C;
        lbl_1_data_1C9E0[2].v = lbl_1_data_1CA28;
        lbl_1_bss_8353 = 1;
    }
    arg0->level++;
    v = arg0->first[arg0->level];
    arg0->step[arg0->level] = v;
    fn = (SeqStepSt *)lbl_1_data_1C9E0 + v;
    arg0->table[arg0->level] = lbl_1_data_1C9E0;
    arg0->count[arg0->level] = 3;
    SeqStepSt_call(arg0->owner, fn);
    arg0->step[arg0->level] = -1;
    arg0->table[arg0->level] = 0;
    arg0->count[arg0->level] = -1;
    arg0->level--;
    Anim_UpdateBlend(arg0->anim, 0);
}
#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

/* Starts the motion with which the pitcher regrets a ball that just missed the zone. */
void PitcherAnim_StartCloseBall(Seq14252C *arg0) {
    s32 i;
    s32 a;
    if (((PitcherAnim *)arg0)->unk28 != 0) {
        a = PitchingForm_GetMotion(((PitcherAnim *)arg0)->unk10, 0x1E);
        Anim_StartMotion(((PitcherAnim *)arg0)->unk4, PitchingForm_GetFile(((PitcherAnim *)arg0)->unk10), a, 0, 2);
        PlateModel_NoteMotion(((PitcherAnim *)arg0)->unkC, 1, 0x1E, 0, 2);
    } else {
        a = PitchingForm_GetMotion(((PitcherAnim *)arg0)->unk10, 3);
        Anim_StartMotion(((PitcherAnim *)arg0)->unk4, PitchingForm_GetFile(((PitcherAnim *)arg0)->unk10), a, 0, 2);
        PlateModel_NoteMotion(((PitcherAnim *)arg0)->unkC, 1, 3, 0, 2);
    }
    ((PitcherAnim *)arg0)->unk14 = ((PitcherAnim *)arg0)->unk18;
    ((PitcherAnim *)arg0)->unk18 = -1;
    arg0->count[arg0->index]++;
    for (i = arg0->index + 1; i < 3; i++) {
        arg0->count[i] = 0;
    }
}

#pragma scheduling on
/* Waits for the end of the motion with which the pitcher regrets a ball that just missed the zone. */
void PitcherAnim_WaitCloseBall(Counter3 *arg0) {
    int i;
    if (Anim_Advance(arg0->anim, 0, 0, 2, kPitcherInitialScale)) {
        arg0->count[arg0->index] += 1;
        for (i = arg0->index + 1; i < 3; i += 1) {
            arg0->count[i] = 0;
        }
    }
}

/* Step after the last one of the close ball steps: does nothing, the last clip stays as it ended. */
void PitcherAnim_EndCloseBall(void) {
}
extern s8 lbl_1_bss_8354;
#pragma cplusplus on
extern "C" void PitcherAnim_StartStrikeoutJoy(Seq14252C *arg0);
extern "C" void PitcherAnim_WaitStrikeoutJoy(Counter3 *arg0);
extern "C" void PitcherAnim_EndStrikeoutJoy(void);
typedef struct Pmf_13BF8C { s32 delta; s32 index; void (*fn)(); } Pmf_13BF8C;
typedef struct Step_13BF8C { Pmf_13BF8C v; const char *name; } Step_13BF8C;
#pragma explicit_zero_data on
Step_13BF8C lbl_1_data_1CA40[3] = { { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" } };
Pmf_13BF8C lbl_1_data_1CA70 = { 0, -1, (void (*)())PitcherAnim_StartStrikeoutJoy };
Pmf_13BF8C lbl_1_data_1CA7C = { 0, -1, (void (*)())PitcherAnim_WaitStrikeoutJoy };
Pmf_13BF8C lbl_1_data_1CA88 = { 0, -1, (void (*)())PitcherAnim_EndStrikeoutJoy };
#pragma explicit_zero_data reset
#pragma use_lmw_stmw off
#pragma pool_data on
/* The pitcher celebrates the strikeout that ends the half inning: runs the steps of that motion. */
extern "C" void PitcherAnim_RunStrikeoutJoy(StepRun *arg0) {
    SeqStepSt *fn;
    s32 v;
    if (!lbl_1_bss_8354) {
        lbl_1_data_1CA40[0].v = lbl_1_data_1CA70;
        lbl_1_data_1CA40[1].v = lbl_1_data_1CA7C;
        lbl_1_data_1CA40[2].v = lbl_1_data_1CA88;
        lbl_1_bss_8354 = 1;
    }
    arg0->level++;
    v = arg0->first[arg0->level];
    arg0->step[arg0->level] = v;
    fn = (SeqStepSt *)lbl_1_data_1CA40 + v;
    arg0->table[arg0->level] = lbl_1_data_1CA40;
    arg0->count[arg0->level] = 3;
    SeqStepSt_call(arg0->owner, fn);
    arg0->step[arg0->level] = -1;
    arg0->table[arg0->level] = 0;
    arg0->count[arg0->level] = -1;
    arg0->level--;
    Anim_UpdateBlend(arg0->anim, 0);
}
#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

/* Starts the motion with which the pitcher celebrates the strikeout that ends the half inning. */
void PitcherAnim_StartStrikeoutJoy(Seq14252C *arg0) {
    s32 i;
    s32 a;
    if (((PitcherAnim *)arg0)->unk28 != 0) {
        a = PitchingForm_GetMotion(((PitcherAnim *)arg0)->unk10, 0x1F);
        Anim_StartMotion(((PitcherAnim *)arg0)->unk4, PitchingForm_GetFile(((PitcherAnim *)arg0)->unk10), a, 0, 2);
        PlateModel_NoteMotion(((PitcherAnim *)arg0)->unkC, 1, 0x1F, 0, 2);
    } else {
        a = PitchingForm_GetMotion(((PitcherAnim *)arg0)->unk10, 4);
        Anim_StartMotion(((PitcherAnim *)arg0)->unk4, PitchingForm_GetFile(((PitcherAnim *)arg0)->unk10), a, 0, 2);
        PlateModel_NoteMotion(((PitcherAnim *)arg0)->unkC, 1, 4, 0, 2);
    }
    ((PitcherAnim *)arg0)->unk14 = ((PitcherAnim *)arg0)->unk18;
    ((PitcherAnim *)arg0)->unk18 = -1;
    arg0->count[arg0->index]++;
    for (i = arg0->index + 1; i < 3; i++) {
        arg0->count[i] = 0;
    }
}

/* Waits for the end of the motion with which the pitcher celebrates the strikeout that ends the half inning. */
void PitcherAnim_WaitStrikeoutJoy(Counter3 *arg0) {
    int i;
    if (Anim_Advance(arg0->anim, 0, 0, 2, kPitcherInitialScale)) {
        arg0->count[arg0->index] += 1;
        for (i = arg0->index + 1; i < 3; i += 1) {
            arg0->count[i] = 0;
        }
    }
}

/* Step after the last one of the strikeout joy steps: does nothing, the last clip stays as it ended. */
void PitcherAnim_EndStrikeoutJoy(void) {
}
extern s8 lbl_1_bss_8355;
#pragma cplusplus on
extern "C" void PitcherAnim_StartBigStrikeoutJoy(Seq14252C *arg0);
extern "C" void PitcherAnim_WaitBigStrikeoutJoy(Counter3 *arg0);
extern "C" void PitcherAnim_EndBigStrikeoutJoy(void);
typedef struct Pmf_13C464 { s32 delta; s32 index; void (*fn)(); } Pmf_13C464;
typedef struct Step_13C464 { Pmf_13C464 v; const char *name; } Step_13C464;
#pragma explicit_zero_data on
Step_13C464 lbl_1_data_1CAA0[3] = { { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" } };
Pmf_13C464 lbl_1_data_1CAD0 = { 0, -1, (void (*)())PitcherAnim_StartBigStrikeoutJoy };
Pmf_13C464 lbl_1_data_1CADC = { 0, -1, (void (*)())PitcherAnim_WaitBigStrikeoutJoy };
Pmf_13C464 lbl_1_data_1CAE8 = { 0, -1, (void (*)())PitcherAnim_EndBigStrikeoutJoy };
#pragma explicit_zero_data reset
#pragma use_lmw_stmw off
#pragma pool_data on
/* The pitcher celebrates with a clenched fist the strikeout of a tight moment: runs the steps of that motion. */
extern "C" void PitcherAnim_RunBigStrikeoutJoy(StepRun *arg0) {
    SeqStepSt *fn;
    s32 v;
    if (!lbl_1_bss_8355) {
        lbl_1_data_1CAA0[0].v = lbl_1_data_1CAD0;
        lbl_1_data_1CAA0[1].v = lbl_1_data_1CADC;
        lbl_1_data_1CAA0[2].v = lbl_1_data_1CAE8;
        lbl_1_bss_8355 = 1;
    }
    arg0->level++;
    v = arg0->first[arg0->level];
    arg0->step[arg0->level] = v;
    fn = (SeqStepSt *)lbl_1_data_1CAA0 + v;
    arg0->table[arg0->level] = lbl_1_data_1CAA0;
    arg0->count[arg0->level] = 3;
    SeqStepSt_call(arg0->owner, fn);
    arg0->step[arg0->level] = -1;
    arg0->table[arg0->level] = 0;
    arg0->count[arg0->level] = -1;
    arg0->level--;
    Anim_UpdateBlend(arg0->anim, 0);
}
#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

/* Starts the motion with which the pitcher celebrates with a clenched fist the strikeout of a tight moment. */
void PitcherAnim_StartBigStrikeoutJoy(Seq14252C *arg0) {
    s32 i;
    s32 a;
    if (((PitcherAnim *)arg0)->unk28 != 0) {
        a = PitchingForm_GetMotion(((PitcherAnim *)arg0)->unk10, 0x20);
        Anim_StartMotion(((PitcherAnim *)arg0)->unk4, PitchingForm_GetFile(((PitcherAnim *)arg0)->unk10), a, 0, 2);
        PlateModel_NoteMotion(((PitcherAnim *)arg0)->unkC, 1, 0x20, 0, 2);
    } else {
        a = PitchingForm_GetMotion(((PitcherAnim *)arg0)->unk10, 5);
        Anim_StartMotion(((PitcherAnim *)arg0)->unk4, PitchingForm_GetFile(((PitcherAnim *)arg0)->unk10), a, 0, 2);
        PlateModel_NoteMotion(((PitcherAnim *)arg0)->unkC, 1, 5, 0, 2);
    }
    ((PitcherAnim *)arg0)->unk14 = ((PitcherAnim *)arg0)->unk18;
    ((PitcherAnim *)arg0)->unk18 = -1;
    arg0->count[arg0->index]++;
    for (i = arg0->index + 1; i < 3; i++) {
        arg0->count[i] = 0;
    }
}

/* Waits for the end of the motion with which the pitcher celebrates with a clenched fist the strikeout of a tight
   moment. */
void PitcherAnim_WaitBigStrikeoutJoy(Counter3 *arg0) {
    int i;
    if (Anim_Advance(arg0->anim, 0, 0, 2, kPitcherInitialScale)) {
        arg0->count[arg0->index] += 1;
        for (i = arg0->index + 1; i < 3; i += 1) {
            arg0->count[i] = 0;
        }
    }
}

/* Step after the last one of the big strikeout joy steps: does nothing, the last clip stays as it ended. */
void PitcherAnim_EndBigStrikeoutJoy(void) {
}

#pragma scheduling reset
extern s8 lbl_1_bss_8356;
typedef struct Pmf_13C93C { s32 delta; s32 index; s32 fn; } Pmf_13C93C;
typedef struct Step_13C93C { Pmf_13C93C v; const char *name; } Step_13C93C;
#pragma cplusplus on
struct S13CAF4;
extern "C" void PitcherAnim_StartStepOff(struct S13CAF4 *);
extern "C" void PitcherAnim_WaitStepOffWindup(Counter3D *);
extern "C" void PitcherAnim_WaitStepOffSet(Counter3D *);
extern "C" void PitcherAnim_WaitStepOffPressedWindup(Counter3D *);
extern "C" void PitcherAnim_WaitStepOffPressedSet(Counter3D *);
extern "C" void PitcherAnim_WaitStepOffExhausted(Counter3D *);
extern "C" void PitcherAnim_EndStepOff(void);
#pragma explicit_zero_data on
Step_13C93C lbl_1_data_1CB10[7] = { { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" } };
Pmf_13C93C lbl_1_data_1CB80 = { 0, -1, (s32)PitcherAnim_StartStepOff };
Pmf_13C93C lbl_1_data_1CB8C = { 0, -1, (s32)PitcherAnim_WaitStepOffWindup };
Pmf_13C93C lbl_1_data_1CB98 = { 0, -1, (s32)PitcherAnim_WaitStepOffSet };
Pmf_13C93C lbl_1_data_1CBA4 = { 0, -1, (s32)PitcherAnim_WaitStepOffPressedWindup };
Pmf_13C93C lbl_1_data_1CBB0 = { 0, -1, (s32)PitcherAnim_WaitStepOffPressedSet };
Pmf_13C93C lbl_1_data_1CBBC = { 0, -1, (s32)PitcherAnim_WaitStepOffExhausted };
Pmf_13C93C lbl_1_data_1CBC8 = { 0, -1, (s32)PitcherAnim_EndStepOff };
#pragma explicit_zero_data reset
#pragma use_lmw_stmw on
#pragma pool_data on
/* The pitcher steps off the rubber and shakes his head. */
extern "C" void PitcherAnim_RunStepOff(StepRun *arg0) {
    SeqStepSt *fn;
    s32 v;
    if (!lbl_1_bss_8356) {
        lbl_1_data_1CB10[0].v = lbl_1_data_1CB80;
        lbl_1_data_1CB10[1].v = lbl_1_data_1CB8C;
        lbl_1_data_1CB10[2].v = lbl_1_data_1CB98;
        lbl_1_data_1CB10[3].v = lbl_1_data_1CBA4;
        lbl_1_data_1CB10[4].v = lbl_1_data_1CBB0;
        lbl_1_data_1CB10[5].v = lbl_1_data_1CBBC;
        lbl_1_data_1CB10[6].v = lbl_1_data_1CBC8;
        lbl_1_bss_8356 = 1;
    }
    arg0->level++;
    v = arg0->first[arg0->level];
    arg0->step[arg0->level] = v;
    fn = (SeqStepSt *)lbl_1_data_1CB10 + v;
    arg0->table[arg0->level] = lbl_1_data_1CB10;
    arg0->count[arg0->level] = 7;
    SeqStepSt_call(arg0->owner, fn);
    arg0->step[arg0->level] = -1;
    arg0->table[arg0->level] = 0;
    arg0->count[arg0->level] = -1;
    arg0->level--;
    Anim_UpdateBlend(arg0->anim, 0);
}
#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
typedef struct S13CAF4 {
    u8 p0[4]; void *anim; u8 p1[4]; void *model; void *form; s32 motion; s32 nextMotion; u8 p2[0x28 - 0x1c]; u8 fromStretch;
    u8 p3[0x30 - 0x29]; s32 x30[3]; s32 x3c;
} S13CAF4;
static inline void Play13CAF4(S13CAF4 *self, s32 id) {
    s32 a = ((s32 (*)(void *, s32))PitchingForm_GetMotion)(((PitcherAnim *)self)->unk10, id);
    ((void (*)(void *, s32, s32, s32, s32))Anim_StartMotion)(((PitcherAnim *)self)->unk4, ((s32 (*)(void *))PitchingForm_GetFile)(((PitcherAnim *)self)->unk10), a, 0, 2);
    ((void (*)(void *, s32, s32, s32, s32))PlateModel_NoteMotion)(((PitcherAnim *)self)->unkC, 1, id, 0, 2);
}
static inline void Set13CAF4(S13CAF4 *self, s32 state) {
    s32 i;
    ((PitcherAnim *)self)->unk14 = ((PitcherAnim *)self)->unk18;
    ((PitcherAnim *)self)->unk18 = -1;
    self->x30[self->x3c] = state;
    for (i = self->x3c + 1; i < 3; i++) self->x30[i] = 0;
}
/* Starts the shake of the head that suits the pitcher's state: calm, under pressure or exhausted. */
void PitcherAnim_StartStepOff(S13CAF4 *self) {
    if (((PitcherAnim *)self)->unk28) {
        switch (((PitcherAnim *)self)->unk18) {
        case 7:
            Play13CAF4(self, 0x21);
            Set13CAF4(self, 2);
            break;
        case 0x19:
            Play13CAF4(self, 0x3a);
            Set13CAF4(self, 4);
            break;
        case 0x1a:
            Play13CAF4(self, 0x3b);
            Set13CAF4(self, 5);
            break;
        }
    } else {
        if (((PitcherAnim *)self)->unk18 == 0x1a && !((s32 (*)(void *, s32))PitchingForm_GetMotion)(((PitcherAnim *)self)->unk10, 0x19) && !(((s32 (*)(void *))fn_1_1824B8)(((PitcherAnim *)self)->unk10) & 0xf)) {
            ((PitcherAnim *)self)->unk18 = 0x19;
        }
        switch (((PitcherAnim *)self)->unk18) {
        case 7:
            Play13CAF4(self, 6);
            Set13CAF4(self, 1);
            break;
        case 0x19:
            Play13CAF4(self, 0x18);
            Set13CAF4(self, 3);
            break;
        case 0x1a:
            if (((s32 (*)(void *, s32))PitchingForm_GetMotion)(((PitcherAnim *)self)->unk10, 0x19)) {
                Play13CAF4(self, 0x19);
            } else {
                Play13CAF4(self, 0x3b);
            }
            Set13CAF4(self, 5);
            break;
        }
    }
}

/* Waits for the calm shake of the head of a pitcher who throws with a windup. */
void PitcherAnim_WaitStepOffWindup(Counter3D *arg0) {
    int i;
    if (Anim_Advance(arg0->anim, 0, 0, 2, kPitcherInitialScale)) {
        arg0->count[arg0->index] = 6;
        for (i = arg0->index + 1; i < 3; i += 1) {
            arg0->count[i] = 0;
        }
    }
}

/* Waits for the calm shake of the head of a pitcher in the set position. */
void PitcherAnim_WaitStepOffSet(Counter3D *arg0) {
    int i;
    if (Anim_Advance(arg0->anim, 0, 0, 2, kPitcherInitialScale)) {
        arg0->count[arg0->index] = 6;
        for (i = arg0->index + 1; i < 3; i += 1) {
            arg0->count[i] = 0;
        }
    }
}

/* Waits for the hard shake of the head of a pitcher under pressure who throws with a windup. */
void PitcherAnim_WaitStepOffPressedWindup(Counter3D *arg0) {
    int i;
    if (Anim_Advance(arg0->anim, 0, 0, 2, kPitcherInitialScale)) {
        arg0->count[arg0->index] = 6;
        for (i = arg0->index + 1; i < 3; i += 1) {
            arg0->count[i] = 0;
        }
    }
}

/* Waits for the hard shake of the head of a pitcher under pressure in the set position. */
void PitcherAnim_WaitStepOffPressedSet(Counter3D *arg0) {
    int i;
    if (Anim_Advance(arg0->anim, 0, 0, 2, kPitcherInitialScale)) {
        arg0->count[arg0->index] = 6;
        for (i = arg0->index + 1; i < 3; i += 1) {
            arg0->count[i] = 0;
        }
    }
}

/* Waits for the slow shake of the head of an exhausted pitcher. */
void PitcherAnim_WaitStepOffExhausted(Counter3D *arg0) {
    int i;
    if (Anim_Advance(arg0->anim, 0, 0, 2, kPitcherInitialScale)) {
        arg0->count[arg0->index] = 6;
        for (i = arg0->index + 1; i < 3; i += 1) {
            arg0->count[i] = 0;
        }
    }
}
extern s8 lbl_1_bss_8357;
#pragma cplusplus on
extern "C" void PitcherAnim_StartRosinBag(Seq14252C *arg0);
extern "C" void PitcherAnim_WaitRosinBag(Counter3 *arg0);
extern "C" void PitcherAnim_EndRosinBag(void);
typedef struct Pmf_13DC0C { s32 delta; s32 index; void (*fn)(); } Pmf_13DC0C;
typedef struct Step_13DC0C { Pmf_13DC0C v; const char *name; } Step_13DC0C;
#pragma explicit_zero_data on
Step_13DC0C lbl_1_data_1CBE0[3] = { { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" } };
Pmf_13DC0C lbl_1_data_1CC10 = { 0, -1, (void (*)())PitcherAnim_StartRosinBag };
Pmf_13DC0C lbl_1_data_1CC1C = { 0, -1, (void (*)())PitcherAnim_WaitRosinBag };
Pmf_13DC0C lbl_1_data_1CC28 = { 0, -1, (void (*)())PitcherAnim_EndRosinBag };
#pragma explicit_zero_data reset
#pragma use_lmw_stmw off
#pragma pool_data on

#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

/* Step after the last one of the step off steps: does nothing, the last clip stays as it ended. */
void PitcherAnim_EndStepOff(void) {}

#pragma cplusplus on
#pragma pool_data on
#pragma use_lmw_stmw off
/* The pitcher bends down for the rosin bag: runs the steps of that motion. */
extern "C" void PitcherAnim_RunRosinBag(StepRun *arg0) {
    SeqStepSt *fn;
    s32 v;
    if (!lbl_1_bss_8357) {
        lbl_1_data_1CBE0[0].v = lbl_1_data_1CC10;
        lbl_1_data_1CBE0[1].v = lbl_1_data_1CC1C;
        lbl_1_data_1CBE0[2].v = lbl_1_data_1CC28;
        lbl_1_bss_8357 = 1;
    }
    arg0->level++;
    v = arg0->first[arg0->level];
    arg0->step[arg0->level] = v;
    fn = (SeqStepSt *)lbl_1_data_1CBE0 + v;
    arg0->table[arg0->level] = lbl_1_data_1CBE0;
    arg0->count[arg0->level] = 3;
    SeqStepSt_call(arg0->owner, fn);
    arg0->step[arg0->level] = -1;
    arg0->table[arg0->level] = 0;
    arg0->count[arg0->level] = -1;
    arg0->level--;
    Anim_UpdateBlend(arg0->anim, 0);
}
#pragma use_lmw_stmw reset
#pragma pool_data reset
#pragma cplusplus reset

/* Starts the motion with which the pitcher bends down for the rosin bag. */
void PitcherAnim_StartRosinBag(Seq14252C *arg0) {
    s32 i;
    s32 a;
    if (((PitcherAnim *)arg0)->unk28 != 0) {
        a = PitchingForm_GetMotion(((PitcherAnim *)arg0)->unk10, 0x22);
        Anim_StartMotion(((PitcherAnim *)arg0)->unk4, PitchingForm_GetFile(((PitcherAnim *)arg0)->unk10), a, 0, 2);
        PlateModel_NoteMotion(((PitcherAnim *)arg0)->unkC, 1, 0x22, 0, 2);
    } else {
        a = PitchingForm_GetMotion(((PitcherAnim *)arg0)->unk10, 7);
        Anim_StartMotion(((PitcherAnim *)arg0)->unk4, PitchingForm_GetFile(((PitcherAnim *)arg0)->unk10), a, 0, 2);
        PlateModel_NoteMotion(((PitcherAnim *)arg0)->unkC, 1, 7, 0, 2);
    }
    ((PitcherAnim *)arg0)->unk14 = ((PitcherAnim *)arg0)->unk18;
    ((PitcherAnim *)arg0)->unk18 = -1;
    arg0->count[arg0->index]++;
    for (i = arg0->index + 1; i < 3; i++) {
        arg0->count[i] = 0;
    }
}

/* Waits for the end of the motion with which the pitcher bends down for the rosin bag. */
void PitcherAnim_WaitRosinBag(Counter3 *arg0) {
    int i;
    if (Anim_Advance(arg0->anim, 0, 0, 2, kPitcherInitialScale)) {
        arg0->count[arg0->index] += 1;
        for (i = arg0->index + 1; i < 3; i += 1) {
            arg0->count[i] = 0;
        }
    }
}
extern s8 lbl_1_bss_8358;
#pragma cplusplus on
extern "C" void PitcherAnim_StartRegret(Seq14252C *arg0);
extern "C" void PitcherAnim_WaitRegret(Counter3 *arg0);
extern "C" void PitcherAnim_EndRegret(void);
typedef struct Pmf_13E0E4 { s32 delta; s32 index; void (*fn)(); } Pmf_13E0E4;
typedef struct Step_13E0E4 { Pmf_13E0E4 v; const char *name; } Step_13E0E4;
#pragma explicit_zero_data on
Step_13E0E4 lbl_1_data_1CC40[3] = { { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" } };
Pmf_13E0E4 lbl_1_data_1CC70 = { 0, -1, (void (*)())PitcherAnim_StartRegret };
Pmf_13E0E4 lbl_1_data_1CC7C = { 0, -1, (void (*)())PitcherAnim_WaitRegret };
Pmf_13E0E4 lbl_1_data_1CC88 = { 0, -1, (void (*)())PitcherAnim_EndRegret };
#pragma explicit_zero_data reset
#pragma use_lmw_stmw off
#pragma pool_data on

#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

/* Step after the last one of the rosin bag steps: does nothing, the last clip stays as it ended. */
void PitcherAnim_EndRosinBag(void) {}

#pragma cplusplus on
#pragma pool_data on
#pragma use_lmw_stmw off
/* The pitcher smooths the ground with his foot after letting a batter reach base: runs the steps of that motion. */
extern "C" void PitcherAnim_RunRegret(StepRun *arg0) {
    SeqStepSt *fn;
    s32 v;
    if (!lbl_1_bss_8358) {
        lbl_1_data_1CC40[0].v = lbl_1_data_1CC70;
        lbl_1_data_1CC40[1].v = lbl_1_data_1CC7C;
        lbl_1_data_1CC40[2].v = lbl_1_data_1CC88;
        lbl_1_bss_8358 = 1;
    }
    arg0->level++;
    v = arg0->first[arg0->level];
    arg0->step[arg0->level] = v;
    fn = (SeqStepSt *)lbl_1_data_1CC40 + v;
    arg0->table[arg0->level] = lbl_1_data_1CC40;
    arg0->count[arg0->level] = 3;
    SeqStepSt_call(arg0->owner, fn);
    arg0->step[arg0->level] = -1;
    arg0->table[arg0->level] = 0;
    arg0->count[arg0->level] = -1;
    arg0->level--;
    Anim_UpdateBlend(arg0->anim, 0);
}
#pragma use_lmw_stmw reset
#pragma pool_data reset
#pragma cplusplus reset

/* Starts the motion with which the pitcher smooths the ground with his foot after letting a batter reach base. */
void PitcherAnim_StartRegret(Seq14252C *arg0) {
    s32 i;
    s32 a;
    if (((PitcherAnim *)arg0)->unk28 != 0) {
        a = PitchingForm_GetMotion(((PitcherAnim *)arg0)->unk10, 0x23);
        Anim_StartMotion(((PitcherAnim *)arg0)->unk4, PitchingForm_GetFile(((PitcherAnim *)arg0)->unk10), a, 0, 2);
        PlateModel_NoteMotion(((PitcherAnim *)arg0)->unkC, 1, 0x23, 0, 2);
    } else {
        a = PitchingForm_GetMotion(((PitcherAnim *)arg0)->unk10, 8);
        Anim_StartMotion(((PitcherAnim *)arg0)->unk4, PitchingForm_GetFile(((PitcherAnim *)arg0)->unk10), a, 0, 2);
        PlateModel_NoteMotion(((PitcherAnim *)arg0)->unkC, 1, 8, 0, 2);
    }
    ((PitcherAnim *)arg0)->unk14 = ((PitcherAnim *)arg0)->unk18;
    ((PitcherAnim *)arg0)->unk18 = -1;
    arg0->count[arg0->index]++;
    for (i = arg0->index + 1; i < 3; i++) {
        arg0->count[i] = 0;
    }
}

/* Waits for the end of the motion with which the pitcher smooths the ground with his foot after letting a batter
   reach base. */
void PitcherAnim_WaitRegret(Counter3 *arg0) {
    int i;
    if (Anim_Advance(arg0->anim, 0, 0, 2, kPitcherInitialScale)) {
        arg0->count[arg0->index] += 1;
        for (i = arg0->index + 1; i < 3; i += 1) {
            arg0->count[i] = 0;
        }
    }
}
extern s8 lbl_1_bss_8359;
#pragma cplusplus on
extern "C" void PitcherAnim_StartFidget(Seq14252C *arg0);
extern "C" void PitcherAnim_WaitFidget(Counter3 *arg0);
extern "C" void PitcherAnim_EndFidget(void);
typedef struct Pmf_13E5BC { s32 delta; s32 index; void (*fn)(); } Pmf_13E5BC;
typedef struct Step_13E5BC { Pmf_13E5BC v; const char *name; } Step_13E5BC;
#pragma explicit_zero_data on
Step_13E5BC lbl_1_data_1CCA0[3] = { { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" } };
Pmf_13E5BC lbl_1_data_1CCD0 = { 0, -1, (void (*)())PitcherAnim_StartFidget };
Pmf_13E5BC lbl_1_data_1CCDC = { 0, -1, (void (*)())PitcherAnim_WaitFidget };
Pmf_13E5BC lbl_1_data_1CCE8 = { 0, -1, (void (*)())PitcherAnim_EndFidget };
#pragma explicit_zero_data reset
#pragma use_lmw_stmw off
#pragma pool_data on

#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

/* Step after the last one of the regret steps: does nothing, the last clip stays as it ended. */
void PitcherAnim_EndRegret(void) {}

#pragma cplusplus on
#pragma pool_data on
#pragma use_lmw_stmw off
/* The pitcher does a small gesture while he waits: runs the steps of that motion. */
extern "C" void PitcherAnim_RunFidget(StepRun *arg0) {
    SeqStepSt *fn;
    s32 v;
    if (!lbl_1_bss_8359) {
        lbl_1_data_1CCA0[0].v = lbl_1_data_1CCD0;
        lbl_1_data_1CCA0[1].v = lbl_1_data_1CCDC;
        lbl_1_data_1CCA0[2].v = lbl_1_data_1CCE8;
        lbl_1_bss_8359 = 1;
    }
    arg0->level++;
    v = arg0->first[arg0->level];
    arg0->step[arg0->level] = v;
    fn = (SeqStepSt *)lbl_1_data_1CCA0 + v;
    arg0->table[arg0->level] = lbl_1_data_1CCA0;
    arg0->count[arg0->level] = 3;
    SeqStepSt_call(arg0->owner, fn);
    arg0->step[arg0->level] = -1;
    arg0->table[arg0->level] = 0;
    arg0->count[arg0->level] = -1;
    arg0->level--;
    Anim_UpdateBlend(arg0->anim, 0);
}
#pragma use_lmw_stmw reset
#pragma pool_data reset
#pragma cplusplus reset

/* Starts the motion with which the pitcher does a small gesture while he waits. */
void PitcherAnim_StartFidget(Seq14252C *arg0) {
    s32 i;
    s32 a;
    if (((PitcherAnim *)arg0)->unk28 != 0) {
        a = PitchingForm_GetMotion(((PitcherAnim *)arg0)->unk10, 0x24);
        Anim_StartMotion(((PitcherAnim *)arg0)->unk4, PitchingForm_GetFile(((PitcherAnim *)arg0)->unk10), a, 0, 2);
        PlateModel_NoteMotion(((PitcherAnim *)arg0)->unkC, 1, 0x24, 0, 2);
    } else {
        a = PitchingForm_GetMotion(((PitcherAnim *)arg0)->unk10, 9);
        Anim_StartMotion(((PitcherAnim *)arg0)->unk4, PitchingForm_GetFile(((PitcherAnim *)arg0)->unk10), a, 0, 2);
        PlateModel_NoteMotion(((PitcherAnim *)arg0)->unkC, 1, 9, 0, 2);
    }
    ((PitcherAnim *)arg0)->unk14 = ((PitcherAnim *)arg0)->unk18;
    ((PitcherAnim *)arg0)->unk18 = -1;
    arg0->count[arg0->index]++;
    for (i = arg0->index + 1; i < 3; i++) {
        arg0->count[i] = 0;
    }
}

/* Waits for the end of the motion with which the pitcher does a small gesture while he waits. */
void PitcherAnim_WaitFidget(Counter3 *arg0) {
    int i;
    if (Anim_Advance(arg0->anim, 0, 0, 2, kPitcherInitialScale)) {
        arg0->count[arg0->index] += 1;
        for (i = arg0->index + 1; i < 3; i += 1) {
            arg0->count[i] = 0;
        }
    }
}

#pragma scheduling reset
/* Step after the last one of the fidget steps: does nothing, the last clip stays as it ended. */
void PitcherAnim_EndFidget(void) {
}
extern s8 lbl_1_bss_835A;
#pragma cplusplus on
extern "C" void PitcherAnim_StartAnger(Seq14252C *arg0);
extern "C" void PitcherAnim_WaitAnger(Counter3 *arg0);
extern "C" void PitcherAnim_EndAnger(void);
typedef struct Pmf_13EA94 { s32 delta; s32 index; void (*fn)(); } Pmf_13EA94;
typedef struct Step_13EA94 { Pmf_13EA94 v; const char *name; } Step_13EA94;
#pragma explicit_zero_data on
Step_13EA94 lbl_1_data_1CD00[3] = { { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" } };
Pmf_13EA94 lbl_1_data_1CD30 = { 0, -1, (void (*)())PitcherAnim_StartAnger };
Pmf_13EA94 lbl_1_data_1CD3C = { 0, -1, (void (*)())PitcherAnim_WaitAnger };
Pmf_13EA94 lbl_1_data_1CD48 = { 0, -1, (void (*)())PitcherAnim_EndAnger };
#pragma explicit_zero_data reset
#pragma use_lmw_stmw off
#pragma pool_data on
/* The pitcher loses his temper: runs the steps of that motion. */
extern "C" void PitcherAnim_RunAnger(StepRun *arg0) {
    SeqStepSt *fn;
    s32 v;
    if (!lbl_1_bss_835A) {
        lbl_1_data_1CD00[0].v = lbl_1_data_1CD30;
        lbl_1_data_1CD00[1].v = lbl_1_data_1CD3C;
        lbl_1_data_1CD00[2].v = lbl_1_data_1CD48;
        lbl_1_bss_835A = 1;
    }
    arg0->level++;
    v = arg0->first[arg0->level];
    arg0->step[arg0->level] = v;
    fn = (SeqStepSt *)lbl_1_data_1CD00 + v;
    arg0->table[arg0->level] = lbl_1_data_1CD00;
    arg0->count[arg0->level] = 3;
    SeqStepSt_call(arg0->owner, fn);
    arg0->step[arg0->level] = -1;
    arg0->table[arg0->level] = 0;
    arg0->count[arg0->level] = -1;
    arg0->level--;
    Anim_UpdateBlend(arg0->anim, 0);
}
#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

/* Starts the motion with which the pitcher loses his temper. */
void PitcherAnim_StartAnger(Seq14252C *arg0) {
    s32 i;
    s32 a;
    if (((PitcherAnim *)arg0)->unk28 != 0) {
        a = PitchingForm_GetMotion(((PitcherAnim *)arg0)->unk10, 0x25);
        Anim_StartMotion(((PitcherAnim *)arg0)->unk4, PitchingForm_GetFile(((PitcherAnim *)arg0)->unk10), a, 0, 2);
        PlateModel_NoteMotion(((PitcherAnim *)arg0)->unkC, 1, 0x25, 0, 2);
    } else {
        a = PitchingForm_GetMotion(((PitcherAnim *)arg0)->unk10, 0xA);
        Anim_StartMotion(((PitcherAnim *)arg0)->unk4, PitchingForm_GetFile(((PitcherAnim *)arg0)->unk10), a, 0, 2);
        PlateModel_NoteMotion(((PitcherAnim *)arg0)->unkC, 1, 0xA, 0, 2);
    }
    ((PitcherAnim *)arg0)->unk14 = ((PitcherAnim *)arg0)->unk18;
    ((PitcherAnim *)arg0)->unk18 = -1;
    arg0->count[arg0->index]++;
    for (i = arg0->index + 1; i < 3; i++) {
        arg0->count[i] = 0;
    }
}

/* Waits for the end of the motion with which the pitcher loses his temper. */
void PitcherAnim_WaitAnger(Counter3 *arg0) {
    int i;
    if (Anim_Advance(arg0->anim, 0, 0, 2, kPitcherInitialScale)) {
        arg0->count[arg0->index] += 1;
        for (i = arg0->index + 1; i < 3; i += 1) {
            arg0->count[i] = 0;
        }
    }
}

/* Step after the last one of the anger steps: does nothing, the last clip stays as it ended. */
void PitcherAnim_EndAnger(void) {
}
extern s8 lbl_1_bss_835B;
#pragma cplusplus on
extern "C" void PitcherAnim_StartTired(Seq14252C *arg0);
extern "C" void PitcherAnim_LoopTired(void *arg0);
extern "C" void PitcherAnim_EndTired(void);
typedef struct Pmf_13EF6C { s32 delta; s32 index; void (*fn)(); } Pmf_13EF6C;
typedef struct Step_13EF6C { Pmf_13EF6C v; const char *name; } Step_13EF6C;
#pragma explicit_zero_data on
Step_13EF6C lbl_1_data_1CD60[3] = { { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" } };
Pmf_13EF6C lbl_1_data_1CD90 = { 0, -1, (void (*)())PitcherAnim_StartTired };
Pmf_13EF6C lbl_1_data_1CD9C = { 0, -1, (void (*)())PitcherAnim_LoopTired };
Pmf_13EF6C lbl_1_data_1CDA8 = { 0, -1, (void (*)())PitcherAnim_EndTired };
#pragma explicit_zero_data reset
#pragma use_lmw_stmw off
#pragma pool_data on
/* The pitcher waits breathing hard, exhausted. */
extern "C" void PitcherAnim_RunTired(StepRun *arg0) {
    SeqStepSt *fn;
    s32 v;
    if (!lbl_1_bss_835B) {
        lbl_1_data_1CD60[0].v = lbl_1_data_1CD90;
        lbl_1_data_1CD60[1].v = lbl_1_data_1CD9C;
        lbl_1_data_1CD60[2].v = lbl_1_data_1CDA8;
        lbl_1_bss_835B = 1;
    }
    arg0->level++;
    v = arg0->first[arg0->level];
    arg0->step[arg0->level] = v;
    fn = (SeqStepSt *)lbl_1_data_1CD60 + v;
    arg0->table[arg0->level] = lbl_1_data_1CD60;
    arg0->count[arg0->level] = 3;
    SeqStepSt_call(arg0->owner, fn);
    arg0->step[arg0->level] = -1;
    arg0->table[arg0->level] = 0;
    arg0->count[arg0->level] = -1;
    arg0->level--;
    Anim_UpdateBlend(arg0->anim, 0);
}
#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

/* Starts the waiting pose of an exhausted pitcher. */
void PitcherAnim_StartTired(Seq14252C *arg0) {
    s32 i;
    s32 a;
    if (((PitcherAnim *)arg0)->unk28 != 0) {
        a = PitchingForm_GetMotion(((PitcherAnim *)arg0)->unk10, 0x26);
        Anim_StartMotion(((PitcherAnim *)arg0)->unk4, PitchingForm_GetFile(((PitcherAnim *)arg0)->unk10), a, 0, 2);
        PlateModel_NoteMotion(((PitcherAnim *)arg0)->unkC, 1, 0x26, 0, 2);
    } else {
        a = PitchingForm_GetMotion(((PitcherAnim *)arg0)->unk10, 0xB);
        Anim_StartMotion(((PitcherAnim *)arg0)->unk4, PitchingForm_GetFile(((PitcherAnim *)arg0)->unk10), a, 0, 2);
        PlateModel_NoteMotion(((PitcherAnim *)arg0)->unkC, 1, 0xB, 0, 2);
    }
    ((PitcherAnim *)arg0)->unk14 = ((PitcherAnim *)arg0)->unk18;
    ((PitcherAnim *)arg0)->unk18 = -1;
    arg0->count[arg0->index]++;
    for (i = arg0->index + 1; i < 3; i++) {
        arg0->count[i] = 0;
    }
}

/* Keeps the waiting pose of an exhausted pitcher going round. */
void PitcherAnim_LoopTired(void *arg0) {
    Anim_Advance(((PitcherAnim *)arg0)->unk4, 1, 0, 2, kPitcherInitialScale);
}

/* Step after the last one of the tired steps: does nothing, the last clip stays as it ended. */
void PitcherAnim_EndTired(void) {
}
extern s8 lbl_1_bss_835C;
#pragma cplusplus on
extern "C" void PitcherAnim_StartWatchHit(struct Play_13F450 *);
extern "C" void PitcherAnim_WaitWatchHit(Counter3 *arg0);
extern "C" void PitcherAnim_EndWatchHit(void);
typedef struct Pmf_13F2F0 { s32 delta; s32 index; void (*fn)(); } Pmf_13F2F0;
typedef struct Step_13F2F0 { Pmf_13F2F0 v; const char *name; } Step_13F2F0;
#pragma explicit_zero_data on
Step_13F2F0 lbl_1_data_1CDC0[3] = { { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" } };
Pmf_13F2F0 lbl_1_data_1CDF0 = { 0, -1, (void (*)())PitcherAnim_StartWatchHit };
Pmf_13F2F0 lbl_1_data_1CDFC = { 0, -1, (void (*)())PitcherAnim_WaitWatchHit };
Pmf_13F2F0 lbl_1_data_1CE08 = { 0, -1, (void (*)())PitcherAnim_EndWatchHit };
#pragma explicit_zero_data reset
#pragma use_lmw_stmw off
#pragma pool_data on
/* The pitcher turns to where the hit goes, reaches for it or gets out of its way: runs the steps of that motion. */
extern "C" void PitcherAnim_RunWatchHit(StepRun *arg0) {
    SeqStepSt *fn;
    s32 v;
    if (!lbl_1_bss_835C) {
        lbl_1_data_1CDC0[0].v = lbl_1_data_1CDF0;
        lbl_1_data_1CDC0[1].v = lbl_1_data_1CDFC;
        lbl_1_data_1CDC0[2].v = lbl_1_data_1CE08;
        lbl_1_bss_835C = 1;
    }
    arg0->level++;
    v = arg0->first[arg0->level];
    arg0->step[arg0->level] = v;
    fn = (SeqStepSt *)lbl_1_data_1CDC0 + v;
    arg0->table[arg0->level] = lbl_1_data_1CDC0;
    arg0->count[arg0->level] = 3;
    SeqStepSt_call(arg0->owner, fn);
    arg0->step[arg0->level] = -1;
    arg0->table[arg0->level] = 0;
    arg0->count[arg0->level] = -1;
    arg0->level--;
    Anim_UpdateBlend(arg0->anim, 0);
}
#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
/* A player: its model, the bat or glove it holds, its motions, the motion asked for and the step of each level. */
struct Play_13F450 { s32 vt; void *anim; s32 mirrored; void *model; void *form; s32 motion; s32 nextMotion; u8 pad1C[0xC]; u8 fromStretch; u8 pad29[7]; s32 count[3]; s32 index; };
/* Starts the motion with which the pitcher turns to where the hit goes, reaches for it or gets out of its way. */
void PitcherAnim_StartWatchHit(struct Play_13F450 *arg0) {
    s32 i;
    s32 a;
    if (((PitcherAnim *)arg0)->unk28) {
        switch (((PitcherAnim *)arg0)->unk18) {
        case 13:
            a = PitchingForm_GetMotion(((PitcherAnim *)arg0)->unk10, 0x27);
            Anim_StartMotion(((PitcherAnim *)arg0)->unk4, PitchingForm_GetFile(((PitcherAnim *)arg0)->unk10), a, 0, 2);
            PlateModel_NoteMotion(((PitcherAnim *)arg0)->unkC, 1, 0x27, 0, 2);
            break;
        case 14:
            a = PitchingForm_GetMotion(((PitcherAnim *)arg0)->unk10, 0x28);
            Anim_StartMotion(((PitcherAnim *)arg0)->unk4, PitchingForm_GetFile(((PitcherAnim *)arg0)->unk10), a, 0, 2);
            PlateModel_NoteMotion(((PitcherAnim *)arg0)->unkC, 1, 0x28, 0, 2);
            break;
        case 15:
            a = PitchingForm_GetMotion(((PitcherAnim *)arg0)->unk10, 0x29);
            Anim_StartMotion(((PitcherAnim *)arg0)->unk4, PitchingForm_GetFile(((PitcherAnim *)arg0)->unk10), a, 0, 2);
            PlateModel_NoteMotion(((PitcherAnim *)arg0)->unkC, 1, 0x29, 0, 2);
            break;
        case 16:
            a = PitchingForm_GetMotion(((PitcherAnim *)arg0)->unk10, 0x2A);
            Anim_StartMotion(((PitcherAnim *)arg0)->unk4, PitchingForm_GetFile(((PitcherAnim *)arg0)->unk10), a, 0, 2);
            PlateModel_NoteMotion(((PitcherAnim *)arg0)->unkC, 1, 0x2A, 0, 2);
            break;
        case 17:
            a = PitchingForm_GetMotion(((PitcherAnim *)arg0)->unk10, 0x2B);
            Anim_StartMotion(((PitcherAnim *)arg0)->unk4, PitchingForm_GetFile(((PitcherAnim *)arg0)->unk10), a, 0, 2);
            PlateModel_NoteMotion(((PitcherAnim *)arg0)->unkC, 1, 0x2B, 0, 2);
            break;
        case 18:
            a = PitchingForm_GetMotion(((PitcherAnim *)arg0)->unk10, 0x2C);
            Anim_StartMotion(((PitcherAnim *)arg0)->unk4, PitchingForm_GetFile(((PitcherAnim *)arg0)->unk10), a, 0, 2);
            PlateModel_NoteMotion(((PitcherAnim *)arg0)->unkC, 1, 0x2C, 0, 2);
            break;
        case 19:
            a = PitchingForm_GetMotion(((PitcherAnim *)arg0)->unk10, 0x2D);
            Anim_StartMotion(((PitcherAnim *)arg0)->unk4, PitchingForm_GetFile(((PitcherAnim *)arg0)->unk10), a, 0, 2);
            PlateModel_NoteMotion(((PitcherAnim *)arg0)->unkC, 1, 0x2D, 0, 2);
            break;
        case 20:
            a = PitchingForm_GetMotion(((PitcherAnim *)arg0)->unk10, 0x2E);
            Anim_StartMotion(((PitcherAnim *)arg0)->unk4, PitchingForm_GetFile(((PitcherAnim *)arg0)->unk10), a, 0, 2);
            PlateModel_NoteMotion(((PitcherAnim *)arg0)->unkC, 1, 0x2E, 0, 2);
            break;
        }
    } else {
        switch (((PitcherAnim *)arg0)->unk18) {
        case 13:
            a = PitchingForm_GetMotion(((PitcherAnim *)arg0)->unk10, 0xC);
            Anim_StartMotion(((PitcherAnim *)arg0)->unk4, PitchingForm_GetFile(((PitcherAnim *)arg0)->unk10), a, 0, 2);
            PlateModel_NoteMotion(((PitcherAnim *)arg0)->unkC, 1, 0xC, 0, 2);
            break;
        case 14:
            a = PitchingForm_GetMotion(((PitcherAnim *)arg0)->unk10, 0xD);
            Anim_StartMotion(((PitcherAnim *)arg0)->unk4, PitchingForm_GetFile(((PitcherAnim *)arg0)->unk10), a, 0, 2);
            PlateModel_NoteMotion(((PitcherAnim *)arg0)->unkC, 1, 0xD, 0, 2);
            break;
        case 15:
            a = PitchingForm_GetMotion(((PitcherAnim *)arg0)->unk10, 0xE);
            Anim_StartMotion(((PitcherAnim *)arg0)->unk4, PitchingForm_GetFile(((PitcherAnim *)arg0)->unk10), a, 0, 2);
            PlateModel_NoteMotion(((PitcherAnim *)arg0)->unkC, 1, 0xE, 0, 2);
            break;
        case 16:
            a = PitchingForm_GetMotion(((PitcherAnim *)arg0)->unk10, 0xF);
            Anim_StartMotion(((PitcherAnim *)arg0)->unk4, PitchingForm_GetFile(((PitcherAnim *)arg0)->unk10), a, 0, 2);
            PlateModel_NoteMotion(((PitcherAnim *)arg0)->unkC, 1, 0xF, 0, 2);
            break;
        case 17:
            a = PitchingForm_GetMotion(((PitcherAnim *)arg0)->unk10, 0x10);
            Anim_StartMotion(((PitcherAnim *)arg0)->unk4, PitchingForm_GetFile(((PitcherAnim *)arg0)->unk10), a, 0, 2);
            PlateModel_NoteMotion(((PitcherAnim *)arg0)->unkC, 1, 0x10, 0, 2);
            break;
        case 18:
            a = PitchingForm_GetMotion(((PitcherAnim *)arg0)->unk10, 0x11);
            Anim_StartMotion(((PitcherAnim *)arg0)->unk4, PitchingForm_GetFile(((PitcherAnim *)arg0)->unk10), a, 0, 2);
            PlateModel_NoteMotion(((PitcherAnim *)arg0)->unkC, 1, 0x11, 0, 2);
            break;
        case 19:
            a = PitchingForm_GetMotion(((PitcherAnim *)arg0)->unk10, 0x12);
            Anim_StartMotion(((PitcherAnim *)arg0)->unk4, PitchingForm_GetFile(((PitcherAnim *)arg0)->unk10), a, 0, 2);
            PlateModel_NoteMotion(((PitcherAnim *)arg0)->unkC, 1, 0x12, 0, 2);
            break;
        case 20:
            a = PitchingForm_GetMotion(((PitcherAnim *)arg0)->unk10, 0x13);
            Anim_StartMotion(((PitcherAnim *)arg0)->unk4, PitchingForm_GetFile(((PitcherAnim *)arg0)->unk10), a, 0, 2);
            PlateModel_NoteMotion(((PitcherAnim *)arg0)->unkC, 1, 0x13, 0, 2);
            break;
        }
    }
    ((PitcherAnim *)arg0)->unk14 = arg0->nextMotion;
    arg0->nextMotion = -1;
    arg0->count[arg0->index]++;
    for (i = arg0->index + 1; i < 3; i++) {
        arg0->count[i] = 0;
    }
}

/* Waits for the end of the motion with which the pitcher turns to where the hit goes, reaches for it or gets out
   of its way. */
void PitcherAnim_WaitWatchHit(Counter3 *arg0) {
    int i;
    if (Anim_Advance(arg0->anim, 0, 0, 2, kPitcherInitialScale)) {
        arg0->count[arg0->index] += 1;
        for (i = arg0->index + 1; i < 3; i += 1) {
            arg0->count[i] = 0;
        }
    }
}
extern s8 lbl_1_bss_835D;
#pragma cplusplus on
extern "C" void PitcherAnim_StartPressure(Seq1418F4 *arg0);
extern "C" void PitcherAnim_WaitNervesWindup(Counter3 *arg0);
extern "C" void PitcherAnim_WaitNervesSet(Counter3 *arg0);
extern "C" void PitcherAnim_LoopTroubledWindup(void *arg0);
extern "C" void PitcherAnim_LoopTroubledSet(void *arg0);
extern "C" void PitcherAnim_WaitCollapseWindup(Seq1418F4 *arg0);
extern "C" void PitcherAnim_LoopCollapseWindup(Unk143A18 *arg0);
extern "C" void PitcherAnim_WaitCollapseSet(Unk141D70 *arg0);
extern "C" void PitcherAnim_LoopCollapseSet(Seq14252C *arg0);
extern "C" void PitcherAnim_WaitComposureWindup(Counter3 *arg0);
extern "C" void PitcherAnim_WaitComposureSet(Counter3 *arg0);
extern "C" void PitcherAnim_EndPressure(void);
typedef struct Pmf_13FC40 { s32 delta; s32 index; void (*fn)(); } Pmf_13FC40;
typedef struct Step_13FC40 { Pmf_13FC40 v; const char *name; } Step_13FC40;
#pragma explicit_zero_data on
Step_13FC40 lbl_1_data_1CE88[12] = { { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" } };
Pmf_13FC40 lbl_1_data_1CF48 = { 0, -1, (void (*)())PitcherAnim_StartPressure };
Pmf_13FC40 lbl_1_data_1CF54 = { 0, -1, (void (*)())PitcherAnim_WaitNervesWindup };
Pmf_13FC40 lbl_1_data_1CF60 = { 0, -1, (void (*)())PitcherAnim_WaitNervesSet };
Pmf_13FC40 lbl_1_data_1CF6C = { 0, -1, (void (*)())PitcherAnim_LoopTroubledWindup };
Pmf_13FC40 lbl_1_data_1CF78 = { 0, -1, (void (*)())PitcherAnim_LoopTroubledSet };
Pmf_13FC40 lbl_1_data_1CF84 = { 0, -1, (void (*)())PitcherAnim_WaitCollapseWindup };
Pmf_13FC40 lbl_1_data_1CF90 = { 0, -1, (void (*)())PitcherAnim_LoopCollapseWindup };
Pmf_13FC40 lbl_1_data_1CF9C = { 0, -1, (void (*)())PitcherAnim_WaitCollapseSet };
Pmf_13FC40 lbl_1_data_1CFA8 = { 0, -1, (void (*)())PitcherAnim_LoopCollapseSet };
Pmf_13FC40 lbl_1_data_1CFB4 = { 0, -1, (void (*)())PitcherAnim_WaitComposureWindup };
Pmf_13FC40 lbl_1_data_1CFC0 = { 0, -1, (void (*)())PitcherAnim_WaitComposureSet };
Pmf_13FC40 lbl_1_data_1CFCC = { 0, -1, (void (*)())PitcherAnim_EndPressure };
#pragma explicit_zero_data reset
#pragma use_lmw_stmw on
#pragma pool_data on

#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

/* Step after the last one of the watch hit steps: does nothing, the last clip stays as it ended. */
void PitcherAnim_EndWatchHit(void) {}

#pragma cplusplus on
#pragma pool_data on
#pragma use_lmw_stmw on
/* The pitcher waits under one of three levels of pressure and recovers from the worst. */
extern "C" void PitcherAnim_RunPressure(StepRun *arg0) {
    SeqStepSt *fn;
    s32 v;
    if (!lbl_1_bss_835D) {
        lbl_1_data_1CE88[0].v = lbl_1_data_1CF48;
        lbl_1_data_1CE88[1].v = lbl_1_data_1CF54;
        lbl_1_data_1CE88[2].v = lbl_1_data_1CF60;
        lbl_1_data_1CE88[3].v = lbl_1_data_1CF6C;
        lbl_1_data_1CE88[4].v = lbl_1_data_1CF78;
        lbl_1_data_1CE88[5].v = lbl_1_data_1CF84;
        lbl_1_data_1CE88[6].v = lbl_1_data_1CF90;
        lbl_1_data_1CE88[7].v = lbl_1_data_1CF9C;
        lbl_1_data_1CE88[8].v = lbl_1_data_1CFA8;
        lbl_1_data_1CE88[9].v = lbl_1_data_1CFB4;
        lbl_1_data_1CE88[10].v = lbl_1_data_1CFC0;
        lbl_1_data_1CE88[11].v = lbl_1_data_1CFCC;
        lbl_1_bss_835D = 1;
    }
    arg0->level++;
    v = arg0->first[arg0->level];
    arg0->step[arg0->level] = v;
    fn = (SeqStepSt *)lbl_1_data_1CE88 + v;
    arg0->table[arg0->level] = lbl_1_data_1CE88;
    arg0->count[arg0->level] = 12;
    SeqStepSt_call(arg0->owner, fn);
    arg0->step[arg0->level] = -1;
    arg0->table[arg0->level] = 0;
    arg0->count[arg0->level] = -1;
    arg0->level--;
    Anim_UpdateBlend(arg0->anim, 0);
}
#pragma use_lmw_stmw reset
#pragma pool_data reset
#pragma cplusplus reset

/* Starts the pose of the level of pressure asked for. */
void PitcherAnim_StartPressure(Seq1418F4 *arg0) {
    s32 i;
    s32 a;
    if (((PitcherAnim *)arg0)->unk28) {
        if (((PitcherAnim *)arg0)->unk18 == 0x15 || ((PitcherAnim *)arg0)->unk18 == 0x19) {
            goto altStart;
        }
        if (((PitcherAnim *)arg0)->unk18 == 0x16) {
            goto altNext;
        }
        if (((PitcherAnim *)arg0)->unk18 == 0x17) {
            goto altFinish;
        }
        if (((PitcherAnim *)arg0)->unk18 == 0x18 || ((PitcherAnim *)arg0)->unk18 == 0x1A) {
            goto altReverse;
        }
        return;
altStart:
        {
            a = PitchingForm_GetMotion(((PitcherAnim *)arg0)->unk10, 0x36);
            Anim_StartMotion(((PitcherAnim *)arg0)->unk4, PitchingForm_GetFile(((PitcherAnim *)arg0)->unk10), a, 0, 2);
            PlateModel_NoteMotion(((PitcherAnim *)arg0)->unkC, 1, 0x36, 0, 2);
            ((PitcherAnim *)arg0)->unk14 = 0x15;
            if (((PitcherAnim *)arg0)->unk18 == 0x15) {
                ((PitcherAnim *)arg0)->unk18 = -1;
            }
            arg0->count[arg0->index] = 2;
            for (i = arg0->index + 1; i < 3; i++) {
                arg0->count[i] = 0;
            }
            return;
        }
altNext:
        {
            a = PitchingForm_GetMotion(((PitcherAnim *)arg0)->unk10, 0x37);
            Anim_StartMotion(((PitcherAnim *)arg0)->unk4, PitchingForm_GetFile(((PitcherAnim *)arg0)->unk10), a, 0, 2);
            PlateModel_NoteMotion(((PitcherAnim *)arg0)->unkC, 1, 0x37, 0, 2);
            ((PitcherAnim *)arg0)->unk14 = ((PitcherAnim *)arg0)->unk18;
            ((PitcherAnim *)arg0)->unk18 = -1;
            arg0->count[arg0->index] = 4;
            for (i = arg0->index + 1; i < 3; i++) {
                arg0->count[i] = 0;
            }
            return;
        }
altFinish:
        {
            if (((PitcherAnim *)arg0)->unk14 == 0x1A) {
                a = PitchingForm_GetMotion(((PitcherAnim *)arg0)->unk10, 0x38);
                Anim_StartMotion(((PitcherAnim *)arg0)->unk4, PitchingForm_GetFile(((PitcherAnim *)arg0)->unk10), a, 0, 2);
                PlateModel_NoteMotion(((PitcherAnim *)arg0)->unkC, 1, 0x38, 0, 2);
                arg0->count[arg0->index] = 8;
                for (i = arg0->index + 1; i < 3; i++) {
                    arg0->count[i] = 0;
                }
            } else if (PitchingForm_GetMotion(((PitcherAnim *)arg0)->unk10, 0x39)) {
                a = PitchingForm_GetMotion(((PitcherAnim *)arg0)->unk10, 0x39);
                Anim_StartMotion(((PitcherAnim *)arg0)->unk4, PitchingForm_GetFile(((PitcherAnim *)arg0)->unk10), a, 0, 2);
                PlateModel_NoteMotion(((PitcherAnim *)arg0)->unkC, 1, 0x39, 0, 2);
                Anim_SetFrame(((PitcherAnim *)arg0)->unk4, 0, 2, (f32)(u32)Anim_GetLength(((PitcherAnim *)arg0)->unk4, 0, 2) - kPitcherInitialScale);
                arg0->count[arg0->index] = 7;
                for (i = arg0->index + 1; i < 3; i++) {
                    arg0->count[i] = 0;
                }
            } else {
                a = PitchingForm_GetMotion(((PitcherAnim *)arg0)->unk10, 0x38);
                Anim_StartMotion(((PitcherAnim *)arg0)->unk4, PitchingForm_GetFile(((PitcherAnim *)arg0)->unk10), a, 0, 2);
                PlateModel_NoteMotion(((PitcherAnim *)arg0)->unkC, 1, 0x38, 0, 2);
                arg0->count[arg0->index] = 8;
                for (i = arg0->index + 1; i < 3; i++) {
                    arg0->count[i] = 0;
                }
            }
            ((PitcherAnim *)arg0)->unk14 = ((PitcherAnim *)arg0)->unk18;
            ((PitcherAnim *)arg0)->unk18 = -1;
            return;
        }
altReverse:
        {
            if (PitchingForm_GetMotion(((PitcherAnim *)arg0)->unk10, 0x39)) {
                a = PitchingForm_GetMotion(((PitcherAnim *)arg0)->unk10, 0x39);
                Anim_StartMotion(((PitcherAnim *)arg0)->unk4, PitchingForm_GetFile(((PitcherAnim *)arg0)->unk10), a, 0, 2);
                PlateModel_NoteMotion(((PitcherAnim *)arg0)->unkC, 1, 0x39, 0, 2);
                Anim_SetFrame(((PitcherAnim *)arg0)->unk4, 0, 2, (f32)(u32)Anim_GetLength(((PitcherAnim *)arg0)->unk4, 0, 2) - kPitcherInitialScale);
                ((PitcherAnim *)arg0)->unk14 = 0x17;
                if (((PitcherAnim *)arg0)->unk18 == 0x17) {
                    ((PitcherAnim *)arg0)->unk18 = -1;
                }
                arg0->count[arg0->index] = 7;
                for (i = arg0->index + 1; i < 3; i++) {
                    arg0->count[i] = 0;
                }
            } else {
                a = PitchingForm_GetMotion(((PitcherAnim *)arg0)->unk10, 0x38);
                Anim_StartMotion(((PitcherAnim *)arg0)->unk4, PitchingForm_GetFile(((PitcherAnim *)arg0)->unk10), a, 0, 2);
                PlateModel_NoteMotion(((PitcherAnim *)arg0)->unkC, 1, 0x38, 0, 2);
                ((PitcherAnim *)arg0)->unk14 = 0x17;
                if (((PitcherAnim *)arg0)->unk18 == 0x17) {
                    ((PitcherAnim *)arg0)->unk18 = -1;
                }
                arg0->count[arg0->index] = 8;
                for (i = arg0->index + 1; i < 3; i++) {
                    arg0->count[i] = 0;
                }
            }
        }
    } else {
        if (((PitcherAnim *)arg0)->unk18 == 0x15 || ((PitcherAnim *)arg0)->unk18 == 0x19) {
            goto baseStart;
        }
        if (((PitcherAnim *)arg0)->unk18 == 0x16) {
            goto baseNext;
        }
        if (((PitcherAnim *)arg0)->unk18 == 0x17) {
            goto baseFinish;
        }
        if (((PitcherAnim *)arg0)->unk18 == 0x18 || ((PitcherAnim *)arg0)->unk18 == 0x1A) {
            goto baseReverse;
        }
        return;
baseStart:
        {
            a = PitchingForm_GetMotion(((PitcherAnim *)arg0)->unk10, 0x14);
            Anim_StartMotion(((PitcherAnim *)arg0)->unk4, PitchingForm_GetFile(((PitcherAnim *)arg0)->unk10), a, 0, 2);
            PlateModel_NoteMotion(((PitcherAnim *)arg0)->unkC, 1, 0x14, 0, 2);
            ((PitcherAnim *)arg0)->unk14 = 0x15;
            if (((PitcherAnim *)arg0)->unk18 == 0x15) {
                ((PitcherAnim *)arg0)->unk18 = -1;
            }
            arg0->count[arg0->index] = 1;
            for (i = arg0->index + 1; i < 3; i++) {
                arg0->count[i] = 0;
            }
            return;
        }
baseNext:
        {
            a = PitchingForm_GetMotion(((PitcherAnim *)arg0)->unk10, 0x15);
            Anim_StartMotion(((PitcherAnim *)arg0)->unk4, PitchingForm_GetFile(((PitcherAnim *)arg0)->unk10), a, 0, 2);
            PlateModel_NoteMotion(((PitcherAnim *)arg0)->unkC, 1, 0x15, 0, 2);
            ((PitcherAnim *)arg0)->unk14 = ((PitcherAnim *)arg0)->unk18;
            ((PitcherAnim *)arg0)->unk18 = -1;
            arg0->count[arg0->index] = 3;
            for (i = arg0->index + 1; i < 3; i++) {
                arg0->count[i] = 0;
            }
            return;
        }
baseFinish:
        {
            if (((PitcherAnim *)arg0)->unk14 == 0x1A) {
                a = PitchingForm_GetMotion(((PitcherAnim *)arg0)->unk10, 0x16);
                Anim_StartMotion(((PitcherAnim *)arg0)->unk4, PitchingForm_GetFile(((PitcherAnim *)arg0)->unk10), a, 0, 2);
                PlateModel_NoteMotion(((PitcherAnim *)arg0)->unkC, 1, 0x16, 0, 2);
                arg0->count[arg0->index] = 6;
                for (i = arg0->index + 1; i < 3; i++) {
                    arg0->count[i] = 0;
                }
            } else if (PitchingForm_GetMotion(((PitcherAnim *)arg0)->unk10, 0x17)) {
                a = PitchingForm_GetMotion(((PitcherAnim *)arg0)->unk10, 0x17);
                Anim_StartMotion(((PitcherAnim *)arg0)->unk4, PitchingForm_GetFile(((PitcherAnim *)arg0)->unk10), a, 0, 2);
                PlateModel_NoteMotion(((PitcherAnim *)arg0)->unkC, 1, 0x17, 0, 2);
                Anim_SetFrame(((PitcherAnim *)arg0)->unk4, 0, 2, (f32)(u32)Anim_GetLength(((PitcherAnim *)arg0)->unk4, 0, 2) - kPitcherInitialScale);
                arg0->count[arg0->index] = 5;
                for (i = arg0->index + 1; i < 3; i++) {
                    arg0->count[i] = 0;
                }
            } else {
                a = PitchingForm_GetMotion(((PitcherAnim *)arg0)->unk10, 0x16);
                Anim_StartMotion(((PitcherAnim *)arg0)->unk4, PitchingForm_GetFile(((PitcherAnim *)arg0)->unk10), a, 0, 2);
                PlateModel_NoteMotion(((PitcherAnim *)arg0)->unkC, 1, 0x16, 0, 2);
                arg0->count[arg0->index] = 6;
                for (i = arg0->index + 1; i < 3; i++) {
                    arg0->count[i] = 0;
                }
            }
            ((PitcherAnim *)arg0)->unk14 = ((PitcherAnim *)arg0)->unk18;
            ((PitcherAnim *)arg0)->unk18 = -1;
            return;
        }
baseReverse:
        {
            if (PitchingForm_GetMotion(((PitcherAnim *)arg0)->unk10, 0x17)) {
                a = PitchingForm_GetMotion(((PitcherAnim *)arg0)->unk10, 0x17);
                Anim_StartMotion(((PitcherAnim *)arg0)->unk4, PitchingForm_GetFile(((PitcherAnim *)arg0)->unk10), a, 0, 2);
                PlateModel_NoteMotion(((PitcherAnim *)arg0)->unkC, 1, 0x17, 0, 2);
                Anim_SetFrame(((PitcherAnim *)arg0)->unk4, 0, 2, (f32)(u32)Anim_GetLength(((PitcherAnim *)arg0)->unk4, 0, 2) - kPitcherInitialScale);
                ((PitcherAnim *)arg0)->unk14 = 0x17;
                if (((PitcherAnim *)arg0)->unk18 == 0x17) {
                    ((PitcherAnim *)arg0)->unk18 = -1;
                }
                arg0->count[arg0->index] = 5;
                for (i = arg0->index + 1; i < 3; i++) {
                    arg0->count[i] = 0;
                }
            } else {
                a = PitchingForm_GetMotion(((PitcherAnim *)arg0)->unk10, 0x16);
                Anim_StartMotion(((PitcherAnim *)arg0)->unk4, PitchingForm_GetFile(((PitcherAnim *)arg0)->unk10), a, 0, 2);
                PlateModel_NoteMotion(((PitcherAnim *)arg0)->unkC, 1, 0x16, 0, 2);
                ((PitcherAnim *)arg0)->unk14 = 0x17;
                if (((PitcherAnim *)arg0)->unk18 == 0x17) {
                    ((PitcherAnim *)arg0)->unk18 = -1;
                }
                arg0->count[arg0->index] = 6;
                for (i = arg0->index + 1; i < 3; i++) {
                    arg0->count[i] = 0;
                }
            }
        }
    }
}

/* Waits for the gesture of a slightly nervous pitcher who throws with a windup. */
void PitcherAnim_WaitNervesWindup(Counter3 *arg0) {
    int i;
    if (!Anim_Advance(arg0->anim, 0, 0, 2, kPitcherInitialScale)) {
        return;
    }
    arg0->count[arg0->index] = 11;
    for (i = arg0->index + 1; i < 3; i++) {
        arg0->count[i] = 0;
    }
}

/* Waits for the gesture of a slightly nervous pitcher in the set position. */
void PitcherAnim_WaitNervesSet(Counter3 *arg0) {
    int i;
    if (!Anim_Advance(arg0->anim, 0, 0, 2, kPitcherInitialScale)) {
        return;
    }
    arg0->count[arg0->index] = 11;
    for (i = arg0->index + 1; i < 3; i++) {
        arg0->count[i] = 0;
    }
}

/* Keeps going the pose of a troubled pitcher who throws with a windup. */
void PitcherAnim_LoopTroubledWindup(void *arg0) {
    Anim_Advance(((PitcherAnim *)arg0)->unk4, 1, 0, 2, kPitcherInitialScale);
}

/* Keeps going the pose of a troubled pitcher in the set position. */
void PitcherAnim_LoopTroubledSet(void *arg0) {
    Anim_Advance(((PitcherAnim *)arg0)->unk4, 1, 0, 2, kPitcherInitialScale);
}

/* Bends the pitcher down into the worst of the three states. */
void PitcherAnim_WaitCollapseWindup(Seq1418F4 *arg0) {
    s32 i;
    s32 a;
    if (((PitcherAnim *)arg0)->unk18 == 0x18) {
        if (((PitcherAnim *)arg0)->unk29 != 0) {
            if (Anim_Advance(((PitcherAnim *)arg0)->unk4, 0, 0, 2, (-0.5f))) {
                a = PitchingForm_GetMotion(((PitcherAnim *)arg0)->unk10, 0x16);
                Anim_StartMotion(((PitcherAnim *)arg0)->unk4, PitchingForm_GetFile(((PitcherAnim *)arg0)->unk10), a, 0, 2);
                arg0->count[arg0->index] = 6;
                for (i = arg0->index + 1; i < 3; i++) {
                    arg0->count[i] = 0;
                }
            }
        } else {
            ((PitcherAnim *)arg0)->unk14 = ((PitcherAnim *)arg0)->unk18;
            ((PitcherAnim *)arg0)->unk18 = -1;
            arg0->count[arg0->index] = 9;
            for (i = arg0->index + 1; i < 3; i++) {
                arg0->count[i] = 0;
            }
        }
    } else {
        if (Anim_Advance(((PitcherAnim *)arg0)->unk4, 0, 0, 2, (-0.5f))) {
            a = PitchingForm_GetMotion(((PitcherAnim *)arg0)->unk10, 0x16);
            Anim_StartMotion(((PitcherAnim *)arg0)->unk4, PitchingForm_GetFile(((PitcherAnim *)arg0)->unk10), a, 0, 2);
            PlateModel_NoteMotion(((PitcherAnim *)arg0)->unkC, 1, 0x16, 0, 2);
            arg0->count[arg0->index] = 6;
            for (i = arg0->index + 1; i < 3; i++) {
                arg0->count[i] = 0;
            }
        }
    }
}

/* Bends the pitcher down into the worst of the three states, from the set position. */
void PitcherAnim_WaitCollapseSet(Unk141D70 *arg0) {
    s32 i;
    s32 a;
    if (((PitcherAnim *)arg0)->unk18 == 0x18) {
        if (((PitcherAnim *)arg0)->unk29 != 0) {
            if (Anim_Advance(((PitcherAnim *)arg0)->unk4, 0, 0, 2, (-0.5f))) {
                a = PitchingForm_GetMotion(((PitcherAnim *)arg0)->unk10, 0x38);
                Anim_StartMotion(((PitcherAnim *)arg0)->unk4, PitchingForm_GetFile(((PitcherAnim *)arg0)->unk10), a, 0, 2);
                arg0->count[arg0->index] = 8;
                for (i = arg0->index + 1; i < 3; i++) {
                    arg0->count[i] = 0;
                }
            }
        } else {
            ((PitcherAnim *)arg0)->unk14 = ((PitcherAnim *)arg0)->unk18;
            ((PitcherAnim *)arg0)->unk18 = -1;
            arg0->count[arg0->index] = 10;
            for (i = arg0->index + 1; i < 3; i++) {
                arg0->count[i] = 0;
            }
        }
    } else {
        if (Anim_Advance(((PitcherAnim *)arg0)->unk4, 0, 0, 2, (-0.5f))) {
            a = PitchingForm_GetMotion(((PitcherAnim *)arg0)->unk10, 0x38);
            Anim_StartMotion(((PitcherAnim *)arg0)->unk4, PitchingForm_GetFile(((PitcherAnim *)arg0)->unk10), a, 0, 2);
            PlateModel_NoteMotion(((PitcherAnim *)arg0)->unkC, 1, 0x38, 0, 2);
            arg0->count[arg0->index] = 8;
            for (i = arg0->index + 1; i < 3; i++) {
                arg0->count[i] = 0;
            }
        }
    }
}

/* Keeps the pitcher in the worst state until he has to throw. */
void PitcherAnim_LoopCollapseWindup(Unk143A18 *arg0) {
    s32 i;
    if (((PitcherAnim *)arg0)->unk18 == 0x18) {
        if (Anim_Advance(((PitcherAnim *)arg0)->unk4, 0, 0, 2, 0.5f)) {
            if (PitchingForm_GetMotion(((PitcherAnim *)arg0)->unk10, 0x17)) {
                s32 a = PitchingForm_GetMotion(((PitcherAnim *)arg0)->unk10, 0x17);
                Anim_StartMotion(((PitcherAnim *)arg0)->unk4, PitchingForm_GetFile(((PitcherAnim *)arg0)->unk10), a, 0, 2);
                PlateModel_NoteMotion(((PitcherAnim *)arg0)->unkC, 1, 0x17, 0, 2);
                ((PitcherAnim *)arg0)->unk14 = ((PitcherAnim *)arg0)->unk18;
                ((PitcherAnim *)arg0)->unk18 = -1;
                arg0->count[arg0->index] = 9;
                for (i = arg0->index + 1; i < 3; i++) {
                    arg0->count[i] = 0;
                }
            } else {
                ((PitcherAnim *)arg0)->unk14 = ((PitcherAnim *)arg0)->unk18;
                ((PitcherAnim *)arg0)->unk18 = -1;
                arg0->count[arg0->index] = 0xB;
                for (i = arg0->index + 1; i < 3; i++) {
                    arg0->count[i] = 0;
                }
            }
        }
    } else {
        Anim_Advance(((PitcherAnim *)arg0)->unk4, 1, 0, 2, 0.5f);
    }
}

/* Keeps the pitcher in the worst state until he has to throw, from the set position. */
void PitcherAnim_LoopCollapseSet(Seq14252C *arg0) {
    s32 i;
    s32 a;
    if (((PitcherAnim *)arg0)->unk18 == 0x18) {
        if (Anim_Advance(((PitcherAnim *)arg0)->unk4, 0, 0, 2, 0.5f)) {
            if (PitchingForm_GetMotion(((PitcherAnim *)arg0)->unk10, 0x39)) {
                a = PitchingForm_GetMotion(((PitcherAnim *)arg0)->unk10, 0x39);
                Anim_StartMotion(((PitcherAnim *)arg0)->unk4, PitchingForm_GetFile(((PitcherAnim *)arg0)->unk10), a, 0, 2);
                PlateModel_NoteMotion(((PitcherAnim *)arg0)->unkC, 1, 0x39, 0, 2);
                ((PitcherAnim *)arg0)->unk14 = ((PitcherAnim *)arg0)->unk18;
                ((PitcherAnim *)arg0)->unk18 = -1;
                arg0->count[arg0->index] = 10;
                for (i = arg0->index + 1; i < 3; i++) {
                    arg0->count[i] = 0;
                }
            } else {
                ((PitcherAnim *)arg0)->unk14 = ((PitcherAnim *)arg0)->unk18;
                ((PitcherAnim *)arg0)->unk18 = -1;
                arg0->count[arg0->index] = 11;
                for (i = arg0->index + 1; i < 3; i++) {
                    arg0->count[i] = 0;
                }
            }
        }
    } else {
        Anim_Advance(((PitcherAnim *)arg0)->unk4, 1, 0, 2, 0.5f);
    }
}

/* Waits for the pitcher to stand up again before throwing with a windup. */
void PitcherAnim_WaitComposureWindup(Counter3 *arg0) {
    int i;
    if (!Anim_Advance(arg0->anim, 0, 0, 2, kPitcherInitialScale)) {
        return;
    }
    arg0->count[arg0->index] = 11;
    for (i = arg0->index + 1; i < 3; i++) {
        arg0->count[i] = 0;
    }
}

/* Waits for the pitcher to stand up again before throwing from the set position. */
void PitcherAnim_WaitComposureSet(Counter3 *arg0) {
    int i;
    if (!Anim_Advance(arg0->anim, 0, 0, 2, kPitcherInitialScale)) {
        return;
    }
    arg0->count[arg0->index] = 11;
    for (i = arg0->index + 1; i < 3; i++) {
        arg0->count[i] = 0;
    }
}
extern s8 lbl_1_bss_835E;
#pragma cplusplus on
extern "C" void PitcherAnim_StartRunnerLook(Unk142CC8 *arg0);
extern "C" void PitcherAnim_WaitRunnerLook(Counter3F *arg0);
extern "C" void PitcherAnim_HoldRunnerLook(Unk1430C0 *arg0);
extern "C" void PitcherAnim_WaitRunnerLookBack(Counter3 *arg0);
extern "C" void PitcherAnim_EndRunnerLook(void);
typedef struct Pmf_142B48 { s32 delta; s32 index; void (*fn)(); } Pmf_142B48;
typedef struct Step_142B48 { Pmf_142B48 v; const char *name; } Step_142B48;
#pragma explicit_zero_data on
Step_142B48 lbl_1_data_1CFF0[5] = { { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" } };
Pmf_142B48 lbl_1_data_1D040 = { 0, -1, (void (*)())PitcherAnim_StartRunnerLook };
Pmf_142B48 lbl_1_data_1D04C = { 0, -1, (void (*)())PitcherAnim_WaitRunnerLook };
Pmf_142B48 lbl_1_data_1D058 = { 0, -1, (void (*)())PitcherAnim_HoldRunnerLook };
Pmf_142B48 lbl_1_data_1D064 = { 0, -1, (void (*)())PitcherAnim_WaitRunnerLookBack };
Pmf_142B48 lbl_1_data_1D070 = { 0, -1, (void (*)())PitcherAnim_EndRunnerLook };
#pragma explicit_zero_data reset
#pragma use_lmw_stmw on
#pragma pool_data on

#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

/* Step after the last one of the pressure steps: does nothing, the last clip stays as it ended. */
void PitcherAnim_EndPressure(void) {}

#pragma cplusplus on
#pragma pool_data on
#pragma use_lmw_stmw on
/* The pitcher looks at a runner before throwing. */
extern "C" void PitcherAnim_RunRunnerLook(StepRun *arg0) {
    SeqStepSt *fn;
    s32 v;
    if (!lbl_1_bss_835E) {
        lbl_1_data_1CFF0[0].v = lbl_1_data_1D040;
        lbl_1_data_1CFF0[1].v = lbl_1_data_1D04C;
        lbl_1_data_1CFF0[2].v = lbl_1_data_1D058;
        lbl_1_data_1CFF0[3].v = lbl_1_data_1D064;
        lbl_1_data_1CFF0[4].v = lbl_1_data_1D070;
        lbl_1_bss_835E = 1;
    }
    arg0->level++;
    v = arg0->first[arg0->level];
    arg0->step[arg0->level] = v;
    fn = (SeqStepSt *)lbl_1_data_1CFF0 + v;
    arg0->table[arg0->level] = lbl_1_data_1CFF0;
    arg0->count[arg0->level] = 5;
    SeqStepSt_call(arg0->owner, fn);
    arg0->step[arg0->level] = -1;
    arg0->table[arg0->level] = 0;
    arg0->count[arg0->level] = -1;
    arg0->level--;
    Anim_UpdateBlend(arg0->anim, 0);
}
#pragma use_lmw_stmw reset
#pragma pool_data reset
#pragma cplusplus reset

/* Starts turning the head towards the runner on the base chosen. */
void PitcherAnim_StartRunnerLook(Unk142CC8 *arg0) {
    s32 i;
    s32 a;
    if (((PitcherAnim *)arg0)->unk28) {
        switch (((PitcherAnim *)arg0)->unk18) {
        case 0x1b:
            a = PitchingForm_GetMotion(((PitcherAnim *)arg0)->unk10, 0x2f);
            Anim_StartMotion(((PitcherAnim *)arg0)->unk4, PitchingForm_GetFile(((PitcherAnim *)arg0)->unk10), a, 0, 2);
            PlateModel_NoteMotion(((PitcherAnim *)arg0)->unkC, 1, 0x2f, 0, 2);
            break;
        case 0x1c:
            a = PitchingForm_GetMotion(((PitcherAnim *)arg0)->unk10, 0x30);
            Anim_StartMotion(((PitcherAnim *)arg0)->unk4, PitchingForm_GetFile(((PitcherAnim *)arg0)->unk10), a, 0, 2);
            PlateModel_NoteMotion(((PitcherAnim *)arg0)->unkC, 1, 0x30, 0, 2);
            break;
        case 0x1d:
            a = PitchingForm_GetMotion(((PitcherAnim *)arg0)->unk10, 0x31);
            Anim_StartMotion(((PitcherAnim *)arg0)->unk4, PitchingForm_GetFile(((PitcherAnim *)arg0)->unk10), a, 0, 2);
            PlateModel_NoteMotion(((PitcherAnim *)arg0)->unkC, 1, 0x31, 0, 2);
            break;
        }
    }
    ((PitcherAnim *)arg0)->unk14 = ((PitcherAnim *)arg0)->unk18;
    ((PitcherAnim *)arg0)->unk18 = -1;
    arg0->count[arg0->index]++;
    for (i = arg0->index + 1; i < 3; i++) {
        arg0->count[i] = 0;
    }
}

/* Turns the head until it is on the runner. */
void PitcherAnim_WaitRunnerLook(Counter3F *arg0) {
    int i;
    Anim_Advance(arg0->anim, 0, 0, 2, kPitcherInitialScale);
    if (Anim_IsOnFrame(arg0, (*(const f32 *)lbl_1_rodata_12C08))) {
        arg0->timer = 0x1e;
        arg0->count[arg0->index] += 1;
        for (i = arg0->index + 1; i < 3; i += 1) {
            arg0->count[i] = 0;
        }
    }
}

/* Keeps looking at the runner for half a second. */
void PitcherAnim_HoldRunnerLook(Unk1430C0 *arg0) {
    s32 i;
    if (((PitcherAnim *)arg0)->unk1C <= 0) {
        arg0->count[arg0->index] += 1;
        for (i = arg0->index + 1; i < 3; i++) {
            arg0->count[i] = 0;
        }
    } else {
        ((PitcherAnim *)arg0)->unk1C -= 1;
    }
}

/* Turns the head back to the plate. */
void PitcherAnim_WaitRunnerLookBack(Counter3 *arg0) {
    int i;
    if (Anim_Advance(arg0->anim, 0, 0, 2, kPitcherInitialScale)) {
        arg0->count[arg0->index] += 1;
        for (i = arg0->index + 1; i < 3; i += 1) {
            arg0->count[i] = 0;
        }
    }
}
extern s8 lbl_1_bss_835F;
#pragma cplusplus on
extern "C" void PitcherAnim_StartPickoff(Unk142CC8 *arg0);
extern "C" void PitcherAnim_WaitPickoff(Counter3 *arg0);
extern "C" void PitcherAnim_EndPickoff(void);
typedef struct Pmf_143374 { s32 delta; s32 index; void (*fn)(); } Pmf_143374;
typedef struct Step_143374 { Pmf_143374 v; const char *name; } Step_143374;
#pragma explicit_zero_data on
Step_143374 lbl_1_data_1D088[3] = { { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" } };
Pmf_143374 lbl_1_data_1D0B8 = { 0, -1, (void (*)())PitcherAnim_StartPickoff };
Pmf_143374 lbl_1_data_1D0C4 = { 0, -1, (void (*)())PitcherAnim_WaitPickoff };
Pmf_143374 lbl_1_data_1D0D0 = { 0, -1, (void (*)())PitcherAnim_EndPickoff };
#pragma explicit_zero_data reset
#pragma use_lmw_stmw off
#pragma pool_data on

#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

/* Step after the last one of the runner look steps: does nothing, the last clip stays as it ended. */
void PitcherAnim_EndRunnerLook(void) {}

#pragma cplusplus on
#pragma pool_data on
#pragma use_lmw_stmw off
/* The pitcher turns and throws to a base: runs the steps of that motion. */
extern "C" void PitcherAnim_RunPickoff(StepRun *arg0) {
    SeqStepSt *fn;
    s32 v;
    if (!lbl_1_bss_835F) {
        lbl_1_data_1D088[0].v = lbl_1_data_1D0B8;
        lbl_1_data_1D088[1].v = lbl_1_data_1D0C4;
        lbl_1_data_1D088[2].v = lbl_1_data_1D0D0;
        lbl_1_bss_835F = 1;
    }
    arg0->level++;
    v = arg0->first[arg0->level];
    arg0->step[arg0->level] = v;
    fn = (SeqStepSt *)lbl_1_data_1D088 + v;
    arg0->table[arg0->level] = lbl_1_data_1D088;
    arg0->count[arg0->level] = 3;
    SeqStepSt_call(arg0->owner, fn);
    arg0->step[arg0->level] = -1;
    arg0->table[arg0->level] = 0;
    arg0->count[arg0->level] = -1;
    arg0->level--;
    Anim_UpdateBlend(arg0->anim, 0);
}
#pragma use_lmw_stmw reset
#pragma pool_data reset
#pragma cplusplus reset

/* Starts the motion with which the pitcher turns and throws to a base. */
void PitcherAnim_StartPickoff(Unk142CC8 *arg0) {
    s32 i;
    s32 a;
    if (((PitcherAnim *)arg0)->unk28 != 0) {
        switch (((PitcherAnim *)arg0)->unk18) {
        case 0x1E:
            a = PitchingForm_GetMotion(((PitcherAnim *)arg0)->unk10, 0x33);
            Anim_StartMotion(((PitcherAnim *)arg0)->unk4, PitchingForm_GetFile(((PitcherAnim *)arg0)->unk10), a, 0, 2);
            PlateModel_NoteMotion(((PitcherAnim *)arg0)->unkC, 1, 0x33, 0, 2);
            break;
        case 0x1F:
            a = PitchingForm_GetMotion(((PitcherAnim *)arg0)->unk10, 0x34);
            Anim_StartMotion(((PitcherAnim *)arg0)->unk4, PitchingForm_GetFile(((PitcherAnim *)arg0)->unk10), a, 0, 2);
            PlateModel_NoteMotion(((PitcherAnim *)arg0)->unkC, 1, 0x34, 0, 2);
            break;
        case 0x20:
            a = PitchingForm_GetMotion(((PitcherAnim *)arg0)->unk10, 0x35);
            Anim_StartMotion(((PitcherAnim *)arg0)->unk4, PitchingForm_GetFile(((PitcherAnim *)arg0)->unk10), a, 0, 2);
            PlateModel_NoteMotion(((PitcherAnim *)arg0)->unkC, 1, 0x35, 0, 2);
            break;
        }
    }
    ((PitcherAnim *)arg0)->unk14 = ((PitcherAnim *)arg0)->unk18;
    ((PitcherAnim *)arg0)->unk18 = -1;
    arg0->count[arg0->index]++;
    for (i = arg0->index + 1; i < 3; i++) {
        arg0->count[i] = 0;
    }
}

/* Waits for the end of the motion with which the pitcher turns and throws to a base. */
void PitcherAnim_WaitPickoff(Counter3 *arg0) {
    int i;
    if (Anim_Advance(arg0->anim, 0, 0, 2, kPitcherInitialScale)) {
        arg0->count[arg0->index] += 1;
        for (i = arg0->index + 1; i < 3; i += 1) {
            arg0->count[i] = 0;
        }
    }
}
extern s8 lbl_1_bss_8360;
#pragma cplusplus on
extern "C" void PitcherAnim_StartWalkDismay(Unk143A18 *arg0);
extern "C" void PitcherAnim_WaitWalkDismay(Counter3 *arg0);
extern "C" void PitcherAnim_EndWalkDismay(void);
typedef struct Pmf_1438B8 { s32 delta; s32 index; void (*fn)(); } Pmf_1438B8;
typedef struct Step_1438B8 { Pmf_1438B8 v; const char *name; } Step_1438B8;
#pragma explicit_zero_data on
Step_1438B8 lbl_1_data_1D0E8[3] = { { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" } };
Pmf_1438B8 lbl_1_data_1D118 = { 0, -1, (void (*)())PitcherAnim_StartWalkDismay };
Pmf_1438B8 lbl_1_data_1D124 = { 0, -1, (void (*)())PitcherAnim_WaitWalkDismay };
Pmf_1438B8 lbl_1_data_1D130 = { 0, -1, (void (*)())PitcherAnim_EndWalkDismay };
#pragma explicit_zero_data reset
#pragma use_lmw_stmw off
#pragma pool_data on

#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

/* Step after the last one of the pickoff steps: does nothing, the last clip stays as it ended. */
void PitcherAnim_EndPickoff(void) {}

#pragma cplusplus on
#pragma pool_data on
#pragma use_lmw_stmw off
/* The pitcher regrets having given a walk: runs the steps of that motion. */
extern "C" void PitcherAnim_RunWalkDismay(StepRun *arg0) {
    SeqStepSt *fn;
    s32 v;
    if (!lbl_1_bss_8360) {
        lbl_1_data_1D0E8[0].v = lbl_1_data_1D118;
        lbl_1_data_1D0E8[1].v = lbl_1_data_1D124;
        lbl_1_data_1D0E8[2].v = lbl_1_data_1D130;
        lbl_1_bss_8360 = 1;
    }
    arg0->level++;
    v = arg0->first[arg0->level];
    arg0->step[arg0->level] = v;
    fn = (SeqStepSt *)lbl_1_data_1D0E8 + v;
    arg0->table[arg0->level] = lbl_1_data_1D0E8;
    arg0->count[arg0->level] = 3;
    SeqStepSt_call(arg0->owner, fn);
    arg0->step[arg0->level] = -1;
    arg0->table[arg0->level] = 0;
    arg0->count[arg0->level] = -1;
    arg0->level--;
    Anim_UpdateBlend(arg0->anim, 0);
}
#pragma use_lmw_stmw reset
#pragma pool_data reset
#pragma cplusplus reset

typedef struct Unk1446F0 { void *vt; void *anim; void *mirrored; void *model; void *form; u8 pad14[8]; s32 timer; u8 pad20[8]; u8 fromStretch; u8 pad29[7]; s32 count[3]; s32 index; } Unk1446F0;

/* Starts the motion with which the pitcher regrets having given a walk. */
void PitcherAnim_StartWalkDismay(Unk143A18 *arg0) {
    s32 i;
    s32 a = PitchingForm_GetMotion(((PitcherAnim *)arg0)->unk10, 0x32);
    Anim_StartMotion(((PitcherAnim *)arg0)->unk4, PitchingForm_GetFile(((PitcherAnim *)arg0)->unk10), a, 0, 2);
    PlateModel_NoteMotion(((PitcherAnim *)arg0)->unkC, 1, 0x32, 0, 2);
    ((PitcherAnim *)arg0)->unk14 = ((PitcherAnim *)arg0)->unk18;
    ((PitcherAnim *)arg0)->unk18 = -1;
    arg0->count[arg0->index] += 1;
    for (i = arg0->index + 1; i < 3; i++) {
        arg0->count[i] = 0;
    }
}

/* Waits for the end of the motion with which the pitcher regrets having given a walk. */
void PitcherAnim_WaitWalkDismay(Counter3 *arg0) {
    int i;
    if (Anim_Advance(arg0->anim, 0, 0, 2, kPitcherInitialScale)) {
        arg0->count[arg0->index] += 1;
        for (i = arg0->index + 1; i < 3; i += 1) {
            arg0->count[i] = 0;
        }
    }
}

/* Step after the last one of the walk dismay steps: does nothing, the last clip stays as it ended. */
void PitcherAnim_EndWalkDismay(void) {
}
extern s8 lbl_1_bss_8361;
#pragma cplusplus on
extern "C" void PitcherAnim_StartVictory(Seq14252C *arg0);
extern "C" void PitcherAnim_WaitVictory(Counter3 *arg0);
extern "C" void PitcherAnim_EndVictory(void);
typedef struct Pmf_143D38 { s32 delta; s32 index; void (*fn)(); } Pmf_143D38;
typedef struct Step_143D38 { Pmf_143D38 v; const char *name; } Step_143D38;
#pragma explicit_zero_data on
Step_143D38 lbl_1_data_1D148[3] = { { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" } };
Pmf_143D38 lbl_1_data_1D178 = { 0, -1, (void (*)())PitcherAnim_StartVictory };
Pmf_143D38 lbl_1_data_1D184 = { 0, -1, (void (*)())PitcherAnim_WaitVictory };
Pmf_143D38 lbl_1_data_1D190 = { 0, -1, (void (*)())PitcherAnim_EndVictory };
#pragma explicit_zero_data reset
#pragma use_lmw_stmw off
#pragma pool_data on
/* The pitcher jumps with his arms up after the strikeout that wins the match: runs the steps of that motion. */
extern "C" void PitcherAnim_RunVictory(StepRun *arg0) {
    SeqStepSt *fn;
    s32 v;
    if (!lbl_1_bss_8361) {
        lbl_1_data_1D148[0].v = lbl_1_data_1D178;
        lbl_1_data_1D148[1].v = lbl_1_data_1D184;
        lbl_1_data_1D148[2].v = lbl_1_data_1D190;
        lbl_1_bss_8361 = 1;
    }
    arg0->level++;
    v = arg0->first[arg0->level];
    arg0->step[arg0->level] = v;
    fn = (SeqStepSt *)lbl_1_data_1D148 + v;
    arg0->table[arg0->level] = lbl_1_data_1D148;
    arg0->count[arg0->level] = 3;
    SeqStepSt_call(arg0->owner, fn);
    arg0->step[arg0->level] = -1;
    arg0->table[arg0->level] = 0;
    arg0->count[arg0->level] = -1;
    arg0->level--;
    Anim_UpdateBlend(arg0->anim, 0);
}
#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

/* Starts the motion with which the pitcher jumps with his arms up after the strikeout that wins the match. */
void PitcherAnim_StartVictory(Seq14252C *arg0) {
    s32 i;
    s32 a;
    if (((PitcherAnim *)arg0)->unk28 != 0) {
        a = PitchingForm_GetMotion(((PitcherAnim *)arg0)->unk10, 0x3C);
        Anim_StartMotion(((PitcherAnim *)arg0)->unk4, PitchingForm_GetFile(((PitcherAnim *)arg0)->unk10), a, 0, 2);
        PlateModel_NoteMotion(((PitcherAnim *)arg0)->unkC, 1, 0x3C, 0, 2);
    } else {
        a = PitchingForm_GetMotion(((PitcherAnim *)arg0)->unk10, 0x1A);
        Anim_StartMotion(((PitcherAnim *)arg0)->unk4, PitchingForm_GetFile(((PitcherAnim *)arg0)->unk10), a, 0, 2);
        PlateModel_NoteMotion(((PitcherAnim *)arg0)->unkC, 1, 0x1A, 0, 2);
    }
    ((PitcherAnim *)arg0)->unk14 = ((PitcherAnim *)arg0)->unk18;
    ((PitcherAnim *)arg0)->unk18 = -1;
    arg0->count[arg0->index]++;
    for (i = arg0->index + 1; i < 3; i++) {
        arg0->count[i] = 0;
    }
}

/* Waits for the end of the motion with which the pitcher jumps with his arms up after the strikeout that wins the
   match. */
void PitcherAnim_WaitVictory(Counter3 *arg0) {
    int i;
    if (Anim_Advance(arg0->anim, 0, 0, 2, kPitcherInitialScale)) {
        arg0->count[arg0->index] += 1;
        for (i = arg0->index + 1; i < 3; i += 1) {
            arg0->count[i] = 0;
        }
    }
}

/* Step after the last one of the victory steps: does nothing, the last clip stays as it ended. */
void PitcherAnim_EndVictory(void) {
}
extern s8 lbl_1_bss_8362;
#pragma cplusplus on
extern "C" void PitcherAnim_StartWarmUp(Seq14252C *arg0);
extern "C" void PitcherAnim_WaitWarmUp(Counter3F *arg0);
extern "C" void PitcherAnim_RepeatWarmUp(Unk1446F0 *arg0);
extern "C" void PitcherAnim_EndWarmUp(void);
typedef struct Pmf_144210 { s32 delta; s32 index; void (*fn)(); } Pmf_144210;
typedef struct Step_144210 { Pmf_144210 v; const char *name; } Step_144210;
#pragma explicit_zero_data on
Step_144210 lbl_1_data_1D1B0[4] = { { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" } };
Pmf_144210 lbl_1_data_1D1F0 = { 0, -1, (void (*)())PitcherAnim_StartWarmUp };
Pmf_144210 lbl_1_data_1D1FC = { 0, -1, (void (*)())PitcherAnim_WaitWarmUp };
Pmf_144210 lbl_1_data_1D208 = { 0, -1, (void (*)())PitcherAnim_RepeatWarmUp };
Pmf_144210 lbl_1_data_1D214 = { 0, -1, (void (*)())PitcherAnim_EndWarmUp };
#pragma explicit_zero_data reset
#pragma use_lmw_stmw on
#pragma pool_data on
/* A new pitcher warms up with the motion some forms have for it. */
extern "C" void PitcherAnim_RunWarmUp(StepRun *arg0) {
    SeqStepSt *fn;
    s32 v;
    if (!lbl_1_bss_8362) {
        lbl_1_data_1D1B0[0].v = lbl_1_data_1D1F0;
        lbl_1_data_1D1B0[1].v = lbl_1_data_1D1FC;
        lbl_1_data_1D1B0[2].v = lbl_1_data_1D208;
        lbl_1_data_1D1B0[3].v = lbl_1_data_1D214;
        lbl_1_bss_8362 = 1;
    }
    arg0->level++;
    v = arg0->first[arg0->level];
    arg0->step[arg0->level] = v;
    fn = (SeqStepSt *)lbl_1_data_1D1B0 + v;
    arg0->table[arg0->level] = lbl_1_data_1D1B0;
    arg0->count[arg0->level] = 4;
    SeqStepSt_call(arg0->owner, fn);
    arg0->step[arg0->level] = -1;
    arg0->table[arg0->level] = 0;
    arg0->count[arg0->level] = -1;
    arg0->level--;
    Anim_UpdateBlend(arg0->anim, 0);
}
#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

/* Starts the warm-up motion of a new pitcher. */
void PitcherAnim_StartWarmUp(Seq14252C *arg0) {
    s32 i;
    s32 a;
    if (((PitcherAnim *)arg0)->unk28 != 0) {
        a = PitchingForm_GetMotion(((PitcherAnim *)arg0)->unk10, 0x40);
        Anim_StartMotion(((PitcherAnim *)arg0)->unk4, PitchingForm_GetFile(((PitcherAnim *)arg0)->unk10), a, 0, 2);
        PlateModel_NoteMotion(((PitcherAnim *)arg0)->unkC, 1, 0x40, 0, 2);
    } else {
        a = PitchingForm_GetMotion(((PitcherAnim *)arg0)->unk10, 0x3F);
        Anim_StartMotion(((PitcherAnim *)arg0)->unk4, PitchingForm_GetFile(((PitcherAnim *)arg0)->unk10), a, 0, 2);
        PlateModel_NoteMotion(((PitcherAnim *)arg0)->unkC, 1, 0x3F, 0, 2);
    }
    ((PitcherAnim *)arg0)->unk14 = ((PitcherAnim *)arg0)->unk18;
    ((PitcherAnim *)arg0)->unk18 = -1;
    arg0->count[arg0->index]++;
    for (i = arg0->index + 1; i < 3; i++) {
        arg0->count[i] = 0;
    }
}

/* Waits for the end of the warm-up motion. */
void PitcherAnim_WaitWarmUp(Counter3F *arg0) {
    int i;
    if (Anim_Advance(arg0->anim, 0, 0, 2, kPitcherInitialScale)) {
        arg0->count[arg0->index] += 1;
        for (i = arg0->index + 1; i < 3; i += 1) {
            arg0->count[i] = 0;
        }
        arg0->timer = 0xB4;
    }
}

/* After three seconds starts the warm-up motion again. */
void PitcherAnim_RepeatWarmUp(Unk1446F0 *arg0) {
    s32 i;
    s32 a;
    if (((PitcherAnim *)arg0)->unk1C <= 0) {
        if (((PitcherAnim *)arg0)->unk28 != 0) {
            a = PitchingForm_GetMotion(((PitcherAnim *)arg0)->unk10, 0x40);
            Anim_StartMotion(((PitcherAnim *)arg0)->unk4, PitchingForm_GetFile(((PitcherAnim *)arg0)->unk10), a, 0, 2);
            PlateModel_NoteMotion(((PitcherAnim *)arg0)->unkC, 1, 0x40, 0, 2);
        } else {
            a = PitchingForm_GetMotion(((PitcherAnim *)arg0)->unk10, 0x3F);
            Anim_StartMotion(((PitcherAnim *)arg0)->unk4, PitchingForm_GetFile(((PitcherAnim *)arg0)->unk10), a, 0, 2);
            PlateModel_NoteMotion(((PitcherAnim *)arg0)->unkC, 1, 0x3F, 0, 2);
        }
        arg0->count[arg0->index] -= 1;
        for (i = arg0->index + 1; i < 3; i++) {
            arg0->count[i] = 0;
        }
    } else {
        ((PitcherAnim *)arg0)->unk1C -= 1;
    }
}

/* Step after the last one of the warm up steps: does nothing, the last clip stays as it ended. */
void PitcherAnim_EndWarmUp(void) {
}

extern u8 lbl_1_data_1D820[];
#pragma dont_inline on
/* Creates the part that moves the umpire behind the plate. */
void *UmpireAnim_Create(void *arg0) {
    s32 zero = 0;
    s32 neg = -1;
    Anim_CreateMover(arg0);
    M2C_FIELD(arg0, void **, 0x0) = lbl_1_data_1D820;
    M2C_FIELD(arg0, s32 *, 0xC) = zero;
    M2C_FIELD(arg0, s32 *, 0x10) = zero;
    M2C_FIELD(arg0, s32 *, 0x14) = neg;
    M2C_FIELD(arg0, s32 *, 0x18) = neg;
    M2C_FIELD(arg0, s32 *, 0x1C) = zero;
    M2C_FIELD(arg0, s32 *, 0x30) = neg;
    M2C_FIELD(arg0, s32 *, 0x34) = neg;
    M2C_FIELD(arg0, s32 *, 0x40) = zero;
    M2C_FIELD(arg0, s32 *, 0x4C) = neg;
    M2C_FIELD(arg0, s32 *, 0x38) = neg;
    M2C_FIELD(arg0, s32 *, 0x44) = zero;
    M2C_FIELD(arg0, s32 *, 0x50) = neg;
    M2C_FIELD(arg0, s32 *, 0x3C) = neg;
    M2C_FIELD(arg0, s32 *, 0x48) = zero;
    M2C_FIELD(arg0, s32 *, 0x54) = neg;
    M2C_FIELD(arg0, void **, 0x20) = arg0;
    M2C_FIELD(arg0, s32 *, 0x24) = 1;
    M2C_FIELD(arg0, s32 *, 0x28) = zero;
    M2C_FIELD(arg0, s32 *, 0x2C) = zero;
    return arg0;
}
#pragma dont_inline reset

#pragma scheduling off
#pragma scheduling 750
/* Puts away the part that moves the umpire behind the plate. */
s32 UmpireAnim_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        Anim_DestroyMover((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}
#pragma scheduling reset

const f32 lbl_1_rodata_12C08[2] = { 10.0f, 0.0f };
void *lbl_1_data_1D220[4] = { 0, 0, (void *)PitcherAnim_Destroy, 0 };
s8 lbl_1_bss_8362;
s8 lbl_1_bss_8361;
s8 lbl_1_bss_8360;
s8 lbl_1_bss_835F;
s8 lbl_1_bss_835E;
s8 lbl_1_bss_835D;
s8 lbl_1_bss_835C;
s8 lbl_1_bss_835B;
s8 lbl_1_bss_835A;
s8 lbl_1_bss_8359;
s8 lbl_1_bss_8358;
s8 lbl_1_bss_8357;
s8 lbl_1_bss_8356;
s8 lbl_1_bss_8355;
s8 lbl_1_bss_8354;
s8 lbl_1_bss_8353;
s8 lbl_1_bss_8352;
s8 lbl_1_bss_8351;
s8 lbl_1_bss_8350;
