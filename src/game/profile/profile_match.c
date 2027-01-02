/* ProfileMatch, Anim and ProfileCard. Code from 0x111A2C to 0x1146D0 of ovl_main. */
#include "common.h"
#include "game/roster/offset_of.h"
#include "engine/file/files.h"
#include "game/match/match_state.h"
#include "game/types.h"
#include "game/profile/types.h"
#include "engine/file/surf_builder.h"
#include "engine/scene/node.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "game/anim/anim.h"
#include "game/menu/boot_scene.h"
#include "game/profile/profile_table.h"
#include "game/roster/pitch_chart.h"
#include "game/ui/window_box.h"
#include "engine/2d/picture_group.h"
#include "engine/2d/picture.h"
#include "game/screen.h"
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
extern void *lbl_1_data_1A1F0[];
extern u8 *Match_GetSide(s32);
extern void Anim_SetMoverMirrored(s32 *, s32);
extern void Pane_Draw(void *);

typedef struct { u8 pad0[0x30]; s32 unk30; s32 tbl[3]; s32 index; s32 cnt[3]; void *ptr[3]; s32 mode[3]; } Unk11AA64;
extern void __ptmf_scall(s32, void *);
#pragma cplusplus on
typedef void (SeqOwnerSt::*SeqOwnerStFn)();
typedef struct SeqStepSt { SeqOwnerStFn fn; s32 unkC; } SeqStepSt;
static inline void SeqStepSt_call(SeqOwnerSt *self, SeqStepSt *step) { (self->*(step->fn))(); }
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
extern const f32 lbl_1_rodata_115F0[];
extern s32 Anim_IsOnFrame(void *, f32);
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

extern u32 lbl_1_bss_8310;

#pragma cplusplus on
class VObj11411C { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(); };
class VObj11412C { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };
class VObj1140B8 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(s32);
};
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
#pragma cplusplus reset

extern MatchState *gMatch;

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma scheduling on

extern int Match_GetControlMode(void);
extern u32 Input_GetControllerType(s32);

#pragma scheduling on

#pragma use_lmw_stmw on
#pragma optimize_for_size on

#pragma optimize_for_size reset
#pragma use_lmw_stmw reset

#pragma scheduling on

#pragma scheduling off
extern int Match_GetGameMode(void);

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

extern "C" void *Label_Add(void *, s32, s32);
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
s32 ProfileRecord_GetSlot(void *);
void *ProfileRecord_GetName(void *);
s32 ProfileRecord_IsUsed(void *);
u8 *ProfileRecord_GetVersusRecord(u8 *, s32);
u8 *ProfileRecord_GetTotalRecord(u8 *);
u8 *ProfileRecord_GetCpuRecord(u8 *);
u8 *ProfileRecord_GetFilteredVersusRecord(u8 *, s32);
u8 *ProfileRecord_GetFilteredTotalRecord(u8 *);
u8 *ProfileRecord_GetFilteredCpuRecord(u8 *);
u8 *ProfileRecord_GetTeamStats(u8 *, s32);
/* the table */

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

/* State of the bit packer: one value and its bit width per entry, 0xFF ends the widths. */
/* masks of 0 to 7 bits */
#pragma cplusplus on

#pragma cplusplus off
#pragma opt_propagation off

#pragma dont_inline on
extern s32 lbl_1_bss_8300;  /* entries */
extern s32 lbl_1_bss_8304;  /* read position */
extern u8 *lbl_1_bss_8308;  /* values */
extern u8 *lbl_1_bss_830C;  /* widths */
extern u32 lbl_1_bss_8310;
extern s32 lbl_1_bss_8314;  /* total bits */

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

/* Chooses whose profile is noted in the save as the one in use. */
void Profile_SetSavedSide(s32 arg0) {
    lbl_1_bss_8310 = arg0;
}

/* Creates the helper that adds a finished match to the players' profiles. */
void **ProfileMatch_Create(void **arg0) {
    extern unsigned char lbl_1_data_1A158[];
    *arg0 = lbl_1_data_1A158;
    return arg0;
}

/* Puts away the helper that adds a match to the profiles. */
int ProfileMatch_Destroy(int arg0, int arg1) {
    if (arg0 != 0) {
        if (arg1 > 0) {
            Memory_Delete((void *)arg0);
        }
    }
    return arg0;
}

/* Tells whether the match that ended counts for the profiles of the people who played it. */
s32 ProfileMatch_IsCounted(void *arg0) {
    s32 a;
    s32 b;
    s32 m;
    if (Match_GetGameMode() != 0) {
        return 0;
    }
    if (Input_GetControllerType(0) == 0) {
        return 0;
    }
    a = ProfileTable_GetSideRecord(0);
    b = ProfileTable_GetSideRecord(1);
    m = Match_GetControlMode();
    if (m == 0) {
        if (a != 0) {
            return 1;
        }
    } else if (m == 1) {
        if (a != 0 || b != 0) {
            return 1;
        }
    } else {
        return 0;
    }
    return 0;
}
#pragma use_lmw_stmw on
static inline void Count111F2C(u16 *p, u32 a, u32 b)
{
    if (a > b) {
        p[0]++;
    } else if (a < b) {
        p[1]++;
    } else {
        p[2]++;
    }
    if ((s32)p[0] > 9999) {
        p[0] = 9999;
    }
    if ((s32)p[1] > 9999) {
        p[1] = 9999;
    }
    if ((s32)p[2] > 9999) {
        p[2] = 9999;
    }
}

static inline s32 Flag111F2C(void)
{
    if (gMatch->unk27 && gMatch->unk5A) {
        return 1;
    }
    return 0;
}
void *ProfileRecord_GetSummaryStats(u8 *);
u8 *ProfileRecord_GetPitchTypeStats();
u8 *ProfileRecord_GetBattedBallStats(u8 *);
void ProfileMatch_AddFeats();
void ProfileMatch_AddPitchTypes();
void ProfileMatch_AddBattedBalls();
void ProfileMatch_AddTeamRecord();
void ProfileMatch_AddVersusResult();
#pragma dont_inline off
/* Adds a game won, lost or drawn to a record, up to 9999. */
static inline void count111B40(u16 *p, u32 a, u32 b) {
    if (a > b) {
        p[0]++;
    } else if (a < b) {
        p[1]++;
    } else {
        p[2]++;
    }
    if ((s32)p[0] > 9999) p[0] = 9999;
    if ((s32)p[1] > 9999) p[1] = 9999;
    if ((s32)p[2] > 9999) p[2] = 9999;
}
static inline s32 flag111B40(void) {
    if (gMatch->unk27 && gMatch->unk5A) return 1;
    return 0;
}
static inline void result111B40(void) {
    u8 *rec;
    u32 ours;
    u32 theirs;
    rec = (u8 *)ProfileTable_GetSideRecord(0);
    ours = Match_GetSide(0)[0x803];
    theirs = Match_GetSide(1)[0x803];
    count111B40((u16 *)((u8 *(*)(u8 *))ProfileRecord_GetCpuRecord)(rec), ours, theirs);
    count111B40((u16 *)((u8 *(*)(u8 *))ProfileRecord_GetTotalRecord)(rec), ours, theirs);
    if (flag111B40()) {
        count111B40((u16 *)((u8 *(*)(u8 *))ProfileRecord_GetFilteredCpuRecord)(rec), ours, theirs);
        count111B40((u16 *)((u8 *(*)(u8 *))ProfileRecord_GetFilteredTotalRecord)(rec), ours, theirs);
    }
}
static inline void side111B40(s32 self, s32 side) {
    u8 *rec = (u8 *)ProfileTable_GetSideRecord(side);
    ProfileMatch_AddFeats(self, ((u8 *(*)(u8 *))ProfileRecord_GetSummaryStats)(rec), side);
    ProfileMatch_AddPitchTypes(self, ProfileRecord_GetPitchTypeStats(rec), side);
    ProfileMatch_AddBattedBalls(self, ((u8 *(*)(u8 *))ProfileRecord_GetBattedBallStats)(rec), side);
    ProfileMatch_AddTeamRecord(self, side);
}
/* Adds the match that ended to the profiles: win, loss or draw, players, pitches and team. */
void ProfileMatch_AddResult(void *self_) {
    s32 self = (s32)self_;
    s32 second; s32 first; s32 mode; first = ProfileTable_GetSideRecord(0); second = ProfileTable_GetSideRecord(1); mode = Match_GetControlMode();
    if (mode == 0) {
        if (first != 0) {
            result111B40();
            side111B40(self, 0);
        }
    } else if (mode == 1) {
        ProfileMatch_AddVersusResult(self);
        if (first != 0) side111B40(self, 0);
        if (second != 0) side111B40(self, 1);
    }
}
#pragma dont_inline reset

/* Adds the result between two people to their profiles, also in the record of one against the other. */
void ProfileMatch_AddVersusResult(void)
{
    u8 sb;
    u8 sa;
    u8 *a;
    u8 *b;
    s32 x;
    s32 y;

    a = (u8 *)ProfileTable_GetSideRecord(0);
    b = (u8 *)ProfileTable_GetSideRecord(1);
    sa = Match_GetSide(0)[0x803];
    sb = Match_GetSide(1)[0x803];
    if (a == NULL && b == NULL) {
        return;
    }
    if (a != NULL && b != NULL) {
        x = ((s32 (*)(void *))ProfileRecord_GetSlot)(a);
        y = ((s32 (*)(void *))ProfileRecord_GetSlot)(b);
        Count111F2C((u16 *)((u8 *(*)(u8 *, s32))ProfileRecord_GetVersusRecord)(a, y), sa, sb);
        Count111F2C((u16 *)((u8 *(*)(u8 *, s32))ProfileRecord_GetVersusRecord)(b, x), sb, sa);
        Count111F2C((u16 *)((u8 *(*)(u8 *))ProfileRecord_GetTotalRecord)(a), sa, sb);
        Count111F2C((u16 *)((u8 *(*)(u8 *))ProfileRecord_GetTotalRecord)(b), sb, sa);
        if (Flag111F2C()) {
            Count111F2C((u16 *)((u8 *(*)(u8 *, s32))ProfileRecord_GetFilteredVersusRecord)(a, y), sa, sb);
            Count111F2C((u16 *)((u8 *(*)(u8 *, s32))ProfileRecord_GetFilteredVersusRecord)(b, x), sb, sa);
            Count111F2C((u16 *)((u8 *(*)(u8 *))ProfileRecord_GetFilteredTotalRecord)(a), sa, sb);
            Count111F2C((u16 *)((u8 *(*)(u8 *))ProfileRecord_GetFilteredTotalRecord)(b), sb, sa);
        }
    } else if (a != NULL && b == NULL) {
        Count111F2C((u16 *)((u8 *(*)(u8 *))ProfileRecord_GetTotalRecord)(a), sa, sb);
        if (Flag111F2C()) {
            Count111F2C((u16 *)((u8 *(*)(u8 *))ProfileRecord_GetFilteredTotalRecord)(a), sa, sb);
        }
    } else if (a == NULL && b != NULL) {
        Count111F2C((u16 *)((u8 *(*)(u8 *))ProfileRecord_GetTotalRecord)(b), sb, sa);
        if (Flag111F2C()) {
            Count111F2C((u16 *)((u8 *(*)(u8 *))ProfileRecord_GetFilteredTotalRecord)(b), sb, sa);
        }
    }
}
#pragma use_lmw_stmw reset

extern void ProfileMatch_AddBatting(s32, u8 *, s32);
extern void ProfileMatch_AddPitching(s32, u8 *, s32);
#pragma dont_inline on
#pragma use_lmw_stmw on
/* Adds the match to what the profile has done with that team. */
void ProfileMatch_AddTeamRecord(s32 arg0, s32 arg1) {
    u8 *book = (u8 *)ProfileTable_GetSideRecord(arg1);
    u8 *mine = Match_GetSide(arg1);
    u8 *other = Match_GetSide(arg1 == 0);
    s32 team = *mine;

    if (Team_IsMlb(team) != 0) {
        u16 *record = (u16 *)ProfileRecord_GetTeamStats(book, team);
        u8 ours;
        u8 theirs;

        theirs = other[0x803];
        ours = mine[0x803];
        if (ours > theirs) {
            record[0]++;
        } else if (ours < theirs) {
            record[1]++;
        } else {
            record[2]++;
        }
        if ((s32)record[0] > 9999) {
            record[0] = 9999;
        }
        if ((s32)record[1] > 9999) {
            record[1] = 9999;
        }
        if ((s32)record[2] > 9999) {
            record[2] = 9999;
        }
        ProfileMatch_AddBatting(arg0, (u8 *)(record + 4), arg1);
        ProfileMatch_AddPitching(arg0, (u8 *)(record + 0x14), arg1);
        ProfileTable_AddSideTeamPlay(arg1, team);
    }
}
#pragma use_lmw_stmw reset
#pragma dont_inline reset
#pragma use_lmw_stmw on
static inline void clr_11277C(List11277C *l) { s32 i; l->n = 0; for (i = 0; i < 40; i++) l->id[i] = 0; }
/* Adds what the batters did in the match to the totals of a team in a profile. */
void ProfileMatch_AddBatting(s32 self, u8 * w_, s32 team) {
    u16 * w = (u16 *)w_;
    List11277C l;
    u8 *p;
    s32 n;
    s32 i;
    u8 *s;
    clr_11277C(&l);
    Match_ListBattersByOrder(team, &l, 1);
    n = l.n;
    p = (u8 *)&l;
    for (i = 0; i < n; p++, i++) {
        s = (u8 *)Match_GetBattingStats(team, p[1]);
        w[0] = w[0] + (s[6] - ((s[0xe] + s[0xd]) + (s[0xf] + s[0x10])));
        w[1] += s[7];
        w[2] += s[8];
        w[3] += s[9];
        w[4] += s[0xa];
        w[5] += s[0xb];
        w[6] += s[0xc];
        w[7] += s[0xd];
        w[8] += s[0xe];
        w[9] += s[0xf];
        w[10] += s[0x10];
        w[11] += s[0x11];
        w[12] += s[0x12];
        w[13] += s[0x16];
        w[14] += s[0x1a];
    }
    if ((s32)w[0] > 9999) w[0] = 9999;
    if ((s32)w[1] > 9999) w[1] = 9999;
    if ((s32)w[2] > 9999) w[2] = 9999;
    if ((s32)w[3] > 9999) w[3] = 9999;
    if ((s32)w[4] > 9999) w[4] = 9999;
    if ((s32)w[5] > 9999) w[5] = 9999;
    if ((s32)w[6] > 9999) w[6] = 9999;
    if ((s32)w[7] > 9999) w[7] = 9999;
    if ((s32)w[8] > 9999) w[8] = 9999;
    if ((s32)w[9] > 9999) w[9] = 9999;
    if ((s32)w[10] > 9999) w[10] = 9999;
    if ((s32)w[11] > 9999) w[11] = 9999;
    if ((s32)w[12] > 9999) w[12] = 9999;
    if ((s32)w[13] > 9999) w[13] = 9999;
    if ((s32)w[14] > 9999) w[14] = 9999;
}
#pragma use_lmw_stmw reset
#pragma use_lmw_stmw on
int Match_ListPitchersUsed();
u8 *Match_GetPitchingStats(s32, s32);
typedef struct {
    u8 pad0[4];
    u16 outs;                    /* 0x04 */
    u8 pad6[2];
    u8 b8, b9, bA, bB, bC, bD, bE, bF, b10, b11, b12, b13;
    u8 pad14[5];
    u8 b19;
} Pitched112AC8;
typedef struct { u32 total; u16 v[11]; } Totals112AC8;
/* Adds what the pitchers of the team did in the game to its totals. */
void ProfileMatch_AddPitching(s32 self, u8 *totals, s32 team) {

    Totals112AC8 *w = (Totals112AC8 *)totals;
    List11277C l;
    u8 *p;
    s32 n;
    s32 i;
    Pitched112AC8 *s;
    clr_11277C(&l);
    Match_ListPitchersUsed(team, &l);
    n = l.n;
    p = (u8 *)&l;
    for (i = 0; i < n; p++, i++) {
        s = (Pitched112AC8 *)Match_GetPitchingStats(team, p[1]);
        w->total += s->outs;
        w->v[0] += s->b8;
        w->v[1] += s->b19;
        w->v[2] += s->bC;
        w->v[3] += s->bF;
        w->v[4] += s->b10;
        w->v[5] += s->b11;
        w->v[6] += s->b12;
        w->v[7] += s->bB;
        w->v[8] += s->bA;
        w->v[9] += s->b13;
        if (i == 0 && s->b8 >= 18 && s->bA <= 3) w->v[10]++;
    }
    if (w->total > 99999) w->total = 99999;
    if ((s32)w->v[0] > 9999) w->v[0] = 9999;
    if ((s32)w->v[1] > 9999) w->v[1] = 9999;
    if ((s32)w->v[2] > 9999) w->v[2] = 9999;
    if ((s32)w->v[3] > 9999) w->v[3] = 9999;
    if ((s32)w->v[4] > 9999) w->v[4] = 9999;
    if ((s32)w->v[5] > 9999) w->v[5] = 9999;
    if ((s32)w->v[6] > 9999) w->v[6] = 9999;
    if ((s32)w->v[7] > 9999) w->v[7] = 9999;
    if ((s32)w->v[8] > 9999) w->v[8] = 9999;
    if ((s32)w->v[9] > 9999) w->v[9] = 9999;
    if ((s32)w->v[10] > 9999) w->v[10] = 9999;
}
#pragma use_lmw_stmw reset
#pragma opt_lifetimes off
#pragma dont_inline off
#pragma use_lmw_stmw on
typedef struct { u16 w, l, t, pad; } Rec112DA4;
typedef struct { Rec112DA4 rec[6]; u16 a[10]; u16 h44, h46, h48, h4A, h4C, h4E, h50, h52; } Stat112DA4;
typedef struct { u8 p0[7]; u8 f7, f8, f9, fA, fB, fC; u8 pD[0x22]; u8 f2F; u8 p30[3];
    u8 b24 : 1; u8 : 1; u8 b26 : 1; u8 : 2; u8 b29 : 1; u8 : 2;
    u8 flags; } Bat112DA4;
typedef struct { u8 p0; u8 : 4; u8 d28 : 1; u8 : 1; u8 d30 : 1; u8 : 1; u8 p2[9]; u8 fB, fC; u8 pD[3]; u8 f10; } Pit112DA4;

static inline void Count112DA4(Rec112DA4 *p, u32 a, u32 b)
{
    if (a > b) {
        p->w++;
    } else if (a < b) {
        p->l++;
    } else {
        p->t++;
    }
    if ((s32)p->w > 9999) {
        p->w = 9999;
    }
    if ((s32)p->l > 9999) {
        p->l = 9999;
    }
    if ((s32)p->t > 9999) {
        p->t = 9999;
    }
}

static inline s32 Flag112DA4(void)
{
    if (gMatch->unk27 && gMatch->unk5A) {
        return 1;
    }
    return 0;
}

/* Whether the game counts for one of the six records: with a rival, at home, ..., shut out, by one run, called off. */
static inline s32 counts112DA4(s32 kind, u8 ours, u8 theirs, s32 diff) {
    s32 ok = 0;
    switch (kind) {
    case 0:
        if (gMatch->unk1A122 <= 1 && Match_GetSide(gMatch->unk1A122) == (u8 *)gMatch->winner) ok = 1;
        break;
    case 1:
        if (gMatch->unk1A123 <= 1) ok = 1;
        break;
    case 2:
        if (gMatch->unk59) ok = 1;
        break;
    case 3:
        if (ours == 0 || theirs == 0) ok = 1;
        break;
    case 4:
        if (abs(diff) == 1) ok = 1;
        break;
    case 5:
        if (gMatch->innings < gMatch->inning) ok = 1;
        break;
    }
    return ok;
}
static inline void records112DA4(Stat112DA4 *w, s32 team) {
    s32 i;
    u8 theirs;
    s32 diff;
    Rec112DA4 *rec;
    u8 ours;
    ours = Match_GetSide(team)[0x803];
    theirs = Match_GetSide(team == 0)[0x803];
    diff = ours - theirs;
    for (i = 0, rec = w->rec; i < 6; i++, rec++) {
        if (counts112DA4(i, ours, theirs, diff)) Count112DA4(rec, ours, theirs);
    }
}
static inline void players112DA4(Stat112DA4 *w, s32 team) {
    List11277C pitchers;
    List11277C batters;
    s32 steals;
    u8 *other;
    u8 *p;
    {
    s32 i;
    s32 n;
    s32 homers;
    Bat112DA4 *s;
    s32 hits;
    steals = 0; clr_11277C(&batters); hits = 0; homers = 0;
    Match_ListBattersByOrder(team, &batters, 1);
    n = batters.n;
    p = (u8 *)&batters;
    for (i = 0; i < n; p++, i++) {
        s = (Bat112DA4 *)Match_GetBattingStats(team, p[1]);
        w->a[0] += s->b26;
        w->a[1] += s->f2F;
        w->a[2] += s->b29;
        w->a[3] += s->b24;
        if ((s->flags & 0x1) && (s->flags & 0x2)) w->a[4]++;
        if ((s->flags & 0x8)) w->a[5]++;
        if ((s->flags & 0x80)) w->a[6]++;
        if ((s->flags & 0x10)) { w->a[7]++; w->a[5]++; w->a[6]++; }
        if ((s->flags & 0x20)) w->a[8]++;
        if ((s->flags & 0x40)) { w->a[9]++; w->a[8]++; w->a[7]++; w->a[6]++; w->a[5]++; }
        if ((u8)(s->f7 - (s->f8 + s->f9 + s->fA)) != 0 && s->f8 && s->f9 && s->fA) w->h48++;
        steals += s->fC;
        hits += s->f7;
        homers += s->fA;
    }
    if (w->h4A < (u16)steals) w->h4A = steals;
    if (w->h50 < (u16)hits) w->h50 = hits;
    if (w->h52 < (u16)homers) w->h52 = homers;
    }
    {
    s32 i;
    s32 n;
    s32 hits;
    Pit112DA4 *s;
    Match_GetSide(team);
    other = Match_GetSide(team == 0);
    steals = 0; clr_11277C(&pitchers); hits = 0;
    Match_ListPitchersUsed(team, &pitchers);
    n = pitchers.n;
    p = (u8 *)&pitchers;
    for (i = 0; i < n; p++, i++) {
        s = (Pit112DA4 *)Match_GetPitchingStats(team, p[1]);
        if (i == 0 && s->d28 && s->d30 && s->fB == 0 && s->fC == 0) {
            if (other[0x886] == 0) {
                w->h44++;
                w->h46++;
            } else {
                w->h46++;
            }
        }
        hits += s->fB;
        steals += s->f10;
    }
    if (w->h4C < (u16)hits) w->h4C = hits;
    if (w->h4E < (u16)steals) w->h4E = steals;
    }
}
/* Adds the special matches and feats to a profile: shutouts, one run games, extra innings, cycles, perfect games
   and best marks. */
void ProfileMatch_AddFeats(s32 self, Stat112DA4 *w, s32 team) {
    s32 i;
    if (gMatch->innings >= 9 && !Flag112DA4()) {
        records112DA4(w, team);
        players112DA4(w, team);
        for (i = 0; i < 10; i++) {
            if ((s32)w->a[i] > 9999) w->a[i] = 9999;
        }
        if ((s32)w->h44 > 9999) w->h44 = 9999;
        if ((s32)w->h46 > 9999) w->h46 = 9999;
        if ((s32)w->h48 > 9999) w->h48 = 9999;
        if ((s32)w->h4A > 9999) w->h4A = 9999;
        if ((s32)w->h4C > 9999) w->h4C = 9999;
        if ((s32)w->h4E > 9999) w->h4E = 9999;
        if ((s32)w->h50 > 9999) w->h50 = 9999;
        if ((s32)w->h52 > 9999) w->h52 = 9999;
    }
}

#pragma use_lmw_stmw reset
#pragma dont_inline reset
#pragma opt_lifetimes reset

#pragma function_align 4
#pragma use_lmw_stmw on
typedef struct { u32 total; u16 f[14]; u16 g[5][5]; } Rec11353C;
typedef struct { Rec11353C r[7]; } Side11353C;
static inline s32 sum_11353C(u8 *q) { s32 i; s32 s = 0; for (i = 0; i < 14; i++) s += q[i]; return s; }
static inline void clr_11353C(List11353C *l) { s32 i; l->n = 0; for (i = 0; i < 40; i++) l->id[i] = 0; }
void *Match_GetPitchTypeStats(s32, u32, s32, s32, u8, u8);
/* Adds the pitches thrown to a profile, by the arm of the pitcher, the kind of pitch and the place. */
void ProfileMatch_AddPitchTypes(s32 self, Side11353C *w, s32 team) {
    List11353C l;
    u32 id;
    u8 *p;
    Rec11353C *row;
    Rec11353C *r;
    u8 *t;
    s32 n, i, k, j;
    u32 a, b;
    u8 *q;
    t = Match_GetSide(team);
    clr_11353C(&l);
    Match_ListPitchersUsed(team, &l);
    n = l.n;
    p = (u8 *)&l;
    for (i = 0; i < n; p++, i++) {
        id = p[1];
        if (((u8 *)Match_GetPlayerRecord(t, id))[0x6f] == 0) r = w[0].r;
        else r = w[1].r;
        for (k = 0; k < 7; k++, r++) {
            q = (u8 *)Match_GetPitchTypeStats(team, id, k, 0, 0, 0);
            r->total += sum_11353C(q);
            if (r->total > 99999) r->total = 99999;
            for (j = 0; j < 14; j++) {
                r->f[j] += q[j];
                if ((s32)r->f[j] > 9999) r->f[j] = 9999;
            }
            for (a = 0; a < 5; a++) {
                row = (Rec11353C *)((u8 *)r + (u8)a * 2);
                for (b = 0; b < 5; b++) {
                    q = (u8 *)Match_GetPitchTypeStats(team, id, k, 2, (u8)b, (u8)a);
                    row->g[(u8)b][0] = row->g[(u8)b][0] + sum_11353C(q);
                    if ((s32)row->g[(u8)b][0] > 9999) row->g[(u8)b][0] = 9999;
                }
            }
        }
    }
}
#pragma use_lmw_stmw reset
#pragma function_align reset
#pragma dont_inline off
#pragma use_lmw_stmw on
typedef struct { u16 a; u8 b, c, d, e; } G11390C;
typedef struct { u32 total; u32 f[9]; u32 s[2][3]; } Row11390C;
typedef struct { Row11390C r[5]; } Side11390C;
typedef struct { u32 t0, t4; u32 pair[2][2]; Side11390C side[2]; } S11390C;
u8 *fn_1_7EABC(s32);
u8 *fn_1_7EAD8(s32, s32);
u8 *fn_1_7EB18(s32, s32, s32, s32);
u8 *fn_1_7EB7C(s32, s32, s32);
static inline u32 get11390C(G11390C *g, s32 j) {
    s32 v = 0;
    switch (j) {
    case 0: v = g->a; break;
    case 1: v = g->b; break;
    case 2: v = g->c; break;
    case 3: v = g->d; break;
    case 4: v = g->e; break;
    }
    return v;
}
/* Adds the pitches of the game to the totals of the team, by kind of result. */
void ProfileMatch_AddBattedBalls(s32 a0, void *totals, s32 src)
{
    S11390C *self = (S11390C *)totals;
    s32 i;
    s32 j;
    s32 k;
    s32 m;
    s32 n;
    u16 *p;
    p = (u16 *)fn_1_7EABC(src);
    self->t0 += p[1];
    self->t4 += p[0];
    if (self->t0 > 99999) self->t0 = 99999;
    if (self->t4 > 99999) self->t4 = 99999;
    for (i = 0; i < 2; i++) {
        u32 *e = self->pair[i];
        p = (u16 *)fn_1_7EAD8(src, i);
        e[0] += p[1];
        e[1] += p[0];
        if (e[0] > 99999) e[0] = 99999;
        if (e[1] > 99999) e[1] = 99999;
    }
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 5; j++) {
            Row11390C *row = &self->side[i].r[j];
            for (k = 0; k < 9; k++) {
                G11390C *g = (G11390C *)fn_1_7EB7C(src, i, k);
                row->f[k] += get11390C(g, j);
                if (row->f[k] > 99999) row->f[k] = 99999;
            }
            for (m = 0; m < 2; m++) {
                u32 *s = row->s[m];
                for (n = 0; n < 3; n++) {
                    G11390C *g = (G11390C *)fn_1_7EB18(src, i, m, n);
                    s[n] += get11390C(g, j);
                    if (s[n] > 99999) s[n] = 99999;
                }
            }
            row->total = 0;
            for (k = 0; k < 9; k++) row->total += row->f[k];
            if (row->total > 99999) row->total = 99999;
        }
    }
}
#pragma use_lmw_stmw reset
#pragma dont_inline reset

extern void* gProfileTexts[18];
/* Gives one of the texts of the profile screens. */
void *Profile_GetText(s32 arg0) {
    return gProfileTexts[arg0];
}

extern void ProfileCard_Build(void *);
/* Creates the card that shows one of the five profiles. */
void *ProfileCard_Create(s32 arg0) {
    u8 *p = Memory_NewInHeap(0x6F0, 1);
    if (p != 0) {
        Pane_Create(p);
        *(void **)p = ((u8 *)lbl_1_data_1A1F0);
        Picture_Create(p + 0xE0);
        Picture_Create(p + 0x1E0);
        Picture_Create(p + 0x2E0);
        Picture_Create(p + 0x3E0);
        Picture_Create(p + 0x4E0);
        Picture_Create(p + 0x5E0);
        *(void **)(p + 0x6E8) = 0;
        *(void **)(p + 0x6E0) = 0;
        *(void **)(p + 0x6E4) = 0;
    }
    Screen_AttachNode(p, (void *)arg0);
    ProfileCard_Build(p);
    return p;
}

typedef struct ProfileCard {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 pad4[0xDC];
    /* 00E0 */ u8 objE0[0x100];
    /* 01E0 */ u8 obj1E0[0x100];
    /* 02E0 */ u8 obj2E0[0x100];
    /* 03E0 */ u8 obj3E0[0x100];
    /* 04E0 */ u8 obj4E0[0x100];
    /* 05E0 */ u8 obj5E0[0x100];
    /* 06E0 */ void *unk6E0;
    /* 06E4 */ void *unk6E4;
    /* 06E8 */ void *unk6E8;
} ProfileCard;
#pragma cplusplus on
extern void *lbl_1_data_1A1F0[];
/* Puts away the card of a profile. */
extern "C" void *ProfileCard_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        u8 *p = (u8 *)arg0;
        VObjFDA2C *a = ((VObjFDA2C *)((ProfileCard *)p)->unk6E4);
        ((ProfileCard *)arg0)->vtable = ((u8 *)lbl_1_data_1A1F0);
        if (a != 0) {
            if (a != 0) a->vf08(1);
            ((ProfileCard *)p)->unk6E4 = 0;
        }
        VObjFDA2C *b = ((VObjFDA2C *)((ProfileCard *)p)->unk6E0);
        if (b != 0) {
            if (b != 0) b->vf08(1);
            ((ProfileCard *)p)->unk6E0 = 0;
        }
        VObjFDA2C *c = ((VObjFDA2C *)((ProfileCard *)p)->unk6E8);
        if (c != 0) {
            if (c != 0) c->vf08(1);
            ((ProfileCard *)p)->unk6E8 = 0;
        }
        Picture_Destroy(((ProfileCard *)p)->obj5E0, -1);
        Picture_Destroy(((ProfileCard *)p)->obj4E0, -1);
        Picture_Destroy(((ProfileCard *)p)->obj3E0, -1);
        Picture_Destroy(((ProfileCard *)p)->obj2E0, -1);
        Picture_Destroy(((ProfileCard *)p)->obj1E0, -1);
        Picture_Destroy(((ProfileCard *)p)->objE0, -1);
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset
#pragma cplusplus on
#pragma dont_inline on
class V113DD4 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(void *);
};
/* scoreboard panel layout: element ids of the pane and the animations of its parts */
static s32 idCursorPos = 0x40000090;
static s32 idTitlePos = 0x40000098;
static s32 idPromptPos = 0x40000094;
static s32 idTitle = 0x400005e0;
static s32 idTitleEmpty = 0x400007e8;
static s32 idTitleOther = 0x400007e8;
static s32 idPane = 0x40000470;
static s32 idFrameAnim = 0x400005a4;
static s32 idMarkAnim = 0x4000091c;
static s32 idRow[5] = { 0x4000064c, 0x40000694, 0x400006dc, 0x40000724, 0x4000076c };
s32 idPrompt[2] = { 0x400af160, 0x400af1a8 };
extern "C" {
s32 ProfileRecord_IsUsed(void *);
void *ProfileRecord_GetName(void *);
void *Profile_GetText(s32);
}
#define O(off) ((V113DD4 *)(self + (off)))
#define P(off) (*(V113DD4 **)(self + (off)))
/* Shows one of the five profiles on the card: its number, its name or "No File". */
extern "C" void ProfileCard_Show(u8 *self, s32 idx) {
    O(0x4E0)->vf10(0);
    P(0x6E8)->vf10(0);
    O(0xE0)->vf10(0);
    O(0x1E0)->vf10(0);
    O(0x2E0)->vf10(0);
    if (idx < 5) {
        void *p = ProfileTable_GetRecord(idx);
        if (ProfileRecord_IsUsed(p) != 0) {
            p = ProfileRecord_GetName(p);
            O(0xE0)->vf10(1);
            O(0x3E0)->vf10(1);
            Picture_Load(((ProfileCard *)self)->obj3E0, FILE_env_profile_plate, idTitle);
            O(0x4E0)->vf10(1);
            Picture_SetAutoPos(((ProfileCard *)self)->obj4E0, 0);
            Picture_Load((u8 *)&((ProfileCard *)self)->vtable + OFFSET_OF(ProfileCard, obj4E0), FILE_env_profile_plate, idRow[(u8)idx]);
            P(0x6E8)->vf10(1);
            P(0x6E8)->vf40(p);
        } else {
            p = Profile_GetText(2);
            O(0xE0)->vf10(1);
            O(0x3E0)->vf10(1);
            Picture_Load(((ProfileCard *)self)->obj3E0, FILE_env_profile_plate, idTitle);
            O(0x4E0)->vf10(1);
            Picture_SetAutoPos(((ProfileCard *)self)->obj4E0, 0);
            Picture_Load((u8 *)&((ProfileCard *)self)->vtable + OFFSET_OF(ProfileCard, obj4E0), FILE_env_profile_plate, idRow[(u8)idx]);
            P(0x6E8)->vf10(1);
            P(0x6E8)->vf40(p);
            O(0x2E0)->vf10(1);
        }
    } else {
        P(0x6E8)->vf10(0);
        O(0x4E0)->vf10(0);
        O(0xE0)->vf10(0);
        O(0x1E0)->vf10(1);
        Picture_Load(((ProfileCard *)self)->obj3E0, FILE_env_profile_plate, idTitleEmpty);
    }
}
#undef O
#undef P
#pragma dont_inline reset
#pragma cplusplus reset

extern const s32 lbl_1_rodata_F430[][720];
#pragma cplusplus on
/* Writes a name on the card of a profile. */
extern "C" void ProfileCard_SetName(u8 *arg0, void *arg1_) {
    s32 arg1 = (s32)arg1_;
    (((VObj1140B8 *)((ProfileCard *)arg0)->unk6E8))->vf10(1);
    (((VObj1140B8 *)((ProfileCard *)arg0)->unk6E8))->vf40(arg1);
}

/* Shows or hides the mark of an empty profile on its card. */
extern "C" void ProfileCard_SetEmptyMark(u8 *arg0, s32 arg1) {
    ((VObj11411C *)(((ProfileCard *)arg0)->obj2E0))->vf10();
}

/* Shows or hides the small picture under the card of a profile. */
extern "C" void ProfileCard_SetPrompt(u8 *arg0, s32 arg1, u8 arg2) {
    ((VObj11412C *)(((ProfileCard *)arg0)->obj5E0))->vf10(0);
    if (arg1 != 0) {
        ((VObj11412C *)(arg0 + OFFSET_OF(ProfileCard, obj5E0)))->vf10(1);
        Picture_SetAutoPos((u8 *)&((ProfileCard *)arg0)->vtable + OFFSET_OF(ProfileCard, obj5E0), 0);
        Picture_Load(arg0 + OFFSET_OF(ProfileCard, obj5E0), FILE_env_menu_common, idPrompt[arg2]);
    }
}
#pragma cplusplus reset
#pragma cplusplus on
class V1141CC {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(s32);
};
struct F1141CC { f32 x, y, z, w; } __attribute__((aligned(16)));
extern "C" {
void *Label_Add(void *, s32, s32);
}
extern const s32 lbl_1_rodata_14CE8;
/* Places the pictures and the name of the card of a profile. */
extern "C" void ProfileCard_Build(void *arg0) {
    u8 *self = (u8 *)arg0;
    F1141CC v;
    v.x = v.y = v.z = 0.0f;
    v.w = 1.0f;
    Screen_AttachNode(((ProfileCard *)self)->objE0, (void *)self);
    ((void (*)(void *, s32))Pane_SetRoot)((u8 *)&((ProfileCard *)self)->vtable + OFFSET_OF(ProfileCard, objE0), 0);
    Picture_Load(self + OFFSET_OF(ProfileCard, objE0), FILE_env_profile_plate, idPane);
    ((ProfileCard *)self)->unk6E0 = SurfBuilder_Create(0x40);
    SurfBuilder_AddGroup(((ProfileCard *)self)->unk6E0, FILE_env_profile_plate, idFrameAnim);
    Screen_AttachNode(((ProfileCard *)self)->obj1E0, (void *)self);
    ((void (*)(void *, s32))Pane_SetRoot)((u8 *)&((ProfileCard *)self)->vtable + OFFSET_OF(ProfileCard, obj1E0), 0);
    Picture_SetData(self + OFFSET_OF(ProfileCard, obj1E0), (void *)((s32)SurfBuilder_Build(((ProfileCard *)self)->unk6E0, 1)));
    ((V1141CC *)(self + OFFSET_OF(ProfileCard, obj1E0)))->vf10(0);
    Layout_LoadPoint(&v, FILE_env_profile_plate, idCursorPos);
    ((ProfileCard *)self)->unk6E8 = Label_Add(self, 0x20, (u16)lbl_1_rodata_14CE8);
    ((void (*)(void *, s32))Pane_SetRoot)(((ProfileCard *)self)->unk6E8, 0);
    ((void (*)(void *, f32, f32))Pane_SetPosXY)(((ProfileCard *)self)->unk6E8, v.x, v.y);
    Screen_AttachNode(((ProfileCard *)self)->obj3E0, (void *)self);
    ((void (*)(void *, s32))Pane_SetRoot)((u8 *)&((ProfileCard *)self)->vtable + OFFSET_OF(ProfileCard, obj3E0), 0);
    Picture_Load(self + OFFSET_OF(ProfileCard, obj3E0), FILE_env_profile_plate, idTitle);
    Layout_LoadPoint(&v, FILE_env_profile_plate, idTitlePos);
    Screen_AttachNode(((ProfileCard *)self)->obj4E0, (void *)self);
    ((void (*)(void *, s32))Pane_SetRoot)((u8 *)&((ProfileCard *)self)->vtable + OFFSET_OF(ProfileCard, obj4E0), 0);
    Picture_Load(self + OFFSET_OF(ProfileCard, obj4E0), FILE_env_profile_plate, idRow[0]);
    ((void (*)(void *, f32, f32))Pane_SetPosXY)(self + OFFSET_OF(ProfileCard, obj4E0), v.x, v.y);
    Layout_LoadPoint(&v, FILE_env_profile_plate, idPromptPos);
    Screen_AttachNode(((ProfileCard *)self)->obj5E0, (void *)self);
    ((void (*)(void *, s32))Pane_SetRoot)((u8 *)&((ProfileCard *)self)->vtable + OFFSET_OF(ProfileCard, obj5E0), 0);
    Picture_Load(self + OFFSET_OF(ProfileCard, obj5E0), FILE_env_menu_common, idPrompt[0]);
    ((void (*)(void *, f32, f32))Pane_SetPosXY)(self + OFFSET_OF(ProfileCard, obj5E0), v.x, v.y);
    ((V1141CC *)(self + OFFSET_OF(ProfileCard, obj5E0)))->vf10(0);
    ((ProfileCard *)self)->unk6E4 = SurfBuilder_Create(0x40);
    SurfBuilder_AddGroup(((ProfileCard *)self)->unk6E4, FILE_env_profile_plate, idMarkAnim);
    Screen_AttachNode(((ProfileCard *)self)->obj2E0, (void *)self);
    ((void (*)(void *, s32))Pane_SetRoot)((u8 *)&((ProfileCard *)self)->vtable + OFFSET_OF(ProfileCard, obj2E0), 0);
    Picture_SetData(self + OFFSET_OF(ProfileCard, obj2E0), (void *)((s32)SurfBuilder_Build(((ProfileCard *)self)->unk6E4, 1)));
    ((V1141CC *)(self + OFFSET_OF(ProfileCard, obj2E0)))->vf10(0);
}
#pragma cplusplus reset

#pragma scheduling once
/* Tells how wide a letter is in a size of the game's font, to centre texts. */
s32 Font_GetLetterWidth(s32 arg0, s32 arg1) {
    u16 idx = arg1 & 0x1FFF;
    s32 v;
    if (idx >= 0xEA0 && idx <= 0xEFB) {
        idx -= 0xC30;
    }
    v = lbl_1_rodata_F430[arg0][idx];
    if (arg0 == 0) {
        v = 0x10 - v;
    } else if (arg0 == 1) {
        v = 0xE - v;
    } else if (arg0 == 2) {
        v = 0x16;
    }
    return v;
}
#pragma scheduling reset

/* Tells how much of the box of a letter is empty, so that the letters go close together. */
s32 Font_GetLetterMargin(s32 arg0, s32 arg1) {
    u16 idx = arg1 & 0x1FFF;
    if (idx >= 0xEA0 && idx <= 0xEFB) {
        idx -= 0xC30;
    }
    return lbl_1_rodata_F430[arg0][idx];
}

#pragma function_align 4
/* Tells how many letters of a text fit in a width. */
u16 Font_CountFittingLetters(s32 arg0, u16 *arg1, s32 arg2, s32 arg3) {
    s32 sum = 0;
    s32 i;
    for (i = 0; i < arg2; i++, arg1++) {
        sum += Font_GetLetterWidth(arg0, *arg1);
        if (sum > arg3) break;
    }
    return i;
}
#pragma function_align reset

void fn_1_114574(void) {
}

void fn_1_114578(void) {
}

void fn_1_11457C(void) {
}

extern void *lbl_1_data_1A230[];
/* Moves an animation for the profile card: the object of Anim_CreateMover. */
typedef struct AnimMover {
    /* 0 */ void *vtable;
    /* 4 */ void *anim; /* Anim */
    /* 8 */ s32 mirrored;
} AnimMover;

/* Prepares the part that all the motion controllers share: no model yet and right-handed. */
void Anim_CreateMover(void *arg0) {
    ((AnimMover *)arg0)->vtable = ((u8 *)lbl_1_data_1A230);
    ((AnimMover *)arg0)->anim = 0;
    ((AnimMover *)arg0)->mirrored = 0;
}

#pragma dont_inline on
/* Puts away the part that all the motion controllers share. */
void *Anim_DestroyMover(void *arg0, int arg1) {
    if (arg0 != 0) {
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma dont_inline reset

/* Tells a motion controller which character it moves. */
void Anim_SetMoverControl(void *arg0, s32 arg1) {
    ((AnimMover *)arg0)->anim = (void *)arg1;
}

/* Chooses whether the character moves as a left-hander, with every motion turned around. */
void Anim_SetMoverMirrored(s32 *arg0, s32 arg1) {
    ((AnimMover *)arg0)->mirrored = arg1;
    if (arg1 == 0) {
        Anim_SetMirrored(((AnimMover *)arg0)->anim, 0);
    } else {
        Anim_SetMirrored(((AnimMover *)arg0)->anim, 1);
    }
}

/* Tells whether the character is moving as a left-hander. */
s32 Anim_IsMoverMirrored(void *arg0) {
    return ((AnimMover *)arg0)->mirrored;
}

/* Tells whether the motion of a character has reached its last frame. */
s32 Anim_IsMoverMotionOver(s32 *arg0) {
    return Anim_IsAtEnd(((AnimMover *)arg0)->anim, 0, 2);
}

/* Tells which frame of its motion a character is on. */
f32 Anim_GetControllerFrame(s32 *arg0) {
    return Anim_GetFrame(((AnimMover *)arg0)->anim, 0, 2);
}

#pragma dont_inline on
/* Tells whether a motion is passing now through a given frame, so that something can happen just then. */
s32 Anim_IsOnFrame(void *arg0, f32 arg1) {
    s32 result = 0;
    if (arg1 >= Anim_GetFrame(((AnimMover *)arg0)->anim, 0, 2) - (*(f32 *)lbl_1_rodata_115F0)
        && arg1 < (*(f32 *)lbl_1_rodata_115F0) + Anim_GetFrame(((AnimMover *)arg0)->anim, 0, 2)) {
        result = 1;
    }
    return result;
}

void Anim_CreateMover(void *arg0);

extern void Pane_Update(void *);
extern void Pane_UpdateMatrix(void *);
const s32 lbl_1_rodata_F430[3][720] = {
    { 11, 11, 9, 12, 12, 10, 12, 12, 7, 11, 9, -1, -1, -1, 9, 7, 10, 7, -1, -1, -1, -1, -1, -1, -1, -1, -1, 8, -1, 8, 9, 9, 8, -1, 12, 3, 10, 11, 11, 9, 9, 11, 11, -1, -1, 11, 11, 9, 9, -1, -1, -1, -1, 8, 8, -1, -1, -1, -1, 7, 7, 7, 2, 5, 7, -1, 7, 7, -1, -1, 3, 4, -1, -1, 11, 10, 9, -1, 7, 4, 7, 5, 4, 5, 4, 7, 4, 7, 3, 2, 2, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 4, 3, 3, 6, 6, 6, 5, 4, -1, -1, 11, 11, 5, -1, -1, 7, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 11, 6, 7, 3, 3, 3, 3, -1, -1, -1, -1, -1, -1, -1, 3, 3, 3, 2, 2, 2, 2, 2, 2, 2, 2, -1, -1, -1, -1, -1, -1, -1, 5, 5, -1, -1, 3, -1, -1, -1, 2, 3, 2, 2, 2, 4, 2, 2, -1, 5, 8, 6, -1, -1, 6, 3, 3, 3, 2, 3, 2, 2, 2, 2, 5, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 7, 11, 7, 7, 7, 7, 7, 7, 7, 7, -1, -1, -1, -1, -1, -1, -1, 7, 7, 7, 7, 7, 7, 7, 7, 12, 8, 7, 8, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, -1, -1, -1, -1, -1, -1, 7, 7, 7, 7, 7, 7, 7, 7, 12, 10, 7, 11, 7, 8, 7, 7, 7, 9, 7, 8, 8, 7, 7, 7, 8, 8, -1, -1, -1, -1, 5, 2, 5, 2, 5, 3, 5, 2, 5, 2, 2, 2, 4, 2, 5, 3, 3, 2, 4, 2, 4, 3, 4, 3, 3, 2, 2, 2, 3, 2, 3, 3, 3, 2, 5, 2, 2, 3, 3, 4, 3, 2, 3, 3, 2, 2, 3, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 4, 2, 2, 3, 2, 5, 2, 5, 3, 5, 3, 3, 5, 2, 2, 2, 5, 2, 2, 2, 2, 2, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 5, 4, 6, 3, 6, 3, 4, 3, 5, 2, 4, 2, 3, 2, 3, 2, 3, 2, 3, 3, 2, 2, 2, 2, 3, 3, 3, 2, 4, 2, 3, 2, 3, 2, 5, 3, 2, 3, 2, 6, 5, 3, 2, 3, 2, 4, 2, 2, 2, 4, 3, 2, 3, 2, 2, 2, 2, 2, 2, 2, 2, 3, 4, 2, 4, 2, 5, 2, 5, 3, 6, 3, 3, 5, 3, 3, 4, 6, 3, 2, 2, 4, 3, 3, 6, 5, -1, -1, -1, -1, -1, -1, -1, -1, 3, 5, 5, 3, 4, 5, 4, 3, 12, 4, 3, 2, 4, 5, 4, 3, 4, 5, 4, 4, 3, 3, 3, 3, -1, -1, -1, -1, -1, -1, -1, -1, 5, 6, 6, 6, 7, 7, 6, 5, 10, 6, 5, 5, 6, 6, 6, 5, 5, 5, 5, 4, 4, 5, 3, 3, -1, -1, -1, -1, -1, -1, 3, 4, 4, 5, 3, 5, 4, 2, 4, 3, 4, 4, 4, 2, 4, 3, 4, 5, 4, 4, 3, 4, 3, 3, 5, 3, 2, 2, 2, 5, 4, 2, 4, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 5, 6, 6, 8, 5, 6, 6, 3, 7, 6, 6, 6, 5, 6, 6, 5, 6, 5, 6, 6, 5, 2, 4, 6, 6, 5, 4, 5, 5, 7, 6, 3, 7, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 11, 6, 7, 9, 11, 11, 7, 8, 7, 10, 2, 7, 7, 7, 7, 7, 7, 7, 7, 7, 9, 8, 8, 7, 5, 7, 7, 7, 7, 7, 7, 7, 7, 6, 7, 7, 7, 7, 7, 7, 7, 7, 7, 9, 8, 8, 7, 4, 7, 7, 7, 7, 8, 8, 8, 8, 7, 7, 2, 6, 4, 7, 5, 7, 2, 5, 7, 8, 7, 2, 2, 7, 4, 4, 4, 9, 4, 4, 2, 2, 7, 6, 7, 7, 8, 2, 7, 7, 7, 8, 3, 5, -1, -1, -1, -1 },
    { 4, 8, -1, 8, 8, 8, 8, 8, 4, 8, -1, -1, -1, -1, 7, 6, 2, 2, -1, -1, -1, -1, -1, -1, -1, -1, -1, 2, -1, -1, 0, 0, 3, -1, 8, -1, 4, 9, 9, 5, 5, 8, 8, -1, -1, 7, 7, 6, 6, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 2, 2, 2, -1, -1, 2, -1, 2, 2, -1, -1, -1, -1, -1, -1, 7, 8, 7, -1, 3, 4, 6, 3, 3, 3, 3, 6, 3, 3, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 3, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, -1, -1, -1, -1, -1, -1, -1, 2, 3, 2, 2, 3, 3, 2, 2, 8, 3, 2, 4, 0, 2, 2, 3, 2, 3, 3, 2, 3, 3, 2, 3, 3, 3, -1, -1, -1, -1, -1, -1, 4, 4, 4, 4, 4, 6, 4, 4, 9, 6, 4, 8, 2, 4, 4, 4, 4, 7, 4, 4, 4, 4, 2, 4, 4, 4, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1 },
    { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 }
};
const f32 lbl_1_rodata_115F0[2] = { 0.5f, 0.0f };
void *lbl_1_data_1A1F0[16] = {
    0, 0, (void *)ProfileCard_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw,
    (void *)Pane_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix,
    (void *)Pane_ClearChanged, (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, 0
};
void *lbl_1_data_1A230[4] = { 0, 0, (void *)Anim_DestroyMover, 0 };
