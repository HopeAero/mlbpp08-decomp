/* AcceptPrompt. Code from 0x10C97C to 0x10CC28 of ovl_main. */
#include "common.h"
#include "game/roster/offset_of.h"
#include "engine/2d/types.h"
#include "engine/file/files.h"
#include "game/types.h"
#include "game/screen.h"
#include "engine/2d/update_task.h"
#include "engine/2d/picture.h"
#include "engine/memory.h"
#include "game/roster/player_card.h"
#include "game/ui/accept_prompt.h"
#include "game/ui/window_box.h"
extern double sin(double);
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
extern void Pane_SetPosXY();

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

extern void *Pane_Create(void *);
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
extern s32 Pane_SetRoot(void *);
extern void *Pane_Destroy(void *, s32);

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
extern void *Pane_Destroy(void *, s32);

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

extern void Pane_SetPosXY(void *);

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

extern void *Pane_Destroy(void *, s32);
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
extern "C" void *Pane_Destroy(void *, s32);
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
extern "C" void *Pane_Create(void *);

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

#pragma cplusplus on
extern "C" void Pane_AddPosXY(void *, f32, f32);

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

extern void Pane_SetPosXY(void*);
extern void Pane_AddPosXY(void*, f32, f32);
extern void Pane_SetScaleX(void*, f32);
extern void Pane_SetScaleY(void*, f32);
extern f64 sin(f64);

#pragma opt_propagation off

#pragma opt_propagation reset

#pragma scheduling reset

extern void *lbl_1_data_1A078[];
extern void PitchChart_AttachTo(void *, void *);
#pragma cplusplus on

/* 0x220 bytes */
typedef struct AcceptPrompt {
    /* 000 */ UpdateTask task;
    /* 038 */ f32 unk38;
    /* 03C */ u8 pad3C[0x4];
    /* 040 */ Pane pane;
    /* 11C */ u8 pad11C[0x4];
    /* 120 */ Picture picture;
    /* 214 */ u8 pad214[0xC];
} AcceptPrompt;

#pragma cplusplus on
/* Makes the marker that grows and shrinks over a player. */
extern "C" void *AcceptPrompt_New(void *arg0, void *arg1) {
    u8 *p = (u8 *)Memory_NewInHeap(0x220, 1);
    f32 zero;
    if (p != 0) {
        UpdateTask_Create(p);
        *(u8 * *)&((AcceptPrompt *)p)->task.vtbl = &((u8 *)lbl_1_data_1A078)[0];
        zero = 0.0f;
        ((AcceptPrompt *)p)->unk38 = zero;
        Pane_Create(&((AcceptPrompt *)p)->pane);
        Picture_Create(&((AcceptPrompt *)p)->picture);
    }
    if (p != 0) {
        PitchChart_AttachTo(p, arg1);
        Screen_AttachNode(&((AcceptPrompt *)p)->pane, (void *)arg0);
        ((s32 (*)(void *, int))Pane_SetRoot)(p + OFFSET_OF(AcceptPrompt, pane), 0);
        Screen_AttachNode(&((AcceptPrompt *)p)->picture, (void *)(p + OFFSET_OF(AcceptPrompt, pane)));
        ((s32 (*)(void *, int))Pane_SetRoot)(p + OFFSET_OF(AcceptPrompt, picture), 0);
        Picture_SetLinearFilter(p + OFFSET_OF(AcceptPrompt, picture), 1);
        Picture_Load(p + OFFSET_OF(AcceptPrompt, picture), FILE_env_menu_common, 0x40076D44);
    }
    return p;
}
#pragma cplusplus reset
#pragma cplusplus reset
void *AcceptPrompt_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        Picture_Destroy(&((AcceptPrompt *)arg0)->picture, -1);
        Pane_Destroy(&((AcceptPrompt *)arg0)->pane, -1);
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

/* Moves the size of the marker one step along its wave. */
void AcceptPrompt_Update(s32 arg0) {
    f64 t = 0.0;
    f32 scale;

    t = ((AcceptPrompt *)arg0)->unk38 + 0.06;
    if (t > (f64)3.1415927f) {
        t = 0.0;
    }
    ((AcceptPrompt *)arg0)->unk38 = t;
    scale = 0.7f;
    scale = 0.3f * (f32)sin(((AcceptPrompt *)arg0)->unk38);
    scale = 0.7f + scale;
    Pane_SetScaleX((void*)((s32)(&((AcceptPrompt *)arg0)->pane)), scale);
    Pane_SetScaleY((void*)(arg0 + OFFSET_OF(AcceptPrompt, pane)), scale);
}

s32 AcceptPrompt_SetRoot(void* arg0, s32 arg1) {
    return Pane_SetRoot(&((AcceptPrompt *)arg0)->pane);
}

#pragma cplusplus on
extern "C" void AcceptPrompt_SetVisible(void *arg0, s32 arg1) {
    ((VObj108C00 *)(&((AcceptPrompt *)arg0)->pane))->vf10(arg1);
}
#pragma cplusplus reset

s32 AcceptPrompt_IsVisible(void* arg0) {
    return (M2C_FIELD(arg0, u8*, 0x64) >> 6) & 1;
}

void AcceptPrompt_SetPosXY(void *arg0_, f32 arg1, f32 arg2) {
    s32 arg0 = (s32)arg0_;
    Pane_SetPosXY((void*)((s32)(&((AcceptPrompt *)arg0)->pane)));
    Pane_AddPosXY((void*)(arg0 + OFFSET_OF(AcceptPrompt, pane)), 15.0f, 15.0f);
}

extern void Pane_SetPos(void*);
void AcceptPrompt_SetPos(void *arg0_, void *arg1) {
    s32 arg0 = (s32)arg0_;
    Pane_SetPos((void*)((s32)(&((AcceptPrompt *)arg0)->pane)));
    Pane_AddPosXY((void*)(arg0 + OFFSET_OF(AcceptPrompt, pane)), 15.0f, 15.0f);
}

extern s32 Node_SetDrawPassTree(void*);
s32 AcceptPrompt_SetDrawPass(void* arg0, s32 arg1) {
    return Node_SetDrawPassTree(&((AcceptPrompt *)arg0)->pane);
}

void *lbl_1_data_1A078[8] = {
    0, 0, (void *)AcceptPrompt_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)AcceptPrompt_Update, (void *)UpdateTask_End_4B1C, 0
};
