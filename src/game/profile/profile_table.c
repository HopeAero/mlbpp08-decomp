/* Functions from 0x000FC9A8 to 0x00156890 of ovl_main, found by decomp-toolkit. */
#include "common.h"
typedef struct { u8 pad0[0x810]; s32 unk810; s32 arr[235]; } S104C88;
static inline void S104C88_clear(S104C88 *q) {
    s32 i;
    for (i = 0; i < 235; i++) {
        q->arr[i] = 0;
    }
}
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
extern void __destroy_arr(void *, void *, s32, s32);
extern void WindowBox_SetScale(void *, f32, f32);
extern void __construct_array(void *, void *, void *, s32, s32);

typedef struct { s32 a, b, c; } V3_11AA64;
typedef struct { u8 pad0[0x30]; s32 unk30; s32 tbl[3]; s32 index; s32 cnt[3]; void *ptr[3]; s32 mode[3]; } Unk11AA64;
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
    __ptmf_scall(arg0->unk30, fn);
    arg0->cnt[arg0->index] = -1;
    arg0->ptr[arg0->index] = 0;
    arg0->mode[arg0->index] = -1;
    arg0->index--;
}
typedef struct { u8 pad0[0x3C]; s32 unk3C; s32 tbl[3]; s32 index; s32 cnt[3]; void *ptr[3]; s32 mode[3]; } Unk1147E0;
static inline void Unk1147E0_run(Unk1147E0 *arg0, void *arg1, s32 arg2) {
    void *fn;
    s32 v;
    arg0->index++;
    v = arg0->tbl[arg0->index];
    arg0->cnt[arg0->index] = v;
    fn = (u8 *)arg1 + v * 16;
    arg0->ptr[arg0->index] = arg1;
    arg0->mode[arg0->index] = arg2;
    __ptmf_scall(arg0->unk3C, fn);
    arg0->cnt[arg0->index] = -1;
    arg0->ptr[arg0->index] = 0;
    arg0->mode[arg0->index] = -1;
    arg0->index--;
}
typedef struct { u8 pad0[0x4C]; s32 unk4C; s32 tbl[3]; s32 index; s32 cnt[3]; void *ptr[3]; s32 mode[3]; } Unk153C98;
/* Pooled .data of the TU at fn_1_14E228 (retail lbl_1_data_23D38, unit auto_04_00000000_data), in
   retail order so the pool offsets match: head (5-entry PMF table + 0xFC), then each state's step table
   and its steps, with the unidentified data between them as fillers. Placeholder values; it belongs at
   the start of that TU's own file once menu/team_setup_scene.c is split there. */
typedef struct { V3_11AA64 v; s32 pad; } Step23D38;
#define S23D38_SRC { 0, -1, 0 }
#define S23D38_DST { S23D38_SRC, 0 }
static s32 s_23D38_head[0x138 / 4] = { 0, -1, 0 };
static Step23D38 s_14E22C_steps[22] = { S23D38_DST };
static V3_11AA64 s_14E22C_step0 = S23D38_SRC, s_14E22C_step1 = S23D38_SRC, s_14E22C_step2 = S23D38_SRC, s_14E22C_step3 = S23D38_SRC;
static V3_11AA64 s_14E22C_step4 = S23D38_SRC, s_14E22C_step5 = S23D38_SRC, s_14E22C_step6 = S23D38_SRC, s_14E22C_step7 = S23D38_SRC;
static V3_11AA64 s_14E22C_step8 = S23D38_SRC, s_14E22C_step9 = S23D38_SRC, s_14E22C_step10 = S23D38_SRC, s_14E22C_step11 = S23D38_SRC;
static V3_11AA64 s_14E22C_step12 = S23D38_SRC, s_14E22C_step13 = S23D38_SRC, s_14E22C_step14 = S23D38_SRC, s_14E22C_step15 = S23D38_SRC;
static V3_11AA64 s_14E22C_step16 = S23D38_SRC, s_14E22C_step17 = S23D38_SRC, s_14E22C_step18 = S23D38_SRC, s_14E22C_step19 = S23D38_SRC;
static V3_11AA64 s_14E22C_step20 = S23D38_SRC, s_14E22C_step21 = S23D38_SRC;
static s32 s_23D38_gap3A0[0x78 / 4] = { 0, -1, 0 };
static Step23D38 s_152B48_steps[30] = { S23D38_DST };
static V3_11AA64 s_152B48_step0 = S23D38_SRC, s_152B48_step1 = S23D38_SRC, s_152B48_step2 = S23D38_SRC, s_152B48_step3 = S23D38_SRC;
static V3_11AA64 s_152B48_step4 = S23D38_SRC, s_152B48_step5 = S23D38_SRC, s_152B48_step6 = S23D38_SRC, s_152B48_step7 = S23D38_SRC;
static V3_11AA64 s_152B48_step8 = S23D38_SRC, s_152B48_step9 = S23D38_SRC, s_152B48_step10 = S23D38_SRC, s_152B48_step11 = S23D38_SRC;
static V3_11AA64 s_152B48_step12 = S23D38_SRC, s_152B48_step13 = S23D38_SRC, s_152B48_step14 = S23D38_SRC, s_152B48_step15 = S23D38_SRC;
static V3_11AA64 s_152B48_step16 = S23D38_SRC, s_152B48_step17 = S23D38_SRC, s_152B48_step18 = S23D38_SRC, s_152B48_step19 = S23D38_SRC;
static V3_11AA64 s_152B48_step20 = S23D38_SRC, s_152B48_step21 = S23D38_SRC, s_152B48_step22 = S23D38_SRC, s_152B48_step23 = S23D38_SRC;
static V3_11AA64 s_152B48_step24 = S23D38_SRC, s_152B48_step25 = S23D38_SRC, s_152B48_step26 = S23D38_SRC, s_152B48_step27 = S23D38_SRC;
static V3_11AA64 s_152B48_step28 = S23D38_SRC, s_152B48_step29 = S23D38_SRC;
static s32 s_23D38_gap760[0x88 / 4] = { 0, -1, 0 };
static Step23D38 s_153C98_steps[34] = { S23D38_DST };
static V3_11AA64 s_153C98_step0 = S23D38_SRC, s_153C98_step1 = S23D38_SRC, s_153C98_step2 = S23D38_SRC, s_153C98_step3 = S23D38_SRC;
static V3_11AA64 s_153C98_step4 = S23D38_SRC, s_153C98_step5 = S23D38_SRC, s_153C98_step6 = S23D38_SRC, s_153C98_step7 = S23D38_SRC;
static V3_11AA64 s_153C98_step8 = S23D38_SRC, s_153C98_step9 = S23D38_SRC, s_153C98_step10 = S23D38_SRC, s_153C98_step11 = S23D38_SRC;
static V3_11AA64 s_153C98_step12 = S23D38_SRC, s_153C98_step13 = S23D38_SRC, s_153C98_step14 = S23D38_SRC, s_153C98_step15 = S23D38_SRC;
static V3_11AA64 s_153C98_step16 = S23D38_SRC, s_153C98_step17 = S23D38_SRC, s_153C98_step18 = S23D38_SRC, s_153C98_step19 = S23D38_SRC;
static V3_11AA64 s_153C98_step20 = S23D38_SRC, s_153C98_step21 = S23D38_SRC, s_153C98_step22 = S23D38_SRC, s_153C98_step23 = S23D38_SRC;
static V3_11AA64 s_153C98_step24 = S23D38_SRC, s_153C98_step25 = S23D38_SRC, s_153C98_step26 = S23D38_SRC, s_153C98_step27 = S23D38_SRC;
static V3_11AA64 s_153C98_step28 = S23D38_SRC, s_153C98_step29 = S23D38_SRC, s_153C98_step30 = S23D38_SRC, s_153C98_step31 = S23D38_SRC;
static V3_11AA64 s_153C98_step32 = S23D38_SRC, s_153C98_step33 = S23D38_SRC;
static s32 s_23D38_gapBA0[0x40 / 4] = { 0, -1, 0 };
static Step23D38 s_1554F0_steps[16] = { S23D38_DST };
static V3_11AA64 s_1554F0_step0 = S23D38_SRC, s_1554F0_step1 = S23D38_SRC, s_1554F0_step2 = S23D38_SRC, s_1554F0_step3 = S23D38_SRC;
static V3_11AA64 s_1554F0_step4 = S23D38_SRC, s_1554F0_step5 = S23D38_SRC, s_1554F0_step6 = S23D38_SRC, s_1554F0_step7 = S23D38_SRC;
static V3_11AA64 s_1554F0_step8 = S23D38_SRC, s_1554F0_step9 = S23D38_SRC, s_1554F0_step10 = S23D38_SRC, s_1554F0_step11 = S23D38_SRC;
static V3_11AA64 s_1554F0_step12 = S23D38_SRC, s_1554F0_step13 = S23D38_SRC, s_1554F0_step14 = S23D38_SRC, s_1554F0_step15 = S23D38_SRC;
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
#pragma cplusplus on
struct S115E10Obj { void f(); };
struct S115E10Ent { void (S115E10Obj::*fn)(); s32 pad; };
#pragma cplusplus reset
typedef struct S115E10Sub { u8 pad0[0x18]; s32 unk18; } S115E10Sub;
typedef struct S115E10 { u8 pad0[4]; void *unk4; u8 pad8[0xC]; S115E10Sub *unk14; u8 pad18[0x20]; u8 unk38; u8 pad39[3]; void *unk3C; s32 count[3]; s32 index; s32 pad50[3]; u8 *ptr[3]; } S115E10;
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
    (((S115E10Obj *)p->unk3C)->*(e[c].fn))();
}
#pragma cplusplus reset

extern void Memory_Delete(void*);
#pragma cplusplus on
class VObj10D868 { public: virtual ~VObj10D868(); };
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
extern void *lbl_1_bss_82F8;
extern void *ProfileTable_Create(void *);
extern void *Memory_NewInHeap(s32, s32);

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
extern "C" void *Memory_NewInHeap(s32, s32);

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

#pragma opt_propagation off

#pragma opt_propagation reset

#pragma scheduling reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma optimize_for_size on

#pragma optimize_for_size reset

/* one record of the table */
void *ProfileRecord_Destroy(void *, s32);
void ProfileRecord_Clear(void *);
s32 ProfileRecord_GetSlot(void *);
void ProfileRecord_SetSlot(void *, s32);
s32 ProfileRecord_IsUsed(void *);
void ProfileRecord_AddTeamPlayCount(void *, s32);
u8 *ProfileRecord_GetVersusRecord(u8 *, s32);
/* the table */
void *ProfileTable_Create(void *);
void *ProfileTable_GetRecord(s32);
void ProfileTable_SetSideSlot(s32, s32);
int ProfileTable_GetSideRecord(s32);
extern void *lbl_1_data_1A0A8[];
extern void *ProfileRecord_Create(void *);

/* Initializes the singleton table holding all five player profiles and backups. */
void *ProfileTable_Create(void *arg0) {
    u8 *p = (u8 *)arg0;
    s32 off;
    s32 i;
    *(void **)p = lbl_1_data_1A0A8;
    __construct_array(p + 8, (void *)ProfileRecord_Create, (void *)ProfileRecord_Destroy, 0x10D4, 5);
    __construct_array(p + 0x5434, (void *)ProfileRecord_Create, (void *)ProfileRecord_Destroy, 0x10D4, 5);
    lbl_1_bss_82F8 = NULL;
    *(s32 *)(p + 0x542C) = 0xFF;
    *(s32 *)(p + 0x5430) = 0xFF;
    *(s32 *)(p + 4) = 0;
    *(p + 0xA861) = 0;
    for (i = 0, off = 0; i < 5; i++, off += 0x10D4) {
        ProfileRecord_Clear(p + off + 0x5434);
    }
    *(s32 *)(p + 0xA858) = 0xFF;
    *(s32 *)(p + 0xA85C) = 0xFF;
    return arg0;
}

/* Destroys the global player profile table and its ten profile records. */
void *ProfileTable_Destroy(void *arg0, s32 arg1) {
    if (arg0 != NULL) {
        __destroy_arr((u8 *)arg0 + 0x5434, (void *)ProfileRecord_Destroy, 0x10D4, 5);
        __destroy_arr((u8 *)arg0 + 8, (void *)ProfileRecord_Destroy, 0x10D4, 5);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

/* Allocates the global player profile table if it has not been created yet. */
void ProfileTable_Allocate(void) {
    if (lbl_1_bss_82F8 == NULL) {
        void *p = Memory_NewInHeap(0xA864, 1);
        if (p != NULL) {
            p = ProfileTable_Create(p);
        }
        lbl_1_bss_82F8 = p;
    }
}

#pragma cplusplus on
/* Deletes and frees the global player profile table. */
extern "C" void ProfileTable_Free(void) {
    if (lbl_1_bss_82F8 != NULL) {
        VObj10D868 *obj = (VObj10D868 *)lbl_1_bss_82F8;
        if (obj != NULL) {
            delete obj;
        }
        lbl_1_bss_82F8 = NULL;
    }
}
#pragma cplusplus reset

/* Returns the active profile record for one of the five profile slots. */
void *ProfileTable_GetRecord(s32 arg0) {
    if (lbl_1_bss_82F8 == NULL) {
        ProfileTable_Allocate();
    }
    return (u8 *)lbl_1_bss_82F8 + arg0 * 0x10D4 + 8;
}
#pragma cplusplus on
#pragma legacy_struct_alignment on
#pragma function_align 4
/* Results of one record: won, lost, drawn. */
struct Score10D930 { u16 win, lose, draw, pad; };
struct Stats10D930 { u32 v[0x1E1]; };
struct Rivals10D930 { u32 v[0x220]; };
class Record10D930 {
public:
    virtual void vf08();
    u8 used;
    u8 place;
    u8 icon;
    u8 unk7;
    u16 name[11];
    Score10D930 unk1E;
    Score10D930 unk26;
    Score10D930 unk2E[5];
    Score10D930 unk56;
    Score10D930 unk5E;
    Score10D930 unk66[5];
    Stats10D930 stats;
    Rivals10D930 rivals;
    u16 count[32];
};
/* The table of records, created on first use. */
static inline u8 *Records10D930(void) {
    if (lbl_1_bss_82F8 == 0) {
        if (lbl_1_bss_82F8 == 0) {
            void *p = Memory_NewInHeap(0xA864, 1);
            if (p != 0) {
                p = ProfileTable_Create(p);
            }
            lbl_1_bss_82F8 = p;
        }
    }
    return (u8 *)lbl_1_bss_82F8;
}
/* Copies a record into place `index` of the table. */
extern "C" void ProfileTable_SetRecord(Record10D930 *src, s32 index) {
    *(Record10D930 *)(Records10D930() + index * 0x10D4 + 8) = *src;
    ProfileRecord_SetSlot(Records10D930() + index * 0x10D4 + 8, index);
}
#pragma function_align reset
#pragma legacy_struct_alignment reset
#pragma cplusplus reset

extern void ProfileTable_ClearSlot(s32);
/* Clears all five player profile slots in the global profile table. */
void ProfileTable_ClearAll(void) {
    s32 i;
    for (i = 0; i < 5; i++) {
        ProfileTable_ClearSlot(i);
    }
}
/* The table of records: two in use, five places. */
typedef struct Place10DDC8 { u8 data[0x10D4]; } Place10DDC8;
typedef struct Table10DDC8 {
    void *vtable;
    void *current;
    Place10DDC8 place[5];
    s32 inUse[2];
} Table10DDC8;
/* The table, created on first use. */
static inline Table10DDC8 *Table_10DDC8(void) {
    if (lbl_1_bss_82F8 == NULL) {
        if (lbl_1_bss_82F8 == NULL) {
            void *p = Memory_NewInHeap(0xA864, 1);
            if (p != NULL) {
                p = ProfileTable_Create(p);
            }
            lbl_1_bss_82F8 = p;
        }
    }
    return (Table10DDC8 *)lbl_1_bss_82F8;
}
/* Empties the record in place `index`, frees it wherever it is in use and clears the others' results against it. */
#pragma use_lmw_stmw on
/* Erases one profile slot, unassigns it from both players, and zeroes head-to-head records against it. */
void ProfileTable_ClearSlot(s32 index) {
    s32 i;
    u16 *score;
    u8 *record;

    ProfileRecord_Clear(&Table_10DDC8()->place[index]);
    ProfileRecord_SetSlot(&Table_10DDC8()->place[index], index);
    for (i = 0; i < 2; i++) {
        if (index == Table_10DDC8()->inUse[i]) {
            Table_10DDC8()->inUse[i] = 0xFF;
        }
    }
    for (i = 0; i < 5; i++) {
        if (i != index) {
            record = Table_10DDC8()->place[i].data;
            if (ProfileRecord_IsUsed(record)) {
                score = (u16 *)ProfileRecord_GetVersusRecord(record, index);
                score[0] = 0;
                score[1] = 0;
                score[2] = 0;
            }
        }
    }
}
#pragma use_lmw_stmw reset

/* Assigns a profile slot to player 1 or player 2. */
void ProfileTable_SetSideSlot(s32 arg0, s32 arg1) {
    if (lbl_1_bss_82F8 == NULL) {
        if (lbl_1_bss_82F8 == NULL) {
            void *p = Memory_NewInHeap(0xA864, 1);
            if (p != NULL) {
                p = ProfileTable_Create(p);
            }
            lbl_1_bss_82F8 = p;
        }
    }
    *(s32 *)((u8 *)lbl_1_bss_82F8 + arg0 * 4 + 0x542C) = arg1;
    if (lbl_1_bss_82F8 == NULL) {
        if (lbl_1_bss_82F8 == NULL) {
            void *p = Memory_NewInHeap(0xA864, 1);
            if (p != NULL) {
                p = ProfileTable_Create(p);
            }
            lbl_1_bss_82F8 = p;
        }
    }
}

/* Returns the profile record currently assigned to player 1 or player 2, or null if none. */
int ProfileTable_GetSideRecord(s32 arg0) {
    s32 idx;
    if (lbl_1_bss_82F8 == NULL) {
        if (lbl_1_bss_82F8 == NULL) {
            void *p = Memory_NewInHeap(0xA864, 1);
            if (p != NULL) {
                p = ProfileTable_Create(p);
            }
            lbl_1_bss_82F8 = p;
        }
    }
    idx = *(s32 *)((u8 *)lbl_1_bss_82F8 + arg0 * 4 + 0x542C);
    if (idx != 0xFF && idx != 5) {
        if (lbl_1_bss_82F8 == NULL) {
            if (lbl_1_bss_82F8 == NULL) {
                void *p = Memory_NewInHeap(0xA864, 1);
                if (p != NULL) {
                    p = ProfileTable_Create(p);
                }
                lbl_1_bss_82F8 = p;
            }
        }
        return (int)((u8 *)lbl_1_bss_82F8 + idx * 0x10D4 + 8);
    }
    return 0;
}

/* Sets which profile record is currently selected for viewing or editing. */
void ProfileTable_SelectRecord(s32 arg0) {
    if (arg0 == 0xFF) {
        if (lbl_1_bss_82F8 == NULL) {
            if (lbl_1_bss_82F8 == NULL) {
                void *p = Memory_NewInHeap(0xA864, 1);
                if (p != NULL) {
                    p = ProfileTable_Create(p);
                }
                lbl_1_bss_82F8 = p;
            }
        }
        *(s32 *)((u8 *)lbl_1_bss_82F8 + 4) = 0;
    } else {
        u8 *q;
        if (lbl_1_bss_82F8 == NULL) {
            if (lbl_1_bss_82F8 == NULL) {
                void *p = Memory_NewInHeap(0xA864, 1);
                if (p != NULL) {
                    p = ProfileTable_Create(p);
                }
                lbl_1_bss_82F8 = p;
            }
        }
        q = lbl_1_bss_82F8;
        if (lbl_1_bss_82F8 == NULL) {
            if (lbl_1_bss_82F8 == NULL) {
                void *p = Memory_NewInHeap(0xA864, 1);
                if (p != NULL) {
                    p = ProfileTable_Create(p);
                }
                lbl_1_bss_82F8 = p;
            }
        }
        *(u8 **)(q + 4) = (u8 *)lbl_1_bss_82F8 + arg0 * 0x10D4 + 8;
    }
}

#pragma dont_inline on
/* Returns the profile record currently selected for viewing or editing. */
void *ProfileTable_GetSelectedRecord(void) {
    if (lbl_1_bss_82F8 == NULL) {
        if (lbl_1_bss_82F8 == NULL) {
            void *p = Memory_NewInHeap(0xA864, 1);
            if (p != NULL) {
                p = ProfileTable_Create(p);
            }
            lbl_1_bss_82F8 = p;
        }
    }
    return *(void **)((u8 *)lbl_1_bss_82F8 + 4);
}
#pragma dont_inline reset

/* Returns the slot index of the currently selected profile, or 0xFF if none is selected. */
s32 ProfileTable_GetSelectedSlot(void) {
    void *q;
    if (lbl_1_bss_82F8 == NULL) {
        if (lbl_1_bss_82F8 == NULL) {
            void *p = Memory_NewInHeap(0xA864, 1);
            if (p != NULL) {
                p = ProfileTable_Create(p);
            }
            lbl_1_bss_82F8 = p;
        }
    }
    q = ProfileTable_GetSelectedRecord();
    if (q != NULL) {
        return ProfileRecord_GetSlot(q);
    }
    return 0xFF;
}

#pragma dont_inline on
/* Returns the profile slot index currently assigned to player 1 or player 2. */
s32 ProfileTable_GetSideSlot(s32 arg0) {
    if (lbl_1_bss_82F8 == NULL) {
        if (lbl_1_bss_82F8 == NULL) {
            void *p = Memory_NewInHeap(0xA864, 1);
            if (p != NULL) {
                p = ProfileTable_Create(p);
            }
            lbl_1_bss_82F8 = p;
        }
    }
    return *(s32 *)((u8 *)lbl_1_bss_82F8 + arg0 * 4 + 0x542C);
}
#pragma dont_inline reset

/* Marks whether the player profile table has unsaved changes. */
void ProfileTable_SetDirty(u8 arg0) {
    if (lbl_1_bss_82F8 == NULL) {
        if (lbl_1_bss_82F8 == NULL) {
            void *p = Memory_NewInHeap(0xA864, 1);
            if (p != NULL) {
                p = ProfileTable_Create(p);
            }
            lbl_1_bss_82F8 = p;
        }
    }
    *((u8 *)lbl_1_bss_82F8 + 0x10000 - 0x57A0) = arg0;
}

extern s32 ProfileTable_GetSideSlot(s32);
extern void ProfileTable_AddSlotTeamPlay(s32, s32);
/* Checks whether the player profile table has unsaved changes. */
u8 ProfileTable_IsDirty(void) {
    if (lbl_1_bss_82F8 == NULL) {
        ProfileTable_Allocate();
    }
    return *((u8 *)lbl_1_bss_82F8 + 0x10000 - 0x57A0);
}

#pragma dont_inline on
/* Increments a team's play count on a given profile slot. */
void ProfileTable_AddSlotTeamPlay(s32 arg0, s32 arg1) {
    if (lbl_1_bss_82F8 == NULL) {
        if (lbl_1_bss_82F8 == NULL) {
            void *p = Memory_NewInHeap(0xA864, 1);
            if (p != NULL) {
                p = ProfileTable_Create(p);
            }
            lbl_1_bss_82F8 = p;
        }
    }
    ProfileRecord_AddTeamPlayCount(ProfileTable_GetRecord(arg0), arg1);
}
#pragma dont_inline reset
/* Increments a team's play count on the profile assigned to player 1 or player 2. */
void ProfileTable_AddSideTeamPlay(s32 arg0, s32 arg1) {
    s32 index = arg0;
    if (lbl_1_bss_82F8 == NULL) {
        ProfileTable_Allocate();
    }
    index = ProfileTable_GetSideSlot(index);
    if (lbl_1_bss_82F8 == NULL) {
        ProfileTable_Allocate();
    }
    ProfileTable_AddSlotTeamPlay(index, arg1);
}

void * lbl_1_data_1A0A8[4] = { 0, 0, (void *)ProfileTable_Destroy, 0 };
u32 lbl_1_bss_82FC;
void * lbl_1_bss_82F8;
