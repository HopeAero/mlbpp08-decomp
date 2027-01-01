/* Functions from 0x003880E8 to 0x00401750 of ovl_main, found by decomp-toolkit. */
#include "common.h"
#include "engine/file/files.h"
#include "game/match/match_state.h"
#include "game/match/field/field_play.h"
#include "game/types.h"
#include "pair.h"
#include "game/match/announcer.h"
#include "game/match/field/fielder_speed_and_look.h"
#include "game/match/field/play_calls.h"
#include "game/league/league_info_menus.h"
#include "game/league/league_options_menu.h"
#include "game/anim/anim.h"
#include "game/match/field/fielder_catch.h"
#include "game/stadium/collision_geometry.h"
#include "game/match/field/play_scene.h"
extern u32 lbl_1_data_12A150[];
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
extern u8 *gField;
#pragma cplusplus on
extern "C" {
/* Message and texture ids of the two result windows (LeagueMatchCard_SetState to LeagueScheduleMatchCard_BuildParts): they start
 * their original file's .data, so they go first once this file is split at League_SetMatchIndex. */
extern u32 lbl_1_data_12A150[3] ;
}
#pragma cplusplus reset
void Motion_UpdateWallJumpLand(void);
extern void Motion_UpdateTrackFlyForward(void);

extern f32 lbl_1_rodata_28DD8[];
extern const f32 lbl_1_rodata_28DDC[];
static inline u8 conv_28DD8(u32 x) {
    return ((s32)((lbl_1_rodata_28DD8[0] + (f32)x) / lbl_1_rodata_28DDC[0])) & 7;
}
extern u8 *gField;
extern MatchState *gMatch;
/* Index of the first of the four records whose counter has run out, or -1. */
#pragma push
#pragma dont_inline off
static inline s32 FindSpentRecord_3EB9E4(void) {
    s32 i;
    if (*(s32 *)(gField + 0x11C) != 0) {
        return -1;
    }
    for (i = 0; i < 3; i++) {
        if (*(s8 *)(gField + 0x225E + i * 0xAC) <= 0) {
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
static const float gArmThrowPace[16] = { 0.7f, 0.8f, 0.83f, 0.86f, 0.89f, 0.91f, 0.94f, 0.97f, 1.0f, 1.03f, 1.06f, 1.09f, 1.12f, 1.15f, 1.18f, 1.21f };
s32 Anim_Advance(void *, s32, s32, s32, f32);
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

extern u32 lbl_1_data_12A150[];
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

extern u8 *gField;
extern const f32 lbl_1_rodata_28834;

extern f32 umpireGoalB[4][2];
extern f32 umpireGoalA[4][2];
static inline void SetPos3B76D0(u8 i) {
    gField[i * 0x150 + 0xEC1] = 2;
    if (gMatch->leftBatter != 0) {
        *(f32 *)(gField + i * 0x150 + 0xECC) = umpireGoalA[i][0];
        *(f32 *)(gField + i * 0x150 + 0xED0) = umpireGoalA[i][1];
    } else {
        *(f32 *)(gField + i * 0x150 + 0xECC) = umpireGoalB[i][0];
        *(f32 *)(gField + i * 0x150 + 0xED0) = umpireGoalB[i][1];
    }
}
#pragma dont_inline off
#pragma function_align 4

#pragma function_align reset
#pragma dont_inline reset
#pragma dont_inline reset

#pragma dont_inline off

static inline u8 Near3B8F40(f32 x, f32 y) {
    u32 j;
    u8 best;
    f32 d;
    ((FieldPlay *)gField)->nearGap = 99999.0f;
    for (j = 0; j < 9; j++) {
        d = Math_GetDistance(*(f32 *)(gField + (u8)j * 0x150 + 0x2C8), *(f32 *)(gField + (u8)j * 0x150 + 0x2CC), x, y);
        if (d < ((FieldPlay *)gField)->nearGap) {
            ((FieldPlay *)gField)->nearGap = d;
            best = j + 1;
        }
    }
    return best;
}
typedef struct V3B820C { f32 x, y, z, w; } __attribute__((aligned(16))) V3B820C;
void Vec_Subtract(void *, void *, void *); f32 Vec_GetLength(void *); 
extern const f32 lbl_1_rodata_28850;
static inline void Set3B820C(V3B820C *v, f32 x, f32 y, f32 z, f32 w) { v->x = x; v->y = y; v->z = z; v->w = w; }
static inline f32 Dist3B820C(V3B820C *to, V3B820C *zero, f32 *p, V3B820C *a, V3B820C *d) {
    V3B820C out, t;
    Set3B820C(&t, p[0], lbl_1_rodata_28834, p[1], lbl_1_rodata_28850);
    to->x = t.x; to->y = t.y; to->z = t.z; to->w = t.w;
    Line_FindNearestPoint(zero, to, a, d);
    Vec_Subtract(&out, to, zero);
    return Vec_GetLength(&out);
}

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset
float Anim_GetThrowReleaseFrame(void *);
extern u8 *gField;

/* Moves on the throwing motion of a fielder without skipping the frame where the ball leaves his hand. */
void Motion_AdvanceThrow(f32 dt)
{
    f32 a;
    f32 b;
    f32 c;

    if (((FieldPlay *)gField)->motionEnded == 0) {
        a = Anim_GetThrowReleaseFrame(*(void **)(gField + 0x324C));
        b = Anim_GetThrowSecondPhaseEnd(*(void **)(gField + 0x324C));
        c = Anim_GetThrowFirstPhaseEnd(*(void **)(gField + 0x324C));
        if ((gField + (s32)((FieldPlay *)gField)->motionFielder * 0x150)[0x3E5] == 0) {
            if (((FieldPlay *)gField)->motionFrame + dt >= c) {
                dt = c - ((FieldPlay *)gField)->motionFrame;
                (gField + (s32)((FieldPlay *)gField)->motionFielder * 0x150)[0x3E5]++;
            }
        } else if ((gField + (s32)((FieldPlay *)gField)->motionFielder * 0x150)[0x3E5] == 1) {
            if (((FieldPlay *)gField)->motionFrame + dt >= b) {
                dt = b - ((FieldPlay *)gField)->motionFrame;
                (gField + (s32)((FieldPlay *)gField)->motionFielder * 0x150)[0x3E5]++;
            }
        } else if ((gField + (s32)((FieldPlay *)gField)->motionFielder * 0x150)[0x3E5] == 2) {
            if (((FieldPlay *)gField)->motionFrame + dt >= a - 1.0f) {
                dt = a - 1.0f - ((FieldPlay *)gField)->motionFrame;
                (gField + (s32)((FieldPlay *)gField)->motionFielder * 0x150)[0x3E5]++;
            }
        } else if ((gField + (s32)((FieldPlay *)gField)->motionFielder * 0x150)[0x3E5] == 3) {
            dt = 1.0f;
            (gField + (s32)((FieldPlay *)gField)->motionFielder * 0x150)[0x3E5]++;
        } else if ((gField + (s32)((FieldPlay *)gField)->motionFielder * 0x150)[0x3E5] == 4) {
            dt = 1.0f;
            (gField + (s32)((FieldPlay *)gField)->motionFielder * 0x150)[0x3E5]++;
        }
        if (dt <= 0.0f) {
            dt = 1.0f;
        }
        if (Play_GetScene() != 0) {
            if (*(void **)((u8 *)Play_GetScene() + (s32)((FieldPlay *)gField)->motionFielder * 4 + 0xF0) != 0) {
                Anim_Advance((u8 *)*(void **)((u8 *)Play_GetScene() + (s32)((FieldPlay *)gField)->motionFielder * 4 + 0xF0) + 0x250, 0, 0, 2, dt);
            }
        }
    }
}

/* The outfielder falls from the wall, stays in the pose of the fall until he touches the ground and then gets up. */
void Motion_UpdateWallJumpLand(void) {
    void FieldModel_StartMotion(void *, int, int, int);
    s32 Fielder_GetFramesToLand(s32);
    if (((FieldPlay *)gField)->motionEnded == 0) {
        if (*(float *)(gField + 0x3250) < 0.9f) {
            if (Play_GetScene() == 0) return;
            if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
            Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 0.2f);
        } else {
            if (*(float *)(gField + 0x3250) > 10.0f) {
                if (*(float *)(gField + (s32)((FieldPlay *)gField)->motionFielder * 0x150 + 0x2dc) < 0.0f) {
                    if (Fielder_GetFramesToLand((unsigned char)(s32)((FieldPlay *)gField)->motionFielder) > 12) return;
                }
            }
            if (*(float *)(gField + 0x3250) >= 21.0f) {
                if (*(float *)(gField + (s32)((FieldPlay *)gField)->motionFielder * 0x150 + 0x2d0) > 0.0f) return;
            }
            if (Play_GetScene() == 0) return;
            if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
            Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
        }
    } else {
        if (*(float *)(gField + (s32)((FieldPlay *)gField)->motionFielder * 0x150 + 0x2d0) > 0.0f) return;
        if (Bases_HasRunnerInPlay() == 0) {
            if (Play_GetScene() == 0) return;
            if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
            FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], 0x24a, 0, 2);
        } else if ((s32)((FieldPlay *)gField)->motionFielder + 1 == ((FieldPlay *)gField)->holder) {
            if (Play_GetScene() == 0) return;
            if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
            FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], 0x248, 0, 2);
        } else {
            if (Play_GetScene() == 0) return;
            if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
            FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], 0x249, 0, 2);
        }
    }
}

typedef struct Fielder3BBF78 {
    u8 pad0[0x135];
    u8 throwPhase; /* part of the throw motion, 0 to 5 */
    u8 pad136[0x1A];
} Fielder3BBF78;

typedef struct Field3BBF78 {
    u8 pad0[0x28];
    f32 delta;
    u8 pad2C[0x284];
    Fielder3BBF78 fielders[35];
    u8 pad30A0[0x1AC];
    void *motion;
    f32 frame;
    s32 current;
    u8 started;
} Field3BBF78;

#pragma dont_inline off
/* Moves on a throwing motion with one speed for each part: wind-up, arm, release and follow-through. */
void Motion_AdvanceThrowPhases(float rate0, float rate1, float rate2, float rate3) {
    float Anim_GetThrowReleaseFrame(void *);
    if (((Field3BBF78 *)gField)->started == 0) {
        Fielder3BBF78 *fielder = &((Field3BBF78 *)gField)->fielders[((Field3BBF78 *)gField)->current];
        float a = Anim_GetThrowReleaseFrame(((Field3BBF78 *)gField)->motion);
        float b = Anim_GetThrowSecondPhaseEnd(((Field3BBF78 *)gField)->motion);
        float c = Anim_GetThrowFirstPhaseEnd(((Field3BBF78 *)gField)->motion);
        float step;
        if (fielder->throwPhase == 0) {
            step = ((Field3BBF78 *)gField)->delta * rate0;
            if (((Field3BBF78 *)gField)->frame + step >= c) {
                step = c - ((Field3BBF78 *)gField)->frame;
                fielder->throwPhase++;
            }
        } else if (fielder->throwPhase == 1) {
            step = ((Field3BBF78 *)gField)->delta * rate1;
            if (((Field3BBF78 *)gField)->frame + step >= b) {
                step = b - ((Field3BBF78 *)gField)->frame;
                fielder->throwPhase++;
            }
        } else if (fielder->throwPhase == 2) {
            step = ((Field3BBF78 *)gField)->delta * rate2;
            if (((Field3BBF78 *)gField)->frame + step >= a - 1.0f) {
                step = a - 1.0f - ((Field3BBF78 *)gField)->frame;
                fielder->throwPhase++;
            }
        } else if (fielder->throwPhase == 3) {
            fielder->throwPhase++;
            step = 1.0f;
        } else if (fielder->throwPhase == 4) {
            fielder->throwPhase++;
            step = 1.0f;
        } else {
            step = ((Field3BBF78 *)gField)->delta * rate3;
        }
        if (step <= 0.0f) {
            step = 1.0f;
        }
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, step);
    }
}
#pragma dont_inline reset
#pragma push
#pragma auto_inline on
#pragma inline_max_auto_size(2000)
/* A plain static function, not `static inline`: nine functions of this file are this same text, the compiler expands it in
   them and also emits it here (its 13.0f stands among the constants at this place), and the linker drops the copy nobody calls.
   FAKEMATCH only in that this copy is not in the game. */
static void playPitch_3C83A0(void) {
    void FieldModel_StartMotion(void *, int, int, int);
    if (((FieldPlay *)gField)->motionEnded == 0) {
        if (*(float *)(gField + 0x3250) >= 13.0f) {
            if (*(float *)(gField + (s32)((FieldPlay *)gField)->motionFielder * 0x150 + 0x2d0) > 0.0f) return;
        }
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
    } else if (Bases_HasRunnerInPlay() == 0) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], 0x1db, 0, 2);
    } else if ((s32)((FieldPlay *)gField)->motionFielder + 1 == ((FieldPlay *)gField)->holder) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], 0x1d9, 0, 2);
    } else {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], 0x1da, 0, 2);
    }
}
#pragma pop
void fn_1_3BC1D4(void) {}

void fn_1_3BC1D8(void) {}

extern unsigned char *gField;

s32 Anim_Advance(void *, s32, s32, s32, f32);
void Motion_AdvanceThrowPhases(float, float, float, float);
void Motion_AdvanceThrow(float);

/* After catching a fly in a dive on the run, the fielder rolls over and gets up with the ball. */
void Motion_UpdateDiveRoll(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* The second baseman throws to first on the run, with the base at the side of his glove. */
void Motion_UpdateSideThrowOnRun(float a,float b,float c,float d) { Motion_AdvanceThrowPhases(0.6f,0.6f,0.6f,0.6f); }

/* An infielder who has run behind second base throws to first without stopping. */
void Motion_UpdateSideThrowBehindSecond(float a,float b,float c,float d) { Motion_AdvanceThrowPhases(0.6f,0.6f,0.6f,0.6f); }

/* The fielder makes a long throw straight ahead in the middle of his run. */
void Motion_UpdateLongRunningThrow(float a,float b,float c,float d) { Motion_AdvanceThrowPhases(0.7f,0.7f,0.7f,0.7f); }

/* An infielder throws on the run to a base at the side of his glove. */
void Motion_UpdateSideThrowGloveSide(float a,float b,float c,float d) { Motion_AdvanceThrowPhases(0.7f,0.7f,0.7f,0.7f); }

/* An infielder throws to first on the run with the base at the side of his throwing hand. */
void Motion_UpdateSideThrowArmSide(float a,float b,float c,float d) { Motion_AdvanceThrowPhases(1.0f,1.0f,1.0f,1.0f); }

static inline void playAtLevel_3BC2EC(float rate) {
    unsigned char *p = gField;
    unsigned int index = *(unsigned int *)(p + 0x3254);
    unsigned int level = (p + index * 0x150)[0x309];
    if (level > 15) {
        level = 15;
    }
    Motion_AdvanceThrow(rate * gArmThrowPace[level]);
}
/* The fielder throws straight ahead in the middle of his run, to a medium distance. */
void Motion_UpdateRunningThrowAhead(void) {
    playAtLevel_3BC2EC(1.2f);
}

/* The fielder throws on the run towards the side of his throwing hand. */
void Motion_UpdateRunningThrowArmSide(void) {
    playAtLevel_3BC2EC(1.5f);
}

/* The fielder throws on the run towards the side of his glove. */
void Motion_UpdateRunningThrowGloveSide(void) {
    playAtLevel_3BC2EC(1.0f);
}

/* The fielder with the ball throws himself at the base. */
void Motion_UpdateSlideToBaseWithBall(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* The fielder tosses the ball straight ahead in the middle of his run. */
void Motion_UpdateRunningTossAhead(void) {
    playAtLevel_3BC2EC(1.0f);
}

/* The fielder tosses the ball on the run towards the side of his throwing hand. */
void Motion_UpdateRunningTossArmSide(void) {
    playAtLevel_3BC2EC(1.0f);
}

/* The fielder tosses the ball on the run towards the side of his glove. */
void Motion_UpdateRunningTossGloveSide(void) {
    playAtLevel_3BC2EC(1.0f);
}

/* The fielder turns in the middle of his run and tosses the ball behind him. */
void Motion_UpdateRunningTossBehind(void) {
    playAtLevel_3BC2EC(1.0f);
}

/* The fielder makes a short throw straight ahead in the middle of his run. */
void Motion_UpdateShortRunningThrow(void) {
    playAtLevel_3BC2EC(0.9f);
}

/* The fielder stands with the ball in his hands. */
void Motion_UpdateHoldBall(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* The fielder without the ball stands alert while the play goes on. */
void Motion_UpdateStandAlert(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* The fielder stands relaxed, with nothing to do. */
void Motion_UpdateStandRelaxed(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* The fielder waits crouched for the hit. */
void Motion_UpdateReadyCrouch(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* The fielder reaches out to tag without moving his feet (PlayScene_SetStillTagMotion). */
void Motion_UpdateStillTag(void) {}

/* The fielder goes from holding the ball to standing alert. */
void Motion_UpdateHoldBallToAlert(void) {
    void FieldModel_StartMotion(void *, int, int, int);
    if (((FieldPlay *)gField)->motionEnded == 0) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 2.0f);
    } else {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], 0x12, 0, 2);
    }
}

/* The fielder goes from holding the ball to standing relaxed. */
void Motion_UpdateHoldBallToRelaxed(void) {
    void FieldModel_StartMotion(void *, int, int, int);
    if (((FieldPlay *)gField)->motionEnded == 0) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 2.0f);
    } else {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], 0x13, 0, 2);
    }
}

/* The fielder goes from holding the ball to the crouch of waiting for a hit. */
void Motion_UpdateHoldBallToReady(void) {
    void FieldModel_StartMotion(void *, int, int, int);
    if (((FieldPlay *)gField)->motionEnded == 0) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 2.0f);
    } else {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], 0x14, 0, 2);
    }
}

/* The fielder goes from standing alert to the crouch of waiting for a hit. */
void Motion_UpdateAlertToReady(void) {
    void FieldModel_StartMotion(void *, int, int, int);
    if (((FieldPlay *)gField)->motionEnded == 0) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 2.0f);
    } else {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], 0x14, 0, 2);
    }
}

/* The fielder rises from the crouch and stands alert. */
void Motion_UpdateReadyToAlert(void) {
    void FieldModel_StartMotion(void *, int, int, int);
    if (((FieldPlay *)gField)->motionEnded == 0) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 2.0f);
    } else {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], 0x12, 0, 2);
    }
}

/* The fielder shifts sideways with short steps, still crouched, to be in front of the ball. */
void Motion_UpdateSideShuffle(void) {
    void FieldModel_StartMotion(void *, int, int, int);
    int v;
    if (((FieldPlay *)gField)->motionEnded == 0) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
    } else {
        v = ((FieldPlay *)gField)->motion;
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], v, 0, 2);
    }
}

/* The fielder shifts sideways with short steps and ends standing. */
void Motion_UpdateSideShuffleEnd(void) {
    void FieldModel_StartMotion(void *, int, int, int);
    int v;
    if (((FieldPlay *)gField)->motionEnded == 0) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
    } else {
        v = ((FieldPlay *)gField)->motion;
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], v, 0, 2);
    }
}

/* The fielder catches a low ball on the side of his throwing hand. */
void Motion_UpdateLowCatchArmSide(void) {
    void FieldModel_StartMotion(void *, int, int, int);
    int Fielder_GetMotionAfterCatch(unsigned char, int);
    int v;
    if (((FieldPlay *)gField)->motionEnded == 0) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
    } else {
        v = Fielder_GetMotionAfterCatch(((FieldPlay *)gField)->motionFielder, ((FieldPlay *)gField)->motion);
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], v, 0, 2);
    }
}

/* Motion 1E: the fielder gets ready for the catch LowCatchArmSide. */
void Motion_UpdateLowCatchArmSideReady(void) {}

/* After a low catch on the side of his throwing hand the fielder straightens up with the ball. */
void Motion_UpdateLowCatchArmSideEnd(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* After a low catch on the side of his throwing hand the fielder gets the ball ready to throw. */
void Motion_UpdateLowCatchArmSideToThrow(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* The fielder catches a low ball in front of him. */
void Motion_UpdateLowCatch(void) {
    void FieldModel_StartMotion(void *, int, int, int);
    int Fielder_GetMotionAfterCatch(unsigned char, int);
    int v;
    if (((FieldPlay *)gField)->motionEnded == 0) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
    } else {
        v = Fielder_GetMotionAfterCatch(((FieldPlay *)gField)->motionFielder, ((FieldPlay *)gField)->motion);
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], v, 0, 2);
    }
}

/* Motion 22: the fielder gets ready for the catch LowCatch. */
void Motion_UpdateLowCatchReady(void) {}

/* After a low catch in front the fielder straightens up with the ball. */
void Motion_UpdateLowCatchEnd(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* After a low catch in front the fielder gets the ball ready to throw. */
void Motion_UpdateLowCatchToThrow(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* The fielder at his base takes the ball down low to the runner and then lifts it. */
void Motion_UpdateTagAfterCatch(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* The fielder catches a low ball on the side of his glove. */
void Motion_UpdateLowCatchGloveSide(void) {
    void FieldModel_StartMotion(void *, int, int, int);
    int Fielder_GetMotionAfterCatch(unsigned char, int);
    int v;
    if (((FieldPlay *)gField)->motionEnded == 0) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
    } else {
        v = Fielder_GetMotionAfterCatch(((FieldPlay *)gField)->motionFielder, ((FieldPlay *)gField)->motion);
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], v, 0, 2);
    }
}

/* Motion 27: the fielder gets ready for the catch LowCatchGloveSide. */
void Motion_UpdateLowCatchGloveSideReady(void) {}

/* After a low catch on the side of his glove the fielder straightens up with the ball. */
void Motion_UpdateLowCatchGloveSideEnd(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* After a low catch on the side of his glove the fielder gets the ball ready to throw. */
void Motion_UpdateLowCatchGloveSideToThrow(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* The fielder stops at full stretch to catch a low ball on the side of his throwing hand. */
void Motion_UpdateLowLungeArmSide(void) {
    void FieldModel_StartMotion(void *, int, int, int);
    if (((FieldPlay *)gField)->motionEnded == 0) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
    } else {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], 0x2c, 0, 2);
    }
}

/* Motion 2B: the fielder gets ready for the catch LowLungeArmSide. */
void Motion_UpdateLowLungeArmSideReady(void) {
}

/* After a low lunge on the side of his throwing hand the fielder straightens up. */
void Motion_UpdateLowLungeArmSideEnd(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* After a low lunge on the side of his throwing hand the fielder gets the ball ready to throw. */
void Motion_UpdateLowLungeArmSideToThrow(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* The fielder stops at full stretch to catch a low ball on the side of his glove. */
void Motion_UpdateLowLungeGloveSide(void) {
    void FieldModel_StartMotion(void *, int, int, int);
    if (((FieldPlay *)gField)->motionEnded == 0) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
    } else {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], 0x30, 0, 2);
    }
}

/* Motion 2F: the fielder gets ready for the catch LowLungeGloveSide. */
void Motion_UpdateLowLungeGloveSideReady(void) {
}

/* After a low lunge on the side of his glove the fielder straightens up. */
void Motion_UpdateLowLungeGloveSideEnd(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* After a low lunge on the side of his glove the fielder gets the ball ready to throw. */
void Motion_UpdateLowLungeGloveSideToThrow(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

void fn_1_3BDA50(void) {
}

void fn_1_3BDA54(void) {}

void fn_1_3BDA58(void) {}

void fn_1_3BDA5C(void) {}

void fn_1_3BDA60(void) {
}

/* The fielder catches a high ball on the side of his throwing hand. */
void Motion_UpdateHighCatchArmSide(void) {
    void FieldModel_StartMotion(void *, int, int, int);
    int Fielder_GetMotionAfterCatch(unsigned char, int);
    int v;
    if (((FieldPlay *)gField)->motionEnded == 0) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
    } else {
        v = Fielder_GetMotionAfterCatch(((FieldPlay *)gField)->motionFielder, ((FieldPlay *)gField)->motion);
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], v, 0, 2);
    }
}

void fn_1_3BDB70(void) {
}

/* Motion 39: the fielder gets ready for the catch HighCatchArmSide. */
void Motion_UpdateHighCatchArmSideReady(void) {
}

/* After a high catch on the side of his throwing hand the fielder brings the ball down. */
void Motion_UpdateHighCatchArmSideEnd(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* After a high catch on the side of his throwing hand the fielder gets the ball ready to throw. */
void Motion_UpdateHighCatchArmSideToThrow(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* The fielder catches a high ball in front of him. */
void Motion_UpdateHighCatch(void) {
    void FieldModel_StartMotion(void *, int, int, int);
    int Fielder_GetMotionAfterCatch(unsigned char, int);
    int v;
    if (((FieldPlay *)gField)->motionEnded == 0) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
    } else {
        v = Fielder_GetMotionAfterCatch(((FieldPlay *)gField)->motionFielder, ((FieldPlay *)gField)->motion);
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], v, 0, 2);
    }
}

void fn_1_3BDDB4(void) {
}

/* Motion 3E: the fielder gets ready for the catch HighCatch. */
void Motion_UpdateHighCatchReady(void) {
}

/* After a high catch in front the fielder brings the ball down. */
void Motion_UpdateHighCatchEnd(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* After a high catch in front the fielder gets the ball ready to throw. */
void Motion_UpdateHighCatchToThrow(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* The fielder catches a high ball on the side of his glove. */
void Motion_UpdateHighCatchGloveSide(void) {
    void FieldModel_StartMotion(void *, int, int, int);
    int Fielder_GetMotionAfterCatch(unsigned char, int);
    int v;
    if (((FieldPlay *)gField)->motionEnded == 0) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
    } else {
        v = Fielder_GetMotionAfterCatch(((FieldPlay *)gField)->motionFielder, ((FieldPlay *)gField)->motion);
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], v, 0, 2);
    }
}

void fn_1_3BDFF8(void) {
}

/* Motion 43: the fielder gets ready for the catch HighCatchGloveSide. */
void Motion_UpdateHighCatchGloveSideReady(void) {
}

/* After a high catch on the side of his glove the fielder brings the ball down. */
void Motion_UpdateHighCatchGloveSideEnd(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* After a high catch on the side of his glove the fielder gets the ball ready to throw. */
void Motion_UpdateHighCatchGloveSideToThrow(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* The fielder catches a ball at chest height on the side of his throwing hand. */
void Motion_UpdateChestCatchArmSide(void) {
    void FieldModel_StartMotion(void *, int, int, int);
    int Fielder_GetMotionAfterCatch(unsigned char, int);
    int v;
    if (((FieldPlay *)gField)->motionEnded == 0) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
    } else {
        v = Fielder_GetMotionAfterCatch(((FieldPlay *)gField)->motionFielder, ((FieldPlay *)gField)->motion);
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], v, 0, 2);
    }
}

void fn_1_3BE23C(void) {
}

/* Motion 48: the fielder gets ready for the catch ChestCatchArmSide. */
void Motion_UpdateChestCatchArmSideReady(void) {
}

/* After a chest-high catch on the side of his throwing hand the fielder brings the ball in. */
void Motion_UpdateChestCatchArmSideEnd(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* After a chest-high catch on the side of his throwing hand the fielder gets the ball ready to throw. */
void Motion_UpdateChestCatchArmSideToThrow(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* The fielder catches a ball at chest height in front of him. */
void Motion_UpdateChestCatch(void) {
    void FieldModel_StartMotion(void *, int, int, int);
    int Fielder_GetMotionAfterCatch(unsigned char, int);
    int v;
    if (((FieldPlay *)gField)->motionEnded == 0) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
    } else {
        v = Fielder_GetMotionAfterCatch(((FieldPlay *)gField)->motionFielder, ((FieldPlay *)gField)->motion);
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], v, 0, 2);
    }
}

void fn_1_3BE480(void) {
}

/* Motion 4D: the fielder gets ready for the catch ChestCatch. */
void Motion_UpdateChestCatchReady(void) {
}

/* After a chest-high catch in front the fielder brings the ball in. */
void Motion_UpdateChestCatchEnd(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* After a chest-high catch in front the fielder gets the ball ready to throw. */
void Motion_UpdateChestCatchToThrow(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* The fielder catches a ball at chest height on the side of his glove. */
void Motion_UpdateChestCatchGloveSide(void) {
    void FieldModel_StartMotion(void *, int, int, int);
    int Fielder_GetMotionAfterCatch(unsigned char, int);
    int v;
    if (((FieldPlay *)gField)->motionEnded == 0) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
    } else {
        v = Fielder_GetMotionAfterCatch(((FieldPlay *)gField)->motionFielder, ((FieldPlay *)gField)->motion);
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], v, 0, 2);
    }
}

void fn_1_3BE6C4(void) {
}

/* Motion 52: the fielder gets ready for the catch ChestCatchGloveSide. */
void Motion_UpdateChestCatchGloveSideReady(void) {
}

/* After a chest-high catch on the side of his glove the fielder brings the ball in. */
void Motion_UpdateChestCatchGloveSideEnd(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* After a chest-high catch on the side of his glove the fielder gets the ball ready to throw. */
void Motion_UpdateChestCatchGloveSideToThrow(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* The fielder stops at full stretch to catch a chest-high ball on the side of his throwing hand. */
void Motion_UpdateChestLungeArmSide(void) {
    void FieldModel_StartMotion(void *, int, int, int);
    if (((FieldPlay *)gField)->motionEnded == 0) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
    } else {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], 0x58, 0, 2);
    }
}

/* Motion 56: the fielder gets ready for the catch ChestLungeArmSide. */
void Motion_UpdateChestLungeArmSideReady(void) {
}

void fn_1_3BE8F0(void) {
}

/* After a chest-high lunge on the side of his throwing hand the fielder straightens up. */
void Motion_UpdateChestLungeArmSideEnd(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* After a chest-high lunge on the side of his throwing hand the fielder gets the ball ready to throw. */
void Motion_UpdateChestLungeArmSideToThrow(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* The fielder stops at full stretch to catch a chest-high ball on the side of his glove. */
void Motion_UpdateChestLungeGloveSide(void) {
    void FieldModel_StartMotion(void *, int, int, int);
    if (((FieldPlay *)gField)->motionEnded == 0) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
    } else {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], 0x53, 0, 2);
    }
}

/* Motion 5B: the fielder gets ready for the catch ChestLungeGloveSide. */
void Motion_UpdateChestLungeGloveSideReady(void) {
}

void fn_1_3BEB18(void) {}

/* After a chest-high lunge on the side of his glove the fielder straightens up. */
void Motion_UpdateChestLungeGloveSideEnd(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* After a chest-high lunge on the side of his glove the fielder gets the ball ready to throw. */
void Motion_UpdateChestLungeGloveSideToThrow(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* The fielder puts his glove at chest height (PlayScene_SetChestGloveMotion). */
void Motion_UpdateChestGlove(void) {
}

void fn_1_3BEC50(void) {}

void fn_1_3BEC54(void) {}

void fn_1_3BEC58(void) {}

void fn_1_3BEC5C(void) {
}

void fn_1_3BEC60(void) {
}

void fn_1_3BEC64(void) {
}

void fn_1_3BEC68(void) {
}

/* The fielder catches a ball in the air, on the side of his throwing hand, with his glove hand only. */
void Motion_UpdateFlyCatchArmSide(void) {
    void FieldModel_StartMotion(void *, int, int, int);
    int Fielder_GetMotionAfterCatch(unsigned char, int);
    int v;
    if (((FieldPlay *)gField)->motionEnded == 0) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
    } else {
        v = Fielder_GetMotionAfterCatch(((FieldPlay *)gField)->motionFielder, ((FieldPlay *)gField)->motion);
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], v, 0, 2);
    }
}

/* Motion 68: the fielder gets ready for the catch FlyCatchArmSide. */
void Motion_UpdateFlyCatchArmSideReady(void) {
}

/* After catching a fly on the side of his throwing hand the fielder brings the ball down. */
void Motion_UpdateFlyCatchArmSideEnd(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* After catching a fly on the side of his throwing hand the fielder gets the ball ready to throw. */
void Motion_UpdateFlyCatchArmSideToThrow(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* The fielder catches a ball in the air in front of him with his glove hand only. */
void Motion_UpdateFlyCatch(void) {
    void FieldModel_StartMotion(void *, int, int, int);
    int Fielder_GetMotionAfterCatch(unsigned char, int);
    int v;
    if (((FieldPlay *)gField)->motionEnded == 0) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
    } else {
        v = Fielder_GetMotionAfterCatch(((FieldPlay *)gField)->motionFielder, ((FieldPlay *)gField)->motion);
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], v, 0, 2);
    }
}

/* Motion 6C: the fielder gets ready for the catch FlyCatch. */
void Motion_UpdateFlyCatchReady(void) {}

/* After catching a fly in front of him the fielder brings the ball down. */
void Motion_UpdateFlyCatchEnd(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* After catching a fly in front of him the fielder gets the ball ready to throw. */
void Motion_UpdateFlyCatchToThrow(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* The fielder catches a ball in the air on the side of his glove. */
void Motion_UpdateFlyCatchGloveSide(void) {
    void FieldModel_StartMotion(void *, int, int, int);
    int Fielder_GetMotionAfterCatch(unsigned char, int);
    int v;
    if (((FieldPlay *)gField)->motionEnded == 0) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
    } else {
        v = Fielder_GetMotionAfterCatch(((FieldPlay *)gField)->motionFielder, ((FieldPlay *)gField)->motion);
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], v, 0, 2);
    }
}

/* Motion 70: the fielder gets ready for the catch FlyCatchGloveSide. */
void Motion_UpdateFlyCatchGloveSideReady(void) {
}

/* After catching a fly on the side of his glove the fielder brings the ball down. */
void Motion_UpdateFlyCatchGloveSideEnd(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* The fielder raises his glove to one side for a rising ball. */
void Motion_UpdateGloveUpToSide(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* The fielder raises his glove over his head for a high ball. */
void Motion_UpdateGloveUp(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* The man at first stretches upwards to catch a throw over his head. */
void Motion_UpdateStretchOverheadCatch(void) {
    void FieldModel_StartMotion(void *, int, int, int);
    int Fielder_GetMotionAfterCatch(unsigned char, int);
    int v;
    if (((FieldPlay *)gField)->motionEnded == 0) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
    } else {
        v = Fielder_GetMotionAfterCatch(((FieldPlay *)gField)->motionFielder, ((FieldPlay *)gField)->motion);
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], v, 0, 2);
    }
}

/* Motion 75: the fielder gets ready for the catch StretchOverheadCatch. */
void Motion_UpdateStretchOverheadCatchReady(void) {
}

/* After an overhead stretch the man at first comes down with the ball, with runners still moving. */
void Motion_UpdateStretchOverheadCatchEnd(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* After an overhead stretch the man at first gets the ball ready to throw. */
void Motion_UpdateStretchOverheadCatchToThrow(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* After an overhead stretch the man at first comes down at ease, with no play left. */
void Motion_UpdateStretchOverheadCatchRelax(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* The man at first stretches to catch a high throw. */
void Motion_UpdateStretchHighCatch(void) {
    void FieldModel_StartMotion(void *, int, int, int);
    int Fielder_GetMotionAfterCatch(unsigned char, int);
    int v;
    if (((FieldPlay *)gField)->motionEnded == 0) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
    } else {
        v = Fielder_GetMotionAfterCatch(((FieldPlay *)gField)->motionFielder, ((FieldPlay *)gField)->motion);
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], v, 0, 2);
    }
}

/* Motion 7A: the fielder gets ready for the catch StretchHighCatch. */
void Motion_UpdateStretchHighCatchReady(void) {
}

/* After a high stretch the man at first comes back with the ball, with runners still moving. */
void Motion_UpdateStretchHighCatchEnd(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* After a high stretch the man at first gets the ball ready to throw. */
void Motion_UpdateStretchHighCatchToThrow(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* After a high stretch the man at first comes back at ease, with no play left. */
void Motion_UpdateStretchHighCatchRelax(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* The man at first stretches to catch a throw at chest height. */
void Motion_UpdateStretchChestCatch(void) {
    void FieldModel_StartMotion(void *, int, int, int);
    int Fielder_GetMotionAfterCatch(unsigned char, int);
    int v;
    if (((FieldPlay *)gField)->motionEnded == 0) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
    } else {
        v = Fielder_GetMotionAfterCatch(((FieldPlay *)gField)->motionFielder, ((FieldPlay *)gField)->motion);
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], v, 0, 2);
    }
}

/* Motion 7F: the fielder gets ready for the catch StretchChestCatch. */
void Motion_UpdateStretchChestCatchReady(void) {}

/* After a chest-high stretch the man at first comes back with the ball, with runners still moving. */
void Motion_UpdateStretchChestCatchEnd(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* After a chest-high stretch the man at first comes back at ease, with no play left. */
void Motion_UpdateStretchChestCatchRelax(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* After the stretch the man at the base swings his glove round to tag the runner. */
void Motion_UpdateStretchCatchAndTag(void) {
    void FieldModel_StartMotion(void *, int, int, int);
    if (((FieldPlay *)gField)->motionEnded == 0) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
    } else {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], 0x83, 0, 2);
    }
}

/* The man at the base straightens up with the ball after that tag. */
void Motion_UpdateStretchTagEnd(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* The man at first stretches to catch a low throw. */
void Motion_UpdateStretchLowCatch(void) {
    void FieldModel_StartMotion(void *, int, int, int);
    int Fielder_GetMotionAfterCatch(unsigned char, int);
    int v;
    if (((FieldPlay *)gField)->motionEnded == 0) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
    } else {
        v = Fielder_GetMotionAfterCatch(((FieldPlay *)gField)->motionFielder, ((FieldPlay *)gField)->motion);
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], v, 0, 2);
    }
}

/* Motion 85: the fielder gets ready for the catch StretchLowCatch. */
void Motion_UpdateStretchLowCatchReady(void) {
}

/* After a low stretch the man at first comes back with the ball, with runners still moving. */
void Motion_UpdateStretchLowCatchEnd(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* After a low stretch the man at first comes back at ease, with no play left. */
void Motion_UpdateStretchLowCatchRelax(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* The man at first bends far to one side to scoop a throw that bounces. */
void Motion_UpdateStretchBounceCatch(void) {
    void FieldModel_StartMotion(void *, int, int, int);
    int Fielder_GetMotionAfterCatch(unsigned char, int);
    int v;
    if (((FieldPlay *)gField)->motionEnded == 0) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
    } else {
        v = Fielder_GetMotionAfterCatch(((FieldPlay *)gField)->motionFielder, ((FieldPlay *)gField)->motion);
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], v, 0, 2);
    }
}

/* Motion 89: the fielder gets ready for the catch StretchBounceCatch. */
void Motion_UpdateStretchBounceCatchReady(void) {
}

/* After scooping a bouncing throw the man at first rises with the ball, with runners still moving. */
void Motion_UpdateStretchBounceCatchEnd(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* After scooping a bouncing throw the man at first rises at ease, with no play left. */
void Motion_UpdateStretchBounceCatchRelax(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* The man at first scoops a very low throw that bounces in front of him. */
void Motion_UpdateStretchLowBounceCatch(void) {
    void FieldModel_StartMotion(void *, int, int, int);
    int Fielder_GetMotionAfterCatch(unsigned char, int);
    int v;
    if (((FieldPlay *)gField)->motionEnded == 0) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
    } else {
        v = Fielder_GetMotionAfterCatch(((FieldPlay *)gField)->motionFielder, ((FieldPlay *)gField)->motion);
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], v, 0, 2);
    }
}

/* Motion 8D: the fielder gets ready for the catch StretchLowBounceCatch. */
void Motion_UpdateStretchLowBounceCatchReady(void) {
}

/* After scooping a very low throw the man at first rises with the ball, with runners still moving. */
void Motion_UpdateStretchLowBounceCatchEnd(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* After scooping a very low throw the man at first rises at ease, with no play left. */
void Motion_UpdateStretchLowBounceCatchRelax(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

void fn_1_3C03FC(void) {
}

void fn_1_3C0400(void) {
}

void fn_1_3C0404(void) {
}

void fn_1_3C0408(void) {
}

void fn_1_3C040C(void) {
}

/* The man at the base begins to stretch towards the throw. */
void Motion_UpdateStretchStart(void) {
    void FieldModel_StartMotion(void *, int, int, int);
    if (((FieldPlay *)gField)->motionEnded == 0) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
    } else {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], 0x98, 0, 2);
    }
}

void fn_1_3C0500(void) {}

void fn_1_3C0504(void) {
}

/* The man at the base waits for the throw at full stretch. */
void Motion_UpdateStretchWait(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

void fn_1_3C05A0(void) {}

/* The fielder is in the air, reaching for a ball on the side of his throwing hand. */
void Motion_UpdateJumpArmSide(void) {
    s32 Anim_Advance(void *, s32, s32, s32, f32);
    void FieldModel_StartMotion(void *, int, int, int);
    s32 Fielder_GetFramesToLand(s32);
    if (*(f32 *)(gField + ((FieldPlay *)gField)->motionFielder * 0x150 + 0x2DC) < 0.0f
        && Fielder_GetFramesToLand((u8)((FieldPlay *)gField)->motionFielder) <= 3) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], 0x9c, 0, 2);
    } else {
        if (((FieldPlay *)gField)->motionEnded != 0) return;
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
    }
}

/* The jumping fielder catches the ball on the side of his throwing hand. */
void Motion_UpdateJumpCatchArmSide(void) {
    void FieldModel_StartMotion(void *, int, int, int);
    if (((FieldPlay *)gField)->motionEnded == 0) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
    } else {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], 0x9a, 0, 2);
    }
}

/* The fielder lands after a jump towards the side of his throwing hand. */
void Motion_UpdateJumpLandArmSide(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* The fielder lands from that jump getting the ball ready to throw. */
void Motion_UpdateJumpLandArmSideToThrow(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

void fn_1_3C08EC(void) {}

/* The fielder is in the air, reaching for a ball over his head. */
void Motion_UpdateJump(void) {
    void FieldModel_StartMotion(void *, int, int, int);
    s32 Fielder_GetFramesToLand(s32);
    if (*(float *)(gField + (s32)((FieldPlay *)gField)->motionFielder * 0x150 + 0x2dc) < 0.0f &&
        Fielder_GetFramesToLand((unsigned char)(s32)((FieldPlay *)gField)->motionFielder) <= 3) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], 0xa1, 0, 2);
    } else if (((FieldPlay *)gField)->motionEnded == 0) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
    }
}

/* The jumping fielder catches the ball over his head. */
void Motion_UpdateJumpCatch(void) {
    void FieldModel_StartMotion(void *, int, int, int);
    if (((FieldPlay *)gField)->motionEnded == 0) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
    } else {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], 0x9f, 0, 2);
    }
}

/* The fielder lands after a jump straight up. */
void Motion_UpdateJumpLand(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* The fielder lands from a jump straight up getting the ball ready to throw. */
void Motion_UpdateJumpLandToThrow(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* The fielder is in the air, reaching for a ball on the side of his glove. */
void Motion_UpdateJumpGloveSide(void) {
    void FieldModel_StartMotion(void *, int, int, int);
    s32 Fielder_GetFramesToLand(s32);
    if (*(float *)(gField + (s32)((FieldPlay *)gField)->motionFielder * 0x150 + 0x2dc) < 0.0f &&
        Fielder_GetFramesToLand((unsigned char)(s32)((FieldPlay *)gField)->motionFielder) <= 3) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], 0xa5, 0, 2);
    } else if (((FieldPlay *)gField)->motionEnded == 0) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
    }
}

/* The jumping fielder catches the ball on the side of his glove. */
void Motion_UpdateJumpCatchGloveSide(void) {
    void FieldModel_StartMotion(void *, int, int, int);
    if (((FieldPlay *)gField)->motionEnded == 0) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
    } else {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], 0xa3, 0, 2);
    }
}

/* The fielder lands after a jump towards the side of his glove. */
void Motion_UpdateJumpLandGloveSide(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* The fielder lands from that jump getting the ball ready to throw. */
void Motion_UpdateJumpLandGloveSideToThrow(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

void fn_1_3C0F80(void) {
}

/* The fielder pushes off for a sideways dive towards his throwing hand. */
void Motion_UpdateSideDiveArmSideStart(void) {
    void FieldModel_StartMotion(void *, int, int, int);
    if (((FieldPlay *)gField)->motionEnded == 0) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
    } else {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], 0xa9, 0, 2);
    }
}

/* The fielder rises in a sideways dive towards his throwing hand. */
void Motion_UpdateSideDiveArmSideRise(void) {
    void FieldModel_StartMotion(void *, int, int, int);
    if (((FieldPlay *)gField)->motionEnded == 0) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
    } else {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], 0xaa, 0, 2);
    }
}

/* The fielder is in the air in a sideways dive towards his throwing hand. */
void Motion_UpdateSideDiveArmSideAir(void) {
    void FieldModel_StartMotion(void *, int, int, int);
    if (((FieldPlay *)gField)->motionEnded == 0) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
    } else {
        if (*(float *)(gField + ((FieldPlay *)gField)->motionFielder * 0x150 + 0x2dc) > 0.0f) return;
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], 0xac, 0, 2);
    }
}

/* The fielder catches the ball in a sideways dive towards his throwing hand. */
void Motion_UpdateSideDiveArmSideCatch(void) {
    void FieldModel_StartMotion(void *, int, int, int);
    if (((FieldPlay *)gField)->motionEnded == 0) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
    } else {
        if (*(float *)(gField + ((FieldPlay *)gField)->motionFielder * 0x150 + 0x2dc) > 0.0f) return;
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], 0xac, 0, 2);
    }
}

/* The fielder comes down in a sideways dive towards his throwing hand. */
void Motion_UpdateSideDiveArmSideFall(void) {
    void FieldModel_StartMotion(void *, int, int, int);
    if (((FieldPlay *)gField)->motionEnded == 0) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
    } else {
        if (*(float *)(gField + ((FieldPlay *)gField)->motionFielder * 0x150 + 0x2d0) > 0.0f) return;
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], 0xad, 0, 2);
    }
}

/* The fielder hits the ground after a sideways dive towards his throwing hand. */
void Motion_UpdateSideDiveArmSideLand(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* The fielder pushes off for a sideways dive towards his glove. */
void Motion_UpdateSideDiveGloveSideStart(void) {
    void FieldModel_StartMotion(void *, int, int, int);
    if (((FieldPlay *)gField)->motionEnded == 0) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
    } else {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], 0xaf, 0, 2);
    }
}

/* The fielder rises in a sideways dive towards his glove. */
void Motion_UpdateSideDiveGloveSideRise(void) {
    void FieldModel_StartMotion(void *, int, int, int);
    if (((FieldPlay *)gField)->motionEnded == 0) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
    } else {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], 0xb0, 0, 2);
    }
}

/* The fielder is in the air in a sideways dive towards his glove. */
void Motion_UpdateSideDiveGloveSideAir(void) {
    void FieldModel_StartMotion(void *, int, int, int);
    if (((FieldPlay *)gField)->motionEnded == 0) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
    } else {
        if (*(float *)(gField + ((FieldPlay *)gField)->motionFielder * 0x150 + 0x2dc) > 0.0f) return;
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], 0xb2, 0, 2);
    }
}

/* The fielder catches the ball in a sideways dive towards his glove. */
void Motion_UpdateSideDiveGloveSideCatch(void) {
    void FieldModel_StartMotion(void *, int, int, int);
    if (((FieldPlay *)gField)->motionEnded == 0) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
    } else {
        if (*(float *)(gField + ((FieldPlay *)gField)->motionFielder * 0x150 + 0x2dc) > 0.0f) return;
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], 0xb2, 0, 2);
    }
}

/* The fielder comes down in a sideways dive towards his glove. */
void Motion_UpdateSideDiveGloveSideFall(void) {
    void FieldModel_StartMotion(void *, int, int, int);
    if (((FieldPlay *)gField)->motionEnded == 0) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
    } else {
        if (*(float *)(gField + ((FieldPlay *)gField)->motionFielder * 0x150 + 0x2D0) > 0.0f) return;
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], 0xB3, 0, 2);
    }
}

/* The fielder hits the ground after a sideways dive towards his glove. */
void Motion_UpdateSideDiveGloveSideLand(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* The fielder gets up fast from a sideways dive with the ball, because runners are moving. */
void Motion_UpdateQuickRiseWithBall(void) {
    void FieldModel_StartMotion(void *, int, int, int);
    if (((FieldPlay *)gField)->motionEnded == 0) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
    } else {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], 0x11, 0, 2);
    }
}

/* The fielder gets up fast from a sideways dive without the ball, because runners are moving. */
void Motion_UpdateQuickRiseWithoutBall(void) {
    void FieldModel_StartMotion(void *, int, int, int);
    if (((FieldPlay *)gField)->motionEnded == 0) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
    } else {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], 0x13, 0, 2);
    }
}

/* The fielder gets up slowly from a sideways dive with the ball. */
void Motion_UpdateSlowRiseWithBall(void) {
    void FieldModel_StartMotion(void *, int, int, int);
    if (((FieldPlay *)gField)->motionEnded == 0) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
    } else {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], 0x11, 0, 2);
    }
}

/* The fielder gets up slowly from a sideways dive without the ball. */
void Motion_UpdateSlowRiseWithoutBall(void) {
    void FieldModel_StartMotion(void *, int, int, int);
    if (((FieldPlay *)gField)->motionEnded == 0) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
    } else {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], 0x13, 0, 2);
    }
}

/* Motion B8: the fielder gets ready for the catch RunFlyCatch. */
void Motion_UpdateRunFlyCatchReady(void) {}

/* The running fielder catches a ball in the air on the side of his throwing hand. */
void Motion_UpdateRunFlyCatchArmSide(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 0, 1.0f);
}

void fn_1_3C1F30(void) {}

/* The running fielder catches a ball in the air in front of him. */
void Motion_UpdateRunFlyCatch(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 0, 1.0f);
}

void fn_1_3C1FCC(void) {}

/* The running fielder catches a ball in the air on the side of his glove. */
void Motion_UpdateRunFlyCatchGloveSide(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 0, 1.0f);
}

void fn_1_3C2068(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 0, 1.0f);
}

void fn_1_3C2100(void) {
}

/* Running after a fly that goes away from him, the fielder catches it on the side of his throwing hand. */
void Motion_UpdateChaseCatchArmSide(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* Motion C1: the fielder gets ready for the catch ChaseCatchArmSide. */
void Motion_UpdateChaseCatchArmSideReady(void) {
}

void fn_1_3C21A0(void) {
}

/* Running after a fly that goes away from him, the fielder catches it over his head. */
void Motion_UpdateChaseCatchOverhead(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* Motion C4: the fielder gets ready for the catch ChaseCatchOverhead. */
void Motion_UpdateChaseCatchOverheadReady(void) {}

/* Running after a fly that goes away from him, the fielder catches it on the side of his glove. */
void Motion_UpdateChaseCatchGloveSide(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* Motion C6: the fielder gets ready for the catch ChaseCatchGloveSide. */
void Motion_UpdateChaseCatchGloveSideReady(void) {
}

/* Running after a ball that goes away from him, the fielder catches it low on the side of his glove. */
void Motion_UpdateLowChaseCatchGloveSide(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* Running after a ball that goes away from him, the fielder catches it low on the side of his throwing hand. */
void Motion_UpdateLowChaseCatchArmSide(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

void fn_1_3C240C(void) {}

void fn_1_3C2410(void) {}

void fn_1_3C2414(void) {}

/* The fielder with the ball stops after running fast. */
void Motion_UpdateStopRunWithBall(void) {
    void FieldModel_StartMotion(void *, int, int, int);
    if (((FieldPlay *)gField)->motionEnded == 0) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
    } else {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], 0x11, 0, 2);
    }
}

void fn_1_3C2508(void) {
}

void fn_1_3C250C(void) {
}

void fn_1_3C2510(void) {
}

void fn_1_3C2514(void) {
}

void fn_1_3C2518(void) {
}

void fn_1_3C251C(void) {
}

void fn_1_3C2520(void) {
}

void fn_1_3C2524(void) {
}

void fn_1_3C2528(void) {
}

void fn_1_3C252C(void) {
}

void fn_1_3C2530(void) {
}

void fn_1_3C2534(void) {
}

void fn_1_3C2538(void) {
}

void fn_1_3C253C(void) {
}

void fn_1_3C2540(void) {
}

/* The fielder reaches out on the run for a high ball on the side of his throwing hand. */
void Motion_UpdateHighRunLungeArmSide(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* Motion DD: the fielder gets ready for the catch HighRunLungeArmSide. */
void Motion_UpdateHighRunLungeArmSideReady(void) {
}

/* The fielder reaches out on the run for a chest-high ball on the side of his throwing hand. */
void Motion_UpdateChestRunLungeArmSide(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* Motion DF: the fielder gets ready for the catch ChestRunLungeArmSide. */
void Motion_UpdateChestRunLungeArmSideReady(void) {
}

/* The fielder reaches down on the run for a low ball on the side of his throwing hand. */
void Motion_UpdateLowRunLungeArmSide(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* Motion E1: the fielder gets ready for the catch LowRunLungeArmSide. */
void Motion_UpdateLowRunLungeArmSideReady(void) {
}

void fn_1_3C2718(void) {
}

/* The fielder is in the air in a leap on the run towards his throwing hand. */
void Motion_UpdateLeapArmSideAir(void) {
    void FieldModel_StartMotion(void *, int, int, int);
    if (((FieldPlay *)gField)->motionEnded == 0) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
    } else {
        if (*(f32 *)(gField + ((FieldPlay *)gField)->motionFielder * 0x150 + 0x2d0) > 0.0f) return;
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], 0xe5, 0, 2);
    }
}

/* The running fielder leaps for a high ball on the side of his throwing hand. */
void Motion_UpdateHighLeapArmSide(void) {
    void FieldModel_StartMotion(void *, int, int, int);
    if (((FieldPlay *)gField)->motionEnded == 0) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
    } else {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], 0xe3, 0, 2);
    }
}

/* The fielder lands running after a leap towards his throwing hand. */
void Motion_UpdateLeapArmSideLand(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* The fielder is in the air in a flat leap on the run towards his throwing hand. */
void Motion_UpdateLowLeapArmSideAir(void) {
    void FieldModel_StartMotion(void *, int, int, int);
    if (((FieldPlay *)gField)->motionEnded == 0) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
    } else {
        if (*(float *)(gField + ((FieldPlay *)gField)->motionFielder * 0x150 + 0x2d0) > 0.0f) return;
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], 0xe8, 0, 2);
    }
}

/* The running fielder leaps forward for a ball under his head on the side of his throwing hand. */
void Motion_UpdateLowLeapArmSide(void) {
    void FieldModel_StartMotion(void *, int, int, int);
    if (((FieldPlay *)gField)->motionEnded == 0) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
    } else {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], 0xe3, 0, 2);
    }
}

/* The fielder lands running after a flat leap towards his throwing hand. */
void Motion_UpdateLowLeapArmSideLand(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* The fielder is in the air in a leap on the run towards his glove. */
void Motion_UpdateLeapGloveSideAir(void) {
    void FieldModel_StartMotion(void *, int, int, int);
    if (((FieldPlay *)gField)->motionEnded == 0) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
    } else {
        if (*(float *)(gField + ((FieldPlay *)gField)->motionFielder * 0x150 + 0x2d0) > 0.0f) return;
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], 0xeb, 0, 2);
    }
}

/* The running fielder leaps for a high ball on the side of his glove. */
void Motion_UpdateHighLeapGloveSide(void) {
    void FieldModel_StartMotion(void *, int, int, int);
    if (((FieldPlay *)gField)->motionEnded == 0) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
    } else {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], 0xe9, 0, 2);
    }
}

/* The fielder lands running after a leap towards his glove. */
void Motion_UpdateLeapGloveSideLand(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* The running fielder leaps forward for a ball under his head on the side of his glove. */
void Motion_UpdateLowLeapGloveSide(void) {
    void FieldModel_StartMotion(void *, int, int, int);
    if (((FieldPlay *)gField)->motionEnded == 0) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
    } else {
        if (*(float *)(gField + ((FieldPlay *)gField)->motionFielder * 0x150 + 0x2d0) > 0.0f) return;
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], 0xee, 0, 2);
    }
}

/* The fielder is in the air in a flat leap on the run towards his glove. */
void Motion_UpdateLowLeapGloveSideAir(void) {
    void FieldModel_StartMotion(void *, int, int, int);
    if (((FieldPlay *)gField)->motionEnded == 0) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
    } else {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], 0xed, 0, 2);
    }
}

/* The fielder lands running after a flat leap towards his glove. */
void Motion_UpdateLowLeapGloveSideLand(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* The fielder reaches out on the run for a high ball on the side of his glove. */
void Motion_UpdateHighRunLungeGloveSide(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* Motion F0: the fielder gets ready for the catch HighRunLungeGloveSide. */
void Motion_UpdateHighRunLungeGloveSideReady(void) {
}

/* The fielder reaches out on the run for a chest-high ball on the side of his glove. */
void Motion_UpdateChestRunLungeGloveSide(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* Motion F2: the fielder gets ready for the catch ChestRunLungeGloveSide. */
void Motion_UpdateChestRunLungeGloveSideReady(void) {
}

/* The fielder reaches down on the run for a low ball on the side of his glove. */
void Motion_UpdateLowRunLungeGloveSide(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* Motion F4: the fielder gets ready for the catch LowRunLungeGloveSide. */
void Motion_UpdateLowRunLungeGloveSideReady(void) {
}

void fn_1_3C3350(void) {
}

/* The running fielder bends to catch a low ball on the side of his throwing hand. */
void Motion_UpdateLowRunCatchArmSide(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

void fn_1_3C33EC(void) {
}

/* Motion F8: the fielder gets ready for the catch LowRunCatchArmSide. */
void Motion_UpdateLowRunCatchArmSideReady(void) {
}

/* The running fielder bends to catch a low ball in front of him. */
void Motion_UpdateLowRunCatch(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

void fn_1_3C348C(void) {
}

/* Motion FB: the fielder gets ready for the catch LowRunCatch. */
void Motion_UpdateLowRunCatchReady(void) {
}

/* The running fielder bends to catch a low ball on the side of his glove. */
void Motion_UpdateLowRunCatchGloveSide(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

void fn_1_3C352C(void) {
}

/* Motion FE: the fielder gets ready for the catch LowRunCatchGloveSide. */
void Motion_UpdateLowRunCatchGloveSideReady(void) {}

void fn_1_3C3534(void) {
}

void fn_1_3C3538(void) {
}

void fn_1_3C353C(void) {
}

void fn_1_3C3540(void) {}

void fn_1_3C3544(void) {}

void fn_1_3C3548(void) {}

/* The fielder waits under a fly with his glove up. */
void Motion_UpdateCampUnderFly(void) {
    void FieldModel_StartMotion(void *, int, int, int);
    int v;
    if (((FieldPlay *)gField)->motionEnded == 0) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
    } else {
        v = ((FieldPlay *)gField)->motion;
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], v, 0, 2);
    }
}

/* The fielder settles under a fly when his glove was already up. */
void Motion_UpdateCampFromGloveUp(void) {
    void FieldModel_StartMotion(void *, int, int, int);
    if (((FieldPlay *)gField)->motionEnded == 0) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
    } else {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], 0x105, 0, 2);
    }
}

/* The fielder raises his glove from standing to wait under a fly. */
void Motion_UpdateCampFromStand(void) {
    void FieldModel_StartMotion(void *, int, int, int);
    if (((FieldPlay *)gField)->motionEnded == 0) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
    } else {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], 0x105, 0, 2);
    }
}

/* Under a fly that is coming down, the fielder brings his bare hand up beside the glove. */
void Motion_UpdateFlyWait(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* The man at the base gets ready to catch the throw and tag the runner. */
void Motion_UpdateTagReadyStart(void) {
    void FieldModel_StartMotion(void *, int, int, int);
    if (((FieldPlay *)gField)->motionEnded == 0) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
    } else {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], 0x10a, 0, 2);
    }
}

/* The man at the base waits, ready to catch the throw and tag. */
void Motion_UpdateTagReady(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* The man at the base catches the throw and takes the glove straight down to tag. */
void Motion_UpdateTagCatch(void) {
    void FieldModel_StartMotion(void *, int, int, int);
    if (((FieldPlay *)gField)->motionEnded == 0) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
    } else {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], 0x10c, 0, 2);
    }
}

/* The fielder holds the glove on the ground in front of the base, waiting for the runner. */
void Motion_UpdateTagPose(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* After the tag the fielder lifts his glove to show the ball and then relaxes. */
void Motion_UpdateTagShowBall(void) {
    void FieldModel_StartMotion(void *, int, int, int);
    if (((FieldPlay *)gField)->motionEnded == 0) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
    } else {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], 0x13, 0, 2);
    }
}

/* After the tag the fielder lifts his glove to show the ball and keeps it in his hands. */
void Motion_UpdateTagShowBallHold(void) {
    void FieldModel_StartMotion(void *, int, int, int);
    if (((FieldPlay *)gField)->motionEnded == 0) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
    } else {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], 0x11, 0, 2);
    }
}

/* The fielder goes on from showing the ball after a tag to throwing it. */
void Motion_UpdateTagShowBallToThrow(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

void fn_1_3C3E48(void) {
    void FieldModel_StartMotion(void *, int, int, int);
    if (((FieldPlay *)gField)->motionEnded == 0) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
    } else {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], 0x111, 0, 2);
    }
}

void fn_1_3C3F38(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* The left-handed man at the base catches the throw and takes the glove down to tag. */
void Motion_UpdateTagCatchLeftHanded(void) {
    void FieldModel_StartMotion(void *, int, int, int);
    if (((FieldPlay *)gField)->motionEnded == 0) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
    } else {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], 0x113, 0, 2);
    }
}

/* The left-handed man keeps his glove on the ground after catching the throw. */
void Motion_UpdateTagPoseAfterCatchLeftHanded(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

void fn_1_3C4158(void) {
    void FieldModel_StartMotion(void *, int, int, int);
    if (((FieldPlay *)gField)->motionEnded == 0) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
    } else {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], 0x13, 0, 2);
    }
}

void fn_1_3C4248(void) {
    void FieldModel_StartMotion(void *, int, int, int);
    if (((FieldPlay *)gField)->motionEnded == 0) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
    } else {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], 0x11, 0, 2);
    }
}

/* The left-handed man at the base gets ready to catch the throw and tag the runner. */
void Motion_UpdateTagReadyStartLeftHanded(void) {
    void FieldModel_StartMotion(void *, int, int, int);
    if (((FieldPlay *)gField)->motionEnded == 0) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
    } else {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], 0x117, 0, 2);
    }
}

/* The left-handed man at the base waits, ready to catch the throw and tag. */
void Motion_UpdateTagReadyLeftHanded(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

void fn_1_3C44C0(void) {
    void FieldModel_StartMotion(void *, int, int, int);
    if (((FieldPlay *)gField)->motionEnded == 0) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
    } else {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], 0x119, 0, 2);
    }
}

/* The left-handed fielder holds the glove on the ground in front of the base. */
void Motion_UpdateTagPoseLeftHanded(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* After the tag the left-handed fielder lifts his glove to show the ball. */
void Motion_UpdateTagShowBallLeftHanded(void) {
    void FieldModel_StartMotion(void *, int, int, int);
    if (((FieldPlay *)gField)->motionEnded == 0) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
    } else {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], 0x13, 0, 2);
    }
}

void fn_1_3C4738(void) {
    void FieldModel_StartMotion(void *, int, int, int);
    if (((FieldPlay *)gField)->motionEnded == 0) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
    } else {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], 0x11, 0, 2);
    }
}

/* The first baseman runs to his base with the ball, holding his bare hand out. */
void Motion_UpdateRunToFirstWithBall(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* The catcher catches a ball in the air at chest height with both hands. */
void Motion_UpdateCatcherChestCatch(void) {
    void FieldModel_StartMotion(void *, int, int, int);
    if (((FieldPlay *)gField)->motionEnded == 0) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
    } else {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], 0x120, 0, 2);
    }
}

/* Motion 11E: the fielder gets ready for this catch. */
void Motion_UpdateCatcherChestCatchReadyMoving(void) {
}

void fn_1_3C49B4(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* The catcher lowers his arms after a chest-high catch. */
void Motion_UpdateCatcherChestCatchEnd(void) {
    void FieldModel_StartMotion(void *, int, int, int);
    if (((FieldPlay *)gField)->motionEnded == 0) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
    } else {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], 0x13, 0, 2);
    }
}

/* Motion 121: the fielder gets ready for the catch CatcherChestCatch. */
void Motion_UpdateCatcherChestCatchReady(void) {
}

/* The catcher catches a ball in the air over his head with both hands. */
void Motion_UpdateCatcherHighCatch(void) {
    void FieldModel_StartMotion(void *, int, int, int);
    if (((FieldPlay *)gField)->motionEnded == 0) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
    } else {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], 0x125, 0, 2);
    }
}

/* Motion 123: the fielder gets ready for this catch. */
void Motion_UpdateCatcherHighCatchReadyMoving(void) {
}

void fn_1_3C4C34(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* The catcher lowers his arms after a catch over his head. */
void Motion_UpdateCatcherHighCatchEnd(void) {
    void FieldModel_StartMotion(void *, int, int, int);
    if (((FieldPlay *)gField)->motionEnded == 0) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
    } else {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], 0x13, 0, 2);
    }
}

/* Motion 126: the fielder gets ready for the catch CatcherHighCatch. */
void Motion_UpdateCatcherHighCatchReady(void) {
}

/* Motion 127: the fielder gets ready for the catch FirstHopCatch. */
void Motion_UpdateFirstHopCatchReady(void) {
}

/* The fielder catches on one knee a ball that comes up after its first bounce. */
void Motion_UpdateFirstHopCatch(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* The fielder makes a short throw. */
void Motion_UpdateShortThrow(void) {
    Motion_AdvanceThrowPhases(1.6f, 1.0f, 1.4f, 1.0f);
}

void fn_1_3C4E78(void) {
    Motion_AdvanceThrowPhases(0.7f, 0.7f, 0.5f, 0.3f);
}

/* The fielder throws to first at once after his step. */
void Motion_UpdateQuickThrow(void) {
    Motion_AdvanceThrowPhases(1.2f, 1.2f, 1.2f, 0.4f);
}

/* The fielder takes the step before throwing to first at once. */
void Motion_UpdateQuickThrowStep(void) {
    void FieldModel_StartMotion(void *, int, int, int);
    if (((FieldPlay *)gField)->motionEnded == 0) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
    } else {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], 0x12b, 0, 2);
    }
}

void fn_1_3C4FA0(void) {
    Motion_AdvanceThrowPhases(0.7f, 0.7f, 0.5f, 0.3f);
}

/* A gold glover throws from second while a runner slides hard at him. */
void Motion_UpdateGoldGloveTakeoutThrow(void) {
    Motion_AdvanceThrowPhases(1.4f, 0.8f, 1.3f, 0.8f);
}

float Anim_GetThrowReleaseFrame(void *);
#pragma opt_common_subs off
static inline void playWhole_3C4FD8(float rate) {
    float f31;
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    f31 = Anim_GetThrowReleaseFrame(*(void **)(gField + 0x324c));
    if (*(float *)(gField + 0x3250) < Anim_GetThrowFirstPhaseEnd(*(void **)(gField + 0x324c))) {
        f31 = *(float *)(gField + 0x28) * rate;
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, f31);
    } else if (*(float *)(gField + 0x3250) < f31) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
    } else {
        f31 = *(float *)(gField + 0x28) * rate;
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, f31);
    }
}
/* The man at second jumps as he throws, over a runner who slides hard at him. */
void Motion_UpdateTakeoutThrow(void) {
    playWhole_3C4FD8(1.0f);
}

/* The man at second throws to first to complete the double play. */
void Motion_UpdateDoublePlayThrow(void) {
    void FieldModel_StartMotion(void *, int, int, int);
    void Anim_SetFrame(void *, s32, s32, f32);
    float Anim_GetThrowReleaseFrame(void *);
    float step = 3.0f;
    float rate1 = 0.35f;
    float rate2 = 2.0f;
    float rate3 = 0.9f;
    if (((FieldPlay *)gField)->motionEnded == 0) {
        float a = Anim_GetThrowReleaseFrame(*(void **)(gField + 0x324c));
        float b = Anim_GetThrowSecondPhaseEnd(*(void **)(gField + 0x324c));
        float c = Anim_GetThrowFirstPhaseEnd(*(void **)(gField + 0x324c));
        float d = 60.0f;
        unsigned char phase;
        unsigned char *p = gField;
        phase = (p + *(int *)(p + 0x3254) * 0x150)[0x3e5];
        if (phase == 0) {
            step = *(float *)(p + 0x28) * step;
            if (*(float *)(p + 0x3250) + step >= c) {
                step = c - *(float *)(p + 0x3250);
                (p + *(int *)(p + 0x3254) * 0x150)[0x3e5] = phase + 1;
            }
        } else if (phase == 1) {
            step = *(float *)(p + 0x28) * rate1;
            if (*(float *)(p + 0x3250) + step >= b) {
                step = b - *(float *)(p + 0x3250);
                (p + *(int *)(p + 0x3254) * 0x150)[0x3e5] = phase + 1;
            }
        } else if (phase == 2) {
            step = *(float *)(p + 0x28) * rate2;
            if (*(float *)(p + 0x3250) + step >= a) {
                step = a - *(float *)(p + 0x3250);
                (p + *(int *)(p + 0x3254) * 0x150)[0x3e5] = phase + 1;
            }
        } else if (phase == 3) {
            step = *(float *)(p + 0x28) * rate3;
            if (*(float *)(p + 0x3250) + step >= d) {
                step = a - *(float *)(p + 0x3250);
                (p + *(int *)(p + 0x3254) * 0x150)[0x3e5] = phase + 1;
            }
        } else {
            if (Play_GetScene() == 0) return;
            if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
            FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], 0x317, 0, 2);
            Anim_SetFrame((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 2, 0.0f);
            return;
        }
        if (step <= 0.0f) {
            step = 1.0f;
        }
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, step);
    } else {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], 0x317, 0, 2);
        Anim_SetFrame((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 2, 0.0f);
    }
}

/* The fielder makes a throw of medium length; the catcher does it faster. */
void Motion_UpdateMediumThrow(void) {
    extern unsigned char *gField;
    if ((s32)((FieldPlay *)gField)->motionFielder == 1) {
        Motion_AdvanceThrowPhases(1.75f, 1.1f, 1.2f, 1.0f);
    } else {
        Motion_AdvanceThrowPhases(1.7f, 1.0f, 1.05f, 0.95f);
    }
}

/* The fielder makes the longest throw, with a step to gain strength. */
void Motion_UpdateDeepThrow(void) {
    Motion_AdvanceThrowPhases(1.1f, 1.0f, 1.0f, 0.7f);
}

#pragma opt_common_subs reset
/* The fielder makes a long throw. */
void Motion_UpdateLongThrow(void) {
    Motion_AdvanceThrowPhases(0.6f, 0.6f, 0.6f, 0.5f);
}

/* The fielder tosses the ball to a mate who is near. */
void Motion_UpdateShortToss(float a,float b,float c,float d) { Motion_AdvanceThrowPhases(1.0f,1.0f,1.0f,1.0f); }

/* Lying on the ground, the fielder tosses the ball towards the side of his throwing hand. */
void Motion_UpdateGroundTossArmSide(void) {
    Motion_AdvanceThrowPhases(2.0f, 2.0f, 2.0f, 1.0f);
}

/* Lying on the ground, the fielder tosses the ball towards the side of his glove. */
void Motion_UpdateGroundTossGloveSide(void) {
    Motion_AdvanceThrowPhases(2.0f, 2.0f, 2.0f, 1.0f);
}

/* Lying on the ground, the fielder tosses the ball straight ahead. */
void Motion_UpdateGroundTossAhead(void) {
    Motion_AdvanceThrowPhases(2.0f, 2.0f, 2.0f, 1.0f);
}

/* The running fielder flips the ball towards the side of his throwing hand. */
void Motion_UpdateRunningFlipArmSide(void) {
    Motion_AdvanceThrowPhases(1.0f, 1.0f, 1.0f, 0.8f);
}

/* The running fielder flips the ball towards the side of his glove. */
void Motion_UpdateRunningFlipGloveSide(void) {
    Motion_AdvanceThrowPhases(1.0f, 1.0f, 1.0f, 0.8f);
}

/* The running fielder flips the ball straight ahead. */
void Motion_UpdateRunningFlipAhead(void) {
    Motion_AdvanceThrowPhases(1.0f, 1.0f, 1.0f, 0.8f);
}

/* The fielder throws to first a ball he has picked up with his bare hand. */
void Motion_UpdateBarehandThrow(void) {
    Motion_AdvanceThrowPhases(1.2f, 1.2f, 1.0f, 1.0f);
}

/* Crouched, the fielder turns and feeds the ball to second to start a double play. */
void Motion_UpdateFeedToSecondTurning(float a,float b,float c,float d) { Motion_AdvanceThrowPhases(1.1f, 0.75f, 1.0f, 0.9f); }

/* Crouched, the fielder feeds the ball to second, ahead of him, to start a double play. */
void Motion_UpdateFeedToSecondAhead(float a,float b,float c,float d) { Motion_AdvanceThrowPhases(1.2f, 0.8f, 1.1f, 0.9f); }

/* The fielder jumps and throws in the air towards the side of his throwing hand. */
void Motion_UpdateJumpThrowArmSide(float a,float b,float c,float d) { Motion_AdvanceThrowPhases(0.57f,0.57f,0.57f,0.57f); }

/* The fielder jumps and throws in the air towards the side of his glove. */
void Motion_UpdateJumpThrowGloveSide(float a,float b,float c,float d) { Motion_AdvanceThrowPhases(0.57f,0.57f,0.57f,0.57f); }

/* The man at second jumps and throws over the runner who arrives. */
void Motion_UpdateThrowOverRunner(float a,float b,float c,float d) {  Motion_AdvanceThrowPhases(0.6f, 0.3f, 0.6f, 0.6f); }

/* The fielder turns right round on the run and throws to first. */
void Motion_UpdateSpinThrow(float a,float b,float c,float d) { Motion_AdvanceThrowPhases(0.7f, 0.5f, 0.6f, 0.4f); }

/* The fielder spins on the run and throws to first, which is behind him. */
void Motion_UpdateSpinThrowBehind(float a,float b,float c,float d) { Motion_AdvanceThrowPhases(0.7f, 0.5f, 0.6f, 0.4f); }

/* The fielder spins on the run and throws to first, behind him and to the other side. */
void Motion_UpdateSpinThrowBehindOtherSide(float a,float b,float c,float d) { Motion_AdvanceThrowPhases(0.7f, 0.5f, 0.6f, 0.4f); }

/* The third baseman throws to first while he charges the ball. */
void Motion_UpdateChargingThrow(void) {
    Motion_AdvanceThrowPhases(1.0f, 1.0f, 1.0f, 0.8f);
}

void fn_1_3C5720(void) {
    playAtLevel_3BC2EC(1.3f);
}

void fn_1_3C5764(void) {
    void FieldModel_StartMotion(void *, int, int, int);
    if (((FieldPlay *)gField)->motionEnded == 0) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
    } else {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], 0x145, 0, 2);
    }
}

/* The catcher turns round and throws to a base behind his back. */
void Motion_UpdateCatcherBackThrow(float a,float b,float c,float d) { Motion_AdvanceThrowPhases(0.8f,0.8f,0.8f,0.8f); }

/* The catcher turns round and throws behind his back after a catch over his head. */
void Motion_UpdateCatcherBackThrowFromHighCatch(float a,float b,float c,float d) { Motion_AdvanceThrowPhases(0.8f,0.8f,0.8f,0.8f); }

/* The batter in his stance at the plate (PlayScene_SetBatterAtPlateMotion). */
void Motion_UpdateBatterAtPlate(void) {}

void fn_1_3C5888(void) {
}

/* The fielder who already holds the ball gets it ready to throw. */
void Motion_UpdateHoldBallToThrow(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* The pitcher ducks away from a ball hit back at him in the air. */
void Motion_UpdatePitcherDuckLiner(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* The pitcher hops over a low ball hit back at him. */
void Motion_UpdatePitcherHopGrounder(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

void fn_1_3C5A54(void) {
    void FieldModel_StartMotion(void *, int, int, int);
    int v;
    if (((FieldPlay *)gField)->motionEnded == 0) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
    } else {
        v = ((FieldPlay *)gField)->motion;
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], v, 0, 2);
    }
}

void fn_1_3C5B50(void) {
    void FieldModel_StartMotion(void *, int, int, int);
    int v;
    if (((FieldPlay *)gField)->motionEnded == 0) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
    } else {
        v = ((FieldPlay *)gField)->motion;
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], v, 0, 2);
    }
}

void fn_1_3C5C4C(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

void fn_1_3C5CE4(void) {
    void FieldModel_StartMotion(void *, int, int, int);
    int v;
    if (((FieldPlay *)gField)->motionEnded == 0) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 0.8333333f);
    } else {
        v = ((FieldPlay *)gField)->motion;
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], v, 0, 2);
    }
}

void fn_1_3C5DE0(void) {
    void FieldModel_StartMotion(void *, int, int, int);
    int v;
    if (((FieldPlay *)gField)->motionEnded == 0) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 0.8333333f);
    } else {
        v = ((FieldPlay *)gField)->motion;
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], v, 0, 2);
    }
}

void fn_1_3C5EDC(void) {
    void FieldModel_StartMotion(void *, int, int, int);
    int v;
    if (((FieldPlay *)gField)->motionEnded == 0) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 0.8333333f);
    } else {
        v = ((FieldPlay *)gField)->motion;
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], v, 0, 2);
    }
}

void fn_1_3C5FD8(void) {
    void FieldModel_StartMotion(void *, int, int, int);
    int v;
    if (((FieldPlay *)gField)->motionEnded == 0) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 0.8333333f);
    } else {
        v = ((FieldPlay *)gField)->motion;
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], v, 0, 2);
    }
}

void fn_1_3C60D4(void) {
    void FieldModel_StartMotion(void *, int, int, int);
    int v;
    if (((FieldPlay *)gField)->motionEnded == 0) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 0.8333333f);
    } else {
        v = ((FieldPlay *)gField)->motion;
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], v, 0, 2);
    }
}

void fn_1_3C61D0(void) {
    void FieldModel_StartMotion(void *, int, int, int);
    int v;
    if (((FieldPlay *)gField)->motionEnded == 0) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 0.8333333f);
    } else {
        v = ((FieldPlay *)gField)->motion;
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], v, 0, 2);
    }
}

void fn_1_3C62CC(void) {
    void FieldModel_StartMotion(void *, int, int, int);
    int v;
    if (((FieldPlay *)gField)->motionEnded == 0) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 0.8333333f);
    } else {
        v = ((FieldPlay *)gField)->motion;
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], v, 0, 2);
    }
}

void fn_1_3C63C8(void) {
    void FieldModel_StartMotion(void *, int, int, int);
    int v;
    if (((FieldPlay *)gField)->motionEnded == 0) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 0.8333333f);
    } else {
        v = ((FieldPlay *)gField)->motion;
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], v, 0, 2);
    }
}

void fn_1_3C64C4(void) {
    void FieldModel_StartMotion(void *, int, int, int);
    int v;
    if (((FieldPlay *)gField)->motionEnded == 0) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 0.8333333f);
    } else {
        v = ((FieldPlay *)gField)->motion;
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], v, 0, 2);
    }
}

void fn_1_3C65C0(void) {
    void FieldModel_StartMotion(void *, int, int, int);
    int v;
    if (((FieldPlay *)gField)->motionEnded == 0) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 0.8333333f);
    } else {
        v = ((FieldPlay *)gField)->motion;
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], v, 0, 2);
    }
}

void fn_1_3C66BC(void) {
    void FieldModel_StartMotion(void *, int, int, int);
    int v;
    if (((FieldPlay *)gField)->motionEnded == 0) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 0.8333333f);
    } else {
        v = ((FieldPlay *)gField)->motion;
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], v, 0, 2);
    }
}

void fn_1_3C67B8(void) {
    void FieldModel_StartMotion(void *, int, int, int);
    int v;
    if (((FieldPlay *)gField)->motionEnded == 0) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 0.8333333f);
    } else {
        v = ((FieldPlay *)gField)->motion;
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], v, 0, 2);
    }
}

/* A fielder is knocked face down by a piece of the broken bat. */
void Motion_UpdateFallHitByBat(void) {
    void FieldModel_StartMotion(void *, int, int, int);
    if (((FieldPlay *)gField)->motionEnded == 0) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
    } else {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], 0x15e, 0, 2);
    }
}

/* The fielder gets up after a piece of the bat has knocked him down. */
void Motion_UpdateRiseAfterBat(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* A fielder facing the outfield is knocked down by a piece of the broken bat. */
void Motion_UpdateFallHitByBatFromBehind(void) {
    void FieldModel_StartMotion(void *, int, int, int);
    if (((FieldPlay *)gField)->motionEnded == 0) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
    } else {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], 0x15e, 0, 2);
    }
}

void fn_1_3C6B2C(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

void fn_1_3C6BC4(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

void fn_1_3C6C5C(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

void fn_1_3C6CF4(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

void fn_1_3C6D8C(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

void fn_1_3C6E24(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

void fn_1_3C6EBC(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

void fn_1_3C6F54(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

void fn_1_3C6FEC(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

void fn_1_3C7084(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

void fn_1_3C711C(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

void fn_1_3C71B4(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

void fn_1_3C724C(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* The runner walks (SceneMan_WalkTo; the runner set of motions). */
void Motion_UpdateRunnerWalk(void) {}

void fn_1_3C72E8(void) {}

/* The runner jogs (PlayScene_SetRunnerJogMotion). */
void Motion_UpdateRunnerJog(void) {}

/* The runner runs (PlayScene_SetRunnerRunMotion). */
void Motion_UpdateRunnerRun(void) {
}

/* The runner runs fast (PlayScene_SetRunnerFastRunMotion). */
void Motion_UpdateRunnerFastRun(void) {
}

/* The runner runs at full speed. */
void Motion_UpdateRunnerSprint(void) {
}

/* The fielder walks. */
void Motion_UpdateWalk(void) {
    extern unsigned char *gField;
    void PlayScene_AdvanceFielderRun(void *, u8, s32);
    unsigned char *p;
    if (Play_GetScene() != 0) {
        p = gField;
        PlayScene_AdvanceFielderRun(Play_GetScene(), *(u32 *)(p + 0x3254), *(s32 *)(p + 0x324C));
    }
}

/* The fielder walks fast. */
void Motion_UpdateFastWalk(void) {
    extern unsigned char *gField;
    void PlayScene_AdvanceFielderRun(void *, u8, s32);
    unsigned char *p;
    if (Play_GetScene() != 0) {
        p = gField;
        PlayScene_AdvanceFielderRun(Play_GetScene(), *(u32 *)(p + 0x3254), *(s32 *)(p + 0x324C));
    }
}

/* The fielder jogs. */
void Motion_UpdateJog(void) {
    extern unsigned char *gField;
    void PlayScene_AdvanceFielderRun(void *, u8, s32);
    unsigned char *p;
    if (Play_GetScene() != 0) {
        p = gField;
        PlayScene_AdvanceFielderRun(Play_GetScene(), *(u32 *)(p + 0x3254), *(s32 *)(p + 0x324C));
    }
}

/* The fielder runs. */
void Motion_UpdateRun(void) {
    extern unsigned char *gField;
    void PlayScene_AdvanceFielderRun(void *, u8, s32);
    unsigned char *p;
    if (Play_GetScene() != 0) {
        p = gField;
        PlayScene_AdvanceFielderRun(Play_GetScene(), *(u32 *)(p + 0x3254), *(s32 *)(p + 0x324C));
    }
}

/* The fielder runs fast. */
void Motion_UpdateFastRun(void) {
    extern unsigned char *gField;
    void PlayScene_AdvanceFielderRun(void *, u8, s32);
    unsigned char *p;
    if (Play_GetScene() != 0) {
        p = gField;
        PlayScene_AdvanceFielderRun(Play_GetScene(), *(u32 *)(p + 0x3254), *(s32 *)(p + 0x324C));
    }
}

/* The fielder runs at full speed. */
void Motion_UpdateSprint(void) {
    extern unsigned char *gField;
    void PlayScene_AdvanceFielderRun(void *, u8, s32);
    unsigned char *p;
    if (Play_GetScene() != 0) {
        p = gField;
        PlayScene_AdvanceFielderRun(Play_GetScene(), *(u32 *)(p + 0x3254), *(s32 *)(p + 0x324C));
    }
}

void fn_1_3C74C4(void) {}

void fn_1_3C74C8(void) {
}

void fn_1_3C74CC(void) {
}

void fn_1_3C74D0(void) {
}

void fn_1_3C74D4(void) {}

void fn_1_3C74D8(void) {}

void fn_1_3C74DC(void) {}

void fn_1_3C74E0(void) {}

void fn_1_3C74E4(void) {}

void fn_1_3C74E8(void) {}

void fn_1_3C74EC(void) {}

void fn_1_3C74F0(void) {}

void fn_1_3C74F4(void) {}

void fn_1_3C74F8(void) {}

void fn_1_3C74FC(void) {}

void fn_1_3C7500(void) {}

void fn_1_3C7504(void) {}

void fn_1_3C7508(void) {}

void fn_1_3C750C(void) {}

void fn_1_3C7510(void) {
}

/* The runner slows from a jog to a walk (SceneMan_UpdateWalk). */
void Motion_UpdateRunnerJogToWalk(void) {
}

/* The runner slows from a run to a jog (SceneMan_UpdateWalk). */
void Motion_UpdateRunnerRunToJog(void) {
}

void fn_1_3C751C(void) {
}

void fn_1_3C7520(void) {
}

/* The fielder slows from a jog to a walk (SceneMan_UpdateWalk). */
void Motion_UpdateJogToWalk(void) {
}

/* The fielder slows from a run to a jog (SceneMan_UpdateWalk). */
void Motion_UpdateRunToJog(void) {
}

void fn_1_3C752C(void) {
}

void Motion_UpdateTrackFlyForward(void);
void fn_1_3C7530(void) {
}

/* Looking up at a fly, the fielder walks forward with his bare hand raised. */
void Motion_UpdateTrackFlyForward(void) {
    void FieldModel_StartMotion(void *, int, int, int);
    int v;
    switch ((u8)Fielder_GetRunPace((u8)((FieldPlay *)gField)->motionFielder)) {
    case 0:
    case 1:
    case 2:
        switch ((gField + ((FieldPlay *)gField)->motionFielder * 0x150)[0x2e4]) {
        case 3:
        case 4:
        case 5:
            v = 0x19b;
            break;
        case 6:
            v = 0x19a;
            break;
        case 2:
            v = 0x19c;
            break;
        default:
            v = 0x199;
            break;
        }
        break;
    default:
        switch ((gField + ((FieldPlay *)gField)->motionFielder * 0x150)[0x2e4]) {
        case 3:
        case 4:
        case 5:
            v = 0x197;
            break;
        case 6:
            v = 0x196;
            break;
        case 2:
            v = 0x198;
            break;
        default:
            v = 0x195;
            break;
        }
        break;
    }
    if (((FieldPlay *)gField)->motionEnded == 0) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
    } else {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], v, 0, 2);
    }
}

/* Looking up at a fly, the fielder steps to his left. */
void Motion_UpdateTrackFlyLeft(void) { Motion_UpdateTrackFlyForward(); }

/* Looking up at a fly, the fielder steps backwards. */
void Motion_UpdateTrackFlyBackward(void) {
    Motion_UpdateTrackFlyForward();
}

/* Looking up at a fly, the fielder steps to his right. */
void Motion_UpdateTrackFlyRight(void) {
    Motion_UpdateTrackFlyForward();
}

/* Looking up at a fly, the fielder jogs forward. */
void Motion_UpdateTrackFlyForwardFast(void) {
    Motion_UpdateTrackFlyForward();
}

/* Looking up at a fly, the fielder moves quickly to his left. */
void Motion_UpdateTrackFlyLeftFast(void) { Motion_UpdateTrackFlyForward(); }

/* Looking up at a fly, the fielder backs up quickly. */
void Motion_UpdateTrackFlyBackwardFast(void) { Motion_UpdateTrackFlyForward(); }

/* Looking up at a fly, the fielder moves quickly to his right. */
void Motion_UpdateTrackFlyRightFast(void) { Motion_UpdateTrackFlyForward(); }

void fn_1_3C770C(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

void fn_1_3C77A4(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

void fn_1_3C783C(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

void fn_1_3C78D4(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* The fielder crashes into the wall on the run and falls. */
void Motion_UpdateRunIntoWall(void) {
    void FieldModel_StartMotion(void *, int, int, int);
    if (((FieldPlay *)gField)->time != 0) {
        if (((FieldPlay *)gField)->motionEnded == 0) {
            if (Play_GetScene() == 0) return;
            if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
            Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
        } else {
            if (Play_GetScene() == 0) return;
            if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
            FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], 0x1a2, 0, 2);
        }
    } else {
        if (((FieldPlay *)gField)->motionEnded == 0) {
            if (Play_GetScene() == 0) return;
            if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
            Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
        } else {
            if (Play_GetScene() == 0) return;
            if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
            FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], 0x1a3, 0, 2);
        }
    }
}

/* The fielder stays on the ground at the foot of the wall after the crash. */
void Motion_UpdateSitByWall(void) {
    void FieldModel_StartMotion(void *, int, int, int);
    if (((FieldPlay *)gField)->motionEnded == 0) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
    } else {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], 0x1a3, 0, 2);
    }
}

/* The fielder gets up at the foot of the wall. */
void Motion_UpdateRiseByWall(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

void fn_1_3C7CB8(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* The fielder walks with the ball in his raised hand, ready to tag. */
void Motion_UpdateWalkReadyToTag(void) {
    extern unsigned char *gField;
    void PlayScene_AdvanceFielderRun(void *, u8, s32);
    unsigned char *p;
    if (Play_GetScene() != 0) {
        p = gField;
        PlayScene_AdvanceFielderRun(Play_GetScene(), *(u32 *)(p + 0x3254), *(s32 *)(p + 0x324C));
    }
}

/* The fielder walks fast with the ball in his raised hand, ready to tag. */
void Motion_UpdateFastWalkReadyToTag(void) {
    extern unsigned char *gField;
    void PlayScene_AdvanceFielderRun(void *, u8, s32);
    unsigned char *p;
    if (Play_GetScene() != 0) {
        p = gField;
        PlayScene_AdvanceFielderRun(Play_GetScene(), *(u32 *)(p + 0x3254), *(s32 *)(p + 0x324C));
    }
}

/* The fielder jogs with the ball in his raised hand, ready to tag. */
void Motion_UpdateJogReadyToTag(void) {
    extern unsigned char *gField;
    void PlayScene_AdvanceFielderRun(void *, u8, s32);
    unsigned char *p;
    if (Play_GetScene() != 0) {
        p = gField;
        PlayScene_AdvanceFielderRun(Play_GetScene(), *(u32 *)(p + 0x3254), *(s32 *)(p + 0x324C));
    }
}

/* The fielder runs with the ball in his raised hand, ready to tag. */
void Motion_UpdateRunReadyToTag(void) {
    extern unsigned char *gField;
    void PlayScene_AdvanceFielderRun(void *, u8, s32);
    unsigned char *p;
    if (Play_GetScene() != 0) {
        p = gField;
        PlayScene_AdvanceFielderRun(Play_GetScene(), *(u32 *)(p + 0x3254), *(s32 *)(p + 0x324C));
    }
}

/* The fielder runs fast with the ball in his raised hand, ready to tag. */
void Motion_UpdateFastRunReadyToTag(void) {
    extern unsigned char *gField;
    void PlayScene_AdvanceFielderRun(void *, u8, s32);
    unsigned char *p;
    if (Play_GetScene() != 0) {
        p = gField;
        PlayScene_AdvanceFielderRun(Play_GetScene(), *(u32 *)(p + 0x3254), *(s32 *)(p + 0x324C));
    }
}

/* The fielder runs at full speed with the ball in his raised hand, ready to tag. */
void Motion_UpdateSprintReadyToTag(void) {
    extern unsigned char *gField;
    void PlayScene_AdvanceFielderRun(void *, u8, s32);
    unsigned char *p;
    if (Play_GetScene() != 0) {
        p = gField;
        PlayScene_AdvanceFielderRun(Play_GetScene(), *(u32 *)(p + 0x3254), *(s32 *)(p + 0x324C));
    }
}

void fn_1_3C7F18(void) {}

void fn_1_3C7F1C(void) {}

void fn_1_3C7F20(void) {}

void fn_1_3C7F24(void) {}

void fn_1_3C7F28(void) {
}

void fn_1_3C7F2C(void) {
}

void fn_1_3C7F30(void) {
}

void fn_1_3C7F34(void) {
}

void fn_1_3C7F38(void) {
}

void fn_1_3C7F3C(void) {
}

void fn_1_3C7F40(void) {
}

void fn_1_3C7F44(void) {
}

void fn_1_3C7F48(void) {
}

/* The running fielder catches against his body a ball that comes from the side of his throwing hand. */
void Motion_UpdateRunCatchFromArmSide(void) {
    void FieldModel_StartMotion(void *, int, int, int);
    if (((FieldPlay *)gField)->motionEnded == 0) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
    } else {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], 0x1b9, 0, 2);
    }
}

/* The running fielder looks ahead again after that catch. */
void Motion_UpdateRunCatchFromArmSideEnd(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

void fn_1_3C80D4(void) {
}

/* The running fielder catches against his body a ball that comes from the side of his glove. */
void Motion_UpdateRunCatchFromGloveSide(void) {
    void FieldModel_StartMotion(void *, int, int, int);
    if (((FieldPlay *)gField)->motionEnded == 0) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
    } else {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], 0x1bc, 0, 2);
    }
}

/* The running fielder looks ahead again after catching the ball from his glove side. */
void Motion_UpdateRunCatchFromGloveSideEnd(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

void fn_1_3C8260(void) {
}

void fn_1_3C8264(void) {
}

void fn_1_3C8268(void) {}

void fn_1_3C826C(void) {}

void fn_1_3C8270(void) {}

void fn_1_3C8274(void) {}

void fn_1_3C8278(void) {}

void fn_1_3C827C(void) {}

void fn_1_3C8280(void) {}

void fn_1_3C8284(void) {}

void fn_1_3C8288(void) {}

void fn_1_3C828C(void) {}

/* The fielder running towards the ball jumps for it over his head. */
void Motion_UpdateChargingJump(void) {
    void FieldModel_StartMotion(void *, int, int, int);
    if (((FieldPlay *)gField)->motionEnded == 0) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
    } else {
        if (*(float *)(gField + ((FieldPlay *)gField)->motionFielder * 0x150 + 0x2dc) > 0.0f) return;
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], 0x1ca, 0, 2);
    }
}

/* The fielder comes down from a jump made running towards the ball. */
void Motion_UpdateChargingJumpLand(void) {
    playPitch_3C83A0();
}

/* The fielder running towards the ball jumps for it on the side of his throwing hand. */
void Motion_UpdateChargingJumpArmSide(void) {
    void FieldModel_StartMotion(void *, int, int, int);
    if (((FieldPlay *)gField)->motionEnded == 0) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
    } else {
        if (*(float *)(gField + ((FieldPlay *)gField)->motionFielder * 0x150 + 0x2dc) > 0.0f) return;
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], 0x1cc, 0, 2);
    }
}

/* The fielder comes down from that jump on the side of his throwing hand. */
void Motion_UpdateChargingJumpArmSideLand(void) {
    playPitch_3C83A0();
}

/* The fielder jumps on the run for a ball that crosses towards his glove. */
void Motion_UpdateCrossingJumpGloveSide(void) {
    void FieldModel_StartMotion(void *, int, int, int);
    if (((FieldPlay *)gField)->motionEnded == 0) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
    } else {
        if (*(float *)(gField + ((FieldPlay *)gField)->motionFielder * 0x150 + 0x2dc) > 0.0f) return;
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], 0x1ce, 0, 2);
    }
}

/* The fielder comes down from a jump for a ball that crossed towards his glove. */
void Motion_UpdateCrossingJumpGloveSideLand(void) {
    playPitch_3C83A0();
}

/* The fielder chasing a ball jumps for it on the side of his throwing hand. */
void Motion_UpdateChasingJumpArmSide(void) {
    void FieldModel_StartMotion(void *, int, int, int);
    if (((FieldPlay *)gField)->motionEnded == 0) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
    } else {
        if (*(float *)(gField + ((FieldPlay *)gField)->motionFielder * 0x150 + 0x2dc) > 0.0f) return;
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], 0x1d0, 0, 2);
    }
}

/* The fielder comes down from a chasing jump on the side of his throwing hand. */
void Motion_UpdateChasingJumpArmSideLand(void) {
    playPitch_3C83A0();
}

/* The fielder chasing a ball that goes over him jumps for it, looking back. */
void Motion_UpdateChasingJump(void) {
    void FieldModel_StartMotion(void *, int, int, int);
    if (((FieldPlay *)gField)->motionEnded == 0) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
    } else {
        if (*(float *)(gField + ((FieldPlay *)gField)->motionFielder * 0x150 + 0x2dc) > 0.0f) return;
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], 0x1d2, 0, 2);
    }
}

/* The fielder comes down from a chasing jump over his head. */
void Motion_UpdateChasingJumpLand(void) {
    playPitch_3C83A0();
}

/* The fielder chasing a ball jumps for it on the side of his glove. */
void Motion_UpdateChasingJumpGloveSide(void) {
    void FieldModel_StartMotion(void *, int, int, int);
    if (((FieldPlay *)gField)->motionEnded == 0) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
    } else {
        if (*(float *)(gField + ((FieldPlay *)gField)->motionFielder * 0x150 + 0x2dc) > 0.0f) return;
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], 0x1d4, 0, 2);
    }
}

/* The fielder comes down from a chasing jump on the side of his glove. */
void Motion_UpdateChasingJumpGloveSideLand(void) {
    playPitch_3C83A0();
}

/* The fielder jumps on the run for a ball that crosses towards his throwing hand. */
void Motion_UpdateCrossingJumpArmSide(void) {
    void FieldModel_StartMotion(void *, int, int, int);
    if (((FieldPlay *)gField)->motionEnded == 0) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
    } else {
        if (*(float *)(gField + ((FieldPlay *)gField)->motionFielder * 0x150 + 0x2dc) > 0.0f) return;
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], 0x1d6, 0, 2);
    }
}

/* The fielder comes down from a jump for a ball that crossed towards his throwing hand. */
void Motion_UpdateCrossingJumpArmSideLand(void) {
    playPitch_3C83A0();
}

/* The fielder running towards the ball jumps for it on the side of his glove. */
void Motion_UpdateChargingJumpGloveSide(void) {
    void FieldModel_StartMotion(void *, int, int, int);
    if (((FieldPlay *)gField)->motionEnded == 0) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
    } else {
        if (*(float *)(gField + ((FieldPlay *)gField)->motionFielder * 0x150 + 0x2dc) > 0.0f) return;
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], 0x1d8, 0, 2);
    }
}

/* The fielder comes down from that jump on the side of his glove. */
void Motion_UpdateChargingJumpGloveSideLand(void) {
    playPitch_3C83A0();
}

/* The fielder straightens up with the ball after a running jump, with runners still moving. */
void Motion_UpdateJumpRecoverWithBall(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* The fielder straightens up without the ball after a running jump, with runners still moving. */
void Motion_UpdateJumpRecoverWithoutBall(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* The fielder straightens up at ease after a running jump, with no play left. */
void Motion_UpdateJumpRecoverRelaxed(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* The running fielder throws himself flat through the air for the ball. */
void Motion_UpdateBigLeap(void) {
    void FieldModel_StartMotion(void *, int, int, int);
    if (((FieldPlay *)gField)->motionEnded == 0) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
    } else {
        if (*(float *)(gField + ((FieldPlay *)gField)->motionFielder * 0x150 + 0x2dc) > 0.0f) return;
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], 0x1dd, 0, 2);
    }
}

/* The fielder comes down from his biggest leap and rolls over. */
void Motion_UpdateBigLeapRoll(void) {
    void FieldModel_StartMotion(void *, int, int, int);
    if (((FieldPlay *)gField)->motionEnded == 0) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
    } else {
        if (*(float *)(gField + ((FieldPlay *)gField)->motionFielder * 0x150 + 0x2d0) > 0.0f) return;
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], 0x1de, 0, 2);
    }
}

/* The fielder gets up after the roll of his biggest leap. */
void Motion_UpdateBigLeapRise(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* The fielder drops forward to the ground for the ball. */
void Motion_UpdateLowDiveAhead(void) {
    void FieldModel_StartMotion(void *, int, int, int);
    if (((FieldPlay *)gField)->motionEnded == 0) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
    } else {
        if (*(float *)(gField + ((FieldPlay *)gField)->motionFielder * 0x150 + 0x2dc) > 0.0f) return;
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], 0x1e0, 0, 2);
    }
}

/* The fielder lies stretched on the ground after dropping forward. */
void Motion_UpdateLowDiveAheadLand(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* The fielder drops to the ground for a ball on the side of his glove. */
void Motion_UpdateLowDiveGloveSide(void) {
    void FieldModel_StartMotion(void *, int, int, int);
    if (((FieldPlay *)gField)->motionEnded == 0) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
    } else {
        if (*(float *)(gField + ((FieldPlay *)gField)->motionFielder * 0x150 + 0x2dc) > 0.0f) return;
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], 0x1e2, 0, 2);
    }
}

/* The fielder lies stretched on the ground, with the glove at its side. */
void Motion_UpdateLowDiveGloveSideLand(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* The fielder drops to the ground for a ball on the side of his throwing hand. */
void Motion_UpdateLowDiveArmSide(void) {
    void FieldModel_StartMotion(void *, int, int, int);
    if (((FieldPlay *)gField)->motionEnded == 0) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
    } else {
        if (*(float *)(gField + ((FieldPlay *)gField)->motionFielder * 0x150 + 0x2dc) > 0.0f) return;
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], 0x1e4, 0, 2);
    }
}

/* The fielder lies stretched on the ground, with the glove across his body. */
void Motion_UpdateLowDiveArmSideLand(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* The fielder running towards the outfield drops forward to the ground for the ball. */
void Motion_UpdateLowDiveTowardCentre(void) {
    void FieldModel_StartMotion(void *, int, int, int);
    if (((FieldPlay *)gField)->motionEnded == 0) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
    } else {
        if (*(float *)(gField + ((FieldPlay *)gField)->motionFielder * 0x150 + 0x2dc) > 0.0f) return;
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], 0x1e6, 0, 2);
    }
}

/* The fielder lies stretched on the ground after dropping towards the outfield. */
void Motion_UpdateLowDiveTowardCentreLand(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* The fielder drops to the ground for a ball that is passing him towards his glove. */
void Motion_UpdateLowDiveAwayGloveSide(void) {
    void FieldModel_StartMotion(void *, int, int, int);
    if (((FieldPlay *)gField)->motionEnded == 0) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
    } else {
        if (*(float *)(gField + ((FieldPlay *)gField)->motionFielder * 0x150 + 0x2dc) > 0.0f) return;
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], 0x1e8, 0, 2);
    }
}

/* The fielder lies on the ground after dropping for a ball passing towards his glove. */
void Motion_UpdateLowDiveAwayGloveSideLand(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* The fielder drops to the ground for a ball that is passing him towards his throwing hand. */
void Motion_UpdateLowDiveAwayArmSide(void) {
    void FieldModel_StartMotion(void *, int, int, int);
    if (((FieldPlay *)gField)->motionEnded == 0) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
    } else {
        if (*(float *)(gField + ((FieldPlay *)gField)->motionFielder * 0x150 + 0x2dc) > 0.0f) return;
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], 0x1ea, 0, 2);
    }
}

/* The fielder lies on the ground after dropping for a ball passing towards his throwing hand. */
void Motion_UpdateLowDiveAwayArmSideLand(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* The fielder gets up slowly with the ball after dropping to the ground. */
void Motion_UpdateLowDiveSlowRiseWithBall(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* The fielder gets up slowly without the ball after dropping to the ground. */
void Motion_UpdateLowDiveSlowRiseWithoutBall(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* The fielder gets up slowly after dropping to the ground, with no play left. */
void Motion_UpdateLowDiveRiseRelaxed(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* The fielder gets up fast with the ball after dropping to the ground. */
void Motion_UpdateLowDiveQuickRiseWithBall(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* The fielder gets up fast without the ball after dropping to the ground. */
void Motion_UpdateLowDiveQuickRiseWithoutBall(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* The fielder dives forward through the air for the ball. */
void Motion_UpdateDiveAhead(void) {
    void FieldModel_StartMotion(void *, int, int, int);
    if (((FieldPlay *)gField)->motionEnded == 0) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
    } else {
        if (*(float *)(gField + (s32)((FieldPlay *)gField)->motionFielder * 0x150 + 0x2dc) > 0.0f) return;
        if (*(unsigned short *)(gField + (s32)((FieldPlay *)gField)->motionFielder * 0x150 + 0x3bc) > 0x96 && ((FieldPlay *)gField)->unk22 != 0 && ((FieldPlay *)gField)->holder == (s32)((FieldPlay *)gField)->motionFielder + 1) {
            if (Play_GetScene() == 0) return;
            if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
            FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], 2, 0, 2);
        } else {
            if (Play_GetScene() == 0) return;
            if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
            FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], 0x1f1, 0, 2);
        }
    }
}

/* The fielder hits the ground on his chest after diving forward. */
void Motion_UpdateDiveAheadLand(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* The fielder dives for a ball on the side of his glove. */
void Motion_UpdateDiveGloveSide(void) {
    void FieldModel_StartMotion(void *, int, int, int);
    if (((FieldPlay *)gField)->motionEnded == 0) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
    } else {
        if (*(float *)(gField + ((FieldPlay *)gField)->motionFielder * 0x150 + 0x2dc) > 0.0f) return;
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], 0x1f3, 0, 2);
    }
}

/* The fielder hits the ground after diving with the glove to its side. */
void Motion_UpdateDiveGloveSideLand(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* The fielder dives for a ball on the side of his throwing hand. */
void Motion_UpdateDiveArmSide(void) {
    void FieldModel_StartMotion(void *, int, int, int);
    if (((FieldPlay *)gField)->motionEnded == 0) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
    } else {
        if (*(float *)(gField + ((FieldPlay *)gField)->motionFielder * 0x150 + 0x2dc) > 0.0f) return;
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], 0x1f5, 0, 2);
    }
}

/* The fielder hits the ground after diving with the glove across his body. */
void Motion_UpdateDiveArmSideLand(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* The fielder running towards the outfield dives forward for the ball. */
void Motion_UpdateDiveTowardCentre(void) {
    void FieldModel_StartMotion(void *, int, int, int);
    if (((FieldPlay *)gField)->motionEnded == 0) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
    } else {
        if (*(float *)(gField + ((FieldPlay *)gField)->motionFielder * 0x150 + 0x2dc) > 0.0f) return;
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], 0x1f7, 0, 2);
    }
}

/* The fielder hits the ground after diving towards the outfield. */
void Motion_UpdateDiveTowardCentreLand(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* The fielder dives for a ball that is passing him towards his glove. */
void Motion_UpdateDiveAwayGloveSide(void) {
    void FieldModel_StartMotion(void *, int, int, int);
    if (((FieldPlay *)gField)->motionEnded == 0) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
    } else {
        if (*(float *)(gField + ((FieldPlay *)gField)->motionFielder * 0x150 + 0x2dc) > 0.0f) return;
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], 0x1f9, 0, 2);
    }
}

/* The fielder hits the ground after diving for a ball passing towards his glove. */
void Motion_UpdateDiveAwayGloveSideLand(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* The fielder dives for a ball that is passing him towards his throwing hand. */
void Motion_UpdateDiveAwayArmSide(void) {
    void FieldModel_StartMotion(void *, int, int, int);
    if (((FieldPlay *)gField)->motionEnded == 0) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
    } else {
        if (*(float *)(gField + ((FieldPlay *)gField)->motionFielder * 0x150 + 0x2dc) > 0.0f) return;
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], 0x1fb, 0, 2);
    }
}

/* The fielder hits the ground after diving for a ball passing towards his throwing hand. */
void Motion_UpdateDiveAwayArmSideLand(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* The fielder gets up slowly with the ball after a dive. */
void Motion_UpdateDiveSlowRiseWithBall(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* The fielder gets up slowly without the ball after a dive. */
void Motion_UpdateDiveSlowRiseWithoutBall(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* The fielder gets up fast with the ball after a dive. */
void Motion_UpdateDiveQuickRiseWithBall(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* The fielder gets up fast without the ball after a dive. */
void Motion_UpdateDiveQuickRiseWithoutBall(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* The fielder at full speed slides feet first for a ball in front of him. */
void Motion_UpdateSlidingCatchAhead(void) {
    void FieldModel_StartMotion(void *, int, int, int);
    if (((FieldPlay *)gField)->motionEnded == 0) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
    } else {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], 0x201, 0, 2);
    }
}

/* The fielder slides on the ground and ends on his knees after catching ahead. */
void Motion_UpdateSlidingCatchAheadEnd(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* The fielder at full speed slides feet first for a ball on the side of his glove. */
void Motion_UpdateSlidingCatchGloveSide(void) {
    void FieldModel_StartMotion(void *, int, int, int);
    if (((FieldPlay *)gField)->motionEnded == 0) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
    } else {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], 0x203, 0, 2);
    }
}

/* The fielder slides on the ground and ends on his knees after reaching to his glove side. */
void Motion_UpdateSlidingCatchGloveSideEnd(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* The fielder at full speed slides feet first for a ball on the side of his throwing hand. */
void Motion_UpdateSlidingCatchArmSide(void) {
    void FieldModel_StartMotion(void *, int, int, int);
    if (((FieldPlay *)gField)->motionEnded == 0) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
    } else {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], 0x205, 0, 2);
    }
}

/* The fielder slides on the ground and ends on his knees after reaching to his throwing hand. */
void Motion_UpdateSlidingCatchArmSideEnd(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* The fielder gets up with the ball after a sliding catch, with no play left. */
void Motion_UpdateSlidingCatchRiseWithBall(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* The fielder gets up without the ball after a sliding try, with no play left. */
void Motion_UpdateSlidingCatchRiseWithoutBall(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* The fielder jumps up from the slide with the ball, because runners are moving. */
void Motion_UpdateSlidingCatchQuickRiseWithBall(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* The fielder jumps up from the slide without the ball, because runners are moving. */
void Motion_UpdateSlidingCatchQuickRiseWithoutBall(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* At the wall, the outfielder turns round to look at the fly with his bare hand on the wall. */
void Motion_UpdateTurnBackAtWall(void) {
    void FieldModel_StartMotion(void *, int, int, int);
    if (((FieldPlay *)gField)->motionEnded == 0) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
    } else {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], 0x20b, 0, 2);
    }
}

/* The outfielder waits for the fly at the wall, turned round. */
void Motion_UpdateWaitBackTurned(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

void fn_1_3CC1EC(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

void fn_1_3CC284(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

void fn_1_3CC31C(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

void fn_1_3CC3B4(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

void fn_1_3CC44C(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

void fn_1_3CC4E4(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

void fn_1_3CC57C(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* Turned round at the wall, the outfielder lowers his glove for a low ball. */
void Motion_UpdateBackTurnedReachLow(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* Turned round at the wall, the outfielder catches a low ball. */
void Motion_UpdateBackTurnedCatchLow(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* Turned round at the wall, the outfielder lowers his glove to its side. */
void Motion_UpdateBackTurnedReachLowGloveSide(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* Turned round at the wall, the outfielder catches a low ball on the side of his glove. */
void Motion_UpdateBackTurnedCatchLowGloveSide(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* Turned round at the wall, the outfielder puts his glove out to its side. */
void Motion_UpdateBackTurnedReachChestGloveSide(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* Turned round at the wall, the outfielder catches a chest-high ball on the side of his glove. */
void Motion_UpdateBackTurnedCatchChestGloveSide(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* Turned round at the wall, the outfielder raises his glove to its side. */
void Motion_UpdateBackTurnedReachHighGloveSide(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* Turned round at the wall, the outfielder catches a high ball on the side of his glove. */
void Motion_UpdateBackTurnedCatchHighGloveSide(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* Turned round at the wall, the outfielder raises his glove over his head. */
void Motion_UpdateBackTurnedReachHigh(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* Turned round at the wall, the outfielder catches a high ball in front of him. */
void Motion_UpdateBackTurnedCatchHigh(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* Turned round at the wall, the outfielder raises his glove across to the other side. */
void Motion_UpdateBackTurnedReachHighArmSide(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* Turned round at the wall, the outfielder catches a high ball on the side of his throwing hand. */
void Motion_UpdateBackTurnedCatchHighArmSide(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* Turned round at the wall, the outfielder takes his glove across his chest. */
void Motion_UpdateBackTurnedReachChestArmSide(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* Turned round at the wall, the outfielder catches a chest-high ball on the side of his throwing hand. */
void Motion_UpdateBackTurnedCatchChestArmSide(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* Turned round at the wall, the outfielder lowers his glove across his body. */
void Motion_UpdateBackTurnedReachLowArmSide(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* Turned round at the wall, the outfielder catches a low ball on the side of his throwing hand. */
void Motion_UpdateBackTurnedCatchLowArmSide(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* Turned round at the wall, the outfielder puts his glove out in front of him. */
void Motion_UpdateBackTurnedReachChest(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* Turned round at the wall, the outfielder catches a chest-high ball in front of him. */
void Motion_UpdateBackTurnedCatchChest(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* Turned round at the wall, the outfielder hops with his glove over his head. */
void Motion_UpdateBackTurnedHopReach(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* Turned round at the wall, the outfielder hops and catches a ball over his head. */
void Motion_UpdateBackTurnedHopCatch(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* Turned round at the wall, the outfielder hops with his glove up on its side. */
void Motion_UpdateBackTurnedHopReachGloveSide(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* Turned round at the wall, the outfielder hops and catches a very high ball on the side of his glove. */
void Motion_UpdateBackTurnedHopCatchGloveSide(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* Turned round at the wall, the outfielder hops with his glove across to the other side. */
void Motion_UpdateBackTurnedHopReachArmSide(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* Turned round at the wall, the outfielder hops and catches a very high ball on the side of his throwing hand. */
void Motion_UpdateBackTurnedHopCatchArmSide(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* Turned round at the wall, the outfielder jumps with his glove over his head. */
void Motion_UpdateBackTurnedJump(void) {
    void FieldModel_StartMotion(void *, int, int, int);
    if (((FieldPlay *)gField)->motionEnded == 0) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
    } else {
        if (*(float *)(gField + ((FieldPlay *)gField)->motionFielder * 0x150 + 0x2dc) > 0.0f) return;
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], 0x22c, 0, 2);
    }
}

/* The outfielder comes down crouched from a jump made turned round. */
void Motion_UpdateBackTurnedJumpLand(void) {
    void FieldModel_StartMotion(void *, int, int, int);
    if (((FieldPlay *)gField)->motionEnded == 0) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
    } else if (*(float *)(gField + (s32)((FieldPlay *)gField)->motionFielder * 0x150 + 0x2d0) == 0.0f) {
        if (Bases_HasRunnerInPlay() == 0) {
            if (Play_GetScene() == 0) return;
            if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
            FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], 0x233, 0, 2);
        } else if ((s32)((FieldPlay *)gField)->motionFielder + 1 == ((FieldPlay *)gField)->holder) {
            if (Play_GetScene() == 0) return;
            if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
            FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], 0x231, 0, 2);
        } else {
            if (Play_GetScene() == 0) return;
            if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
            FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], 0x232, 0, 2);
        }
    }
}

/* Turned round at the wall, the outfielder jumps with the glove out on its side. */
void Motion_UpdateBackTurnedJumpGloveSide(void) {
    void FieldModel_StartMotion(void *, int, int, int);
    if (((FieldPlay *)gField)->motionEnded == 0) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
    } else {
        if (*(float *)(gField + ((FieldPlay *)gField)->motionFielder * 0x150 + 0x2dc) > 0.0f) return;
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], 0x22e, 0, 2);
    }
}

/* The outfielder comes down from a jump, turned round, towards his glove. */
void Motion_UpdateBackTurnedJumpGloveSideLand(void) {
    playPitch_3C83A0();
}

/* Turned round at the wall, the outfielder jumps with the glove across to the other side. */
void Motion_UpdateBackTurnedJumpArmSide(void) {
    void FieldModel_StartMotion(void *, int, int, int);
    if (((FieldPlay *)gField)->motionEnded == 0) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
    } else {
        if (*(float *)(gField + ((FieldPlay *)gField)->motionFielder * 0x150 + 0x2dc) > 0.0f) return;
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], 0x230, 0, 2);
    }
}

/* The outfielder comes down from a jump, turned round, towards his throwing hand. */
void Motion_UpdateBackTurnedJumpArmSideLand(void) {
    void FieldModel_StartMotion(void *, int, int, int);
    if (((FieldPlay *)gField)->motionEnded == 0) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
    } else if (*(float *)(gField + (s32)((FieldPlay *)gField)->motionFielder * 0x150 + 0x2d0) == 0.0f) {
        if (Bases_HasRunnerInPlay() == 0) {
            if (Play_GetScene() == 0) return;
            if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
            FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], 0x233, 0, 2);
        } else if ((s32)((FieldPlay *)gField)->motionFielder + 1 == ((FieldPlay *)gField)->holder) {
            if (Play_GetScene() == 0) return;
            if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
            FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], 0x231, 0, 2);
        } else {
            if (Play_GetScene() == 0) return;
            if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
            FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], 0x232, 0, 2);
        }
    }
}

/* After that jump the outfielder rises with the ball, with runners still moving. */
void Motion_UpdateBackTurnedRiseWithBall(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* After that jump the outfielder rises without the ball, with runners still moving. */
void Motion_UpdateBackTurnedRiseWithoutBall(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* After that jump the outfielder rises at ease, with no play left. */
void Motion_UpdateBackTurnedRiseRelaxed(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* The outfielder climbs a high wall and stays on it. */
void Motion_UpdateClimbHighWall(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* The outfielder climbs a lower wall and ends crouched on it. */
void Motion_UpdateClimbLowWall(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* The outfielder waits crouched on the lower wall. */
void Motion_UpdateOnLowWall(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* The outfielder waits held on the high wall. */
void Motion_UpdateOnHighWall(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* The outfielder jumps down from the lower wall to the ground. */
void Motion_UpdateJumpDownLowWall(void) {
    void FieldModel_StartMotion(void *, int, int, int);
    if (((FieldPlay *)gField)->motionEnded == 0) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
    } else {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], 0x12, 0, 2);
    }
}

/* The outfielder jumps down from the high wall to the ground. */
void Motion_UpdateJumpDownHighWall(void) {
    void FieldModel_StartMotion(void *, int, int, int);
    if (((FieldPlay *)gField)->motionEnded == 0) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
    } else {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], 0x12, 0, 2);
    }
}

/* On the lower wall, the outfielder raises his glove for the ball. */
void Motion_UpdateLowWallReach(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* On the lower wall, the outfielder catches the ball over his head. */
void Motion_UpdateLowWallCatch(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* On the lower wall, the outfielder reaches to the side of his glove. */
void Motion_UpdateLowWallReachGloveSide(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* On the lower wall, the outfielder catches the ball on the side of his glove. */
void Motion_UpdateLowWallCatchGloveSide(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* On the lower wall, the outfielder reaches across to the side of his throwing hand. */
void Motion_UpdateLowWallReachArmSide(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* On the lower wall, the outfielder catches the ball on the side of his throwing hand. */
void Motion_UpdateLowWallCatchArmSide(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* The outfielder jumps up from the lower wall for the ball. */
void Motion_UpdateLowWallJump(void) {
    void FieldModel_StartMotion(void *, int, int, int);
    if (((FieldPlay *)gField)->motionEnded == 0) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
    } else {
        if (*(float *)(gField + ((FieldPlay *)gField)->motionFielder * 0x150 + 0x2dc) > 0.0f) return;
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], 0x241, 0, 2);
    }
}

/* The outfielder falls to the ground after jumping from the lower wall. */
void Motion_UpdateLowWallJumpLand(void) { Motion_UpdateWallJumpLand(); }

/* The outfielder jumps from the lower wall towards the side of his glove. */
void Motion_UpdateLowWallJumpGloveSide(void) {
    void FieldModel_StartMotion(void *, int, int, int);
    if (((FieldPlay *)gField)->motionEnded == 0) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
    } else {
        if (*(float *)(gField + ((FieldPlay *)gField)->motionFielder * 0x150 + 0x2dc) > 0.0f) return;
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], 0x243, 0, 2);
    }
}

/* The outfielder falls to the ground after jumping from the lower wall towards his glove. */
void Motion_UpdateLowWallJumpGloveSideLand(void) { Motion_UpdateWallJumpLand(); }

/* The outfielder jumps from the lower wall towards the side of his throwing hand. */
void Motion_UpdateLowWallJumpArmSide(void) {
    void FieldModel_StartMotion(void *, int, int, int);
    if (((FieldPlay *)gField)->motionEnded == 0) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
    } else {
        if (*(float *)(gField + ((FieldPlay *)gField)->motionFielder * 0x150 + 0x2dc) > 0.0f) return;
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], 0x245, 0, 2);
    }
}

/* The outfielder falls to the ground after jumping from the lower wall towards his throwing hand. */
void Motion_UpdateLowWallJumpArmSideLand(void) { Motion_UpdateWallJumpLand(); }

/* The outfielder jumps down from the lower wall with the ball. */
void Motion_UpdateJumpDownLowWallWithBall(void) {
    void FieldModel_StartMotion(void *, int, int, int);
    if (((FieldPlay *)gField)->motionEnded == 0) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
    } else {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], 0x11, 0, 2);
    }
}

/* The outfielder jumps down from the high wall with the ball. */
void Motion_UpdateJumpDownHighWallWithBall(void) {
    void FieldModel_StartMotion(void *, int, int, int);
    if (((FieldPlay *)gField)->motionEnded == 0) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
    } else {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], 0x11, 0, 2);
    }
}

/* After falling from the wall the outfielder rises with the ball, with runners still moving. */
void Motion_UpdateWallLandingRiseWithBall(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* After falling from the wall the outfielder rises without the ball, with runners still moving. */
void Motion_UpdateWallLandingRiseWithoutBall(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* After falling from the wall the outfielder rises at ease, with no play left. */
void Motion_UpdateWallLandingRiseRelaxed(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* A great athlete runs up the wall, turns and leaps very high for the ball. */
void Motion_UpdateGreatWallLeap(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* The great athlete falls to the ground after his leap at the wall. */
void Motion_UpdateGreatWallLeapFall(void) {
    void FieldModel_StartMotion(void *, int, int, int);
    if (((FieldPlay *)gField)->motionEnded == 0) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
    } else if ((s32)((FieldPlay *)gField)->motionFielder + 1 == ((FieldPlay *)gField)->holder) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], 0x251, 0, 2);
    } else {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], 0x252, 0, 2);
    }
}

/* A great athlete runs up the wall, turns and leaps with the glove out on its side. */
void Motion_UpdateGreatWallLeapGloveSide(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* The great athlete falls to the ground after leaping towards his glove. */
void Motion_UpdateGreatWallLeapGloveSideFall(void) {
    void FieldModel_StartMotion(void *, int, int, int);
    if (((FieldPlay *)gField)->motionEnded == 0) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
    } else if ((s32)((FieldPlay *)gField)->motionFielder + 1 == ((FieldPlay *)gField)->holder) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], 0x251, 0, 2);
    } else {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], 0x252, 0, 2);
    }
}

/* A great athlete runs up the wall, turns and leaps with the glove across to the other side. */
void Motion_UpdateGreatWallLeapArmSide(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* The great athlete falls to the ground after leaping towards his throwing hand. */
void Motion_UpdateGreatWallLeapArmSideFall(void) {
    void FieldModel_StartMotion(void *, int, int, int);
    if (((FieldPlay *)gField)->motionEnded == 0) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
    } else if ((s32)((FieldPlay *)gField)->motionFielder + 1 == ((FieldPlay *)gField)->holder) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], 0x251, 0, 2);
    } else {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], 0x252, 0, 2);
    }
}

/* After the leap at the wall the outfielder rises with the ball. */
void Motion_UpdateWallLeapRiseWithBall(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* After the leap at the wall the outfielder rises without the ball. */
void Motion_UpdateWallLeapRiseWithoutBall(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* The outfielder pushes off the wall, turns and leaps for the ball. */
void Motion_UpdateWallLeap(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* The outfielder falls to the ground after leaping at the wall. */
void Motion_UpdateWallLeapFall(void) {
    void FieldModel_StartMotion(void *, int, int, int);
    if (((FieldPlay *)gField)->motionEnded == 0) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
    } else if ((s32)((FieldPlay *)gField)->motionFielder + 1 == ((FieldPlay *)gField)->holder) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], 0x251, 0, 2);
    } else {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], 0x252, 0, 2);
    }
}

/* The outfielder pushes off the wall, turns and leaps with the glove out on its side. */
void Motion_UpdateWallLeapGloveSide(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* The outfielder falls to the ground after leaping towards his glove. */
void Motion_UpdateWallLeapGloveSideFall(void) {
    void FieldModel_StartMotion(void *, int, int, int);
    if (((FieldPlay *)gField)->motionEnded == 0) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
    } else if ((s32)((FieldPlay *)gField)->motionFielder + 1 == ((FieldPlay *)gField)->holder) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], 0x251, 0, 2);
    } else {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], 0x252, 0, 2);
    }
}

/* The outfielder pushes off the wall, turns and leaps with the glove across to the other side. */
void Motion_UpdateWallLeapArmSide(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* The outfielder falls to the ground after leaping towards his throwing hand. */
void Motion_UpdateWallLeapArmSideFall(void) {
    void FieldModel_StartMotion(void *, int, int, int);
    if (((FieldPlay *)gField)->motionEnded == 0) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
    } else if ((s32)((FieldPlay *)gField)->motionFielder + 1 == ((FieldPlay *)gField)->holder) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], 0x251, 0, 2);
    } else {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], 0x252, 0, 2);
    }
}

/* On the high wall, the outfielder raises his glove for the ball. */
void Motion_UpdateHighWallReach(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* On the high wall, the outfielder catches the ball in front of him. */
void Motion_UpdateHighWallCatch(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* On the high wall, the outfielder reaches to the side of his glove. */
void Motion_UpdateHighWallReachGloveSide(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* On the high wall, the outfielder catches the ball on the side of his glove. */
void Motion_UpdateHighWallCatchGloveSide(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* On the high wall, the outfielder reaches across to the side of his throwing hand. */
void Motion_UpdateHighWallReachArmSide(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* On the high wall, the outfielder catches the ball on the side of his throwing hand. */
void Motion_UpdateHighWallCatchArmSide(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* The outfielder jumps up from the high wall for the ball. */
void Motion_UpdateHighWallJump(void) {
    void FieldModel_StartMotion(void *, int, int, int);
    if (((FieldPlay *)gField)->motionEnded == 0) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
    } else {
        if (*(float *)(gField + ((FieldPlay *)gField)->motionFielder * 0x150 + 0x2dc) > 0.0f) return;
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], 0x260, 0, 2);
    }
}

/* The outfielder falls to the ground after jumping from the high wall. */
void Motion_UpdateHighWallJumpLand(void) { Motion_UpdateWallJumpLand(); }

/* The outfielder jumps from the high wall towards the side of his glove. */
void Motion_UpdateHighWallJumpGloveSide(void) {
    void FieldModel_StartMotion(void *, int, int, int);
    if (((FieldPlay *)gField)->motionEnded == 0) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
    } else {
        if (*(float *)(gField + ((FieldPlay *)gField)->motionFielder * 0x150 + 0x2dc) > 0.0f) return;
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], 0x262, 0, 2);
    }
}

void Motion_UpdateWallJumpLand(void);
/* The outfielder falls to the ground after jumping from the high wall towards his glove. */
void Motion_UpdateHighWallJumpGloveSideLand(void) { Motion_UpdateWallJumpLand(); }

/* The outfielder jumps from the high wall towards the side of his throwing hand. */
void Motion_UpdateHighWallJumpArmSide(void) {
    void FieldModel_StartMotion(void *, int, int, int);
    if (((FieldPlay *)gField)->motionEnded == 0) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
    } else {
        if (*(float *)(gField + ((FieldPlay *)gField)->motionFielder * 0x150 + 0x2dc) > 0.0f) return;
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], 0x264, 0, 2);
    }
}

/* The outfielder falls to the ground after jumping from the high wall towards his throwing hand. */
void Motion_UpdateHighWallJumpArmSideLand(void) { Motion_UpdateWallJumpLand(); }

/* The outfielder crashes into the wall in a jump and falls without the ball. */
void Motion_UpdateWallCrash(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* The outfielder crashes sideways into the wall in a jump and falls without the ball. */
void Motion_UpdateWallCrashSide(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* The outfielder crashes into the wall in a jump, falls and gets up with the ball. */
void Motion_UpdateWallCrashWithBall(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* The outfielder crashes sideways into the wall in a jump and gets up with the ball. */
void Motion_UpdateWallCrashSideWithBall(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* The outfielder crashes into the wall and, still on the ground, lifts his glove to show the ball. */
void Motion_UpdateWallCrashShowBall(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* The outfielder crashes sideways into the wall and lifts his glove to show the ball. */
void Motion_UpdateWallCrashSideShowBall(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* The fielder throws in the air while he comes down from a jump. */
void Motion_UpdateMidairThrowFalling(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* The fielder throws in the air while he still goes up. */
void Motion_UpdateMidairThrowRising(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* The outfielder lobs the ball back when the inning is over. */
void Motion_UpdateCasualThrow(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* The outfielder throws with all his strength to third or home and falls forward. */
void Motion_UpdatePowerThrow(float a,float b,float c,float d) { Motion_AdvanceThrowPhases(0.4f,0.4f,0.4f,0.4f); }

/* The outfielder takes a couple of steps and throws straight ahead. */
void Motion_UpdateOutfieldThrowAhead(void) {
    unsigned char *p = gField + ((FieldPlay *)gField)->motionFielder * 0x150;
    if (p[0x3E6] == 0x24) {
        Motion_AdvanceThrowPhases(0.8f, 0.8f, 0.8f, 0.8f);
    } else {
        Motion_AdvanceThrowPhases(0.6f, 0.55f, 0.55f, 0.55f);
    }
}

/* The outfielder takes a couple of steps and throws towards the side of his glove. */
void Motion_UpdateOutfieldThrowGloveSide(void) {
    unsigned char *p = gField + ((FieldPlay *)gField)->motionFielder * 0x150;
    if (p[0x3E6] == 0x24) {
        Motion_AdvanceThrowPhases(0.8f, 0.8f, 0.8f, 0.8f);
    } else {
        Motion_AdvanceThrowPhases(0.6f, 0.55f, 0.55f, 0.55f);
    }
}

/* The outfielder turns round and throws behind him. */
void Motion_UpdateOutfieldThrowBehind(void) {
    unsigned char *p = gField + ((FieldPlay *)gField)->motionFielder * 0x150;
    if (p[0x3E6] == 0x24) {
        Motion_AdvanceThrowPhases(0.8f, 0.8f, 0.8f, 0.8f);
    } else {
        Motion_AdvanceThrowPhases(0.55f, 0.55f, 0.55f, 0.55f);
    }
}

/* The outfielder turns the long way round and throws towards the side of his throwing hand. */
void Motion_UpdateOutfieldThrowArmSideTurning(void) {
    unsigned char *p = gField + ((FieldPlay *)gField)->motionFielder * 0x150;
    if (p[0x3E6] == 0x24) {
        Motion_AdvanceThrowPhases(0.8f, 0.8f, 0.8f, 0.8f);
    } else {
        Motion_AdvanceThrowPhases(0.6f, 0.55f, 0.55f, 0.55f);
    }
}

/* The outfielder throws a little towards the side of his throwing hand without turning much. */
void Motion_UpdateOutfieldThrowSlightArmSide(void) {
    unsigned char *p = gField + ((FieldPlay *)gField)->motionFielder * 0x150;
    if (p[0x3E6] == 0x24) {
        Motion_AdvanceThrowPhases(0.8f, 0.8f, 0.8f, 0.8f);
    } else {
        Motion_AdvanceThrowPhases(0.6f, 0.55f, 0.55f, 0.55f);
    }
}

/* The outfielder throws on the run towards the side of his throwing hand. */
void Motion_UpdateOutfieldThrowArmSide(void) {
    unsigned char *p = gField + ((FieldPlay *)gField)->motionFielder * 0x150;
    if (p[0x3E6] == 0x24) {
        Motion_AdvanceThrowPhases(0.8f, 0.8f, 0.8f, 0.8f);
    } else {
        Motion_AdvanceThrowPhases(0.6f, 0.55f, 0.55f, 0.55f);
    }
}

/* The fielder throws straight ahead on his knees, before getting up from a dive. */
void Motion_UpdateKneelingThrowAhead(void) {
    Motion_AdvanceThrowPhases(0.7f, 0.7f, 0.7f, 0.6f);
}

/* The fielder throws on his knees towards the side of his glove. */
void Motion_UpdateKneelingThrowGloveSide(void) {
    Motion_AdvanceThrowPhases(0.7f, 0.7f, 0.7f, 0.6f);
}

/* The fielder throws on his knees towards the side of his throwing hand. */
void Motion_UpdateKneelingThrowArmSide(void) {
    Motion_AdvanceThrowPhases(0.7f, 0.7f, 0.7f, 0.6f);
}

/* From lying down, the fielder rises to his knees to throw ahead. */
void Motion_UpdateKneelToThrowAhead(void) {
    void FieldModel_StartMotion(void *, int, int, int);
    void Anim_SetFrame(void *, s32, s32, f32);
    if (((FieldPlay *)gField)->motionEnded == 0) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
    } else {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], 0x275, 0, 2);
        Anim_SetFrame((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 2, 11.0f);
    }
}

void Anim_SetFrame(void *, s32, s32, f32);
/* From lying down, the fielder rises to his knees to throw towards his glove. */
void Motion_UpdateKneelToThrowGloveSide(void) {
    void FieldModel_StartMotion(void *, int, int, int);
    if (((FieldPlay *)gField)->motionEnded == 0) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
    } else {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], 0x276, 0, 2);
        Anim_SetFrame((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 2, 11.0f);
    }
}

/* From lying down, the fielder rises to his knees to throw towards his throwing hand. */
void Motion_UpdateKneelToThrowArmSide(void) {
    void FieldModel_StartMotion(void *, int, int, int);
    void Anim_SetFrame(void *, s32, s32, f32);
    if (((FieldPlay *)gField)->motionEnded == 0) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
    } else {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], 0x277, 0, 2);
        Anim_SetFrame((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 2, 11.0f);
    }
}

/* The fielder raises his arm to fake a throw. */
void Motion_UpdateFakeThrowRaise(void) {
    void FieldModel_StartMotion(void *, int, int, int);
    if (((FieldPlay *)gField)->motionEnded == 0) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
    } else {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], 0x27c, 0, 2);
    }
}

/* The fielder keeps his arm raised as if he were going to throw. */
void Motion_UpdateFakeThrowHold(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* The fielder moves his arm forward faking a throw and raises it again. */
void Motion_UpdateFakeThrow(void) {
    void FieldModel_StartMotion(void *, int, int, int);
    if (((FieldPlay *)gField)->motionEnded == 0) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
    } else {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], 0x27c, 0, 2);
    }
}

void fn_1_3D0EFC(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* The fielder really throws after having faked it. */
void Motion_UpdateThrowAfterFake(float a,float b,float c,float d) { Motion_AdvanceThrowPhases(1.2f,1.2f,1.2f,1.2f); }

/* The fielder walks with his arm raised, faking a throw. */
void Motion_UpdateWalkFakingThrow(void) {
    void FieldModel_AddMotion(void *, int, int, int);
    int v;
    if (((FieldPlay *)gField)->motionEnded == 0) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
    } else {
        v = ((FieldPlay *)gField)->motion;
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_AddMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], v, 0, 0);
    }
}

/* The running fielder raises his arm to fake a throw. */
void Motion_UpdateRunFakeThrowRaise(void) {
    void FieldModel_AddMotion(void *, int, int, int);
    int v;
    if (((FieldPlay *)gField)->motionEnded == 0) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 0, 1.0f);
    } else {
        switch ((u8)Fielder_GetRunPace((u8)((FieldPlay *)gField)->motionFielder)) {
        case 0: v = 0x285; break;
        case 1: v = 0x284; break;
        case 2: v = 0x283; break;
        case 3: v = 0x282; break;
        default: v = 0x280; break;
        }
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_AddMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], v, 0, 0);
    }
}

/* The fielder jogs with his arm raised, faking a throw. */
void Motion_UpdateJogFakingThrow(void) {
    void FieldModel_AddMotion(void *, int, int, int);
    int v;
    if (((FieldPlay *)gField)->motionEnded == 0) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
    } else {
        v = ((FieldPlay *)gField)->motion;
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_AddMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], v, 0, 0);
    }
}

/* The fielder runs with his arm raised, faking a throw. */
void Motion_UpdateRunFakingThrow(void) {
    void FieldModel_AddMotion(void *, int, int, int);
    int v;
    if (((FieldPlay *)gField)->motionEnded == 0) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
    } else {
        v = ((FieldPlay *)gField)->motion;
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_AddMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], v, 0, 0);
    }
}

/* The fielder runs fast with his arm raised, faking a throw. */
void Motion_UpdateFastRunFakingThrow(void) {
    void FieldModel_AddMotion(void *, int, int, int);
    int v;
    if (((FieldPlay *)gField)->motionEnded == 0) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
    } else {
        v = ((FieldPlay *)gField)->motion;
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_AddMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], v, 0, 0);
    }
}

/* The fielder runs at full speed with his arm raised, faking a throw. */
void Motion_UpdateSprintFakingThrow(void) {
    void FieldModel_AddMotion(void *, int, int, int);
    int v;
    if (((FieldPlay *)gField)->motionEnded == 0) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
    } else {
        v = ((FieldPlay *)gField)->motion;
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_AddMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], v, 0, 0);
    }
}

void fn_1_3D15E8(void) {
    void FieldModel_AddMotion(void *, int, int, int);
    int v;
    if (((FieldPlay *)gField)->motionEnded == 0) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
    } else {
        v = ((FieldPlay *)gField)->motion;
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_AddMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], v, 0, 0);
    }
}

/* The running fielder moves his arm forward faking a throw once more. */
void Motion_UpdateRunFakeThrow(void) { Motion_UpdateRunFakeThrowRaise(); }

void fn_1_3D16E8(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* The running fielder really throws after having faked it. */
void Motion_UpdateRunningThrowAfterFake(float a,float b,float c,float d) { Motion_AdvanceThrowPhases(1.2f,1.2f,1.2f,1.2f); }

void fn_1_3D1798(void) {
}

void fn_1_3D179C(void) {
}

void fn_1_3D17A0(void) {
}

void fn_1_3D17A4(void) {
}

void fn_1_3D17A8(void) {}

/* The runner takes his lead (AtBatScene_StartRunnerLead). */
void Motion_UpdateRunnerLead(void) {}

void fn_1_3D17B0(void) {}

void fn_1_3D17B4(void) {}

/* A fast runner or a base stealer takes his lead (AtBatScene_StartRunnerLead). */
void Motion_UpdateRunnerLivelyLead(void) {}

void fn_1_3D17BC(void) {}

void fn_1_3D17C0(void) {}

/* The runner waits in his ready pose with his lead taken (AtBatScene_StartRunnerReady). */
void Motion_UpdateRunnerLeadReady(void) {}

void fn_1_3D17C8(void) {
}

void fn_1_3D17CC(void) {
}

void fn_1_3D17D0(void) {
}

void fn_1_3D17D4(void) {
}

/* The runner goes back towards his base (AtBatScene_StartRunnerBack). */
void Motion_UpdateRunnerLeadBack(void) {
}

void fn_1_3D17DC(void) {}

void fn_1_3D17E0(void) {}

/* The runner stopped between bases waits (Runner_PlayStoppedMotion). */
void Motion_UpdateRunnerStopped(void) {
}

void fn_1_3D17E8(void) {
}

void fn_1_3D17EC(void) {
}

void fn_1_3D17F0(void) {}

void fn_1_3D17F4(void) {}

/* The runner leans in to round a base (PlayScene_SetRoundBaseLeanIn). */
void Motion_UpdateRunnerRoundBaseLeanIn(void) {}

/* The runner keeps leaning while he rounds a base (PlayScene_SetRoundBaseLoop). */
void Motion_UpdateRunnerRoundBaseLoop(void) {
}

/* The runner straightens up after rounding a base (PlayScene_SetRoundBaseLeanOut). */
void Motion_UpdateRunnerRoundBaseLeanOut(void) {}

void fn_1_3D1804(void) {}

void fn_1_3D1808(void) {}

/* The runner slides feet first (PlayScene_SetSlideMotion). */
void Motion_UpdateRunnerSlide(void) {
}

/* The runner gets up fast after his slide, while he is still in play. */
void Motion_UpdateRunnerSlideQuickRise(void) {
}

void fn_1_3D1814(void) {
}

/* The runner gets up slowly after his slide, once he is out of play. */
void Motion_UpdateRunnerSlideSlowRise(void) {
}

/* The runner slides back to his base. */
void Motion_UpdateRunnerSlideBack(void) {
}

/* The runner gets up after sliding back to his base. */
void Motion_UpdateRunnerSlideBackRise(void) {
}

/* The runner slides wide of the plate (PlayScene_SetHomeSlideMotion). */
void Motion_UpdateRunnerHomeSlide(void) {
}

/* The runner gets up after sliding wide of the plate. */
void Motion_UpdateRunnerHomeSlideRise(void) {}

/* The runner slides hard at the man on second (PlayScene_SetTakeoutSlideMotion). */
void Motion_UpdateRunnerTakeoutSlide(void) {}

/* The runner gets up after his hard slide (PlayScene_SetTakeoutSlideEndMotion). */
void Motion_UpdateRunnerTakeoutSlideEnd(void) {}

/* The runner falls on his face (PlayScene_SetFallMotion). */
void Motion_UpdateRunnerFall(void) {}

/* The runner gets up after his fall, while he is still in play (PlayScene_SetFallEndMotion). */
void Motion_UpdateRunnerFallEnd(void) {
}

void fn_1_3D183C(void) {
}

/* The runner gets up after his fall once he is out of play. */
void Motion_UpdateRunnerFallSlowRise(void) {
}

void fn_1_3D1844(void) {
}

/* The runner throws himself at the plate and rolls (PlayScene_SetCloseHomeSlideMotion). */
void Motion_UpdateRunnerCloseHomeSlide(void) {
}

/* The runner gets up after throwing himself at the plate. */
void Motion_UpdateRunnerCloseHomeSlideRise(void) {
}

/* The runner dusts himself off (PlayScene_SetRunnerDustOffMotion). */
void Motion_UpdateRunnerDustOff(void) {
}

void fn_1_3D1854(void) {
}

/* The runner who has driven in a run raises his fist (Runner_PlayHitCelebrationMotion). */
void Motion_UpdateRunnerHitCelebration(void) {}

void fn_1_3D185C(void) {}

/* The runner runs into the catcher. */
void Motion_UpdateRunnerChargeCatcher(void) {}

/* The runner falls after running into the catcher. */
void Motion_UpdateRunnerChargeCatcherFall(void) {}

/* The runner gets up after running into the catcher. */
void Motion_UpdateRunnerChargeCatcherRise(void) {}

/* The trunk of the runner walking off the field (PlayScene_SetWalkOffMotion). */
void Motion_UpdateRunnerWalkOff(void) {
    void FieldModel_StartMotion(void *, int, int, int);
    if (((FieldPlay *)gField)->motionEnded == 0) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
    } else {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], 0x2c0, 0, 2);
    }
}

void fn_1_3D195C(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

void fn_1_3D19F4(void) {
    void FieldModel_StartMotion(void *, int, int, int);
    if (((FieldPlay *)gField)->motionEnded == 0) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
    } else {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], 0x171, 0, 2);
    }
}

void fn_1_3D1AE4(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

void fn_1_3D1B7C(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

void fn_1_3D1C14(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

void fn_1_3D1CAC(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

void fn_1_3D1D44(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

void fn_1_3D1DDC(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* The fielder run over by a runner falls on his back and ends sitting bent over. */
void Motion_UpdateKnockedDown(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* The fielder stays on the ground, bent over, after being run over. */
void Motion_UpdateStayDownAfterCrash(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* The fielder gets up after being run over by a runner. */
void Motion_UpdateRiseAfterCrash(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

#pragma opt_common_subs off
/* One particular catcher throws in his own way to stop a steal. */
void Motion_UpdateCatcherSignatureThrow(void) {
    playWhole_3C4FD8(0.9f);
}

/* The umpire signals a catch (PlayScene_SetUmpireCatchSign). */
void Motion_UpdateUmpireCatchSign(void) {}

/* The umpire signals out (PlayScene_SetUmpireOutSign). */
void Motion_UpdateUmpireOutSign(void) {}

/* The umpire crouches to see a close play (Umpire_PlayCrouchMotion). */
void Motion_UpdateUmpireCrouch(void) {}

/* The umpire stays crouched after bending to see a close play (follows UmpireCrouch). */
void Motion_UpdateUmpireCrouchHold(void) {
}

/* The crouched umpire signals out (Umpire_PlayOutSign). */
void Motion_UpdateUmpireCrouchOutSign(void) {
}

/* A crouched base umpire signals safe (Umpire_PlaySafeSign). */
void Motion_UpdateBaseUmpireCrouchSafeSign(void) {
}

/* The crouched plate umpire signals safe (Umpire_PlaySafeSign). */
void Motion_UpdatePlateUmpireCrouchSafeSign(void) {
}

/* The umpire rises from his crouch (Umpire_PlayStandMotion). */
void Motion_UpdateUmpireRise(void) {
}

/* The umpire signals safe (PlayScene_SetUmpireSafeSign). */
void Motion_UpdateUmpireSafeSign(void) {
}

/* The umpire signals foul (PlayScene_SetUmpireFoulSign). */
void Motion_UpdateUmpireFoulSign(void) {
}

/* The first base umpire points that the ball fell fair (PlayScene_SetFirstUmpireFairSign). */
void Motion_UpdateFirstUmpireFairSign(void) {
}

/* The third base umpire points that the ball fell fair (PlayScene_SetThirdUmpireFairSign). */
void Motion_UpdateThirdUmpireFairSign(void) {}

void fn_1_3D2224(void) {}

void fn_1_3D2228(void) {}

void fn_1_3D222C(void) {}

void fn_1_3D2230(void) {}

void fn_1_3D2234(void) {}

void fn_1_3D2238(void) {}

/* The base coach signals on a close play (PlayScene_SetCoachClosePlaySign). */
void Motion_UpdateCoachClosePlaySign(void) {}

/* The base coach waves the runner home (PlayScene_SetCoachWaveHomeSign). */
void Motion_UpdateCoachWaveHomeSign(void) {
}

void fn_1_3D2244(void) {
}

void fn_1_3D2248(void) {
}

void fn_1_3D224C(void) {
}

void fn_1_3D2250(void) {}

void fn_1_3D2254(void) {}

void fn_1_3D2258(void) {}

#pragma opt_common_subs reset
void fn_1_3D225C(void) {
    void FieldModel_StartMotion(void *, int, int, int);
    int v;
    if (((FieldPlay *)gField)->motionEnded == 0) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
    } else {
        v = ((FieldPlay *)gField)->motion;
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], v, 0, 2);
    }
}

/* The on-deck batter waits his turn (PlayScene_SetOnDeckWaitMotion). */
void Motion_UpdateOnDeckWait(void) {}

/* The pitcher stays in the pose that ends his delivery. */
void Motion_UpdatePitchFinish(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* The pitcher ends his delivery facing home, ready for the ball. */
void Motion_UpdatePitchFinishReady(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

static inline void *fn_1_3D248C_Player(int i) {
    return ((void **)((unsigned char *)Play_GetScene() + 0xf0))[i];
}

static inline void fn_1_3D248C_Seek(unsigned char *w, int i) {
    Anim_SetShare((unsigned char *)fn_1_3D248C_Player(i) + 0x250, *(float *)(w + i * 0x150 + 0x3d0));
}

#pragma dont_inline off
#pragma dont_inline off
static inline unsigned char *world_3D248C(void) { return gField; }
/* The pitcher ends his delivery turning towards a low hit to right field, and settles. */
void Motion_UpdateWatchHitToRight(void) {
    void FieldModel_AddMotion(void *, int, int, int);
    void Anim_SetFrame(void *, s32, s32, f32);
    unsigned char *p;
    if (((FieldPlay *)gField)->motionEnded == 0) {
        *(float *)(gField + (s32)((FieldPlay *)gField)->motionFielder * 0x150 + 0x3d0) = 0.0f;
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
    } else {
        if (Play_GetScene() == 0) return;
        p = world_3D248C();
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[*(unsigned int *)(p + 0x3254)] == 0) return;
        FieldModel_AddMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], *(int *)(p + 0x324c), 0, 2);
        p = world_3D248C();
        Anim_SetFrame((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[*(unsigned int *)(p + 0x3254)] + 0x250, 0, 2, *(float *)(p + 0x3250));
        FieldModel_AddMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], 0x2e9, 1, 2);
        fn_1_3D248C_Seek(gField, (s32)((FieldPlay *)gField)->motionFielder);
        *(float *)(gField + (s32)((FieldPlay *)gField)->motionFielder * 0x150 + 0x3d0) += 0.1f;
        if (*(float *)(gField + (s32)((FieldPlay *)gField)->motionFielder * 0x150 + 0x3d0) >= 1.0f) {
            *(float *)(gField + (s32)((FieldPlay *)gField)->motionFielder * 0x150 + 0x3d0) = 1.0f;
        }
    }
}
#pragma dont_inline reset
#pragma dont_inline reset
void Motion_UpdateWatchHitToRight(void);
/* The pitcher ends his delivery turning towards a low hit to left field. */
void Motion_UpdateWatchHitToLeft(void) { Motion_UpdateWatchHitToRight(); }

/* The pitcher ends his delivery looking up at a very high fly. */
void Motion_UpdateWatchHighFly(void) { Motion_UpdateWatchHitToRight(); }

/* The pitcher ends his delivery reaching down for a ball hit low through the middle. */
void Motion_UpdateReachLowComebacker(void) { Motion_UpdateWatchHitToRight(); }

/* The pitcher ends his delivery reaching for a ball hit just to the right field side of him. */
void Motion_UpdateReachComebackerRight(void) { Motion_UpdateWatchHitToRight(); }

/* The pitcher ends his delivery reaching for a ball hit just to the left field side of him. */
void Motion_UpdateReachComebackerLeft() { Motion_UpdateWatchHitToRight(); }

/* The pitcher ends his delivery starting towards a ball bunted in front of him. */
void Motion_UpdateChargeBunt() { Motion_UpdateWatchHitToRight(); }

void fn_1_3D268C() { Motion_UpdateWatchHitToRight(); }

/* Motion 2F2: the fielder gets ready for the catch PitcherLowCatchBehind. */
void Motion_UpdatePitcherLowCatchBehindReady() {}

/* The pitcher turns and catches low, behind him, a ball hit back at him in the air. */
void Motion_UpdatePitcherLowCatchBehind(void) {
    extern unsigned char *gField;
    s32 Anim_Advance(void *, s32, s32, s32, f32);
    void FieldModel_StartMotion(void *, int, int, int);
    int v;
    if (Bases_HasRunnerInPlay() == 0) {
        v = 0x2F6;
    } else {
        v = ((s32)((FieldPlay *)gField)->motionFielder + 1 == ((FieldPlay *)gField)->holder) ? 0x2F4 : 0x2F5;
    }
    if (((FieldPlay *)gField)->motionEnded == 0) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
    } else {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], v, 0, 2);
    }
}

/* After that low catch the pitcher turns back with the ball, with runners still moving. */
void Motion_UpdatePitcherLowCatchEndWithBall(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* After missing that low ball the pitcher turns back, with runners still moving. */
void Motion_UpdatePitcherLowCatchEndWithoutBall(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* After that low catch the pitcher turns back at ease, with no play left. */
void Motion_UpdatePitcherLowCatchEndRelaxed(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* Motion 2F7: the fielder gets ready for the catch PitcherFallingCatch. */
void Motion_UpdatePitcherFallingCatchReady(void) {}

/* The pitcher catches a ball hit back at him in the air and falls backwards. */
void Motion_UpdatePitcherFallingCatch(void) {
    void FieldModel_StartMotion(void *, int, int, int);
    int v;
    if (Bases_HasRunnerInPlay() == 0) {
        v = 0x2fb;
    } else {
        v = (((FieldPlay *)gField)->motionFielder + 1 == ((FieldPlay *)gField)->holder) ? 0x2f9 : 0x2fa;
    }
    if (((FieldPlay *)gField)->motionEnded == 0) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
    } else {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], v, 0, 2);
    }
}

/* After falling with that catch the pitcher gets up with the ball, with runners still moving. */
void Motion_UpdatePitcherFallRiseWithBall(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* After falling for that ball the pitcher gets up without it, with runners still moving. */
void Motion_UpdatePitcherFallRiseWithoutBall(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* After falling with that catch the pitcher gets up slowly, with no play left. */
void Motion_UpdatePitcherFallRiseSlowly(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* The pitcher falls to his knees after a home run that wins the game or turns the score round. */
void Motion_UpdateHomeRunCollapse(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* The pitcher bends over with his hands on his knees after a home run. */
void Motion_UpdateHomeRunSlump(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* The pitcher ducks so that the catcher's throw to second passes over him, and stays down. */
void Motion_UpdatePitcherDuckThrow(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (!(*(float *)(gField + 0x3250) <= 16.0f)) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

void fn_1_3D2E70(void) {
    void FieldModel_StartMotion(void *, int, int, int);
    int v;
    if (((FieldPlay *)gField)->motionEnded == 0) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
    } else {
        v = ((FieldPlay *)gField)->motion;
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], v, 0, 2);
    }
}

void fn_1_3D2F6C(void) {
    void FieldModel_StartMotion(void *, int, int, int);
    int v;
    if (((FieldPlay *)gField)->motionEnded == 0) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
    } else {
        v = ((FieldPlay *)gField)->motion;
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], v, 0, 2);
    }
}

void fn_1_3D3068(void) {
    void FieldModel_StartMotion(void *, int, int, int);
    int v;
    if (((FieldPlay *)gField)->motionEnded == 0) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
    } else {
        v = ((FieldPlay *)gField)->motion;
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], v, 0, 2);
    }
}

void fn_1_3D3164(void) {
    void FieldModel_StartMotion(void *, int, int, int);
    int v;
    if (((FieldPlay *)gField)->motionEnded == 0) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
    } else {
        v = ((FieldPlay *)gField)->motion;
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], v, 0, 2);
    }
}

void fn_1_3D3260(void) {
    void FieldModel_StartMotion(void *, int, int, int);
    int v;
    if (((FieldPlay *)gField)->motionEnded == 0) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
    } else {
        v = ((FieldPlay *)gField)->motion;
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], v, 0, 2);
    }
}

void fn_1_3D335C(void) {
    void FieldModel_StartMotion(void *, int, int, int);
    int v;
    if (((FieldPlay *)gField)->motionEnded == 0) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
    } else {
        v = ((FieldPlay *)gField)->motion;
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], v, 0, 2);
    }
}

void fn_1_3D3458(void) {
    void FieldModel_StartMotion(void *, int, int, int);
    int v;
    if (((FieldPlay *)gField)->motionEnded == 0) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
    } else {
        v = ((FieldPlay *)gField)->motion;
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], v, 0, 2);
    }
}

void fn_1_3D3554(void) {
    void FieldModel_StartMotion(void *, int, int, int);
    int v;
    if (((FieldPlay *)gField)->motionEnded == 0) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
    } else {
        v = ((FieldPlay *)gField)->motion;
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], v, 0, 2);
    }
}

void fn_1_3D3650(void) {
    void FieldModel_StartMotion(void *, int, int, int);
    int v;
    if (((FieldPlay *)gField)->motionEnded == 0) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
    } else {
        v = ((FieldPlay *)gField)->motion;
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], v, 0, 2);
    }
}

/* The relay man gets into place and puts his hands out for the throw. */
void Motion_UpdateRelayCall(void) {
    void FieldModel_StartMotion(void *, int, int, int);
    if (((FieldPlay *)gField)->motionEnded == 0) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
    } else {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], 0x309, 0, 2);
    }
}

/* The relay man waits with his hands out for the throw. */
void Motion_UpdateRelayWait(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* Motion 30A: the fielder gets ready for the catch chest. */
void Motion_UpdateRelayCatchReady(void) {}

/* The relay man catches the throw at chest height. */
void Motion_UpdateRelayCatch(void) {
    void FieldModel_StartMotion(void *, int, int, int);
    if (((FieldPlay *)gField)->motionEnded == 0) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
    } else if (Bases_HasRunnerInPlay() == 0) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], 0x316, 0, 2);
    } else if ((s32)((FieldPlay *)gField)->motionFielder + 1 == ((FieldPlay *)gField)->holder) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], 0x314, 0, 2);
    } else {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], 0x315, 0, 2);
    }
}

/* Motion 30C: the fielder gets ready for the catch RelayHighCatch. */
void Motion_UpdateRelayHighCatchReady(void) {}

/* The relay man catches a high throw. */
void Motion_UpdateRelayHighCatch(void) {
    void FieldModel_StartMotion(void *, int, int, int);
    if (((FieldPlay *)gField)->motionEnded == 0) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
    } else if (Bases_HasRunnerInPlay() == 0) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], 0x316, 0, 2);
    } else if ((s32)((FieldPlay *)gField)->motionFielder + 1 == ((FieldPlay *)gField)->holder) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], 0x314, 0, 2);
    } else {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], 0x315, 0, 2);
    }
}

/* Motion 30E: the fielder gets ready for the catch RelayLowCatch. */
void Motion_UpdateRelayLowCatchReady(void) {
}

/* The relay man catches a low throw. */
void Motion_UpdateRelayLowCatch(void) {
    void FieldModel_StartMotion(void *, int, int, int);
    if (((FieldPlay *)gField)->motionEnded == 0) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
    } else if (Bases_HasRunnerInPlay() == 0) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], 0x316, 0, 2);
    } else if ((s32)((FieldPlay *)gField)->motionFielder + 1 == ((FieldPlay *)gField)->holder) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], 0x314, 0, 2);
    } else {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], 0x315, 0, 2);
    }
}

/* The fielder turns only his body and throws towards the side of his glove. */
void Motion_UpdateTurningThrowGloveSide(float a,float b,float c,float d) { Motion_AdvanceThrowPhases(0.85f,0.85f,0.85f,0.85f); }

/* The fielder turns round on the spot and throws behind him. */
void Motion_UpdateTurningThrowBehind(float a,float b,float c,float d) { Motion_AdvanceThrowPhases(0.85f,0.85f,0.85f,0.85f); }

/* The fielder turns the long way round on the spot and throws towards his throwing hand. */
void Motion_UpdateTurningThrowLongWay(float a,float b,float c,float d) { Motion_AdvanceThrowPhases(0.85f,0.85f,0.85f,0.85f); }

/* The fielder turns on the spot and throws towards the side of his throwing hand. */
void Motion_UpdateTurningThrowArmSide(float a,float b,float c,float d) { Motion_AdvanceThrowPhases(0.85f,0.85f,0.85f,0.85f); }

/* After the relay catch the man turns round with the ball, with runners still moving. */
void Motion_UpdateRelayTurnWithBall(void) {
    void FieldModel_StartMotion(void *, int, int, int);
    if (((FieldPlay *)gField)->motionEnded == 0) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
    } else {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], 0x11, 0, 2);
    }
}

/* After the relay the man turns round without the ball, with runners still moving. */
void Motion_UpdateRelayTurnWithoutBall(void) {
    void FieldModel_StartMotion(void *, int, int, int);
    if (((FieldPlay *)gField)->motionEnded == 0) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
    } else {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], 0x12, 0, 2);
    }
}

/* After the relay catch the man turns round at ease, with no play left. */
void Motion_UpdateRelayTurnRelaxed(void) {
    void FieldModel_StartMotion(void *, int, int, int);
    if (((FieldPlay *)gField)->motionEnded == 0) {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
    } else {
        if (Play_GetScene() == 0) return;
        if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
        FieldModel_StartMotion(((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder], 0x13, 0, 2);
    }
}

/* The man at second lands and straightens up after the throw of the double play. */
void Motion_UpdateDoublePlayThrowEnd(void) {
    if (((FieldPlay *)gField)->motionEnded != 0) return;
    if (Play_GetScene() == 0) return;
    if (((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] == 0) return;
    Anim_Advance((unsigned char *)((void **)((unsigned char *)Play_GetScene() + 0xf0))[((FieldPlay *)gField)->motionFielder] + 0x250, 0, 0, 2, 1.0f);
}

/* The fielder throws after having caught the ball at full stretch. */
void Motion_UpdateThrowAfterLunge(float a,float b,float c,float d) { Motion_AdvanceThrowPhases(0.8f,0.8f,0.8f,0.8f); }

/* The runner starts the turn to round a base (PlayScene_StartRoundBaseMotion). */
void Motion_UpdateRunnerRoundBaseStart(void) {
}

/* The runner ends the turn of rounding a base (PlayScene_EndRoundBaseMotion). */
void Motion_UpdateRunnerRoundBaseEnd(void) {
}

/* Tells whether a fielder or an umpire is making a given movement. */
int Fielder_IsDoingMotion(void *a0, int arg1) {
    extern u32 FieldModel_GetMotion(void *, s32, s32);
    u32 arg0 = (u32)a0;
    s32 off;
    u32 r;
    if (arg0 >= 0xD) {
        return 0;
    }
    if (Play_GetScene() == 0) {
        return 0;
    }
    if ((u8)(arg0 + 0xF7) <= 3) {
        off = (arg0 - 9) * 4;
        if (*(s32 *)((u8 *)Play_GetScene() + off + 0xE0) == 0) {
            return 0;
        }
        r = FieldModel_GetMotion(*(void **)((u8 *)Play_GetScene() + off + 0xE0), 0, 2);
    } else {
        off = (u8)arg0 * 4;
        if (*(s32 *)((u8 *)Play_GetScene() + off + 0xF0) == 0) {
            return 0;
        }
        r = FieldModel_GetMotion(*(void **)((u8 *)Play_GetScene() + off + 0xF0), 0, 2);
    }
    if (r == arg1) {
        return 1;
    }
    return 0;
}

int Fielder_IsDoingMotion(void *arg0, int arg1);
/* Tells whether the fielder is catching, knee on the ground, a ball on its first bounce. */
int Fielder_IsInFirstHopCatch(void *arg0) {
    int ret = 0;
    if (Fielder_IsDoingMotion(arg0, 0x128) != 0 || Fielder_IsDoingMotion(arg0, 0x127) != 0) {
        ret = 1;
    }
    return ret;
}

/* Tells whether the pitcher is making the catch of a hard ball that knocks him back. */
s32 Pitcher_IsInFallingCatch(void *arg0) {
    int ret = 0;
    if (Fielder_IsDoingMotion(arg0, 0x2F7) != 0 || Fielder_IsDoingMotion(arg0, 0x2F8) != 0) {
        ret = 1;
    }
    return ret;
}

extern u32 FieldModel_GetMotion(void *, s32, s32);

/* Tells whether the pitcher is turning to catch low a ball hit back at him. */
s32 Pitcher_IsInLowCatchBehind(void *arg0) {
    int ret = 0;
    if (Fielder_IsDoingMotion(arg0, 0x2F2) != 0 || Fielder_IsDoingMotion(arg0, 0x2F3) != 0) {
        ret = 1;
    }
    return ret;
}

/* Tells whether the fielder is in a jump made on the run, or landing from it. */
s32 Fielder_IsInRunningJump(u32 arg0) {
    u32 r;
    s32 off;
    if (arg0 >= 0xD) {
        return 0;
    }
    if (Play_GetScene() == 0) {
        return 0;
    }
    if ((u8)(arg0 + 0xF7) <= 3) {
        off = (arg0 - 9) * 4;
        if (*(s32 *)((u8 *)Play_GetScene() + off + 0xE0) == 0) {
            return 0;
        }
        r = FieldModel_GetMotion(*(void **)((u8 *)Play_GetScene() + off + 0xE0), 0, 2);
    } else {
        off = (u8)arg0 * 4;
        if (*(s32 *)((u8 *)Play_GetScene() + off + 0xF0) == 0) {
            return 0;
        }
        r = FieldModel_GetMotion(*(void **)((u8 *)Play_GetScene() + off + 0xF0), 0, 2);
    }
    if (r - 0x1C9 <= 0x12) {
        return 1;
    }
    return 0;
}

/* Tells whether the outfielder is in the jump he makes at the wall turned round, or getting up from it. */
s32 Fielder_IsInBackTurnedJump(u32 arg0) {
    u32 r;
    s32 off;
    if (arg0 >= 0xD) {
        return 0;
    }
    if (Play_GetScene() == 0) {
        return 0;
    }
    if ((u8)(arg0 + 0xF7) <= 3) {
        off = (arg0 - 9) * 4;
        if (*(s32 *)((u8 *)Play_GetScene() + off + 0xE0) == 0) {
            return 0;
        }
        r = FieldModel_GetMotion(*(void **)((u8 *)Play_GetScene() + off + 0xE0), 0, 2);
    } else {
        off = (u8)arg0 * 4;
        if (*(s32 *)((u8 *)Play_GetScene() + off + 0xF0) == 0) {
            return 0;
        }
        r = FieldModel_GetMotion(*(void **)((u8 *)Play_GetScene() + off + 0xF0), 0, 2);
    }
    if (r - 0x22B <= 8) {
        return 1;
    }
    return 0;
}

/* Tells whether the fielder is getting up after being run over. */
s32 Fielder_IsRisingAfterCrash(u32 arg0) {
    extern u32 FieldModel_GetMotion(void *, s32, s32);
    s32 off;
    u32 r;
    if (arg0 >= 0xD) {
        return 0;
    }
    if (Play_GetScene() == 0) {
        return 0;
    }
    if ((u8)(arg0 + 0xF7) <= 3) {
        off = (arg0 - 9) * 4;
        if (*(s32 *)((u8 *)Play_GetScene() + off + 0xE0) == 0) {
            return 0;
        }
        r = FieldModel_GetMotion(*(void **)((u8 *)Play_GetScene() + off + 0xE0), 0, 2);
    } else {
        off = (u8)arg0 * 4;
        if (*(s32 *)((u8 *)Play_GetScene() + off + 0xF0) == 0) {
            return 0;
        }
        r = FieldModel_GetMotion(*(void **)((u8 *)Play_GetScene() + off + 0xF0), 0, 2);
    }
    if (r == 0x2CA) {
        return 1;
    }
    return 0;
}

/* Tells whether the outfielder waits at the wall turned round for a fly. */
s32 Fielder_IsBackTurnedAtWall(u32 arg0) {
    u32 r;
    s32 off;
    if (arg0 >= 0xD) {
        return 0;
    }
    if (Play_GetScene() == 0) {
        return 0;
    }
    if ((u8)(arg0 + 0xF7) <= 3) {
        off = (arg0 - 9) * 4;
        if (*(s32 *)((u8 *)Play_GetScene() + off + 0xE0) == 0) {
            return 0;
        }
        r = FieldModel_GetMotion(*(void **)((u8 *)Play_GetScene() + off + 0xE0), 0, 2);
    } else {
        off = (u8)arg0 * 4;
        if (*(s32 *)((u8 *)Play_GetScene() + off + 0xF0) == 0) {
            return 0;
        }
        r = FieldModel_GetMotion(*(void **)((u8 *)Play_GetScene() + off + 0xF0), 0, 2);
    }
    if (r - 0x20A <= 1) {
        return 1;
    }
    return 0;
}

/* Tells whether the fielder is just standing, with or without the ball. */
s32 Fielder_IsInStandMotion(u32 arg0) {
    u32 r;
    s32 off;
    if (arg0 >= 0xD) {
        return 0;
    }
    if (Play_GetScene() == 0) {
        return 0;
    }
    if ((u8)(arg0 + 0xF7) <= 3) {
        off = (arg0 - 9) * 4;
        if (*(s32 *)((u8 *)Play_GetScene() + off + 0xE0) == 0) {
            return 0;
        }
        r = FieldModel_GetMotion(*(void **)((u8 *)Play_GetScene() + off + 0xE0), 0, 2);
    } else {
        off = (u8)arg0 * 4;
        if (*(s32 *)((u8 *)Play_GetScene() + off + 0xF0) == 0) {
            return 0;
        }
        r = FieldModel_GetMotion(*(void **)((u8 *)Play_GetScene() + off + 0xF0), 0, 2);
    }
    if (r - 0x11 <= 3 || r - 0x314 <= 1) {
        return 1;
    }
    return 0;
}

/* Tells whether the outfielder is jumping down from the wall. */
s32 Fielder_IsJumpingDownWall(u32 arg0) {
    u32 r;
    if (arg0 >= 0xD) return 0;
    if (Play_GetScene() == 0) return 0;
    if ((u8)(arg0 + 0xF7) <= 3) {
        if (*(void **)((u8 *)Play_GetScene() + (arg0 - 9) * 4 + 0xE0) == 0) return 0;
        r = FieldModel_GetMotion(*(void **)((u8 *)Play_GetScene() + (arg0 - 9) * 4 + 0xE0), 0, 2);
    } else {
        if (*(void **)((u8 *)Play_GetScene() + (u8)arg0 * 4 + 0xF0) == 0) return 0;
        r = FieldModel_GetMotion(*(void **)((u8 *)Play_GetScene() + (u8)arg0 * 4 + 0xF0), 0, 2);
    }
    if (r - 0x238 <= 1 || r - 0x246 <= 1) return 1;
    return 0;
}

/* Tells whether the outfielder is jumping down from the wall without the ball. */
s32 Fielder_IsJumpingDownWithoutBall(u32 arg0) {
    u32 r;
    s32 off;
    if (arg0 >= 0xD) {
        return 0;
    }
    if (Play_GetScene() == 0) {
        return 0;
    }
    if ((u8)(arg0 + 0xF7) <= 3) {
        off = (arg0 - 9) * 4;
        if (*(s32 *)((u8 *)Play_GetScene() + off + 0xE0) == 0) {
            return 0;
        }
        r = FieldModel_GetMotion(*(void **)((u8 *)Play_GetScene() + off + 0xE0), 0, 2);
    } else {
        off = (u8)arg0 * 4;
        if (*(s32 *)((u8 *)Play_GetScene() + off + 0xF0) == 0) {
            return 0;
        }
        r = FieldModel_GetMotion(*(void **)((u8 *)Play_GetScene() + off + 0xF0), 0, 2);
    }
    if (r - 0x238 <= 1) {
        return 1;
    }
    return 0;
}

/* Tells whether the outfielder is crashing into the wall in a jump. */
s32 Fielder_IsInWallCrash(u32 arg0) {
    u32 r;
    s32 off;
    if (arg0 >= 0xD) {
        return 0;
    }
    if (Play_GetScene() == 0) {
        return 0;
    }
    if ((u8)(arg0 + 0xF7) <= 3) {
        off = (arg0 - 9) * 4;
        if (*(s32 *)((u8 *)Play_GetScene() + off + 0xE0) == 0) {
            return 0;
        }
        r = FieldModel_GetMotion(*(void **)((u8 *)Play_GetScene() + off + 0xE0), 0, 2);
    } else {
        off = (u8)arg0 * 4;
        if (*(s32 *)((u8 *)Play_GetScene() + off + 0xF0) == 0) {
            return 0;
        }
        r = FieldModel_GetMotion(*(void **)((u8 *)Play_GetScene() + off + 0xF0), 0, 2);
    }
    if (r - 0x265 <= 5) {
        return 1;
    }
    return 0;
}

/* Tells whether the man at first is stretching for a throw over his head. */
s32 Fielder_IsInOverheadStretch(u8 arg0) {
    u32 r;
    s32 off;
    if (Play_GetScene() == 0) {
        return 0;
    }
    if (arg0 >= 0xD) {
        return 0;
    }
    if ((u8)(arg0 + 0xF7) <= 3) {
        off = (arg0 - 9) * 4;
        if (*(s32 *)((u8 *)Play_GetScene() + off + 0xE0) == 0) {
            return 0;
        }
        r = FieldModel_GetMotion(*(void **)((u8 *)Play_GetScene() + off + 0xE0), 0, 2);
    } else {
        off = (u8)arg0 * 4;
        if (*(s32 *)((u8 *)Play_GetScene() + off + 0xF0) == 0) {
            return 0;
        }
        r = FieldModel_GetMotion(*(void **)((u8 *)Play_GetScene() + off + 0xF0), 0, 2);
    }
    if (r - 0x74 <= 1) {
        return 1;
    }
    return 0;
}

/* Tells whether the man at first is reaching for, or scooping, a throw that bounces. */
s32 Fielder_IsInBounceStretch(u32 arg0) {
    u32 r;
    s32 off;
    if (Play_GetScene() == 0) {
        return 0;
    }
    if (arg0 >= 0xD) {
        return 0;
    }
    if ((u8)(arg0 + 0xF7) <= 3) {
        off = (arg0 - 9) * 4;
        if (*(s32 *)((u8 *)Play_GetScene() + off + 0xE0) == 0) {
            return 0;
        }
        r = FieldModel_GetMotion(*(void **)((u8 *)Play_GetScene() + off + 0xE0), 0, 2);
    } else {
        off = (u8)arg0 * 4;
        if (*(s32 *)((u8 *)Play_GetScene() + off + 0xF0) == 0) {
            return 0;
        }
        r = FieldModel_GetMotion(*(void **)((u8 *)Play_GetScene() + off + 0xF0), 0, 2);
    }
    if (r - 0x88 <= 1) {
        return 1;
    }
    return 0;
}

/* Tells whether the man at first is reaching for, or scooping, a very low throw that bounces. */
s32 Fielder_IsInLowBounceStretch(u32 arg0) {
    u32 r;
    s32 off;
    if (Play_GetScene() == 0) {
        return 0;
    }
    if (arg0 >= 0xD) {
        return 0;
    }
    if ((u8)(arg0 + 0xF7) <= 3) {
        off = (arg0 - 9) * 4;
        if (*(s32 *)((u8 *)Play_GetScene() + off + 0xE0) == 0) {
            return 0;
        }
        r = FieldModel_GetMotion(*(void **)((u8 *)Play_GetScene() + off + 0xE0), 0, 2);
    } else {
        off = (u8)arg0 * 4;
        if (*(s32 *)((u8 *)Play_GetScene() + off + 0xF0) == 0) {
            return 0;
        }
        r = FieldModel_GetMotion(*(void **)((u8 *)Play_GetScene() + off + 0xF0), 0, 2);
    }
    if (r - 0x8C <= 1) {
        return 1;
    }
    return 0;
}

/* Tells whether the pitcher is ducking under the catcher's throw to second. */
s32 Pitcher_IsDucking(u32 arg0) {
    extern u32 FieldModel_GetMotion(void *, s32, s32);
    s32 off;
    u32 r;
    if (arg0 >= 0xD) {
        return 0;
    }
    if (Play_GetScene() == 0) {
        return 0;
    }
    if ((u8)(arg0 + 0xF7) <= 3) {
        off = (arg0 - 9) * 4;
        if (*(s32 *)((u8 *)Play_GetScene() + off + 0xE0) == 0) {
            return 0;
        }
        r = FieldModel_GetMotion(*(void **)((u8 *)Play_GetScene() + off + 0xE0), 0, 2);
    } else {
        off = (u8)arg0 * 4;
        if (*(s32 *)((u8 *)Play_GetScene() + off + 0xF0) == 0) {
            return 0;
        }
        r = FieldModel_GetMotion(*(void **)((u8 *)Play_GetScene() + off + 0xF0), 0, 2);
    }
    if (r == 0x2FE) {
        return 1;
    }
    return 0;
}

/* Tells whether the pitcher is catching a hard ball hit back at him, or recovering from it. */
s32 Pitcher_IsInComebackerCatch(u8 arg0) {
    u32 r;
    s32 off;
    if (Play_GetScene() == 0) {
        return 0;
    }
    if (arg0 >= 0xD) {
        return 0;
    }
    if ((u8)(arg0 + 0xF7) <= 3) {
        off = (arg0 - 9) * 4;
        if (*(s32 *)((u8 *)Play_GetScene() + off + 0xE0) == 0) {
            return 0;
        }
        r = FieldModel_GetMotion(*(void **)((u8 *)Play_GetScene() + off + 0xE0), 0, 2);
    } else {
        off = (u8)arg0 * 4;
        if (*(s32 *)((u8 *)Play_GetScene() + off + 0xF0) == 0) {
            return 0;
        }
        r = FieldModel_GetMotion(*(void **)((u8 *)Play_GetScene() + off + 0xF0), 0, 2);
    }
    if (r - 0x2F2 <= 9) {
        return 1;
    }
    return 0;
}

/* Tells whether the fielder is still in the pose with which he follows the hit. */
s32 Fielder_IsWatchingHit(u32 arg0) {
    u32 r;
    s32 off;
    if (arg0 >= 0xD) {
        return 0;
    }
    if (Play_GetScene() == 0) {
        return 0;
    }
    if ((u8)(arg0 + 0xF7) <= 3) {
        off = (arg0 - 9) * 4;
        if (*(s32 *)((u8 *)Play_GetScene() + off + 0xE0) == 0) {
            return 0;
        }
        r = FieldModel_GetMotion(*(void **)((u8 *)Play_GetScene() + off + 0xE0), 0, 2);
    } else {
        off = (u8)arg0 * 4;
        if (*(s32 *)((u8 *)Play_GetScene() + off + 0xF0) == 0) {
            return 0;
        }
        r = FieldModel_GetMotion(*(void **)((u8 *)Play_GetScene() + off + 0xF0), 0, 2);
    }
    if (r - 0x2E8 <= 9 || r - 0x72 <= 1 || r == 0x14 || r == 0x5F) {
        return 1;
    }
    return 0;
}

/* Tells whether the relay man is waiting for the throw, catching it or turning with it. */
s32 Fielder_IsInRelayMotion(u32 arg0) {
    u32 r;
    s32 off;
    if (arg0 >= 0xD) {
        return 0;
    }
    if (Play_GetScene() == 0) {
        return 0;
    }
    if ((u8)(arg0 + 0xF7) <= 3) {
        off = (arg0 - 9) * 4;
        if (*(s32 *)((u8 *)Play_GetScene() + off + 0xE0) == 0) {
            return 0;
        }
        r = FieldModel_GetMotion(*(void **)((u8 *)Play_GetScene() + off + 0xE0), 0, 2);
    } else {
        off = (u8)arg0 * 4;
        if (*(s32 *)((u8 *)Play_GetScene() + off + 0xF0) == 0) {
            return 0;
        }
        r = FieldModel_GetMotion(*(void **)((u8 *)Play_GetScene() + off + 0xF0), 0, 2);
    }
    if (r - 0x308 <= 7 || r - 0x314 <= 2) {
        return 1;
    }
    return 0;
}

/* Tells whether the fielder is getting up after throwing himself for the ball. */
s32 Fielder_IsRisingFromDive(u32 arg0) {
    u32 r;
    s32 off;
    if (Play_GetScene() == 0) {
        return 0;
    }
    if (arg0 >= 0xD) {
        return 0;
    }
    if ((u8)(arg0 + 0xF7) <= 3) {
        off = (arg0 - 9) * 4;
        if (*(s32 *)((u8 *)Play_GetScene() + off + 0xE0) == 0) {
            return 0;
        }
        r = FieldModel_GetMotion(*(void **)((u8 *)Play_GetScene() + off + 0xE0), 0, 2);
    } else {
        off = (u8)arg0 * 4;
        if (*(s32 *)((u8 *)Play_GetScene() + off + 0xF0) == 0) {
            return 0;
        }
        r = FieldModel_GetMotion(*(void **)((u8 *)Play_GetScene() + off + 0xF0), 0, 2);
    }
    if (r - 0x1EB <= 4 || r - 0x206 <= 3 || r - 0x1FC <= 3) {
        return 1;
    }
    return 0;
}
typedef struct S3D5338 { u8 pad[0xE0]; void *a[4]; void *b[13]; } S3D5338;
/* Tells whether the fielder is throwing himself for the ball in any way. */
s32 Fielder_IsInDiveMotion(u8 n) {
    s32 v;
    s32 k;
    if (Play_GetScene() == 0) return 0;
    if (n >= 13) return 0;
    if ((u8)(n + 0xF7) <= 3) {

        if (((S3D5338 *)Play_GetScene())->a[n - 9] == 0) return 0;
        v = ((s32 (*)())FieldModel_GetMotion)(((S3D5338 *)Play_GetScene())->a[n - 9], 0, 2);
    } else {
        if (((S3D5338 *)Play_GetScene())->b[n] == 0) return 0;
        v = ((s32 (*)())FieldModel_GetMotion)(((S3D5338 *)Play_GetScene())->b[n], 0, 2);
    }
    switch (v) {
    case 2:
    case 0xA8 ... 0xB3:
    case 0x1DF ... 0x1EA:
    case 0x1F0 ... 0x1FB:
    case 0x200 ... 0x205:
        return 1;
    }
    return 0;
}

s32 fn_1_3D546C(void) { return 0; }

/* Tells whether the runner has fallen and is still on the ground or getting up. */
s32 Runner_IsInFallMotion(u8 arg0) {
    if (Play_GetScene() == 0) {
        return 0;
    }
    if (arg0 >= 4) {
        return 0;
    }
    if (((void **)((u8 *)Play_GetScene() + 0xd0))[arg0] == 0) {
        return 0;
    }
    {
        u32 r = FieldModel_GetMotion(((void **)((u8 *)Play_GetScene() + 0xd0))[arg0], 0, 2);
        if ((r >= 0x2b1 && r <= 0x2b3) || r == 0x2b5) {
            return 1;
        }
    }
    return 0;
}

/* Tells whether the runner is falling at this moment. */
s32 Runner_IsFalling(u8 arg0) {
    if (Play_GetScene() == 0) {
        return 0;
    }
    if (arg0 >= 4) {
        return 0;
    }
    if (((void **)((u8 *)Play_GetScene() + 0xd0))[arg0] == 0) {
        return 0;
    }
    return FieldModel_GetMotion(((void **)((u8 *)Play_GetScene() + 0xd0))[arg0], 0, 2) == 0x2b1;
}

/* Tells whether the runner is sliding home, lying after the slide or falling. */
s32 Runner_GetHomeSlideStage(u8 arg0) {
    if (arg0 > 3) {
        return 0;
    }
    if (Play_GetScene() == 0) {
        return 0;
    }
    if (((void **)((u8 *)Play_GetScene() + 0xd0))[arg0] == 0) {
        return 0;
    }
    switch (FieldModel_GetMotion(((void **)((u8 *)Play_GetScene() + 0xd0))[arg0], 0, 2)) {
    case 0x2ad:
    case 0x2b6:
        return 1;
    case 0x2b1:
        return 3;
    case 0x2ae:
    case 0x2b7:
    case 0x2b4:
        return 2;
    }
    return 0;
}

#pragma opt_optimizecontrolflow off
static inline u32 Id3D567C(u32 i) {
    u32 r;
    if (i >= 9) {
        r = 0;
    } else {
        r = 0;
        if (Play_GetScene() != 0 && ((void **)((u8 *)Play_GetScene() + 0xF0))[(u8)i] != 0) {
            r = FieldModel_GetMotion(((void **)((u8 *)Play_GetScene() + 0xF0))[(u8)i], 0, 2);
        }
    }
    return r;
}

/* Tells whether the catcher has his hands over his head, waiting for the ball or with it. */
s32 Catcher_IsInHighCatch(s32 arg0) { u32 id = Id3D567C(arg0); if (id - 0x122 <= 4) return 1; return 0; }
#pragma opt_optimizecontrolflow reset

#pragma opt_optimizecontrolflow off
static inline u32 Id3D5718(u32 i) {
    u32 r;
    if (i >= 9) {
        r = 0;
    } else {
        r = 0;
        if (Play_GetScene() != 0 && ((void **)((u8 *)Play_GetScene() + 0xF0))[(u8)i] != 0) {
            r = FieldModel_GetMotion(((void **)((u8 *)Play_GetScene() + 0xF0))[(u8)i], 0, 2);
        }
    }
    return r;
}

/* Tells whether the catcher has his hands at his chest, waiting for the ball or with it. */
s32 Catcher_IsInChestCatch(u32 arg0) { u32 id = Id3D5718(arg0); if (id - 0x11D <= 4) return 1; return 0; }
#pragma opt_optimizecontrolflow reset

/* Tells whether the runner is falling after charging the catcher. */
s32 Runner_IsFallingAfterTackle(u8 arg0) {
    if (arg0 > 3) {
        return 0;
    }
    if (Play_GetScene() == 0) {
        return 0;
    }
    if (((void **)((u8 *)Play_GetScene() + 0xd0))[arg0] == 0) {
        return 0;
    }
    return FieldModel_GetMotion(((void **)((u8 *)Play_GetScene() + 0xd0))[arg0], 0, 2) == 0x2bd;
}

/* Tells whether the runner is getting up after charging the catcher. */
s32 Runner_IsRisingAfterTackle(u8 arg0) {
    if (arg0 > 3) {
        return 0;
    }
    if (Play_GetScene() == 0) {
        return 0;
    }
    if (((void **)((u8 *)Play_GetScene() + 0xd0))[arg0] == 0) {
        return 0;
    }
    return FieldModel_GetMotion(((void **)((u8 *)Play_GetScene() + 0xd0))[arg0], 0, 2) == 0x2be;
}

/* Tells whether the runner is sliding, falling or getting up from it. */
s32 Runner_IsInSlideMotion(u8 arg0) {
    if (arg0 > 3) {
        return 0;
    }
    if (Play_GetScene() == 0) {
        return 0;
    }
    if (((void **)((u8 *)Play_GetScene() + 0xd0))[arg0] == 0) {
        return 0;
    }
    {
        s32 r = FieldModel_GetMotion(((void **)((u8 *)Play_GetScene() + 0xd0))[arg0], 0, 2);
        return (u32)(r - 0x2a7) <= 0x10;
    }
}

/* Tells whether the runner is in the slide or the fall itself, before what follows it. */
s32 Runner_IsGoingDown(u8 arg0) {
    if (arg0 > 3) {
        return 0;
    }
    if (Play_GetScene() == 0) {
        return 0;
    }
    if (((void **)((u8 *)Play_GetScene() + 0xd0))[arg0] == 0) {
        return 0;
    }
    {
        u32 r = FieldModel_GetMotion(((void **)((u8 *)Play_GetScene() + 0xd0))[arg0], 0, 2);
        if (r == 0x2b1 || r == 0x2ab || r == 0x2a7 || r == 0x2af || r == 0x2ad || r == 0x2b6) {
            return 1;
        }
    }
    return 0;
}

#pragma dont_inline off
inline u32 fn_1_3D5A34_GetSlotId(u8 slot) {
    u32 r;
    if (slot >= 9) {
        r = 0;
    } else {
        r = 0;
        if (Play_GetScene() != 0 && ((void **)((u8 *)Play_GetScene() + 0xF0))[slot] != 0) {
            r = FieldModel_GetMotion(((void **)((u8 *)Play_GetScene() + 0xF0))[slot], 0, 2);
        }
    }
    return r;
}

/* Tells whether the fielder is taking the step before a throw made at once. */
s32 Fielder_IsInQuickThrowStep(u8 arg0) {
    u32 r = fn_1_3D5A34_GetSlotId(arg0);
    if (r == 0x12C || r == 0x146) {
        return 1;
    }
    return 0;
}

/* Tells whether the runner on base is brushing the dust off his uniform. */
s32 Runner_IsDustingOff(u8 arg0) {
    if (arg0 > 3) {
        return 0;
    }
    if (Play_GetScene() == 0) {
        return 0;
    }
    if (((void **)((u8 *)Play_GetScene() + 0xD0))[arg0] == 0) {
        return 0;
    }
    {
        u32 r = FieldModel_GetMotion(((void **)((u8 *)Play_GetScene() + 0xD0))[arg0], 0, 2);
        if (r == 0x2B8 || r == 0x2B9) {
            return 1;
        }
    }
    return 0;
}

#pragma dont_inline off
inline u32 fn_1_3D5B74_GetSlotId(u8 slot) {
    u32 r;
    if (slot >= 9) {
        r = 0;
    } else {
        r = 0;
        if (Play_GetScene() != 0 && ((void **)((u8 *)Play_GetScene() + 0xF0))[slot] != 0) {
            r = FieldModel_GetMotion(((void **)((u8 *)Play_GetScene() + 0xF0))[slot], 0, 2);
        }
    }
    return r;
}
#pragma dont_inline on

#pragma dont_inline off
/* Tells whether the catcher is catching a ball with both hands or lowering his arms after it. */
s32 Catcher_HasJustCaught(u8 arg0) {
    u32 r = fn_1_3D5B74_GetSlotId(arg0);
    if (r == 0x122 || r == 0x11D || r == 0x125 || r == 0x120) {
        return 1;
    }
    return 0;
}
#pragma dont_inline on
/* Gives the number of the movement a fielder is making. */
u32 Fielder_GetMotion(u8 arg0) {
    u32 r;
    if (arg0 >= 9) {
        return 0;
    }
    r = 0;
    if (Play_GetScene() != 0) {
        if (((void **)((u8 *)Play_GetScene() + 0xF0))[arg0] != 0) {
            r = FieldModel_GetMotion(((void **)((u8 *)Play_GetScene() + 0xF0))[arg0], 0, 2);
        }
    }
    return r;
}

/* Gives the number of the movement the legs of a fielder are making. */
u32 Fielder_GetLegsMotion(u8 arg0) {
    u32 r = 0;
    if (Play_GetScene() != 0) {
        if (((void **)((u8 *)Play_GetScene() + 0xF0))[arg0] != 0) {
            r = FieldModel_GetMotion(((void **)((u8 *)Play_GetScene() + 0xF0))[arg0], 0, 1);
        }
    }
    return r;
}

/* Gives the number of the movement a runner, the on-deck batter or a base coach is making. */
u32 Runner_GetMotion(u32 arg0) {
    u32 r = 0;
    if (Play_GetScene() != 0) {
        if (arg0 < 4) {
            if (((void **)((u8 *)Play_GetScene() + 0xD0))[(u8)arg0] != 0) {
                r = FieldModel_GetMotion(((void **)((u8 *)Play_GetScene() + 0xD0))[(u8)arg0], 0, 2);
            }
        } else if (arg0 == 4) {
            if (*(void **)((u8 *)Play_GetScene() + 0xCC) != 0) {
                r = FieldModel_GetMotion(*(void **)((u8 *)Play_GetScene() + 0xCC), 0, 2);
            }
        } else if (arg0 < 7) {
            s32 i = arg0 - 5;
            if (((void **)((u8 *)Play_GetScene() + 0xC4))[i] != 0) {
                r = FieldModel_GetMotion(((void **)((u8 *)Play_GetScene() + 0xC4))[i], 0, 2);
            }
        }
    }
    return r;
}

/* Tells whether the runner who slid home or was out is getting up slowly. */
s32 Runner_IsRisingAfterSlide(u8 arg0) {
    if (arg0 > 3) {
        return 0;
    }
    if (Play_GetScene() == 0) {
        return 0;
    }
    if (((void **)((u8 *)Play_GetScene() + 0xd0))[arg0] == 0) {
        return 0;
    }
    return FieldModel_GetMotion(((void **)((u8 *)Play_GetScene() + 0xd0))[arg0], 0, 2) == 0x2aa;
}

/* Tells whether the runner who fell at home or was out is getting up slowly. */
s32 Runner_IsRisingAfterFall(u8 arg0) {
    if (arg0 > 3) {
        return 0;
    }
    if (Play_GetScene() == 0) {
        return 0;
    }
    if (((void **)((u8 *)Play_GetScene() + 0xd0))[arg0] == 0) {
        return 0;
    }
    return FieldModel_GetMotion(((void **)((u8 *)Play_GetScene() + 0xd0))[arg0], 0, 2) == 0x2b4;
}

/* Tells whether an umpire is just standing. */
s32 Umpire_IsStanding(u8 arg0) {
    if (Play_GetScene() == 0) {
        return 0;
    }
    arg0 = arg0 - 9;
    if (arg0 >= 4) {
        return 0;
    }
    if (((void **)((u8 *)Play_GetScene() + 0xe0))[arg0] == 0) {
        return 0;
    }
    return FieldModel_GetMotion(((void **)((u8 *)Play_GetScene() + 0xe0))[arg0], 0, 2) == 0x13;
}

/* Tells whether the runner is in one of the ordinary slides. */
s32 Runner_IsInPlainSlide(u8 arg0) {
    if (arg0 > 3) {
        return 0;
    }
    if (Play_GetScene() == 0) {
        return 0;
    }
    if (((void **)((u8 *)Play_GetScene() + 0xD0))[arg0] == 0) {
        return 0;
    }
    {
        u32 r = FieldModel_GetMotion(((void **)((u8 *)Play_GetScene() + 0xD0))[arg0], 0, 2);
        if (r == 0x2AB || r == 0x2A7) {
            return 1;
        }
    }
    return 0;
}

#pragma dont_inline off
/* Tells whether a movement is played the same for left-handed men. */
s32 Motion_IsNeverMirrored(u32 x)
{
    if (0x14e <= x && x <= 0x15c) return 1;
    if (0x160 <= x && x <= 0x16c) return 1;
    switch (x) {
    case 0x19d: case 0x19e: case 0x19f: case 0x1a0:
    case 0x291: case 0x295:
    case 0x29d: case 0x29e: case 0x29f: case 0x2a0: case 0x2a1: case 0x2a2: case 0x2a3: case 0x2a4:
    case 0x2a5: case 0x2a6: case 0x2a7: case 0x2a8: case 0x2a9: case 0x2aa: case 0x2ab: case 0x2ac:
    case 0x2ad: case 0x2ae:
    case 0x2b1: case 0x2b2: case 0x2b3:
    case 0x2b5: case 0x2b6: case 0x2b7:
    case 0x2bf: case 0x2c0: case 0x2c1: case 0x2c2: case 0x2c3: case 0x2c4: case 0x2c5: case 0x2c6:
    case 0x319: case 0x31a:
        return 1;
    }
    return 0;
}
/* Gives the last frame of a movement. */
f32 Motion_GetLastFrame(void) {
    s32 a = MotionClips_GetEntry();
    s32 b = MotionClips_GetFile();
    u32 v = ((s32 *)FileData_GetAddress(b, a))[2];
    return (f32)v - 1.0f;
}

#pragma dont_inline off
#pragma inline_depth(8)
static inline void *Get3D6198(u8 i) {
    void *r;
    if (i >= 9) return 0;
    r = 0;
    {
        if (Play_GetScene() != 0) {
            if (((void **)((u8 *)Play_GetScene() + 0xF0))[i] != 0) {
                r = (void *)FieldModel_GetMotion(((void **)((u8 *)Play_GetScene() + 0xF0))[i], 0, 2);
            }
        }
    }
    return r;
}
/* Gives the frame at which the ball leaves the hand in the throw a fielder is making. */
void Fielder_GetThrowReleaseFrame(s32 arg0) {
    Anim_GetThrowReleaseFrame(Get3D6198(arg0));
}
#pragma inline_depth()
#pragma dont_inline reset

#pragma dont_inline off
#pragma opt_optimizecontrolflow off
static inline u32 Id3D6228(u32 i) {
    u32 r;
    if (i >= 9) {
        r = 0;
    } else {
        r = 0;
        if (Play_GetScene() != 0 && ((void **)((u8 *)Play_GetScene() + 0xF0))[(u8)i] != 0) {
            r = FieldModel_GetMotion(((void **)((u8 *)Play_GetScene() + 0xF0))[(u8)i], 0, 2);
        }
    }
    return r;
}
/* Tells whether the man at second is recovering after the throw of the double play. */
s32 Fielder_IsInDoublePlayThrowEnd(u8 arg0) { u32 id = Id3D6228(arg0); if (id == 0x317) return 1; return 0; }
#pragma opt_optimizecontrolflow reset
#pragma dont_inline on
#pragma dont_inline off
#pragma opt_optimizecontrolflow off
static inline u32 Id3D62C0(u32 i) {
    u32 r;
    if (i >= 9) {
        r = 0;
    } else {
        r = 0;
        if (Play_GetScene() != 0 && ((void **)((u8 *)Play_GetScene() + 0xF0))[(u8)i] != 0) {
            r = FieldModel_GetMotion(((void **)((u8 *)Play_GetScene() + 0xF0))[(u8)i], 0, 2);
        }
    }
    return r;
}

/* Tells whether the fielder is in his biggest leap or rolling after it. */
s32 Fielder_IsInBigLeap(u32 arg0) { u32 id = Id3D62C0(arg0); if (id - 0x1DC <= 1) return 1; return 0; }
#pragma opt_optimizecontrolflow reset
#pragma dont_inline reset

#pragma dont_inline off
#pragma opt_optimizecontrolflow off
static inline u32 Id3D635C(u32 i) {
    u32 r;
    if (i >= 9) {
        r = 0;
    } else {
        r = 0;
        if (Play_GetScene() != 0 && ((void **)((u8 *)Play_GetScene() + 0xF0))[(u8)i] != 0) {
            r = FieldModel_GetMotion(((void **)((u8 *)Play_GetScene() + 0xF0))[(u8)i], 0, 2);
        }
    }
    return r;
}
/* Tells whether the fielder is getting up after his biggest leap. */
s32 Fielder_IsRisingAfterBigLeap(u32 arg0) { u32 id = Id3D635C(arg0); if (id == 0x1DE) return 1; return 0; }
#pragma opt_optimizecontrolflow reset
#pragma dont_inline off
#pragma opt_optimizecontrolflow off
static inline u32 Id3D63F4(u32 i) {
    u32 r;
    if (i >= 9) {
        r = 0;
    } else {
        r = 0;
        if (Play_GetScene() != 0 && ((void **)((u8 *)Play_GetScene() + 0xF0))[(u8)i] != 0) {
            r = FieldModel_GetMotion(((void **)((u8 *)Play_GetScene() + 0xF0))[(u8)i], 0, 2);
        }
    }
    return r;
}

/* Tells whether the fielder is still rising to his knees to throw from the ground. */
s32 Fielder_IsKneelingToThrow(u32 arg0) { u32 id = Id3D63F4(arg0); if (id - 0x278 <= 2) return 1; return 0; }
#pragma opt_optimizecontrolflow reset
#pragma dont_inline on
#pragma dont_inline off
#pragma opt_optimizecontrolflow off
static inline u32 Id3D6490(u32 i) {
    u32 r;
    if (i >= 9) {
        r = 0;
    } else {
        r = 0;
        if (Play_GetScene() != 0 && ((void **)((u8 *)Play_GetScene() + 0xF0))[(u8)i] != 0) {
            r = FieldModel_GetMotion(((void **)((u8 *)Play_GetScene() + 0xF0))[(u8)i], 0, 2);
        }
    }
    return r;
}

/* Tells whether the fielder is moving sideways, crouched, to get in front of the ball. */
s32 Fielder_IsSideShuffling(s32 arg0) { u32 id = Id3D6490(arg0); if (id - 0x1B <= 1) return 1; return 0; }
#pragma opt_optimizecontrolflow reset
#pragma dont_inline reset

#pragma dont_inline off
inline u32 fn_1_3D652C_GetSlotId(u8 slot) {
    u32 r;
    if (slot >= 9) {
        r = 0;
    } else {
        r = 0;
        if (Play_GetScene() != 0 && ((void **)((u8 *)Play_GetScene() + 0xF0))[slot] != 0) {
            r = FieldModel_GetMotion(((void **)((u8 *)Play_GetScene() + 0xF0))[slot], 0, 2);
        }
    }
    return r;
}

void *gMotionTable[3975] = {
    (void *)fn_1_3BC1D4, 0, 0, 0, 0, (void *)fn_1_3BC1D8, 0, (void *)0x2, (void *)0x1, (void *)0x1,
    (void *)Motion_UpdateDiveRoll, 0, (void *)0x2, (void *)0x1, (void *)0x2, (void *)Motion_UpdateSideThrowOnRun,
    (void *)0x4, (void *)0x3, (void *)0x1, (void *)0x3, (void *)Motion_UpdateSideThrowBehindSecond, (void *)0x4,
    (void *)0x3, (void *)0x1, (void *)0x4, (void *)Motion_UpdateLongRunningThrow, (void *)0x4, (void *)0x3,
    (void *)0x1, (void *)0x5, (void *)Motion_UpdateSideThrowGloveSide, (void *)0x4, (void *)0x3, (void *)0x1,
    (void *)0x6, (void *)Motion_UpdateSideThrowArmSide, (void *)0x4, (void *)0x3, (void *)0x1, (void *)0x7,
    (void *)Motion_UpdateRunningThrowAhead, (void *)0x4, (void *)0x3, (void *)0x1, (void *)0x8,
    (void *)Motion_UpdateRunningThrowArmSide, (void *)0x4, (void *)0x3, (void *)0x1, (void *)0x9,
    (void *)Motion_UpdateRunningThrowGloveSide, (void *)0x4, (void *)0x3, (void *)0x1, (void *)0xa,
    (void *)Motion_UpdateSlideToBaseWithBall, 0, (void *)0x2, 0, (void *)0xb, (void *)Motion_UpdateRunningTossAhead,
    (void *)0x4, (void *)0x3, (void *)0x1, (void *)0xc, (void *)Motion_UpdateRunningTossArmSide, (void *)0x4,
    (void *)0x3, (void *)0x1, (void *)0xd, (void *)Motion_UpdateRunningTossGloveSide, (void *)0x4, (void *)0x3,
    (void *)0x1, (void *)0xe, (void *)Motion_UpdateRunningTossBehind, (void *)0x4, (void *)0x3, (void *)0x1,
    (void *)0xf, (void *)Motion_UpdateShortRunningThrow, (void *)0x4, (void *)0x3, (void *)0x1, (void *)0x10,
    (void *)Motion_UpdateHoldBall, 0, (void *)0x2, 0, (void *)0x11, (void *)Motion_UpdateStandAlert, 0, (void *)0x2,
    0, (void *)0x12, (void *)Motion_UpdateStandRelaxed, 0, (void *)0x2, 0, (void *)0x13,
    (void *)Motion_UpdateReadyCrouch, 0, (void *)0x2, 0, (void *)0x14, (void *)Motion_UpdateStillTag, 0, 0, 0, (void *)0x15,
    (void *)Motion_UpdateHoldBallToAlert, 0, 0, 0, (void *)0x16, (void *)Motion_UpdateHoldBallToRelaxed, 0, 0, 0,
    (void *)0x17, (void *)Motion_UpdateHoldBallToReady, 0, 0, 0, (void *)0x18, (void *)Motion_UpdateAlertToReady, 0,
    0, 0, (void *)0x19, (void *)Motion_UpdateReadyToAlert, 0, 0, 0, (void *)0x1a, (void *)Motion_UpdateSideShuffle,
    0, 0, (void *)0x1, (void *)0x1b, (void *)Motion_UpdateSideShuffleEnd, 0, 0, (void *)0x1, (void *)0x1c,
    (void *)Motion_UpdateLowCatchArmSide, 0, (void *)0x1, 0, (void *)0x1d, (void *)Motion_UpdateLowCatchArmSideReady, 0, 0, 0,
    (void *)0x1e, (void *)Motion_UpdateLowCatchArmSideEnd, 0, (void *)0x1, 0, (void *)0x1f,
    (void *)Motion_UpdateLowCatchArmSideToThrow, 0, (void *)0x2, 0, (void *)0x20, (void *)Motion_UpdateLowCatch, 0,
    (void *)0x1, 0, (void *)0x21, (void *)Motion_UpdateLowCatchReady, 0, 0, 0, (void *)0x22, (void *)Motion_UpdateLowCatchEnd, 0,
    (void *)0x1, 0, (void *)0x23, (void *)Motion_UpdateLowCatchToThrow, 0, (void *)0x2, 0, (void *)0x24,
    (void *)Motion_UpdateTagAfterCatch, 0, (void *)0x2, 0, (void *)0x25, (void *)Motion_UpdateLowCatchGloveSide, 0,
    (void *)0x1, 0, (void *)0x26, (void *)Motion_UpdateLowCatchGloveSideReady, 0, 0, 0, (void *)0x27,
    (void *)Motion_UpdateLowCatchGloveSideEnd, 0, (void *)0x1, 0, (void *)0x28,
    (void *)Motion_UpdateLowCatchGloveSideToThrow, 0, (void *)0x2, 0, (void *)0x29,
    (void *)Motion_UpdateLowLungeArmSide, 0, 0, 0, (void *)0x2a, (void *)Motion_UpdateLowLungeArmSideReady, 0, 0, 0, (void *)0x2b,
    (void *)Motion_UpdateLowLungeArmSideEnd, 0, 0, 0, (void *)0x2c, (void *)Motion_UpdateLowLungeArmSideToThrow, 0,
    0, 0, (void *)0x2d, (void *)Motion_UpdateLowLungeGloveSide, 0, 0, 0, (void *)0x2e, (void *)Motion_UpdateLowLungeGloveSideReady, 0, 0, 0,
    (void *)0x2f, (void *)Motion_UpdateLowLungeGloveSideEnd, 0, 0, 0, (void *)0x30,
    (void *)Motion_UpdateLowLungeGloveSideToThrow, 0, 0, 0, (void *)0x31, (void *)fn_1_3BDA50, 0, 0, 0,
    (void *)0x32, (void *)fn_1_3BDA54, 0, 0, 0, (void *)0x33, (void *)fn_1_3BDA58, 0, 0, 0, (void *)0x34,
    (void *)fn_1_3BDA5C, 0, 0, 0, (void *)0x35, (void *)fn_1_3BDA60, 0, 0, 0, (void *)0x36,
    (void *)Motion_UpdateHighCatchArmSide, 0, (void *)0x1, 0, (void *)0x37, (void *)fn_1_3BDB70, 0, 0, 0,
    (void *)0x38, (void *)Motion_UpdateHighCatchArmSideReady, 0, 0, 0, (void *)0x39, (void *)Motion_UpdateHighCatchArmSideEnd, 0,
    (void *)0x1, 0, (void *)0x3a, (void *)Motion_UpdateHighCatchArmSideToThrow, 0, (void *)0x1, 0, (void *)0x3b,
    (void *)Motion_UpdateHighCatch, 0, (void *)0x1, 0, (void *)0x3c, (void *)fn_1_3BDDB4, 0, 0, 0, (void *)0x3d,
    (void *)Motion_UpdateHighCatchReady, 0, 0, 0, (void *)0x3e, (void *)Motion_UpdateHighCatchEnd, 0, (void *)0x1, 0, (void *)0x3f,
    (void *)Motion_UpdateHighCatchToThrow, 0, (void *)0x1, 0, (void *)0x40, (void *)Motion_UpdateHighCatchGloveSide,
    0, (void *)0x1, 0, (void *)0x41, (void *)fn_1_3BDFF8, 0, 0, 0, (void *)0x42, (void *)Motion_UpdateHighCatchGloveSideReady, 0, 0, 0,
    (void *)0x43, (void *)Motion_UpdateHighCatchGloveSideEnd, 0, (void *)0x1, 0, (void *)0x44,
    (void *)Motion_UpdateHighCatchGloveSideToThrow, 0, (void *)0x1, 0, (void *)0x45,
    (void *)Motion_UpdateChestCatchArmSide, 0, (void *)0x1, 0, (void *)0x46, (void *)fn_1_3BE23C, 0, 0, 0,
    (void *)0x47, (void *)Motion_UpdateChestCatchArmSideReady, 0, 0, 0, (void *)0x48, (void *)Motion_UpdateChestCatchArmSideEnd, 0,
    (void *)0x1, 0, (void *)0x49, (void *)Motion_UpdateChestCatchArmSideToThrow, 0, (void *)0x1, 0, (void *)0x4a,
    (void *)Motion_UpdateChestCatch, 0, (void *)0x1, 0, (void *)0x4b, (void *)fn_1_3BE480, 0, 0, 0, (void *)0x4c,
    (void *)Motion_UpdateChestCatchReady, 0, 0, 0, (void *)0x4d, (void *)Motion_UpdateChestCatchEnd, 0, (void *)0x1, 0, (void *)0x4e,
    (void *)Motion_UpdateChestCatchToThrow, 0, (void *)0x1, 0, (void *)0x4f,
    (void *)Motion_UpdateChestCatchGloveSide, 0, (void *)0x1, 0, (void *)0x50, (void *)fn_1_3BE6C4, 0, 0, 0,
    (void *)0x51, (void *)Motion_UpdateChestCatchGloveSideReady, 0, 0, 0, (void *)0x52, (void *)Motion_UpdateChestCatchGloveSideEnd, 0,
    (void *)0x1, 0, (void *)0x53, (void *)Motion_UpdateChestCatchGloveSideToThrow, 0, (void *)0x1, 0, (void *)0x54,
    (void *)Motion_UpdateChestLungeArmSide, 0, 0, 0, (void *)0x55, (void *)Motion_UpdateChestLungeArmSideReady, 0, 0, 0, (void *)0x56,
    (void *)fn_1_3BE8F0, 0, 0, 0, (void *)0x57, (void *)Motion_UpdateChestLungeArmSideEnd, 0, 0, 0, (void *)0x58,
    (void *)Motion_UpdateChestLungeArmSideToThrow, 0, 0, 0, (void *)0x59, (void *)Motion_UpdateChestLungeGloveSide,
    0, 0, 0, (void *)0x5a, (void *)Motion_UpdateChestLungeGloveSideReady, 0, 0, 0, (void *)0x5b, (void *)fn_1_3BEB18, 0, 0, 0, (void *)0x5c,
    (void *)Motion_UpdateChestLungeGloveSideEnd, 0, 0, 0, (void *)0x5d,
    (void *)Motion_UpdateChestLungeGloveSideToThrow, 0, 0, 0, (void *)0x5e, (void *)Motion_UpdateChestGlove, 0, 0, 0,
    (void *)0x5f, (void *)fn_1_3BEC50, 0, 0, 0, (void *)0x60, (void *)fn_1_3BEC54, 0, 0, 0, (void *)0x61,
    (void *)fn_1_3BEC58, 0, 0, 0, (void *)0x62, (void *)fn_1_3BEC5C, 0, 0, 0, (void *)0x63, (void *)fn_1_3BEC60, 0,
    0, 0, (void *)0x64, (void *)fn_1_3BEC64, 0, 0, 0, (void *)0x65, (void *)fn_1_3BEC68, 0, 0, 0, (void *)0x66,
    (void *)Motion_UpdateFlyCatchArmSide, 0, (void *)0x1, 0, (void *)0x67, (void *)Motion_UpdateFlyCatchArmSideReady, 0, 0, 0,
    (void *)0x68, (void *)Motion_UpdateFlyCatchArmSideEnd, 0, (void *)0x1, 0, (void *)0x69,
    (void *)Motion_UpdateFlyCatchArmSideToThrow, 0, (void *)0x1, 0, (void *)0x6a, (void *)Motion_UpdateFlyCatch, 0,
    (void *)0x1, 0, (void *)0x6b, (void *)Motion_UpdateFlyCatchReady, 0, 0, 0, (void *)0x6c, (void *)Motion_UpdateFlyCatchEnd, 0,
    (void *)0x1, 0, (void *)0x6d, (void *)Motion_UpdateFlyCatchToThrow, 0, (void *)0x1, 0, (void *)0x6e,
    (void *)Motion_UpdateFlyCatchGloveSide, 0, (void *)0x1, 0, (void *)0x6f, (void *)Motion_UpdateFlyCatchGloveSideReady, 0, 0, 0,
    (void *)0x70, (void *)Motion_UpdateFlyCatchGloveSideEnd, 0, (void *)0x1, 0, (void *)0x71,
    (void *)Motion_UpdateGloveUpToSide, 0, 0, 0, (void *)0x72, (void *)Motion_UpdateGloveUp, 0, 0, 0, (void *)0x73,
    (void *)Motion_UpdateStretchOverheadCatch, 0, (void *)0x1, 0, (void *)0x74, (void *)Motion_UpdateStretchOverheadCatchReady, 0, 0, 0,
    (void *)0x75, (void *)Motion_UpdateStretchOverheadCatchEnd, 0, (void *)0x1, 0, (void *)0x76,
    (void *)Motion_UpdateStretchOverheadCatchToThrow, 0, (void *)0x1, 0, (void *)0x77,
    (void *)Motion_UpdateStretchOverheadCatchRelax, 0, (void *)0x1, 0, (void *)0x78,
    (void *)Motion_UpdateStretchHighCatch, 0, (void *)0x1, 0, (void *)0x79, (void *)Motion_UpdateStretchHighCatchReady, 0, 0, 0,
    (void *)0x7a, (void *)Motion_UpdateStretchHighCatchEnd, 0, (void *)0x1, 0, (void *)0x7b,
    (void *)Motion_UpdateStretchHighCatchToThrow, 0, (void *)0x1, 0, (void *)0x7c,
    (void *)Motion_UpdateStretchHighCatchRelax, 0, (void *)0x1, 0, (void *)0x7d,
    (void *)Motion_UpdateStretchChestCatch, 0, (void *)0x1, 0, (void *)0x7e, (void *)Motion_UpdateStretchChestCatchReady, 0, 0, 0,
    (void *)0x7f, (void *)Motion_UpdateStretchChestCatchEnd, 0, (void *)0x1, 0, (void *)0x80,
    (void *)Motion_UpdateStretchChestCatchRelax, 0, (void *)0x1, 0, (void *)0x81,
    (void *)Motion_UpdateStretchCatchAndTag, 0, (void *)0x2, 0, (void *)0x82, (void *)Motion_UpdateStretchTagEnd, 0,
    (void *)0x2, 0, (void *)0x83, (void *)Motion_UpdateStretchLowCatch, 0, (void *)0x1, 0, (void *)0x84,
    (void *)Motion_UpdateStretchLowCatchReady, 0, 0, 0, (void *)0x85, (void *)Motion_UpdateStretchLowCatchEnd, 0, (void *)0x1, 0,
    (void *)0x86, (void *)Motion_UpdateStretchLowCatchRelax, 0, (void *)0x1, 0, (void *)0x87,
    (void *)Motion_UpdateStretchBounceCatch, 0, (void *)0x1, 0, (void *)0x88, (void *)Motion_UpdateStretchBounceCatchReady, 0, 0, 0,
    (void *)0x89, (void *)Motion_UpdateStretchBounceCatchEnd, 0, (void *)0x1, 0, (void *)0x8a,
    (void *)Motion_UpdateStretchBounceCatchRelax, 0, (void *)0x1, 0, (void *)0x8b,
    (void *)Motion_UpdateStretchLowBounceCatch, 0, (void *)0x1, 0, (void *)0x8c, (void *)Motion_UpdateStretchLowBounceCatchReady, 0, 0, 0,
    (void *)0x8d, (void *)Motion_UpdateStretchLowBounceCatchEnd, 0, (void *)0x1, 0, (void *)0x8e,
    (void *)Motion_UpdateStretchLowBounceCatchRelax, 0, (void *)0x1, 0, (void *)0x8f, (void *)fn_1_3C03FC, 0, 0, 0,
    (void *)0x90, (void *)fn_1_3C0400, 0, 0, 0, (void *)0x91, (void *)fn_1_3C0404, 0, 0, 0, (void *)0x92,
    (void *)fn_1_3C0408, 0, 0, 0, (void *)0x93, (void *)fn_1_3C040C, 0, 0, 0, (void *)0x94,
    (void *)Motion_UpdateStretchStart, 0, 0, 0, (void *)0x95, (void *)fn_1_3C0500, 0, 0, 0, (void *)0x96,
    (void *)fn_1_3C0504, 0, 0, 0, (void *)0x97, (void *)Motion_UpdateStretchWait, 0, 0, 0, (void *)0x98,
    (void *)fn_1_3C05A0, 0, 0, 0, (void *)0x99, (void *)Motion_UpdateJumpArmSide, 0, (void *)0x4, 0, (void *)0x9a,
    (void *)Motion_UpdateJumpCatchArmSide, 0, (void *)0x4, 0, (void *)0x9b, (void *)Motion_UpdateJumpLandArmSide, 0,
    (void *)0x4, 0, (void *)0x9c, (void *)Motion_UpdateJumpLandArmSideToThrow, 0, (void *)0x2, 0, (void *)0x9d,
    (void *)fn_1_3C08EC, 0, 0, 0, (void *)0x9e, (void *)Motion_UpdateJump, 0, (void *)0x4, 0, (void *)0x9f,
    (void *)Motion_UpdateJumpCatch, 0, (void *)0x4, 0, (void *)0xa0, (void *)Motion_UpdateJumpLand, 0, (void *)0x4,
    0, (void *)0xa1, (void *)Motion_UpdateJumpLandToThrow, 0, (void *)0x2, 0, (void *)0xa2,
    (void *)Motion_UpdateJumpGloveSide, 0, (void *)0x4, 0, (void *)0xa3, (void *)Motion_UpdateJumpCatchGloveSide, 0,
    (void *)0x4, 0, (void *)0xa4, (void *)Motion_UpdateJumpLandGloveSide, 0, (void *)0x4, 0, (void *)0xa5,
    (void *)Motion_UpdateJumpLandGloveSideToThrow, 0, (void *)0x4, 0, (void *)0xa6, (void *)fn_1_3C0F80, 0, 0, 0,
    (void *)0xa7, (void *)Motion_UpdateSideDiveArmSideStart, 0, 0, 0, (void *)0xa8,
    (void *)Motion_UpdateSideDiveArmSideRise, 0, 0, 0, (void *)0xa9, (void *)Motion_UpdateSideDiveArmSideAir, 0, 0,
    0, (void *)0xaa, (void *)Motion_UpdateSideDiveArmSideCatch, 0, 0, 0, (void *)0xab,
    (void *)Motion_UpdateSideDiveArmSideFall, 0, 0, 0, (void *)0xac, (void *)Motion_UpdateSideDiveArmSideLand, 0, 0,
    0, (void *)0xad, (void *)Motion_UpdateSideDiveGloveSideStart, 0, 0, 0, (void *)0xae,
    (void *)Motion_UpdateSideDiveGloveSideRise, 0, 0, 0, (void *)0xaf, (void *)Motion_UpdateSideDiveGloveSideAir, 0,
    0, 0, (void *)0xb0, (void *)Motion_UpdateSideDiveGloveSideCatch, 0, 0, 0, (void *)0xb1,
    (void *)Motion_UpdateSideDiveGloveSideFall, 0, 0, 0, (void *)0xb2, (void *)Motion_UpdateSideDiveGloveSideLand,
    0, 0, 0, (void *)0xb3, (void *)Motion_UpdateQuickRiseWithBall, 0, 0, 0, (void *)0xb4,
    (void *)Motion_UpdateQuickRiseWithoutBall, 0, 0, 0, (void *)0xb5, (void *)Motion_UpdateSlowRiseWithBall, 0, 0,
    0, (void *)0xb6, (void *)Motion_UpdateSlowRiseWithoutBall, 0, 0, 0, (void *)0xb7, (void *)Motion_UpdateRunFlyCatchReady, 0, 0, 0,
    (void *)0xb8, (void *)Motion_UpdateRunFlyCatchArmSide, 0, (void *)0x2, 0, (void *)0xb9, (void *)fn_1_3C1F30, 0,
    (void *)0x2, 0, (void *)0xba, (void *)Motion_UpdateRunFlyCatch, 0, (void *)0x2, 0, (void *)0xbb,
    (void *)fn_1_3C1FCC, 0, (void *)0x2, 0, (void *)0xbc, (void *)Motion_UpdateRunFlyCatchGloveSide, 0, (void *)0x2,
    0, (void *)0xbd, (void *)fn_1_3C2068, 0, (void *)0x2, 0, (void *)0xbe, (void *)fn_1_3C2100, 0, (void *)0x2, 0,
    (void *)0xbf, (void *)Motion_UpdateChaseCatchArmSide, 0, (void *)0x2, 0, (void *)0xc0, (void *)Motion_UpdateChaseCatchArmSideReady, 0,
    (void *)0x2, 0, (void *)0xc1, (void *)fn_1_3C21A0, 0, (void *)0x2, 0, (void *)0xc2,
    (void *)Motion_UpdateChaseCatchOverhead, 0, (void *)0x2, 0, (void *)0xc3, (void *)Motion_UpdateChaseCatchOverheadReady, 0, (void *)0x2,
    0, (void *)0xc4, (void *)Motion_UpdateChaseCatchGloveSide, 0, (void *)0x2, 0, (void *)0xc5, (void *)Motion_UpdateChaseCatchGloveSideReady,
    0, (void *)0x2, 0, (void *)0xc6, (void *)Motion_UpdateLowChaseCatchGloveSide, 0, (void *)0x2, 0, (void *)0xc7,
    (void *)Motion_UpdateLowChaseCatchArmSide, 0, (void *)0x2, 0, (void *)0xc8, (void *)fn_1_3C240C, 0, (void *)0x2,
    0, (void *)0xc9, (void *)fn_1_3C2410, 0, (void *)0x2, 0, (void *)0xca, (void *)fn_1_3C2414, 0, (void *)0x2, 0,
    (void *)0xcb, (void *)Motion_UpdateStopRunWithBall, 0, (void *)0x2, 0, (void *)0xcc, (void *)fn_1_3C2508, 0,
    (void *)0x2, 0, (void *)0xcd, (void *)fn_1_3C250C, 0, (void *)0x2, 0, (void *)0xce, (void *)fn_1_3C2510, 0,
    (void *)0x2, 0, (void *)0xcf, (void *)fn_1_3C2514, 0, (void *)0x2, 0, (void *)0xd0, (void *)fn_1_3C2518, 0,
    (void *)0x2, 0, (void *)0xd1, (void *)fn_1_3C251C, 0, (void *)0x2, 0, (void *)0xd2, (void *)fn_1_3C2520, 0,
    (void *)0x2, 0, (void *)0xd3, (void *)fn_1_3C2524, 0, (void *)0x2, 0, (void *)0xd4, (void *)fn_1_3C2528, 0,
    (void *)0x2, 0, (void *)0xd5, (void *)fn_1_3C252C, 0, (void *)0x2, 0, (void *)0xd6, (void *)fn_1_3C2530, 0,
    (void *)0x2, 0, (void *)0xd7, (void *)fn_1_3C2534, 0, (void *)0x2, 0, (void *)0xd8, (void *)fn_1_3C2538, 0,
    (void *)0x2, 0, (void *)0xd9, (void *)fn_1_3C253C, 0, (void *)0x2, 0, (void *)0xda, (void *)fn_1_3C2540, 0,
    (void *)0x2, 0, (void *)0xdb, (void *)Motion_UpdateHighRunLungeArmSide, 0, (void *)0x2, 0, (void *)0xdc,
    (void *)Motion_UpdateHighRunLungeArmSideReady, 0, (void *)0x2, 0, (void *)0xdd, (void *)Motion_UpdateChestRunLungeArmSide, 0, (void *)0x2,
    0, (void *)0xde, (void *)Motion_UpdateChestRunLungeArmSideReady, 0, (void *)0x2, 0, (void *)0xdf, (void *)Motion_UpdateLowRunLungeArmSide,
    0, (void *)0x2, 0, (void *)0xe0, (void *)Motion_UpdateLowRunLungeArmSideReady, 0, (void *)0x2, 0, (void *)0xe1, (void *)fn_1_3C2718, 0,
    (void *)0x2, 0, (void *)0xe2, (void *)Motion_UpdateLeapArmSideAir, 0, (void *)0x2, 0, (void *)0xe3,
    (void *)Motion_UpdateHighLeapArmSide, 0, (void *)0x2, 0, (void *)0xe4, (void *)Motion_UpdateLeapArmSideLand, 0,
    (void *)0x2, 0, (void *)0xe5, (void *)Motion_UpdateLowLeapArmSideAir, 0, (void *)0x2, 0, (void *)0xe6,
    (void *)Motion_UpdateLowLeapArmSide, 0, (void *)0x2, 0, (void *)0xe7, (void *)Motion_UpdateLowLeapArmSideLand,
    0, (void *)0x2, 0, (void *)0xe8, (void *)Motion_UpdateLeapGloveSideAir, 0, (void *)0x2, 0, (void *)0xe9,
    (void *)Motion_UpdateHighLeapGloveSide, 0, (void *)0x2, 0, (void *)0xea, (void *)Motion_UpdateLeapGloveSideLand,
    0, (void *)0x2, 0, (void *)0xeb, (void *)Motion_UpdateLowLeapGloveSide, 0, (void *)0x2, 0, (void *)0xec,
    (void *)Motion_UpdateLowLeapGloveSideAir, 0, (void *)0x2, 0, (void *)0xed,
    (void *)Motion_UpdateLowLeapGloveSideLand, 0, (void *)0x2, 0, (void *)0xee,
    (void *)Motion_UpdateHighRunLungeGloveSide, 0, (void *)0x2, 0, (void *)0xef, (void *)Motion_UpdateHighRunLungeGloveSideReady, 0,
    (void *)0x2, 0, (void *)0xf0, (void *)Motion_UpdateChestRunLungeGloveSide, 0, (void *)0x2, 0, (void *)0xf1,
    (void *)Motion_UpdateChestRunLungeGloveSideReady, 0, (void *)0x2, 0, (void *)0xf2, (void *)Motion_UpdateLowRunLungeGloveSide, 0, (void *)0x2,
    0, (void *)0xf3, (void *)Motion_UpdateLowRunLungeGloveSideReady, 0, (void *)0x2, 0, (void *)0xf4, (void *)fn_1_3C3350, 0, (void *)0x2, 0,
    (void *)0xf5, (void *)Motion_UpdateLowRunCatchArmSide, 0, (void *)0x2, 0, (void *)0xf6, (void *)fn_1_3C33EC, 0,
    (void *)0x2, 0, (void *)0xf7, (void *)Motion_UpdateLowRunCatchArmSideReady, 0, (void *)0x2, 0, (void *)0xf8,
    (void *)Motion_UpdateLowRunCatch, 0, (void *)0x2, 0, (void *)0xf9, (void *)fn_1_3C348C, 0, (void *)0x2, 0,
    (void *)0xfa, (void *)Motion_UpdateLowRunCatchReady, 0, (void *)0x2, 0, (void *)0xfb, (void *)Motion_UpdateLowRunCatchGloveSide,
    0, (void *)0x2, 0, (void *)0xfc, (void *)fn_1_3C352C, 0, (void *)0x2, 0, (void *)0xfd, (void *)Motion_UpdateLowRunCatchGloveSideReady, 0,
    (void *)0x2, 0, (void *)0xfe, (void *)fn_1_3C3534, (void *)0x1, (void *)0x2, 0, (void *)0xff,
    (void *)fn_1_3C3538, (void *)0x1, (void *)0x2, 0, (void *)0x100, (void *)fn_1_3C353C, (void *)0x1, (void *)0x2,
    0, (void *)0x101, (void *)fn_1_3C3540, (void *)0x1, (void *)0x2, 0, (void *)0x102, (void *)fn_1_3C3544,
    (void *)0x1, (void *)0x2, 0, (void *)0x103, (void *)fn_1_3C3548, (void *)0x1, (void *)0x2, 0, (void *)0x104,
    (void *)Motion_UpdateCampUnderFly, 0, 0, 0, (void *)0x105, (void *)Motion_UpdateCampFromGloveUp, 0, 0, 0,
    (void *)0x106, (void *)Motion_UpdateCampFromStand, 0, 0, 0, (void *)0x107, (void *)Motion_UpdateFlyWait, 0, 0,
    0, (void *)0x108, (void *)Motion_UpdateTagReadyStart, 0, (void *)0x2, 0, (void *)0x109,
    (void *)Motion_UpdateTagReady, 0, (void *)0x2, 0, (void *)0x10a, (void *)Motion_UpdateTagCatch, 0, (void *)0x2,
    0, (void *)0x10b, (void *)Motion_UpdateTagPose, 0, (void *)0x2, 0, (void *)0x10c,
    (void *)Motion_UpdateTagShowBall, 0, (void *)0x2, 0, (void *)0x10d, (void *)Motion_UpdateTagShowBallHold, 0,
    (void *)0x2, 0, (void *)0x10e, (void *)Motion_UpdateTagShowBallToThrow, 0, (void *)0x2, 0, (void *)0x10f,
    (void *)fn_1_3C3E48, 0, (void *)0x2, 0, (void *)0x110, (void *)fn_1_3C3F38, 0, (void *)0x2, 0, (void *)0x111,
    (void *)Motion_UpdateTagCatchLeftHanded, 0, (void *)0x2, 0, (void *)0x112,
    (void *)Motion_UpdateTagPoseAfterCatchLeftHanded, 0, (void *)0x2, 0, (void *)0x113, (void *)fn_1_3C4158, 0,
    (void *)0x2, 0, (void *)0x114, (void *)fn_1_3C4248, 0, (void *)0x2, 0, (void *)0x115,
    (void *)Motion_UpdateTagReadyStartLeftHanded, 0, (void *)0x2, 0, (void *)0x116,
    (void *)Motion_UpdateTagReadyLeftHanded, 0, (void *)0x2, 0, (void *)0x117, (void *)fn_1_3C44C0, 0, (void *)0x2,
    0, (void *)0x118, (void *)Motion_UpdateTagPoseLeftHanded, 0, (void *)0x2, 0, (void *)0x119,
    (void *)Motion_UpdateTagShowBallLeftHanded, 0, (void *)0x2, 0, (void *)0x11a, (void *)fn_1_3C4738, 0,
    (void *)0x2, 0, (void *)0x11b, (void *)Motion_UpdateRunToFirstWithBall, 0, (void *)0x2, 0, (void *)0x11c,
    (void *)Motion_UpdateCatcherChestCatch, 0, (void *)0x2, 0, (void *)0x11d, (void *)Motion_UpdateCatcherChestCatchReadyMoving, 0, (void *)0x2,
    0, (void *)0x11e, (void *)fn_1_3C49B4, 0, (void *)0x2, 0, (void *)0x11f,
    (void *)Motion_UpdateCatcherChestCatchEnd, 0, (void *)0x2, 0, (void *)0x120, (void *)Motion_UpdateCatcherChestCatchReady, 0,
    (void *)0x2, 0, (void *)0x121, (void *)Motion_UpdateCatcherHighCatch, 0, (void *)0x2, 0, (void *)0x122,
    (void *)Motion_UpdateCatcherHighCatchReadyMoving, 0, (void *)0x2, 0, (void *)0x123, (void *)fn_1_3C4C34, 0, (void *)0x2, 0, (void *)0x124,
    (void *)Motion_UpdateCatcherHighCatchEnd, 0, (void *)0x2, 0, (void *)0x125, (void *)Motion_UpdateCatcherHighCatchReady, 0, (void *)0x2,
    0, (void *)0x126, (void *)Motion_UpdateFirstHopCatchReady, 0, (void *)0x2, 0, (void *)0x127, (void *)Motion_UpdateFirstHopCatch, 0,
    (void *)0x2, 0, (void *)0x128, (void *)Motion_UpdateShortThrow, (void *)0x4, (void *)0x3, (void *)0x1,
    (void *)0x129, (void *)fn_1_3C4E78, (void *)0x4, (void *)0x3, 0, (void *)0x12a, (void *)Motion_UpdateQuickThrow,
    (void *)0x4, (void *)0x3, (void *)0x1, (void *)0x12b, (void *)Motion_UpdateQuickThrowStep, 0, (void *)0x1,
    (void *)0x1, (void *)0x12c, (void *)fn_1_3C4FA0, (void *)0x4, (void *)0x3, 0, (void *)0x12d,
    (void *)Motion_UpdateGoldGloveTakeoutThrow, (void *)0x4, (void *)0x3, (void *)0x1, (void *)0x12e,
    (void *)Motion_UpdateTakeoutThrow, (void *)0x4, (void *)0x3, (void *)0x1, (void *)0x12f,
    (void *)Motion_UpdateDoublePlayThrow, (void *)0x4, (void *)0x3, (void *)0x1, (void *)0x130,
    (void *)Motion_UpdateMediumThrow, (void *)0x4, (void *)0x3, (void *)0x1, (void *)0x131,
    (void *)Motion_UpdateDeepThrow, (void *)0x4, (void *)0x3, (void *)0x1, (void *)0x132,
    (void *)Motion_UpdateLongThrow, (void *)0x4, (void *)0x3, (void *)0x1, (void *)0x133,
    (void *)Motion_UpdateShortToss, (void *)0x4, (void *)0x3, 0, (void *)0x134,
    (void *)Motion_UpdateGroundTossArmSide, (void *)0x4, (void *)0x3, (void *)0x1, (void *)0x135,
    (void *)Motion_UpdateGroundTossGloveSide, (void *)0x4, (void *)0x3, (void *)0x1, (void *)0x136,
    (void *)Motion_UpdateGroundTossAhead, (void *)0x4, (void *)0x3, (void *)0x1, (void *)0x137,
    (void *)Motion_UpdateRunningFlipArmSide, (void *)0x4, (void *)0x3, 0, (void *)0x138,
    (void *)Motion_UpdateRunningFlipGloveSide, (void *)0x4, (void *)0x3, 0, (void *)0x139,
    (void *)Motion_UpdateRunningFlipAhead, (void *)0x4, (void *)0x3, 0, (void *)0x13a,
    (void *)Motion_UpdateBarehandThrow, (void *)0x4, (void *)0x3, (void *)0x1, (void *)0x13b,
    (void *)Motion_UpdateFeedToSecondTurning, (void *)0x4, (void *)0x3, (void *)0x1, (void *)0x13c,
    (void *)Motion_UpdateFeedToSecondAhead, (void *)0x4, (void *)0x3, (void *)0x1, (void *)0x13d,
    (void *)Motion_UpdateJumpThrowArmSide, (void *)0x4, (void *)0x3, (void *)0x1, (void *)0x13e,
    (void *)Motion_UpdateJumpThrowGloveSide, (void *)0x4, (void *)0x3, (void *)0x1, (void *)0x13f,
    (void *)Motion_UpdateThrowOverRunner, (void *)0x4, (void *)0x3, (void *)0x1, (void *)0x140,
    (void *)Motion_UpdateSpinThrow, (void *)0x4, (void *)0x3, (void *)0x1, (void *)0x141,
    (void *)Motion_UpdateSpinThrowBehind, (void *)0x4, (void *)0x3, (void *)0x1, (void *)0x142,
    (void *)Motion_UpdateSpinThrowBehindOtherSide, (void *)0x4, (void *)0x3, (void *)0x1, (void *)0x143,
    (void *)Motion_UpdateChargingThrow, (void *)0x4, (void *)0x3, (void *)0x1, (void *)0x144, (void *)fn_1_3C5720,
    (void *)0x4, (void *)0x3, (void *)0x1, (void *)0x145, (void *)fn_1_3C5764, 0, (void *)0x1, (void *)0x1,
    (void *)0x146, (void *)Motion_UpdateCatcherBackThrow, (void *)0x4, (void *)0x3, (void *)0x1, (void *)0x147,
    (void *)Motion_UpdateCatcherBackThrowFromHighCatch, (void *)0x4, (void *)0x3, (void *)0x1, (void *)0x148,
    (void *)Motion_UpdateBatterAtPlate, 0, 0, 0, (void *)0x149, (void *)fn_1_3C5888, 0, 0, 0, (void *)0x14a,
    (void *)Motion_UpdateHoldBallToThrow, 0, 0, 0, (void *)0x14b, (void *)Motion_UpdatePitcherDuckLiner, 0, 0,
    (void *)0x1, (void *)0x14c, (void *)Motion_UpdatePitcherHopGrounder, 0, 0, (void *)0x1, (void *)0x14d,
    (void *)fn_1_3C5A54, 0, 0, (void *)0x1, (void *)0x14e, (void *)fn_1_3C5B50, 0, 0, (void *)0x1, (void *)0x14f,
    (void *)fn_1_3C5C4C, 0, 0, (void *)0x1, (void *)0x150, (void *)fn_1_3C5CE4, 0, 0, (void *)0x1, (void *)0x151,
    (void *)fn_1_3C5DE0, 0, 0, (void *)0x1, (void *)0x152, (void *)fn_1_3C5EDC, 0, 0, (void *)0x1, (void *)0x153,
    (void *)fn_1_3C5FD8, 0, 0, (void *)0x1, (void *)0x154, (void *)fn_1_3C60D4, 0, 0, (void *)0x1, (void *)0x155,
    (void *)fn_1_3C61D0, 0, 0, (void *)0x1, (void *)0x156, (void *)fn_1_3C62CC, 0, 0, (void *)0x1, (void *)0x157,
    (void *)fn_1_3C63C8, 0, 0, (void *)0x1, (void *)0x158, (void *)fn_1_3C64C4, 0, 0, (void *)0x1, (void *)0x159,
    (void *)fn_1_3C65C0, 0, 0, (void *)0x1, (void *)0x15a, (void *)fn_1_3C66BC, 0, 0, (void *)0x1, (void *)0x15b,
    (void *)fn_1_3C67B8, 0, 0, (void *)0x1, (void *)0x15c, (void *)Motion_UpdateFallHitByBat, 0, 0, (void *)0x1,
    (void *)0x15d, (void *)Motion_UpdateRiseAfterBat, 0, 0, (void *)0x1, (void *)0x15e,
    (void *)Motion_UpdateFallHitByBatFromBehind, 0, 0, (void *)0x1, (void *)0x15f, (void *)fn_1_3C6B2C, 0, 0,
    (void *)0x1, (void *)0x160, (void *)fn_1_3C6BC4, 0, 0, (void *)0x1, (void *)0x161, (void *)fn_1_3C6C5C, 0, 0,
    (void *)0x1, (void *)0x162, (void *)fn_1_3C6CF4, 0, 0, (void *)0x1, (void *)0x163, (void *)fn_1_3C6D8C, 0, 0,
    (void *)0x1, (void *)0x164, (void *)fn_1_3C6E24, 0, 0, (void *)0x1, (void *)0x165, (void *)fn_1_3C6EBC, 0, 0,
    (void *)0x1, (void *)0x166, (void *)fn_1_3C6F54, 0, 0, (void *)0x1, (void *)0x167, (void *)fn_1_3C6FEC, 0, 0,
    (void *)0x1, (void *)0x168, (void *)fn_1_3C7084, 0, 0, (void *)0x1, (void *)0x169, (void *)fn_1_3C711C, 0, 0,
    (void *)0x1, (void *)0x16a, (void *)fn_1_3C71B4, 0, 0, (void *)0x1, (void *)0x16b, (void *)fn_1_3C724C, 0, 0,
    (void *)0x1, (void *)0x16c, (void *)Motion_UpdateRunnerWalk, 0, 0, 0, (void *)0x16d, (void *)fn_1_3C72E8, 0, 0, 0,
    (void *)0x16e, (void *)Motion_UpdateRunnerJog, 0, 0, 0, (void *)0x16f, (void *)Motion_UpdateRunnerRun, 0, 0, 0, (void *)0x170,
    (void *)Motion_UpdateRunnerFastRun, 0, 0, 0, (void *)0x171, (void *)Motion_UpdateRunnerSprint, 0, 0, 0, (void *)0x172,
    (void *)Motion_UpdateWalk, 0, (void *)0x2, 0, (void *)0x173, (void *)Motion_UpdateFastWalk, 0, (void *)0x2, 0,
    (void *)0x174, (void *)Motion_UpdateJog, 0, (void *)0x2, 0, (void *)0x175, (void *)Motion_UpdateRun, 0,
    (void *)0x2, 0, (void *)0x176, (void *)Motion_UpdateFastRun, 0, (void *)0x2, 0, (void *)0x177,
    (void *)Motion_UpdateSprint, 0, (void *)0x2, 0, (void *)0x178, (void *)fn_1_3C74C4, 0, 0, 0, (void *)0x179,
    (void *)fn_1_3C74C8, 0, 0, 0, (void *)0x17a, (void *)fn_1_3C74CC, 0, 0, 0, (void *)0x17b, (void *)fn_1_3C74D0,
    0, 0, 0, (void *)0x17c, (void *)fn_1_3C74D4, 0, 0, 0, (void *)0x17d, (void *)fn_1_3C74D8, 0, 0, 0,
    (void *)0x17e, (void *)fn_1_3C74DC, 0, 0, 0, (void *)0x17f, (void *)fn_1_3C74E0, 0, 0, 0, (void *)0x180,
    (void *)fn_1_3C74E4, 0, 0, 0, (void *)0x181, (void *)fn_1_3C74E8, 0, 0, 0, (void *)0x182, (void *)fn_1_3C74EC,
    0, 0, 0, (void *)0x183, (void *)fn_1_3C74F0, 0, 0, 0, (void *)0x184, (void *)fn_1_3C74F4, 0, 0, 0,
    (void *)0x185, (void *)fn_1_3C74F8, 0, 0, 0, (void *)0x186, (void *)fn_1_3C74FC, 0, 0, 0, (void *)0x187,
    (void *)fn_1_3C7500, 0, 0, 0, (void *)0x188, (void *)fn_1_3C7504, 0, 0, 0, (void *)0x189, (void *)fn_1_3C7508,
    0, 0, 0, (void *)0x18a, (void *)fn_1_3C750C, 0, 0, 0, (void *)0x18b, (void *)fn_1_3C7510, 0, 0, 0,
    (void *)0x18c, (void *)Motion_UpdateRunnerJogToWalk, 0, 0, 0, (void *)0x18d, (void *)Motion_UpdateRunnerRunToJog, 0, 0, 0, (void *)0x18e,
    (void *)fn_1_3C751C, 0, 0, 0, (void *)0x18f, (void *)fn_1_3C7520, 0, 0, 0, (void *)0x190, (void *)Motion_UpdateJogToWalk,
    0, 0, 0, (void *)0x191, (void *)Motion_UpdateRunToJog, 0, 0, 0, (void *)0x192, (void *)fn_1_3C752C, 0, 0, 0,
    (void *)0x193, (void *)fn_1_3C7530, 0, 0, 0, (void *)0x194, (void *)Motion_UpdateTrackFlyForward, 0, 0, 0,
    (void *)0x195, (void *)Motion_UpdateTrackFlyLeft, 0, 0, 0, (void *)0x196, (void *)Motion_UpdateTrackFlyBackward,
    0, 0, 0, (void *)0x197, (void *)Motion_UpdateTrackFlyRight, 0, 0, 0, (void *)0x198,
    (void *)Motion_UpdateTrackFlyForwardFast, 0, 0, 0, (void *)0x199, (void *)Motion_UpdateTrackFlyLeftFast, 0, 0,
    0, (void *)0x19a, (void *)Motion_UpdateTrackFlyBackwardFast, 0, 0, 0, (void *)0x19b,
    (void *)Motion_UpdateTrackFlyRightFast, 0, 0, 0, (void *)0x19c, (void *)fn_1_3C770C, 0, (void *)0x2, 0,
    (void *)0x19d, (void *)fn_1_3C77A4, 0, (void *)0x2, 0, (void *)0x19e, (void *)fn_1_3C783C, 0, (void *)0x2, 0,
    (void *)0x19f, (void *)fn_1_3C78D4, 0, (void *)0x2, 0, (void *)0x1a0, (void *)Motion_UpdateRunIntoWall, 0,
    (void *)0x2, (void *)0x1, (void *)0x1a1, (void *)Motion_UpdateSitByWall, 0, (void *)0x2, (void *)0x1,
    (void *)0x1a2, (void *)Motion_UpdateRiseByWall, 0, (void *)0x2, (void *)0x1, (void *)0x1a3, (void *)fn_1_3C7CB8,
    0, (void *)0x2, (void *)0x1, (void *)0x1a4, (void *)Motion_UpdateWalkReadyToTag, 0, (void *)0x1, 0,
    (void *)0x1a5, (void *)Motion_UpdateFastWalkReadyToTag, 0, (void *)0x1, 0, (void *)0x1a6,
    (void *)Motion_UpdateJogReadyToTag, 0, (void *)0x1, 0, (void *)0x1a7, (void *)Motion_UpdateRunReadyToTag, 0,
    (void *)0x1, 0, (void *)0x1a8, (void *)Motion_UpdateFastRunReadyToTag, 0, (void *)0x1, 0, (void *)0x1a9,
    (void *)Motion_UpdateSprintReadyToTag, 0, (void *)0x1, 0, (void *)0x1aa, (void *)fn_1_3C7F18, 0, 0, 0,
    (void *)0x1ab, (void *)fn_1_3C7F1C, 0, 0, 0, (void *)0x1ac, (void *)fn_1_3C7F20, 0, 0, 0, (void *)0x1ad,
    (void *)fn_1_3C7F24, 0, 0, 0, (void *)0x1ae, (void *)fn_1_3C7F28, 0, 0, 0, (void *)0x1af, (void *)fn_1_3C7F2C,
    0, 0, 0, (void *)0x1b0, (void *)fn_1_3C7F30, 0, 0, 0, (void *)0x1b1, (void *)fn_1_3C7F34, 0, 0, 0,
    (void *)0x1b2, (void *)fn_1_3C7F38, 0, 0, 0, (void *)0x1b3, (void *)fn_1_3C7F3C, 0, 0, 0, (void *)0x1b4,
    (void *)fn_1_3C7F40, 0, 0, 0, (void *)0x1b5, (void *)fn_1_3C7F44, 0, 0, 0, (void *)0x1b6, (void *)fn_1_3C7F48,
    0, 0, 0, (void *)0x1b7, (void *)Motion_UpdateRunCatchFromArmSide, 0, 0, 0, (void *)0x1b8,
    (void *)Motion_UpdateRunCatchFromArmSideEnd, 0, 0, 0, (void *)0x1b9, (void *)fn_1_3C80D4, 0, 0, 0,
    (void *)0x1ba, (void *)Motion_UpdateRunCatchFromGloveSide, 0, 0, 0, (void *)0x1bb,
    (void *)Motion_UpdateRunCatchFromGloveSideEnd, 0, 0, 0, (void *)0x1bc, (void *)fn_1_3C8260, 0, 0, 0,
    (void *)0x1bd, (void *)fn_1_3C8264, 0, 0, 0, (void *)0x1be, (void *)fn_1_3C8268, 0, 0, 0, (void *)0x1bf,
    (void *)fn_1_3C826C, 0, 0, 0, (void *)0x1c0, (void *)fn_1_3C8270, 0, 0, 0, (void *)0x1c1, (void *)fn_1_3C8274,
    0, 0, 0, (void *)0x1c2, (void *)fn_1_3C8278, 0, 0, 0, (void *)0x1c3, (void *)fn_1_3C827C, 0, 0, 0,
    (void *)0x1c4, (void *)fn_1_3C8280, 0, 0, 0, (void *)0x1c5, (void *)fn_1_3C8284, 0, 0, 0, (void *)0x1c6,
    (void *)fn_1_3C8288, 0, 0, 0, (void *)0x1c7, (void *)fn_1_3C828C, 0, 0, 0, (void *)0x1c8,
    (void *)Motion_UpdateChargingJump, 0, (void *)0x2, (void *)0x1, (void *)0x1c9,
    (void *)Motion_UpdateChargingJumpLand, 0, (void *)0x2, (void *)0x1, (void *)0x1ca,
    (void *)Motion_UpdateChargingJumpArmSide, 0, (void *)0x2, (void *)0x1, (void *)0x1cb,
    (void *)Motion_UpdateChargingJumpArmSideLand, 0, (void *)0x2, (void *)0x1, (void *)0x1cc,
    (void *)Motion_UpdateCrossingJumpGloveSide, 0, (void *)0x2, (void *)0x1, (void *)0x1cd,
    (void *)Motion_UpdateCrossingJumpGloveSideLand, 0, (void *)0x2, (void *)0x1, (void *)0x1ce,
    (void *)Motion_UpdateChasingJumpArmSide, 0, 0, (void *)0x1, (void *)0x1cf,
    (void *)Motion_UpdateChasingJumpArmSideLand, 0, (void *)0x2, (void *)0x1, (void *)0x1d0,
    (void *)Motion_UpdateChasingJump, 0, (void *)0x2, (void *)0x1, (void *)0x1d1,
    (void *)Motion_UpdateChasingJumpLand, 0, (void *)0x2, (void *)0x1, (void *)0x1d2,
    (void *)Motion_UpdateChasingJumpGloveSide, 0, (void *)0x2, (void *)0x1, (void *)0x1d3,
    (void *)Motion_UpdateChasingJumpGloveSideLand, 0, (void *)0x2, (void *)0x1, (void *)0x1d4,
    (void *)Motion_UpdateCrossingJumpArmSide, 0, (void *)0x2, (void *)0x1, (void *)0x1d5,
    (void *)Motion_UpdateCrossingJumpArmSideLand, 0, (void *)0x2, (void *)0x1, (void *)0x1d6,
    (void *)Motion_UpdateChargingJumpGloveSide, 0, (void *)0x2, (void *)0x1, (void *)0x1d7,
    (void *)Motion_UpdateChargingJumpGloveSideLand, 0, (void *)0x2, (void *)0x1, (void *)0x1d8,
    (void *)Motion_UpdateJumpRecoverWithBall, 0, (void *)0x2, (void *)0x1, (void *)0x1d9,
    (void *)Motion_UpdateJumpRecoverWithoutBall, 0, (void *)0x2, (void *)0x1, (void *)0x1da,
    (void *)Motion_UpdateJumpRecoverRelaxed, 0, (void *)0x2, (void *)0x1, (void *)0x1db,
    (void *)Motion_UpdateBigLeap, 0, (void *)0x2, (void *)0x1, (void *)0x1dc, (void *)Motion_UpdateBigLeapRoll, 0,
    (void *)0x2, (void *)0x1, (void *)0x1dd, (void *)Motion_UpdateBigLeapRise, 0, (void *)0x2, (void *)0x1,
    (void *)0x1de, (void *)Motion_UpdateLowDiveAhead, 0, (void *)0x2, 0, (void *)0x1df,
    (void *)Motion_UpdateLowDiveAheadLand, 0, (void *)0x2, 0, (void *)0x1e0, (void *)Motion_UpdateLowDiveGloveSide,
    0, (void *)0x2, 0, (void *)0x1e1, (void *)Motion_UpdateLowDiveGloveSideLand, 0, (void *)0x2, 0, (void *)0x1e2,
    (void *)Motion_UpdateLowDiveArmSide, 0, (void *)0x2, 0, (void *)0x1e3, (void *)Motion_UpdateLowDiveArmSideLand,
    0, (void *)0x2, 0, (void *)0x1e4, (void *)Motion_UpdateLowDiveTowardCentre, 0, (void *)0x2, 0, (void *)0x1e5,
    (void *)Motion_UpdateLowDiveTowardCentreLand, 0, (void *)0x2, 0, (void *)0x1e6,
    (void *)Motion_UpdateLowDiveAwayGloveSide, 0, (void *)0x2, 0, (void *)0x1e7,
    (void *)Motion_UpdateLowDiveAwayGloveSideLand, 0, (void *)0x2, 0, (void *)0x1e8,
    (void *)Motion_UpdateLowDiveAwayArmSide, 0, (void *)0x2, 0, (void *)0x1e9,
    (void *)Motion_UpdateLowDiveAwayArmSideLand, 0, (void *)0x2, 0, (void *)0x1ea,
    (void *)Motion_UpdateLowDiveSlowRiseWithBall, 0, (void *)0x2, (void *)0x1, (void *)0x1eb,
    (void *)Motion_UpdateLowDiveSlowRiseWithoutBall, 0, (void *)0x2, (void *)0x1, (void *)0x1ec,
    (void *)Motion_UpdateLowDiveRiseRelaxed, 0, (void *)0x2, (void *)0x1, (void *)0x1ed,
    (void *)Motion_UpdateLowDiveQuickRiseWithBall, 0, (void *)0x2, (void *)0x1, (void *)0x1ee,
    (void *)Motion_UpdateLowDiveQuickRiseWithoutBall, 0, (void *)0x2, (void *)0x1, (void *)0x1ef,
    (void *)Motion_UpdateDiveAhead, 0, (void *)0x4, 0, (void *)0x1f0, (void *)Motion_UpdateDiveAheadLand, 0,
    (void *)0x4, 0, (void *)0x1f1, (void *)Motion_UpdateDiveGloveSide, 0, (void *)0x4, 0, (void *)0x1f2,
    (void *)Motion_UpdateDiveGloveSideLand, 0, (void *)0x4, 0, (void *)0x1f3, (void *)Motion_UpdateDiveArmSide, 0,
    (void *)0x4, 0, (void *)0x1f4, (void *)Motion_UpdateDiveArmSideLand, 0, (void *)0x4, 0, (void *)0x1f5,
    (void *)Motion_UpdateDiveTowardCentre, 0, (void *)0x4, 0, (void *)0x1f6,
    (void *)Motion_UpdateDiveTowardCentreLand, 0, (void *)0x4, 0, (void *)0x1f7,
    (void *)Motion_UpdateDiveAwayGloveSide, 0, (void *)0x4, 0, (void *)0x1f8,
    (void *)Motion_UpdateDiveAwayGloveSideLand, 0, (void *)0x4, 0, (void *)0x1f9,
    (void *)Motion_UpdateDiveAwayArmSide, 0, (void *)0x4, 0, (void *)0x1fa,
    (void *)Motion_UpdateDiveAwayArmSideLand, 0, (void *)0x4, 0, (void *)0x1fb,
    (void *)Motion_UpdateDiveSlowRiseWithBall, 0, (void *)0x2, (void *)0x1, (void *)0x1fc,
    (void *)Motion_UpdateDiveSlowRiseWithoutBall, 0, (void *)0x2, (void *)0x1, (void *)0x1fd,
    (void *)Motion_UpdateDiveQuickRiseWithBall, 0, (void *)0x2, (void *)0x1, (void *)0x1fe,
    (void *)Motion_UpdateDiveQuickRiseWithoutBall, 0, (void *)0x2, (void *)0x1, (void *)0x1ff,
    (void *)Motion_UpdateSlidingCatchAhead, 0, (void *)0x4, (void *)0x1, (void *)0x200,
    (void *)Motion_UpdateSlidingCatchAheadEnd, 0, (void *)0x4, (void *)0x1, (void *)0x201,
    (void *)Motion_UpdateSlidingCatchGloveSide, 0, (void *)0x4, (void *)0x1, (void *)0x202,
    (void *)Motion_UpdateSlidingCatchGloveSideEnd, 0, (void *)0x4, (void *)0x1, (void *)0x203,
    (void *)Motion_UpdateSlidingCatchArmSide, 0, (void *)0x4, (void *)0x1, (void *)0x204,
    (void *)Motion_UpdateSlidingCatchArmSideEnd, 0, (void *)0x4, (void *)0x1, (void *)0x205,
    (void *)Motion_UpdateSlidingCatchRiseWithBall, 0, (void *)0x2, (void *)0x1, (void *)0x206,
    (void *)Motion_UpdateSlidingCatchRiseWithoutBall, 0, (void *)0x2, (void *)0x1, (void *)0x207,
    (void *)Motion_UpdateSlidingCatchQuickRiseWithBall, 0, (void *)0x2, (void *)0x1, (void *)0x208,
    (void *)Motion_UpdateSlidingCatchQuickRiseWithoutBall, 0, (void *)0x2, (void *)0x1, (void *)0x209,
    (void *)Motion_UpdateTurnBackAtWall, 0, 0, (void *)0x1, (void *)0x20a, (void *)Motion_UpdateWaitBackTurned, 0,
    0, 0, (void *)0x20b, (void *)fn_1_3CC1EC, 0, 0, 0, (void *)0x20c, (void *)fn_1_3CC284, 0, 0, 0, (void *)0x20d,
    (void *)fn_1_3CC31C, 0, 0, 0, (void *)0x20e, (void *)fn_1_3CC3B4, 0, 0, 0, (void *)0x20f, (void *)fn_1_3CC44C,
    0, 0, 0, (void *)0x210, (void *)fn_1_3CC4E4, 0, 0, 0, (void *)0x211, (void *)fn_1_3CC57C, 0, 0, 0,
    (void *)0x212, (void *)Motion_UpdateBackTurnedReachLow, 0, 0, 0, (void *)0x213,
    (void *)Motion_UpdateBackTurnedCatchLow, 0, (void *)0x2, (void *)0x1, (void *)0x214,
    (void *)Motion_UpdateBackTurnedReachLowGloveSide, 0, 0, 0, (void *)0x215,
    (void *)Motion_UpdateBackTurnedCatchLowGloveSide, 0, (void *)0x2, (void *)0x1, (void *)0x216,
    (void *)Motion_UpdateBackTurnedReachChestGloveSide, 0, 0, 0, (void *)0x217,
    (void *)Motion_UpdateBackTurnedCatchChestGloveSide, 0, (void *)0x2, (void *)0x1, (void *)0x218,
    (void *)Motion_UpdateBackTurnedReachHighGloveSide, 0, 0, 0, (void *)0x219,
    (void *)Motion_UpdateBackTurnedCatchHighGloveSide, 0, (void *)0x2, (void *)0x1, (void *)0x21a,
    (void *)Motion_UpdateBackTurnedReachHigh, 0, 0, 0, (void *)0x21b, (void *)Motion_UpdateBackTurnedCatchHigh, 0,
    (void *)0x2, (void *)0x1, (void *)0x21c, (void *)Motion_UpdateBackTurnedReachHighArmSide, 0, 0, 0,
    (void *)0x21d, (void *)Motion_UpdateBackTurnedCatchHighArmSide, 0, (void *)0x2, (void *)0x1, (void *)0x21e,
    (void *)Motion_UpdateBackTurnedReachChestArmSide, 0, 0, 0, (void *)0x21f,
    (void *)Motion_UpdateBackTurnedCatchChestArmSide, 0, (void *)0x2, (void *)0x1, (void *)0x220,
    (void *)Motion_UpdateBackTurnedReachLowArmSide, 0, 0, 0, (void *)0x221,
    (void *)Motion_UpdateBackTurnedCatchLowArmSide, 0, (void *)0x2, (void *)0x1, (void *)0x222,
    (void *)Motion_UpdateBackTurnedReachChest, 0, 0, 0, (void *)0x223, (void *)Motion_UpdateBackTurnedCatchChest, 0,
    (void *)0x2, (void *)0x1, (void *)0x224, (void *)Motion_UpdateBackTurnedHopReach, 0, (void *)0x2, 0,
    (void *)0x225, (void *)Motion_UpdateBackTurnedHopCatch, 0, (void *)0x2, (void *)0x1, (void *)0x226,
    (void *)Motion_UpdateBackTurnedHopReachGloveSide, 0, (void *)0x2, 0, (void *)0x227,
    (void *)Motion_UpdateBackTurnedHopCatchGloveSide, 0, (void *)0x2, (void *)0x1, (void *)0x228,
    (void *)Motion_UpdateBackTurnedHopReachArmSide, 0, (void *)0x2, 0, (void *)0x229,
    (void *)Motion_UpdateBackTurnedHopCatchArmSide, 0, (void *)0x2, (void *)0x1, (void *)0x22a,
    (void *)Motion_UpdateBackTurnedJump, 0, (void *)0x4, (void *)0x1, (void *)0x22b,
    (void *)Motion_UpdateBackTurnedJumpLand, 0, (void *)0x4, (void *)0x1, (void *)0x22c,
    (void *)Motion_UpdateBackTurnedJumpGloveSide, 0, (void *)0x4, (void *)0x1, (void *)0x22d,
    (void *)Motion_UpdateBackTurnedJumpGloveSideLand, 0, (void *)0x4, (void *)0x1, (void *)0x22e,
    (void *)Motion_UpdateBackTurnedJumpArmSide, 0, (void *)0x4, (void *)0x1, (void *)0x22f,
    (void *)Motion_UpdateBackTurnedJumpArmSideLand, 0, (void *)0x4, (void *)0x1, (void *)0x230,
    (void *)Motion_UpdateBackTurnedRiseWithBall, 0, (void *)0x4, (void *)0x1, (void *)0x231,
    (void *)Motion_UpdateBackTurnedRiseWithoutBall, 0, (void *)0x4, (void *)0x1, (void *)0x232,
    (void *)Motion_UpdateBackTurnedRiseRelaxed, 0, (void *)0x4, (void *)0x1, (void *)0x233,
    (void *)Motion_UpdateClimbHighWall, 0, 0, 0, (void *)0x234, (void *)Motion_UpdateClimbLowWall, 0, 0,
    (void *)0x1, (void *)0x235, (void *)Motion_UpdateOnLowWall, 0, 0, 0, (void *)0x236,
    (void *)Motion_UpdateOnHighWall, 0, 0, 0, (void *)0x237, (void *)Motion_UpdateJumpDownLowWall, 0, 0,
    (void *)0x1, (void *)0x238, (void *)Motion_UpdateJumpDownHighWall, 0, 0, (void *)0x1, (void *)0x239,
    (void *)Motion_UpdateLowWallReach, 0, 0, 0, (void *)0x23a, (void *)Motion_UpdateLowWallCatch, 0, (void *)0x1, 0,
    (void *)0x23b, (void *)Motion_UpdateLowWallReachGloveSide, 0, 0, 0, (void *)0x23c,
    (void *)Motion_UpdateLowWallCatchGloveSide, 0, (void *)0x1, 0, (void *)0x23d,
    (void *)Motion_UpdateLowWallReachArmSide, 0, 0, 0, (void *)0x23e, (void *)Motion_UpdateLowWallCatchArmSide, 0,
    (void *)0x1, 0, (void *)0x23f, (void *)Motion_UpdateLowWallJump, 0, (void *)0x2, (void *)0x1, (void *)0x240,
    (void *)Motion_UpdateLowWallJumpLand, 0, (void *)0x2, (void *)0x1, (void *)0x241,
    (void *)Motion_UpdateLowWallJumpGloveSide, 0, (void *)0x2, (void *)0x1, (void *)0x242,
    (void *)Motion_UpdateLowWallJumpGloveSideLand, 0, (void *)0x2, (void *)0x1, (void *)0x243,
    (void *)Motion_UpdateLowWallJumpArmSide, 0, (void *)0x2, (void *)0x1, (void *)0x244,
    (void *)Motion_UpdateLowWallJumpArmSideLand, 0, (void *)0x2, (void *)0x1, (void *)0x245,
    (void *)Motion_UpdateJumpDownLowWallWithBall, 0, (void *)0x1, 0, (void *)0x246,
    (void *)Motion_UpdateJumpDownHighWallWithBall, 0, (void *)0x1, (void *)0x1, (void *)0x247,
    (void *)Motion_UpdateWallLandingRiseWithBall, 0, (void *)0x2, (void *)0x1, (void *)0x248,
    (void *)Motion_UpdateWallLandingRiseWithoutBall, 0, (void *)0x2, (void *)0x1, (void *)0x249,
    (void *)Motion_UpdateWallLandingRiseRelaxed, 0, (void *)0x2, (void *)0x1, (void *)0x24a,
    (void *)Motion_UpdateGreatWallLeap, 0, (void *)0x2, (void *)0x1, (void *)0x24b,
    (void *)Motion_UpdateGreatWallLeapFall, 0, (void *)0x2, (void *)0x1, (void *)0x24c,
    (void *)Motion_UpdateGreatWallLeapGloveSide, 0, (void *)0x2, (void *)0x1, (void *)0x24d,
    (void *)Motion_UpdateGreatWallLeapGloveSideFall, 0, (void *)0x2, (void *)0x1, (void *)0x24e,
    (void *)Motion_UpdateGreatWallLeapArmSide, 0, (void *)0x2, (void *)0x1, (void *)0x24f,
    (void *)Motion_UpdateGreatWallLeapArmSideFall, 0, (void *)0x2, (void *)0x1, (void *)0x250,
    (void *)Motion_UpdateWallLeapRiseWithBall, 0, (void *)0x1, (void *)0x1, (void *)0x251,
    (void *)Motion_UpdateWallLeapRiseWithoutBall, 0, (void *)0x2, (void *)0x1, (void *)0x252,
    (void *)Motion_UpdateWallLeap, 0, (void *)0x2, (void *)0x1, (void *)0x253, (void *)Motion_UpdateWallLeapFall, 0,
    (void *)0x2, (void *)0x1, (void *)0x254, (void *)Motion_UpdateWallLeapGloveSide, 0, (void *)0x2, (void *)0x1,
    (void *)0x255, (void *)Motion_UpdateWallLeapGloveSideFall, 0, (void *)0x2, (void *)0x1, (void *)0x256,
    (void *)Motion_UpdateWallLeapArmSide, 0, (void *)0x2, (void *)0x1, (void *)0x257,
    (void *)Motion_UpdateWallLeapArmSideFall, 0, (void *)0x2, (void *)0x1, (void *)0x258,
    (void *)Motion_UpdateHighWallReach, 0, (void *)0x2, 0, (void *)0x259, (void *)Motion_UpdateHighWallCatch, 0,
    (void *)0x1, 0, (void *)0x25a, (void *)Motion_UpdateHighWallReachGloveSide, 0, 0, 0, (void *)0x25b,
    (void *)Motion_UpdateHighWallCatchGloveSide, 0, (void *)0x1, 0, (void *)0x25c,
    (void *)Motion_UpdateHighWallReachArmSide, 0, 0, 0, (void *)0x25d, (void *)Motion_UpdateHighWallCatchArmSide, 0,
    (void *)0x1, 0, (void *)0x25e, (void *)Motion_UpdateHighWallJump, 0, (void *)0x2, (void *)0x1, (void *)0x25f,
    (void *)Motion_UpdateHighWallJumpLand, 0, (void *)0x2, (void *)0x1, (void *)0x260,
    (void *)Motion_UpdateHighWallJumpGloveSide, 0, (void *)0x2, (void *)0x1, (void *)0x261,
    (void *)Motion_UpdateHighWallJumpGloveSideLand, 0, (void *)0x2, (void *)0x1, (void *)0x262,
    (void *)Motion_UpdateHighWallJumpArmSide, 0, (void *)0x2, (void *)0x1, (void *)0x263,
    (void *)Motion_UpdateHighWallJumpArmSideLand, 0, (void *)0x2, (void *)0x1, (void *)0x264,
    (void *)Motion_UpdateWallCrash, 0, 0, (void *)0x1, (void *)0x265, (void *)Motion_UpdateWallCrashSide, 0,
    (void *)0x2, (void *)0x1, (void *)0x266, (void *)Motion_UpdateWallCrashWithBall, 0, (void *)0x2, (void *)0x1,
    (void *)0x267, (void *)Motion_UpdateWallCrashSideWithBall, 0, (void *)0x2, (void *)0x1, (void *)0x268,
    (void *)Motion_UpdateWallCrashShowBall, 0, (void *)0x2, (void *)0x1, (void *)0x269,
    (void *)Motion_UpdateWallCrashSideShowBall, 0, (void *)0x2, (void *)0x1, (void *)0x26a,
    (void *)Motion_UpdateMidairThrowFalling, (void *)0x4, (void *)0x3, (void *)0x1, (void *)0x26b,
    (void *)Motion_UpdateMidairThrowRising, (void *)0x4, (void *)0x3, (void *)0x1, (void *)0x26c,
    (void *)Motion_UpdateCasualThrow, (void *)0x4, (void *)0x3, (void *)0x1, (void *)0x26d,
    (void *)Motion_UpdatePowerThrow, (void *)0x4, (void *)0x3, (void *)0x1, (void *)0x26e,
    (void *)Motion_UpdateOutfieldThrowAhead, (void *)0x4, (void *)0x3, (void *)0x1, (void *)0x26f,
    (void *)Motion_UpdateOutfieldThrowGloveSide, (void *)0x4, (void *)0x3, (void *)0x1, (void *)0x270,
    (void *)Motion_UpdateOutfieldThrowBehind, (void *)0x4, (void *)0x3, (void *)0x1, (void *)0x271,
    (void *)Motion_UpdateOutfieldThrowArmSideTurning, (void *)0x4, (void *)0x3, (void *)0x1, (void *)0x272,
    (void *)Motion_UpdateOutfieldThrowSlightArmSide, (void *)0x4, (void *)0x3, (void *)0x1, (void *)0x273,
    (void *)Motion_UpdateOutfieldThrowArmSide, (void *)0x4, (void *)0x3, (void *)0x1, (void *)0x274,
    (void *)Motion_UpdateKneelingThrowAhead, (void *)0x4, (void *)0x3, (void *)0x1, (void *)0x275,
    (void *)Motion_UpdateKneelingThrowGloveSide, (void *)0x4, (void *)0x3, (void *)0x1, (void *)0x276,
    (void *)Motion_UpdateKneelingThrowArmSide, (void *)0x4, (void *)0x3, (void *)0x1, (void *)0x277,
    (void *)Motion_UpdateKneelToThrowAhead, 0, (void *)0x2, (void *)0x1, (void *)0x278,
    (void *)Motion_UpdateKneelToThrowGloveSide, 0, (void *)0x2, (void *)0x1, (void *)0x279,
    (void *)Motion_UpdateKneelToThrowArmSide, 0, (void *)0x2, (void *)0x1, (void *)0x27a,
    (void *)Motion_UpdateFakeThrowRaise, 0, (void *)0x2, 0, (void *)0x27b, (void *)Motion_UpdateFakeThrowHold, 0,
    (void *)0x2, 0, (void *)0x27c, (void *)Motion_UpdateFakeThrow, 0, (void *)0x2, 0, (void *)0x27d,
    (void *)fn_1_3D0EFC, 0, (void *)0x2, 0, (void *)0x27e, (void *)Motion_UpdateThrowAfterFake, (void *)0x4,
    (void *)0x3, (void *)0x1, (void *)0x27f, (void *)Motion_UpdateWalkFakingThrow, 0, (void *)0x2, 0, (void *)0x280,
    (void *)Motion_UpdateRunFakeThrowRaise, 0, (void *)0x2, 0, (void *)0x281, (void *)Motion_UpdateJogFakingThrow,
    0, (void *)0x2, 0, (void *)0x282, (void *)Motion_UpdateRunFakingThrow, 0, (void *)0x2, 0, (void *)0x283,
    (void *)Motion_UpdateFastRunFakingThrow, 0, (void *)0x2, 0, (void *)0x284,
    (void *)Motion_UpdateSprintFakingThrow, 0, (void *)0x2, 0, (void *)0x285, (void *)fn_1_3D15E8, 0, (void *)0x2,
    0, (void *)0x286, (void *)Motion_UpdateRunFakeThrow, 0, (void *)0x2, 0, (void *)0x287, (void *)fn_1_3D16E8, 0,
    (void *)0x2, 0, (void *)0x288, (void *)Motion_UpdateRunningThrowAfterFake, (void *)0x4, (void *)0x3,
    (void *)0x1, (void *)0x289, (void *)fn_1_3D1798, 0, 0, 0, (void *)0x28a, (void *)fn_1_3D179C, 0, 0, 0,
    (void *)0x28b, (void *)fn_1_3D17A0, 0, 0, 0, (void *)0x28c, (void *)fn_1_3D17A4, 0, 0, 0, (void *)0x28d,
    (void *)fn_1_3D17A8, 0, 0, 0, (void *)0x28e, (void *)Motion_UpdateRunnerLead, 0, 0, 0, (void *)0x28f, (void *)fn_1_3D17B0,
    0, 0, 0, (void *)0x290, (void *)fn_1_3D17B4, 0, 0, 0, (void *)0x291, (void *)Motion_UpdateRunnerLivelyLead, 0, 0, 0,
    (void *)0x292, (void *)fn_1_3D17BC, 0, 0, 0, (void *)0x293, (void *)fn_1_3D17C0, 0, 0, 0, (void *)0x294,
    (void *)Motion_UpdateRunnerLeadReady, 0, 0, 0, (void *)0x295, (void *)fn_1_3D17C8, 0, 0, 0, (void *)0x296, (void *)fn_1_3D17CC,
    0, 0, 0, (void *)0x297, (void *)fn_1_3D17D0, 0, 0, 0, (void *)0x298, (void *)fn_1_3D17D4, 0, 0, 0,
    (void *)0x299, (void *)Motion_UpdateRunnerLeadBack, 0, 0, 0, (void *)0x29a, (void *)fn_1_3D17DC, 0, 0, 0, (void *)0x29b,
    (void *)fn_1_3D17E0, 0, 0, 0, (void *)0x29c, (void *)Motion_UpdateRunnerStopped, 0, 0, 0, (void *)0x29d, (void *)fn_1_3D17E8,
    0, 0, 0, (void *)0x29e, (void *)fn_1_3D17EC, 0, 0, 0, (void *)0x29f, (void *)fn_1_3D17F0, 0, 0, 0,
    (void *)0x2a0, (void *)fn_1_3D17F4, 0, 0, 0, (void *)0x2a1, (void *)Motion_UpdateRunnerRoundBaseLeanIn, 0, 0, (void *)0x1,
    (void *)0x2a2, (void *)Motion_UpdateRunnerRoundBaseLoop, 0, 0, (void *)0x1, (void *)0x2a3, (void *)Motion_UpdateRunnerRoundBaseLeanOut, 0, 0, (void *)0x1,
    (void *)0x2a4, (void *)fn_1_3D1804, 0, 0, 0, (void *)0x2a5, (void *)fn_1_3D1808, 0, 0, 0, (void *)0x2a6,
    (void *)Motion_UpdateRunnerSlide, 0, 0, (void *)0x1, (void *)0x2a7, (void *)Motion_UpdateRunnerSlideQuickRise, 0, 0, (void *)0x1, (void *)0x2a8,
    (void *)fn_1_3D1814, 0, 0, (void *)0x1, (void *)0x2a9, (void *)Motion_UpdateRunnerSlideSlowRise, 0, 0, (void *)0x1, (void *)0x2aa,
    (void *)Motion_UpdateRunnerSlideBack, 0, 0, (void *)0x1, (void *)0x2ab, (void *)Motion_UpdateRunnerSlideBackRise, 0, 0, (void *)0x1, (void *)0x2ac,
    (void *)Motion_UpdateRunnerHomeSlide, 0, 0, (void *)0x1, (void *)0x2ad, (void *)Motion_UpdateRunnerHomeSlideRise, 0, 0, (void *)0x1, (void *)0x2ae,
    (void *)Motion_UpdateRunnerTakeoutSlide, 0, 0, (void *)0x1, (void *)0x2af, (void *)Motion_UpdateRunnerTakeoutSlideEnd, 0, 0, (void *)0x1, (void *)0x2b0,
    (void *)Motion_UpdateRunnerFall, 0, 0, (void *)0x1, (void *)0x2b1, (void *)Motion_UpdateRunnerFallEnd, 0, 0, (void *)0x1, (void *)0x2b2,
    (void *)fn_1_3D183C, 0, 0, (void *)0x1, (void *)0x2b3, (void *)Motion_UpdateRunnerFallSlowRise, 0, 0, (void *)0x1, (void *)0x2b4,
    (void *)fn_1_3D1844, 0, 0, (void *)0x1, (void *)0x2b5, (void *)Motion_UpdateRunnerCloseHomeSlide, 0, 0, (void *)0x1, (void *)0x2b6,
    (void *)Motion_UpdateRunnerCloseHomeSlideRise, 0, 0, (void *)0x1, (void *)0x2b7, (void *)Motion_UpdateRunnerDustOff, 0, 0, (void *)0x1, (void *)0x2b8,
    (void *)fn_1_3D1854, 0, 0, (void *)0x1, (void *)0x2b9, (void *)Motion_UpdateRunnerHitCelebration, 0, 0, (void *)0x1, (void *)0x2ba,
    (void *)fn_1_3D185C, 0, 0, (void *)0x1, (void *)0x2bb, (void *)Motion_UpdateRunnerChargeCatcher, 0, 0, (void *)0x1, (void *)0x2bc,
    (void *)Motion_UpdateRunnerChargeCatcherFall, 0, 0, (void *)0x1, (void *)0x2bd, (void *)Motion_UpdateRunnerChargeCatcherRise, 0, 0, (void *)0x1, (void *)0x2be,
    (void *)Motion_UpdateRunnerWalkOff, 0, 0, 0, (void *)0x2bf, (void *)fn_1_3D195C, 0, 0, 0, (void *)0x2c0, (void *)fn_1_3D19F4,
    0, 0, 0, (void *)0x2c1, (void *)fn_1_3D1AE4, 0, 0, 0, (void *)0x2c2, (void *)fn_1_3D1B7C, 0, 0, 0,
    (void *)0x2c3, (void *)fn_1_3D1C14, 0, 0, 0, (void *)0x2c4, (void *)fn_1_3D1CAC, 0, 0, 0, (void *)0x2c5,
    (void *)fn_1_3D1D44, 0, 0, 0, (void *)0x2c6, (void *)fn_1_3D1DDC, 0, 0, 0, (void *)0x2c7,
    (void *)Motion_UpdateKnockedDown, 0, 0, 0, (void *)0x2c8, (void *)Motion_UpdateStayDownAfterCrash, 0, 0, 0,
    (void *)0x2c9, (void *)Motion_UpdateRiseAfterCrash, 0, 0, 0, (void *)0x2ca,
    (void *)Motion_UpdateCatcherSignatureThrow, (void *)0x4, (void *)0x3, (void *)0x1, (void *)0x2cb,
    (void *)Motion_UpdateUmpireCatchSign, 0, 0, 0, (void *)0x2cc, (void *)Motion_UpdateUmpireOutSign, 0, 0, 0, (void *)0x2cd, (void *)Motion_UpdateUmpireCrouch,
    0, 0, 0, (void *)0x2ce, (void *)Motion_UpdateUmpireCrouchHold, 0, 0, 0, (void *)0x2cf, (void *)Motion_UpdateUmpireCrouchOutSign, 0, 0, 0,
    (void *)0x2d0, (void *)Motion_UpdateBaseUmpireCrouchSafeSign, 0, 0, 0, (void *)0x2d1, (void *)Motion_UpdatePlateUmpireCrouchSafeSign, 0, 0, 0, (void *)0x2d2,
    (void *)Motion_UpdateUmpireRise, 0, 0, 0, (void *)0x2d3, (void *)Motion_UpdateUmpireSafeSign, 0, 0, 0, (void *)0x2d4, (void *)Motion_UpdateUmpireFoulSign,
    0, 0, 0, (void *)0x2d5, (void *)Motion_UpdateFirstUmpireFairSign, 0, 0, 0, (void *)0x2d6, (void *)Motion_UpdateThirdUmpireFairSign, 0, 0, 0,
    (void *)0x2d7, (void *)fn_1_3D2224, 0, 0, 0, (void *)0x2d8, (void *)fn_1_3D2228, 0, 0, 0, (void *)0x2d9,
    (void *)fn_1_3D222C, 0, 0, (void *)0x1, (void *)0x2da, (void *)fn_1_3D2230, 0, 0, (void *)0x1, (void *)0x2db,
    (void *)fn_1_3D2234, 0, 0, (void *)0x1, (void *)0x2dc, (void *)fn_1_3D2238, 0, 0, 0, (void *)0x2dd,
    (void *)Motion_UpdateCoachClosePlaySign, 0, 0, 0, (void *)0x2de, (void *)Motion_UpdateCoachWaveHomeSign, 0, 0, 0, (void *)0x2df, (void *)fn_1_3D2244,
    0, 0, 0, (void *)0x2e0, (void *)fn_1_3D2248, 0, 0, 0, (void *)0x2e1, (void *)fn_1_3D224C, 0, 0, 0,
    (void *)0x2e2, (void *)fn_1_3D2250, 0, 0, 0, (void *)0x2e3, (void *)fn_1_3D2254, 0, 0, 0, (void *)0x2e4,
    (void *)fn_1_3D2258, 0, 0, 0, (void *)0x2e5, (void *)fn_1_3D225C, 0, 0, 0, (void *)0x2e6, (void *)Motion_UpdateOnDeckWait,
    0, 0, 0, (void *)0x2e7, (void *)Motion_UpdatePitchFinish, 0, 0, 0, (void *)0x2e8,
    (void *)Motion_UpdatePitchFinishReady, 0, 0, 0, (void *)0x2e9, (void *)Motion_UpdateWatchHitToRight, 0, 0, 0,
    (void *)0x2ea, (void *)Motion_UpdateWatchHitToLeft, 0, 0, 0, (void *)0x2eb, (void *)Motion_UpdateWatchHighFly,
    0, 0, 0, (void *)0x2ec, (void *)Motion_UpdateReachLowComebacker, 0, 0, 0, (void *)0x2ed,
    (void *)Motion_UpdateReachComebackerRight, 0, 0, 0, (void *)0x2ee, (void *)Motion_UpdateReachComebackerLeft, 0,
    0, 0, (void *)0x2ef, (void *)Motion_UpdateChargeBunt, 0, 0, 0, (void *)0x2f0, (void *)fn_1_3D268C, 0, 0, 0,
    (void *)0x2f1, (void *)Motion_UpdatePitcherLowCatchBehindReady, 0, 0, 0, (void *)0x2f2, (void *)Motion_UpdatePitcherLowCatchBehind, 0,
    (void *)0x2, 0, (void *)0x2f3, (void *)Motion_UpdatePitcherLowCatchEndWithBall, 0, (void *)0x2, 0,
    (void *)0x2f4, (void *)Motion_UpdatePitcherLowCatchEndWithoutBall, 0, (void *)0x2, 0, (void *)0x2f5,
    (void *)Motion_UpdatePitcherLowCatchEndRelaxed, 0, (void *)0x2, 0, (void *)0x2f6, (void *)Motion_UpdatePitcherFallingCatchReady, 0, 0, 0,
    (void *)0x2f7, (void *)Motion_UpdatePitcherFallingCatch, 0, (void *)0x2, 0, (void *)0x2f8,
    (void *)Motion_UpdatePitcherFallRiseWithBall, 0, (void *)0x2, 0, (void *)0x2f9,
    (void *)Motion_UpdatePitcherFallRiseWithoutBall, 0, (void *)0x2, 0, (void *)0x2fa,
    (void *)Motion_UpdatePitcherFallRiseSlowly, 0, (void *)0x2, 0, (void *)0x2fb,
    (void *)Motion_UpdateHomeRunCollapse, 0, 0, (void *)0x1, (void *)0x2fc, (void *)Motion_UpdateHomeRunSlump, 0, 0,
    (void *)0x1, (void *)0x2fd, (void *)Motion_UpdatePitcherDuckThrow, 0, 0, (void *)0x1, (void *)0x2fe,
    (void *)fn_1_3D2E70, 0, 0, (void *)0x1, (void *)0x2ff, (void *)fn_1_3D2F6C, 0, 0, 0, (void *)0x300,
    (void *)fn_1_3D3068, 0, 0, 0, (void *)0x301, (void *)fn_1_3D3164, 0, 0, 0, (void *)0x302, (void *)fn_1_3D3260,
    0, 0, 0, (void *)0x303, (void *)fn_1_3D335C, 0, 0, 0, (void *)0x304, (void *)fn_1_3D3458, 0, 0, 0,
    (void *)0x305, (void *)fn_1_3D3554, 0, 0, 0, (void *)0x306, (void *)fn_1_3D3650, 0, 0, 0, (void *)0x307,
    (void *)Motion_UpdateRelayCall, 0, (void *)0x2, 0, (void *)0x308, (void *)Motion_UpdateRelayWait, 0,
    (void *)0x2, 0, (void *)0x309, (void *)Motion_UpdateRelayCatchReady, 0, (void *)0x2, 0, (void *)0x30a,
    (void *)Motion_UpdateRelayCatch, 0, (void *)0x2, 0, (void *)0x30b, (void *)Motion_UpdateRelayHighCatchReady, 0, (void *)0x2, 0,
    (void *)0x30c, (void *)Motion_UpdateRelayHighCatch, 0, (void *)0x2, 0, (void *)0x30d, (void *)Motion_UpdateRelayLowCatchReady, 0,
    (void *)0x2, 0, (void *)0x30e, (void *)Motion_UpdateRelayLowCatch, 0, (void *)0x2, 0, (void *)0x30f,
    (void *)Motion_UpdateTurningThrowGloveSide, (void *)0x4, (void *)0x3, (void *)0x1, (void *)0x310,
    (void *)Motion_UpdateTurningThrowBehind, (void *)0x4, (void *)0x3, (void *)0x1, (void *)0x311,
    (void *)Motion_UpdateTurningThrowLongWay, (void *)0x4, (void *)0x3, (void *)0x1, (void *)0x312,
    (void *)Motion_UpdateTurningThrowArmSide, (void *)0x4, (void *)0x3, (void *)0x1, (void *)0x313,
    (void *)Motion_UpdateRelayTurnWithBall, 0, (void *)0x2, (void *)0x1, (void *)0x314,
    (void *)Motion_UpdateRelayTurnWithoutBall, 0, (void *)0x2, (void *)0x1, (void *)0x315,
    (void *)Motion_UpdateRelayTurnRelaxed, 0, (void *)0x2, (void *)0x1, (void *)0x316,
    (void *)Motion_UpdateDoublePlayThrowEnd, 0, (void *)0x2, 0, (void *)0x317, (void *)Motion_UpdateThrowAfterLunge,
    0, (void *)0x3, (void *)0x1, (void *)0x318, (void *)Motion_UpdateRunnerRoundBaseStart, 0, 0, 0, (void *)0x319, (void *)Motion_UpdateRunnerRoundBaseEnd, 0,
    0, 0, (void *)0x31a
};

/* Tells whether the man at the base is in a stretched catch or coming back from it. */
s32 Fielder_IsInStretchCatch(u8 arg0) {
    switch (fn_1_3D652C_GetSlotId(arg0)) {
    case 0x74: case 0x76: case 0x78: case 0x79: case 0x7B: case 0x7D: case 0x7E: case 0x82: case 0x83: case 0x84:
    case 0x86: case 0x87: case 0x88: case 0x8A: case 0x8B: case 0x8C: case 0x8E: case 0x8F:
        return 1;
    }
    return 0;
}

/* Tells whether the fielder is catching, on the run, a fly that goes away from him. */
s32 Fielder_IsInChaseCatch(u8 arg0) {
    u32 r = fn_1_3D652C_GetSlotId(arg0);
    if (r == 0xC5 || r == 0xC3 || r == 0xC0) {
        return 1;
    }
    return 0;
}

const u8 lbl_1_rodata_289F0[8] = { 0, 150, 0, 0, 0, 0, 0, 0 };
