/* ProfileRecord. Code from 0x10CC28 to 0x10D6BC of ovl_main. */
#include "common.h"
#include "game/roster/offset_of.h"
#include "game/types.h"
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

typedef struct { u8 pad0[0x30]; s32 unk30; s32 tbl[3]; s32 index; s32 cnt[3]; void *ptr[3]; s32 mode[3]; } Unk11AA64;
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

typedef struct ProfileRecord {
    /* 0000 */ u8 pad0[0x4];
    /* 0004 */ u8 unk4;
    /* 0005 */ u8 unk5;
    /* 0006 */ u8 pad6[0x2];
    /* 0008 */ s16 unk8;
    /* 000A */ s16 unkA;
    /* 000C */ s16 unkC;
    /* 000E */ s16 unkE;
    /* 0010 */ s16 unk10;
    /* 0012 */ s16 unk12;
    /* 0014 */ s16 unk14;
    /* 0016 */ s16 unk16;
    /* 0018 */ s16 unk18;
    /* 001A */ s16 unk1A;
    /* 001C */ s16 unk1C;
    /* 001E */ s16 unk1E;
    /* 0020 */ s16 unk20;
    /* 0022 */ s16 unk22;
    /* 0024 */ u8 pad24[0x2];
    /* 0026 */ s16 unk26;
    /* 0028 */ s16 unk28;
    /* 002A */ s16 unk2A;
    /* 002C */ u8 pad2C[0x2];
    /* 002E */ s16 unk2E;
    /* 0030 */ s16 unk30;
    /* 0032 */ s16 unk32;
    /* 0034 */ u8 pad34[0x2];
    /* 0036 */ s16 unk36;
    /* 0038 */ s16 unk38;
    /* 003A */ s16 unk3A;
    /* 003C */ u8 pad3C[0x2];
    /* 003E */ s16 unk3E;
    /* 0040 */ s16 unk40;
    /* 0042 */ s16 unk42;
    /* 0044 */ u8 pad44[0x2];
    /* 0046 */ s16 unk46;
    /* 0048 */ s16 unk48;
    /* 004A */ s16 unk4A;
    /* 004C */ u8 pad4C[0x2];
    /* 004E */ s16 unk4E;
    /* 0050 */ s16 unk50;
    /* 0052 */ s16 unk52;
    /* 0054 */ u8 pad54[0x2];
    /* 0056 */ s16 unk56;
    /* 0058 */ s16 unk58;
    /* 005A */ s16 unk5A;
    /* 005C */ u8 pad5C[0x2];
    /* 005E */ s16 unk5E;
    /* 0060 */ s16 unk60;
    /* 0062 */ s16 unk62;
    /* 0064 */ u8 pad64[0x2];
    /* 0066 */ s16 unk66;
    /* 0068 */ s16 unk68;
    /* 006A */ s16 unk6A;
    /* 006C */ u8 pad6C[0x2];
    /* 006E */ s16 unk6E;
    /* 0070 */ s16 unk70;
    /* 0072 */ s16 unk72;
    /* 0074 */ u8 pad74[0x2];
    /* 0076 */ s16 unk76;
    /* 0078 */ s16 unk78;
    /* 007A */ s16 unk7A;
    /* 007C */ u8 pad7C[0x2];
    /* 007E */ s16 unk7E;
    /* 0080 */ s16 unk80;
    /* 0082 */ s16 unk82;
    /* 0084 */ u8 pad84[0x2];
    /* 0086 */ s16 unk86;
    /* 0088 */ s16 unk88;
    /* 008A */ s16 unk8A;
    /* 008C */ u8 pad8C[0x4];
    /* 0090 */ u8 obj90[0x784];
    /* 0814 */ u8 obj814[0x880];
    /* 1094 */ s16 unk1094;
    /* 1096 */ s16 unk1096;
    /* 1098 */ s16 unk1098;
    /* 109A */ s16 unk109A;
    /* 109C */ s16 unk109C;
    /* 109E */ s16 unk109E;
    /* 10A0 */ s16 unk10A0;
    /* 10A2 */ s16 unk10A2;
    /* 10A4 */ s16 unk10A4;
    /* 10A6 */ s16 unk10A6;
    /* 10A8 */ s16 unk10A8;
    /* 10AA */ s16 unk10AA;
    /* 10AC */ s16 unk10AC;
    /* 10AE */ s16 unk10AE;
    /* 10B0 */ s16 unk10B0;
    /* 10B2 */ s16 unk10B2;
    /* 10B4 */ s16 unk10B4;
    /* 10B6 */ s16 unk10B6;
    /* 10B8 */ s16 unk10B8;
    /* 10BA */ s16 unk10BA;
    /* 10BC */ s16 unk10BC;
    /* 10BE */ s16 unk10BE;
    /* 10C0 */ s16 unk10C0;
    /* 10C2 */ s16 unk10C2;
    /* 10C4 */ s16 unk10C4;
    /* 10C6 */ s16 unk10C6;
    /* 10C8 */ s16 unk10C8;
    /* 10CA */ s16 unk10CA;
    /* 10CC */ s16 unk10CC;
    /* 10CE */ s16 unk10CE;
    /* 10D0 */ s16 unk10D0;
    /* 10D2 */ s16 unk10D2;
} ProfileRecord;
/* Clears a player profile's name, flags, match records, and team counts. */
void ProfileRecord_Clear(void *arg0) {
    u8 *p = (u8 *)arg0;
    p[4] = 0;
    p[6] = 0;
    p[5] = 0;
    ((ProfileRecord *)p)->unk8 = 0;
    ((ProfileRecord *)p)->unkA = 0;
    ((ProfileRecord *)p)->unkC = 0;
    ((ProfileRecord *)p)->unkE = 0;
    ((ProfileRecord *)p)->unk10 = 0;
    ((ProfileRecord *)p)->unk12 = 0;
    ((ProfileRecord *)p)->unk14 = 0;
    ((ProfileRecord *)p)->unk16 = 0;
    ((ProfileRecord *)p)->unk18 = 0;
    ((ProfileRecord *)p)->unk1A = 0;
    ((ProfileRecord *)p)->unk1C = 0;
    memset(((ProfileRecord *)p)->obj90, 0, 0x784);
    memset(((ProfileRecord *)p)->obj814, 0, 0x880);
    ((ProfileRecord *)p)->unk2E = 0;
    ((ProfileRecord *)p)->unk30 = 0;
    ((ProfileRecord *)p)->unk32 = 0;
    ((ProfileRecord *)p)->unk66 = 0;
    ((ProfileRecord *)p)->unk68 = 0;
    ((ProfileRecord *)p)->unk6A = 0;
    ((ProfileRecord *)p)->unk36 = 0;
    ((ProfileRecord *)p)->unk38 = 0;
    ((ProfileRecord *)p)->unk3A = 0;
    ((ProfileRecord *)p)->unk6E = 0;
    ((ProfileRecord *)p)->unk70 = 0;
    ((ProfileRecord *)p)->unk72 = 0;
    ((ProfileRecord *)p)->unk3E = 0;
    ((ProfileRecord *)p)->unk40 = 0;
    ((ProfileRecord *)p)->unk42 = 0;
    ((ProfileRecord *)p)->unk76 = 0;
    ((ProfileRecord *)p)->unk78 = 0;
    ((ProfileRecord *)p)->unk7A = 0;
    ((ProfileRecord *)p)->unk46 = 0;
    ((ProfileRecord *)p)->unk48 = 0;
    ((ProfileRecord *)p)->unk4A = 0;
    ((ProfileRecord *)p)->unk7E = 0;
    ((ProfileRecord *)p)->unk80 = 0;
    ((ProfileRecord *)p)->unk82 = 0;
    ((ProfileRecord *)p)->unk4E = 0;
    ((ProfileRecord *)p)->unk50 = 0;
    ((ProfileRecord *)p)->unk52 = 0;
    ((ProfileRecord *)p)->unk86 = 0;
    ((ProfileRecord *)p)->unk88 = 0;
    ((ProfileRecord *)p)->unk8A = 0;
    ((ProfileRecord *)p)->unk1E = 0;
    ((ProfileRecord *)p)->unk20 = 0;
    ((ProfileRecord *)p)->unk22 = 0;
    ((ProfileRecord *)p)->unk56 = 0;
    ((ProfileRecord *)p)->unk58 = 0;
    ((ProfileRecord *)p)->unk5A = 0;
    ((ProfileRecord *)p)->unk26 = 0;
    ((ProfileRecord *)p)->unk28 = 0;
    ((ProfileRecord *)p)->unk2A = 0;
    ((ProfileRecord *)p)->unk5E = 0;
    ((ProfileRecord *)p)->unk60 = 0;
    ((ProfileRecord *)p)->unk62 = 0;
    ((ProfileRecord *)p)->unk1094 = 0;
    ((ProfileRecord *)p)->unk1096 = 0;
    ((ProfileRecord *)p)->unk1098 = 0;
    ((ProfileRecord *)p)->unk109A = 0;
    ((ProfileRecord *)p)->unk109C = 0;
    ((ProfileRecord *)p)->unk109E = 0;
    ((ProfileRecord *)p)->unk10A0 = 0;
    ((ProfileRecord *)p)->unk10A2 = 0;
    ((ProfileRecord *)p)->unk10A4 = 0;
    ((ProfileRecord *)p)->unk10A6 = 0;
    ((ProfileRecord *)p)->unk10A8 = 0;
    ((ProfileRecord *)p)->unk10AA = 0;
    ((ProfileRecord *)p)->unk10AC = 0;
    ((ProfileRecord *)p)->unk10AE = 0;
    ((ProfileRecord *)p)->unk10B0 = 0;
    ((ProfileRecord *)p)->unk10B2 = 0;
    ((ProfileRecord *)p)->unk10B4 = 0;
    ((ProfileRecord *)p)->unk10B6 = 0;
    ((ProfileRecord *)p)->unk10B8 = 0;
    ((ProfileRecord *)p)->unk10BA = 0;
    ((ProfileRecord *)p)->unk10BC = 0;
    ((ProfileRecord *)p)->unk10BE = 0;
    ((ProfileRecord *)p)->unk10C0 = 0;
    ((ProfileRecord *)p)->unk10C2 = 0;
    ((ProfileRecord *)p)->unk10C4 = 0;
    ((ProfileRecord *)p)->unk10C6 = 0;
    ((ProfileRecord *)p)->unk10C8 = 0;
    ((ProfileRecord *)p)->unk10CA = 0;
    ((ProfileRecord *)p)->unk10CC = 0;
    ((ProfileRecord *)p)->unk10CE = 0;
    ((ProfileRecord *)p)->unk10D0 = 0;
    ((ProfileRecord *)p)->unk10D2 = 0;
}

#pragma dont_inline on
/* Returns the slot index of a player profile record. */
s32 ProfileRecord_GetSlot(void *arg0) {
    return ((ProfileRecord *)arg0)->unk5;
}
#pragma dont_inline reset

/* Sets the slot index stored in a player profile record. */
void ProfileRecord_SetSlot(void *arg0, s32 arg1) {
    ((ProfileRecord *)arg0)->unk5 = arg1;
}

/* Returns the name string of a player profile record. */
void* ProfileRecord_GetName(void* arg0) {
    return (u8 *)&((ProfileRecord *)arg0)->unk8;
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
    ((ProfileRecord *)arg0)->unk4 = arg1;
}

/* Checks whether a player profile slot contains a saved profile. */
s32 ProfileRecord_IsUsed(void *arg0) {
    return ((ProfileRecord *)arg0)->unk4 != 0;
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
        u16 *p = (u16 *)((u8 *)&((ProfileRecord *)arg0)->unk1094) + (u8)((u8)arg1 - 1);
        if (*p < 99999) {
            (*p)++;
        }
    }
}

/* Returns how many times a profile has played with a specific MLB team. */
u16 ProfileRecord_GetTeamPlayCount(u8 *arg0, s32 arg1) {
    if (Team_IsMlb(arg1)) {
        return *(u16 *)((u8 *)&((ProfileRecord *)arg0)->unk1094 + (u8)(arg1 - 1) * 2);
    }
    return 0;
}

/* Sets the play count for a specific MLB team on a profile record. */
void ProfileRecord_SetTeamPlayCount(u8 *arg0, s32 arg1, u16 arg2) {
    if (Team_IsMlb(arg1)) {
        *(u16 *)((u8 *)&((ProfileRecord *)arg0)->unk1094 + (u8)(arg1 - 1) * 2) = arg2;
    }
}

/* Returns a profile's win-loss-tie record against another profile slot. */
u8 *ProfileRecord_GetVersusRecord(u8 *arg0, s32 arg1) {
    return (u8 *)&((ProfileRecord *)arg0)->unk2E + arg1 * 8;
}

/* Returns a profile's overall win-loss-tie record across all versus matches. */
u8 *ProfileRecord_GetTotalRecord(u8 *arg0) {
    return (u8 *)&((ProfileRecord *)arg0)->unk1E;
}

/* Returns a profile's overall win-loss-tie record against the CPU. */
u8 *ProfileRecord_GetCpuRecord(u8 *arg0) {
    return (u8 *)&((ProfileRecord *)arg0)->unk26;
}

/* Returns a profile's secondary head-to-head win-loss-tie record against another profile slot. */
u8 *ProfileRecord_GetFilteredVersusRecord(u8 *arg0, s32 arg1) {
    return (u8 *)&((ProfileRecord *)arg0)->unk66 + arg1 * 8;
}

/* Returns a profile's secondary overall win-loss-tie record. */
u8 *ProfileRecord_GetFilteredTotalRecord(u8 *arg0) {
    return (u8 *)&((ProfileRecord *)arg0)->unk56;
}

/* Returns a profile's secondary win-loss-tie record against the CPU. */
u8 *ProfileRecord_GetFilteredCpuRecord(u8 *arg0) {
    return (u8 *)&((ProfileRecord *)arg0)->unk5E;
}

/* Returns the main statistics block inside a profile record. */
s32 ProfileRecord_GetStatsBlock(s32 arg0) {
    return arg0 + OFFSET_OF(ProfileRecord, obj90);
}

/* Returns the summary statistics section of a profile record. */
void *ProfileRecord_GetSummaryStats(u8 *arg0) {
    return &((ProfileRecord *)arg0)->obj90[1840];
}

/* Returns the numbers by type of pitch stored inside a profile record. */
s32 ProfileRecord_GetPitchTypeStats(s32 arg0) {
    return arg0 + OFFSET_OF(ProfileRecord, obj90);
}

/* Returns the detailed statistics subsection starting at offset 0x528 of a profile record. */
u8 *ProfileRecord_GetBattedBallStats(u8 *arg0) {
    return &((ProfileRecord *)arg0)->obj90[1176];
}

/* Returns a profile's per-team match statistics entry for a given MLB team. */
u8 *ProfileRecord_GetTeamStats(u8 *arg0, s32 arg1) {
    return ((ProfileRecord *)arg0)->obj814 + (arg1 - 1) * 0x44;
}

/* one record of the table */
void ProfileRecord_SetName(Unk10D45C *, u16 *);
/* the table */

void *lbl_1_data_1A098[4] = { 0, 0, (void *)ProfileRecord_Destroy, 0 };
