/* Functions from 0x000FC9A8 to 0x00156890 of ovl_main, found by decomp-toolkit. */
#include "common.h"
#include "engine/memory.h"
#include "game/menu/boot_scene.h"
#include "game/profile/profile_table.h"
#include "game/ui/window_box.h"
/* not from their header: this file has another function of it with other types */
#ifdef __cplusplus
extern "C" {
#endif
void ProfileRecord_AddTeamPlayCount(void *, s32);
void ProfileRecord_Clear(void *);
void *ProfileRecord_Create(void *);
void *ProfileRecord_Destroy(void *, s32);
u8 *ProfileRecord_GetBattedBallStats(u8 *);
u8 *ProfileRecord_GetCpuRecord(u8 *);
u8 *ProfileRecord_GetFilteredCpuRecord(u8 *);
u8 *ProfileRecord_GetFilteredTotalRecord(u8 *);
u8 *ProfileRecord_GetFilteredVersusRecord(u8 *, s32);
void *ProfileRecord_GetName(void *);
s32 ProfileRecord_GetPitchTypeStats(s32);
s32 ProfileRecord_GetSlot(void *);
s32 ProfileRecord_GetStatsBlock(s32);
void *ProfileRecord_GetSummaryStats(u8 *);
u16 ProfileRecord_GetTeamPlayCount(u8 *, s32);
u8 *ProfileRecord_GetTeamStats(u8 *, s32);
u8 *ProfileRecord_GetTotalRecord(u8 *);
u8 *ProfileRecord_GetVersusRecord(u8 *, s32);
s32 ProfileRecord_IsUsed(void *);
void ProfileRecord_SetSlot(void *, s32);
void ProfileRecord_SetTeamPlayCount(u8 *, s32, u16);
void ProfileRecord_SetUsed(void *, s32);
void fn_1_10D50C(void *, u8);
s32 fn_1_10D514(void *);
#ifdef __cplusplus
}
#endif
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
extern void *memset(void *, int, u32);

typedef struct Unk10D45C {
    u8 pad0[0x8];
    u16 unk8[12];
} Unk10D45C;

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

extern void *memset(void *, int, u32);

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
extern "C" void *memset(void *, int, unsigned long);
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

#pragma opt_propagation off

#pragma opt_propagation reset

#pragma scheduling reset

#pragma cplusplus on
extern void *lbl_1_data_1A098[];
/* Games won, lost and drawn. */
struct Score10CC28 {
    u16 win;
    u16 lose;
    u16 draw;
    u16 pad;
    Score10CC28() { win = 0; lose = 0; draw = 0; }
};
/* Results against one team. */
struct Rival10CC28 {
    Score10CC28 score;
    u16 data[30];
};
struct Stats10CC28 {
    u32 data[0x1CC];
    Score10CC28 score[6];
    u8 data760[0x24];
};
struct RecordBase10CC28 {
    void *vtable;
    RecordBase10CC28() { vtable = ((u8 *)lbl_1_data_1A098); }
};
struct Record10CC28 : public RecordBase10CC28 {
    u8 used;
    u8 place;
    u8 icon;
    u8 unk7;
    u16 name[11];
    Score10CC28 unk1E;
    Score10CC28 unk26;
    Score10CC28 unk2E[5];
    Score10CC28 unk56;
    Score10CC28 unk5E;
    Score10CC28 unk66[5];
    Stats10CC28 stats;
    Rival10CC28 rival[32];
    u16 count[32];
    Record10CC28() { ProfileRecord_Clear(this); }
};
/* Initializes an empty player profile record. */
extern "C" void *ProfileRecord_Create(void *self) {
    Record10CC28 &record = *(Record10CC28 *)self;
    record.__ct();
    return self;
}
#pragma cplusplus reset

/* Destroys a player profile record and frees it if heap-allocated. */
void *ProfileRecord_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

/* Clears a player profile's name, flags, match records, and team counts. */
void ProfileRecord_Clear(void *arg0) {
    u8 *p = (u8 *)arg0;
    p[4] = 0;
    p[6] = 0;
    p[5] = 0;
    *(s16 *)(p + 0x8) = 0;
    *(s16 *)(p + 0xA) = 0;
    *(s16 *)(p + 0xC) = 0;
    *(s16 *)(p + 0xE) = 0;
    *(s16 *)(p + 0x10) = 0;
    *(s16 *)(p + 0x12) = 0;
    *(s16 *)(p + 0x14) = 0;
    *(s16 *)(p + 0x16) = 0;
    *(s16 *)(p + 0x18) = 0;
    *(s16 *)(p + 0x1A) = 0;
    *(s16 *)(p + 0x1C) = 0;
    memset(p + 0x90, 0, 0x784);
    memset(p + 0x814, 0, 0x880);
    *(s16 *)(p + 0x2E) = 0;
    *(s16 *)(p + 0x30) = 0;
    *(s16 *)(p + 0x32) = 0;
    *(s16 *)(p + 0x66) = 0;
    *(s16 *)(p + 0x68) = 0;
    *(s16 *)(p + 0x6A) = 0;
    *(s16 *)(p + 0x36) = 0;
    *(s16 *)(p + 0x38) = 0;
    *(s16 *)(p + 0x3A) = 0;
    *(s16 *)(p + 0x6E) = 0;
    *(s16 *)(p + 0x70) = 0;
    *(s16 *)(p + 0x72) = 0;
    *(s16 *)(p + 0x3E) = 0;
    *(s16 *)(p + 0x40) = 0;
    *(s16 *)(p + 0x42) = 0;
    *(s16 *)(p + 0x76) = 0;
    *(s16 *)(p + 0x78) = 0;
    *(s16 *)(p + 0x7A) = 0;
    *(s16 *)(p + 0x46) = 0;
    *(s16 *)(p + 0x48) = 0;
    *(s16 *)(p + 0x4A) = 0;
    *(s16 *)(p + 0x7E) = 0;
    *(s16 *)(p + 0x80) = 0;
    *(s16 *)(p + 0x82) = 0;
    *(s16 *)(p + 0x4E) = 0;
    *(s16 *)(p + 0x50) = 0;
    *(s16 *)(p + 0x52) = 0;
    *(s16 *)(p + 0x86) = 0;
    *(s16 *)(p + 0x88) = 0;
    *(s16 *)(p + 0x8A) = 0;
    *(s16 *)(p + 0x1E) = 0;
    *(s16 *)(p + 0x20) = 0;
    *(s16 *)(p + 0x22) = 0;
    *(s16 *)(p + 0x56) = 0;
    *(s16 *)(p + 0x58) = 0;
    *(s16 *)(p + 0x5A) = 0;
    *(s16 *)(p + 0x26) = 0;
    *(s16 *)(p + 0x28) = 0;
    *(s16 *)(p + 0x2A) = 0;
    *(s16 *)(p + 0x5E) = 0;
    *(s16 *)(p + 0x60) = 0;
    *(s16 *)(p + 0x62) = 0;
    *(s16 *)(p + 0x1094) = 0;
    *(s16 *)(p + 0x1096) = 0;
    *(s16 *)(p + 0x1098) = 0;
    *(s16 *)(p + 0x109A) = 0;
    *(s16 *)(p + 0x109C) = 0;
    *(s16 *)(p + 0x109E) = 0;
    *(s16 *)(p + 0x10A0) = 0;
    *(s16 *)(p + 0x10A2) = 0;
    *(s16 *)(p + 0x10A4) = 0;
    *(s16 *)(p + 0x10A6) = 0;
    *(s16 *)(p + 0x10A8) = 0;
    *(s16 *)(p + 0x10AA) = 0;
    *(s16 *)(p + 0x10AC) = 0;
    *(s16 *)(p + 0x10AE) = 0;
    *(s16 *)(p + 0x10B0) = 0;
    *(s16 *)(p + 0x10B2) = 0;
    *(s16 *)(p + 0x10B4) = 0;
    *(s16 *)(p + 0x10B6) = 0;
    *(s16 *)(p + 0x10B8) = 0;
    *(s16 *)(p + 0x10BA) = 0;
    *(s16 *)(p + 0x10BC) = 0;
    *(s16 *)(p + 0x10BE) = 0;
    *(s16 *)(p + 0x10C0) = 0;
    *(s16 *)(p + 0x10C2) = 0;
    *(s16 *)(p + 0x10C4) = 0;
    *(s16 *)(p + 0x10C6) = 0;
    *(s16 *)(p + 0x10C8) = 0;
    *(s16 *)(p + 0x10CA) = 0;
    *(s16 *)(p + 0x10CC) = 0;
    *(s16 *)(p + 0x10CE) = 0;
    *(s16 *)(p + 0x10D0) = 0;
    *(s16 *)(p + 0x10D2) = 0;
}

#pragma dont_inline on
/* Returns the slot index of a player profile record. */
s32 ProfileRecord_GetSlot(void *arg0) {
    return *(u8 *)((u8 *)arg0 + 5);
}
#pragma dont_inline reset

/* Sets the slot index stored in a player profile record. */
void ProfileRecord_SetSlot(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, u8 *, 0x5) = arg1;
}

/* Returns the name string of a player profile record. */
void* ProfileRecord_GetName(void* arg0) {
    return (char*)arg0 + 8;
}

#pragma optimize_for_size on
/* Copies a name of up to eleven letters, ended by 0xFFFF. */
#pragma function_align 4
#pragma cplusplus on
/* Sets the name of a player profile record up to 11 characters. */
extern "C" void ProfileRecord_SetName(Unk10D45C *arg0, u16 *arg1) {
    s32 n;
    u16 *p;
    Unk10D45C *const &self = arg0;

    self->unk8[0] = 0;
    self->unk8[1] = 0;
    self->unk8[2] = 0;
    self->unk8[3] = 0;
    self->unk8[4] = 0;
    self->unk8[5] = 0;
    self->unk8[6] = 0;
    self->unk8[7] = 0;
    self->unk8[8] = 0;
    self->unk8[9] = 0;
    self->unk8[10] = 0;
    n = 0;
    p = arg1;
    while (*p != 0xFFFF) {
        p++;
        n++;
    }
    if (n > 11) {
        return;
    }
    p = self->unk8;
    while (*arg1 != 0xFFFF) {
        *p++ = *arg1++;
        if (--n <= 0) {
            break;
        }
    }
    *p = 0xFFFF;
}

#pragma cplusplus reset
#pragma function_align reset
#pragma optimize_for_size reset
/* Marks a player profile record as occupied or empty. */
void ProfileRecord_SetUsed(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, u8 *, 0x4) = arg1;
}

/* Checks whether a player profile slot contains a saved profile. */
s32 ProfileRecord_IsUsed(void *arg0) {
    return M2C_FIELD(arg0, u8 *, 0x4) != 0;
}

void fn_1_10D50C(void *arg0, u8 arg1) {
    M2C_FIELD(arg0, u8 *, 0x6) = arg1;
}

s32 fn_1_10D514(void *arg0) {
    return M2C_FIELD(arg0, u8 *, 0x6);
}

/* Increments how many times a profile has played with a specific MLB team. */
void ProfileRecord_AddTeamPlayCount(void *arg0, s32 arg1) {
    if (Team_IsMlb(arg1) != 0) {
        u16 *p = (u16 *)((u8 *)arg0 + 0x1094) + (u8)((u8)arg1 - 1);
        if (*p < 99999) {
            (*p)++;
        }
    }
}

/* Returns how many times a profile has played with a specific MLB team. */
u16 ProfileRecord_GetTeamPlayCount(u8 *arg0, s32 arg1) {
    if (Team_IsMlb(arg1)) {
        return *(u16 *)(arg0 + (u8)(arg1 - 1) * 2 + 0x1094);
    }
    return 0;
}

/* Sets the play count for a specific MLB team on a profile record. */
void ProfileRecord_SetTeamPlayCount(u8 *arg0, s32 arg1, u16 arg2) {
    if (Team_IsMlb(arg1)) {
        *(u16 *)(arg0 + (u8)(arg1 - 1) * 2 + 0x1094) = arg2;
    }
}

/* Returns a profile's win-loss-tie record against another profile slot. */
u8 *ProfileRecord_GetVersusRecord(u8 *arg0, s32 arg1) {
    return arg0 + arg1 * 8 + 0x2E;
}

/* Returns a profile's overall win-loss-tie record across all versus matches. */
u8 *ProfileRecord_GetTotalRecord(u8 *arg0) {
    return arg0 + 0x1E;
}

/* Returns a profile's overall win-loss-tie record against the CPU. */
u8 *ProfileRecord_GetCpuRecord(u8 *arg0) {
    return arg0 + 0x26;
}

/* Returns a profile's secondary head-to-head win-loss-tie record against another profile slot. */
u8 *ProfileRecord_GetFilteredVersusRecord(u8 *arg0, s32 arg1) {
    return arg0 + arg1 * 8 + 0x66;
}

/* Returns a profile's secondary overall win-loss-tie record. */
u8 *ProfileRecord_GetFilteredTotalRecord(u8 *arg0) {
    return arg0 + 0x56;
}

/* Returns a profile's secondary win-loss-tie record against the CPU. */
u8 *ProfileRecord_GetFilteredCpuRecord(u8 *arg0) {
    return arg0 + 0x5E;
}

/* Returns the main statistics block inside a profile record. */
s32 ProfileRecord_GetStatsBlock(s32 arg0) {
    return arg0 + 0x90;
}

/* Returns the summary statistics section of a profile record. */
void *ProfileRecord_GetSummaryStats(u8 *arg0) {
    return arg0 + 0x7C0;
}

/* Returns the numbers by type of pitch stored inside a profile record. */
s32 ProfileRecord_GetPitchTypeStats(s32 arg0) {
    return arg0 + 0x90;
}

/* Returns the detailed statistics subsection starting at offset 0x528 of a profile record. */
u8 *ProfileRecord_GetBattedBallStats(u8 *arg0) {
    return arg0 + 0x528;
}

/* Returns a profile's per-team match statistics entry for a given MLB team. */
u8 *ProfileRecord_GetTeamStats(u8 *arg0, s32 arg1) {
    return arg0 + (arg1 - 1) * 0x44 + 0x814;
}

/* one record of the table */
void ProfileRecord_SetName(Unk10D45C *, u16 *);
/* the table */

void *lbl_1_data_1A098[4] = { 0, 0, (void *)ProfileRecord_Destroy, 0 };
