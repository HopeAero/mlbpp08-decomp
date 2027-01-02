/* Fielder, Defense and CpuField. Code from 0x3B7A7C to 0x3BBAC0 of ovl_main. */
#include "common.h"
#include "engine/file/files.h"
#include "game/match/match_state.h"
#include "game/match/field/field_play.h"
#include "game/types.h"
#include "pair.h"
#include "game/match/announcer.h"
#include "game/match/field/fielder.h"
#include "game/match/field/fielder_plan.h"
#include "game/match/field/fielder_speed_and_look.h"
#include "game/match/field/play.h"
#include "game/match/field/umpire.h"
#include "game/league/league_info_menus.h"
#include "game/league/league_options_menu.h"
#include "game/system/mode_checks_and_memory.h"
#include "game/stadium/collision_geometry.h"
#include "game/stadium/stadium_mesh.h"
#include "game/match/at_bat/at_bat_state.h"
extern void Window_AddPicture(void *, s32, u32, s32, u32);
static inline void fn_398330_inl_a(void *o, T398330_A *p) {
    StretchBar_LoadPictures(o, FILE_league_com, p->a, p->b, p->c);
}
static inline void fn_398330_inl_b(void *o, u32 x, T398330_B *p) {
    Window_AddPicture(o, FILE_league_com, x, FILE_league_main, p->b);
}
static inline void fn_3FF27C_append(LList3FF27C *list, LNode3FF27C *n) {
    n->prev = list->tail;
    n->next = (LNode3FF27C *)&list->first;
    list->tail->next = n;
    list->tail = n;
}
struct Ent3FF138;
static inline struct Ent3FF138 *Find3FF138(struct Obj3FF138 *self, int id) {
    struct Node3FF138 *n = self->head.next;
    if (&self->head == n) n = 0;
    while (1) {
        struct Ent3FF138 *e;
        if (n != 0) e = n->data; else e = 0;
        if (id == e->id) return e;
        if (n != 0) {
            n = n->next;
            if (n == &self->head) n = 0;
        }
        if (n == 0) return 0;
    }
}
/* The block at +4 of S3AEEF4, copied member by member. */
#pragma cplusplus on
static inline char *Find3FEF30(Sel3FEF30 *self, int id) {
    Node3FEF30 *end = (Node3FEF30 *)((char *)self + 4);
    Node3FEF30 *n = self->head;
    if (end == n) {
        n = 0;
    }
    while (n != 0) {
        char *o = n ? n->obj : 0;
        if (id == *(int *)(o + 0xE8)) return o;
        if (n != 0) {
            n = n->next;
            if (n == end) n = 0;
        }
    }
    return 0;
}
static inline LNode3FF2A8 *PopFront3FF2A8(u8 *list) {
    LNode3FF2A8 *node = *(LNode3FF2A8 **)(list + 4);
    if ((u8 *)node == list + 4) {
        node = 0;
    }
    if (node != 0) {
        node->prev->next = node->next;
        node->next->prev = node->prev;
        node->prev = 0;
        node->next = 0;
    }
    return node;
}
#pragma cplusplus reset
static inline BOOL InRange1B1C(s32 v) {
    if (v >= 0x1B && v <= 0x1C) {
        return 1;
    }
    return 0;
}
extern u8 *gAtBat;
extern u8 *gField;
#pragma cplusplus on
extern "C" {
/* Message and texture ids of the two result windows (LeagueMatchCard_SetState to LeagueScheduleMatchCard_BuildParts): they start
 * their original file's .data, so they go first once this file is split at League_SetMatchIndex. */
}
#pragma cplusplus reset
extern void Vec_Add(void *, void *, void *);
extern void Vec_Scale(void *, f32, void *);

extern f32 lbl_1_rodata_28DD8[];
extern const f32 lbl_1_rodata_28DDC[];
static inline u8 conv_28DD8(u32 x) {
    return ((s32)((lbl_1_rodata_28DD8[0] + (f32)x) / lbl_1_rodata_28DDC[0])) & 7;
}
extern f32 lbl_1_data_126950[][2];
extern f32 lbl_1_data_12D9B0;
extern f32 lbl_1_data_12D9B4;
extern FieldFielder *gCurrentFielder;
extern MatchState *gMatch;
/* Index of the first of the four records whose counter has run out, or -1. */
#pragma push
#pragma dont_inline off
static inline s32 FindSpentRecord_3EB9E4(void) {
    s32 i;
    if (((FieldPlay *)gField)->on[1] != 0) {
        return -1;
    }
    for (i = 0; i < 3; i++) {
        if (((FieldPlay *)gField)->runner[i].from <= 0) {
            return i;
        }
    }
    return ((FieldPlay *)gField)->runner[3].from <= 0 ? 3 : -1;
}
#pragma pop

#pragma cplusplus on
static inline void fn_38BB_v10(Obj38BB *self, s32 a, f32 b, f32 c) { self->vf10(a, b, c); }
static inline void fn_38BB_v18(Obj38BB *self, void *a) { self->vf18(a); }
static inline void fn_38BB_v1C(Obj38BB *self) { self->vf1C(); }
static inline s32 fn_38BB_v2C(Obj38BB *self) { return self->vf2C(); }
static inline void fn_38BB_s10(void *p, s32 a, f32 b, f32 c) { ((Obj38BB *)((char *)p + 0x3340))->vf10(a, b, c); }
static inline void fn_38BB_s18(void *p, void *a) { ((Obj38BB *)((char *)p + 0x3340))->vf18(a); }
static inline void fn_38BB_s1C(void *p) { ((Obj38BB *)((char *)p + 0x3340))->vf1C(); }
static inline s32 fn_38BB_s2C(void *p) { return ((Obj38BB *)((char *)p + 0x3340))->vf2C(); }
static inline void fn_38BA_v10(Obj38BA *self, s32 a) { self->vf10(a); }
#pragma cplusplus reset
#pragma cplusplus on
static inline void fn_3FD0C4_vdel(Obj3FD0C4 *self) { if (self != 0) self->vf08(1); }
#pragma cplusplus reset
#pragma cplusplus on
typedef void (Obj38DEEC::*Obj38DEEC_PMF)();
#pragma cplusplus reset
extern Unk3B50Tbl lbl_1_data_12D5D0;

static inline u32 read12BE48(u8 *table, s32 offset) {
    return *(u32 *)(table + offset);
}
extern __declspec(section ".data") u32 gSavedTeams;
extern __declspec(section ".data") u32 gSavedTeamSize[2];

extern __declspec(section ".data") u32 gSavedConditions;
extern __declspec(section ".data") u32 gSavedConditionSize[2];

extern __declspec(section ".data") u32 gTeamNews;
extern __declspec(section ".data") u32 gTeamNewsSize[2];

extern __declspec(section ".data") u32 gLeagueTeams;
extern __declspec(section ".data") u32 gLeagueTeamSize[2];

extern __declspec(section ".data") u32 gTeamRecords;
extern __declspec(section ".data") u32 gTeamRecordSize[2];

/* member-function state constants {0, -1, func} of PlayTask_Create */
extern Unk3DD330 lbl_1_data_131CD4;
extern __declspec(section ".data") u32 gSeasonFeats;

extern __declspec(section ".data") u32 gModeFormations;

extern __declspec(section ".data") u32 gLeagueManagedTeam;

#pragma push
#pragma optimize_for_size on

#pragma pop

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

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on
#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
/* Record slots of an Obj389930 (at 0x41D0). */
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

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

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma push
#pragma optimization_level 0

#pragma pop

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma opt_loop_invariants off

#pragma opt_loop_invariants reset

#pragma cplusplus reset

#pragma optimize_for_size on
#pragma peephole off

#pragma peephole reset
#pragma optimize_for_size reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline on
#pragma cplusplus on

#pragma dont_inline on
#pragma cplusplus on

#pragma cplusplus reset
#pragma dont_inline reset

#pragma cplusplus reset
#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline reset

#pragma dont_inline reset


#pragma cplusplus on
#define DEL3957E8(p) if (p) { delete p; p = 0; }

#pragma cplusplus reset

#pragma cplusplus on
extern "C" { }

#pragma cplusplus reset

/* NONMATCHING: the two-word rodata copy differs by one addi. */

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma opt_common_subs off
#pragma use_lmw_stmw on

#pragma opt_common_subs reset
#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma push
#pragma opt_common_subs off
#pragma use_lmw_stmw on

#pragma pop
#pragma cplusplus reset

extern void Window_AddPicture(void *, s32, u32, s32, u32);

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma push
#pragma dont_inline on

#pragma fp_contract off

#pragma fp_contract reset

#pragma cplusplus on
extern "C" { }

#pragma cplusplus reset

#pragma opt_optimizecontrolflow off

#pragma opt_optimizecontrolflow reset
#pragma opt_strength_reduction off

#undef self
#pragma opt_strength_reduction reset

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma dont_inline on

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

extern __declspec(section ".data") u32 gPlayerSeasonStats;
extern __declspec(section ".data") u32 gPlayerSeasonStatsSize;
extern __declspec(section ".data") u16 gPlayerSeasonStatsFirstId;

extern __declspec(section ".data") u32 gLeaguePlayoffRound;

#pragma dont_inline on

#pragma peephole off

#pragma peephole reset

static inline s32 fn_1_39E4DC_Row(s32 i, s32 base) {
    s32 j;
    for (j = 0; j < 2; j++) {
        if (LeaguePlayoff_HasMatch(*(s32 *)((u8 *)League_GetSaveData() + 0x3d50), i, j) != 0) {
            s32 idx;
            s32 ok;
            if ((u32)i > 2) {
                idx = -1;
            } else {
                idx = -1;
                if ((u32)j <= 1) idx = j + base;
            }
            if (idx < 0) {
                ok = 0;
            } else {
                ok = ((1 << idx) & *(u8 *)((u8 *)League_GetSaveData() + 0x3d55)) != 0;
            }
            if (!ok) return 0;
        }
    }
    return 1;
}

#pragma optimize_for_size reset

#pragma dont_inline reset

#pragma opt_unroll_loops off

#pragma opt_unroll_loops reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma opt_strength_reduction_strict on
typedef struct B39FB78 { u8 s[16]; } __attribute__((aligned(16))) B39FB78;

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma use_lmw_stmw on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on
#pragma dont_inline off

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
#pragma opt_common_subs off
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma opt_common_subs reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma opt_common_subs off
#pragma use_lmw_stmw on

#pragma opt_common_subs reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma cplusplus on
#pragma optimize_for_size on
#pragma scheduling once
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma scheduling reset
#pragma optimize_for_size reset
#pragma cplusplus reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma scheduling once
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma scheduling reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma cplusplus on
/* The screen of LeagueTeamFiguresMenu_Build: six rows of six icons, and the two teams' entries. */
#pragma cplusplus reset
#pragma push
#pragma dont_inline off
#pragma auto_inline off

#pragma pop
#pragma opt_strength_reduction reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma cplusplus on

#pragma cplusplus off

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_strength_reduction reset
#pragma opt_common_subs reset

#pragma cplusplus on

#pragma cplusplus on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline reset

#pragma use_lmw_stmw on

/* The score screen: a moving list of four rows. */

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma optimize_for_size on

#pragma function_align 4

#pragma function_align reset

#pragma optimize_for_size reset

#pragma scheduling off

#pragma scheduling reset

#pragma scheduling off
#pragma opt_propagation off

#pragma opt_propagation reset
#pragma scheduling reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset
#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset

typedef struct { s32 a, b, c, d; } V3B0594 __attribute__((aligned(16)));

#pragma cplusplus off

#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma cplusplus on
#pragma opt_strength_reduction off

#pragma opt_strength_reduction reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on
#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma optimize_for_size on

#pragma optimize_for_size reset
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma cplusplus on
static inline f32 *setQuad(f32 *quad, f32 x, f32 y, f32 w, f32 h) {
    quad[0] = x;
    quad[1] = y;
    quad[2] = w;
    quad[3] = h;
    return quad;
}
#pragma cplusplus reset

#pragma cplusplus on

static inline s32 isAllDone3B4A6C(u8 *self) {
    Panel3B4A6C *panel = (Panel3B4A6C *)self;
    s32 done = 1;
    s32 i;
    s32 off;
    for (off = 0, i = 0; i < panel->count; i++, off += 4) {
        if (((Panel3B4A6C *)(self + off))->state[0] <= 1) {
            done = 0;
        }
    }
    return done != 0;
}

static inline void setState3B4A6C(u8 *self, s32 state) {
    Unk3B50Tbl tbl;
    *(s32 *)(self + 0x48) = state;
    tbl = lbl_1_data_12D5D0;
    *(Unk38Vec *)(self + 0x38) = tbl.e[*(s32 *)(self + 0x48)];
}
#pragma cplusplus reset

#pragma cplusplus on
#pragma function_align 4

#pragma cplusplus on
#pragma dont_inline off

#pragma cplusplus reset

#pragma function_align reset
#pragma cplusplus reset

#pragma optimize_for_size on

#pragma cplusplus on
#pragma optimize_for_size off
#pragma dont_inline off

#pragma optimize_for_size reset
#pragma cplusplus reset

#pragma optimize_for_size reset

extern __declspec(section ".data") u32 gPlayerSeasonStats;
extern __declspec(section ".data") u32 gPlayerSeasonStatsSize;
extern __declspec(section ".data") u16 gPlayerSeasonStatsFirstId;

extern void *gStadium;
extern void *Ballpark_GetFieldingDugout(void *);
void Defense_SetBallChaser(s32);
void Fielder_SetOrder(u8, void *);

extern f32 umpireGoalB[4][2];
extern f32 umpireGoalA[4][2];
static inline void SetPos3B76D0(u8 i) {
    ((FieldPlay *)gField)->fielder[i + 9].going = 2;
    if (gMatch->leftBatter != 0) {
        ((FieldPlay *)gField)->fielder[i + 9].baseX = umpireGoalA[i][0];
        ((FieldPlay *)gField)->fielder[i + 9].baseZ = umpireGoalA[i][1];
    } else {
        ((FieldPlay *)gField)->fielder[i + 9].baseX = umpireGoalB[i][0];
        ((FieldPlay *)gField)->fielder[i + 9].baseZ = umpireGoalB[i][1];
    }
}
#pragma dont_inline off
#pragma function_align 4

#pragma function_align reset
#pragma dont_inline reset
#pragma dont_inline reset

#pragma dont_inline off

s32 Defense_PickBallChaser(void);
static inline u8 Near3B8F40(f32 x, f32 y) {
    u32 j;
    u8 best;
    f32 d;
    ((FieldPlay *)gField)->nearGap = 99999.0f;
    for (j = 0; j < 9; j++) {
        d = Math_GetDistance(((FieldPlay *)gField)->fielder[(u8)j].x, ((FieldPlay *)gField)->fielder[(u8)j].z, x, y);
        if (d < ((FieldPlay *)gField)->nearGap) {
            ((FieldPlay *)gField)->nearGap = d;
            best = j + 1;
        }
    }
    return best;
}
typedef struct V3B820C { f32 x, y, z, w; } __attribute__((aligned(16))) V3B820C;
void Vec_Subtract(void *, void *, void *); f32 Vec_GetLength(void *); 

static inline void Set3B820C(V3B820C *v, f32 x, f32 y, f32 z, f32 w) { v->x = x; v->y = y; v->z = z; v->w = w; }
static inline f32 Dist3B820C(V3B820C *to, V3B820C *zero, f32 *p, V3B820C *a, V3B820C *d) {
    V3B820C out, t;
    Set3B820C(&t, p[0], 0.0f, p[1], 1.0f);
    to->x = t.x; to->y = t.y; to->z = t.z; to->w = t.w;
    Line_FindNearestPoint(zero, to, a, d);
    Vec_Subtract(&out, to, zero);
    return Vec_GetLength(&out);
}
/* One of the nine fielders of the play. */

/* A runner, as far as this file reads him. */

/* The play. */

/* Where the ball will be, one point every six frames. */
typedef struct BallSpot_3B7A7C { f32 x, z, y; u8 nearest; u8 padD[3]; } BallSpot_3B7A7C;
typedef struct Match_3B7A7C {
    u8 pad0[0x3B];
    u8 swing;                   /* 0x3B */
    u8 pad3C[0xB0 - 0x3C];
    BallSpot_3B7A7C path[41];   /* 0xB0 */
    u8 pad340[0x24];
    f32 stopX, stopZ;           /* 0x364 */
    f32 landX, landZ;           /* 0x36C */
    f32 restX, restZ;           /* 0x374 */
    f32 firstX, firstZ;         /* 0x37C */
    f32 secondX, secondZ;       /* 0x384 */
    f32 wallX, wallZ;           /* 0x38C */
    u8 pad394[0x39E - 0x394];
    u16 hangTime;               /* 0x39E */
    u16 landTime;               /* 0x3A0 */
    u16 unk3A2;
    u16 firstTime;              /* 0x3A4 */
    u16 secondTime;             /* 0x3A6 */
} Match_3B7A7C;
#define FIELD_3B7A7C ((FieldPlay *)gField)
#define MAN_3B7A7C gCurrentFielder
#define MATCH_3B7A7C ((Match_3B7A7C *)((u8 *)gMatch))
extern f32 gLegSpeeds[];

#pragma fp_contract off
/* How many metres a fielder has to spare when he runs to where the ball comes down or to its next two points. */
f32 Fielder_CalcMarginToLanding(u32 i) {
    f32 limit = 38.8f;
    f32 speed = gLegSpeeds[FIELD_3B7A7C->fielder[i].legs];
    f32 far = Math_GetDistance(0.0f, 0.0f, ((MatchState *)MATCH_3B7A7C)->fallX, ((MatchState *)MATCH_3B7A7C)->fallZ);
    f32 toLand = Math_GetDistance(FIELD_3B7A7C->fielder[i].x, FIELD_3B7A7C->fielder[i].z, ((MatchState *)MATCH_3B7A7C)->fallX, ((MatchState *)MATCH_3B7A7C)->fallZ);
    f32 toFirst = Math_GetDistance(FIELD_3B7A7C->fielder[i].x, FIELD_3B7A7C->fielder[i].z, ((MatchState *)MATCH_3B7A7C)->below2mX, ((MatchState *)MATCH_3B7A7C)->below2mZ);
    f32 toSecond = Math_GetDistance(FIELD_3B7A7C->fielder[i].x, FIELD_3B7A7C->fielder[i].z, ((MatchState *)MATCH_3B7A7C)->below3mX, ((MatchState *)MATCH_3B7A7C)->below3mZ);
    s32 delay = 0;
    s32 extra = 0;
    f32 pace, best, land, first, second;
    if (i == 0) {
        limit = 30.0f;
        delay = FIELD_3B7A7C->fielder[i].timer;
    } else {
        extra = 10;
    }
    if (limit > far) {
        return 0.0f;
    }
    pace = 0.88f * speed;
    land = pace * (((MatchState *)MATCH_3B7A7C)->fallFrame + extra - delay) - toLand;
    first = pace * (((MatchState *)MATCH_3B7A7C)->below2mFrame + extra - delay) - toFirst;
    second = pace * (((MatchState *)MATCH_3B7A7C)->below3mFrame - delay) - toSecond;
    best = -1.0f;
    if (land > first) {
        best = land;
    }
    if (best < second) {
        best = second;
    }
    return best;
}
#pragma fp_contract reset
#pragma fp_contract off
typedef struct Vec4_3B7C98 { f32 x, y, z, w; } __attribute__((aligned(16))) Vec4_3B7C98;
static inline void set_3B7C98(Vec4_3B7C98 *v, f32 x, f32 y, f32 z, f32 w) { v->x = x; v->y = y; v->z = z; v->w = w; }
static inline void copy_3B7C98(Vec4_3B7C98 *to, const Vec4_3B7C98 *from) { to->x = from->x; to->y = from->y; to->z = from->z; to->w = from->w; }

#pragma ppc_iro_level 0
#pragma function_align 4
/* How many metres an infielder has to spare to cut off the ball on its way; below zero he does not get there. */
f32 Fielder_CalcMarginToPath(u32 i) {
    Vec4_3B7C98 from, to, way, pos, hit, straight, t, u, gap, gap2;
    f32 riseX, riseZ;
    f32 speed;
    f32 height, average, pace, reach, far, stepX, stepZ;
    f32 low;
    s32 found, frame, over, n, part, k;
    u32 bonus;

    set_3B7C98(&from, ((MatchState *)MATCH_3B7A7C)->path[0].x, 0.0f, ((MatchState *)MATCH_3B7A7C)->path[0].z, 1.0f);
    set_3B7C98(&to, ((MatchState *)MATCH_3B7A7C)->fallX, 0.0f, ((MatchState *)MATCH_3B7A7C)->fallZ, 1.0f);
    if (Vec_GetLength(&to) < 5.0f) {
        copy_3B7C98(&from, &to);
        set_3B7C98(&t, ((MatchState *)MATCH_3B7A7C)->secondFallX, 0.0f, ((MatchState *)MATCH_3B7A7C)->secondFallZ, 1.0f);
        copy_3B7C98(&to, &t);
        if (i == 0 && Vec_GetLength(&to) > 25.0f) {
            return -1.0f;
        }
    }
    Vec_Subtract(&way, &to, &from);
    set_3B7C98(&pos, FIELD_3B7A7C->fielder[i].x, 0.0f, FIELD_3B7A7C->fielder[i].z, 1.0f);
    hit.x = hit.y = hit.z = 0.0f;
    hit.w = 1.0f;
    Line_FindNearestPoint(&hit, &pos, &from, &way);
    copy_3B7C98(&straight, &hit);
    low = 3.0f;
    height = 0.0f;
    frame = -1;
    found = 0;
    over = 0;
    average = ((MatchState *)MATCH_3B7A7C)->path[0].z;
    for (n = 1; n <= 40; n++) {
        average = 0.5f * (average + ((MatchState *)MATCH_3B7A7C)->path[n].y);
        if (((MatchState *)MATCH_3B7A7C)->path[n].z < hit.z) {
            height = ((MatchState *)MATCH_3B7A7C)->path[n].y;
            found = 1;
            if (((MatchState *)MATCH_3B7A7C)->path[n].y < low) {
                riseZ = ((MatchState *)MATCH_3B7A7C)->path[n].y - ((MatchState *)MATCH_3B7A7C)->path[n - 1].y;
                riseX = ((MatchState *)MATCH_3B7A7C)->path[n].x - ((MatchState *)MATCH_3B7A7C)->path[n - 1].x;
                stepZ = 0.16667 * riseZ;
                stepX = 0.16667 * riseX;
                part = 0;
                for (k = 1; k <= 6; k++) {
                    if (((MatchState *)MATCH_3B7A7C)->path[n - 1].y + stepZ * k > hit.z) {
                        part = k;
                    }
                }
                frame = part + (n - 1) * 6;
                if (over) {
                    set_3B7C98(&u, ((MatchState *)MATCH_3B7A7C)->path[n - 1].x + stepX * part, 0.0f, ((MatchState *)MATCH_3B7A7C)->path[n - 1].z + stepZ * part, 1.0f);
                    copy_3B7C98(&hit, &u);
                }
                break;
            }
            over = 1;
        }
    }
    if (!found) {
        return 0.0f;
    }
    if (((MatchState *)MATCH_3B7A7C)->path[40].z > -20.0f) {
        return 0.0f;
    }
    if (frame < 0) {
        return -10.0f;
    }
    speed = gLegSpeeds[FIELD_3B7A7C->fielder[i].legs];
    pace = 0.88f * speed;
    bonus = 10;
    if (i == 0) {
        bonus = 10 - (FIELD_3B7A7C->fielder[i].timer + 5);
    }
    reach = pace * (frame + bonus);
    Vec_Subtract(&gap, &hit, &pos);
    far = Vec_GetLength(&gap);
    if (i == 3 || i == 5) {
        if (reach - far < 0.0f) {
            Vec_Subtract(&gap2, &straight, &pos);
            if (Vec_GetLength(&gap2) < 5.0f && height < 6.0f) {
                return 0.0f;
            }
        }
        if (average < 0.5f) {
            return 0.0f;
        }
    }
    return reach - far;
}
#pragma ppc_iro_level reset
#pragma function_align reset
#pragma fp_contract reset

/* Chooses the outfielder closest to the line of the batted ball. */
s32 Defense_PickOutfielder(void) {
    V3B820C a, b, d, v, z, o;
    f32 best;
    Set3B820C(&a, gMatch->path[0].x, 0.0f, gMatch->path[0].z, 1.0f);
    Set3B820C(&b, gMatch->fallX, 0.0f, gMatch->fallZ, 1.0f);
    Vec_Subtract(&d, &b, &a);
    Set3B820C(&v, ((FieldPlay *)gField)->fielder[7].x, 0.0f, ((FieldPlay *)gField)->fielder[7].z, 1.0f);
    z.z = 0.0f; z.y = 0.0f; z.x = 0.0f; z.w = 1.0f;
    Line_FindNearestPoint(&z, &v, &a, &d);
    Vec_Subtract(&o, &v, &z);
    best = Vec_GetLength(&o);
    if (((AtBatState *)gAtBat)->hitDirection < 0) {
        if (best > Dist3B820C(&v, &z, (f32 *)((u8 *)&((FieldPlay *)gField)->fielder[6].x), &a, &d)) {
            return 7;
        }
    } else if (((AtBatState *)gAtBat)->hitDirection > 0) {
        if (best > Dist3B820C(&v, &z, (f32 *)((u8 *)&((FieldPlay *)gField)->fielder[8].x), &a, &d)) {
            return 9;
        }
    }
    return 8;
}
#pragma opt_propagation off
#pragma function_align 4
#pragma fp_contract off
/* Direction of the batted ball, in degrees: negative to the left. */
#define ANGLE_3B8424 (*(s16 *)(gAtBat + 0x37680))

/* Who goes for the ball that was just hit: the nearest man on its way, checked against the time each one needs; returns the plan for all nine. */
/* where the cut-off man stands for the base of the watched runner: on it, before it and past it (first, second, third, home) */
f32 gRundownSpots[4][2] = {
    { 9.7f, -9.7f },
    { 9.7f, -29.099998f },
    { -9.7f, -29.099998f },
    { -9.7f, -9.7f },
};
f32 s_spotsBefore_3B7A7C[4][2] = {
    { 5.1f, -5.1f },
    { 14.3f, -24.499998f },
    { -5.1f, -33.699997f },
    { -14.3f, -14.3f },
};
f32 s_spotsPast_3B7A7C[4][2] = {
    { 14.3f, -14.3f },
    { 5.1f, -33.699997f },
    { -14.3f, -24.499998f },
    { -5.1f, -5.1f },
};
/* no function of the file reads these any more */
f32 lbl_1_data_12D790[13][2] = {
    { 0.0f, 0.0f },
    { 0.0f, 1.0f },
    { 1.0f, 0.0f },
    { 0.8f, -0.8f },
    { -1.0f, 0.0f },
    { -0.8f, -0.8f },
    { -2.0f, -2.0f },
    { 0.0f, -3.0f },
    { 2.0f, -2.0f },
    { -2.0f, 2.0f },
    { 2.0f, 0.0f },
    { 2.0f, 2.0f },
    { 0.0f, 0.0f },
};
/* plans: for each of the nine fielders whether he goes (1) and to which base (1-4) or for what (-1 the ball's place, -2 behind it, -3 the wall, -4 where it stops) */
s8 s_planPitcherSoft_3B7A7C[9][2] = { { 0, 0 }, { 1, 4 }, { 1, 1 }, { 1, 2 }, { 1, 3 }, { 1, -1 }, { 1, -3 }, { 1, -1 }, { 1, -3 } };
s8 s_planPitcher_3B7A7C[9][2] = { { 0, 0 }, { 1, 4 }, { 1, 1 }, { 1, -1 }, { 1, 3 }, { 1, 2 }, { 1, -3 }, { 1, -1 }, { 1, -3 } };
s8 s_planCatcher_3B7A7C[9][2] = { { 1, 4 }, { 1, 4 }, { 1, 1 }, { 1, 2 }, { 1, 3 }, { 1, -2 }, { 0, 0 }, { 0, 0 }, { 0, 0 } };
s8 s_planFirst_3B7A7C[9][2] = { { 1, 1 }, { 1, 4 }, { 1, 1 }, { 1, -2 }, { 1, 3 }, { 1, 2 }, { 1, -3 }, { 0, 0 }, { 1, -1 } };
s8 s_planSecondNearFirst_3B7A7C[9][2] = { { 1, 1 }, { 1, 4 }, { 1, 1 }, { 1, -2 }, { 1, 3 }, { 1, 2 }, { 1, -3 }, { 1, -2 }, { 1, -1 } };
s8 s_planSecond_3B7A7C[9][2] = { { 0, 0 }, { 1, 4 }, { 1, 1 }, { 1, -2 }, { 1, 3 }, { 1, 2 }, { 1, -3 }, { 1, -2 }, { 1, -1 } };
s8 s_planThird_3B7A7C[9][2] = { { 1, 3 }, { 1, 4 }, { 1, 1 }, { 1, 2 }, { 1, 3 }, { 1, -2 }, { 1, -1 }, { 0, 0 }, { 1, -3 } };
s8 s_planShortNearThird_3B7A7C[9][2] = { { 1, 3 }, { 1, 4 }, { 1, 1 }, { 1, 2 }, { 1, 3 }, { 1, -2 }, { 1, -1 }, { 1, -2 }, { 1, -3 } };
s8 s_planShort_3B7A7C[9][2] = { { 0, 0 }, { 1, 4 }, { 1, 1 }, { 1, 2 }, { 1, 3 }, { 1, -2 }, { 1, -1 }, { 1, -2 }, { 1, -3 } };
s8 s_planLeft_3B7A7C[9][2] = { { 0, 0 }, { 1, 4 }, { 1, 1 }, { 1, 2 }, { 1, 3 }, { 1, 0 }, { 1, -2 }, { 1, -2 }, { 1, -3 } };
s8 s_planRight_3B7A7C[9][2] = { { 0, 0 }, { 1, 4 }, { 1, 1 }, { 1, 0 }, { 1, 3 }, { 1, 2 }, { 1, -3 }, { 1, -2 }, { 1, -2 } };
s8 s_planCentreSoft_3B7A7C[9][2] = { { 0, 0 }, { 1, 4 }, { 1, 1 }, { 1, 2 }, { 1, 3 }, { 1, 0 }, { 1, -2 }, { 1, -2 }, { 1, -3 } };
s8 s_planCentre_3B7A7C[9][2] = { { 0, 0 }, { 1, 4 }, { 1, 1 }, { 1, 0 }, { 1, 3 }, { 1, 2 }, { 1, -3 }, { 1, -2 }, { 1, -2 } };
s8 s_againBack_3B7A7C[9][2] = { { 1, 4 }, { 1, 4 }, { 1, 1 }, { 1, 2 }, { 1, -1 }, { 1, 3 }, { 1, -3 }, { 0, 0 }, { 1, -3 } };
s8 s_againForward_3B7A7C[9][2] = { { 1, 4 }, { 1, 4 }, { 1, -1 }, { 1, 1 }, { 1, 3 }, { 1, 2 }, { 1, -3 }, { 0, 0 }, { 1, -3 } };
s8 s_againRight_3B7A7C[9][2] = { { 1, -1 }, { 1, 4 }, { 1, 1 }, { 1, 1 }, { 1, 3 }, { 1, 2 }, { 1, -3 }, { 0, 0 }, { 1, -3 } };
s8 s_againLeft_3B7A7C[9][2] = { { 1, -1 }, { 1, 4 }, { 1, 1 }, { 1, 2 }, { 1, 3 }, { 1, 3 }, { 1, -3 }, { 0, 0 }, { 1, -3 } };
extern s8 s_popRunnerOn_3B7A7C[][2];
extern s8 s_popNoRunner_3B7A7C[][2];
extern s8 s_popOther_3B7A7C[][2];
static inline u8 nearest_3B8424(u8 i) {
    return MATCH_3B7A7C->path[i].nearest;
}
extern void Fielder_UpdatePlanCatcher(void);
extern void Fielder_UpdatePlanCentre(void);
extern void Fielder_UpdatePlanFirst(void);
extern void Fielder_UpdatePlanLeft(void);
extern void Fielder_UpdatePlanPitcher(void);
extern void Fielder_UpdatePlanRight(void);
extern void Fielder_UpdatePlanSecond(void);
extern void Fielder_UpdatePlanShort(void);
extern void Fielder_UpdatePlanThird(void);
s8 s_popRunnerOn_3B7A7C[10][2] = {
    { 0, 0 },
    { 1, 4 },
    { 1, 1 },
    { 1, 2 },
    { 1, 3 },
    { 0, 0 },
    { 1, -3 },
    { 0, 0 },
    { 1, -3 },
    { 0, 0 }
};
s8 s_popNoRunner_3B7A7C[10][2] = {
    { 0, 0 },
    { 1, 4 },
    { 1, 1 },
    { 0, 0 },
    { 1, 3 },
    { 1, 2 },
    { 1, -3 },
    { 0, 0 },
    { 1, -3 },
    { 0, 0 }
};
s8 s_popOther_3B7A7C[10][2] = {
    { 1, 4 },
    { 1, 4 },
    { 1, 1 },
    { 1, 2 },
    { 1, 3 },
    { 0, 0 },
    { 0, 0 },
    { 0, 0 },
    { 0, 0 },
    { 0, 0 }
};

/* Decides who goes for the ball just hit and what each of the nine must do. */
s32 Defense_PickBallChaser(void) {
    s32 between = 0;
    u8 i, last;
    u8 first = 0;
    u8 high;
    u8 second = 0;
    s32 line, hurry, who;
    f32 left, other;

    for (i = 0; i < 31; i++) {
        if (i * 6 > ((MatchState *)MATCH_3B7A7C)->fallFrame) {
            break;
        }
        if (((MatchState *)MATCH_3B7A7C)->path[i].y > 4.0f) {
            FIELD_3B7A7C->fly = 1;
            first = FIELD_3B7A7C->nearNumber;
            break;
        }
    }
    high = first;
    if (first == 0) {
        line = 26;
        for (i = 14; i < 14+1; i--) {
            first = MATCH_3B7A7C->path[i].nearest;
            if (MATCH_3B7A7C->path[i].nearest < 7) {
                if (first != 2 && (u16)(((AtBatState *)gAtBat)->hitDirection + 4) <= 8) {
                    first = 1;
                }
                last = 30;
                if (((MatchState *)MATCH_3B7A7C)->play == 4) {
                    last = 20;
                }
                if (((AtBatState *)gAtBat)->hitDirection > 26) {
                    first = 3;
                    if (MATCH_3B7A7C->path[last].nearest == 1) {
                        first = 1;
                    } else if (MATCH_3B7A7C->path[last].nearest == 2) {
                        first = 2;
                    }
                }
                if (first == 3 && ((AtBatState *)gAtBat)->hitDirection < 27) {
                    first = 4;
                }
                if (MATCH_3B7A7C->path[last].nearest == 5) {
                    first = 5;
                }
                if (gMatch->runner[2].player != 0xFF) {
                    line = 27;
                } else if (gMatch->runner[1].player == 0xFF && ((AtBatState *)gAtBat)->batPower < 7) {
                    line = 25;
                }
                if (((AtBatState *)gAtBat)->hitDirection <= -line) {
                    first = 5;
                    if (MATCH_3B7A7C->path[last].nearest == 1) {
                        first = 1;
                    } else if (MATCH_3B7A7C->path[last].nearest == 2) {
                        first = 2;
                    }
                }
                break;
            }
        }
        for (i = 17; i < 17+1; i--) {
            second = MATCH_3B7A7C->path[i].nearest;
            if (MATCH_3B7A7C->path[i].nearest < 7) {
                if (second != 2 && (u16)(((AtBatState *)gAtBat)->hitDirection + 4) <= 8) {
                    second = 1;
                }
                last = 30;
                if (((MatchState *)MATCH_3B7A7C)->play == 4) {
                    last = 25;
                }
                if (((AtBatState *)gAtBat)->hitDirection >= 28) {
                    second = 3;
                    if (MATCH_3B7A7C->path[last].nearest == 1) {
                        second = 1;
                    } else if (MATCH_3B7A7C->path[last].nearest == 2) {
                        second = 2;
                    }
                }
                if (second == 3 && ((AtBatState *)gAtBat)->hitDirection < 27) {
                    second = 4;
                }
                if (MATCH_3B7A7C->path[last].nearest == 5) {
                    second = 5;
                }
                if (((AtBatState *)gAtBat)->hitDirection <= -28) {
                    second = 5;
                    if (MATCH_3B7A7C->path[last].nearest == 1) {
                        second = 1;
                    } else if (MATCH_3B7A7C->path[last].nearest == 2) {
                        second = 2;
                    }
                }
                break;
            }
        }
    }
    if (first == 2 && second == 1 && gMatch->runner[3].player != 0xFF) {
        between = 1;
        first = 1;
    }
    if (first == 1 && second >= 3 && second <= 6) {
        between = 1;
        first = second;
    }
    hurry = ((MatchState *)MATCH_3B7A7C)->lowFrame - 30;
    if (hurry < 30) {
        hurry = 30;
    }
    if (hurry > 60) {
        hurry = 60;
    }
    FIELD_3B7A7C->hurry = hurry;
    who = first;
    if (high > 6) {
        who = high;
    }
    if (who == 1 && Fielder_CalcMarginToPath(0) < 0.0f) {
        who = 4;
        if (((AtBatState *)gAtBat)->hitDirection < 0) {
            who = 6;
        }
    }
    if (who < 7) {
        if (who == 5) {
            left = Fielder_CalcMarginToLanding(4);
            if (0.0f == left) {
                left = Fielder_CalcMarginToPath(4);
                other = Fielder_CalcMarginToPath(5);
            } else {
                other = Fielder_CalcMarginToLanding(5);
            }
            if (left < other) {
                left = other;
                who = 6;
            }
        } else if (who == 3) {
            left = Fielder_CalcMarginToLanding(2);
            if (0.0f == left) {
                left = Fielder_CalcMarginToPath(2);
                other = Fielder_CalcMarginToPath(3);
            } else {
                other = Fielder_CalcMarginToLanding(3);
            }
            if (left < other) {
                left = other;
                who = 4;
            }
        } else {
            left = Fielder_CalcMarginToLanding((u8)(who - 1));
        }
        if (!(0.0f == left && FIELD_3B7A7C->fly == 1) && left <= 0.0f) {
            left = Fielder_CalcMarginToPath((u8)(who - 1));
            if (left < 0.0f && who == 1) {
                who = 6;
                if (((AtBatState *)gAtBat)->hitDirection > 0) {
                    who = 4;
                }
                left = Fielder_CalcMarginToPath((u8)(who - 1));
            }
            if (left < 0.0f) {
                if (who == 6 && Fielder_CalcMarginToPath(4) > 0.0f) {
                    who = 5;
                } else if (((AtBatState *)gAtBat)->hitDirection < -25) {
                    who = 7;
                } else {
                    who = ((AtBatState *)gAtBat)->hitDirection > 25 ? 9 : Defense_PickOutfielder();
                }
            }
        }
    }
    switch (who) {
        case 1:
            if (between) {
                FIELD_3B7A7C->hurry = 40;
            } else {
                FIELD_3B7A7C->hurry = 30;
            }
            if (((AtBatState *)gAtBat)->keptZ < 0.0f) {
                Defense_SetBallChaser(0);
                return (s32)s_planPitcherSoft_3B7A7C;
            }
            Defense_SetBallChaser(0);
            return (s32)s_planPitcher_3B7A7C;
        case 2:
            FIELD_3B7A7C->hurry = 60;
            Defense_SetBallChaser(1);
            return (s32)s_planCatcher_3B7A7C;
        case 3:
            Defense_SetBallChaser(2);
            return (s32)s_planFirst_3B7A7C;
        case 4:
            Defense_SetBallChaser(3);
            if (FIELD_3B7A7C->command == 0x43) {
                return (s32)s_planSecondNearFirst_3B7A7C;
            }
            return (s32)s_planSecond_3B7A7C;
        case 5:
            Defense_SetBallChaser(4);
            return (s32)s_planThird_3B7A7C;
        case 6:
            Defense_SetBallChaser(5);
            if (FIELD_3B7A7C->command == 0x65) {
                return (s32)s_planShortNearThird_3B7A7C;
            }
            return (s32)s_planShort_3B7A7C;
        case 7:
            FIELD_3B7A7C->toOutfield = 1;
            Defense_SetBallChaser(6);
            return (s32)s_planLeft_3B7A7C;
        case 8:
            FIELD_3B7A7C->toOutfield = 1;
            if (((AtBatState *)gAtBat)->keptZ < 0.0f) {
                Defense_SetBallChaser(7);
                return (s32)s_planCentreSoft_3B7A7C;
            }
            Defense_SetBallChaser(7);
            return (s32)s_planCentre_3B7A7C;
        case 9:
            FIELD_3B7A7C->toOutfield = 1;
            Defense_SetBallChaser(8);
            return (s32)s_planRight_3B7A7C;
        default:
            return (s32)s_planPitcher_3B7A7C;
    }
}
#pragma fp_contract reset
#pragma opt_propagation reset
#pragma function_align reset
#pragma function_align 4
#pragma fp_contract off
extern s32 gReplay;

/* Fielder number `who` goes for the ball: notes it in the play, picks the plan of his position and whether the ball beats him. */
#pragma function_align 4
#pragma fp_contract off
/* Fielder number `who` goes for the ball: notes it in the play, picks the plan of his position and whether the ball beats him. */
void Defense_SetBallChaser(s32 who) {
    u8 number;
    u8 other;
    u8 i;
    f32 pace;
    f32 toFirst;
    f32 toSecond;
    f32 run1;
    f32 run2;
    u8 count;
    FIELD_3B7A7C->near = &FIELD_3B7A7C->fielder[who];
    FIELD_3B7A7C->nearNumber = who + 1;
    FIELD_3B7A7C->nearGap = 0.0f;
    FIELD_3B7A7C->chosen = FIELD_3B7A7C->unk48 = FIELD_3B7A7C->near->number;
    FIELD_3B7A7C->command = 0;
    if (FIELD_3B7A7C->fly == 0) {
        other = 0;
        count = 0;
        switch (FIELD_3B7A7C->chosen) {
            case 1:
                if (((MatchState *)MATCH_3B7A7C)->play == 4) {
                    FIELD_3B7A7C->command = 0x12;
                }
                break;
            case 2:
                if (((MatchState *)MATCH_3B7A7C)->play == 4) {
                    FIELD_3B7A7C->command = 0x21;
                }
                break;
            case 3:
                for (i = 0; i < 31; i++) {
                    if (MATCH_3B7A7C->path[i].nearest == 1) {
                        count++;
                    }
                }
                if (count >= 8) {
                    FIELD_3B7A7C->command = 0x31;
                }
                break;
            case 4:
                for (i = 0; i < 31; i++) {
                    if (MATCH_3B7A7C->path[i].nearest == 1) {
                        count++;
                    }
                    if (MATCH_3B7A7C->path[i].nearest == 3) {
                        other++;
                    }
                }
                if (other >= 4) {
                    FIELD_3B7A7C->command = 0x43;
                } else if (count >= 6) {
                    FIELD_3B7A7C->command = 0x41;
                }
                break;
            case 5:
                for (i = 0; i < 31; i++) {
                    if (MATCH_3B7A7C->path[i].nearest == 1) {
                        count++;
                    }
                }
                if (count >= 8) {
                    FIELD_3B7A7C->command = 0x51;
                }
                break;
            case 6:
                for (i = 0; i < 31; i++) {
                    if (MATCH_3B7A7C->path[i].nearest == 1) {
                        count++;
                    }
                    if (MATCH_3B7A7C->path[i].nearest == 5) {
                        other++;
                    }
                }
                if (other >= 4) {
                    FIELD_3B7A7C->command = 0x65;
                } else if (count >= 6) {
                    FIELD_3B7A7C->command = 0x61;
                }
                break;
        }
    }
    if (gReplay != 0) {
        pace = 0.88f * gLegSpeeds[FIELD_3B7A7C->fielder[who].legs];
        toFirst = Math_GetDistance(FIELD_3B7A7C->fielder[who].x, FIELD_3B7A7C->fielder[who].z, ((MatchState *)MATCH_3B7A7C)->below2mX, ((MatchState *)MATCH_3B7A7C)->below2mZ);
        toSecond = Math_GetDistance(FIELD_3B7A7C->fielder[who].x, FIELD_3B7A7C->fielder[who].z, ((MatchState *)MATCH_3B7A7C)->below3mX, ((MatchState *)MATCH_3B7A7C)->below3mZ);
        run1 = pace * ((MatchState *)MATCH_3B7A7C)->below2mFrame;
        run2 = pace * ((MatchState *)MATCH_3B7A7C)->below3mFrame;
        if (run1 - toFirst < 0.0f || run2 - toSecond < 0.0f) {
            FIELD_3B7A7C->slow = 1;
        }
    }
}
#pragma fp_contract reset
#pragma function_align reset
#pragma fp_contract reset
#pragma function_align reset

/* When the ball is hit, marks who is nearest at each point of its way and chooses the defensive plan. */
void Defense_PrepareForHit(void) {
    u32 i;
    for (i = 0; i < 31; i++) {
        ((u8 *)gMatch)[i * 0x10 + 0xBC] = Near3B8F40(gMatch->path[i].x, gMatch->path[i].z);
    }
    ((FieldPlay *)gField)->nearNumber = Near3B8F40(gMatch->fallX, gMatch->fallZ);
    *(s32 *)&((FieldPlay *)gField)->orders = Defense_PickBallChaser();
}

/* Gives the nine fielders their orders for a batted ball. */
void Defense_GiveHitOrders(void) {
    void *p = ((FieldPlay *)gField)->orders;
    u8 i;
    for (i = 0; i < 9; i++) {
        Fielder_SetOrder(i, p);
    }
}
#pragma opt_lifetimes off
/* Gives the nine fielders their orders for a bunt. */
void Defense_GiveBuntOrders(void) {
    u32 i;
    if (FIELD_3B7A7C->chosen == 3 || FIELD_3B7A7C->chosen == 4) {
        Defense_SetBallChaser(2);
        for (i = 0; i < 9; i++) {
            Fielder_SetOrder(i, s_againRight_3B7A7C);
        }
    } else if (FIELD_3B7A7C->chosen == 5 || FIELD_3B7A7C->chosen == 6) {
        Defense_SetBallChaser(4);
        for (i = 0; i < 9; i++) {
            Fielder_SetOrder(i, s_againLeft_3B7A7C);
        }
    } else if (FIELD_3B7A7C->chosen == 1 || FIELD_3B7A7C->chosen == 2) {
        if (FIELD_3B7A7C->hitVx >= 0.0f) {
            for (i = 0; i < 9; i++) {
                Fielder_SetOrder(i, s_againForward_3B7A7C);
            }
        } else {
            for (i = 0; i < 9; i++) {
                Fielder_SetOrder(i, s_againBack_3B7A7C);
            }
        }
    } else {
        void *orders = FIELD_3B7A7C->orders;
        for (i = 0; i < 9; i++) {
            Fielder_SetOrder(i, orders);
        }
    }
}
#pragma opt_lifetimes reset
#pragma opt_propagation reset

#pragma dont_inline on
/* In a play without a live ball, every fielder without a job goes to his place. */
void Defense_GiveIdleOrders(void) {
    s32 i;
    if (((FieldPlay *)gField)->inningOver == 0) {
        ((FieldPlay *)gField)->nearGap = 0.0f;
        ((FieldPlay *)gField)->nearNumber = gCurrentFielder->number;
        for (i = 0; i < 9; i++) {
            Fielder_ReturnToPosition(i);
        }
        Umpire_SendToBases();
    }
}
#pragma dont_inline reset

/* Gives the fielders their orders for a steal: the catcher has the ball and somebody covers second. */
void Defense_GiveStealOrders(void) {
    u32 i;
    Defense_SetBallChaser(1);
    if (gMatch->runner[2].player != 0xFF) {
        for (i = 0; i < 9; i++) {
            Fielder_SetOrder(i, s_popRunnerOn_3B7A7C);
        }
    } else {
        for (i = 0; i < 9; i++) {
            Fielder_SetOrder(i, s_popNoRunner_3B7A7C);
        }
    }
}

/* Gives the fielders their orders for a pickoff throw by the pitcher. */
void Defense_GivePickoffOrders(void) {
    u32 i;
    Defense_SetBallChaser(0);
    if (gMatch->pickoff != 0) {
        for (i = 0; i < 9; i++) {
            Fielder_SetOrder(i, s_popNoRunner_3B7A7C);
        }
    } else {
        for (i = 0; i < 9; i++) {
            Fielder_SetOrder(i, s_popRunnerOn_3B7A7C);
        }
    }
}

/* Gives the fielders their orders when the catcher lets the ball go by. */
void Defense_GivePassedBallOrders(void) {
    u32 i;
    Defense_SetBallChaser(1);
    for (i = 0; i < 9; i++) {
        Fielder_SetOrder(i, s_popOther_3B7A7C);
    }
}

/* Gives the fielders their orders on a wild pitch. */
void Defense_GiveWildPitchOrders(void) {
    u32 i;
    Defense_SetBallChaser(1);
    for (i = 0; i < 9; i++) {
        Fielder_SetOrder(i, s_popOther_3B7A7C);
    }
}

typedef struct V3B9488 { f32 x; f32 y; } V3B9488;
static inline void Reset3B9488(s32 i) {
    ((FieldPlay *)gField)->fielder[(u8)i].state = 9;
    ((FieldPlay *)gField)->fielder[(u8)i].step = 0;
    ((FieldPlay *)gField)->fielder[(u8)i].going = 1;
    ((FieldPlay *)gField)->fielder[(u8)i].job = -1;
    ((FieldPlay *)gField)->fielder[(u8)i].base = -1;
}
#pragma dont_inline off
/* When the inning ends, the fielders walk to their dugout. */
void Defense_GoToDugout(void) {
    V3B9488 pos;
    u32 i;
    for (i = 0; i < 9; i++) {
        pos = *(V3B9488 *)Ballpark_GetFieldingDugout(gStadium);
        ((FieldPlay *)gField)->fielder[(u8)i].baseX = pos.x;
        ((FieldPlay *)gField)->fielder[(u8)i].baseZ = pos.y;
        if (((FieldPlay *)gField)->unk1DB == 0 || ((FieldPlay *)gField)->chosen != ((FieldPlay *)gField)->fielder[(u8)i].number) {
            Reset3B9488(i);
        }
    }
}
#pragma dont_inline reset

/* After a home run the nine fielders go back to their usual places. */
void Defense_ResetAfterHomeRun(void) {
    u8 i;
    for (i = 0; i < 9; i++) {
        ((FieldPlay *)gField)->fielder[i].state = 9;
        ((FieldPlay *)gField)->fielder[i].step = 0;
        ((FieldPlay *)gField)->fielder[i].going = 1;
        ((FieldPlay *)gField)->fielder[i].job = -1;
        ((FieldPlay *)gField)->fielder[i].base = -1;
        ((FieldPlay *)gField)->fielder[i].baseX = lbl_1_data_126950[i][0];
        ((FieldPlay *)gField)->fielder[i].baseZ = lbl_1_data_126950[i][1];
    }
    ((FieldPlay *)gField)->fielder[1].baseX = lbl_1_data_12D9B0;
    ((FieldPlay *)gField)->fielder[1].baseZ = lbl_1_data_12D9B4;
}
/* GUESS: the file's constants hold a 0.1 here that no remaining function reads; an unused helper of the original would leave it. */
static f32 unused_3B9640(f32 value) {
    return 0.1f * value;
}

#pragma fp_contract off
extern f32 gFielderBaseSpots[][2];
extern void *gStadiumMesh;
void *Vec_NormalizeSelf(void *);
void Vec_AddSelf(void *, void *);

#pragma opt_optimizecontrolflow off
#pragma opt_common_subs off
#pragma opt_propagation off
/* Where the fielder waits for a throw from the outfield: by the ball's resting place, or halfway. */
static inline void relay_3B9640(u8 i) {
    if (i < 6) {
        if (FIELD_3B7A7C->fly) {
            FIELD_3B7A7C->fielder[i].baseX = ((MatchState *)MATCH_3B7A7C)->secondFallX;
            FIELD_3B7A7C->fielder[i].baseZ = ((MatchState *)MATCH_3B7A7C)->secondFallZ;
        } else {
            FIELD_3B7A7C->fielder[i].baseX = FIELD_3B7A7C->cutX;
            FIELD_3B7A7C->fielder[i].baseZ = FIELD_3B7A7C->cutZ;
        }
    } else {
        FIELD_3B7A7C->fielder[i].baseX = FIELD_3B7A7C->farX;
        FIELD_3B7A7C->fielder[i].baseZ = FIELD_3B7A7C->farZ;
    }
}

/* Gives a fielder his order from the plan (whether he goes, and what for) and works out the spot he runs to. */
void Fielder_SetOrder(u8 i, void *plan) {
    s8 *order = &((s8 *)plan)[i * 2];
    u8 going = order[0];
    s8 job = order[1];

    FIELD_3B7A7C->fielder[i].base = -1;
    if (going && job == -4 && FIELD_3B7A7C->bases >= 2) {
        job = -2;
    }
    if (going) {
        switch (job) {
            case -4:
                FIELD_3B7A7C->fielder[i].baseX = ((MatchState *)MATCH_3B7A7C)->firstX;
                FIELD_3B7A7C->fielder[i].baseZ = ((MatchState *)MATCH_3B7A7C)->firstZ;
                break;
            case -1:
                relay_3B9640(i);
                break;
            case -2:
                job = -1;
                if (FIELD_3B7A7C->fly) {
                    if (i < 6) {
                        FIELD_3B7A7C->fielder[i].baseX = ((MatchState *)MATCH_3B7A7C)->secondFallX;
                        FIELD_3B7A7C->fielder[i].baseZ = ((MatchState *)MATCH_3B7A7C)->secondFallZ;
                    } else if (FIELD_3B7A7C->bases > 2) {
                        FIELD_3B7A7C->fielder[i].baseX = ((MatchState *)MATCH_3B7A7C)->path[30].x;
                        FIELD_3B7A7C->fielder[i].baseZ = ((MatchState *)MATCH_3B7A7C)->path[30].z;
                    } else {
                        FIELD_3B7A7C->fielder[i].baseX = ((MatchState *)MATCH_3B7A7C)->unk38C;
                        FIELD_3B7A7C->fielder[i].baseZ = ((MatchState *)MATCH_3B7A7C)->unk390;
                    }
                } else {
                    relay_3B9640(i);
                }
                break;
            case -3: {
                Vec4_3B7C98 corner, at, way, hit, back, t, u, ahead, behind;
                u32 mask = 0x38600;
                corner.x = corner.y = corner.z = 0.0f;
                corner.w = 1.0f;
                if (i == 6) {
                    FIELD_3B7A7C->fielder[i].baseX = -37.0f;
                    FIELD_3B7A7C->fielder[i].baseZ = -25.0f;
                    set_3B7C98(&t, 99.59368f, 0.5f, -99.59368f, 1.0f);
                    copy_3B7C98(&corner, &t);
                } else {
                    FIELD_3B7A7C->fielder[i].baseX = 37.0f;
                    FIELD_3B7A7C->fielder[i].baseZ = -25.0f;
                    set_3B7C98(&u, -99.59368f, 0.5f, -99.59368f, 1.0f);
                    copy_3B7C98(&corner, &u);
                }
                mask = 0x38600;
                set_3B7C98(&at, 10.26739f * FIELD_3B7A7C->fielder[i].baseX, 0.5f, 10.26739f * FIELD_3B7A7C->fielder[i].baseZ, 1.0f);
                Vec_Subtract(&way, &at, &corner);
                hit.x = hit.y = hit.z = 0.0f;
                hit.w = 1.0f;
                Vec_NormalizeSelf(&way);
                Vec_Scale(&ahead, 30.0f, &way);
                Vec_AddSelf(&at, &ahead);
                if (StadiumMesh_FindFirstSurface(gStadiumMesh, &hit, &corner, &at, mask)) {
                    Vec_Scale(&behind, -50.0f, Vec_NormalizeSelf(&way));
                    Vec_Add(&back, &hit, &behind);
                    FIELD_3B7A7C->fielder[i].baseX = back.x / 10.26739f;
                    FIELD_3B7A7C->fielder[i].baseZ = back.z / 10.26739f;
                }
                break;
            }
            case 0:
                FIELD_3B7A7C->cover[0] = &FIELD_3B7A7C->fielder[i];
                FIELD_3B7A7C->fielder[i].baseX = 0.4f * ((MatchState *)MATCH_3B7A7C)->fallX;
                FIELD_3B7A7C->fielder[i].baseZ = 0.4f * ((MatchState *)MATCH_3B7A7C)->fallZ;
                break;
            default:
                if (FIELD_3B7A7C->throwCount <= 1 && i == 2 && job == 1 && (FIELD_3B7A7C->runner[0].from == 0 || FIELD_3B7A7C->runner[0].from == 1)) {
                    FIELD_3B7A7C->fielder[i].baseX = 19.199999f;
                    FIELD_3B7A7C->fielder[i].baseZ = -19.4f;
                } else {
                    FIELD_3B7A7C->fielder[i].baseX = gFielderBaseSpots[job][0];
                    FIELD_3B7A7C->fielder[i].baseZ = gFielderBaseSpots[job][1];
                }
                break;
        }
        FIELD_3B7A7C->fielder[i].going = going;
        FIELD_3B7A7C->fielder[i].job = job;
    } else {
        FIELD_3B7A7C->fielder[i].going = 0;
        FIELD_3B7A7C->fielder[i].job = 0;
    }
}
#pragma fp_contract reset
#pragma opt_common_subs reset
#pragma opt_optimizecontrolflow reset
#pragma ppc_iro_level reset
#pragma opt_propagation reset

#pragma dont_inline on
/* Once somebody has the ball, the fielders without a job go back to their places. */
void Defense_ReleaseSpareFielders(void) {
    s32 i;
    if (((FieldPlay *)gField)->inningOver == 0) {
        ((FieldPlay *)gField)->nearGap = 0.0f;
        ((FieldPlay *)gField)->nearNumber = gCurrentFielder->number;
        for (i = 0; i < 9; i++) {
            Fielder_ReturnToPosition(i);
        }
        Umpire_SendToBases();
    }
}
#pragma dont_inline reset
#pragma opt_propagation off
/* A fielder with nothing better to do covers his base, or goes back to his place. */
/* A fielder with nothing better to do covers his base, or goes back to his place. */
void Fielder_ReturnToPosition(u8 i) {
    u8 *going = &FIELD_3B7A7C->fielder[0].going;
    s8 *job = &FIELD_3B7A7C->fielder[0].job;
    u8 g = going[(u32)i * 0x150];
    s8 b = job[(u32)i * 0x150];
    if ((g | b) == 0) {
        going[(u32)i * 0x150] = 1;
        FIELD_3B7A7C->fielder[i].job = -1;
    } else if (g != 1 || b != -1) {
        return;
    }
    if (((MatchState *)MATCH_3B7A7C)->play == 4 && (FIELD_3B7A7C->chosen == 1 || FIELD_3B7A7C->chosen == 2)) {
        FieldFielder *man = &FIELD_3B7A7C->fielder[i];
        if (man->number == 3) {
            man->going = 1;
            man->job = 1;
            man->base = -1;
            man->baseX = gFielderBaseSpots[1][0];
            man->baseZ = gFielderBaseSpots[1][1];
            return;
        }
        if (man->number == 5) {
            man->going = 1;
            man->job = 3;
            man->base = -1;
            man->baseX = gFielderBaseSpots[3][0];
            man->baseZ = gFielderBaseSpots[3][1];
            return;
        }
    }
    FIELD_3B7A7C->fielder[i].baseX = lbl_1_data_126950[i][0];
    FIELD_3B7A7C->fielder[i].baseZ = lbl_1_data_126950[i][1];
    FIELD_3B7A7C->fielder[i].base = -1;
}
#pragma opt_propagation reset
#pragma fp_contract off
typedef void (*Think_3B9DFC)(void);
extern Think_3B9DFC gFielderPlanners[];
void Fielder_UpdatePlanLooseBall(void);
void Fielder_UpdatePlanInfield(void);
void Fielder_TryReturnToPosition(void);
void Fielder_GoToRelaySpot(void);
void Fielder_JoinRundown(void);
void Fielder_UpdatePlanOutfield(void);
void Fielder_FindFreeBase(void);

/* The fielder whose turn it is decides where to go, each position in its own way. */
void Fielder_UpdatePlan(s32 arg0) {
    if (FIELD_3B7A7C->inningOver == 0) {
        gFielderPlanners[FIELD_3B7A7C->now]();
    }
}

/* Pitcher. */
void Fielder_UpdatePlanPitcher(void) {
    Fielder_UpdatePlanInfield();
}

/* Catcher. */
void Fielder_UpdatePlanCatcher(void) {
    Fielder_UpdatePlanInfield();
}

/* First baseman. */
void Fielder_UpdatePlanFirst(void) {
    if (FIELD_3B7A7C->thrown) {
        Fielder_UpdatePlanInfield();
    } else {
        Fielder_UpdatePlanLooseBall();
    }
}

/* Second baseman. */
void Fielder_UpdatePlanSecond(void) {
    if (FIELD_3B7A7C->thrown) {
        Fielder_UpdatePlanInfield();
    } else {
        Fielder_UpdatePlanLooseBall();
    }
}

/* Third baseman. */
void Fielder_UpdatePlanThird(void) {
    if (FIELD_3B7A7C->thrown) {
        Fielder_UpdatePlanInfield();
    } else {
        Fielder_UpdatePlanLooseBall();
    }
}

/* Shortstop. */
void Fielder_UpdatePlanShort(void) {
    if (FIELD_3B7A7C->thrown) {
        Fielder_UpdatePlanInfield();
    } else {
        Fielder_UpdatePlanLooseBall();
    }
}

/* The three outfielders. */
void Fielder_UpdatePlanLeft(void) {
    Fielder_UpdatePlanOutfield();
}

/* The centre fielder decides where to go. */
void Fielder_UpdatePlanCentre(void) {
    Fielder_UpdatePlanOutfield();
}

/* The right fielder decides where to go. */
void Fielder_UpdatePlanRight(void) {
    Fielder_UpdatePlanOutfield();
}

/* He leaves the ball to another one and offers himself as the cut-off man, when there is none yet. */
static inline void offer_3B9DFC(void) {
    FieldFielder *man = &FIELD_3B7A7C->fielder[FIELD_3B7A7C->now];
    if (FIELD_3B7A7C->cover[0] == 0) {
        FIELD_3B7A7C->cover[0] = man;
        man->going = 1;
        man->job = 0;
        man->base = -1;
        Fielder_GoToRelaySpot();
    }
}

/* An infielder while the ball is loose: he goes for it, or gives up and covers. */
void Fielder_UpdatePlanLooseBall(void) {
    FieldFielder *man = &FIELD_3B7A7C->fielder[FIELD_3B7A7C->now];

    if (man->going == 1 && man->job < 0) {
        if (FIELD_3B7A7C->firstTouch && FIELD_3B7A7C->thrown == 0) {
            man->baseX = FIELD_3B7A7C->ballX;
            man->baseZ = FIELD_3B7A7C->ballZ;
            return;
        }
        if (man->reach > man->lastReach) {
            if (FIELD_3B7A7C->pitcherCovers == 0) {
                if (FIELD_3B7A7C->foul != 0) {
                    return;
                }
                if (((MatchState *)MATCH_3B7A7C)->play != 0) {
                    return;
                }
                FIELD_3B7A7C->pitcherCovers = -1;
            }
            offer_3B9DFC();
            return;
        }
        if (((MatchState *)MATCH_3B7A7C)->play == 4) {
            man->baseX = FIELD_3B7A7C->ballX;
            man->baseZ = FIELD_3B7A7C->ballZ;
            man->going = 1;
            man->job = -1;
            man->base = -1;
            return;
        }
        if (FIELD_3B7A7C->unk3C >= 7) {
            if (FIELD_3B7A7C->pitcherCovers == 0) {
                if (FIELD_3B7A7C->foul != 0) {
                    return;
                }
                if (((MatchState *)MATCH_3B7A7C)->play != 0) {
                    return;
                }
                FIELD_3B7A7C->pitcherCovers = -1;
            }
            offer_3B9DFC();
            return;
        }
        if (FIELD_3B7A7C->firstTouch && FIELD_3B7A7C->bounces < 2) {
            man->baseX = ((MatchState *)MATCH_3B7A7C)->secondFallX;
            man->baseZ = ((MatchState *)MATCH_3B7A7C)->secondFallZ;
            man->going = 1;
            man->job = -1;
            man->base = -1;
        }
        return;
    }
    Fielder_UpdatePlanInfield();
}

/* What an infielder does by his order: joins a rundown, sets up the relay, backs up home or keeps his base. */
void Fielder_UpdatePlanInfield(void) {
    FieldFielder *man;
    FieldPlay *f;
    u8 now;

    f = FIELD_3B7A7C;
    now = f->now;
    man = &f->fielder[now];

    if (man->going) {
        switch (man->job) {
            case -1:
                if (f->thrown && f->lastHolder < 7) {
                    Fielder_JoinRundown();
                    return;
                }
                if (f->thrown == 0) {
                    return;
                }
                if (f->lastHolder < 7) {
                    return;
                }
                if (f->held) {
                    return;
                }
                if (f->throwTarget != 4) {
                    return;
                }
                if (!(f->ballZ < -38.8f)) {
                    return;
                }
                if (f->now != 0) {
                    return;
                }
                if (f->fielder[now].base != -1) {
                    return;
                }
                f->fielder[now].baseX = lbl_1_data_126950[0][0];
                if (FIELD_3B7A7C->ballX > 5.0f) {
                    FIELD_3B7A7C->fielder[FIELD_3B7A7C->now].baseX = 5.0f + lbl_1_data_126950[0][0];
                }
                if (FIELD_3B7A7C->ballX < -5.0f) {
                    FIELD_3B7A7C->fielder[FIELD_3B7A7C->now].baseX = lbl_1_data_126950[0][0] - 5.0f;
                }
                FIELD_3B7A7C->fielder[FIELD_3B7A7C->now].baseZ = 3.0f + lbl_1_data_126950[0][1];
                return;
            case 0:
                if (f->thrown == 0) {
                    if (f->time & 0xF) {
                        return;
                    }
                    Fielder_GoToRelaySpot();
                    return;
                }
                if (f->lastHolder < 7) {
                    Fielder_JoinRundown();
                    return;
                }
                man->going = 0;
                man->job = 0;
                man->base = 0;
                return;
            default:
                Fielder_FindFreeBase();
                return;
        }
    } else if (man->job == 0) {
        Fielder_TryReturnToPosition();
    }
}

static inline void goHome_3B9DFC(u8 i) {
    FIELD_3B7A7C->fielder[i].baseX = lbl_1_data_126950[i][0];
    FIELD_3B7A7C->fielder[i].baseZ = lbl_1_data_126950[i][1];
    FIELD_3B7A7C->fielder[i].base = -1;
}

/* An infielder with nothing to do: he goes back to his place when the play lets him. */
void Fielder_TryReturnToPosition(void) {
    FieldFielder *man = &FIELD_3B7A7C->fielder[FIELD_3B7A7C->now];

    if (man->base >= 0) {
        if (FIELD_3B7A7C->held == 0 || FIELD_3B7A7C->holder >= 7 || FIELD_3B7A7C->throwTarget == 0) {
            return;
        }
        man->going = 1;
        man->job = -1;
        man->base = -1;
        FIELD_3B7A7C->cover[0] = 0;
        return;
    }
    if (FIELD_3B7A7C->lead) {
        if (FIELD_3B7A7C->time < 0x73) {
            return;
        }
    } else if (man->number == 1) {
        return;
    }
    man->going = 1;
    man->job = -1;
    goHome_3B9DFC(man->number - 1);
}

/* The furthest place on the bases with a runner. */
static inline s32 leadRunner_3B9DFC(void) {
    s32 place;
    for (place = 6; place > 0; place--) {
        if (FIELD_3B7A7C->on[place]) {
            return place;
        }
    }
    return 0;
}

/* The cut-off man's spot: halfway between the outfielder with the ball and the base where the throw goes. */
void Fielder_GoToRelaySpot(void) {
    FieldFielder *man = &FIELD_3B7A7C->fielder[FIELD_3B7A7C->now];
    s32 lead;

    if (FIELD_3B7A7C->chosen >= 7) {
        lead = leadRunner_3B9DFC();
        switch (lead) {
            case 3:
            case 4:
                if (FIELD_3B7A7C->chosen == 7) {
                    man->baseX = (9.7f + FIELD_3B7A7C->near->x) / 2.0f;
                    man->baseZ = (-9.7f + FIELD_3B7A7C->near->z) / 2.0f;
                    return;
                }
                man->baseX = (-19.4f + FIELD_3B7A7C->near->x) / 2.0f;
                man->baseZ = (-19.4f + FIELD_3B7A7C->near->z) / 2.0f;
                return;
            case 1:
            case 2:
                if (FIELD_3B7A7C->chosen == 7) {
                    man->baseX = (19.4f + FIELD_3B7A7C->near->x) / 2.0f;
                    man->baseZ = (-19.4f + FIELD_3B7A7C->near->z) / 2.0f;
                    return;
                }
                if (FIELD_3B7A7C->chosen == 9) {
                    man->baseX = (-9.7f + FIELD_3B7A7C->near->x) / 2.0f;
                    man->baseZ = (-9.7f + FIELD_3B7A7C->near->z) / 2.0f;
                    return;
                }
                break;
        }
        man->baseX = FIELD_3B7A7C->near->x / 2.0f;
        man->baseZ = FIELD_3B7A7C->near->z / 2.0f;
    } else {
        man->baseX = ((MatchState *)MATCH_3B7A7C)->path[15].x;
        man->baseZ = ((MatchState *)MATCH_3B7A7C)->path[15].z;
    }
}
#pragma fp_contract reset
/* The cut-off man while an infielder has the ball: he picks the runner to watch and stands in the throw's way. */
/* On which side of his base the runner to watch is: 1 before it, 2 past it, 0 when nobody leads. */
static inline u8 runnerSide_3BA570(void) {
    s8 lead = FIELD_3B7A7C->thrownTo;
    s32 half;
    if (lead <= 0) {
        return 0;
    }
    half = FIELD_3B7A7C->lead->from >> 1;
    if (lead == half) {
        return 1;
    }
    return lead == half + 1 ? 2 : 0;
}

static inline void goToSpot_3BA570(f32 (*spots)[2]) {
    MAN_3B7A7C->baseX = spots[FIELD_3B7A7C->lead->from >> 1][0];
    MAN_3B7A7C->baseZ = spots[FIELD_3B7A7C->lead->from >> 1][1];
}

/* He stands where the watched runner's base can use him. */
static inline void backUp_3BA570(void) {
    if (FIELD_3B7A7C->lead) {
        switch (runnerSide_3BA570()) {
            case 1:
                goToSpot_3BA570(s_spotsBefore_3B7A7C);
                break;
            case 2:
                goToSpot_3BA570(s_spotsPast_3B7A7C);
                break;
            default:
                goToSpot_3BA570(gRundownSpots);
                break;
        }
    } else {
        Fielder_TargetHomePosition(&FIELD_3B7A7C->fielder[FIELD_3B7A7C->now]);
    }
}

static inline void giveUp_3BA570(void) {
    if (FIELD_3B7A7C->throwTarget != 0) {
        FIELD_3B7A7C->cover[0] = 0;
        backUp_3BA570();
    } else {
        backUp_3BA570();
    }
}

/* He becomes the one who waits for the throw against this runner. */
static inline void watch_3BA570(FieldRunner *runner) {
    if (runner->from == 7 && FIELD_3B7A7C->on[5] == 0 && FIELD_3B7A7C->on[3] != 0 && FIELD_3B7A7C->thrownTo < 3 && runner->distFromBase < 6.85f) {
        return;
    }
    FIELD_3B7A7C->cover[0] = &FIELD_3B7A7C->fielder[FIELD_3B7A7C->now];
    FIELD_3B7A7C->lead = runner;
    FIELD_3B7A7C->lead->flags |= 0x200;
    MAN_3B7A7C->going = 1;
    MAN_3B7A7C->job = 0;
    MAN_3B7A7C->base = -1;
    goToSpot_3BA570(gRundownSpots);
}

/* The cut-off man while an infielder has the ball: he picks the runner to watch and stands in the throw's way. */
void Fielder_JoinRundown(void) {
    FieldFielder *man = &FIELD_3B7A7C->fielder[FIELD_3B7A7C->now];
    s8 next;

    if (FIELD_3B7A7C->outOfField != 0) {
        return;
    }
    if (FIELD_3B7A7C->lead == 0 && (FIELD_3B7A7C->time & 0x1F) != 0) {
        return;
    }
    if (man == FIELD_3B7A7C->cover[0]) {
        if (man == FIELD_3B7A7C->thrower) {
            giveUp_3BA570();
            return;
        }
    } else {
        if (man == FIELD_3B7A7C->thrower) {
            return;
        }
        if (FIELD_3B7A7C->cover[0] != 0) {
            FieldFielder *other = FIELD_3B7A7C->cover[0];
            if ((other->going != 0 && other->job == 0) || ((s8)other->going | other->job | other->base) == 0) {
                backUp_3BA570();
                return;
            }
            FIELD_3B7A7C->cover[0] = 0;
            backUp_3BA570();
            return;
        }
    }
    if (FIELD_3B7A7C->lead != 0 && (FIELD_3B7A7C->lead == FIELD_3B7A7C->on[7] || FIELD_3B7A7C->lead == FIELD_3B7A7C->on[5] || FIELD_3B7A7C->lead == FIELD_3B7A7C->on[3])) {
        if (FIELD_3B7A7C->lead->from == 3 && FIELD_3B7A7C->on[7] != 0 && FIELD_3B7A7C->on[7]->distFromBase >= 6.85f && FIELD_3B7A7C->on[7]->distFromBase < 16.0f) {
            FIELD_3B7A7C->lead = FIELD_3B7A7C->on[7];
            FIELD_3B7A7C->lead->flags |= 0x200;
        }
        watch_3BA570(FIELD_3B7A7C->lead);
        return;
    }
    FIELD_3B7A7C->lead = 0;
    next = Defense_FindTrappedRunner();
    if (next >= 0) {
        watch_3BA570(&FIELD_3B7A7C->runner[next]);
        if (FIELD_3B7A7C->lead != 0) {
            return;
        }
    }
    giveUp_3BA570();
}
static inline void send_3BB17C(FieldFielder *man, f32 x, f32 z) {
    man->baseX = x;
    man->baseZ = z;
}

void Fielder_BackUpThrow(FieldFielder *man);

/* The outfielder with the ball in sight takes his place: the ball itself, or the spot that belongs to his position. */
void Fielder_UpdatePlanOutfield(void) {
    FieldFielder *man = &FIELD_3B7A7C->fielder[FIELD_3B7A7C->now];

    if (man->going == 0 && man->job == 0) {
        return;
    }
    if (man->job == -3) {
        if (FIELD_3B7A7C->throwsCaught == 0) {
            return;
        }
        if (man->number == 9 && FIELD_3B7A7C->on[1] != 0) {
            return;
        }
        if (man->number == 7 && FIELD_3B7A7C->on[5] != 0) {
            return;
        }
    }
    if (FIELD_3B7A7C->thrown != 0) {
        Fielder_BackUpThrow(man);
        return;
    }
    if (FIELD_3B7A7C->bounces < 2 && FIELD_3B7A7C->thrown == 0 && FIELD_3B7A7C->firstTouch != 0) {
        man->going = 1;
        man->job = -1;
        man->base = -1;
        man->baseX = ((MatchState *)MATCH_3B7A7C)->unk38C;
        man->baseZ = ((MatchState *)MATCH_3B7A7C)->unk390;
        return;
    }
    if (FIELD_3B7A7C->hitFence == 0 && (FIELD_3B7A7C->time <= 0xB4 || FIELD_3B7A7C->bounces < 2) && FIELD_3B7A7C->firstTouch == 0) {
        return;
    }
    man->going = 1;
    man->job = -1;
    man->base = -1;
    man->baseX = FIELD_3B7A7C->ballX;
    man->baseZ = FIELD_3B7A7C->ballZ;
}

/* His spot when the ball is already caught: he covers the outfield behind the bases with a runner on. */
void Fielder_BackUpThrow(FieldFielder *man) {
    switch (man->number) {
        case 7:
            if (FIELD_3B7A7C->on[7] != 0 && FIELD_3B7A7C->on[7]->forceDir == 0) {
                send_3BB17C(man, -46.8f, -47.3f);
            } else {
                send_3BB17C(man, -34.0f, -59.0f);
            }
            break;
        case 8:
            if (FIELD_3B7A7C->on[3] != 0 && FIELD_3B7A7C->on[3]->forceDir == 0) {
                send_3BB17C(man, -28.1f, -66.1f);
            } else {
                send_3BB17C(man, 0.0f, -73.0f);
            }
            break;
        case 9:
            if (FIELD_3B7A7C->on[5] != 0 && FIELD_3B7A7C->on[5]->forceDir == 0) {
                send_3BB17C(man, 28.1f, -66.1f);
            } else {
                send_3BB17C(man, 34.0f, -59.0f);
            }
            break;
        default:
            return;
    }
    man->going = 1;
    man->job = -1;
    if (man->base <= 0) {
        man->base = -1;
    }
}
#pragma ppc_iro_level 1
#pragma function_align 4
/* His base is somebody else's now: he looks for another one, from home back to first, or backs up. */
#pragma ppc_iro_level reset
/* Nobody else is on his way to that base. */
static inline s32 isFree_3BB3DC(u8 base) {
    u8 i;
    for (i = 0; i < 6; i++) {
        if (i != FIELD_3B7A7C->now && FIELD_3B7A7C->fielder[i].number != FIELD_3B7A7C->holder && FIELD_3B7A7C->fielder[i].going != 0 && FIELD_3B7A7C->fielder[i].job == base) {
            return 0;
        }
    }
    return 1;
}

/* His base is somebody else's now: he looks for another one, from home back to first, or backs up. */
void Fielder_FindFreeBase(void) {
    FieldFielder *man = &FIELD_3B7A7C->fielder[FIELD_3B7A7C->now];
    u8 base;

    if (FIELD_3B7A7C->inningOver) {
        return;
    }
    if (FIELD_3B7A7C->cover[man->job] == 0 || FIELD_3B7A7C->cover[man->job] == man) {
        return;
    }
    for (base = 4; base < 5; base--) {
        if (FIELD_3B7A7C->cover[base] == 0 && isFree_3BB3DC(base)) {
            man->going = 1;
            man->job = base;
            man->base = -1;
            man->baseX = gFielderBaseSpots[base][0];
            man->baseZ = gFielderBaseSpots[base][1];
            return;
        }
    }
    man->going = 1;
    man->job = -1;
    man->base = -1;
    backUp_3BA570();
}
#pragma ppc_iro_level reset
#pragma function_align reset
#pragma fp_contract off
extern f32 gDeadBallSlowdown;
extern u8 Fielder_IsAtGoal(u32);

static inline void slow_3BB728(FieldFielder *man, f32 rate) {
    man->stickX = man->stickX * rate;
    man->stickY = man->stickY * rate;
}

/* Moves the stick for a fielder nobody plays: towards the spot he was given, slower when he waits or when the game is easy. */
void CpuField_MoveStick(s32 i) {
    FieldFielder *man = &FIELD_3B7A7C->fielder[i];

    man->stickX = 0;
    man->stickY = 0;
    if (FIELD_3B7A7C->chosen != 0 && (FIELD_3B7A7C->outOfField != 0 || FIELD_3B7A7C->foul != 0) && man->state != 9) {
        if (gDeadBallSlowdown > 1.0f) {
            gDeadBallSlowdown = 1.0f;
        }
        if (gDeadBallSlowdown > 0.0f && FIELD_3B7A7C->now == 0) {
            gDeadBallSlowdown = gDeadBallSlowdown - 0.01f;
        }
        if (gDeadBallSlowdown < 0.0f) {
            gDeadBallSlowdown = 0.0f;
        }
    } else {
        gDeadBallSlowdown = 1.0f;
    }
    if (man->going != 0) {
        Math_GetStickForDir(Math_GetDirTo(man->x, man->z, man->baseX, man->baseZ), &man->stickX, &man->stickY);
        if (Fielder_IsAtGoal(i)) {
            man->stickX = 0;
            man->stickY = 0;
            if (man->job > 0) {
                man->going = 0;
            }
        } else {
            if ((FIELD_3B7A7C->throwTarget <= 0 || man->job != FIELD_3B7A7C->throwTarget || man->base != -1) && (man->job <= 0 || ((MatchState *)MATCH_3B7A7C)->play != 4) && Fielder_IsNearGoal(i)) {
                slow_3BB728(man, 0.8f);
            }
            if (FIELD_3B7A7C->chosen != 0 && (FIELD_3B7A7C->outOfField != 0 || FIELD_3B7A7C->foul != 0) && man->state != 9) {
                if (man->gait >= 2) {
                    slow_3BB728(man, 0.3f);
                }
            } else if (Practice_IsFielding() == 0 && Bases_GetRunnerFlags() >= 0) {
                slow_3BB728(man, 0.8f);
            }
        }
    }
    man->stickX = man->stickX * gDeadBallSlowdown;
    man->stickY = man->stickY * gDeadBallSlowdown;
}
#pragma fp_contract reset

const f32 lbl_1_rodata_28908[4] = { 0.88f, 0.0f, 0.88f, 0.88f };
f32 lbl_1_data_12D9B0 = -2.0f;
f32 lbl_1_data_12D9B4 = 2.0f;
Think_3B9DFC gFielderPlanners[10] = {
    (Think_3B9DFC)Fielder_UpdatePlanPitcher, (Think_3B9DFC)Fielder_UpdatePlanCatcher,
    (Think_3B9DFC)Fielder_UpdatePlanFirst, (Think_3B9DFC)Fielder_UpdatePlanSecond,
    (Think_3B9DFC)Fielder_UpdatePlanThird, (Think_3B9DFC)Fielder_UpdatePlanShort,
    (Think_3B9DFC)Fielder_UpdatePlanLeft, (Think_3B9DFC)Fielder_UpdatePlanCentre,
    (Think_3B9DFC)Fielder_UpdatePlanRight, 0
};
u32 gap_05_0001363C_bss;
f32 gDeadBallSlowdown;
