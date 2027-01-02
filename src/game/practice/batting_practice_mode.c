/* BattingPractice and PositionBadge. Code from 0x10B588 to 0x10C97C of ovl_main. */
#include "common.h"
#include "engine/file/files.h"
#include "game/match/match_state.h"
#include "game/types.h"
#include "game/screen.h"
#include "engine/scene/node.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "game/match/at_bat/at_bat_input.h"
#include "game/match/at_bat/cpu_pitch.h"
#include "game/match/at_bat/pitch.h"
#include "engine/gfx/random.h"
#include "game/roster/pitch_chart.h"
#include "game/system/mode_checks_and_memory.h"
#include "game/ui/window_box.h"
#include "game/match/at_bat/broken_bat.h"
#include "engine/2d/picture.h"
#include "game/roster/player_code.h"
#include "game/match/at_bat/at_bat_state.h"
#include "game/match/game_state.h"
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
extern void Pane_Draw(void *);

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
extern s32 lbl_1_data_19EB0[];
extern void *lbl_1_data_19F10[];
extern void *Picture_ResolveData(s32, uintptr_t);
extern void (*lbl_1_data_1A060[])(void);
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

extern void (*lbl_1_data_1A048[])(void);

extern void (*lbl_1_data_1A018[])(void);

extern void (*lbl_1_data_19FE8[])(void);

extern void (*lbl_1_data_1A000[])(void);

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

extern Unk1_bss_23118* gGameState;
extern u8* gAtBat;
extern u8 *gMatch;
extern void (*lbl_1_data_19F50[])(void);
extern void (*lbl_1_data_19F90[])(void);
extern void (*lbl_1_data_19FD0[])(void);
extern void (*lbl_1_data_1A030[])(void);
extern void CpuPitch_Run(void);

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
extern void* Picture_ResolveData(s32, uintptr_t);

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
extern "C" void *Picture_ResolveData(s32, uintptr_t);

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

/* Creates and attaches a fielding position badge icon. */
void *PositionBadge_New(void *arg0) {
    void *p = Memory_NewInHeap(0x100, 1);
    s32 sp;
    s32 flag;
    if (p != 0) {
        Picture_Create(p);
        *(void **)p = ((u8 *)lbl_1_data_19F10);
    }
    Screen_AttachNode(p, (void *)arg0);
    flag = *(s8 *)Text_GetLanguage() != 0;
    sp = Picture_IsAutoPos(p);
    Picture_SetAutoPos(p, 0);
    Picture_SetData(p, (void *)Picture_ResolveData(FILE_env_common, lbl_1_data_19EB0[flag * 12]));
    Picture_SetAutoPos(p, sp);
    return p;
}

#pragma scheduling reset

/* Destroys a fielding position badge icon. */
void* PositionBadge_Destroy(void* arg0, int arg1) {
    void* object = arg0;
    int deleting = arg1;
    if (object) {
        Picture_Destroy(object, 0);
        if (0 < deleting) Memory_Delete(object);
    }
    return object;
}

#pragma opt_propagation off
/* Changes a fielding position badge to display the given position number. */
void PositionBadge_SetPosition(void *arg0, u8 arg1) {
    u32 flag;
    s32 sp;
    s8 b = *(s8 *)Text_GetLanguage();
    s32 v = b;
    flag = (u32)(-v | v) >> 31;
    sp = Picture_IsAutoPos(arg0);
    Picture_SetAutoPos(arg0, 0);
    Picture_SetData(arg0, (void *)((s32)Picture_ResolveData(FILE_env_common,
        *(s32 *)((u8 *)((s32 (*)[12])lbl_1_data_19EB0)[flag] + ((arg1 - 1) << 2)))));
    Picture_SetAutoPos(arg0, sp);
}
#pragma opt_propagation reset
s32 fn_1_10B760(void) {
    return 0x1A;
}

s32 fn_1_10B768(void) {
    return 0x1C;
}

/* Runs the pitching machine logic for the active batting practice mode. */
void BattingPractice_UpdatePitcher(void) {
    if ((u8)((GameState *)gGameState)->battingPracticeKind > 8) {
        ((GameState *)gGameState)->battingPracticeKind = 0;
    }
    if (Match_IsSuccessMode()) {
        ((GameState *)gGameState)->battingPracticeKind = 1;
        ((GameState *)gGameState)->unk13B = 2;
    }
    if (((GameState *)gGameState)->battingPracticeKind == 9 ||
        (((GameState *)gGameState)->battingPracticeKind == 1 && (s32)(u8)((GameState *)gGameState)->unk13B == 9)) {
        return;
    }
    lbl_1_data_19F50[((GameState *)gGameState)->battingPracticeKind]();
}

/* Runs the current panel; an unused number goes back to the first. */
void BattingPractice_UpdateBreakingMode(void) {
    s8 panel = ((GameState *)gGameState)->unk13B;
    if ((panel < 0 || panel == 1 || panel > 8) && panel < 10) {
        ((GameState *)gGameState)->unk13B = 0;
    }
    lbl_1_data_19F90[((GameState *)gGameState)->unk13B]();
}

/* Advances batting practice pitching when cycling through all preset pitches in order. */
void BattingPractice_StepAllPitchesOrdered(void) {
    lbl_1_data_19FD0[((AtBatState *)gAtBat)->cpuPitchState]();
}

/* Advances batting practice pitching in fastball-only mode. */
void BattingPractice_StepFastballOnly(void) {
    lbl_1_data_19FE8[((AtBatState *)gAtBat)->cpuPitchState]();
}

/* Advances batting practice pitching when throwing a single chosen pitch type. */
void BattingPractice_StepFixedPitch(void) {
    lbl_1_data_1A000[((AtBatState *)gAtBat)->cpuPitchState]();
}

/* Advances batting practice pitching when throwing preset pitches in random order. */
void BattingPractice_StepAllPitchesRandom(void) {
    lbl_1_data_1A018[((AtBatState *)gAtBat)->cpuPitchState]();
}

/* Advances batting practice pitching when the pitcher throws random pitches from their repertoire. */
void BattingPractice_StepPitcherRandom(void) {
    if (SuccessMatch_IsChallenge()) {
        CpuPitch_Run();
        return;
    }
    lbl_1_data_1A030[((AtBatState *)gAtBat)->cpuPitchState]();
}

/* Advances batting practice pitching when cycling through the pitcher's own repertoire in order. */
void BattingPractice_StepPitcherOrdered(void) {
    lbl_1_data_1A048[((AtBatState *)gAtBat)->cpuPitchState]();
}

/* Advances batting practice pitching when throwing a single chosen pitch from the submode menu. */
void BattingPractice_StepSubmodeFixedPitch(void) {
    lbl_1_data_1A060[((AtBatState *)gAtBat)->cpuPitchState]();
}
extern u8 Player_GetPitchType(void *, u8);
/* pairs of course and speed the machine goes through */
const u8 kCourse10B9C4[24][2] = {
    { 1, 1 }, { 7, 2 }, { 2, 3 }, { 2, 4 }, { 2, 5 }, { 3, 6 }, { 3, 7 }, { 3, 9 },
    { 3, 10 }, { 3, 11 }, { 4, 12 }, { 4, 13 }, { 4, 14 }, { 4, 15 }, { 4, 16 }, { 4, 17 },
    { 4, 18 }, { 4, 19 }, { 5, 20 }, { 5, 21 }, { 5, 22 }, { 6, 23 }, { 6, 24 }, { 6, 25 },
};
#pragma push
#pragma ppc_iro_level 1
/* Selects the next pitch type and break level from the 24-pitch practice sequence. */
void BattingPractice_PickNextPresetPitch(void) {
    void *obj = (void *)((MatchState *)gMatch)->fielder[0].who;
    s32 next = ((AtBatState *)gAtBat)->practicePreset;
    u8 a, b;
    next++;
    next %= 24u;
    ((AtBatState *)gAtBat)->practicePreset = next;
    a = kCourse10B9C4[next][0];
    b = kCourse10B9C4[next][1];
    Player_SetPitchType(obj, a, b);
    ((AtBatState *)gAtBat)->cpuSlot = a;
    ((AtBatState *)gAtBat)->cpuPitchWait = Rand_Range(60) + 0x28;
    if (((AtBatState *)gAtBat)->cpuSlot == 1) {
        ((AtBatState *)gAtBat)->cpuTiming = 0.1f * Random_GetRange(0, 0xB);
    } else {
        ((AtBatState *)gAtBat)->cpuTiming = 0.0f;
    }
    ((AtBatState *)gAtBat)->cpuPitchState = 1;
}
#pragma pop

/* Selects a fastball with random speed variation for batting practice. */
void BattingPractice_PickFastball(void) {
    ((AtBatState *)gAtBat)->cpuSlot = 1;
    ((AtBatState *)gAtBat)->cpuPitchWait = Rand_Range(100) + 0x28;
    ((AtBatState *)gAtBat)->cpuTiming = 0.1f * Random_GetRange(0, 6);
    ((AtBatState *)gAtBat)->cpuPitchState = 1;
}

/* course for each number of the panel */
const u8 kPanelCourse10BB98[16] = { 1, 1, 1, 1, 3, 2, 6, 4, 5, 1, 1, 3, 2, 6, 4, 5 };
/* Selects the fixed pitch type mapped to the current batting practice mode. */
void BattingPractice_PickModePitch(void) {
    ((AtBatState *)gAtBat)->cpuSlot = kPanelCourse10BB98[((GameState *)gGameState)->battingPracticeKind];
    ((AtBatState *)gAtBat)->cpuPitchWait = Rand_Range(100) + 0x28;
    ((AtBatState *)gAtBat)->cpuTiming = 0.0f;
    ((AtBatState *)gAtBat)->cpuPitchState = 1;
}

/* Picks a random pitch type and break level from the 24-pitch practice table. */
void BattingPractice_PickRandomPresetPitch(void) {
    void *obj = (void *)((MatchState *)gMatch)->fielder[0].who;
    s32 idx = Random_GetRange(0, 0x18);
    u8 a = kCourse10B9C4[idx][0];
    u8 b = kCourse10B9C4[idx][1];
    Player_SetPitchType(obj, a, b);
    ((AtBatState *)gAtBat)->cpuSlot = a;
    ((AtBatState *)gAtBat)->cpuPitchWait = Rand_Range(0x78) + 0x14;
    if (((AtBatState *)gAtBat)->cpuSlot == 1) {
        ((AtBatState *)gAtBat)->cpuTiming = 0.1f * Random_GetRange(0, 0xB);
    } else {
        ((AtBatState *)gAtBat)->cpuTiming = 0.0f;
    }
    ((AtBatState *)gAtBat)->cpuPitchState = 1;
}
#pragma scheduling reset
/* Picks a course at random among the ones the pitcher can throw. */
void BattingPractice_PickRandomKnownPitch(void) {
    void *obj = (void *)((MatchState *)gMatch)->fielder[0].who;
    s32 course = Random_GetRange(0, 24);
    do {
        course %= 12;
        course++;
    } while (Player_GetPitchType(obj, course) == 0);
    ((AtBatState *)gAtBat)->cpuSlot = course;
    ((AtBatState *)gAtBat)->cpuPitchWait = Rand_Range(100) + 0x28;
    if (((AtBatState *)gAtBat)->cpuSlot == 1) {
        ((AtBatState *)gAtBat)->cpuTiming = 0.1f * Random_GetRange(0, 0xB);
    } else {
        ((AtBatState *)gAtBat)->cpuTiming = 0.0f;
    }
    ((AtBatState *)gAtBat)->cpuPitchState = 1;
}
/* Goes to the next course the pitcher can throw. */
void BattingPractice_PickNextKnownPitch(void) {
    void *obj = (void *)((MatchState *)gMatch)->fielder[0].who;
    u32 course = ((AtBatState *)gAtBat)->practicePreset;
    do {
        course %= 12;
        course++;
    } while (Player_GetPitchType(obj, course) == 0);
    ((AtBatState *)gAtBat)->practicePreset = course;
    ((AtBatState *)gAtBat)->cpuSlot = course;
    ((AtBatState *)gAtBat)->cpuPitchWait = Rand_Range(100) + 0x28;
    if (((AtBatState *)gAtBat)->cpuSlot == 1) {
        ((AtBatState *)gAtBat)->cpuTiming = 0.1f * Random_GetRange(0, 0xB);
    } else {
        ((AtBatState *)gAtBat)->cpuTiming = 0.0f;
    }
    ((AtBatState *)gAtBat)->cpuPitchState = 1;
}

const u8 kPanelCourse10BF98[16] = { 1, 1, 1, 1, 3, 2, 6, 4, 5, 1, 7, 9, 8, 12, 10, 11 };
/* Selects the fixed pitch type mapped to the current batting practice submode. */
void BattingPractice_PickSubmodePitch(void) {
    ((AtBatState *)gAtBat)->cpuSlot = kPanelCourse10BF98[((GameState *)gGameState)->unk13B];
    ((AtBatState *)gAtBat)->cpuPitchWait = Rand_Range(100) + 0x28;
    ((AtBatState *)gAtBat)->cpuTiming = 0.0f;
    ((AtBatState *)gAtBat)->cpuPitchState = 1;
}

extern u8 *gMatch;
extern u8 Player_GetPitchType(void *, u8);
/* Counts down the pause before the batting practice pitcher begins throwing. */
void BattingPractice_WaitBeforePitch(void) {
    void *obj = (void *)((MatchState *)gMatch)->fielder[0].who;
    if (((AtBatState *)gAtBat)->cpuPitchWait == 0) {
        ((AtBatState *)gAtBat)->pitchSlot = ((AtBatState *)gAtBat)->cpuSlot;
        ((AtBatState *)gAtBat)->pitchKind = Player_GetPitchType(obj, ((AtBatState *)gAtBat)->pitchSlot);
        if (((AtBatState *)gAtBat)->batterState == 11) {
            ((AtBatState *)gAtBat)->cpuPitchWait = 10;
        } else {
            ((AtBatState *)gAtBat)->cpuPitchState = 2;
        }
    } else {
        ((AtBatState *)gAtBat)->cpuPitchWait--;
    }
}
#pragma push
#pragma fp_contract off
/* Picks a pitch target inside the selected strike-zone squares using the standard practice box. */
void BattingPractice_PickWideTarget(void) {
    u8 course = ((AtBatState *)gAtBat)->cpuSlot;
    u8 speed = Player_GetPitchType((void *)((MatchState *)gMatch)->fielder[0].who, course);
    s32 zones;
    f32 y, width, height, x, left, right;
    s32 count, i;
    ((AtBatState *)gAtBat)->pitchSlot = course;
    ((AtBatState *)gAtBat)->pitchKind = speed;
    ((AtBatState *)gAtBat)->timing = ((AtBatState *)gAtBat)->cpuTiming;
    left = Pitch_GetZoneLeft();
    right = Pitch_GetZoneRight();
    x = 0.5f * (right + left);
    y = 10.26739f;
    width = 13.580217f;
    height = 13.953478f;
    zones = ((GameState *)gGameState)->practiceZones;
    if (zones & 0x1FF) {
        count = 0;
        for (i = 0; i < 9; i++) {
            count += (zones >> i) & 1;
        }
        count = Random_GetRange(0, count);
        for (i = 0; i < 9; i++) {
            count -= (zones >> i) & 1;
            if (count < 0) {
                break;
            }
        }
        width /= 3.0f;
        height /= 3.0f;
        x -= 1.5f * width;
        x += width * (i % 3);
        x += width * Random_GetRange(0, 101) / 100.0f;
        y += 1.5f * height;
        y -= height * (i / 3);
        y -= height * Random_GetRange(0, 101) / 100.0f;
    } else {
        x -= width / 2.0f;
        x += width * Random_GetRange(0, 301) / 300.0f;
        y -= height / 2.0f;
        y += height * Random_GetRange(0, 301) / 300.0f;
    }
    x -= Pitch_GetSlotBreakX(course);
    y -= Pitch_GetSlotBreakY(course);
    ((AtBatState *)gAtBat)->cpuTargetX = -10.25f < x ? (x < 10.25f ? x : 10.25f) : -10.25f;
    ((AtBatState *)gAtBat)->cpuTargetY = 2.8173904f < y ? (y < 20.21739f ? y : 20.21739f) : 2.8173904f;
    ((AtBatState *)gAtBat)->cpuPitchState = 4;
}
#pragma pop
#pragma push
#pragma fp_contract off
/* Picks a pitch target inside the selected strike-zone squares using a tighter fastball box. */
void BattingPractice_PickTightTarget(void) {
    u8 course = ((AtBatState *)gAtBat)->cpuSlot;
    u8 speed = Player_GetPitchType((void *)((MatchState *)gMatch)->fielder[0].who, course);
    s32 zones;
    f32 y, width, height, x, left, right;
    s32 count, i;
    ((AtBatState *)gAtBat)->pitchSlot = course;
    ((AtBatState *)gAtBat)->pitchKind = speed;
    ((AtBatState *)gAtBat)->timing = ((AtBatState *)gAtBat)->cpuTiming;
    left = Pitch_GetZoneLeft();
    right = Pitch_GetZoneRight();
    x = 0.5f * (right + left);
    y = 10.26739f;
    width = 11.526739f;
    height = 11.9f;
    zones = ((GameState *)gGameState)->practiceZones;
    if (zones & 0x1FF) {
        count = 0;
        for (i = 0; i < 9; i++) {
            count += (zones >> i) & 1;
        }
        count = Random_GetRange(0, count);
        for (i = 0; i < 9; i++) {
            count -= (zones >> i) & 1;
            if (count < 0) {
                break;
            }
        }
        width /= 3.0f;
        height /= 3.0f;
        x -= 1.5f * width;
        x += width * (i % 3);
        x += width * Random_GetRange(0, 101) / 100.0f;
        y += 1.5f * height;
        y -= height * (i / 3);
        y -= height * Random_GetRange(0, 101) / 100.0f;
    } else {
        x -= width / 2.0f;
        x += width * Random_GetRange(0, 301) / 300.0f;
        y -= height / 2.0f;
        y += height * Random_GetRange(0, 301) / 300.0f;
    }
    x -= Pitch_GetSlotBreakX(course);
    y -= Pitch_GetSlotBreakY(course);
    ((AtBatState *)gAtBat)->cpuTargetX = -10.25f < x ? (x < 10.25f ? x : 10.25f) : -10.25f;
    ((AtBatState *)gAtBat)->cpuTargetY = 2.8173904f < y ? (y < 20.21739f ? y : 20.21739f) : 2.8173904f;
    ((AtBatState *)gAtBat)->cpuPitchState = 4;
}
#pragma pop

void fn_1_10C978(void) {
}

#pragma cplusplus on

extern "C" void Pane_Update(void *);
extern "C" void Pane_UpdateMatrix(void *);
extern "C" void Picture_GetLocalRect(void);
s32 lbl_1_data_19EB0[24] = {
    0x400c1234, 0x400c1114, 0x400c10cc, 0x400c0ff4, 0x400c1084, 0x400c103c, 0x400c0f64, 0x400c0fac, 0x400c0f1c,
    0x400c115c, 0x400c11ec, 0x400c11a4, 0x400c1234, 0x400c1114, 0x400c10cc, 0x400c0ff4, 0x400c1084, 0x400c103c,
    0x400c0f64, 0x400c0fac, 0x400c0f1c, 0x400c115c, 0x400c11ec, 0x400c11a4
};
void *lbl_1_data_19F10[16] = {
    0, 0, (void *)PositionBadge_Destroy, (void *)Picture_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw,
    (void *)Pane_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix,
    (void *)Pane_ClearChanged, (void *)Picture_Draw, (void *)Pane_EndClip, (void *)Picture_GetLocalRect, 0
};
void (*lbl_1_data_19F50[16])(void) = {
    (void (*)(void))BattingPractice_StepAllPitchesOrdered, (void (*)(void))BattingPractice_UpdateBreakingMode,
    (void (*)(void))BattingPractice_StepAllPitchesRandom, (void (*)(void))BattingPractice_StepFastballOnly,
    (void (*)(void))BattingPractice_StepFixedPitch, (void (*)(void))BattingPractice_StepFixedPitch,
    (void (*)(void))BattingPractice_StepFixedPitch, (void (*)(void))BattingPractice_StepFixedPitch,
    (void (*)(void))BattingPractice_StepFixedPitch, (void (*)(void))BattingPractice_StepFixedPitch,
    (void (*)(void))BattingPractice_StepFixedPitch, (void (*)(void))BattingPractice_StepFixedPitch,
    (void (*)(void))BattingPractice_StepFixedPitch, (void (*)(void))BattingPractice_StepFixedPitch,
    (void (*)(void))BattingPractice_StepFixedPitch, (void (*)(void))BattingPractice_StepFixedPitch
};
void (*lbl_1_data_19F90[16])(void) = {
    (void (*)(void))BattingPractice_StepPitcherOrdered, (void (*)(void))BattingPractice_StepPitcherOrdered,
    (void (*)(void))BattingPractice_StepPitcherRandom, (void (*)(void))BattingPractice_StepFastballOnly,
    (void (*)(void))BattingPractice_StepSubmodeFixedPitch, (void (*)(void))BattingPractice_StepSubmodeFixedPitch,
    (void (*)(void))BattingPractice_StepSubmodeFixedPitch, (void (*)(void))BattingPractice_StepSubmodeFixedPitch,
    (void (*)(void))BattingPractice_StepSubmodeFixedPitch, (void (*)(void))BattingPractice_StepSubmodeFixedPitch,
    (void (*)(void))BattingPractice_StepSubmodeFixedPitch, (void (*)(void))BattingPractice_StepSubmodeFixedPitch,
    (void (*)(void))BattingPractice_StepSubmodeFixedPitch, (void (*)(void))BattingPractice_StepSubmodeFixedPitch,
    (void (*)(void))BattingPractice_StepSubmodeFixedPitch, (void (*)(void))BattingPractice_StepSubmodeFixedPitch
};
void (*lbl_1_data_19FD0[6])(void) = {
    (void (*)(void))BattingPractice_PickNextPresetPitch, (void (*)(void))BattingPractice_WaitBeforePitch,
    (void (*)(void))CpuPitch_PressButtons, (void (*)(void))BattingPractice_PickWideTarget,
    (void (*)(void))CpuPitch_UpdateAim, (void (*)(void))fn_1_10C978
};
void (*lbl_1_data_19FE8[6])(void) = {
    (void (*)(void))BattingPractice_PickFastball, (void (*)(void))BattingPractice_WaitBeforePitch,
    (void (*)(void))CpuPitch_PressButtons, (void (*)(void))BattingPractice_PickTightTarget,
    (void (*)(void))CpuPitch_UpdateAim, (void (*)(void))fn_1_10C978
};
void (*lbl_1_data_1A000[6])(void) = {
    (void (*)(void))BattingPractice_PickModePitch, (void (*)(void))BattingPractice_WaitBeforePitch,
    (void (*)(void))CpuPitch_PressButtons, (void (*)(void))BattingPractice_PickTightTarget,
    (void (*)(void))CpuPitch_UpdateAim, (void (*)(void))fn_1_10C978
};
void (*lbl_1_data_1A018[6])(void) = {
    (void (*)(void))BattingPractice_PickRandomPresetPitch, (void (*)(void))BattingPractice_WaitBeforePitch,
    (void (*)(void))CpuPitch_PressButtons, (void (*)(void))BattingPractice_PickWideTarget,
    (void (*)(void))CpuPitch_UpdateAim, (void (*)(void))fn_1_10C978
};
void (*lbl_1_data_1A030[6])(void) = {
    (void (*)(void))BattingPractice_PickRandomKnownPitch, (void (*)(void))BattingPractice_WaitBeforePitch,
    (void (*)(void))CpuPitch_PressButtons, (void (*)(void))BattingPractice_PickWideTarget,
    (void (*)(void))CpuPitch_UpdateAim, (void (*)(void))fn_1_10C978
};
void (*lbl_1_data_1A048[6])(void) = {
    (void (*)(void))BattingPractice_PickNextKnownPitch, (void (*)(void))BattingPractice_WaitBeforePitch,
    (void (*)(void))CpuPitch_PressButtons, (void (*)(void))BattingPractice_PickWideTarget,
    (void (*)(void))CpuPitch_UpdateAim, (void (*)(void))fn_1_10C978
};
void (*lbl_1_data_1A060[6])(void) = {
    (void (*)(void))BattingPractice_PickSubmodePitch, (void (*)(void))BattingPractice_WaitBeforePitch,
    (void (*)(void))CpuPitch_PressButtons, (void (*)(void))BattingPractice_PickTightTarget,
    (void (*)(void))CpuPitch_UpdateAim, (void (*)(void))fn_1_10C978
};
