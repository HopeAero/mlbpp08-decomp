/* CharacterViewAnim. Code from 0x1146D0 to 0x11A968 of ovl_main. */
#include "common.h"
#include "game/types.h"
#include "engine/memory.h"
#include "engine/gfx/random.h"
#include "game/model/model_files.h"
#include "game/model/model_set.h"
#include "game/profile/profile_match.h"
#include "game/ui/window_box.h"
#include "game/anim/anim.h"
#include "game/model/model.h"
#include "game/model/model_data.h"
static inline void S104C88_clear(S104C88 *q) {
    s32 i;
    for (i = 0; i < 235; i++) {
        q->arr[i] = 0;
    }
}
typedef struct { char pad[0x40]; int arr[3]; int idx; } Fn114B7CS;
typedef struct { void *unk0; void *anim; u8 pad8[0x2C]; s32 timer; u8 pad38[8]; s32 count[3]; s32 index; } Fn1192E0S;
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
extern s32 MotionFiles_IsBattingFormReady(void *, s32);
extern void PitchingForm_GetReleaseFrame(void);
extern s32 PitchingForm_GetNumber(void *);
extern s32 Anim_Advance(void *, s32, s32, s32, f32);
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
extern void Anim_StartMotion(void *, s32, s32, s32, s32);
extern s32 PitchingForm_GetMotion(void *, s32);
extern s32 PitchingForm_GetFile(void *);
typedef struct CounterIdx4C { void *unk0; void *anim; u8 pad8[0x2C]; s32 timer; u8 pad38[8]; s32 count[3]; s32 index; } CounterIdx4C;
typedef struct Counter40 { void *unk0; void *anim; u8 pad8[0xC]; struct { u8 pad0[8]; f32 introSpeed; } *poseRow; u8 pad18[0x28]; s32 count[3]; s32 index; } Counter40;
typedef struct Counter3E { void *unk0; void *anim; u8 pad8[0x1C];
    /* 24 */ void *pitchingForm;
    u8 pad28[0x18]; s32 count[3]; s32 index; } Counter3E;
typedef struct Unk11971C { void *unk0; void *anim; u8 pad8[0x2C]; s32 timer; u8 pad38[8]; s32 count[3]; s32 index; } Unk11971C;
typedef struct Unk11901C { u8 pad0[0x34]; s32 timer; u8 pad38[8]; s32 count[3]; s32 index; } Unk11901C;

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
static inline void SeqStep_call(void *owner, SeqStep *step) { (((SeqOwner *)owner)->*(step->fn))(); }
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
extern "C" s32 MotionFiles_IsPitchingFormReady(void *, s32);
extern "C" s32 CharacterViewAnim_IsMoving(void *);
extern "C" void Anim_SetFrame(void *, s32, s32, f32);
typedef struct SeqHost115C60 {
    u8 pad0[4];
    void *anim;
    u8 pad8[0x34 - 8];
    s32 timer;
    u8 pad38[0x3C - 0x38];
    SeqSm sm;
} SeqHost115C60;
typedef struct SeqHost119C28 {
    u8 pad0[0x28];
    s32 pitchingFormSlot;
    u8 pitchingReady;
    u8 unk2D;
    u8 pad2E[0x3C - 0x2E];
    SeqSm sm;
} SeqHost119C28;
typedef struct SeqHost118B70 {
    u8 pad0[4];
    void *anim;
    u8 pad8[0x10];
    void *battingForm;
    u8 pad1C[0x34 - 0x1C];
    s32 timer;
    u8 pad38[0x3C - 0x38];
    SeqSm sm;
} SeqHost118B70;
extern "C" int fn_1_1821C8(void *);
extern "C" s32 BattingForm_GetMotion(void *, s32);
extern "C" s32 BattingForm_GetFile(void *);
extern "C" void Anim_FadeToLegsAndTrunk(void *, s32, s32, s32, s32, f32);
typedef struct SeqHost1189B0 {
    u8 pad0[4];
    void *anim;
    u8 pad8[0x10];
    void *battingForm;
    u8 pad1C[0x34 - 0x1C];
    s32 timer;
    u8 pad38[4];
    SeqSm sm;
} SeqHost1189B0;
typedef struct SeqHost1180A4 {
    u8 pad0[0x38];
    u8 moving;
    u8 pad39[0x3C - 0x39];
    SeqSm sm;
} SeqHost1180A4;
typedef struct SeqHost117F04 {
    u8 pad0[0x1C];
    s32 battingFormSlot;
    u8 battingReady;
    u8 unk21;
    u8 pad22[0x3C - 0x22];
    SeqSm sm;
} SeqHost117F04;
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

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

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
#pragma opt_propagation off
#pragma use_lmw_stmw on
#pragma dont_inline on

#pragma opt_propagation reset
#pragma use_lmw_stmw reset
#pragma dont_inline reset

#pragma cplusplus reset
#pragma scheduling reset

#pragma scheduling reset
#pragma scheduling 750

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

static inline void Copy105310(A105310 *dst, A105310 *s, B105310 *q) {
    B105310 *p;
    dst->a0 = s->a0; dst->a1 = s->a1; dst->a2 = s->a2;
    dst->b0 = s->b0; dst->b1 = s->b1; dst->b2 = s->b2; dst->b3 = s->b3;
    dst->c0 = s->c0; dst->c1 = s->c1; dst->p = s->p;
    dst->d0 = s->d0; dst->d1 = s->d1; dst->d2 = s->d2; dst->d3 = s->d3;
    p = dst->p;
    q->a = p->a;
    q->b[0] = p->b[0]; q->b[1] = p->b[1]; q->b[2] = p->b[2]; q->b[3] = p->b[3];
    q->b[4] = p->b[4]; q->b[5] = p->b[5]; q->b[6] = p->b[6]; q->b[7] = p->b[7];
    q->c[0] = p->c[0]; q->c[1] = p->c[1]; q->c[2] = p->c[2]; q->c[3] = p->c[3];
    q->c[4] = p->c[4]; q->c[5] = p->c[5];
    dst->p = q;
}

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

#pragma fp_contract off

#pragma fp_contract reset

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

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset

static inline s32 Busy108C78(u8 *p) {
    s32 busy = 0;
    if (*(s32 *)(p + 0x158) == 2 && *(u8 *)(p + 0x17D) == 0) busy = 1;
    return busy;
}
static inline void Start108C78(u8 *p) {
    p[0x17C] = 1;
    WindowBox_SetScale(p, 0.0f, 0.0f);
}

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
#pragma opt_propagation off
#pragma optimize_for_size off

#pragma optimize_for_size reset
#pragma opt_propagation reset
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
#pragma function_align 4
#pragma use_lmw_stmw on
#pragma legacy_struct_alignment on

#pragma legacy_struct_alignment reset
#pragma use_lmw_stmw reset
#pragma function_align reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma opt_propagation reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma dont_inline reset
#pragma use_lmw_stmw on
static inline void clr_11277C(List11277C *l) { s32 i; l->n = 0; for (i = 0; i < 40; i++) l->id[i] = 0; }

#pragma use_lmw_stmw reset
#pragma function_align 4
#pragma use_lmw_stmw on
static inline s32 sum_11353C(u8 *q) { s32 i; s32 s = 0; for (i = 0; i < 14; i++) s += q[i]; return s; }
static inline void clr_11353C(List11353C *l) { s32 i; l->n = 0; for (i = 0; i < 40; i++) l->id[i] = 0; }

#pragma use_lmw_stmw reset
#pragma function_align reset

#pragma scheduling once

#pragma scheduling reset

#pragma function_align 4

#pragma function_align reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

extern void *lbl_1_data_1A5F8[];

typedef struct CharacterViewAnim {
    /* 0000 */ void *unk0;
    /* 04 */ void *anim;
    /* 0008 */ u8 pad8[0x4];
    /* 000C */ s32 unkC;
    /* 0010 */ s32 unk10;
    /* 0014 */ s32 unk14;
    /* 0018 */ s32 unk18;
    /* 001C */ s32 unk1C;
    /* 0020 */ u8 unk20;
    /* 0021 */ u8 unk21;
    /* 0022 */ u8 pad22[0x2];
    /* 0024 */ s32 unk24;
    /* 0028 */ s32 unk28;
    /* 002C */ u8 unk2C;
    /* 002D */ u8 unk2D;
    /* 002E */ u8 pad2E[0x2];
    /* 0030 */ s32 unk30;
    /* 0034 */ s32 unk34;
    /* 38 */ u8 moving;
    /* 0039 */ u8 pad39[0x3];
    /* 003C */ void *unk3C;
    /* 40 */ s32 count[3];
    /* 4C */ s32 index;
    /* 0050 */ s32 unk50;
    /* 0054 */ s32 unk54;
    /* 0058 */ s32 unk58;
    /* 005C */ s32 unk5C;
    /* 0060 */ s32 unk60;
    /* 0064 */ s32 unk64;
    /* 0068 */ s32 unk68;
    /* 006C */ s32 unk6C;
    /* 0070 */ s32 unk70;
} CharacterViewAnim;
/* Creates the part that moves the character shown alone in a menu, waiting in no pose. */
void *CharacterViewAnim_Create(void *arg0) {
    s32 zero = 0;
    s32 neg = -1;
    Anim_CreateMover(arg0);
    ((CharacterViewAnim *)arg0)->unk0 = ((u8 *)lbl_1_data_1A5F8);
    ((CharacterViewAnim *)arg0)->unkC = zero;
    ((CharacterViewAnim *)arg0)->unk10 = neg;
    ((CharacterViewAnim *)arg0)->unk14 = zero;
    ((CharacterViewAnim *)arg0)->unk18 = zero;
    ((CharacterViewAnim *)arg0)->unk1C = zero;
    ((CharacterViewAnim *)arg0)->unk20 = zero;
    ((CharacterViewAnim *)arg0)->unk21 = zero;
    ((CharacterViewAnim *)arg0)->unk24 = zero;
    ((CharacterViewAnim *)arg0)->unk28 = zero;
    ((CharacterViewAnim *)arg0)->unk2C = zero;
    ((CharacterViewAnim *)arg0)->unk2D = zero;
    ((CharacterViewAnim *)arg0)->unk30 = zero;
    ((CharacterViewAnim *)arg0)->unk34 = zero;
    ((CharacterViewAnim *)arg0)->moving = zero;
    ((CharacterViewAnim *)arg0)->index = neg;
    ((CharacterViewAnim *)arg0)->unk50 = neg;
    ((CharacterViewAnim *)arg0)->unk5C = zero;
    ((CharacterViewAnim *)arg0)->unk68 = neg;
    ((CharacterViewAnim *)arg0)->unk54 = neg;
    ((CharacterViewAnim *)arg0)->unk60 = zero;
    ((CharacterViewAnim *)arg0)->unk6C = neg;
    ((CharacterViewAnim *)arg0)->unk58 = neg;
    ((CharacterViewAnim *)arg0)->unk64 = zero;
    ((CharacterViewAnim *)arg0)->unk70 = neg;
    ((CharacterViewAnim *)arg0)->unk3C = arg0;
    ((CharacterViewAnim *)arg0)->count[0] = 1;
    ((CharacterViewAnim *)arg0)->count[1] = zero;
    ((CharacterViewAnim *)arg0)->count[2] = zero;
    return arg0;
}

/* Puts away the part that moves the character shown alone in a menu. */
void* CharacterViewAnim_Destroy(void* arg0, int arg1) {
    if (arg0 != 0) {
        Anim_DestroyMover(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma dont_inline reset
#pragma cplusplus on
extern "C" void CharacterViewAnim_StepRunMotion(struct StepRunner_114CA4 *);
#pragma cplusplus reset
extern void CharacterViewAnim_StepBegin(Fn114B7CS *);
#pragma explicit_zero_data on
V3_11AA64 lbl_1_data_1A240 = { 0, -1, (s32)CharacterViewAnim_StepBegin };
V3_11AA64 lbl_1_data_1A24C = { 0, -1, (s32)CharacterViewAnim_StepRunMotion };
char lbl_1_data_1A258[4] = "";
char lbl_1_data_1A25C[4] = "";
static struct { V3_11AA64 fn; char *name; } stepTable_1147E0[2] = { { { 0, 0, 0 }, lbl_1_data_1A258 }, { { 0, 0, 0 }, lbl_1_data_1A25C } };
V3_11AA64 lbl_1_data_1A280 = { 0, -1, (s32)CharacterViewAnim_StepBegin };
V3_11AA64 lbl_1_data_1A28C = { 0, -1, (s32)CharacterViewAnim_StepRunMotion };
#pragma explicit_zero_data reset
#pragma pool_data off
/* One frame of the character shown alone in a menu: runs the step of his motion. */
void CharacterViewAnim_Update(Unk1147E0 *arg0) {
    Pair32_1147E0 tmp;
    Pair32_1147E0 *p = &tmp;
    SeqStepSt *fn;
    s32 v;
    tmp.pad = (s32)stepTable_1147E0[0].name;
    tmp.pad2 = (s32)stepTable_1147E0[1].name;
    tmp.v = lbl_1_data_1A240;
    tmp.w = lbl_1_data_1A24C;
    arg0->index++;
    v = arg0->tbl[arg0->index];
    arg0->cnt[arg0->index] = v;
    fn = (SeqStepSt *)p + v;
    arg0->ptr[arg0->index] = p;
    arg0->mode[arg0->index] = 2;
    SeqStepSt_call((void *)arg0->owner, fn);
    arg0->cnt[arg0->index] = -1;
    arg0->ptr[arg0->index] = 0;
    arg0->mode[arg0->index] = -1;
    arg0->index--;
}
#pragma pool_data reset

#pragma dont_inline on
/* Ties the motions of the menu viewer to the character it shows. */
void CharacterViewAnim_SetModel(void *arg0, void *arg1) {
    M2C_FIELD(arg0, void **, 0xC) = arg1;
    Anim_SetMoverControl(arg0, (s32)((u8 *)&((Model *)arg1)->anim));
}
#pragma dont_inline reset

/* Chooses which of the 42 poses of the menus the character takes. */
void CharacterViewAnim_SetPose(void *arg0, void *arg1) {
    ((CharacterViewAnim *)arg0)->moving = 0;
    *(void **)&((CharacterViewAnim *)arg0)->unk10 = arg1;
    ((CharacterViewAnim *)arg0)->unk14 = (s32)CharacterView_GetPoseRow(arg1);
    ((CharacterViewAnim *)arg0)->count[1] = 0;
    ((CharacterViewAnim *)arg0)->count[2] = 0;
}

/* Asks for the motions of a batting form to show it in a menu. */
void CharacterViewAnim_SetBattingForm(void *arg0, s32 arg1, s32 arg2) {
    ((CharacterViewAnim *)arg0)->moving = 0;
    ((CharacterViewAnim *)arg0)->unk1C = arg2;
    ((CharacterViewAnim *)arg0)->unk18 = (s32)MotionFiles_GetBattingForm(MotionFiles_Get(), ((CharacterViewAnim *)arg0)->unk1C);
    ((CharacterViewAnim *)arg0)->unk20 = 0;
    MotionFiles_LoadBattingForm(MotionFiles_Get(), arg1, ((CharacterViewAnim *)arg0)->unk1C);
    ((CharacterViewAnim *)arg0)->count[1] = 0;
    ((CharacterViewAnim *)arg0)->count[2] = 0;
}

/* Asks for the motions of a pitching form to show it in a menu. */
void CharacterViewAnim_SetPitchingForm(void *arg0, s32 arg1, s32 arg2) {
    ((CharacterViewAnim *)arg0)->moving = 0;
    ((CharacterViewAnim *)arg0)->unk28 = arg2;
    ((CharacterViewAnim *)arg0)->unk24 = (s32)MotionFiles_GetPitchingForm(MotionFiles_Get(), ((CharacterViewAnim *)arg0)->unk28);
    ((CharacterViewAnim *)arg0)->unk2C = 0;
    MotionFiles_LoadPitchingForm(MotionFiles_Get(), arg1, ((CharacterViewAnim *)arg0)->unk28);
    ((CharacterViewAnim *)arg0)->count[1] = 0;
    ((CharacterViewAnim *)arg0)->count[2] = 0;
}

/* Starts the motion of the pose chosen: a common one, one of the two with counted turns, batting or pitching. */
void CharacterViewAnim_StartPose(void *arg0) {
    ((CharacterViewAnim *)arg0)->moving = 0;
    switch (((CharacterViewAnim *)arg0)->unk10) {
    case 10:
        ((CharacterViewAnim *)arg0)->count[1] = 2;
        ((CharacterViewAnim *)arg0)->count[2] = 0;
        break;
    case 11:
        ((CharacterViewAnim *)arg0)->count[1] = 3;
        ((CharacterViewAnim *)arg0)->count[2] = 0;
        break;
    case 18:
        ((CharacterViewAnim *)arg0)->count[1] = 4;
        ((CharacterViewAnim *)arg0)->count[2] = 0;
        break;
    case 19:
        ((CharacterViewAnim *)arg0)->count[1] = 5;
        ((CharacterViewAnim *)arg0)->count[2] = 0;
        break;
    default:
        ((CharacterViewAnim *)arg0)->count[1] = 1;
        ((CharacterViewAnim *)arg0)->count[2] = 0;
        break;
    }
}

#pragma dont_inline on
/* Tells whether the character of the menu already has a motion on. */
s32 CharacterViewAnim_IsMoving(void *arg0) { return ((CharacterViewAnim *)arg0)->moving; }
#pragma dont_inline reset

/* Tells whether the character of the menu is letting go of what he throws at this moment. */
s32 CharacterViewAnim_IsReleaseFrame(u8 *arg0) {
    if (((CharacterViewAnim *)arg0)->count[0] == 1 && ((CharacterViewAnim *)arg0)->count[1] == 5 && ((CharacterViewAnim *)arg0)->count[2] == 4) {
        PitchingForm_GetNumber(((void *)((CharacterViewAnim *)arg0)->unk24));
        PitchingForm_GetReleaseFrame();
        if (((s32 (*)(void *))Anim_IsOnFrame)(arg0) != 0) {
            return 1;
        }
    }
    return 0;
}

#pragma dont_inline on
/* Tells whether the character of the menu is about to begin his windup. */
int CharacterViewAnim_IsThrowStarting(void *arg0) {
    s32 *p = (s32 *)arg0;
    if (p[0x10] == 1 && p[0x11] == 5 && p[0x12] == 2) {
        return 1;
    }
    return 0;
}
#pragma dont_inline reset

/* First step of the menu viewer's motions: goes straight to the next one. */
void CharacterViewAnim_StepBegin(Fn114B7CS *p) {
    int i;
    p->arr[p->idx]++;
    for (i = p->idx + 1; i < 3; i++) {
        p->arr[i] = 0;
    }
}
#pragma cplusplus on
/* What runs a list of steps: the owner, the step each level starts with, the level, and what is running at each one. */
struct StepRunner_114CA4 { s32 vt; void *anim; s32 mirrored; s32 model; u8 pad10[0x10]; u8 battingReady; u8 pad21[0xB]; u8 pitchingReady; u8 pad2D[0xF]; void *owner; s32 first[3]; s32 level; s32 step[3]; void *table[3]; s32 count[3]; };
struct Step_114CA4 { V3_11AA64 fn; const char *name; };
extern "C" void CharacterViewAnim_RunNone(void);
extern "C" void CharacterViewAnim_RunPose(struct StepRunner_114CA4 *);
extern "C" void CharacterViewAnim_RunRandomPose(struct StepRunner_114CA4 *);
extern "C" void CharacterViewAnim_RunLongPose(struct StepRunner_114CA4 *);
extern "C" void CharacterViewAnim_RunBatting(struct StepRunner_114CA4 *);
extern "C" void CharacterViewAnim_RunPitching(struct StepRunner_114CA4 *);
#pragma explicit_zero_data on
char lbl_1_data_1A298[4] = "";
char lbl_1_data_1A29C[4] = "";
char lbl_1_data_1A2A0[4] = "";
char lbl_1_data_1A2A4[4] = "";
char lbl_1_data_1A2A8[4] = "";
char lbl_1_data_1A2AC[4] = "";
V3_11AA64 lbl_1_data_1A2B0 = { 0, -1, (s32)CharacterViewAnim_RunNone };
V3_11AA64 lbl_1_data_1A2BC = { 0, -1, (s32)CharacterViewAnim_RunPose };
V3_11AA64 lbl_1_data_1A2C8 = { 0, -1, (s32)CharacterViewAnim_RunRandomPose };
V3_11AA64 lbl_1_data_1A2D4 = { 0, -1, (s32)CharacterViewAnim_RunLongPose };
V3_11AA64 lbl_1_data_1A2E0 = { 0, -1, (s32)CharacterViewAnim_RunBatting };
V3_11AA64 lbl_1_data_1A2EC = { 0, -1, (s32)CharacterViewAnim_RunPitching };
#pragma explicit_zero_data reset
#pragma use_lmw_stmw on
#pragma function_align 4
/* Runs the motion chosen for the character of the menu: pose, batting or pitching. */
extern "C" void CharacterViewAnim_StepRunMotion(StepRunner_114CA4 *arg0) {
    Step_114CA4 steps[6] = {
        { { 0, 0, 0 }, lbl_1_data_1A298 },
        { { 0, 0, 0 }, lbl_1_data_1A29C },
        { { 0, 0, 0 }, lbl_1_data_1A2A0 },
        { { 0, 0, 0 }, lbl_1_data_1A2A4 },
        { { 0, 0, 0 }, lbl_1_data_1A2A8 },
        { { 0, 0, 0 }, lbl_1_data_1A2AC },
    };
    SeqStepSt *fn;
    s32 v;
    steps[0].fn = lbl_1_data_1A2B0;
    steps[1].fn = lbl_1_data_1A2BC;
    steps[2].fn = lbl_1_data_1A2C8;
    steps[3].fn = lbl_1_data_1A2D4;
    steps[4].fn = lbl_1_data_1A2E0;
    steps[5].fn = lbl_1_data_1A2EC;
    arg0->level++;
    v = arg0->first[arg0->level];
    arg0->step[arg0->level] = v;
    fn = (SeqStepSt *)steps + v;
    arg0->table[arg0->level] = steps;
    arg0->count[arg0->level] = 6;
    SeqStepSt_call(arg0->owner, fn);
    arg0->step[arg0->level] = -1;
    arg0->table[arg0->level] = 0;
    arg0->count[arg0->level] = -1;
    arg0->level--;
}
#pragma function_align reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

/* Action 0, before any motion is asked: nothing to run. */
void CharacterViewAnim_RunNone(void) {
}
#pragma cplusplus on
extern "C" void CharacterViewAnim_StartPoseIntro(struct S115034 *);
extern "C" void CharacterViewAnim_WaitPoseIntro(struct Counter40 *);
extern "C" void CharacterViewAnim_StartPoseLoop(S115034 *);
extern "C" void CharacterViewAnim_WaitPoseLoop(struct Counter1169B8 *);
extern "C" void CharacterViewAnim_PausePoseLoop(struct SeqHost115C60 *);
extern "C" void CharacterViewAnim_StartPoseOutro(struct S115E10 *);
extern "C" void CharacterViewAnim_WaitPoseOutro(struct Counter116218 *);
extern "C" void CharacterViewAnim_EndPose(void);
#pragma explicit_zero_data on
char lbl_1_data_1A2F8[4] = "";
char lbl_1_data_1A2FC[4] = "";
char lbl_1_data_1A300[4] = "";
char lbl_1_data_1A304[4] = "";
char lbl_1_data_1A308[4] = "";
char lbl_1_data_1A30C[4] = "";
char lbl_1_data_1A310[4] = "";
char lbl_1_data_1A314[4] = "";
V3_11AA64 lbl_1_data_1A318 = { 0, -1, (s32)CharacterViewAnim_StartPoseIntro };
V3_11AA64 lbl_1_data_1A324 = { 0, -1, (s32)CharacterViewAnim_WaitPoseIntro };
V3_11AA64 lbl_1_data_1A330 = { 0, -1, (s32)CharacterViewAnim_StartPoseLoop };
V3_11AA64 lbl_1_data_1A33C = { 0, -1, (s32)CharacterViewAnim_WaitPoseLoop };
V3_11AA64 lbl_1_data_1A348 = { 0, -1, (s32)CharacterViewAnim_PausePoseLoop };
V3_11AA64 lbl_1_data_1A354 = { 0, -1, (s32)CharacterViewAnim_StartPoseOutro };
V3_11AA64 lbl_1_data_1A360 = { 0, -1, (s32)CharacterViewAnim_WaitPoseOutro };
V3_11AA64 lbl_1_data_1A36C = { 0, -1, (s32)CharacterViewAnim_EndPose };
#pragma explicit_zero_data reset
#pragma use_lmw_stmw on
#pragma function_align 4
/* Keeps the character of the menu in a common pose: a way in and a motion that goes round. */
extern "C" void CharacterViewAnim_RunPose(StepRunner_114CA4 *arg0) {
    Step_114CA4 steps[8] = {
        { { 0, 0, 0 }, lbl_1_data_1A2F8 },
        { { 0, 0, 0 }, lbl_1_data_1A2FC },
        { { 0, 0, 0 }, lbl_1_data_1A300 },
        { { 0, 0, 0 }, lbl_1_data_1A304 },
        { { 0, 0, 0 }, lbl_1_data_1A308 },
        { { 0, 0, 0 }, lbl_1_data_1A30C },
        { { 0, 0, 0 }, lbl_1_data_1A310 },
        { { 0, 0, 0 }, lbl_1_data_1A314 },
    };
    SeqStepSt *fn;
    s32 v;
    steps[0].fn = lbl_1_data_1A318;
    steps[1].fn = lbl_1_data_1A324;
    steps[2].fn = lbl_1_data_1A330;
    steps[3].fn = lbl_1_data_1A33C;
    steps[4].fn = lbl_1_data_1A348;
    steps[5].fn = lbl_1_data_1A354;
    steps[6].fn = lbl_1_data_1A360;
    steps[7].fn = lbl_1_data_1A36C;
    arg0->level++;
    v = arg0->step[arg0->level] = arg0->first[arg0->level];
    fn = (SeqStepSt *)steps + v;
    arg0->table[arg0->level] = steps;
    arg0->count[arg0->level] = 8;
    SeqStepSt_call(arg0->owner, fn);
    arg0->step[arg0->level] = -1;
    arg0->table[arg0->level] = 0;
    arg0->count[arg0->level] = -1;
    arg0->level--;
    Anim_UpdateBlend(arg0->anim, 1);
}
#pragma function_align reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on
/* Starts the way into a pose, or skips it if the pose has none. */
extern "C" void CharacterViewAnim_StartPoseIntro(S115034 *arg0) {
    s32 q = arg0->poseRow->introMotion;
    if (q != 0) {
        Anim_StartMotion(((CharacterViewAnim *)arg0)->anim, (s32)CharacterView_GetObjectsFile(), q, 0, 2);
        ((CharacterViewAnim *)arg0)->moving = 1;
        advance115034(arg0);
    } else {
        advance115034(arg0);
        advance115034(arg0);
        u8 *table = arg0->tbl[*(const s32 *)((const u8 *)arg0 + 0x4C)];
        s32 entry = ((CharacterViewAnim *)arg0)->count[((CharacterViewAnim *)arg0)->index];
        Obj115034 *object = (Obj115034 *)(s32)((CharacterViewAnim *)arg0)->unk3C;
        (object->*(*(Fn115034 *)(table + entry * 16)))();
    }
}
#pragma cplusplus reset
typedef struct Counter116218 { void *unk0; void *anim; u8 pad8[0xC]; struct { u8 pad0[0x1C]; f32 outroSpeed; } *poseRow; u8 pad18[0x28]; s32 count[3]; s32 index; } Counter116218;
typedef struct Counter1169B8 { void *unk0; void *anim; u8 pad8[0xC]; struct { u8 pad0[0x10]; f32 loopSpeed; f32 loopPause; } *poseRow; u8 pad18[0x18]; s32 turns; s32 timer; u8 pad38[8]; s32 count[3]; s32 index; } Counter1169B8;
/* Waits for the end of the way into a pose. */
void CharacterViewAnim_WaitPoseIntro(Counter40 *arg0) {
    int i;
    if (Anim_Advance(arg0->anim, 0, 0, 2, arg0->poseRow->introSpeed)) {
        arg0->count[arg0->index] += 1;
        for (i = arg0->index + 1; i < 3; i += 1) {
            arg0->count[i] = 0;
        }
    }
}
#pragma cplusplus on
/* Starts the motion a pose repeats. */
extern "C" void CharacterViewAnim_StartPoseLoop(S115034 *arg0) {
    s32 motion = *(s32 *)((u8 *)arg0->poseRow + 0xC);
    if (motion != 0) {
        Anim_StartMotion(((CharacterViewAnim *)arg0)->anim, (s32)CharacterView_GetObjectsFile(), motion, 0, 2);
        ((CharacterViewAnim *)arg0)->moving = 1;
        advance115034(arg0);
    } else {
        advance115034(arg0);
        advance115034(arg0);
        advance115034(arg0);
        u8 *table = arg0->tbl[*(const s32 *)((const u8 *)arg0 + 0x4C)];
        s32 entry = ((CharacterViewAnim *)arg0)->count[((CharacterViewAnim *)arg0)->index];
        Obj115034 *object = (Obj115034 *)(s32)((CharacterViewAnim *)arg0)->unk3C;
        (object->*(*(Fn115034 *)(table + entry * 16)))();
    }
}
#pragma cplusplus reset

/* Waits for one turn of the motion a pose repeats. */
void CharacterViewAnim_WaitPoseLoop(Counter1169B8 *arg0) {
    int i;
    if (Anim_Advance(arg0->anim, 0, 0, 2, arg0->poseRow->loopSpeed)) {
        arg0->timer = (s32)arg0->poseRow->loopPause;
        arg0->count[arg0->index] += 1;
        for (i = arg0->index + 1; i < 3; i += 1) {
            arg0->count[i] = 0;
        }
    }
}

#pragma cplusplus on
/* Rests between two turns of a pose and starts it again. */
extern "C" void CharacterViewAnim_PausePoseLoop(SeqHost115C60 *arg0) {
    s32 i;
    if (arg0->timer <= 0) {
        Anim_SetFrame(arg0->anim, 0, 2, 0.0f);
        arg0->sm.count[arg0->sm.index]--;
        for (i = arg0->sm.index + 1; i < 3; i++) {
            arg0->sm.count[i] = 0;
        }
        arg0->sm.call();
    } else {
        arg0->timer--;
    }
}

/* Starts the way out of a pose. */
extern "C" void CharacterViewAnim_StartPoseOutro(S115E10 *arg0) {
    s32 a = ((S115E10Sub *)((CharacterViewAnim *)arg0)->unk14)->outroMotion;
    if (a != 0) {
        Anim_StartMotion(((CharacterViewAnim *)arg0)->anim, CharacterView_GetObjectsFile(), a, 0, 2);
        ((CharacterViewAnim *)arg0)->moving = 1;
        S115E10_inc(arg0);
    } else {
        S115E10_inc(arg0);
        S115E10_inc(arg0);
        s32 count = ((CharacterViewAnim *)arg0)->count[*(const s32 *)((const u8 *)arg0 + 0x4C)];
        S115E10Ent *e = (S115E10Ent *)arg0->ptr[((u32)((CharacterViewAnim *)arg0)->index)] + count;
        (((S115E10Obj *)((CharacterViewAnim *)arg0)->unk3C)->*(e->fn))();
    }
}

/* Waits for the end of the way out of a pose. */
extern "C" void CharacterViewAnim_WaitPoseOutro(Counter116218 *arg0) {
    int i;
    if (Anim_Advance(arg0->anim, 0, 0, 2, arg0->poseRow->outroSpeed)) {
        arg0->count[arg0->index] += 1;
        for (i = arg0->index + 1; i < 3; i += 1) {
            arg0->count[i] = 0;
        }
    }
}

extern "C" void CharacterViewAnim_EndPose(void) {
}

#pragma cplusplus reset

#pragma cplusplus on
#pragma cplusplus on
extern "C" void CharacterViewAnim_StartRandomPose(struct Counter116558 *);
extern "C" void CharacterViewAnim_WaitRandomPose(struct Counter40 *);
extern "C" void CharacterViewAnim_StartRandomTurns(struct Counter11683C *);
extern "C" void CharacterViewAnim_CountRandomTurn(struct Counter1169B8 *);
extern "C" void CharacterViewAnim_PauseRandomTurn(struct SeqHost115C60 *);
extern "C" void CharacterViewAnim_StartRandomPoseOutro(struct Counter116E24 *);
extern "C" void CharacterViewAnim_WaitRandomPoseOutro(struct Counter40 *);
#pragma explicit_zero_data on
char lbl_1_data_1A378[4] = "";
char lbl_1_data_1A37C[4] = "";
char lbl_1_data_1A380[4] = "";
char lbl_1_data_1A384[4] = "";
char lbl_1_data_1A388[4] = "";
char lbl_1_data_1A38C[4] = "";
char lbl_1_data_1A390[4] = "";
V3_11AA64 lbl_1_data_1A394 = { 0, -1, (s32)CharacterViewAnim_StartRandomPose };
V3_11AA64 lbl_1_data_1A3A0 = { 0, -1, (s32)CharacterViewAnim_WaitRandomPose };
V3_11AA64 lbl_1_data_1A3AC = { 0, -1, (s32)CharacterViewAnim_StartRandomTurns };
V3_11AA64 lbl_1_data_1A3B8 = { 0, -1, (s32)CharacterViewAnim_CountRandomTurn };
V3_11AA64 lbl_1_data_1A3C4 = { 0, -1, (s32)CharacterViewAnim_PauseRandomTurn };
V3_11AA64 lbl_1_data_1A3D0 = { 0, -1, (s32)CharacterViewAnim_StartRandomPoseOutro };
V3_11AA64 lbl_1_data_1A3DC = { 0, -1, (s32)CharacterViewAnim_WaitRandomPoseOutro };
#pragma explicit_zero_data reset
#pragma use_lmw_stmw on
#pragma function_align 4
/* Keeps the character of the menu in the pose that repeats its motion one to three times by chance before starting
   over. */
extern "C" void CharacterViewAnim_RunRandomPose(StepRunner_114CA4 *arg0) {
    Step_114CA4 steps[7] = {
        { { 0, 0, 0 }, lbl_1_data_1A378 },
        { { 0, 0, 0 }, lbl_1_data_1A37C },
        { { 0, 0, 0 }, lbl_1_data_1A380 },
        { { 0, 0, 0 }, lbl_1_data_1A384 },
        { { 0, 0, 0 }, lbl_1_data_1A388 },
        { { 0, 0, 0 }, lbl_1_data_1A38C },
        { { 0, 0, 0 }, lbl_1_data_1A390 },
    };
    SeqStepSt *fn;
    s32 v;
    steps[0].fn = lbl_1_data_1A394;
    steps[1].fn = lbl_1_data_1A3A0;
    steps[2].fn = lbl_1_data_1A3AC;
    steps[3].fn = lbl_1_data_1A3B8;
    steps[4].fn = lbl_1_data_1A3C4;
    steps[5].fn = lbl_1_data_1A3D0;
    steps[6].fn = lbl_1_data_1A3DC;
    arg0->level++;
    v = arg0->first[arg0->level];
    arg0->step[arg0->level] = v;
    fn = (SeqStepSt *)steps + v;
    arg0->table[arg0->level] = steps;
    arg0->count[arg0->level] = 7;
    SeqStepSt_call(arg0->owner, fn);
    arg0->step[arg0->level] = -1;
    arg0->table[arg0->level] = 0;
    arg0->count[arg0->level] = -1;
    arg0->level--;
    Anim_UpdateBlend(arg0->anim, 1);
}
#pragma function_align reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

typedef struct Counter116558 { void *unk0; void *anim; u8 pad8[0xC]; struct { u8 pad0[4]; s32 introMotion; } *poseRow; u8 pad18[0x20]; u8 moving; u8 pad39[7]; s32 count[3]; s32 index; } Counter116558;
typedef struct Counter117290 { void *unk0; void *anim; u8 pad8[0xC]; struct { u8 pad0[0xC]; s32 loopMotion; } *poseRow; u8 pad18[0x18]; s32 turns; u8 pad34[4]; u8 moving; u8 pad39[7]; s32 count[3]; s32 index; } Counter117290;
/* Starts the way into the pose of random turns. */
extern "C" void CharacterViewAnim_StartRandomPose(Counter116558 *arg0) {
    s32 i;
    Anim_StartMotion(arg0->anim, CharacterView_GetObjectsFile(), arg0->poseRow->introMotion, 0, 2);
    arg0->moving = 1;
    arg0->count[arg0->index] += 1;
    for (i = arg0->index + 1; i < 3; i += 1) {
        arg0->count[i] = 0;
    }
}

#pragma cplusplus reset
/* Waits for the end of the way into the pose of random turns. */
void CharacterViewAnim_WaitRandomPose(Counter40 *arg0) {
    int i;
    if (Anim_Advance(arg0->anim, 0, 0, 2, arg0->poseRow->introSpeed)) {
        arg0->count[arg0->index] += 1;
        for (i = arg0->index + 1; i < 3; i += 1) {
            arg0->count[i] = 0;
        }
    }
}

#pragma cplusplus on
typedef struct Counter11683C { u8 pad0[4]; void *anim; u8 pad8[0xC]; struct { u8 pad0[0xC]; s32 loopMotion; } *poseRow; u8 pad18[0x18]; s32 turns; u8 pad34[0xC]; s32 count[3]; s32 index; } Counter11683C;

/* Starts the motion that is repeated and picks how many times by chance. */
extern "C" void CharacterViewAnim_StartRandomTurns(Counter11683C *arg0) {
    s32 i;
    Anim_StartMotion(arg0->anim, CharacterView_GetObjectsFile(), arg0->poseRow->loopMotion, 0, 2);
    arg0->turns = Random_GetBelow(3) + 1;
    arg0->count[arg0->index] += 1;
    for (i = arg0->index + 1; i < 3; i += 1) {
        arg0->count[i] = 0;
    }
}
#pragma cplusplus reset

/* Waits for one turn of the motion and counts it. */
void CharacterViewAnim_CountRandomTurn(Counter1169B8 *arg0) {
    int i;
    s32 n;
    if (Anim_Advance(arg0->anim, 0, 0, 2, arg0->poseRow->loopSpeed)) {
        n = (s32)arg0->poseRow->loopPause;
        arg0->turns--;
        arg0->timer = n;
        if (arg0->turns <= 0) {
            arg0->count[arg0->index] += 1;
            for (i = arg0->index + 1; i < 3; i += 1) {
                arg0->count[i] = 0;
            }
        }
        arg0->count[arg0->index] += 1;
        for (i = arg0->index + 1; i < 3; i += 1) {
            arg0->count[i] = 0;
        }
    }
}

#pragma cplusplus on
/* Rests between two turns of the pose of random turns. */
extern "C" void CharacterViewAnim_PauseRandomTurn(SeqHost115C60 *arg0) {
    s32 i;
    if (arg0->timer <= 0) {
        Anim_SetFrame(arg0->anim, 0, 2, 0.0f);
        arg0->sm.count[arg0->sm.index]--;
        for (i = arg0->sm.index + 1; i < 3; i++) {
            arg0->sm.count[i] = 0;
        }
        arg0->sm.call();
    } else {
        arg0->timer--;
    }
}

typedef struct Counter116E24 { void *unk0; void *anim; u8 pad8[0xC]; struct { u8 pad0[0x18]; s32 outroMotion; } *poseRow; u8 pad18[0x28]; s32 count[3]; s32 index; } Counter116E24;
/* Starts the way out of the pose of random turns. */
extern "C" void CharacterViewAnim_StartRandomPoseOutro(Counter116E24 *arg0) {
    s32 i;
    Anim_StartMotion(arg0->anim, CharacterView_GetObjectsFile(), arg0->poseRow->outroMotion, 0, 2);
    arg0->count[arg0->index] += 1;
    for (i = arg0->index + 1; i < 3; i += 1) {
        arg0->count[i] = 0;
    }
}

/* Waits for the way out of the pose of random turns and starts the pose over. */
extern "C" void CharacterViewAnim_WaitRandomPoseOutro(Counter40 *arg0) {
    int i;
    if (Anim_Advance(arg0->anim, 0, 0, 2, *(f32 *)((u8 *)arg0->poseRow + 0x1C))) {
        arg0->count[arg0->index] = 0;
        for (i = arg0->index + 1; i < 3; i += 1) {
            arg0->count[i] = 0;
        }
    }
}
#pragma cplusplus on
extern "C" void CharacterViewAnim_StartLongPose(struct Counter117290 *);
extern "C" void CharacterViewAnim_CountLongPoseTurn(struct Counter1169B8 *);
extern "C" void CharacterViewAnim_PauseLongPose(struct SeqHost115C60 *);
extern "C" void CharacterViewAnim_StartLongPoseChange(struct Counter117878 *);
extern "C" void CharacterViewAnim_LoopLongPoseChange(struct Counter40 *);
#pragma explicit_zero_data on
char lbl_1_data_1A3E8[4] = "";
char lbl_1_data_1A3EC[4] = "";
char lbl_1_data_1A3F0[4] = "";
char lbl_1_data_1A3F4[4] = "";
char lbl_1_data_1A3F8[4] = "";
V3_11AA64 lbl_1_data_1A3FC = { 0, -1, (s32)CharacterViewAnim_StartLongPose };
V3_11AA64 lbl_1_data_1A408 = { 0, -1, (s32)CharacterViewAnim_CountLongPoseTurn };
V3_11AA64 lbl_1_data_1A414 = { 0, -1, (s32)CharacterViewAnim_PauseLongPose };
V3_11AA64 lbl_1_data_1A420 = { 0, -1, (s32)CharacterViewAnim_StartLongPoseChange };
V3_11AA64 lbl_1_data_1A42C = { 0, -1, (s32)CharacterViewAnim_LoopLongPoseChange };
#pragma explicit_zero_data reset
#pragma use_lmw_stmw on
#pragma function_align 4
/* Keeps the character of the menu in the pose that does its motion twenty times and then changes to another. */
extern "C" void CharacterViewAnim_RunLongPose(StepRunner_114CA4 *arg0) {
    Step_114CA4 steps[5] = {
        { { 0, 0, 0 }, lbl_1_data_1A3E8 },
        { { 0, 0, 0 }, lbl_1_data_1A3EC },
        { { 0, 0, 0 }, lbl_1_data_1A3F0 },
        { { 0, 0, 0 }, lbl_1_data_1A3F4 },
        { { 0, 0, 0 }, lbl_1_data_1A3F8 },
    };
    SeqStepSt *fn;
    s32 v;
    steps[0].fn = lbl_1_data_1A3FC;
    steps[1].fn = lbl_1_data_1A408;
    steps[2].fn = lbl_1_data_1A414;
    steps[3].fn = lbl_1_data_1A420;
    steps[4].fn = lbl_1_data_1A42C;
    arg0->level++;
    v = arg0->first[arg0->level];
    arg0->step[arg0->level] = v;
    fn = (SeqStepSt *)steps + v;
    arg0->table[arg0->level] = steps;
    arg0->count[arg0->level] = 5;
    SeqStepSt_call(arg0->owner, fn);
    arg0->step[arg0->level] = -1;
    arg0->table[arg0->level] = 0;
    arg0->count[arg0->level] = -1;
    arg0->level--;
    Anim_UpdateBlend(arg0->anim, 1);
}
#pragma function_align reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

/* Starts the motion that is done twenty times. */
extern "C" void CharacterViewAnim_StartLongPose(Counter117290 *arg0) {
    s32 i;
    Anim_StartMotion(arg0->anim, CharacterView_GetObjectsFile(), arg0->poseRow->loopMotion, 0, 2);
    arg0->moving = 1;
    arg0->turns = 0x14;
    arg0->count[arg0->index] += 1;
    for (i = arg0->index + 1; i < 3; i += 1) {
        arg0->count[i] = 0;
    }
}

#pragma cplusplus reset

/* Waits for one of the twenty turns and counts it. */
void CharacterViewAnim_CountLongPoseTurn(Counter1169B8 *arg0) {
    int i;
    s32 n;
    if (Anim_Advance(arg0->anim, 0, 0, 2, arg0->poseRow->loopSpeed)) {
        n = (s32)arg0->poseRow->loopPause;
        arg0->turns--;
        arg0->timer = n;
        if (arg0->turns <= 0) {
            arg0->count[arg0->index] += 1;
            for (i = arg0->index + 1; i < 3; i += 1) {
                arg0->count[i] = 0;
            }
        }
        arg0->count[arg0->index] += 1;
        for (i = arg0->index + 1; i < 3; i += 1) {
            arg0->count[i] = 0;
        }
    }
}

#pragma cplusplus on
#pragma scheduling on
/* Rests between two of the twenty turns. */
extern "C" void CharacterViewAnim_PauseLongPose(SeqHost115C60 *arg0) {
    s32 i;
    if (arg0->timer <= 0) {
        Anim_SetFrame(arg0->anim, 0, 2, 0.0f);
        arg0->sm.count[arg0->sm.index]--;
        for (i = arg0->sm.index + 1; i < 3; i++) {
            arg0->sm.count[i] = 0;
        }
        arg0->sm.call();
    } else {
        arg0->timer--;
    }
}

typedef struct Counter118224 { u8 pad0[4]; void *anim; u8 pad8[0x10]; void *battingForm; u8 pad1C[0x24]; s32 count[3]; s32 index; } Counter118224;
#pragma cplusplus on
#pragma cplusplus reset
typedef struct Counter117878 { void *unk0; void *anim; u8 pad8[0xC]; struct { u8 pad0[0x20]; s32 changeMotion; } *poseRow; u8 pad18[0x28]; s32 count[3]; s32 index; } Counter117878;
/* Starts the motion that comes after the twenty turns. */
extern "C" void CharacterViewAnim_StartLongPoseChange(Counter117878 *arg0) {
    s32 i;
    Anim_StartMotion(arg0->anim, CharacterView_GetObjectsFile(), arg0->poseRow->changeMotion, 0, 2);
    arg0->count[arg0->index] += 1;
    for (i = arg0->index + 1; i < 3; i += 1) {
        arg0->count[i] = 0;
    }
}

/* Keeps going round the motion that comes after the twenty turns. */
extern "C" void CharacterViewAnim_LoopLongPoseChange(Counter40 *arg0) {
    int i;
    if (Anim_Advance(arg0->anim, 0, 0, 2, *(f32 *)((u8 *)arg0->poseRow + 0x1C))) {
        Anim_SetFrame(arg0->anim, 0, 2, 0.0f);
        arg0->count[arg0->index]--;
        for (i = arg0->index + 1; i < 3; i += 1) {
            arg0->count[i] = 0;
        }
    }
}
#pragma cplusplus on
extern "C" void CharacterViewAnim_WaitBattingForm(struct SeqHost117F04 *);
extern "C" void CharacterViewAnim_BeginBatting(struct SeqHost1180A4 *);
extern "C" void CharacterViewAnim_StartSettle(struct Counter118224 *);
extern "C" void CharacterViewAnim_WaitSettle(struct SeqHost1189B0 *);
extern "C" void CharacterViewAnim_LoopSettleGesture(u8 *);
extern "C" void CharacterViewAnim_WaitSettleGestureEnd(struct Counter3E *);
extern "C" void CharacterViewAnim_StartStance(struct SeqHost1189B0 *);
extern "C" void CharacterViewAnim_HoldStance(struct SeqHost118B70 *);
extern "C" void CharacterViewAnim_StartStride(struct SeqHost1189B0 *);
extern "C" void CharacterViewAnim_WaitStride(struct CounterIdx4C *);
extern "C" void CharacterViewAnim_PauseStride(struct Unk11901C *);
extern "C" void CharacterViewAnim_StartSwing(struct SeqHost1189B0 *);
extern "C" void CharacterViewAnim_WaitSwing(Fn1192E0S *);
extern "C" void CharacterViewAnim_PauseSwing(struct Unk11901C *);
extern "C" void CharacterViewAnim_StartSwingReturn(struct Counter118224 *);
extern "C" void CharacterViewAnim_WaitSwingReturn(struct Unk11971C *);
extern "C" void CharacterViewAnim_RepeatStance(Fn1192E0S *);
extern "C" void CharacterViewAnim_EndBatting(void);
#pragma explicit_zero_data on
char lbl_1_data_1A438[4] = "";
char lbl_1_data_1A43C[4] = "";
char lbl_1_data_1A440[4] = "";
char lbl_1_data_1A444[4] = "";
char lbl_1_data_1A448[4] = "";
char lbl_1_data_1A44C[4] = "";
char lbl_1_data_1A450[4] = "";
char lbl_1_data_1A454[4] = "";
char lbl_1_data_1A458[4] = "";
char lbl_1_data_1A45C[4] = "";
char lbl_1_data_1A460[4] = "";
char lbl_1_data_1A464[4] = "";
char lbl_1_data_1A468[4] = "";
char lbl_1_data_1A46C[4] = "";
char lbl_1_data_1A470[4] = "";
char lbl_1_data_1A474[4] = "";
char lbl_1_data_1A478[4] = "";
char lbl_1_data_1A47C[4] = "";
V3_11AA64 lbl_1_data_1A480 = { 0, -1, (s32)CharacterViewAnim_WaitBattingForm };
V3_11AA64 lbl_1_data_1A48C = { 0, -1, (s32)CharacterViewAnim_BeginBatting };
V3_11AA64 lbl_1_data_1A498 = { 0, -1, (s32)CharacterViewAnim_StartSettle };
V3_11AA64 lbl_1_data_1A4A4 = { 0, -1, (s32)CharacterViewAnim_WaitSettle };
V3_11AA64 lbl_1_data_1A4B0 = { 0, -1, (s32)CharacterViewAnim_LoopSettleGesture };
V3_11AA64 lbl_1_data_1A4BC = { 0, -1, (s32)CharacterViewAnim_WaitSettleGestureEnd };
V3_11AA64 lbl_1_data_1A4C8 = { 0, -1, (s32)CharacterViewAnim_StartStance };
V3_11AA64 lbl_1_data_1A4D4 = { 0, -1, (s32)CharacterViewAnim_HoldStance };
V3_11AA64 lbl_1_data_1A4E0 = { 0, -1, (s32)CharacterViewAnim_StartStride };
V3_11AA64 lbl_1_data_1A4EC = { 0, -1, (s32)CharacterViewAnim_WaitStride };
V3_11AA64 lbl_1_data_1A4F8 = { 0, -1, (s32)CharacterViewAnim_PauseStride };
V3_11AA64 lbl_1_data_1A504 = { 0, -1, (s32)CharacterViewAnim_StartSwing };
V3_11AA64 lbl_1_data_1A510 = { 0, -1, (s32)CharacterViewAnim_WaitSwing };
V3_11AA64 lbl_1_data_1A51C = { 0, -1, (s32)CharacterViewAnim_PauseSwing };
V3_11AA64 lbl_1_data_1A528 = { 0, -1, (s32)CharacterViewAnim_StartSwingReturn };
V3_11AA64 lbl_1_data_1A534 = { 0, -1, (s32)CharacterViewAnim_WaitSwingReturn };
V3_11AA64 lbl_1_data_1A540 = { 0, -1, (s32)CharacterViewAnim_RepeatStance };
V3_11AA64 lbl_1_data_1A54C = { 0, -1, (s32)CharacterViewAnim_EndBatting };
#pragma explicit_zero_data reset
#pragma use_lmw_stmw on
#pragma function_align 4
/* Shows a batting form in a menu: settles in, waits, swings and comes back, again and again. */
extern "C" void CharacterViewAnim_RunBatting(StepRunner_114CA4 *arg0) {
    Step_114CA4 steps[18] = {
        { { 0, 0, 0 }, lbl_1_data_1A438 },
        { { 0, 0, 0 }, lbl_1_data_1A43C },
        { { 0, 0, 0 }, lbl_1_data_1A440 },
        { { 0, 0, 0 }, lbl_1_data_1A444 },
        { { 0, 0, 0 }, lbl_1_data_1A448 },
        { { 0, 0, 0 }, lbl_1_data_1A44C },
        { { 0, 0, 0 }, lbl_1_data_1A450 },
        { { 0, 0, 0 }, lbl_1_data_1A454 },
        { { 0, 0, 0 }, lbl_1_data_1A458 },
        { { 0, 0, 0 }, lbl_1_data_1A45C },
        { { 0, 0, 0 }, lbl_1_data_1A460 },
        { { 0, 0, 0 }, lbl_1_data_1A464 },
        { { 0, 0, 0 }, lbl_1_data_1A468 },
        { { 0, 0, 0 }, lbl_1_data_1A46C },
        { { 0, 0, 0 }, lbl_1_data_1A470 },
        { { 0, 0, 0 }, lbl_1_data_1A474 },
        { { 0, 0, 0 }, lbl_1_data_1A478 },
        { { 0, 0, 0 }, lbl_1_data_1A47C },
    };
    SeqStepSt *fn;
    s32 v;
    steps[0].fn = lbl_1_data_1A480;
    steps[1].fn = lbl_1_data_1A48C;
    steps[2].fn = lbl_1_data_1A498;
    steps[3].fn = lbl_1_data_1A4A4;
    steps[4].fn = lbl_1_data_1A4B0;
    steps[5].fn = lbl_1_data_1A4BC;
    steps[6].fn = lbl_1_data_1A4C8;
    steps[7].fn = lbl_1_data_1A4D4;
    steps[8].fn = lbl_1_data_1A4E0;
    steps[9].fn = lbl_1_data_1A4EC;
    steps[10].fn = lbl_1_data_1A4F8;
    steps[11].fn = lbl_1_data_1A504;
    steps[12].fn = lbl_1_data_1A510;
    steps[13].fn = lbl_1_data_1A51C;
    steps[14].fn = lbl_1_data_1A528;
    steps[15].fn = lbl_1_data_1A534;
    steps[16].fn = lbl_1_data_1A540;
    steps[17].fn = lbl_1_data_1A54C;
    arg0->level++;
    v = arg0->first[arg0->level];
    arg0->step[arg0->level] = v;
    fn = (SeqStepSt *)steps + v;
    arg0->table[arg0->level] = steps;
    arg0->count[arg0->level] = 18;
    SeqStepSt_call(arg0->owner, fn);
    arg0->step[arg0->level] = -1;
    arg0->table[arg0->level] = 0;
    arg0->count[arg0->level] = -1;
    arg0->level--;
    if (arg0->battingReady) {
        Anim_UpdateBlend(arg0->anim, 1);
    }
    CharacterViewModel_PlaceBat((void *)arg0->model);
}
#pragma function_align reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on
/* Waits for the motions of the batting form to be loaded. */
extern "C" void CharacterViewAnim_WaitBattingForm(SeqHost117F04 *arg0) {
    s32 i;
    if (MotionFiles_IsBattingFormReady(MotionFiles_Get(), arg0->battingFormSlot) != 0) {
        arg0->battingReady = 1;
        arg0->unk21 = 1;
        arg0->sm.count[arg0->sm.index]++;
        for (i = arg0->sm.index + 1; i < 3; i++) {
            arg0->sm.count[i] = 0;
        }
        arg0->sm.call();
    }
}
#pragma cplusplus reset

#pragma scheduling reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
/* Marks the character as moving and goes on to the batting form. */
extern "C" void CharacterViewAnim_BeginBatting(SeqHost1180A4 *arg0) {
    s32 i;
    arg0->moving = 1;
    arg0->sm.count[arg0->sm.index]++;
    for (i = arg0->sm.index + 1; i < 3; i++) {
        arg0->sm.count[i] = 0;
    }
    arg0->sm.call();
}

/* Starts the gestures of settling into the box of a batting form. */
extern "C" void CharacterViewAnim_StartSettle(Counter118224 *arg0) {
    s32 i;
    s32 a = BattingForm_GetMotion(arg0->battingForm, 0);
    Anim_StartMotion(arg0->anim, BattingForm_GetFile(arg0->battingForm), a, 0, 2);
    arg0->count[arg0->index] += 1;
    for (i = arg0->index + 1; i < 3; i += 1) {
        arg0->count[i] = 0;
    }
}

/* Waits for the batter to settle and, in the forms that have it, starts the long gesture before the stance. */
extern "C" void CharacterViewAnim_WaitSettle(SeqHost1189B0 *arg0) {
    s32 i;
    s32 a;
    if (Anim_Advance(arg0->anim, 0, 0, 2, 1.0f)) {
        if (((u32)fn_1_1821C8(arg0->battingForm) & 0xF00) == 0x100) {
            a = BattingForm_GetMotion(arg0->battingForm, 1);
            Anim_StartMotion(arg0->anim, BattingForm_GetFile(arg0->battingForm), a, 0, 2);
            arg0->timer = 0xB4;
            arg0->sm.count[arg0->sm.index] = 4;
            for (i = arg0->sm.index + 1; i < 3; i++) {
                arg0->sm.count[i] = 0;
            }
        } else {
            arg0->sm.count[arg0->sm.index] = 6;
            for (i = arg0->sm.index + 1; i < 3; i++) {
                arg0->sm.count[i] = 0;
            }
        }
    }
}
/* Keeps the long gesture for three seconds and then starts its end. */
extern "C" void CharacterViewAnim_LoopSettleGesture(u8 *arg0) {
    s32 i;
    Anim_Advance(((CharacterViewAnim *)arg0)->anim, 1, 0, 2, 1.0f);
    if (((CharacterViewAnim *)arg0)->unk34 <= 0) {
        s32 a = BattingForm_GetMotion(((void *)((CharacterViewAnim *)arg0)->unk18), 2);
        Anim_StartMotion(((CharacterViewAnim *)arg0)->anim, BattingForm_GetFile(((void *)((CharacterViewAnim *)arg0)->unk18)), a, 0, 2);
        ((CharacterViewAnim *)arg0)->count[((CharacterViewAnim *)arg0)->index] = 5;
        for (i = ((CharacterViewAnim *)arg0)->index + 1; i < 3; i += 1) {
            ((CharacterViewAnim *)arg0)->count[i] = 0;
        }
    } else {
        ((CharacterViewAnim *)arg0)->unk34 -= 1;
    }
}

/* Waits for the end of the long gesture before the stance. */
extern "C" void CharacterViewAnim_WaitSettleGestureEnd(Counter3E *arg0) {
    s32 i;
    if (Anim_Advance(arg0->anim, 0, 0, 2, 1.0f)) {
        arg0->count[arg0->index] += 1;
        for (i = arg0->index + 1; i < 3; i += 1) {
            arg0->count[i] = 0;
        }
    }
}

/* Starts the batting stance, with a soft change of one second. */
extern "C" void CharacterViewAnim_StartStance(SeqHost1189B0 *arg0) {
    s32 i;
    s32 c, b, a, d;
    a = BattingForm_GetMotion(arg0->battingForm, 4);
    b = BattingForm_GetFile(arg0->battingForm);
    c = BattingForm_GetMotion(arg0->battingForm, 3);
    d = BattingForm_GetFile(arg0->battingForm);
    Anim_FadeToLegsAndTrunk(arg0->anim, d, c, b, a, 60.0f);
    arg0->timer = 0x78;
    arg0->sm.count[arg0->sm.index]++;
    for (i = arg0->sm.index + 1; i < 3; i++) {
        arg0->sm.count[i] = 0;
    }
}

#pragma cplusplus on
/* Keeps the batting stance for two seconds. */
extern "C" void CharacterViewAnim_HoldStance(SeqHost118B70 *arg0) {
    s32 i;
    if ((fn_1_1821C8(arg0->battingForm) & 0xF) == 0) {
        Anim_Advance(arg0->anim, 1, 0, 0, 1.0f);
        Anim_Advance(arg0->anim, 1, 0, 1, 1.0f);
    }
    if (arg0->timer <= 0) {
        arg0->sm.count[arg0->sm.index]++;
        i = arg0->sm.index + 1;
        for (; i < 3; i++) {
            arg0->sm.count[i] = 0;
        }
    } else {
        arg0->timer--;
    }
}

/* Starts the step the batter takes before swinging. */
extern "C" void CharacterViewAnim_StartStride(SeqHost1189B0 *arg0) {
    s32 i;
    s32 a, b;
    a = BattingForm_GetMotion(arg0->battingForm, 5);
    b = BattingForm_GetFile(arg0->battingForm);
    Anim_StartMotion(arg0->anim, b, a, 0, 2);
    arg0->sm.count[arg0->sm.index]++;
    for (i = arg0->sm.index + 1; i < 3; i++) {
        arg0->sm.count[i] = 0;
    }
}

#pragma cplusplus reset

#pragma cplusplus reset

/* Waits for the end of the step before the swing. */
void CharacterViewAnim_WaitStride(CounterIdx4C *arg0) {
    int i;
    if (Anim_Advance(arg0->anim, 0, 0, 2, 1.0f)) {
        arg0->timer = 10;
        arg0->count[arg0->index] += 1;
        for (i = arg0->index + 1; i < 3; i += 1) {
            arg0->count[i] = 0;
        }
    }
}

/* Holds the batter with his foot up before he swings. */
void CharacterViewAnim_PauseStride(Unk11901C *arg0) {
    s32 i;
    if (arg0->timer <= 0) {
        arg0->count[arg0->index] += 1;
        for (i = arg0->index + 1; i < 3; i++) {
            arg0->count[i] = 0;
        }
    } else {
        arg0->timer -= 1;
    }
}

/* Starts the swing of a batting form. */
void CharacterViewAnim_StartSwing(SeqHost1189B0 *arg0) {
    s32 i;
    s32 a, b;
    a = BattingForm_GetMotion(arg0->battingForm, 6);
    b = BattingForm_GetFile(arg0->battingForm);
    Anim_StartMotion(arg0->anim, b, a, 0, 2);
    arg0->sm.count[arg0->sm.index]++;
    for (i = arg0->sm.index + 1; i < 3; i++) {
        arg0->sm.count[i] = 0;
    }
}

/* Waits for the end of the swing. */
void CharacterViewAnim_WaitSwing(Fn1192E0S *arg0) {
    int i;
    if (Anim_Advance(arg0->anim, 0, 0, 2, 1.0f)) {
        arg0->timer = 0x1e;
        arg0->count[arg0->index] += 1;
        for (i = arg0->index + 1; i < 3; i++) {
            arg0->count[i] = 0;
        }
    }
}

/* Holds the end of the swing for half a second. */
void CharacterViewAnim_PauseSwing(Unk11901C *arg0) {
    s32 i;
    if (arg0->timer <= 0) {
        arg0->count[arg0->index] += 1;
        for (i = arg0->index + 1; i < 3; i++) {
            arg0->count[i] = 0;
        }
    } else {
        arg0->timer -= 1;
    }
}

#pragma cplusplus on
/* Starts the way back from the swing to the stance. */
extern "C" void CharacterViewAnim_StartSwingReturn(Counter118224 *arg0) {
    s32 i;
    s32 a = BattingForm_GetMotion(arg0->battingForm, 0xE);
    Anim_StartMotion(arg0->anim, BattingForm_GetFile(arg0->battingForm), a, 0, 2);
    arg0->count[arg0->index] += 1;
    for (i = arg0->index + 1; i < 3; i += 1) {
        arg0->count[i] = 0;
    }
}
#pragma cplusplus reset

/* Waits for the batter to be back in his stance. */
void CharacterViewAnim_WaitSwingReturn(Unk11971C *arg0) {
    int i;
    if (Anim_Advance(arg0->anim, 0, 0, 2, 1.0f)) {
        arg0->timer = 0x3c;
        arg0->count[arg0->index] += 1;
        for (i = arg0->index + 1; i < 3; i += 1) {
            arg0->count[i] = 0;
        }
    }
}

/* After one second goes back to the stance to swing again. */
void CharacterViewAnim_RepeatStance(Fn1192E0S *arg0) {
    s32 i;
    if (arg0->timer <= 0) {
        arg0->count[arg0->index] = 6;
        for (i = arg0->index + 1; i < 3; i++) {
            arg0->count[i] = 0;
        }
    } else {
        arg0->timer -= 1;
    }
}

/* Step after the last one of the batting steps: does nothing, the last clip stays as it ended. */
void CharacterViewAnim_EndBatting(void) {
}
#pragma cplusplus on
extern "C" void CharacterViewAnim_WaitPitchingForm(struct SeqHost119C28 *);
extern "C" void CharacterViewAnim_BeginPitching(struct SeqHost1180A4 *);
extern "C" void CharacterViewAnim_StartWindup(struct SeqHost1189B0 *);
extern "C" void CharacterViewAnim_WaitWindup(struct Counter3E *);
extern "C" void CharacterViewAnim_WaitDelivery(struct CounterIdx4C *);
extern "C" void CharacterViewAnim_PauseDelivery(struct Unk11901C *);
extern "C" void CharacterViewAnim_StartDeliveryReturn(struct Counter3E *);
extern "C" void CharacterViewAnim_WaitDeliveryReturn(struct Unk11971C *);
extern "C" void CharacterViewAnim_RepeatWindup(struct CounterIdx4C *);
extern "C" void CharacterViewAnim_EndPitching(void);
#pragma explicit_zero_data on
char lbl_1_data_1A558[4] = "";
char lbl_1_data_1A55C[4] = "";
char lbl_1_data_1A560[4] = "";
char lbl_1_data_1A564[4] = "";
char lbl_1_data_1A568[4] = "";
char lbl_1_data_1A56C[4] = "";
char lbl_1_data_1A570[4] = "";
char lbl_1_data_1A574[4] = "";
char lbl_1_data_1A578[4] = "";
char lbl_1_data_1A57C[4] = "";
V3_11AA64 lbl_1_data_1A580 = { 0, -1, (s32)CharacterViewAnim_WaitPitchingForm };
V3_11AA64 lbl_1_data_1A58C = { 0, -1, (s32)CharacterViewAnim_BeginPitching };
V3_11AA64 lbl_1_data_1A598 = { 0, -1, (s32)CharacterViewAnim_StartWindup };
V3_11AA64 lbl_1_data_1A5A4 = { 0, -1, (s32)CharacterViewAnim_WaitWindup };
V3_11AA64 lbl_1_data_1A5B0 = { 0, -1, (s32)CharacterViewAnim_WaitDelivery };
V3_11AA64 lbl_1_data_1A5BC = { 0, -1, (s32)CharacterViewAnim_PauseDelivery };
V3_11AA64 lbl_1_data_1A5C8 = { 0, -1, (s32)CharacterViewAnim_StartDeliveryReturn };
V3_11AA64 lbl_1_data_1A5D4 = { 0, -1, (s32)CharacterViewAnim_WaitDeliveryReturn };
V3_11AA64 lbl_1_data_1A5E0 = { 0, -1, (s32)CharacterViewAnim_RepeatWindup };
V3_11AA64 lbl_1_data_1A5EC = { 0, -1, (s32)CharacterViewAnim_EndPitching };
#pragma explicit_zero_data reset
#pragma use_lmw_stmw on
#pragma function_align 4
/* Shows a pitching form in a menu: windup, throw and back, again and again. */
extern "C" void CharacterViewAnim_RunPitching(StepRunner_114CA4 *arg0) {
    Step_114CA4 steps[10] = {
        { { 0, 0, 0 }, lbl_1_data_1A558 },
        { { 0, 0, 0 }, lbl_1_data_1A55C },
        { { 0, 0, 0 }, lbl_1_data_1A560 },
        { { 0, 0, 0 }, lbl_1_data_1A564 },
        { { 0, 0, 0 }, lbl_1_data_1A568 },
        { { 0, 0, 0 }, lbl_1_data_1A56C },
        { { 0, 0, 0 }, lbl_1_data_1A570 },
        { { 0, 0, 0 }, lbl_1_data_1A574 },
        { { 0, 0, 0 }, lbl_1_data_1A578 },
        { { 0, 0, 0 }, lbl_1_data_1A57C },
    };
    SeqStepSt *fn;
    s32 v;
    steps[0].fn = lbl_1_data_1A580;
    steps[1].fn = lbl_1_data_1A58C;
    steps[2].fn = lbl_1_data_1A598;
    steps[3].fn = lbl_1_data_1A5A4;
    steps[4].fn = lbl_1_data_1A5B0;
    steps[5].fn = lbl_1_data_1A5BC;
    steps[6].fn = lbl_1_data_1A5C8;
    steps[7].fn = lbl_1_data_1A5D4;
    steps[8].fn = lbl_1_data_1A5E0;
    steps[9].fn = lbl_1_data_1A5EC;
    arg0->level++;
    v = arg0->first[arg0->level];
    arg0->step[arg0->level] = v;
    fn = (SeqStepSt *)steps + v;
    arg0->table[arg0->level] = steps;
    arg0->count[arg0->level] = 10;
    SeqStepSt_call(arg0->owner, fn);
    arg0->step[arg0->level] = -1;
    arg0->table[arg0->level] = 0;
    arg0->count[arg0->level] = -1;
    arg0->level--;
    if (arg0->pitchingReady) {
        Anim_UpdateBlend(arg0->anim, 1);
    }
}
#pragma function_align reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on
/* Waits for the motions of the pitching form to be loaded. */
extern "C" void CharacterViewAnim_WaitPitchingForm(SeqHost119C28 *arg0) {
    s32 i;
    if (MotionFiles_IsPitchingFormReady(MotionFiles_Get(), arg0->pitchingFormSlot) != 0) {
        arg0->pitchingReady = 1;
        arg0->unk2D = 1;
        arg0->sm.count[arg0->sm.index]++;
        for (i = arg0->sm.index + 1; i < 3; i++) {
            arg0->sm.count[i] = 0;
        }
        arg0->sm.call();
    }
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" s32 PitchingForm_GetMotion(void *, s32);
extern "C" s32 PitchingForm_GetFile(void *);
/* Marks the character as moving and goes on to the pitching form. */
extern "C" void CharacterViewAnim_BeginPitching(SeqHost1180A4 *arg0) {
    s32 i;
    arg0->moving = 1;
    arg0->sm.count[arg0->sm.index]++;
    for (i = arg0->sm.index + 1; i < 3; i++) {
        arg0->sm.count[i] = 0;
    }
    arg0->sm.call();
}

/* Starts the windup of a pitching form. */
extern "C" void CharacterViewAnim_StartWindup(SeqHost1189B0 *arg0) {
    s32 i;
    s32 a;
    a = PitchingForm_GetMotion(((void **)arg0)[9], 0);
    Anim_StartMotion(arg0->anim, PitchingForm_GetFile(((void **)arg0)[9]), a, 0, 2);
    arg0->sm.count[arg0->sm.index]++;
    for (i = arg0->sm.index + 1; i < 3; i++) {
        arg0->sm.count[i] = 0;
    }
}

extern "C" s32 PitchingForm_GetMotion(void *, s32);
extern "C" s32 PitchingForm_GetFile(void *);
/* Waits for the end of the windup and starts the throw. */
extern "C" void CharacterViewAnim_WaitWindup(Counter3E *arg0) {
    s32 i;
    if (Anim_Advance(arg0->anim, 0, 0, 2, 1.0f)) {
        s32 a = PitchingForm_GetMotion(arg0->pitchingForm, 1);
        Anim_StartMotion(arg0->anim, PitchingForm_GetFile(arg0->pitchingForm), a, 0, 2);
        arg0->count[arg0->index] += 1;
        for (i = arg0->index + 1; i < 3; i += 1) {
            arg0->count[i] = 0;
        }
    }
}

#pragma cplusplus reset

/* Waits for the end of the throw. */
void CharacterViewAnim_WaitDelivery(CounterIdx4C *arg0) {
    int i;
    if (Anim_Advance(arg0->anim, 0, 0, 2, 1.0f)) {
        arg0->timer = 10;
        arg0->count[arg0->index] += 1;
        for (i = arg0->index + 1; i < 3; i += 1) {
            arg0->count[i] = 0;
        }
    }
}

/* Holds the end of the throw for a moment. */
void CharacterViewAnim_PauseDelivery(Unk11901C *arg0) {
    s32 i;
    if (arg0->timer <= 0) {
        arg0->count[arg0->index] += 1;
        for (i = arg0->index + 1; i < 3; i++) {
            arg0->count[i] = 0;
        }
    } else {
        arg0->timer -= 1;
    }
}

#pragma cplusplus on
/* Starts the way back from the throw to standing. */
extern "C" void CharacterViewAnim_StartDeliveryReturn(Counter3E *arg0) {
    s32 i;
    s32 a = PitchingForm_GetMotion(arg0->pitchingForm, 2);
    Anim_StartMotion(arg0->anim, PitchingForm_GetFile(arg0->pitchingForm), a, 0, 2);
    arg0->count[arg0->index] += 1;
    for (i = arg0->index + 1; i < 3; i += 1) {
        arg0->count[i] = 0;
    }
}
#pragma cplusplus reset

/* Waits for the pitcher to be standing again. */
void CharacterViewAnim_WaitDeliveryReturn(Unk11971C *arg0) {
    int i;
    if (Anim_Advance(arg0->anim, 0, 0, 2, 1.0f)) {
        arg0->timer = 0x3c;
        arg0->count[arg0->index] += 1;
        for (i = arg0->index + 1; i < 3; i += 1) {
            arg0->count[i] = 0;
        }
    }
}

/* After one second goes back to the windup to throw again. */
void CharacterViewAnim_RepeatWindup(CounterIdx4C *arg0) {
    s32 i;
    if (arg0->timer <= 0) {
        arg0->count[arg0->index] = 2;
        for (i = arg0->index + 1; i < 3; i++) {
            arg0->count[i] = 0;
        }
    } else {
        arg0->timer -= 1;
    }
}

/* Step after the last one of the pitching steps: does nothing, the last clip stays as it ended. */
void CharacterViewAnim_EndPitching(void) {
}

#pragma dont_inline on

void *lbl_1_data_1A5F8[4] = { 0, 0, (void *)CharacterViewAnim_Destroy, 0 };
