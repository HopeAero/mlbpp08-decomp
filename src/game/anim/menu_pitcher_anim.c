/* Functions from 0x000FC9A8 to 0x00156890 of ovl_main, found by decomp-toolkit. */
#include "common.h"
#pragma dont_reuse_strings on   /* every empty name of the step tables is its own object */
typedef struct { u8 pad0[0x810]; s32 unk810; s32 arr[235]; } S104C88;
static inline void S104C88_clear(S104C88 *q) {
    s32 i;
    for (i = 0; i < 235; i++) {
        q->arr[i] = 0;
    }
}
typedef struct { char pad[0x38]; int arr[3]; int idx; } Fn11E7FCS;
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
extern void *MenuPitcherAnim_Create(s32 *);
extern void *MotionFiles_Get(void);
extern void *MenuPitcherAnim_Destroy(void *, int);
extern void MenuPitcherAnim_SetModel(void *, void *);
extern void MenuPitcherAnim_SetForm(void *, s32, s32);
extern void MenuPitcherAnim_StartDemo(void *);
extern void WindowBox_SetScale(void *, f32, f32);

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
extern s8 lbl_1_bss_8328;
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
extern s32 Anim_IsOnFrame(void *, f32);
extern void PitchingForm_GetReleaseFrame(void);
extern s32 PitchingForm_GetNumber(void *);
extern s32 PitchingForm_GetFlags(s32);
extern int Anim_Advance(void *, int, int, int, float);
typedef struct Seq11FA1C { u8 pad0[4]; void *anim; u8 pad8[8]; void *form; u8 pad14[8]; void *windupForm; u8 pad20[0x18]; s32 count[3]; s32 index; } Seq11FA1C;
typedef struct Unk120E24 { u8 pad0[4]; void *anim; u8 pad8[8]; void *form; u8 pad14[8]; void *windupForm; u8 pad20[0x18]; s32 count[3]; s32 index; } Unk120E24;
#pragma cplusplus on
struct S115E10Obj { void f(); };
struct S115E10Ent { void (S115E10Obj::*fn)(); s32 pad; };
#pragma cplusplus reset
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
typedef struct Unk11F47C { u8 pad0[0x2C]; s32 timer; u8 pad30[8]; s32 count[3]; s32 index; } Unk11F47C;
typedef struct Unk121FE8 { u8 pad0[4]; void *anim; u8 pad8[8]; void *form; u8 pad14[0x18]; s32 timer; u8 pad30[8]; s32 count[3]; s32 index; } Unk121FE8;
typedef struct Unk11F764 { u8 pad0[4]; void *anim; u8 pad8[0x2C - 8]; s32 timer; u8 pad30[8]; s32 count[3]; s32 index; } Unk11F764;
typedef struct Unk11FC3C { u8 pad0[4]; void *anim; u8 pad8[0x38 - 8]; s32 counts[3]; s32 idx; } Unk11FC3C;

extern void Memory_Delete(void*);
extern void Anim_UpdateBlend(void *, s32);
extern void *lbl_1_data_1AF38[];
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
typedef struct SeqHost121E60 {
    u8 pad0[0x20];
    s32 windupSlot;
    s32 motion;
    s32 nextMotion;
    u8 pad2C[0x34 - 0x2C];
    SeqSm sm;
} SeqHost121E60;
extern "C" s32 MotionFiles_IsPitchingFormReady(void *, s32);
typedef struct SeqHost11EE20 {
    u8 pad0[0x14];
    s32 formSlot;
    u8 formReady;
    u8 pad19[0x30 - 0x19];
    u8 loaded;
    u8 pad31[0x34 - 0x31];
    SeqSm sm;
} SeqHost11EE20;
typedef struct SeqHost11F150 {
    u8 pad0[0x20];
    s32 windupSlot;
    u8 pad24[0x34 - 0x24];
    SeqSm sm;
} SeqHost11F150;
typedef struct SeqHost122714 {
    u8 pad0[4];
    void *anim;
    u8 pad8[8];
    void *form;
    u8 pad14[0x34 - 0x14];
    SeqSm sm;
} SeqHost122714;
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

typedef struct B105310 { s32 a; s16 b[8]; u8 c[6]; } B105310;
typedef struct A105310 { s32 a0, a1, a2; s16 b0, b1, b2, b3; u16 c0, c1; B105310 *p; s32 d0, d1, d2, d3; } A105310;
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

extern "C" void MenuPitcherAnim_Update(struct StepRun11E548 *);
extern "C" u8 MenuPitcherAnim_IsLoaded(u8 *);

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
extern "C" void Memory_Delete(void *);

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
typedef struct { u8 n; u8 id[40]; } List11277C;
static inline void clr_11277C(List11277C *l) { s32 i; l->n = 0; for (i = 0; i < 40; i++) l->id[i] = 0; }

#pragma use_lmw_stmw reset
#pragma function_align 4
#pragma use_lmw_stmw on
typedef struct { u8 n; u8 id[40]; } List11353C;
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

void Anim_CreateMover(void *arg0);

void *Anim_DestroyMover(void *arg0, int arg1);

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

extern s32 MotionFiles_GetPitchingForm(void *, s32);
extern void MotionFiles_LoadPitchingForm(void *, s32, s32);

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

#pragma cplusplus on
extern "C" s32 PitchingForm_GetMotion(void *, s32);
extern "C" s32 PitchingForm_GetFile(void *);

extern "C" s32 PitchingForm_GetMotion(void *, s32);
extern "C" s32 PitchingForm_GetFile(void *);

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

extern void *Anim_DestroyMover(void*, int);
#pragma scheduling off
#pragma scheduling 750

#pragma scheduling reset

#pragma scheduling 750

#pragma scheduling reset

#pragma dont_inline on

#pragma scheduling 750

#pragma scheduling reset

#pragma scheduling on

#pragma scheduling reset

#pragma dont_inline reset

/* what the animation of a step is at: its frame, and the state, step and sub-step */
typedef struct { u8 pad0[0x28]; s32 frame; u8 pad2C[8]; s32 state; s32 step; s32 sub; } StepAnim11ACF8;
#pragma scheduling 750

#pragma scheduling reset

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

/* Creates the part that shows a pitching form on the character of a menu. */
void *MenuPitcherAnim_Create(s32 *arg0) {
    Anim_CreateMover(arg0);
    arg0[0] = (s32)((s32 *)lbl_1_data_1AF38);
    arg0[3] = 0;
    arg0[4] = 0;
    arg0[5] = 0;
    ((u8 *)arg0)[0x18] = 0;
    arg0[7] = 0;
    arg0[8] = 0;
    arg0[9] = -1;
    arg0[10] = -1;
    arg0[11] = 0;
    ((u8 *)arg0)[0x30] = 0;
    arg0[0x11] = -1;
    arg0[0x12] = -1;
    arg0[0x15] = 0;
    arg0[0x18] = -1;
    arg0[0x13] = -1;
    arg0[0x16] = 0;
    arg0[0x19] = -1;
    arg0[0x14] = -1;
    arg0[0x17] = 0;
    arg0[0x1A] = -1;
    arg0[0xD] = (s32)arg0;
    arg0[0xE] = 1;
    arg0[0xF] = 0;
    arg0[0x10] = 0;
    return arg0;
}
#pragma scheduling on
/* Puts away the part that shows a pitching form in a menu. */
void *MenuPitcherAnim_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        Anim_DestroyMover(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma dont_inline off
/* What runs a list of steps: the owner, the step each level starts with, the level, and what is running at each one. */
typedef struct StepRun11E548 { s32 vt; void *anim; s32 unk8; void *model; u8 pad10[8]; u8 formReady; u8 pad19[0x1B]; void *owner; s32 first[3]; s32 level; s32 step[3]; void *table[3]; s32 count[3]; } StepRun11E548;
/* a step: the method, and its name (they have none) */
typedef struct { V3_11AA64 v; const char *name; } Step11E548;
void MenuPitcherAnim_StepBegin(Fn11E7FCS *p);
#pragma explicit_zero_data on
V3_11AA64 first11E548_0 = { 0, -1, (s32)MenuPitcherAnim_StepBegin };
void MenuPitcherAnim_StepRunMotion(StepRun11E548 *arg0);
V3_11AA64 first11E548_1 = { 0, -1, (s32)MenuPitcherAnim_StepRunMotion };
Step11E548 lbl_1_data_1AAD8[2] = {
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
};
V3_11AA64 lbl_1_data_1AAF8 = { 0, -1, (s32)MenuPitcherAnim_StepBegin };
V3_11AA64 lbl_1_data_1AB04 = { 0, -1, (s32)MenuPitcherAnim_StepRunMotion };
#pragma explicit_zero_data reset
#pragma pool_data off
/* One frame of the pitching form shown in a menu. */
void MenuPitcherAnim_Update(StepRun11E548 *arg0) {
    SeqStepSt *fn;
    s32 v;
    if (!lbl_1_bss_8328) {
        lbl_1_data_1AAD8[0].v = first11E548_0;
        lbl_1_data_1AAD8[1].v = first11E548_1;
        lbl_1_bss_8328 = 1;
    }
    arg0->level++;
    v = arg0->first[arg0->level];
    arg0->step[arg0->level] = v;
    fn = (SeqStepSt *)lbl_1_data_1AAD8 + v;
    arg0->table[arg0->level] = lbl_1_data_1AAD8;
    arg0->count[arg0->level] = 2;
    SeqStepSt_call(arg0->owner, fn);
    arg0->step[arg0->level] = -1;
    arg0->table[arg0->level] = 0;
    arg0->count[arg0->level] = -1;
    arg0->level--;
}
#pragma pool_data reset
#pragma dont_inline reset

#pragma scheduling reset
/* Tells which character of the menu shows the pitching form. */
void MenuPitcherAnim_SetModel(void *arg0, void *arg1) {
    M2C_FIELD(arg0, void **, 0xC) = arg1;
    Anim_SetMoverControl(arg0, (s32)((u8 *)arg1 + 0x250));
}

/* Asks for the motions of a pitching form to show it in a menu. */
void MenuPitcherAnim_SetForm(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x14) = arg2;
    M2C_FIELD(arg0, s32 *, 0x10) = MotionFiles_GetPitchingForm(MotionFiles_Get(), M2C_FIELD(arg0, s32 *, 0x14));
    M2C_FIELD(arg0, u8 *, 0x18) = 0;
    MotionFiles_LoadPitchingForm(MotionFiles_Get(), arg1, M2C_FIELD(arg0, s32 *, 0x14));
}

/* Shows the whole pitching form: from the windup and from the set position. */
void MenuPitcherAnim_StartDemo(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x3C) = 1;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
}

/* Tells whether the pitching form has been shown to the end. */
s32 MenuPitcherAnim_IsDemoOver(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x40) == 0x13;
}

/* Makes the character of a menu throw a ball, as in the practice of the season. */
void MenuPitcherAnim_StartThrowing(s32 *arg0) {
    arg0[0xF] = 2;
    arg0[0x10] = 0;
    arg0[0xA] = 1;
}

/* Tells whether the character of a menu has finished his throw. */
s32 MenuPitcherAnim_IsThrowingOver(u8 *arg0) {
    return *(s32 *)(arg0 + 0x40) == 9;
}

/* Tells whether the character of a menu is letting go of the ball at this moment. */
s32 MenuPitcherAnim_IsReleaseFrame(u8 *arg0) {
    if (*(s32 *)(arg0 + 0x38) == 1 && *(s32 *)(arg0 + 0x3C) == 2 && *(s32 *)(arg0 + 0x40) == 5) {
        PitchingForm_GetNumber(*(void **)(arg0 + 0x10));
        PitchingForm_GetReleaseFrame();
        if (((s32 (*)(void *))Anim_IsOnFrame)(arg0) != 0) {
            return 1;
        }
    }
    return 0;
}

#pragma dont_inline reset
#pragma scheduling reset

/* Tells whether the pitching form of the menu is loaded and has begun. */
u8 MenuPitcherAnim_IsLoaded(u8* arg0) {
    return arg0[0x30];
}

#pragma scheduling on
/* Tells whether the pitching form asked for now is loaded. */
s32 MenuPitcherAnim_IsFormReady(u8 *__restrict arg0) {
    if (arg0[0x30] != 0 && MotionFiles_IsPitchingFormReady(MotionFiles_Get(), *(s32 *)(arg0 + 0x14)) != 0) {
        return 1;
    }
    return 0;
}
#pragma scheduling reset
/* First step of the menu's pitching form: goes straight to the next one. */
void MenuPitcherAnim_StepBegin(Fn11E7FCS *p) {
    int i;
    p->arr[p->idx]++;
    for (i = p->idx + 1; i < 3; i++) {
        p->arr[i] = 0;
    }
}
extern s8 lbl_1_bss_8329;
/* a step: the method, and its name (they have none) */
typedef struct { V3_11AA64 v; const char *name; } Step11E924;
#pragma explicit_zero_data on
Step11E924 lbl_1_data_1AB20[3] = {
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
};
void MenuPitcherAnim_RunNone(void);
V3_11AA64 method11E924_0 = { 0, -1, (s32)MenuPitcherAnim_RunNone };
void MenuPitcherAnim_RunDemo(StepRun11E548 *arg0);
V3_11AA64 method11E924_1 = { 0, -1, (s32)MenuPitcherAnim_RunDemo };
void MenuPitcherAnim_RunThrowing(StepRun11E548 *arg0);
V3_11AA64 method11E924_2 = { 0, -1, (s32)MenuPitcherAnim_RunThrowing };
#pragma explicit_zero_data reset
#pragma scheduling 750
/* Runs what the pitching form of the menu is doing: the full show or throwing a ball. */
void MenuPitcherAnim_StepRunMotion(StepRun11E548 *arg0) {
    SeqStepSt *fn;
    s32 v;
    if (!lbl_1_bss_8329) {
        lbl_1_data_1AB20[0].v = method11E924_0;
        lbl_1_data_1AB20[1].v = method11E924_1;
        lbl_1_data_1AB20[2].v = method11E924_2;
        lbl_1_bss_8329 = 1;
    }
    arg0->level++;
    v = arg0->first[arg0->level];
    arg0->step[arg0->level] = v;
    fn = (SeqStepSt *)lbl_1_data_1AB20 + v;
    arg0->table[arg0->level] = lbl_1_data_1AB20;
    arg0->count[arg0->level] = 3;
    SeqStepSt_call(arg0->owner, fn);
    arg0->step[arg0->level] = -1;
    arg0->table[arg0->level] = 0;
    arg0->count[arg0->level] = -1;
    arg0->level--;
}
#pragma scheduling reset

/* Action 0, before any motion is asked: nothing to run. */
void MenuPitcherAnim_RunNone(void) {
}
#pragma cplusplus on
struct Unk11F2E4;
extern "C" void MenuPitcherAnim_StartWindup(Unk11F2E4 *);
#pragma cplusplus reset
struct Obj11FDAC;
void MenuPitcherAnim_PickNextWindup(struct Obj11FDAC *);
struct Unk1206EC;
void MenuPitcherAnim_StartSet(struct Unk1206EC *);
struct Obj1211B4;
void MenuPitcherAnim_PickNextSet(struct Obj1211B4 *);
extern s8 lbl_1_bss_832A;
/* a step: the method, and its name (they have none) */
typedef struct { V3_11AA64 v; const char *name; } Step11EA7C;
#pragma explicit_zero_data on
Step11EA7C lbl_1_data_1ABC8[20] = {
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
};
void MenuPitcherAnim_WaitForm(SeqHost11EE20 *arg0);
V3_11AA64 method11EA7C_0 = { 0, -1, (s32)MenuPitcherAnim_WaitForm };
void MenuPitcherAnim_BeginDemo(SeqHost121E60 *arg0);
V3_11AA64 method11EA7C_1 = { 0, -1, (s32)MenuPitcherAnim_BeginDemo };
void MenuPitcherAnim_WaitWindupFile(SeqHost11F150 *arg0);
V3_11AA64 method11EA7C_2 = { 0, -1, (s32)MenuPitcherAnim_WaitWindupFile };
V3_11AA64 method11EA7C_3 = { 0, -1, (s32)MenuPitcherAnim_StartWindup };
void MenuPitcherAnim_PauseWindup(Unk11F47C *arg0);
V3_11AA64 method11EA7C_4 = { 0, -1, (s32)MenuPitcherAnim_PauseWindup };
void MenuPitcherAnim_WaitWindup(Unk11FC3C *arg0);
V3_11AA64 method11EA7C_5 = { 0, -1, (s32)MenuPitcherAnim_WaitWindup };
void MenuPitcherAnim_WaitDelivery(Unk11F764 *arg0);
V3_11AA64 method11EA7C_6 = { 0, -1, (s32)MenuPitcherAnim_WaitDelivery };
void MenuPitcherAnim_PauseDelivery(Unk11F47C *arg0);
V3_11AA64 method11EA7C_7 = { 0, -1, (s32)MenuPitcherAnim_PauseDelivery };
void MenuPitcherAnim_StartReturnToSet(Seq11FA1C *arg0);
V3_11AA64 method11EA7C_8 = { 0, -1, (s32)MenuPitcherAnim_StartReturnToSet };
void MenuPitcherAnim_WaitReturnToSet(Unk11FC3C *arg0);
V3_11AA64 method11EA7C_9 = { 0, -1, (s32)MenuPitcherAnim_WaitReturnToSet };
V3_11AA64 method11EA7C_10 = { 0, -1, (s32)MenuPitcherAnim_PickNextWindup };
V3_11AA64 method11EA7C_11 = { 0, -1, (s32)MenuPitcherAnim_StartSet };
void MenuPitcherAnim_PauseSet(Unk11F47C *arg0);
V3_11AA64 method11EA7C_12 = { 0, -1, (s32)MenuPitcherAnim_PauseSet };
void MenuPitcherAnim_WaitSet(Fn11E7FCS *arg0);
V3_11AA64 method11EA7C_13 = { 0, -1, (s32)MenuPitcherAnim_WaitSet };
void MenuPitcherAnim_WaitSetDelivery(Unk11F764 *arg0);
V3_11AA64 method11EA7C_14 = { 0, -1, (s32)MenuPitcherAnim_WaitSetDelivery };
void MenuPitcherAnim_PauseSetDelivery(Unk11F47C *arg0);
V3_11AA64 method11EA7C_15 = { 0, -1, (s32)MenuPitcherAnim_PauseSetDelivery };
void MenuPitcherAnim_StartReturnToWindup(Unk120E24 *arg0);
V3_11AA64 method11EA7C_16 = { 0, -1, (s32)MenuPitcherAnim_StartReturnToWindup };
void MenuPitcherAnim_WaitReturnToWindup(Unk11FC3C *arg0);
V3_11AA64 method11EA7C_17 = { 0, -1, (s32)MenuPitcherAnim_WaitReturnToWindup };
V3_11AA64 method11EA7C_18 = { 0, -1, (s32)MenuPitcherAnim_PickNextSet };
void MenuPitcherAnim_EndDemo(void);
V3_11AA64 method11EA7C_19 = { 0, -1, (s32)MenuPitcherAnim_EndDemo };
#pragma explicit_zero_data reset
#pragma use_lmw_stmw on
#pragma scheduling 750
/* Shows a whole pitching form step by step, with all the windups it has. */
void MenuPitcherAnim_RunDemo(StepRun11E548 *arg0) {
    SeqStepSt *fn;
    s32 v;
    if (!lbl_1_bss_832A) {
        lbl_1_data_1ABC8[0].v = method11EA7C_0;
        lbl_1_data_1ABC8[1].v = method11EA7C_1;
        lbl_1_data_1ABC8[2].v = method11EA7C_2;
        lbl_1_data_1ABC8[3].v = method11EA7C_3;
        lbl_1_data_1ABC8[4].v = method11EA7C_4;
        lbl_1_data_1ABC8[5].v = method11EA7C_5;
        lbl_1_data_1ABC8[6].v = method11EA7C_6;
        lbl_1_data_1ABC8[7].v = method11EA7C_7;
        lbl_1_data_1ABC8[8].v = method11EA7C_8;
        lbl_1_data_1ABC8[9].v = method11EA7C_9;
        lbl_1_data_1ABC8[10].v = method11EA7C_10;
        lbl_1_data_1ABC8[11].v = method11EA7C_11;
        lbl_1_data_1ABC8[12].v = method11EA7C_12;
        lbl_1_data_1ABC8[13].v = method11EA7C_13;
        lbl_1_data_1ABC8[14].v = method11EA7C_14;
        lbl_1_data_1ABC8[15].v = method11EA7C_15;
        lbl_1_data_1ABC8[16].v = method11EA7C_16;
        lbl_1_data_1ABC8[17].v = method11EA7C_17;
        lbl_1_data_1ABC8[18].v = method11EA7C_18;
        lbl_1_data_1ABC8[19].v = method11EA7C_19;
        lbl_1_bss_832A = 1;
    }
    arg0->level++;
    v = arg0->first[arg0->level];
    arg0->step[arg0->level] = v;
    fn = (SeqStepSt *)lbl_1_data_1ABC8 + v;
    arg0->table[arg0->level] = lbl_1_data_1ABC8;
    arg0->count[arg0->level] = 20;
    SeqStepSt_call(arg0->owner, fn);
    arg0->step[arg0->level] = -1;
    arg0->table[arg0->level] = 0;
    arg0->count[arg0->level] = -1;
    arg0->level--;
    if (arg0->formReady != 0) {
        Anim_UpdateBlend(arg0->anim, 0);
    }
}
#pragma scheduling reset
#pragma use_lmw_stmw reset

#pragma cplusplus on
/* Waits for the motions of the pitching form of the show to be loaded. */
extern "C" void MenuPitcherAnim_WaitForm(SeqHost11EE20 *arg0) {
    s32 i;
    if (MotionFiles_IsPitchingFormReady(MotionFiles_Get(), arg0->formSlot) != 0) {
        arg0->formReady = 1;
        arg0->loaded = 1;
        arg0->sm.count[arg0->sm.index]++;
        for (i = arg0->sm.index + 1; i < 3; i++) {
            arg0->sm.count[i] = 0;
        }
        arg0->sm.call();
    }
}

#pragma cplusplus on
/* Notes that the show of the pitching form is on, starting with its first windup. */
extern "C" void MenuPitcherAnim_BeginDemo(SeqHost121E60 *arg0) {
    s32 i;
    arg0->windupSlot = 0;
    arg0->motion = arg0->nextMotion;
    arg0->nextMotion = -1;
    arg0->sm.count[arg0->sm.index]++;
    for (i = arg0->sm.index + 1; i < 3; i++) {
        arg0->sm.count[i] = 0;
    }
    arg0->sm.call();
}
#pragma cplusplus reset

/* Waits for the file of the next windup of the form to be loaded. */
extern "C" void MenuPitcherAnim_WaitWindupFile(SeqHost11F150 *arg0) {
    s32 i;
    if (MotionFiles_IsPitchingFormReady(MotionFiles_Get(), arg0->windupSlot) != 0) {
        arg0->sm.count[arg0->sm.index]++;
        for (i = arg0->sm.index + 1; i < 3; i++) {
            arg0->sm.count[i] = 0;
        }
        arg0->sm.call();
    }
}

typedef struct Unk11F2E4 { u8 pad0[4]; void *anim; u8 pad8[0x14]; void *windupForm; s32 windupSlot; u8 pad24[8]; s32 timer; u8 pad30[8]; s32 count[3]; s32 index; } Unk11F2E4;
/* The pitcher of the menu starts a windup. */
extern "C" void MenuPitcherAnim_StartWindup(Unk11F2E4 *arg0) {
    s32 i;
    s32 a;
    arg0->windupForm = (void *)MotionFiles_GetPitchingForm(MotionFiles_Get(), arg0->windupSlot);
    a = PitchingForm_GetMotion(arg0->windupForm, 0);
    Anim_StartMotion(arg0->anim, PitchingForm_GetFile(arg0->windupForm), a, 0, 2);
    arg0->timer = 0x3C;
    arg0->count[arg0->index] += 1;
    for (i = arg0->index + 1; i < 3; i += 1) {
        arg0->count[i] = 0;
    }
}

#pragma cplusplus reset

#pragma scheduling on
/* Holds the pitcher of the menu one second before moving. */
void MenuPitcherAnim_PauseWindup(Unk11F47C *arg0) {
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

/* Waits for the end of the windup and starts the throw. */
void MenuPitcherAnim_WaitWindup(Unk11FC3C *arg0) {
    int i;
    if (Anim_Advance(arg0->anim, 0, 0, 2, 1.0f)) {
        s32 a = PitchingForm_GetMotion(((void **)arg0)[7], 1);
        Anim_StartMotion(arg0->anim, PitchingForm_GetFile(((void **)arg0)[7]), a, 0, 2);
        arg0->counts[arg0->idx] += 1;
        for (i = arg0->idx + 1; i < 3; i += 1) {
            arg0->counts[i] = 0;
        }
    }
}

/* Waits for the end of the throw of the pitcher of the menu. */
void MenuPitcherAnim_WaitDelivery(Unk11F764 *arg0) {
    s32 i;
    if (Anim_Advance(arg0->anim, 0, 0, 2, 1.0f)) {
        arg0->timer = 0x3c;
        arg0->count[arg0->index] += 1;
        for (i = arg0->index + 1; i < 3; i++) {
            arg0->count[i] = 0;
        }
    }
}

/* Holds the end of the throw of the pitcher of the menu one second. */
void MenuPitcherAnim_PauseDelivery(Unk11F47C *arg0) {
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

/* The pitcher of the menu starts going back to throw from the set position. */
void MenuPitcherAnim_StartReturnToSet(Seq11FA1C *arg0) {
    s32 i;
    s32 a;
    u32 t = PitchingForm_GetFlags(PitchingForm_GetNumber(arg0->form)) & 0xF0;
    if (t == 0x10 || t == 0x20) {
        a = PitchingForm_GetMotion(arg0->windupForm, 0x3D);
        Anim_StartMotion(arg0->anim, PitchingForm_GetFile(arg0->windupForm), a, 0, 2);
    } else if (PitchingForm_GetMotion(arg0->form, 0x3D)) {
        a = PitchingForm_GetMotion(arg0->windupForm, 0x3D);
        Anim_StartMotion(arg0->anim, PitchingForm_GetFile(arg0->windupForm), a, 0, 2);
    } else {
        a = PitchingForm_GetMotion(arg0->windupForm, 0x1D);
        Anim_StartMotion(arg0->anim, PitchingForm_GetFile(arg0->windupForm), a, 0, 2);
    }
    arg0->count[arg0->index]++;
    for (i = arg0->index + 1; i < 3; i++) {
        arg0->count[i] = 0;
    }
}

#pragma scheduling reset
/* Waits for the pitcher of the menu to be back. */
void MenuPitcherAnim_WaitReturnToSet(Unk11FC3C *arg0) {
    int i;
    if (Anim_Advance(arg0->anim, 0, 0, 2, 1.0f)) {
        arg0->counts[arg0->idx] += 1;
        for (i = arg0->idx + 1; i < 3; i += 1) {
            arg0->counts[i] = 0;
        }
    }
}

typedef struct Unk1206EC {
    u8 pad0[4];
    void *anim;
    u8 pad8[0x1C - 8];
    void *windupForm;
    s32 windupSlot;
    u8 pad24[0x2C - 0x24];
    s32 timer;
    u8 pad30[0x38 - 0x30];
    s32 count[3];
    s32 index;
} Unk1206EC;
typedef struct Obj11FDAC { u8 pad0[0x10]; void *form; u8 pad14[0xC]; s32 windupSlot; u8 pad24[0x14]; s32 count[3]; s32 index; } Obj11FDAC;

static inline void set11FDAC(Obj11FDAC *o, s32 v) {
    s32 i;
    o->count[o->index] = v;
    for (i = o->index + 1; i < 3; i++) {
        o->count[i] = 0;
    }
}

/* Goes on to the next windup of the form, or to the set position when all have been shown. */
void MenuPitcherAnim_PickNextWindup(Obj11FDAC *o) {
    s32 v;
    switch ((u32)(PitchingForm_GetFlags(PitchingForm_GetNumber(o->form)) & 0xF0)) {
    case 0x10:
        switch (o->windupSlot) {
        case 0:
            o->windupSlot = 1;
            v = PitchingForm_GetSecondForm(PitchingForm_GetNumber(o->form)); MotionFiles_LoadPitchingForm(MotionFiles_Get(), v, o->windupSlot);
            set11FDAC(o, 2);
            break;
        case 1:
            o->windupSlot = 0;
            set11FDAC(o, 0xB);
            break;
        }
        break;
    case 0x20:
        switch (o->windupSlot) {
        case 0:
            o->windupSlot = 1;
            v = PitchingForm_GetSecondForm(PitchingForm_GetNumber(o->form)); MotionFiles_LoadPitchingForm(MotionFiles_Get(), v, o->windupSlot);
            set11FDAC(o, 2);
            break;
        case 1:
            o->windupSlot = 2;
            v = PitchingForm_GetThirdForm(PitchingForm_GetNumber(o->form)); MotionFiles_LoadPitchingForm(MotionFiles_Get(), v, o->windupSlot);
            set11FDAC(o, 2);
            break;
        case 2:
            o->windupSlot = 3;
            MotionFiles_LoadPitchingForm(MotionFiles_Get(), PitchingForm_GetFourthForm(PitchingForm_GetNumber(o->form)), o->windupSlot);
            set11FDAC(o, 2);
            break;
        case 3:
            o->windupSlot = 0;
            set11FDAC(o, 0xB);
            break;
        }
        break;
    default:
        set11FDAC(o, 0xB);
        break;
    }
}

/* The pitcher of the menu starts throwing from the set position. */
void MenuPitcherAnim_StartSet(Unk1206EC *arg0) {
    s32 i;
    s32 a;
    arg0->windupForm = (void *)MotionFiles_GetPitchingForm(MotionFiles_Get(), arg0->windupSlot);
    a = PitchingForm_GetMotion(arg0->windupForm, 0x1B);
    Anim_StartMotion(arg0->anim, PitchingForm_GetFile(arg0->windupForm), a, 0, 2);
    arg0->timer = 0x3C;
    arg0->count[arg0->index] += 1;
    for (i = arg0->index + 1; i < 3; i++) {
        arg0->count[i] = 0;
    }
}

#pragma scheduling on
/* Holds the pitcher of the menu one second in the set position. */
void MenuPitcherAnim_PauseSet(Unk11F47C *arg0) {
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

/* Waits for the first part of the set position and starts the throw. */
void MenuPitcherAnim_WaitSet(Fn11E7FCS *arg0) {
    s32 i;
    if (Anim_Advance(((void **)arg0)[1], 0, 0, 2, 1.0f)) {
        s32 a = PitchingForm_GetMotion(((void **)arg0)[7], 0x1C);
        Anim_StartMotion(((void **)arg0)[1], PitchingForm_GetFile(((void **)arg0)[7]), a, 0, 2);
        arg0->arr[arg0->idx] += 1;
        for (i = arg0->idx + 1; i < 3; i += 1) {
            arg0->arr[i] = 0;
        }
    }
}

/* Waits for the end of the throw from the set position. */
void MenuPitcherAnim_WaitSetDelivery(Unk11F764 *arg0) {
    s32 i;
    if (Anim_Advance(arg0->anim, 0, 0, 2, 1.0f)) {
        arg0->timer = 0x3c;
        arg0->count[arg0->index] += 1;
        for (i = arg0->index + 1; i < 3; i++) {
            arg0->count[i] = 0;
        }
    }
}

/* Holds the end of the throw from the set position one second. */
void MenuPitcherAnim_PauseSetDelivery(Unk11F47C *arg0) {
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

/* The pitcher of the menu starts going back to throw with a windup again. */
void MenuPitcherAnim_StartReturnToWindup(Unk120E24 *arg0) {
    s32 i;
    s32 a;
    u32 t;
    t = PitchingForm_GetFlags(PitchingForm_GetNumber(arg0->form)) & 0xF0;
    if (t == 0x10 || t == 0x20) {
        a = PitchingForm_GetMotion(arg0->windupForm, 0x3E);
        Anim_StartMotion(arg0->anim, PitchingForm_GetFile(arg0->windupForm), a, 0, 2);
    } else if (PitchingForm_GetMotion(arg0->form, 0x3E)) {
        a = PitchingForm_GetMotion(arg0->windupForm, 0x3E);
        Anim_StartMotion(arg0->anim, PitchingForm_GetFile(arg0->windupForm), a, 0, 2);
    } else {
        a = PitchingForm_GetMotion(arg0->windupForm, 2);
        Anim_StartMotion(arg0->anim, PitchingForm_GetFile(arg0->windupForm), a, 0, 2);
    }
    arg0->count[arg0->index] += 1;
    for (i = arg0->index + 1; i < 3; i++) {
        arg0->count[i] = 0;
    }
}

/* Waits for the pitcher of the menu to be back after the set position. */
void MenuPitcherAnim_WaitReturnToWindup(Unk11FC3C *arg0) {
    int i;
    if (Anim_Advance(arg0->anim, 0, 0, 2, 1.0f)) {
        arg0->counts[arg0->idx] += 1;
        for (i = arg0->idx + 1; i < 3; i += 1) {
            arg0->counts[i] = 0;
        }
    }
}
typedef struct Obj1211B4 { u8 pad0[0x10]; void *form; u8 pad14[0xC]; s32 windupSlot; u8 pad24[0x14]; s32 count[3]; s32 index; } Obj1211B4;

static inline void set1211B4(Obj1211B4 *o, s32 v) {
    s32 i;
    o->count[o->index] = v;
    for (i = o->index + 1; i < 3; i++) {
        o->count[i] = 0;
    }
}
/* Goes on to the next way of throwing from the set position, or ends the show. */
void MenuPitcherAnim_PickNextSet(Obj1211B4 *o) {
    switch ((u32)(PitchingForm_GetFlags(PitchingForm_GetNumber(o->form)) & 0xF0)) {
    case 0x10:
        switch (o->windupSlot) {
        case 0: o->windupSlot = 1; set1211B4(o, 0xB); break;
        case 1: o->windupSlot = 0; set1211B4(o, 0x13); break;
        }
        break;
    case 0x20:
        switch (o->windupSlot) {
        case 0: o->windupSlot = 1; set1211B4(o, 0xB); break;
        case 1: o->windupSlot = 2; set1211B4(o, 0xB); break;
        case 2: o->windupSlot = 3; set1211B4(o, 0xB); break;
        case 3: o->windupSlot = 0; set1211B4(o, 0x13); break;
        }
        break;
    default:
        set1211B4(o, 0x13);
        break;
    }
}

/* Step after the last one of the demo steps: does nothing, the last clip stays as it ended. */
void MenuPitcherAnim_EndDemo(void) {
}
extern s8 lbl_1_bss_832B;
/* a step: the method, and its name (they have none) */
typedef struct { V3_11AA64 v; const char *name; } Step121A6C;
#pragma explicit_zero_data on
Step121A6C lbl_1_data_1AE20[10] = {
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
};
void MenuPitcherAnim_WaitThrowingForm(SeqHost11EE20 *arg0);
V3_11AA64 method121A6C_0 = { 0, -1, (s32)MenuPitcherAnim_WaitThrowingForm };
void MenuPitcherAnim_BeginThrowing(SeqHost121E60 *arg0);
V3_11AA64 method121A6C_1 = { 0, -1, (s32)MenuPitcherAnim_BeginThrowing };
void MenuPitcherAnim_StartThrowingWindup(Unk121FE8 *arg0);
V3_11AA64 method121A6C_2 = { 0, -1, (s32)MenuPitcherAnim_StartThrowingWindup };
void MenuPitcherAnim_PauseThrowingWindup(Unk11F47C *arg0);
V3_11AA64 method121A6C_3 = { 0, -1, (s32)MenuPitcherAnim_PauseThrowingWindup };
void MenuPitcherAnim_WaitThrowingWindup(Unk11FC3C *arg0);
V3_11AA64 method121A6C_4 = { 0, -1, (s32)MenuPitcherAnim_WaitThrowingWindup };
void MenuPitcherAnim_WaitThrowingDelivery(Unk11F764 *arg0);
V3_11AA64 method121A6C_5 = { 0, -1, (s32)MenuPitcherAnim_WaitThrowingDelivery };
void MenuPitcherAnim_PauseThrowingDelivery(Unk11F47C *arg0);
V3_11AA64 method121A6C_6 = { 0, -1, (s32)MenuPitcherAnim_PauseThrowingDelivery };
void MenuPitcherAnim_StartThrowingReturn(SeqHost122714 *arg0);
V3_11AA64 method121A6C_7 = { 0, -1, (s32)MenuPitcherAnim_StartThrowingReturn };
void MenuPitcherAnim_WaitThrowingReturn(Unk11FC3C *arg0);
V3_11AA64 method121A6C_8 = { 0, -1, (s32)MenuPitcherAnim_WaitThrowingReturn };
void MenuPitcherAnim_EndThrowing(void);
V3_11AA64 method121A6C_9 = { 0, -1, (s32)MenuPitcherAnim_EndThrowing };
#pragma explicit_zero_data reset
#pragma use_lmw_stmw on
#pragma scheduling 750
/* Makes the character of the menu throw a ball step by step. */
void MenuPitcherAnim_RunThrowing(StepRun11E548 *arg0) {
    SeqStepSt *fn;
    s32 v;
    if (!lbl_1_bss_832B) {
        lbl_1_data_1AE20[0].v = method121A6C_0;
        lbl_1_data_1AE20[1].v = method121A6C_1;
        lbl_1_data_1AE20[2].v = method121A6C_2;
        lbl_1_data_1AE20[3].v = method121A6C_3;
        lbl_1_data_1AE20[4].v = method121A6C_4;
        lbl_1_data_1AE20[5].v = method121A6C_5;
        lbl_1_data_1AE20[6].v = method121A6C_6;
        lbl_1_data_1AE20[7].v = method121A6C_7;
        lbl_1_data_1AE20[8].v = method121A6C_8;
        lbl_1_data_1AE20[9].v = method121A6C_9;
        lbl_1_bss_832B = 1;
    }
    arg0->level++;
    v = arg0->first[arg0->level];
    arg0->step[arg0->level] = v;
    fn = (SeqStepSt *)lbl_1_data_1AE20 + v;
    arg0->table[arg0->level] = lbl_1_data_1AE20;
    arg0->count[arg0->level] = 10;
    SeqStepSt_call(arg0->owner, fn);
    arg0->step[arg0->level] = -1;
    arg0->table[arg0->level] = 0;
    arg0->count[arg0->level] = -1;
    arg0->level--;
    if (arg0->formReady != 0) {
        Anim_UpdateBlend(arg0->anim, 0);
    }
}
#pragma scheduling reset
#pragma use_lmw_stmw reset

#pragma cplusplus on
/* Waits for the motions of the pitching form to be loaded before throwing a ball. */
extern "C" void MenuPitcherAnim_WaitThrowingForm(SeqHost11EE20 *arg0) {
    s32 i;
    if (MotionFiles_IsPitchingFormReady(MotionFiles_Get(), arg0->formSlot) != 0) {
        arg0->formReady = 1;
        arg0->loaded = 1;
        arg0->sm.count[arg0->sm.index]++;
        for (i = arg0->sm.index + 1; i < 3; i++) {
            arg0->sm.count[i] = 0;
        }
        arg0->sm.call();
    }
}

#pragma cplusplus on
/* Notes that the pitcher of the menu is going to throw a ball and goes on. */
extern "C" void MenuPitcherAnim_BeginThrowing(SeqHost121E60 *arg0) {
    s32 i;
    arg0->motion = arg0->nextMotion;
    arg0->nextMotion = -1;
    arg0->sm.count[arg0->sm.index]++;
    for (i = arg0->sm.index + 1; i < 3; i++) {
        arg0->sm.count[i] = 0;
    }
    arg0->sm.call();
}

/* Starts the windup of a throw with a ball. */
extern "C" void MenuPitcherAnim_StartThrowingWindup(Unk121FE8 *arg0) {
    s32 i;
    s32 a = PitchingForm_GetMotion(arg0->form, 0);
    Anim_StartMotion(arg0->anim, PitchingForm_GetFile(arg0->form), a, 0, 2);
    arg0->timer = 0;
    arg0->count[arg0->index] += 1;
    for (i = arg0->index + 1; i < 3; i += 1) {
        arg0->count[i] = 0;
    }
}

#pragma cplusplus reset

#pragma cplusplus reset

/* Pause before the windup of a throw with a ball. */
void MenuPitcherAnim_PauseThrowingWindup(Unk11F47C *arg0) {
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

/* Waits for the windup and starts the throw of the ball. */
void MenuPitcherAnim_WaitThrowingWindup(Unk11FC3C *arg0) {
    int i;
    if (Anim_Advance(arg0->anim, 0, 0, 2, 1.0f)) {
        s32 a = PitchingForm_GetMotion(((void **)arg0)[4], 1);
        Anim_StartMotion(arg0->anim, PitchingForm_GetFile(((void **)arg0)[4]), a, 0, 2);
        arg0->counts[arg0->idx] += 1;
        for (i = arg0->idx + 1; i < 3; i += 1) {
            arg0->counts[i] = 0;
        }
    }
}

/* Waits for the end of the throw of the ball. */
void MenuPitcherAnim_WaitThrowingDelivery(Unk11F764 *arg0) {
    s32 i;
    if (Anim_Advance(arg0->anim, 0, 0, 2, 1.0f)) {
        arg0->timer = 10;
        arg0->count[arg0->index] += 1;
        for (i = arg0->index + 1; i < 3; i++) {
            arg0->count[i] = 0;
        }
    }
}

/* Holds the end of the throw of the ball for a moment. */
void MenuPitcherAnim_PauseThrowingDelivery(Unk11F47C *arg0) {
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
#pragma scheduling on
/* The pitcher of the menu starts standing up after throwing the ball. */
extern "C" void MenuPitcherAnim_StartThrowingReturn(SeqHost122714 *arg0) {
    s32 i;
    s32 a = PitchingForm_GetMotion(arg0->form, 2);
    Anim_StartMotion(arg0->anim, PitchingForm_GetFile(arg0->form), a, 0, 2);
    arg0->sm.count[arg0->sm.index]++;
    for (i = arg0->sm.index + 1; i < 3; i++) {
        arg0->sm.count[i] = 0;
    }
}
#pragma scheduling reset
#pragma cplusplus reset

/* Waits for the pitcher of the menu to be standing after throwing the ball. */
void MenuPitcherAnim_WaitThrowingReturn(Unk11FC3C *arg0) {
    int i;
    if (Anim_Advance(arg0->anim, 0, 0, 2, 1.0f)) {
        arg0->counts[arg0->idx] += 1;
        for (i = arg0->idx + 1; i < 3; i += 1) {
            arg0->counts[i] = 0;
        }
    }
}

#pragma scheduling reset
/* Step after the last one of the throwing steps: does nothing, the last clip stays as it ended. */
void MenuPitcherAnim_EndThrowing(void) {
}

#pragma dont_inline on

void *lbl_1_data_1AF38[4] = { 0, 0, (void *)MenuPitcherAnim_Destroy, 0 };
s8 lbl_1_bss_832B;
s8 lbl_1_bss_832A;
s8 lbl_1_bss_8329;
s8 lbl_1_bss_8328;
