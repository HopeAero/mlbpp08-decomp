/* Functions from 0x000FC9A8 to 0x00156890 of ovl_main, found by decomp-toolkit. */
/* every empty name of the step tables is a string of its own */
#pragma dont_reuse_strings on
#include "common.h"
typedef struct { u8 pad0[0x810]; s32 unk810; s32 arr[235]; } S104C88;
static inline void S104C88_clear(S104C88 *q) {
    s32 i;
    for (i = 0; i < 235; i++) {
        q->arr[i] = 0;
    }
}
void MenuBatterAnim_SetModel(void *arg0, void *arg1);
void MenuBatterAnim_SetForm(void *arg0, s32 arg1, s32 arg2);
void MenuBatterAnim_StartDemo(void *arg0);
typedef struct { char pad[0x34]; int arr[3]; int idx; } Fn132BF0S;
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
extern void *MenuBatterAnim_Create(void *);
extern void *MotionFiles_Get(void);
extern void *MenuBatterAnim_Destroy(void *, int);
extern void WindowBox_SetScale(void *, f32, f32);

typedef struct { s32 a, b, c; } V3_11AA64;
extern s8 lbl_1_bss_8320;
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
typedef struct { char pad0[4]; void *anim; char pad8[0x1C]; int timer; int framesToContact; char pad2C[8]; int arr[3]; int idx; } Fn11DCA4S;
extern s32 MotionFiles_IsBattingFormReady(void *, s32);
extern s32 Anim_IsOnFrame(void *, f32);
extern int Anim_Advance(void *, int, int, int, float);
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
typedef struct Unk11C4D8 { u8 pad0[4]; void *anim; u8 pad8[0x1C]; s32 timer; u8 pad28[0xC]; s32 count[3]; s32 index; } Unk11C4D8;
typedef struct Counter11E2C8 { void *unk0; void *anim; u8 pad8[0x20]; s32 framesToContact; u8 pad2C[8]; s32 count[3]; s32 index; } Counter11E2C8;
typedef struct Counter11D4C0 { void *unk0; void *anim; u8 pad8[0x2C]; s32 count[3]; s32 index; } Counter11D4C0;
typedef struct Unk11DE28 { u8 pad0[0x24]; s32 timer; s32 framesToContact; u8 pad2C[8]; s32 count[3]; s32 index; } Unk11DE28;
typedef struct Unk11BCFC { u8 pad0[4]; void *anim; u8 pad8[0x34 - 8]; s32 counts[3]; s32 idx; } Unk11BCFC;
typedef struct Unk11DB08 { u8 pad0[4]; void *anim; u8 pad8[8]; void *form; u8 pad14[0x14]; s32 framesToContact; u8 pad2C[8]; s32 count[3]; s32 index; } Unk11DB08;
typedef struct Counter11B6E0 { u8 pad0[4]; void *anim; u8 pad8[8]; void *form; u8 pad14[0x20]; s32 count[3]; s32 index; } Counter11B6E0;

extern void Memory_Delete(void*);
extern void Anim_UpdateBlend(void *, s32);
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
typedef struct SeqHost11B558 {
    u8 pad0[0x1C];
    s32 motion;
    s32 nextMotion;
    u8 pad24[0x30 - 0x24];
    SeqSm sm;
} SeqHost11B558;
typedef struct SeqHost11B3B8 {
    u8 pad0[0x14];
    s32 formSlot;
    u8 formReady;
    u8 pad19[0x2C - 0x19];
    u8 loaded;
    u8 pad2D[3];
    SeqSm sm;
} SeqHost11B3B8;
extern "C" void Anim_SetFrame(void *, int, int, float);
extern "C" int fn_1_1821C8(void *);
extern "C" s32 BattingForm_GetMotion(void *, s32);
extern "C" s32 BattingForm_GetFile(void *);
extern "C" s32 Anim_GetLength(void *, s32, s32);
extern void Anim_FadeToLegsAndTrunk(void *, s32, s32, s32, s32, f32);
typedef struct SeqHost11BE6C {
    u8 pad0[4];
    void *anim;
    u8 pad8[8];
    void *form;
    u8 pad14[0x24 - 0x14];
    s32 timer;
    u8 pad28[8];
    SeqSm sm;
} SeqHost11BE6C;
typedef struct SeqHost11DF74 {
    u8 pad0[4];
    void *anim;
    u8 pad8[8];
    void *form;
    u8 pad14[0x28 - 0x14];
    s32 framesToContact;
    u8 pad2C[0x30 - 0x2C];
    SeqSm sm;
} SeqHost11DF74;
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

extern "C" void MenuBatterAnim_Update(Unk11AA64 *);
extern "C" u8 MenuBatterAnim_IsLoaded(u8 *);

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

extern s32 MotionFiles_GetBattingForm(void *, s32);
extern void MotionFiles_LoadBattingForm(void *, s32, s32);

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma scheduling on

typedef struct Counter11CA54 { u8 pad0[4]; void *anim; u8 pad8[8]; void *form; u8 pad14[0x20]; s32 count[3]; s32 index; } Counter11CA54;

#pragma cplusplus on

#pragma cplusplus reset

#pragma scheduling reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

extern void *lbl_1_data_1AAAC[];
extern void Anim_Clear(void *);
#pragma dont_inline on

/* Creates the part that shows a batting form on the character of a menu. */
void *MenuBatterAnim_Create(void *arg0) {
    s32 zero = 0;
    s32 neg = -1;
    Anim_CreateMover(arg0);
    M2C_FIELD(arg0, void **, 0x0) = ((s32 *)lbl_1_data_1AAAC);
    M2C_FIELD(arg0, s32 *, 0xC) = zero;
    M2C_FIELD(arg0, s32 *, 0x10) = zero;
    M2C_FIELD(arg0, s32 *, 0x14) = zero;
    M2C_FIELD(arg0, u8 *, 0x18) = zero;
    M2C_FIELD(arg0, s32 *, 0x1C) = neg;
    M2C_FIELD(arg0, s32 *, 0x20) = neg;
    M2C_FIELD(arg0, s32 *, 0x24) = zero;
    M2C_FIELD(arg0, s32 *, 0x28) = zero;
    M2C_FIELD(arg0, u8 *, 0x2C) = zero;
    M2C_FIELD(arg0, s32 *, 0x40) = neg;
    M2C_FIELD(arg0, s32 *, 0x44) = neg;
    M2C_FIELD(arg0, s32 *, 0x50) = zero;
    M2C_FIELD(arg0, s32 *, 0x5C) = neg;
    M2C_FIELD(arg0, s32 *, 0x48) = neg;
    M2C_FIELD(arg0, s32 *, 0x54) = zero;
    M2C_FIELD(arg0, s32 *, 0x60) = neg;
    M2C_FIELD(arg0, s32 *, 0x4C) = neg;
    M2C_FIELD(arg0, s32 *, 0x58) = zero;
    M2C_FIELD(arg0, s32 *, 0x64) = neg;
    M2C_FIELD(arg0, void **, 0x30) = arg0;
    M2C_FIELD(arg0, s32 *, 0x34) = 1;
    M2C_FIELD(arg0, s32 *, 0x38) = zero;
    M2C_FIELD(arg0, s32 *, 0x3C) = zero;
    return arg0;
}
#pragma dont_inline reset

extern void *Anim_DestroyMover(void*, int);
#pragma scheduling off
#pragma scheduling 750
/* Puts away the part that shows a batting form in a menu. */
void* MenuBatterAnim_Destroy(void* arg0, int arg1) {
    if (arg0 != 0) {
        Anim_DestroyMover(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma scheduling reset

#pragma scheduling 750
/* What runs a list of steps: the owner, the step each level starts with, the level, and what is running at each one. */
typedef struct StepRun11AA64 { s32 vt; void *anim; s32 unk8; void *model; u8 pad10[8]; u8 formReady; u8 pad19[0x17]; void *owner; s32 first[3]; s32 level; s32 step[3]; void *table[3]; s32 count[3]; } StepRun11AA64;
/* a step: the method, and its name (they have none) */
typedef struct { V3_11AA64 v; const char *name; } Step11AA64;
void MenuBatterAnim_StepBegin(Fn132BF0S *p);
#pragma explicit_zero_data on
V3_11AA64 first11AA64_0 = { 0, -1, (s32)MenuBatterAnim_StepBegin };
void MenuBatterAnim_StepRunMotion(StepRun11AA64 *arg0);
V3_11AA64 first11AA64_1 = { 0, -1, (s32)MenuBatterAnim_StepRunMotion };
Step11AA64 lbl_1_data_1A628[2] = {
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
};
V3_11AA64 lbl_1_data_1A648 = { 0, -1, (s32)MenuBatterAnim_StepBegin };
V3_11AA64 lbl_1_data_1A654 = { 0, -1, (s32)MenuBatterAnim_StepRunMotion };
#pragma explicit_zero_data reset
#pragma pool_data off
#pragma scheduling 750
/* One frame of the batting form shown in a menu. */
void MenuBatterAnim_Update(Unk11AA64 *arg0) {
    SeqStepSt *fn;
    s32 v;
    if (!lbl_1_bss_8320) {
        lbl_1_data_1A628[0].v = first11AA64_0;
        lbl_1_data_1A628[1].v = first11AA64_1;
        lbl_1_bss_8320 = 1;
    }
    arg0->index++;
    v = arg0->tbl[arg0->index];
    arg0->cnt[arg0->index] = v;
    fn = (SeqStepSt *)lbl_1_data_1A628 + v;
    arg0->ptr[arg0->index] = lbl_1_data_1A628;
    arg0->mode[arg0->index] = 2;
    SeqStepSt_call((void *)arg0->owner, fn);
    arg0->cnt[arg0->index] = -1;
    arg0->ptr[arg0->index] = 0;
    arg0->mode[arg0->index] = -1;
    arg0->index--;
}
#pragma scheduling reset
#pragma pool_data reset
#pragma scheduling reset

#pragma dont_inline on
/* Tells which character of the menu shows the batting form. */
void MenuBatterAnim_SetModel(void *arg0, void *arg1) {
    M2C_FIELD(arg0, void **, 0xC) = arg1;
    Anim_SetMoverControl(arg0, (s32)((u8 *)arg1 + 0x250));
}

#pragma scheduling 750
/* Asks for the motions of a batting form to show it in a menu. */
void MenuBatterAnim_SetForm(void *arg0, s32 arg1, s32 arg2) {
    *(s32 *)((u8 *)arg0 + 0x14) = arg2;
    *(s32 *)((u8 *)arg0 + 0x10) = MotionFiles_GetBattingForm(MotionFiles_Get(), *(s32 *)((u8 *)arg0 + 0x14));
    *(u8 *)((u8 *)arg0 + 0x18) = 0;
    MotionFiles_LoadBattingForm(MotionFiles_Get(), arg1, *(s32 *)((u8 *)arg0 + 0x14));
    *(s32 *)((u8 *)arg0 + 0x38) = 0;
    *(s32 *)((u8 *)arg0 + 0x3C) = 0;
}
#pragma scheduling reset

#pragma scheduling on
/* Shows the whole batting form: settling, stance, step, swing and return. */
void MenuBatterAnim_StartDemo(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x38) = 1;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
}

/* Shows the batting form again from the stance, without settling in. */
void MenuBatterAnim_RepeatFromStance(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x38) = 1;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x3C) = 6;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
}

/* Shows the batting form again from the stance after changing sides, with no soft change from the pose before. */
void MenuBatterAnim_RepeatOtherSide(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x38) = 1;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x3C) = 6;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    Anim_Clear((u8 *)M2C_FIELD(arg0, void **, 0xC) + 0x250);
}

/* Tells whether the batting form has been shown to the end. */
s32 MenuBatterAnim_IsDemoOver(void *arg0) {
    return *(s32 *)((u8 *)arg0 + 0x3C) == 0x11;
}

/* Makes the character of a menu hit a ball, as in the practice of the season. */
void MenuBatterAnim_StartHitting(s32 *arg0) {
    arg0[0xE] = 2;
    arg0[0xF] = 0;
    arg0[8] = 1;
}

/* Tells whether the character of a menu has finished hitting the ball. */
s32 MenuBatterAnim_IsHittingOver(void *arg0) {
    return *(s32 *)((u8 *)arg0 + 0x3C) == 0xC;
}

#pragma scheduling reset

#pragma dont_inline reset

/* Tells whether the bat of the menu's character meets the ball at this moment. */
s32 MenuBatterAnim_IsContactFrame(s32 *arg0) {
    if (arg0[0xD] == 1 && arg0[0xE] == 2 && arg0[0xF] == 0xB && Anim_IsOnFrame(arg0, 13.0f) != 0) {
        return 1;
    }
    return 0;
}

/* what the animation of a step is at: its frame, and the state, step and sub-step */
typedef struct { u8 pad0[0x28]; s32 framesToContact; u8 pad2C[8]; s32 state; s32 step; s32 sub; } StepAnim11ACF8;
#pragma scheduling 750
/* Tells whether exactly so many frames are left for the bat to meet the ball, to throw it in time. */
s32 MenuBatterAnim_IsFramesToContact(const StepAnim11ACF8 *arg0, f32 arg1) {
    if (arg0->state == 1 && arg0->step == 2 && (u32)(arg0->sub - 7) <= 4 && arg1 == (f32)-arg0->framesToContact) {
        return 1;
    }
    return 0;
}
#pragma scheduling reset

/* Tells whether the batting form of the menu is loaded and has begun. */
u8 MenuBatterAnim_IsLoaded(u8 *arg0) {
    return arg0[0x2C];
}

#pragma scheduling on
/* Tells whether the batting form asked for now is loaded. */
s32 MenuBatterAnim_IsFormReady(u8 *__restrict arg0) {
    if (arg0[0x2C] != 0 && MotionFiles_IsBattingFormReady(MotionFiles_Get(), *(s32 *)(arg0 + 0x14)) != 0) {
        return 1;
    }
    return 0;
}
#pragma scheduling 750
/* First step of the menu's batting form: goes straight to the next one. */
void MenuBatterAnim_StepBegin(Fn132BF0S *p) {
    int i;
    p->arr[p->idx]++;
    for (i = p->idx + 1; i < 3; i++) {
        p->arr[i] = 0;
    }
}
#pragma scheduling reset
extern s8 lbl_1_bss_8321;
/* a step: the method, and its name (they have none) */
typedef struct { V3_11AA64 v; const char *name; } Step11AEEC;
#pragma explicit_zero_data on
Step11AEEC lbl_1_data_1A670[3] = {
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
    { { 0, 0, 0 }, "" },
};
void MenuBatterAnim_RunNone(void);
V3_11AA64 method11AEEC_0 = { 0, -1, (s32)MenuBatterAnim_RunNone };
void MenuBatterAnim_RunDemo(StepRun11AA64 *arg0);
V3_11AA64 method11AEEC_1 = { 0, -1, (s32)MenuBatterAnim_RunDemo };
void MenuBatterAnim_RunHitting(StepRun11AA64 *arg0);
V3_11AA64 method11AEEC_2 = { 0, -1, (s32)MenuBatterAnim_RunHitting };
#pragma explicit_zero_data reset
#pragma scheduling 750
/* Runs what the batting form of the menu is doing: the full show or hitting a ball. */
void MenuBatterAnim_StepRunMotion(StepRun11AA64 *arg0) {
    SeqStepSt *fn;
    s32 v;
    if (!lbl_1_bss_8321) {
        lbl_1_data_1A670[0].v = method11AEEC_0;
        lbl_1_data_1A670[1].v = method11AEEC_1;
        lbl_1_data_1A670[2].v = method11AEEC_2;
        lbl_1_bss_8321 = 1;
    }
    arg0->level++;
    v = arg0->first[arg0->level];
    arg0->step[arg0->level] = v;
    fn = (SeqStepSt *)lbl_1_data_1A670 + v;
    arg0->table[arg0->level] = lbl_1_data_1A670;
    arg0->count[arg0->level] = 3;
    SeqStepSt_call(arg0->owner, fn);
    arg0->step[arg0->level] = -1;
    arg0->table[arg0->level] = 0;
    arg0->count[arg0->level] = -1;
    arg0->level--;
}
#pragma scheduling reset

/* Action 0, before any motion is asked: nothing to run. */
void MenuBatterAnim_RunNone(void) {
}
extern s8 lbl_1_bss_8322;
/* a step: the method, and its name (they have none) */
typedef struct { V3_11AA64 v; const char *name; } Step11B044;
#pragma explicit_zero_data on
Step11B044 lbl_1_data_1A710[18] = {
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
void MenuBatterAnim_WaitForm(SeqHost11B3B8 *arg0);
V3_11AA64 method11B044_0 = { 0, -1, (s32)MenuBatterAnim_WaitForm };
void MenuBatterAnim_BeginDemo(SeqHost11B558 *arg0);
V3_11AA64 method11B044_1 = { 0, -1, (s32)MenuBatterAnim_BeginDemo };
void MenuBatterAnim_StartSettle(Counter11B6E0 *arg0);
V3_11AA64 method11B044_2 = { 0, -1, (s32)MenuBatterAnim_StartSettle };
void MenuBatterAnim_WaitSettle(Unk11C4D8 *arg0);
V3_11AA64 method11B044_3 = { 0, -1, (s32)MenuBatterAnim_WaitSettle };
void MenuBatterAnim_LoopSettleGesture(u8 *arg0);
V3_11AA64 method11B044_4 = { 0, -1, (s32)MenuBatterAnim_LoopSettleGesture };
void MenuBatterAnim_WaitSettleGestureEnd(Unk11BCFC *arg0);
V3_11AA64 method11B044_5 = { 0, -1, (s32)MenuBatterAnim_WaitSettleGestureEnd };
void MenuBatterAnim_StartStance(SeqHost11BE6C *arg0);
V3_11AA64 method11B044_6 = { 0, -1, (s32)MenuBatterAnim_StartStance };
void MenuBatterAnim_HoldStance(Unk11C4D8 *arg0);
V3_11AA64 method11B044_7 = { 0, -1, (s32)MenuBatterAnim_HoldStance };
void MenuBatterAnim_StartStride(SeqHost11BE6C *arg0);
V3_11AA64 method11B044_8 = { 0, -1, (s32)MenuBatterAnim_StartStride };
void MenuBatterAnim_WaitStride(Unk11C4D8 *arg0);
V3_11AA64 method11B044_9 = { 0, -1, (s32)MenuBatterAnim_WaitStride };
void MenuBatterAnim_PauseStride(Unk11C4D8 *arg0);
V3_11AA64 method11B044_10 = { 0, -1, (s32)MenuBatterAnim_PauseStride };
void MenuBatterAnim_StartSwing(Counter11B6E0 *arg0);
V3_11AA64 method11B044_11 = { 0, -1, (s32)MenuBatterAnim_StartSwing };
void MenuBatterAnim_WaitSwing(Unk11C4D8 *arg0);
V3_11AA64 method11B044_12 = { 0, -1, (s32)MenuBatterAnim_WaitSwing };
void MenuBatterAnim_PauseSwing(Unk11C4D8 *arg0);
V3_11AA64 method11B044_13 = { 0, -1, (s32)MenuBatterAnim_PauseSwing };
void MenuBatterAnim_StartSwingReturn(Counter11CA54 *arg0);
V3_11AA64 method11B044_14 = { 0, -1, (s32)MenuBatterAnim_StartSwingReturn };
void MenuBatterAnim_WaitSwingReturn(Unk11C4D8 *arg0);
V3_11AA64 method11B044_15 = { 0, -1, (s32)MenuBatterAnim_WaitSwingReturn };
void MenuBatterAnim_PauseDemoEnd(Unk11C4D8 *arg0);
V3_11AA64 method11B044_16 = { 0, -1, (s32)MenuBatterAnim_PauseDemoEnd };
void MenuBatterAnim_EndDemo(void);
V3_11AA64 method11B044_17 = { 0, -1, (s32)MenuBatterAnim_EndDemo };
#pragma explicit_zero_data reset
#pragma use_lmw_stmw on
#pragma scheduling 750
/* Shows a whole batting form step by step and keeps the bat in the hands. */
void MenuBatterAnim_RunDemo(StepRun11AA64 *arg0) {
    SeqStepSt *fn;
    s32 v;
    if (!lbl_1_bss_8322) {
        lbl_1_data_1A710[0].v = method11B044_0;
        lbl_1_data_1A710[1].v = method11B044_1;
        lbl_1_data_1A710[2].v = method11B044_2;
        lbl_1_data_1A710[3].v = method11B044_3;
        lbl_1_data_1A710[4].v = method11B044_4;
        lbl_1_data_1A710[5].v = method11B044_5;
        lbl_1_data_1A710[6].v = method11B044_6;
        lbl_1_data_1A710[7].v = method11B044_7;
        lbl_1_data_1A710[8].v = method11B044_8;
        lbl_1_data_1A710[9].v = method11B044_9;
        lbl_1_data_1A710[10].v = method11B044_10;
        lbl_1_data_1A710[11].v = method11B044_11;
        lbl_1_data_1A710[12].v = method11B044_12;
        lbl_1_data_1A710[13].v = method11B044_13;
        lbl_1_data_1A710[14].v = method11B044_14;
        lbl_1_data_1A710[15].v = method11B044_15;
        lbl_1_data_1A710[16].v = method11B044_16;
        lbl_1_data_1A710[17].v = method11B044_17;
        lbl_1_bss_8322 = 1;
    }
    arg0->level++;
    v = arg0->first[arg0->level];
    arg0->step[arg0->level] = v;
    fn = (SeqStepSt *)lbl_1_data_1A710 + v;
    arg0->table[arg0->level] = lbl_1_data_1A710;
    arg0->count[arg0->level] = 18;
    SeqStepSt_call(arg0->owner, fn);
    arg0->step[arg0->level] = -1;
    arg0->table[arg0->level] = 0;
    arg0->count[arg0->level] = -1;
    arg0->level--;
    if (arg0->formReady != 0) {
        Anim_UpdateBlend(arg0->anim, 0);
    }
    MenuBatterModel_PlaceBat(arg0->model);
}
#pragma scheduling reset
#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma scheduling on
/* Waits for the motions of the batting form of the show to be loaded. */
extern "C" void MenuBatterAnim_WaitForm(SeqHost11B3B8 *arg0) {
    s32 i;
    if (MotionFiles_IsBattingFormReady(MotionFiles_Get(), arg0->formSlot) != 0) {
        arg0->formReady = 1;
        arg0->loaded = 1;
        arg0->sm.count[arg0->sm.index]++;
        for (i = arg0->sm.index + 1; i < 3; i++) {
            arg0->sm.count[i] = 0;
        }
        arg0->sm.call();
    }
}
#pragma scheduling reset
#pragma cplusplus reset

#pragma scheduling on
#pragma cplusplus on
/* Notes that the show of the batting form is on and goes on. */
extern "C" void MenuBatterAnim_BeginDemo(SeqHost11B558 *arg0) {
    s32 i;
    arg0->motion = arg0->nextMotion;
    arg0->nextMotion = -1;
    arg0->sm.count[arg0->sm.index]++;
    for (i = arg0->sm.index + 1; i < 3; i++) {
        arg0->sm.count[i] = 0;
    }
    arg0->sm.call();
}

/* The batter of the menu starts settling into his stance. */
extern "C" void MenuBatterAnim_StartSettle(Counter11B6E0 *arg0) {
    s32 i;
    s32 a;
    a = BattingForm_GetMotion(arg0->form, 0);
    Anim_StartMotion(arg0->anim, BattingForm_GetFile(arg0->form), a, 0, 2);
    arg0->count[arg0->index]++;
    for (i = arg0->index + 1; i < 3; i++) {
        arg0->count[i] = 0;
    }
}

/* Waits for the batter of the menu to settle; some forms then do a long gesture. */
extern "C" void MenuBatterAnim_WaitSettle(Unk11C4D8 *arg0) {
    s32 i;
    s32 a;
    if (Anim_Advance(arg0->anim, 0, 0, 2, 1.0f)) {
        if ((fn_1_1821C8(((void **)arg0)[4]) & 0xF00U) == 0x100) {
            a = BattingForm_GetMotion(((void **)arg0)[4], 1);
            Anim_StartMotion(arg0->anim, BattingForm_GetFile(((void **)arg0)[4]), a, 0, 2);
            arg0->timer = 0xB4;
            arg0->count[arg0->index] = 4;
            for (i = arg0->index + 1; i < 3; i++) {
                arg0->count[i] = 0;
            }
        } else {
            arg0->count[arg0->index] = 6;
            for (i = arg0->index + 1; i < 3; i++) {
                arg0->count[i] = 0;
            }
        }
    }
}

#pragma cplusplus on
/* Keeps the long gesture of the batter of the menu for three seconds. */
extern "C" void MenuBatterAnim_LoopSettleGesture(u8 *arg0) {
    s32 i;
    Anim_Advance(*(void **)(arg0 + 4), 1, 0, 2, 1.0f);
    if (*(s32 *)(arg0 + 0x24) <= 0) {
        s32 a = BattingForm_GetMotion(*(void **)(arg0 + 0x10), 2);
        Anim_StartMotion(*(void **)(arg0 + 4), BattingForm_GetFile(*(void **)(arg0 + 0x10)), a, 0, 2);
        *(s32 *)(arg0 + *(s32 *)(arg0 + 0x40) * 4 + 0x34) = 5;
        for (i = *(s32 *)(arg0 + 0x40) + 1; i < 3; i += 1) {
            *(s32 *)(arg0 + i * 4 + 0x34) = 0;
        }
    } else {
        *(s32 *)(arg0 + 0x24) -= 1;
    }
}
#pragma cplusplus reset

#pragma cplusplus reset
#pragma scheduling reset

#pragma scheduling reset
#pragma scheduling on
/* Waits for the end of the long gesture of the batter of the menu. */
void MenuBatterAnim_WaitSettleGestureEnd(Unk11BCFC *arg0) {
    s32 i;
    if (Anim_Advance(arg0->anim, 0, 0, 2, 1.0f)) {
        arg0->counts[arg0->idx]++;
        for (i = arg0->idx + 1; i < 3; i++) {
            arg0->counts[i] = 0;
        }
    }
}
#pragma scheduling reset

#pragma cplusplus on
#pragma scheduling on
/* The batter of the menu takes his stance, with a soft change. */
extern "C" void MenuBatterAnim_StartStance(SeqHost11BE6C *arg0) {
    s32 i;
    s32 c, b, a, d;
    a = BattingForm_GetMotion(arg0->form, 4);
    b = BattingForm_GetFile(arg0->form);
    c = BattingForm_GetMotion(arg0->form, 3);
    d = BattingForm_GetFile(arg0->form);
    Anim_FadeToLegsAndTrunk(arg0->anim, d, c, b, a, 60.0f);
    arg0->timer = 0x78;
    arg0->sm.count[arg0->sm.index]++;
    for (i = arg0->sm.index + 1; i < 3; i++) {
        arg0->sm.count[i] = 0;
    }
}
#pragma scheduling reset
#pragma cplusplus reset

extern int fn_1_1821C8(void *);
#pragma scheduling on
/* Keeps the batter of the menu in his stance for two seconds. */
void MenuBatterAnim_HoldStance(Unk11C4D8 *arg0) {
    s32 i;
    if ((fn_1_1821C8(((void **)arg0)[4]) & 0xF) == 0) {
        Anim_Advance(arg0->anim, 1, 0, 0, 1.0f);
        Anim_Advance(arg0->anim, 1, 0, 1, 1.0f);
    }
    if (arg0->timer <= 0) {
        arg0->count[arg0->index]++;
        i = arg0->index + 1;
        for (; i < 3; i++) {
            arg0->count[i] = 0;
        }
    } else {
        arg0->timer--;
    }
}

#pragma cplusplus on
#pragma scheduling on
/* The batter of the menu starts the step before the swing. */
extern "C" void MenuBatterAnim_StartStride(SeqHost11BE6C *arg0) {
    s32 i;
    s32 a, b;
    a = BattingForm_GetMotion(arg0->form, 5);
    b = BattingForm_GetFile(arg0->form);
    Anim_StartMotion(arg0->anim, b, a, 0, 2);
    arg0->sm.count[arg0->sm.index]++;
    for (i = arg0->sm.index + 1; i < 3; i++) {
        arg0->sm.count[i] = 0;
    }
}
#pragma scheduling reset
#pragma cplusplus reset

/* Waits for the end of the step of the batter of the menu. */
void MenuBatterAnim_WaitStride(Unk11C4D8 *arg0) {
    int i;
    if (Anim_Advance(arg0->anim, 0, 0, 2, 1.0f)) {
        arg0->timer = 0x1e;
        arg0->count[arg0->index] += 1;
        for (i = arg0->index + 1; i < 3; i += 1) {
            arg0->count[i] = 0;
        }
    }
}
#pragma scheduling reset

#pragma scheduling on
/* Holds the batter of the menu half a second before the swing. */
void MenuBatterAnim_PauseStride(Unk11C4D8 *arg0) {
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
/* The batter of the menu starts his swing. */
extern "C" void MenuBatterAnim_StartSwing(Counter11B6E0 *arg0) {
    s32 i;
    s32 a;
    a = BattingForm_GetMotion(arg0->form, 6);
    Anim_StartMotion(arg0->anim, BattingForm_GetFile(arg0->form), a, 0, 2);
    arg0->count[arg0->index]++;
    for (i = arg0->index + 1; i < 3; i++) {
        arg0->count[i] = 0;
    }
}
#pragma cplusplus reset

/* Waits for the end of the swing of the batter of the menu. */
void MenuBatterAnim_WaitSwing(Unk11C4D8 *arg0) {
    int i;
    if (Anim_Advance(arg0->anim, 0, 0, 2, 1.0f)) {
        arg0->timer = 0x1e;
        arg0->count[arg0->index] += 1;
        for (i = arg0->index + 1; i < 3; i += 1) {
            arg0->count[i] = 0;
        }
    }
}

/* Holds the end of the swing of the batter of the menu half a second. */
void MenuBatterAnim_PauseSwing(Unk11C4D8 *arg0) {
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
/* The batter of the menu starts going back to his stance. */
extern "C" void MenuBatterAnim_StartSwingReturn(Counter11CA54 *arg0) {
    s32 i;
    s32 a = BattingForm_GetMotion(arg0->form, 0xE);
    Anim_StartMotion(arg0->anim, BattingForm_GetFile(arg0->form), a, 0, 2);
    arg0->count[arg0->index] += 1;
    for (i = arg0->index + 1; i < 3; i += 1) {
        arg0->count[i] = 0;
    }
}
#pragma cplusplus reset

/* Waits for the batter of the menu to be back in his stance. */
void MenuBatterAnim_WaitSwingReturn(Unk11C4D8 *arg0) {
    int i;
    if (Anim_Advance(arg0->anim, 0, 0, 2, 1.0f)) {
        arg0->timer = 0;
        arg0->count[arg0->index] += 1;
        for (i = arg0->index + 1; i < 3; i += 1) {
            arg0->count[i] = 0;
        }
    }
}

/* Last pause of the show of the batting form. */
void MenuBatterAnim_PauseDemoEnd(Unk11C4D8 *arg0) {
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

/* Step after the last one of the demo steps: does nothing, the last clip stays as it ended. */
void MenuBatterAnim_EndDemo(void) {
}
extern s8 lbl_1_bss_8323;
/* a step: the method, and its name (they have none) */
typedef struct { V3_11AA64 v; const char *name; } Step11CE94;
#pragma explicit_zero_data on
Step11CE94 lbl_1_data_1A940[13] = {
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
void MenuBatterAnim_WaitHittingForm(SeqHost11B3B8 *arg0);
V3_11AA64 method11CE94_0 = { 0, -1, (s32)MenuBatterAnim_WaitHittingForm };
void MenuBatterAnim_BeginHitting(SeqHost11B558 *arg0);
V3_11AA64 method11CE94_1 = { 0, -1, (s32)MenuBatterAnim_BeginHitting };
void MenuBatterAnim_StartHittingIntro(Counter11D4C0 *arg0);
V3_11AA64 method11CE94_2 = { 0, -1, (s32)MenuBatterAnim_StartHittingIntro };
void MenuBatterAnim_WaitHittingIntro(Unk11BCFC *arg0);
V3_11AA64 method11CE94_3 = { 0, -1, (s32)MenuBatterAnim_WaitHittingIntro };
void MenuBatterAnim_StartHittingStance(SeqHost11BE6C *arg0);
V3_11AA64 method11CE94_4 = { 0, -1, (s32)MenuBatterAnim_StartHittingStance };
void MenuBatterAnim_HoldHittingStance(Unk11C4D8 *arg0);
V3_11AA64 method11CE94_5 = { 0, -1, (s32)MenuBatterAnim_HoldHittingStance };
void MenuBatterAnim_StartHittingStride(Unk11DB08 *arg0);
V3_11AA64 method11CE94_6 = { 0, -1, (s32)MenuBatterAnim_StartHittingStride };
void MenuBatterAnim_WaitHittingStride(Fn11DCA4S *arg0);
V3_11AA64 method11CE94_7 = { 0, -1, (s32)MenuBatterAnim_WaitHittingStride };
void MenuBatterAnim_PauseHittingStride(Unk11DE28 *arg0);
V3_11AA64 method11CE94_8 = { 0, -1, (s32)MenuBatterAnim_PauseHittingStride };
void MenuBatterAnim_StartHittingSwing(SeqHost11DF74 *arg0);
V3_11AA64 method11CE94_9 = { 0, -1, (s32)MenuBatterAnim_StartHittingSwing };
void MenuBatterAnim_WaitHittingContact(Unk11DB08 *arg0);
V3_11AA64 method11CE94_10 = { 0, -1, (s32)MenuBatterAnim_WaitHittingContact };
void MenuBatterAnim_WaitHittingFinish(Counter11E2C8 *arg0);
V3_11AA64 method11CE94_11 = { 0, -1, (s32)MenuBatterAnim_WaitHittingFinish };
void MenuBatterAnim_EndHitting(void);
V3_11AA64 method11CE94_12 = { 0, -1, (s32)MenuBatterAnim_EndHitting };
#pragma explicit_zero_data reset
#pragma use_lmw_stmw on
#pragma scheduling 750
/* Makes the character of the menu hit a ball step by step and keeps the bat in the hands. */
void MenuBatterAnim_RunHitting(StepRun11AA64 *arg0) {
    SeqStepSt *fn;
    s32 v;
    if (!lbl_1_bss_8323) {
        lbl_1_data_1A940[0].v = method11CE94_0;
        lbl_1_data_1A940[1].v = method11CE94_1;
        lbl_1_data_1A940[2].v = method11CE94_2;
        lbl_1_data_1A940[3].v = method11CE94_3;
        lbl_1_data_1A940[4].v = method11CE94_4;
        lbl_1_data_1A940[5].v = method11CE94_5;
        lbl_1_data_1A940[6].v = method11CE94_6;
        lbl_1_data_1A940[7].v = method11CE94_7;
        lbl_1_data_1A940[8].v = method11CE94_8;
        lbl_1_data_1A940[9].v = method11CE94_9;
        lbl_1_data_1A940[10].v = method11CE94_10;
        lbl_1_data_1A940[11].v = method11CE94_11;
        lbl_1_data_1A940[12].v = method11CE94_12;
        lbl_1_bss_8323 = 1;
    }
    arg0->level++;
    v = arg0->first[arg0->level];
    arg0->step[arg0->level] = v;
    fn = (SeqStepSt *)lbl_1_data_1A940 + v;
    arg0->table[arg0->level] = lbl_1_data_1A940;
    arg0->count[arg0->level] = 13;
    SeqStepSt_call(arg0->owner, fn);
    arg0->step[arg0->level] = -1;
    arg0->table[arg0->level] = 0;
    arg0->count[arg0->level] = -1;
    arg0->level--;
    if (arg0->formReady != 0) {
        Anim_UpdateBlend(arg0->anim, 0);
    }
    MenuBatterModel_PlaceBat(arg0->model);
}
#pragma scheduling reset
#pragma use_lmw_stmw reset

#pragma cplusplus on
/* Waits for the motions of the batting form to be loaded before hitting a ball. */
extern "C" void MenuBatterAnim_WaitHittingForm(SeqHost11B3B8 *arg0) {
    s32 i;
    if (MotionFiles_IsBattingFormReady(MotionFiles_Get(), arg0->formSlot) != 0) {
        arg0->formReady = 1;
        arg0->loaded = 1;
        arg0->sm.count[arg0->sm.index]++;
        for (i = arg0->sm.index + 1; i < 3; i++) {
            arg0->sm.count[i] = 0;
        }
        arg0->sm.call();
    }
}
#pragma cplusplus reset

#pragma cplusplus on
/* Notes that the batter of the menu is going to hit a ball and goes on. */
extern "C" void MenuBatterAnim_BeginHitting(SeqHost11B558 *arg0) {
    s32 i;
    arg0->motion = arg0->nextMotion;
    arg0->nextMotion = -1;
    arg0->sm.count[arg0->sm.index]++;
    for (i = arg0->sm.index + 1; i < 3; i++) {
        arg0->sm.count[i] = 0;
    }
    arg0->sm.call();
}

#pragma cplusplus on
/* Starts the motion the batter of the menu does before each ball. */
extern "C" void MenuBatterAnim_StartHittingIntro(Counter11D4C0 *arg0) {
    int i;
    Anim_StartMotion(arg0->anim, 0xC04, 0x40000024, 0, 2);
    arg0->count[arg0->index] += 1;
    for (i = arg0->index + 1; i < 3; i += 1) {
        arg0->count[i] = 0;
    }
}
#pragma cplusplus reset
/* Waits for the end of the motion before each ball. */
extern "C" void MenuBatterAnim_WaitHittingIntro(Unk11BCFC *arg0) {
    s32 i;
    if (Anim_Advance(arg0->anim, 0, 0, 2, 1.0f)) {
        arg0->counts[arg0->idx]++;
        for (i = arg0->idx + 1; i < 3; i++) {
            arg0->counts[i] = 0;
        }
    }
}

/* The batter of the menu takes his stance to hit a ball. */
extern "C" void MenuBatterAnim_StartHittingStance(SeqHost11BE6C *arg0) {
    s32 i;
    s32 c, b, a, d;
    a = BattingForm_GetMotion(arg0->form, 4);
    b = BattingForm_GetFile(arg0->form);
    c = BattingForm_GetMotion(arg0->form, 3);
    d = BattingForm_GetFile(arg0->form);
    Anim_FadeToLegsAndTrunk(arg0->anim, d, c, b, a, 30.0f);
    arg0->timer = 0x78;
    arg0->sm.count[arg0->sm.index]++;
    for (i = arg0->sm.index + 1; i < 3; i++) {
        arg0->sm.count[i] = 0;
    }
}

/* Keeps the stance of the batter of the menu for two seconds before the ball. */
extern "C" void MenuBatterAnim_HoldHittingStance(Unk11C4D8 *arg0) {
    s32 i;
    if ((fn_1_1821C8(((void **)arg0)[4]) & 0xF) == 0) {
        Anim_Advance(arg0->anim, 1, 0, 0, 1.0f);
        Anim_Advance(arg0->anim, 1, 0, 1, 1.0f);
    }
    if (arg0->timer <= 0) {
        arg0->count[arg0->index]++;
        i = arg0->index + 1;
        for (; i < 3; i++) {
            arg0->count[i] = 0;
        }
    } else {
        arg0->timer--;
    }
}

/* Starts the step before the hit and counts the frames left until the contact. */
extern "C" void MenuBatterAnim_StartHittingStride(Unk11DB08 *arg0) {
    s32 i;
    s32 a = BattingForm_GetMotion(arg0->form, 5);
    Anim_StartMotion(arg0->anim, BattingForm_GetFile(arg0->form), a, 0, 2);
    arg0->framesToContact = -9 - Anim_GetLength(arg0->anim, 0, 2);
    arg0->count[arg0->index] += 1;
    for (i = arg0->index + 1; i < 3; i += 1) {
        arg0->count[i] = 0;
    }
}

/* Waits for the end of the step before the hit. */
extern "C" void MenuBatterAnim_WaitHittingStride(Fn11DCA4S *arg0) {
    int i;
    arg0->framesToContact += 1;
    if (Anim_Advance(arg0->anim, 0, 0, 2, 1.0f)) {
        arg0->timer = 0;
        arg0->arr[arg0->idx] += 1;
        for (i = arg0->idx + 1; i < 3; i++) {
            arg0->arr[i] = 0;
        }
    }
}

/* Holds the batter of the menu between the step and the hit. */
extern "C" void MenuBatterAnim_PauseHittingStride(Unk11DE28 *arg0) {
    s32 i;
    arg0->framesToContact += 1;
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
/* Starts the swing with which the batter of the menu hits the ball. */
extern "C" void MenuBatterAnim_StartHittingSwing(SeqHost11DF74 *arg0) {
    s32 i;
    s32 a;
    arg0->framesToContact++;
    a = BattingForm_GetMotion(arg0->form, 6);
    Anim_StartMotion(arg0->anim, BattingForm_GetFile(arg0->form), a, 0, 2);
    arg0->sm.count[arg0->sm.index]++;
    for (i = arg0->sm.index + 1; i < 3; i++) {
        arg0->sm.count[i] = 0;
    }
}

#pragma cplusplus on
/* Waits for the swing to reach the ball and changes to the finish all forms share. */
extern "C" void MenuBatterAnim_WaitHittingContact(Unk11DB08 *arg0) {
    s32 i;
    arg0->framesToContact += 1;
    Anim_Advance(arg0->anim, 0, 0, 2, 1.0f);
    if (Anim_IsOnFrame(arg0, 8.0f)) {
        Anim_StartMotion(arg0->anim, 0xC04, 0x40000CE4, 0, 2);
        Anim_SetFrame(arg0->anim, 0, 2, 13.0f);
        arg0->count[arg0->index] += 1;
        for (i = arg0->index + 1; i < 3; i += 1) {
            arg0->count[i] = 0;
        }
    }
}
#pragma cplusplus reset

#pragma cplusplus reset

/* Waits for the end of the hit of the batter of the menu. */
extern "C" void MenuBatterAnim_WaitHittingFinish(Counter11E2C8 *arg0) {
    int i;
    arg0->framesToContact += 1;
    if (Anim_Advance(arg0->anim, 0, 0, 2, 1.0f)) {
        arg0->count[arg0->index] += 1;
        for (i = arg0->index + 1; i < 3; i += 1) {
            arg0->count[i] = 0;
        }
    }
}

#pragma cplusplus reset

/* Step after the last one of the hitting steps: does nothing, the last clip stays as it ended. */
void MenuBatterAnim_EndHitting(void) {
}

#pragma dont_inline on
#pragma scheduling on

void *lbl_1_data_1AAAC[3] = { 0, 0, (void *)MenuBatterAnim_Destroy };
s8 lbl_1_bss_8323;
s8 lbl_1_bss_8322;
s8 lbl_1_bss_8321;
s8 lbl_1_bss_8320;
