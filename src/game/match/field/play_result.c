/* PlayTask, Play and Runner. Code from 0x3DD024 to 0x3DFC20 of ovl_main. */
#include "common.h"
#include "engine/file/files.h"
#include "game/match/field/field_play.h"
#include "game/match/match_state.h"
#include "game/types.h"
#include "game/match/field/types.h"
#include "engine/2d/update_task.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "pair.h"
#include "game/match/announcer.h"
#include "game/match/field/fielder_speed_and_look.h"
#include "game/match/field/play_calls.h"
#include "game/match/field/play_scene.h"
#include "game/match/match_heroes_and_sides.h"
#include "game/match/match_setup.h"
#include "game/league/league_info_menus.h"
#include "game/league/league_options_menu.h"
#include "game/model/model.h"
#include "game/season/ui/injury_report_list.h"
#include "game/anim/anim.h"
#include "game/roster/player_card.h"
#include "game/stadium/collision_geometry.h"
#include "game/match/at_bat/at_bat_state.h"
#include "game/match/field/play_scene_data.h"
#include "game/match/game_state.h"
#include "game/match/field/play_task_data.h"
/* Speed grade (0-15) of a man to one of the five classes used below. */
/* Factor of the seconds a fielder needs, by speed grade. */
/* Factor by difficulty; 4 = played by hand. */
/* Frames per metre, by speed class: an easy run, a safe one, a close one, the last chance, a cover run. */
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
extern u8 *gAtBat;
extern u8 *gField;
extern float lbl_1_rodata_28958;
#pragma cplusplus on
extern "C" {
/* Message and texture ids of the two result windows (LeagueMatchCard_SetState to LeagueScheduleMatchCard_BuildParts): they start
 * their original file's .data, so they go first once this file is split at League_SetMatchIndex. */
}
#pragma cplusplus reset
extern f32 lbl_1_rodata_28B68;
extern u8 *lbl_1_bss_12068;
extern u8 lbl_1_bss_13640;
extern u8 lbl_1_bss_13641;
typedef struct Vec3DD { f32 x, y, z; } Vec3DD;
typedef struct Obj3DD704 { u8 pad[0x34]; u8 flag : 1; } Obj3DD704;
extern void *lbl_1_data_131D58[];
extern void *lbl_1_data_131D64[];
typedef struct Arg3DD124 { u8 pad[4]; s32 f4; } Arg3DD124;
typedef struct Obj3DD4DC { u8 pad0[0x38]; Vec3DD vec38; u8 pad44[0x2C]; u8 f70; } Obj3DD4DC;
#pragma cplusplus on
class Obj3DD124 { public: virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual s32 v1C(); };
#pragma cplusplus reset

extern f32 lbl_1_rodata_28DD8[];
extern const f32 lbl_1_rodata_28DDC[];
static inline u8 conv_28DD8(u32 x) {
    return ((s32)((lbl_1_rodata_28DD8[0] + (f32)x) / lbl_1_rodata_28DDC[0])) & 7;
}
extern u8 *gField;
extern MatchState *gMatch;
extern FieldRunner *gCurrentRunner;
extern void Bases_ScoreRunner(u8);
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
extern u8 *gGameState;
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
extern void *lbl_1_data_131D1C[];
extern void *lbl_1_data_131D34[];
extern void *lbl_1_data_131D40[];
extern void *lbl_1_data_131D4C[];
extern float gArmThrowPace[];
void Play_Reset();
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
extern u8 *gField;

#pragma dont_inline off

#pragma dont_inline reset

extern unsigned char *gField;
extern float lbl_1_rodata_28974;
extern float lbl_1_rodata_2897C;
extern float gArmThrowPace[];
extern float lbl_1_rodata_28958, lbl_1_rodata_28974, lbl_1_rodata_2897C, gArmThrowPace[16];
extern float gArmThrowPace[16];

#pragma opt_common_subs off

#pragma opt_common_subs reset

#pragma opt_common_subs off

#pragma opt_common_subs reset

static inline void *fn_1_3D248C_Player(int i) {
    return ((PlayScene *)Play_GetScene())->fielders[i];
}

static inline void fn_1_3D248C_Seek(unsigned char *w, int i) {
    Anim_SetShare((unsigned char *)fn_1_3D248C_Player(i) + 0x250, *(float *)(w + i * 0x150 + 0x3d0));
}

static inline void fn_1_3D248C_Add2(float add) {
    float lim = gArmThrowPace[16];
    *(float *)(gField + (s32)((FieldPlay *)gField)->motionFielder * 0x150 + 0x3d0) += add;
    if (*(float *)(gField + (s32)((FieldPlay *)gField)->motionFielder * 0x150 + 0x3d0) >= lim) {
        *(float *)(gField + (s32)((FieldPlay *)gField)->motionFielder * 0x150 + 0x3d0) = lim;
    }
}

#pragma dont_inline off

#pragma dont_inline reset

#pragma opt_optimizecontrolflow off
static inline u32 Id3D567C(u32 i) {
    u32 r;
    if (i >= 9) {
        r = 0;
    } else {
        r = 0;
        if (Play_GetScene() != 0 && ((PlayScene *)Play_GetScene())->fielders[(u8)i] != 0) {
            r = FieldModel_GetMotion(((void *)((PlayScene *)Play_GetScene())->fielders[(u8)i]), 0, 2);
        }
    }
    return r;
}

#pragma opt_optimizecontrolflow reset

#pragma opt_optimizecontrolflow off
static inline u32 Id3D5718(u32 i) {
    u32 r;
    if (i >= 9) {
        r = 0;
    } else {
        r = 0;
        if (Play_GetScene() != 0 && ((PlayScene *)Play_GetScene())->fielders[(u8)i] != 0) {
            r = FieldModel_GetMotion(((void *)((PlayScene *)Play_GetScene())->fielders[(u8)i]), 0, 2);
        }
    }
    return r;
}

#pragma opt_optimizecontrolflow reset

#pragma dont_inline off
inline u32 fn_1_3D5A34_GetSlotId(u8 slot) {
    u32 r;
    if (slot >= 9) {
        r = 0;
    } else {
        r = 0;
        if (Play_GetScene() != 0 && ((PlayScene *)Play_GetScene())->fielders[slot] != 0) {
            r = FieldModel_GetMotion(((void *)((PlayScene *)Play_GetScene())->fielders[slot]), 0, 2);
        }
    }
    return r;
}

#pragma dont_inline off
inline u32 fn_1_3D5B74_GetSlotId(u8 slot) {
    u32 r;
    if (slot >= 9) {
        r = 0;
    } else {
        r = 0;
        if (Play_GetScene() != 0 && ((PlayScene *)Play_GetScene())->fielders[slot] != 0) {
            r = FieldModel_GetMotion(((void *)((PlayScene *)Play_GetScene())->fielders[slot]), 0, 2);
        }
    }
    return r;
}
#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline off
#pragma inline_depth(8)
static inline void *Get3D6198(u8 i) {
    void *r;
    if (i >= 9) return 0;
    r = 0;
    {
        if (Play_GetScene() != 0) {
            if (((PlayScene *)Play_GetScene())->fielders[i] != 0) {
                r = (void *)FieldModel_GetMotion(((void *)((PlayScene *)Play_GetScene())->fielders[i]), 0, 2);
            }
        }
    }
    return r;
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
        if (Play_GetScene() != 0 && ((PlayScene *)Play_GetScene())->fielders[(u8)i] != 0) {
            r = FieldModel_GetMotion(((void *)((PlayScene *)Play_GetScene())->fielders[(u8)i]), 0, 2);
        }
    }
    return r;
}

#pragma opt_optimizecontrolflow reset
#pragma dont_inline on

#pragma dont_inline off
#pragma opt_optimizecontrolflow off
static inline u32 Id3D635C(u32 i) {
    u32 r;
    if (i >= 9) {
        r = 0;
    } else {
        r = 0;
        if (Play_GetScene() != 0 && ((PlayScene *)Play_GetScene())->fielders[(u8)i] != 0) {
            r = FieldModel_GetMotion(((void *)((PlayScene *)Play_GetScene())->fielders[(u8)i]), 0, 2);
        }
    }
    return r;
}

#pragma opt_optimizecontrolflow reset
#pragma dont_inline off
#pragma opt_optimizecontrolflow off
static inline u32 Id3D63F4(u32 i) {
    u32 r;
    if (i >= 9) {
        r = 0;
    } else {
        r = 0;
        if (Play_GetScene() != 0 && ((PlayScene *)Play_GetScene())->fielders[(u8)i] != 0) {
            r = FieldModel_GetMotion(((void *)((PlayScene *)Play_GetScene())->fielders[(u8)i]), 0, 2);
        }
    }
    return r;
}

#pragma opt_optimizecontrolflow reset
#pragma dont_inline on

#pragma dont_inline off
inline u32 fn_1_3D652C_GetSlotId(u8 slot) {
    u32 r;
    if (slot >= 9) {
        r = 0;
    } else {
        r = 0;
        if (Play_GetScene() != 0 && ((PlayScene *)Play_GetScene())->fielders[slot] != 0) {
            r = FieldModel_GetMotion(((void *)((PlayScene *)Play_GetScene())->fielders[slot]), 0, 2);
        }
    }
    return r;
}

#pragma dont_inline reset
#pragma dont_inline off
#pragma auto_inline off
static inline void End_3D703C(void) {
    if ((s8)(u8)((FieldPlay *)gField)->overFence == 0 && ((FieldPlay *)gField)->groundRuleDouble == 0) {
        Hud_HideFielderName();
    }
    ((FieldPlay *)gField)->state = 2;
    ((FieldPlay *)gField)->stateStep = 0;
}
/* One step of the replay after a play. */

s32 Match_IsHomeRunMode(void);

#pragma auto_inline reset
#pragma dont_inline reset

extern u8 *gField;
#pragma dont_inline off
#pragma inline_depth(8)
static inline void Step3D79CC(void) {
    if (lbl_1_bss_13641 >= (u32)(9 + (gMatch->hasDesignatedHitter != 0))) {
        lbl_1_bss_13641 = 0;
        lbl_1_bss_13640++;
    }
    ((FieldPlay *)gField)->stateStep = 0;
}

#pragma inline_depth()
#pragma dont_inline reset

extern void Play_Update(void);

/* Turns the arrow of a base towards the next one. */

extern s32 Rand_Range(s32);
/* Decides at random whether a sign may be stolen, by the kind of the play that was called. */

/* One step of the ball in play. */

/* One point of the ball's path, six frames after the one before. */
#define GAME gMatch
#define STATE ((State3D8C14 *)gField)
#define FIELDER (((Men3D8C14 *)gField)->man)
#define MEN (((OutMen3D8C14 *)gField)->man)
/* What the man who covers a base has to spare. */
#pragma dont_inline off
#pragma fp_contract off
#define MAN_X(i) (*(f32 *)(gField + 0x2C8 + (i) * 0x150))
#define MAN_Z(i) (*(f32 *)(gField + 0x2CC + (i) * 0x150))
/* An infielder is backed up by the outfielder on that side of the field. */
static inline u8 outfielder3D8C14(u8 man) {
    if (man < 7) {
        if (((AtBatState *)gAtBat)->hitDirection < -18) {
            return 7;
        }
        if (((AtBatState *)gAtBat)->hitDirection > 18) {
            return 9;
        }
        return 8;
    }
    return man;
}
/* Picks who runs for a batted ball and where he meets it. */

#pragma fp_contract reset
#pragma dont_inline reset
/* A ball in play starts: works out who runs for it. */

#undef GAME
#undef STATE
#undef FIELDER
#undef MEN
#undef MAN_X
#undef MAN_Z

#pragma dont_inline on

#pragma dont_inline reset

#pragma opt_optimizecontrolflow off
static inline s32 adj3DADBC(u8 c) {
    if (c < 0x1F) return 1;
    if (c < 0x40) return 0;
    return c < 0x6F ? -1 : 0;
}

#pragma opt_optimizecontrolflow reset

#pragma dont_inline off
#pragma peephole off

#pragma peephole reset
#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma push
#pragma opt_optimizecontrolflow off

#pragma pop

#pragma push
#pragma opt_optimizecontrolflow off

#pragma pop

#pragma push
#pragma opt_optimizecontrolflow off

#pragma pop

extern void *lbl_1_data_131D80[];
#pragma dont_inline off

typedef struct { s32 a; s32 b; void (*f)(u8 *); } M3DD024;
void PlayTask_StartPlay(u8 *arg0);
typedef struct Obj3DD4DC Obj3DD4DC;
void PlayTask_BeginInjury(Obj3DD4DC *arg0);
void PlayTask_BeginBaserunning(u8 *arg0);
M3DD024 lbl_1_data_131CC8 = { 0, -1, PlayTask_StartPlay };
M3DD024 lbl_1_data_131CD4 = { 0, -1, PlayTask_StartPlay };
M3DD024 lbl_1_data_131CE0 = { 0, -1, PlayTask_BeginBaserunning };
M3DD024 lbl_1_data_131CEC = { 0, -1, (void (*)(u8 *))PlayTask_BeginInjury };
M3DD024 lbl_1_data_131CF8 = { 0, -1, PlayTask_StartPlay };
/* Prepares the task that runs a play on the field: a match, a baserunning practice or an injury. */
void *PlayTask_Create(void *arg0, s32 arg1) {
    extern s32 gPlayTask[2];
    u8 *self = (u8 *)arg0;

    UpdateTask_Create(self);
    ((PlayTask *)self)->unk0 = ((u8 *)lbl_1_data_131D80);
    *(M3DD024 *)((u8 *)&((PlayTask *)self)->unk38) = lbl_1_data_131CD4;
    gPlayTask[0] = (s32)self;
    self[0x44] = 0;
    switch (arg1) {
    case 1:
    case 2:
    case 3:
        break;
    case 4:
        *(M3DD024 *)((u8 *)&((PlayTask *)self)->unk38) = lbl_1_data_131CE0;
        break;
    case 5:
        *(M3DD024 *)((u8 *)&((PlayTask *)self)->unk38) = lbl_1_data_131CEC;
        break;
    default:
        *(M3DD024 *)((u8 *)&((PlayTask *)self)->unk38) = lbl_1_data_131CF8;
        break;
    }
    return self;
}
#pragma dont_inline reset
#pragma cplusplus on
extern "C" int fn_1_3DD124(Obj3DD124 *arg0, Arg3DD124 *arg1) {
    if (arg1->f4 == 1) {
        if (arg0->v1C() == 0) {
            return 2;
        }
    }
    return UpdateTask_OnMessage(arg0, arg1);
}
#pragma cplusplus reset

int fn_1_3DD190(void) { return 1; }

#pragma cplusplus on
/* Runs the present step of the play, once a frame. */
extern "C" void PlayTask_Update(Obj6928D8 *self) { (self->*self->m38)(); }
#pragma cplusplus reset

void fn_1_3DD1C0(void) {
}

extern s32 gPlayTask[2];
/* Ends the task of the play. */
void* PlayTask_Destroy(void* arg0, int arg1) {
    if (arg0 != 0) {
        gPlayTask[0] = 0;
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern void *lbl_1_data_131D04[];
extern void *lbl_1_data_131D10[];
/* Sets up the field for a play, with its own camera in Home Run mode. */
void PlayTask_StartPlay(u8 *arg0) {
    if (((GameState *)gGameState)->night != 0) {
        gMatch->atBatView = 3;
    } else {
        gMatch->atBatView = 2;
    }
    if (Match_IsHomeRunMode() != 0) {
        if (((GameState *)gGameState)->night != 0) {
            gMatch->atBatView = 0xB;
        } else {
            gMatch->atBatView = 0xA;
        }
        Play_CreateMatchScene();
        Play_Reset();
        ((FieldPlay *)gField)->cameraKind = 7;
        *(Unk3DD330 *)((u8 *)&((PlayTask *)arg0)->unk38) = (*(Unk3DD330 *)lbl_1_data_131D04);
    } else {
        Play_CreateMatchScene();
        Play_Reset();
        *(Unk3DD330 *)((u8 *)&((PlayTask *)arg0)->unk38) = (*(Unk3DD330 *)lbl_1_data_131D10);
    }
    PlayScene_ShowBall(Play_GetScene());
}

/* Waits until the field is loaded and then lets the play run. */
void PlayTask_WaitScene(u8 *arg0) {
    if (Play_GetScene() != NULL && PlayScene_IsReady(Play_GetScene()) != 0) {
        *(Unk3DD330 *)((u8 *)&((PlayTask *)arg0)->unk38) = (*(Unk3DD330 *)lbl_1_data_131D1C);
    }
}

extern void *lbl_1_data_131D28[];
/* In Home Run mode, waits until the field is loaded and then lets the try run. */
void PlayTask_WaitHomeRunScene(u8 *arg0) {
    if (Play_GetScene() != NULL && PlayScene_IsReady(Play_GetScene()) != 0) {
        *(Unk3DD330 *)((u8 *)&((PlayTask *)arg0)->unk38) = (*(Unk3DD330 *)lbl_1_data_131D28);
    }
}

/* First step of a baserunning practice: goes on to prepare it. */
void PlayTask_BeginBaserunning(u8 *arg0) {
    *(Unk3DD330 *)((u8 *)&((PlayTask *)arg0)->unk38) = (*(Unk3DD330 *)lbl_1_data_131D34);
}

/* Prepares a play of baserunning practice. */
void PlayTask_StartBaserunning(u8 *arg0) {
    gMatch->play = 9;
    Play_Reset(arg0);
    Play_CreateMatchScene();
    Screen_StartFadeIn(0x18);
    *(Unk3DD330 *)((u8 *)&((PlayTask *)arg0)->unk38) = (*(Unk3DD330 *)lbl_1_data_131D40);
}

/* Waits until the field of the baserunning practice is loaded. */
void PlayTask_WaitBaserunningScene(u8 *arg0) {
    if (Play_GetScene() != NULL && PlayScene_IsReady(Play_GetScene()) != 0) {
        arg0[0x70] = 1;
        *(Unk3DD330 *)((u8 *)&((PlayTask *)arg0)->unk38) = (*(Unk3DD330 *)lbl_1_data_131D4C);
    }
}

/* Runs the first frame of the baserunning practice. */
void PlayTask_UpdateBaserunningStart(Obj3DD4DC *arg0) {
    Play_Update();
    if (arg0->f70 == 0) {
        arg0->vec38 = (*(Vec3DD *)lbl_1_data_131D58);
    } else {
        arg0->f70 = arg0->f70 - 1;
    }
}

/* First step of the scene of an injury: puts the play at its beginning. */
void PlayTask_BeginInjury(Obj3DD4DC *arg0) {
    Play_SetState(0);
    arg0->vec38 = (*(Vec3DD *)lbl_1_data_131D64);
}

/* Chooses the camera for the scene of an injury. */
void PlayTask_StartInjury(u8 *arg0) {
    extern u8 *gField;
    extern u8 *gGameState;
    extern MatchState *gMatch;
    extern void *lbl_1_data_131D70[];
    ((FieldPlay *)gField)->cameraKind = 5;
    if (((GameState *)gGameState)->night != 0) {
        gMatch->atBatView = 6;
    } else {
        gMatch->atBatView = 7;
    }
    *(Vec3DD *)((u8 *)&((PlayTask *)arg0)->unk38) = (*(Vec3DD *)lbl_1_data_131D70);
}

extern void Injury_UpdateScene(void);
extern void *PlayTask_Create(void *, s32);
extern void *gGameRoot[];
/* Runs the play, once a frame. */
void PlayTask_UpdatePlay(void) {
    Play_Update();
}

extern void HomeRun_UpdatePlay(void);
/* Runs a try of Home Run mode, once a frame. */
void PlayTask_UpdateHomeRun(void) { HomeRun_UpdatePlay(); }

/* Runs the scene of an injury, once a frame. */
void PlayTask_UpdateInjury(void) {
    Injury_UpdateScene();
}

/* Starts the task of a play after the ball is hit or gets away. */
void PlayTask_LaunchPlay(void) {
    void *a = gGameRoot[0];
    void *p = Memory_New(0x74);
    void *q = p ? (PlayTask_Create)(p, 0) : p;
    if (q != 0) {
        Task_Start(q, a, -1);
    }
}

/* Starts the task of a baserunning practice. */
void PlayTask_LaunchBaserunning(void) {
    void *a = gGameRoot[0];
    void *p = Memory_New(0x74);
    void *q = p ? (PlayTask_Create)(p, 4) : p;
    if (q != 0) {
        Task_Start(q, a, -1);
    }
}

/* Starts the task of the scene of an injury. */
void PlayTask_LaunchInjury(void) {
    extern void *gGameRoot[];
    void *r31 = gGameRoot[0];
    void *p = Memory_New(0x74);
    void *q = p ? (PlayTask_Create)(p, 5) : p;
    if (q != 0) {
        Task_Start(q, r31, -1);
    }
}

#pragma dont_inline off
static inline Obj3DD704 *Get_3DD704(void) {
    Obj3DD704 *p = *(Obj3DD704 **)gPlayTask;
    if (p != 0 && ((Obj3DD704 *)gPlayTask[0])->flag) return 0;
    return p;
}
/* Closes the play: removes its task and the scene of the field. */
void PlayTask_Close(void) {
    if (Get_3DD704() != 0) {
        Task_Kill(Get_3DD704());
    }
    if (Play_GetScene() != 0) {
        Task_Kill(Play_GetScene());
    }
}
#pragma dont_inline reset
#pragma dont_inline off
#pragma inline_depth(8)
typedef struct { u8 *p; u8 pad[0x14]; } E3DD788;
typedef struct { u8 pad0[0x19F90]; E3DD788 e[10]; } G3DD788;
static inline void Inc3DD788(u32 n) {
    u8 *p = ((FieldPlay *)gField)->fielder[n - 1].unk8;
    s32 j = n < 7 ? n : 7;
    if (*(u8 *)(j + (u32)p + 0x1B) < 0xFF) (*(u8 *)(j + (u32)p + 0x1B))++;
}
static inline void Games3DD788(u32 i) {
    u8 *p = (u8 *)gMatch->runner[i + 3].batting;
    if (((BattingLine *)p)->unk19 < 0xFF) ((BattingLine *)p)->unk19++;
}
static inline void Body3DD788(u32 n) {
    u8 *p;
    u16 mask;
    u32 i;
    p = (u8 *)gMatch->runner[n + 3].batting;
    if (((BattingLine *)p)->unk18 < 0xFF) ((BattingLine *)p)->unk18++;
    Inc3DD788(n);
    mask = ((FieldPlay *)gField)->unkC4;
    for (i = 1; i <= 9; i++) {
        if (i != n && (mask & (1 << i))) {
            Games3DD788(i);
            Inc3DD788(i);
        }
    }
    ((FieldPlay *)gField)->unkC4 = 0;
}
/* Gives the putout to the fielder who made it and the assists to those who helped. */
void Play_RecordPutout(void) {
    u8 flag = ((FieldPlay *)gField)->buntFoulOut;
    u32 n = ((FieldPlay *)gField)->putoutBy;
    if (flag == 0 && n >= 1) {
        Body3DD788(n);
    }
    ((FieldPlay *)gField)->putoutBy = 0;
}
#pragma inline_depth(smart)
#pragma dont_inline reset

/* Charges an error to a fielder and to his team, once in each play. */
void Play_RecordError(u8 arg0) {
    u8 *p;
    int i;
    u32 off;
    if (((FieldPlay *)gField)->unk284 != 0) return;
    ((FieldPlay *)gField)->unk284 = 1;
    p = *(u8 **)(lbl_1_bss_12068 + 4) + gMatch->inning;
    if (p[0x830] < 0xFF) p[0x830]++;
    p = *(u8 **)(lbl_1_bss_12068 + 4);
    if (p[0x805] < 0xFF) p[0x805]++;
    off = arg0 * 0x150;
    p = *(u8 **)(gField + off + 0x168);
    if (p[0x1A] < 0xFF) p[0x1A]++;
    p = *(u8 **)(gField + off + 0x168);
    i = arg0 < 7 ? arg0 : 7;
    if (p[i + 0x1B] < 0xFF) p[i + 0x1B]++;
}

/* Notes that a runner was caught stealing, for him, the pitcher and the catcher. */
void Runner_RecordCaughtStealing(s32 arg0) {
    u8 *p;
    p = ((FieldPlay *)gField)->runner[arg0].injury;
    if (p[0x17] < 0xFF) p[0x17]++;
    p = ((FieldPlay *)gField)->fielder[1].unk8;
    if (p[0x23] < 0xFF) p[0x23]++;
    p = (u8 *)gMatch->pitchingLines[1];
    if (p[0x18] < 0xFF) p[0x18]++;
    p = gMatch->fielder[0].record;
    if (p[0x18] < 0xFF) p[0x18]++;
}

/* Notes a stolen base for the runner, and against the pitcher and the catcher. */
void Runner_RecordStolenBase(s32 arg0) {
    u8 *p;
    p = ((FieldPlay *)gField)->runner[arg0].injury;
    if (p[0x16] < 0xFF) p[0x16]++;
    p = ((FieldPlay *)gField)->runner[arg0].injury;
    if (p[0x17] < 0xFF) p[0x17]++;
    p = ((FieldPlay *)gField)->fielder[1].unk8;
    if (p[0x24] < 0xFF) p[0x24]++;
    p = (u8 *)gMatch->pitchingLines[1];
    if (p[0x17] < 0xFF) p[0x17]++;
    p = gMatch->fielder[0].record;
    if (p[0x17] < 0xFF) p[0x17]++;
}
#pragma dont_inline off
#pragma inline_depth(8)
static inline void Pitch3DDAF4(u8 *p) {
    u8 u = ((FieldPlay *)p)->hitBases;
    s32 v = (s8)u;
    if (v == -0x80 || v > 0) return;
    if (v == 0 || (u8)(((FieldPlay *)p)->runner[1].startBase | ((FieldPlay *)p)->runner[2].startBase | ((FieldPlay *)p)->runner[3].startBase) == 0) {
        ((FieldPlay *)p)->hitBases = (s8)((FieldPlay *)p)->runner[0].from >> 1;
        return;
    }
    if (((FieldPlay *)p)->firstHolder < 7) {
        ((FieldPlay *)p)->hitBases = 1;
        return;
    }
    if ((u & 0xf) * 2 < (s8)((FieldPlay *)p)->runner[0].from && ((FieldPlay *)p)->unkE7 != 0) {
        ((FieldPlay *)p)->hitBases = u & 0xf;
    } else {
        ((FieldPlay *)p)->hitBases = (s8)((FieldPlay *)p)->runner[0].from >> 1;
    }
}
/* Closes how many bases the hit was worth, before an error or an out changes it. */
void Play_SettleHitBases(void) {
    if (gMatch->play == 0 || gMatch->play == 4) {
        if (!(((FieldPlay *)gField)->runner[0].flags & 0x100)) {
            Pitch3DDAF4(gField);
        }
    }
    if (((FieldPlay *)gField)->runner[0].flags & 0x4000) {
        ((FieldPlay *)gField)->runner[0].flags &= ~0x4000;
    }
}
#pragma inline_depth(smart)
#pragma dont_inline reset

/* Works out for the moment how many bases the hit is worth when the ball gets to an outfielder. */
void Play_EstimateHitBases(void) {
    u8 *p = gField;
    s32 v;

    if (((FieldPlay *)p)->firstHolder < 7 || (s8)((FieldPlay *)p)->hitBases != 0 || ((FieldPlay *)p)->runner[0].flags >= 0) {
        return;
    }

    ((FieldPlay *)p)->hitBases = (((s8)((FieldPlay *)p)->runner[0].from + 1) >> 1) | 0x80;
    p = gField;
    if ((((FieldPlay *)p)->runner[1].startBase | ((FieldPlay *)p)->runner[2].startBase | ((FieldPlay *)p)->runner[3].startBase) == 0) {
        return;
    }
    if (((FieldPlay *)p)->on[1] != 0) {
        ((FieldPlay *)p)->hitBases = 1;
        return;
    }
    if ((s8)((FieldPlay *)p)->unk3206 == 0) {
        return;
    }
    v = (s8)((FieldPlay *)p)->runner[0].from >> 1;
    if (v >= (s8)((FieldPlay *)p)->unk3206) {
        return;
    }
    switch (v) {
    case 1:
        *(s8 *)&((FieldPlay *)p)->hitBases = -0x7F;
        break;
    case 2:
        *(s8 *)&((FieldPlay *)p)->hitBases = -0x7E;
        break;
    case 3:
        *(s8 *)&((FieldPlay *)p)->hitBases = -0x7D;
        break;
    }
}

extern u8 *lbl_1_bss_1205C;
/* Keeps in the fielder's record the inning in which he made a great play. */
void Fielder_NoteGreatPlayInning(s32 arg0) {
    *(u8 *)(((FieldPlay *)gField)->fielder[arg0].unk8 + 0x40) = *lbl_1_bss_1205C;
}

/* Works out how the play is scored and marks it if it was more than an ordinary out. */
void Play_ResolveResult(void) {
    void Play_ChooseResult(void);
    s32 n;
    u8 b;
    int a;

    Play_ChooseResult();
    if (((FieldPlay *)gField)->foul != 0) {
        return;
    }
    switch ((s16)((FieldPlay *)gField)->resultCode) {
    default:
        return;
    case 0 ... 0x3F:
        a = 1;
        break;
    case 0x40 ... 0x48:
        a = 0;
        break;
    case 0x49 ... 0x51:
        a = 1;
        break;
    case 0x52 ... 0x6E:
        a = 0;
        break;
    case 0x6F ... 0x7FFFFFFF:
        a = 1;
        break;
    }
    gMatch->inningReached |= a;
    n = (s16)((FieldPlay *)gField)->resultCode;
    if (n < 0x40) {
        b = 1;
    } else if (n < 0x49) {
        b = 0;
    } else if (n < 0x52) {
        b = 1;
    } else {
        b = n >= 0x6F;
    }
    (*(u8 **)lbl_1_bss_12068)[0x886] |= b;
}

/* Tells whether a result is something other than an ordinary ground out or fly out. */
u8 Play_IsNotOrdinaryOut(s32 arg0) {
    if (arg0 < 0x40) {
        return 1;
    }
    if (arg0 < 0x49) {
        return 0;
    }
    if (arg0 < 0x52) {
        return 1;
    }
    return arg0 >= 0x6F;
}

#pragma dont_inline off
#pragma inline_depth(8)
static inline s32 Wind3DDE3C(s32 h) {
    if (h < -15) return 7;
    return (h > 15) + 8;
}
/* Scores the hit as a single, to the fielder or the field it went to. */
void Play_SetSingleResult(void) {
    extern u8 *gAtBat;
    u8 *p = gField;
    if (((FieldPlay *)p)->firstTouch == 0) {
        ((FieldPlay *)p)->resultCode = (u8)(((FieldPlay *)p)->chosen - 1);
    } else if (((FieldPlay *)p)->firstTouch < 7) {
        ((FieldPlay *)p)->resultCode = (u8)(((FieldPlay *)p)->firstTouch - 1);
    } else {
        ((FieldPlay *)p)->resultCode = (u8)(Wind3DDE3C(((AtBatState *)gAtBat)->hitDirection) - 1);
    }
}
#pragma inline_depth(smart)
#pragma dont_inline reset

#pragma dont_inline off
#pragma inline_depth(8)
static inline s32 Wind3DDEC4(s32 h) {
    if (h < -15) return 7;
    return (h > 15) + 8;
}
/* Scores the hit as a double, to the fielder or the field it went to. */
void Play_SetDoubleResult(void) {
    u8 *p = gField;
    if (((FieldPlay *)p)->groundRuleDouble != 0) {
        ((FieldPlay *)p)->resultCode = (u8)(((FieldPlay *)p)->unk48 + 8);
        return;
    }
    if (((FieldPlay *)p)->firstHolder < 7) {
        if (((FieldPlay *)p)->firstTouch == 0) {
            if (((FieldPlay *)p)->chosen < 7) {
                ((FieldPlay *)p)->resultCode = (u8)(((FieldPlay *)p)->chosen - 1);
            } else {
                ((FieldPlay *)p)->resultCode = (u8)(((FieldPlay *)p)->chosen + 8);
            }
        } else {
            ((FieldPlay *)p)->resultCode = (u8)(((FieldPlay *)p)->firstHolder - 1);
        }
        return;
    }
    ((FieldPlay *)p)->resultCode = (u8)(Wind3DDEC4(((AtBatState *)gAtBat)->hitDirection) + 8);
}
#pragma inline_depth(smart)
#pragma dont_inline reset

#pragma dont_inline off
#pragma inline_depth(8)
static inline s32 Wind3DDF88(s32 h) {
    if (h < -15) return 7;
    return (h > 15) + 8;
}
/* Scores the hit as a triple, to the fielder or the field it went to. */
void Play_SetTripleResult(void) {
    extern u8 *gAtBat;
    u8 *p = gField;
    u8 v;
    if (((FieldPlay *)p)->firstTouch == 0) {
        v = ((FieldPlay *)p)->chosen;
        if (v < 7) {
            ((FieldPlay *)p)->resultCode = (u8)(v - 1);
        } else {
            ((FieldPlay *)p)->resultCode = (u8)(v + 0x11);
        }
    } else if (((FieldPlay *)p)->firstTouch < 7) {
        ((FieldPlay *)p)->resultCode = (u8)(((FieldPlay *)p)->firstTouch - 1);
    } else {
        ((FieldPlay *)p)->resultCode = (u8)(Wind3DDF88(((AtBatState *)gAtBat)->hitDirection) + 0x11);
    }
}
#pragma inline_depth(smart)
#pragma dont_inline reset
/* Scores the hit as a home run and notes if it was a walk-off, a grand slam or the first at-bat of his team. */
void Play_SetHomeRunResult(void) {
    u8 *g;
    u8 *r;
    if ((s8)(u8)((FieldPlay *)gField)->overFence != 0) {
        ((FieldPlay *)gField)->resultCode = (u8)(((FieldPlay *)gField)->unk48 + 0x14);
    } else {
        if (((FieldPlay *)gField)->firstTouch != 0 && ((FieldPlay *)gField)->firstTouch < 7) {
            ((FieldPlay *)gField)->resultCode = (u8)(((FieldPlay *)gField)->firstTouch - 1);
            return;
        }
        if (((FieldPlay *)gField)->firstTouch == 0) {
            gMatch->unk8A = ((FieldPlay *)gField)->unk48;
        } else {
            gMatch->unk8A = ((FieldPlay *)gField)->firstTouch;
        }
        ((FieldPlay *)gField)->resultCode = 0x1E;
    }
    if (gMatch->walkOff != 0) {
        gMatch->batter.batting->unk35 |= 1;
        ((BattingLine *)(u8 *)gMatch->batter.batting)->flags33 |= 0x20;
    }
    if (((Player *)gMatch->fielder[0].who)->throwingHand == 1) {
        r = (u8 *)gMatch->batter.batting;
        if (((BattingLine *)r)->homeRunsVersusLefty < 0xFF) {
            ((BattingLine *)r)->homeRunsVersusLefty++;
        }
    }
    if (Bases_CountScoringAtPitch() != 0) {
        r = (u8 *)gMatch->batter.batting;
        if (((BattingLine *)r)->homeRunsScoring < 0xFF) {
            ((BattingLine *)r)->homeRunsScoring++;
        }
    }
    if (((FieldPlay *)gField)->runs == 4) {
        r = (u8 *)gMatch->batter.batting;
        if (((BattingLine *)r)->homeRunsLoaded < 0xFF) {
            ((BattingLine *)r)->homeRunsLoaded++;
        }
        gMatch->batter.batting->unk35 |= 2;
    }
    g = ((u8 *)gMatch);
    if (((MatchState *)g)->inning == 1) {
        if (((FieldPlay *)gField)->runs == (*(u8 **)lbl_1_bss_12068 + ((MatchState *)g)->inning)[0x806] && (*(u8 **)lbl_1_bss_12068)[5] == 0) {
            gMatch->batter.batting->unk35 |= 4;
            ((BattingLine *)(u8 *)gMatch->batter.batting)->flags33 |= 0x80;
        }
    }
}
#pragma dont_inline off
#pragma inline_depth(8)
typedef struct { u8 *p; u8 pad[0x14]; } E3DE234;
typedef struct { u8 pad0[0x19F90]; E3DE234 e[10]; } G3DE234;
static inline void Inc3DE234(u32 n) {
    u8 *p = ((FieldPlay *)gField)->fielder[n - 1].unk8;
    s32 j = n < 7 ? n : 7;
    if (*(u8 *)(j + (u32)p + 0x1B) < 0xFF) (*(u8 *)(j + (u32)p + 0x1B))++;
}
static inline void Games3DE234(u32 i) {
    u8 *p = (u8 *)gMatch->runner[i + 3].batting;
    if (((BattingLine *)p)->unk19 < 0xFF) ((BattingLine *)p)->unk19++;
}
static inline void Body3DE234(u32 n) {
    u8 *p;
    u32 i;
    u16 mask;
    p = (u8 *)gMatch->runner[n + 3].batting;
    if (((BattingLine *)p)->unk18 < 0xFF) ((BattingLine *)p)->unk18++;
    Inc3DE234(n);
    mask = ((FieldPlay *)gField)->unkC4;
    for (i = 1; i <= 9; i++) {
        if (i != n && (mask & (1 << i))) {
            Games3DE234(i);
            Inc3DE234(i);
        }
    }
    ((FieldPlay *)gField)->unkC4 = 0;
}
static inline void Commit3DE234(void) {
    u8 flag = ((FieldPlay *)gField)->buntFoulOut;
    u32 n = ((FieldPlay *)gField)->putoutBy;
    if (flag == 0 && n >= 1) {
        Body3DE234(n);
    }
    ((FieldPlay *)gField)->putoutBy = 0;
}
/* Scores the out of the batter: grounder, double play, line drive or fly, by the fielder. */
void Play_SetOutResult(void) {
    u8 *s = gField;
    if (((FieldPlay *)s)->unk22 == 0 && ((FieldPlay *)s)->firstHolder < 7 && (((FieldPlay *)s)->unkB >= 2 || ((FieldPlay *)s)->unk11 >= 2)) {
        ((FieldPlay *)gField)->resultCode = (u8)(((FieldPlay *)gField)->firstTouch + 0x48);
        return;
    }
    if (((FieldPlay *)gField)->infieldFly != 0) {
        if (((FieldPlay *)gField)->putoutBy < 1) {
            ((FieldPlay *)gField)->putoutBy = ((FieldPlay *)gField)->unk48 + 1;
        }
        Commit3DE234();
    }
    s = gField;
    if (((FieldPlay *)s)->unk22 != 0) {
        if (gMatch->play != 4 && ((AtBatState *)gAtBat)->hitLift < 0x14) {
            if (((FieldPlay *)s)->firstTouch == 2) {
                ((FieldPlay *)s)->resultCode = (u8)(((FieldPlay *)s)->firstTouch + 0x51);
            } else if (((FieldPlay *)s)->firstTouch == 1) {
                ((FieldPlay *)s)->resultCode = 0x64;
            } else {
                ((FieldPlay *)s)->resultCode = (u8)(((FieldPlay *)s)->firstTouch + 0x63);
            }
        } else if (((FieldPlay *)s)->unk105 != 0) {
            ((FieldPlay *)gField)->resultCode = (u8)(((FieldPlay *)gField)->firstTouch + 0x5A);
        } else {
            ((FieldPlay *)gField)->resultCode = (u8)(((FieldPlay *)gField)->firstTouch + 0x51);
        }
    } else if (((FieldPlay *)s)->infieldFly != 0) {
        ((FieldPlay *)s)->resultCode = (u8)(((FieldPlay *)s)->unk48 + 0x51);
    } else {
        ((FieldPlay *)s)->resultCode = (u8)(((FieldPlay *)s)->firstTouch + 0x3F);
    }
}
#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma opt_lifetimes off
#pragma dont_inline off
#pragma inline_depth(8)
typedef struct { u8 *q; u8 pad[0x14c]; } R3DE4F0;
typedef struct { u8 pad[0x168]; R3DE4F0 r[1]; } T3DE4F0;
static inline u8 *Q3DE4F0(u32 n) { return ((FieldPlay *)gField)->fielder[n - 1].unk8; }
static inline void Inc3DE4F0(u8 *p, u32 n) {
    s32 j = n < 7 ? n : 7;
    if (*(u8 *)(j + (u32)p + 0x1B) < 0xFF) (*(u8 *)(j + (u32)p + 0x1B))++;
}
static inline void Hit3DE4F0(u32 arg0) {
    u8 *p;
    int i;
    if (((FieldPlay *)gField)->unk284 != 0) return;
    ((FieldPlay *)gField)->unk284 = 1;
    p = *(u8 **)(lbl_1_bss_12068 + 4) + gMatch->inning;
    if (p[0x830] < 0xFF) p[0x830]++;
    p = *(u8 **)(lbl_1_bss_12068 + 4);
    if (p[0x805] < 0xFF) p[0x805]++;
    p = ((FieldPlay *)gField)->fielder[arg0 - 1].unk8;
    if (p[0x1A] < 0xFF) p[0x1A]++;
    p = Q3DE4F0(arg0);
    i = arg0 < 7 ? arg0 : 7;
    if (p[i + 0x1B] < 0xFF) p[i + 0x1B]++;
}

static inline void Run3DE4F0(void) {
    s32 n = (s8)((FieldPlay *)gField)->chargedBy;
    if (n >= 0) {
        u32 k = n + 1;
        Hit3DE4F0(k);
    }
}
/* Scores that the batter reached base on an error and charges it. */
void Play_SetErrorResult(void) {
    u8 *p;

    Run3DE4F0();
    p = ((u8 *)gMatch);
    if (((MatchState *)p)->outs < 2) {
        if (((MatchState *)p)->play != 4) {
            if ((s8)(u8)((FieldPlay *)gField)->chargedError == 2 && ((FieldPlay *)gField)->unk104 != 0 && ((FieldPlay *)gField)->runs != 0) {
                ((MatchState *)p)->unk8A = ((FieldPlay *)gField)->firstTouch;
                ((FieldPlay *)gField)->resultCode = 0x82;
                return;
            }
        } else {
            if ((s8)(u8)((FieldPlay *)gField)->chargedError != 2 && ((FieldPlay *)gField)->unkF != 0 && ((FieldPlay *)gField)->unk10 == 0) {
                ((MatchState *)p)->unk8A = ((FieldPlay *)gField)->firstTouch;
                ((FieldPlay *)gField)->resultCode = 0x78;
                return;
            }
        }
    }
    if ((s8)(u8)((FieldPlay *)gField)->chargedError == 2) {
        ((MatchState *)p)->unk8A = 0;
    } else {
        ((MatchState *)p)->unk8A = 1;
    }
    if ((s8)(u8)((FieldPlay *)gField)->chargedError == -1) {
        gMatch->unk8B = ((FieldPlay *)gField)->firstTouch;
    } else {
        gMatch->unk8B = ((FieldPlay *)gField)->chargedNumber;
    }
    ((FieldPlay *)gField)->resultCode = (u8)(((FieldPlay *)gField)->chargedNumber + 0x6e);
}
#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma opt_propagation reset
#pragma opt_lifetimes reset
#pragma ppc_iro_level reset
#pragma opt_common_subs reset

#pragma dont_inline off
#pragma inline_depth(8)
#pragma always_inline on
#define H ((u8 *)gMatch)
#define G gField
static inline s32 Clamp3DED8C(s32 v)
{
    s32 r;
    if (v < 0) r = 0;
    else if (v > 0xFF) r = 0xFF;
    else r = v;
    return r;
}
static inline s32 Special3DED8C(s32 v)
{
    s32 r = 0;
    if (v == 0x21 || v == 0x22 || (0x49 <= v && v <= 0x51) || v == 0x6D || (0x6F <= v && v <= 0x77)) r = 1;
    return r;
}
static inline void Add3DED8C(u8 d)
{
    u8 *p = ((FieldPlay *)G)->runner[0].injury;
    p[0xB] = Clamp3DED8C(p[0xB] + d);
    SuccessMatch_AddOwnWalkRuns(d);
    if (((Player *)((MatchState *)H)->fielder[0].who)->throwingHand == 1) {
        u8 *q = (u8 *)((MatchState *)H)->batter.batting;
        ((BattingLine *)q)->runsBattedInVersusLefty = Clamp3DED8C(((BattingLine *)q)->runsBattedInVersusLefty + d);
    }
    if (Bases_CountScoringAtPitch()) {
        u8 *q = (u8 *)((MatchState *)H)->batter.batting;
        ((BattingLine *)q)->runsBattedInScoring = Clamp3DED8C(((BattingLine *)q)->runsBattedInScoring + d);
    }
    if (Bases_CountAtPitch() == 3) {
        u8 *q = (u8 *)((MatchState *)H)->batter.batting;
        ((BattingLine *)q)->runsBattedInLoaded = Clamp3DED8C(((BattingLine *)q)->runsBattedInLoaded + d);
    }
    if ((u8)Match_IsPinchHitterAtBat()) {
        u8 *q = (u8 *)((MatchState *)H)->batter.batting;
        ((BattingLine *)q)->unk32 = Clamp3DED8C(((BattingLine *)q)->unk32 + d);
    }
}
extern void (*gHitResultFuncs[])(void);
void Play_SetOutResult(void);
void Play_SetErrorResult(void);
void Play_SetSafeBatterResult(void);
#pragma opt_lifetimes off
#pragma dont_inline off
#pragma inline_depth(8)
typedef struct { u8 *q; u8 pad[0x14c]; } R3DE874;
typedef struct { u8 pad[0x168]; R3DE874 r[1]; } T3DE874;
static inline u8 *Q3DE874(u32 n) { return ((FieldPlay *)gField)->fielder[n - 1].unk8; }
static inline void Inc3DE874(u8 *p, u32 n) {
    s32 j = n < 7 ? n : 7;
    if (*(u8 *)(j + (u32)p + 0x1B) < 0xFF) (*(u8 *)(j + (u32)p + 0x1B))++;
}
static inline void Hit3DE874(u32 arg0) {
    u8 *p;
    int i;
    if (((FieldPlay *)gField)->unk284 != 0) return;
    ((FieldPlay *)gField)->unk284 = 1;
    p = *(u8 **)(lbl_1_bss_12068 + 4) + gMatch->inning;
    if (p[0x830] < 0xFF) p[0x830]++;
    p = *(u8 **)(lbl_1_bss_12068 + 4);
    if (p[0x805] < 0xFF) p[0x805]++;
    p = ((FieldPlay *)gField)->fielder[arg0 - 1].unk8;
    if (p[0x1A] < 0xFF) p[0x1A]++;
    p = Q3DE874(arg0);
    i = arg0 < 7 ? arg0 : 7;
    if (p[i + 0x1B] < 0xFF) p[i + 0x1B]++;
}
void Play_SetOutResult(void);
void Play_SetErrorResult(void);
/* Scores the play of a batter who is still safe: out of another, error, fielder's choice or hit. */
void Play_SetSafeBatterResult(void) {
    if (((FieldPlay *)gField)->unkE7 == 3 || ((FieldPlay *)gField)->unkB != 0 || (s8)(u8)((FieldPlay *)gField)->runner[0].forceDir != 0) {
        Play_SetOutResult();
        return;
    }
    if (((FieldPlay *)gField)->unkE7 == 1) {
        Play_SetErrorResult();
        return;
    }
    if (((FieldPlay *)gField)->unkE7 == 2) {
        if (gMatch->outs < 2 && gMatch->play == 4 && ((FieldPlay *)gField)->unkF != 0 && ((FieldPlay *)gField)->unk10 == 0) {
            gMatch->unk8A = ((FieldPlay *)gField)->firstTouch;
            ((FieldPlay *)gField)->resultCode = 0x24;
            return;
        }
        ((FieldPlay *)gField)->resultCode = (u8)(((FieldPlay *)gField)->firstTouch + 0x24);
        return;
    }
    if ((s8)((FieldPlay *)gField)->hitBases <= 0) {
        if ((s8)((FieldPlay *)gField)->hitBases == 0 || (((FieldPlay *)gField)->runner[1].startBase | ((FieldPlay *)gField)->runner[2].startBase | ((FieldPlay *)gField)->runner[3].startBase) == 0) {
            ((FieldPlay *)gField)->hitBases = (s8)(u8)((FieldPlay *)gField)->runner[0].from >> 1;
        } else if (((FieldPlay *)gField)->firstHolder < 7) {
            ((FieldPlay *)gField)->hitBases = 1;
        } else if ((((FieldPlay *)gField)->hitBases & 0xF) * 2 < (s8)(u8)((FieldPlay *)gField)->runner[0].from && ((FieldPlay *)gField)->unkE7 != 0) {
            ((FieldPlay *)gField)->hitBases = ((FieldPlay *)gField)->hitBases & 0xF;
        } else {
            ((FieldPlay *)gField)->hitBases = (s8)(u8)((FieldPlay *)gField)->runner[0].from >> 1;
        }
    }
    if ((s8)((FieldPlay *)gField)->hitBases == 0) {
        ((FieldPlay *)gField)->hitBases = 4;
    }
    gHitResultFuncs[(s8)((FieldPlay *)gField)->hitBases]();
}

/* Decides how the play is scored, from strikeouts and fouls to hits, outs and errors. */
void Play_ChooseResult(void) {
    if (((FieldPlay *)gField)->foul != 0) {
        s32 x;
        u32 n;
        u8 *t;
        switch ((u8)((FieldPlay *)gField)->chargedError) {
        case 2:
            break;
        default:
            return;
        }
        if (((AtBatState *)gAtBat)->charge[0].unearned != 0) {
            return;
        }
        gMatch->outsSoFar++;
        x = (s8)((FieldPlay *)gField)->chargedBy;
        if (x >= 0) {
            n = x + 1;
            Hit3DE874(n);
        }
        ((AtBatState *)gAtBat)->charge[0].unearned = 1;
        return;
    }
    if ((s8)((FieldPlay *)gField)->hitBases == -1) {
        switch (gMatch->play) {
        case 3:
        case 5:
            if (((FieldPlay *)gField)->unkF != 0) {
                u8 *t = gMatch->fielder[0].record;
                if (((PitchingLine *)t)->wildPitches < 0xFF) {
                    ((PitchingLine *)t)->wildPitches++;
                }
            }
            break;
        }
        return;
    }
    if ((s8)((FieldPlay *)gField)->hitBases == -0x80) {
        if (((FieldPlay *)gField)->unkB != 0) {
            ((FieldPlay *)gField)->resultCode = 0x6E;
            return;
        }
        if (gMatch->play == 7) {
            ((FieldPlay *)gField)->resultCode = 0x22;
        } else {
            ((FieldPlay *)gField)->resultCode = 0x21;
        }
        if (gMatch->play == 5) {
            if (((FieldPlay *)gField)->unkF != 0) {
                u8 *t = gMatch->fielder[0].record;
                if (((PitchingLine *)t)->wildPitches < 0xFF) {
                    ((PitchingLine *)t)->wildPitches++;
                }
            }
            return;
        }
        if (((AtBatState *)gAtBat)->charge[0].unearned == 0) {
            ((AtBatState *)gAtBat)->charge[0].unearned = 1;
            gMatch->outsSoFar++;
        }
        return;
    }
    if ((s8)(u8)((FieldPlay *)gField)->overFence != 0 || ((FieldPlay *)gField)->groundRuleDouble != 0) {
        if ((s8)((FieldPlay *)gField)->hitBases == 0) {
            ((FieldPlay *)gField)->hitBases = 4;
        }
        gHitResultFuncs[(s8)((FieldPlay *)gField)->hitBases]();
        return;
    }
    if (((FieldPlay *)gField)->runner[0].flags < 0) {
        Play_SetSafeBatterResult();
        return;
    }
    if (((FieldPlay *)gField)->unk22 != 0 || ((FieldPlay *)gField)->infieldFly != 0) {
        if (((FieldPlay *)gField)->unk104 != 0 && ((FieldPlay *)gField)->runs != 0 &&
            ((((FieldPlay *)gField)->firstTouch <= 6 && Math_GetDistance(0.0f, 0.0f, gMatch->fallX, gMatch->fallZ) > 60.0f) ||
             ((FieldPlay *)gField)->firstTouch >= 7)) {
            ((FieldPlay *)gField)->resultCode = (u8)(((FieldPlay *)gField)->firstTouch + 0x78);
        } else {
            Play_SetOutResult();
        }
        return;
    }
    if (((FieldPlay *)gField)->buntFoulOut != 0) {
        ((FieldPlay *)gField)->resultCode = 0x6D;
        return;
    }
    if ((s8)((FieldPlay *)gField)->hitBases == 0 && gMatch->play == 4) {
        if ((gMatch->outs >= 3 && ((FieldPlay *)gField)->unk10 == 1) || ((FieldPlay *)gField)->unkF == 0 ||
            (((FieldPlay *)gField)->unk10 >= 2 && ((FieldPlay *)gField)->runs == 0)) {
            Play_SetOutResult();
            return;
        }
        if (((FieldPlay *)gField)->runs != 0) {
            ((FieldPlay *)gField)->resultCode = (u8)(((FieldPlay *)gField)->firstTouch + 0x36);
        } else {
            ((FieldPlay *)gField)->resultCode = (u8)(((FieldPlay *)gField)->firstTouch + 0x2D);
        }
        return;
    }
    if (((FieldPlay *)gField)->unkB != 0 || ((FieldPlay *)gField)->unkE7 == 3) {
        Play_SetOutResult();
        return;
    }
    if (((FieldPlay *)gField)->unkE7 == 1) {
        Play_SetErrorResult();
        return;
    }
    if (((FieldPlay *)gField)->unkE7 == 2) {
        if (gMatch->outs < 2 && gMatch->play == 4 && ((FieldPlay *)gField)->unkF != 0 && ((FieldPlay *)gField)->unk10 == 0) {
            gMatch->unk8A = ((FieldPlay *)gField)->firstTouch;
            ((FieldPlay *)gField)->resultCode = 0x24;
            return;
        }
        ((FieldPlay *)gField)->resultCode = (u8)(((FieldPlay *)gField)->firstTouch + 0x24);
        return;
    }
    if ((s8)((FieldPlay *)gField)->hitBases == 0) {
        ((FieldPlay *)gField)->hitBases = 4;
    }
    gHitResultFuncs[(s8)((FieldPlay *)gField)->hitBases]();
}
#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma opt_lifetimes reset

/* Gives the batter the runs he has batted in and tells how many. */
u8 Play_CreditRunsBattedIn(void)
{
    if (((MatchState *)H)->play != 0 && ((MatchState *)H)->play != 4 && ((MatchState *)H)->play != 5) return 0;
    if (Special3DED8C(*(s16 *)(G + 0x58))) return 0;
    if ((s8)((FieldPlay *)G)->overFence != 0) {
        u8 d;
        ((FieldPlay *)G)->runs = ((FieldPlay *)G)->unk1B;
        d = ((FieldPlay *)G)->runs;
        if (d != 0) Add3DED8C(d);
        return ((FieldPlay *)G)->runs;
    } else if (*(s16 *)(G + 0x58) == 0x1E || G[0x19] < G[0x111]) {
        u8 d = ((FieldPlay *)G)->runs;
        if (d != 0) Add3DED8C(d);
        return ((FieldPlay *)G)->runs;
    } else {
        u8 d = G[0x19] - G[0x111];
        if (d != 0) Add3DED8C(d);
        return ((FieldPlay *)G)->runs - ((FieldPlay *)G)->unk111;
    }
}
#undef G
#undef H
#pragma always_inline reset
#pragma inline_depth(smart)
#pragma dont_inline reset

/* Puts on the scoreboard the runs that were waiting for the play to be clear. */
void Play_RecordWaitingRuns(void) {
    u32 i;
    u8 *p;
    if ((s8)(u8)((FieldPlay *)gField)->overFence == 0) {
        for (i = 0; i < 4; i++) {
            p = gField + i * 0xAC;
            if (p[0x2280] != 0) {
                p[0x2280] = 0;
                Bases_ScoreRunner(i);
            }
        }
    }
}
typedef struct E3DF338 { u8 f; u8 pad[7]; } E3DF338;
/* Marks that the run of a runner will not count against the pitcher, because of an error. */
void Runner_MarkUnearnedRun(u8 n) {
    u8 *p;
    if (gMatch->outsSoFar >= 3) {
        return;
    }
    if (gMatch->play == 1 && ((FieldPlay *)gField)->unk285 != 0 && ((FieldPlay *)gField)->firstTouch == 2 && n == 3) {
        ((E3DF338 *)(gAtBat + 0x37CD1))[n].f = 1;
        return;
    }
    p = gField;
    if (((FieldPlay *)p)->unk112 == 0 && (s8)((FieldPlay *)p)->chargedError == 0 && (s8)((FieldPlay *)p)->unkF0 >= 0) {
        return;
    }
    switch (n) {
    case 0:
    case 1:
        ((E3DF338 *)(gAtBat + 0x37CD1))[n].f = 1;
        break;
    case 2:
        if ((s8)((FieldPlay *)p)->unkF0 >= 0) {
            ((E3DF338 *)(gAtBat + 0x37CD1))[n].f = 1;
        }
        break;
    case 3:
        if ((s8)((FieldPlay *)p)->unkF0 >= 0) {
            s8 v = ((FieldPlay *)p)->chargedError;
            if (v == 2) {
                if (((FieldPlay *)p)->chargedNumber < 7) {
                    ((E3DF338 *)(gAtBat + 0x37CD1))[n].f = 1;
                }
            } else if (v >= 0) {
                if (((FieldPlay *)p)->chargedNumber == 1 && gMatch->play != 4) {
                    ((E3DF338 *)(gAtBat + 0x37CD1))[n].f = 1;
                }
            } else if (((FieldPlay *)gField)->chargedNumber == ((FieldPlay *)gField)->firstTouch) {
                if (((FieldPlay *)p)->thrownTo == 4 && gMatch->play != 4) {
                    ((E3DF338 *)(gAtBat + 0x37CD1))[n].f = 1;
                }
            } else {
                if (((FieldPlay *)gField)->chargedNumber == 1 && gMatch->play != 4) {
                    ((E3DF338 *)(gAtBat + 0x37CD1))[n].f = 1;
                }
            }
        }
        break;
    }
}

/* Notes who has put his team ahead and how: first run, tie broken, comeback or walk-off. */
void Match_NoteDecidingHit(void) {
    extern void Injury_ClearNotice(void);
    extern s32 Match_GetDecidingHitKind(s32);
    u32 a;
    u32 b;
    u16 d;
    s32 r;
    if ((s8)((FieldPlay *)gField)->hitBases == -1) return;
    a = (*(u8 ***)&lbl_1_bss_12068)[0][0x803];
    b = (*(u8 ***)&lbl_1_bss_12068)[1][0x803];
    d = a - ((FieldPlay *)gField)->runs;
    if ((s32)a == (s32)b) {
        gMatch->decidingPlayer = 0xFF;
        if (a > d) {
            *(u8 **)&gMatch->tyingTeam = (*(u8 ***)&lbl_1_bss_12068)[0];
            gMatch->tyingPlayer = gMatch->batter.player;
            gMatch->tyingResult = (s16)((FieldPlay *)gField)->resultCode;
            gMatch->tyingRuns = ((FieldPlay *)gField)->runs;
            gMatch->tyingHit = 1;
        }
        return;
    }
    if ((s32)a < (s32)b) return;
    if (d > (s32)b) return;
    if (gMatch->walkOff != 0) {
        gMatch->decidingLead = 3;
        Injury_ClearNotice();
    } else if (d < (s32)b) {
        gMatch->decidingLead = 2;
        Injury_ClearNotice();
    } else if (d == (s32)b) {
        if (d != 0 || gMatch->inning > 6) {
            gMatch->decidingLead = 1;
            Injury_ClearNotice();
        } else {
            gMatch->decidingLead = 0;
            Injury_ClearNotice();
        }
    }
    gMatch->decidingResult = (s16)((FieldPlay *)gField)->resultCode;
    r = Match_GetDecidingHitKind((s16)((FieldPlay *)gField)->resultCode);
    if ((s8)r >= 0) {
        gMatch->decidingPlayer = gMatch->batter.player;
        gMatch->decidingHitKind = r;
        gMatch->decidingInning = gMatch->inning;
        gMatch->decidingBottom = gMatch->bottom;
    }
}

/* Tells the kind of hit that put a team ahead: home run, bunt, sacrifice fly or another. */
s32 Match_GetDecidingHitKind(s32 arg0) {
    if ((u16)(arg0 - 0x1B) <= 2) return 1;
    if (arg0 == 0x24) return 2;
    if ((u16)(arg0 - 0x25) <= 0x11) return -1;
    if ((u16)(arg0 - 0x37) <= 8) return 2;
    if ((u16)(arg0 - 0x40) <= 0x37) return -1;
    if (arg0 == 0x78) return 2;
    if ((u16)(arg0 - 0x79) <= 5) return -1;
    return (u16)(arg0 - 0x7F) <= 3 ? 3 : 0;
}

/* same test as Runner_IsNextBaseTaken */
static inline s32 isNextBaseTaken(void) {
    extern FieldRunner *gCurrentRunner;
    extern MatchState *gMatch;
    extern f32 lbl_1_rodata_28B68;
    if ((s32)(u8)gCurrentRunner->from == 8) return 1;
    if ((s8)(u8)((FieldPlay *)gField)->overFence != 0) {
        if (((FieldPlay *)gField)->nowRunner != 0 || gMatch->runner[1].player == 0xFF || (s32)(u8)((FieldPlay *)gField)->runner[1].from != 3 || !(((FieldPlay *)gField)->runner[1].distFromBase < lbl_1_rodata_28B68)) {
            gCurrentRunner->unk86 = 1;
            return 0;
        }
    }
    return ((FieldPlay *)gField)->on[(s8)(u8)gCurrentRunner->from + 1] != 0;
}
s32 Match_IsSeasonMode(void);
s32 Match_IsLeagueMode(void);
s32 Match_IsLifeMode(void);
/* Decides by chance whether a fielder is hurt in a dive, a crash or a hit by the ball. */
void Fielder_RollInjury(u8 idx, s32 a1)
{
    u8 *p = gField + idx * 0x150;
    s32 kind = a1;
    u16 lim;
    s32 t = 0x12C;
    u8 i;
    s32 n;

    if (!((((GameState *)gGameState)->rules >> 16) & 1)) {
        return;
    }
    if (gMatch->inning == 1) {
        if (gMatch->bottom == 0) {
            return;
        }
    }
        if (Traits_GetInjury(p + 0x30C) > 0) {
            t = 0x1A4;
        } else if (Traits_GetInjury(p + 0x30C) < 0) {
            t = 0x10E;
        }
    switch (kind) {
    case 4:
        lim = 0x14;
        break;
    case 8:
        lim = 0x64;
        break;
    case 9:
        lim = 2;
        break;
    case 10:
        lim = 0x3C;
        break;
    default:
        return;
    }
    if (Match_IsSeasonMode() != 0 || Match_IsLeagueMode() != 0 || Match_IsLifeMode() != 0) {
        MatchInjury_AddPartChance(*(u8 **)(lbl_1_bss_12068 + 4) + **(u8 **)(p + 0x2B0) * 0x2C + 0xF8, &lim);
    }
    if (Rand_Range(t) >= lim) {
        return;
    }
    n = (gMatch->hasDesignatedHitter != 0) + 9;
    for (i = 0; i < (u8)n; i++) {
        u8 *e = *(u8 **)(lbl_1_bss_12068 + 4) + i * 6;
        if (**(u8 **)(p + 0x2B0) == e[8]) {
            e[7] |= 2;
            **(u8 **)(p + 0x2B8) = kind;
            if (Match_IsSeasonMode() != 0 || Match_IsLeagueMode() != 0 || Match_IsLifeMode() != 0) {
                MatchInjury_RollAndApply(*(u8 **)(lbl_1_bss_12068 + 4) + **(u8 **)(p + 0x2B0) * 0x2C + 0xF8);
            }
        }
    }
}
typedef struct { u8 q[0xAC]; } Q3DF9A0;
typedef struct { u8 pad[0x22BC]; u8 *a; u8 pad2[4]; u8 *b; } T3DF9A0;
/* Decides by chance whether a runner is hurt while running, sliding or being tagged. */
void Runner_RollInjury(s32 n, s32 type) {
    s32 Lineup_CountFreeBench();
    s32 Match_IsExhibitionMode(void);
    s32 t = 0x12C;

    u16 limit;
    s32 count;
    u8 i;

    if (((s32 (*)())Match_IsExhibitionMode)() == 0 && Match_IsSeasonMode() == 0 && Match_IsLeagueMode() == 0 && Match_IsLifeMode() == 0) {
        return;
    }
    if (!((((GameState *)gGameState)->rules >> 16) & 1)) {
        return;
    }
    if ((u32)((s32 (*)(s32))Lineup_CountFreeBench)(*(s32 *)lbl_1_bss_12068) <= 3) {
        return;
    }
    if (gMatch->inning == 1 && lbl_1_bss_1205C[2] == 0) {
        return;
    }
    if (Traits_GetInjury(((FieldPlay *)gField)->runner[n].action) > 0) {
        t = 0x14A;
    } else if (Traits_GetInjury(((FieldPlay *)gField)->runner[n].action) < 0) {
        t = 0x10E;
    }
    switch (type) {
    case 5:
        limit = 3;
        break;
    case 6:
        limit = 0xA;
        break;
    case 7:
        limit = 0x46;
        break;
    default:
        return;
    }
    if (Match_IsSeasonMode() != 0 || Match_IsLeagueMode() != 0 || Match_IsLifeMode() != 0) {
        MatchInjury_AddPartChance(*(u8 **)lbl_1_bss_12068 + ((MatchSlot *)((FieldPlay *)gField)->runner[n].matchSlot)->player * 0x2C + 0xF8, &limit);
    }
    if (Rand_Range(t) >= limit) {
        return;
    }

    count = 9 + (gMatch->hasDesignatedHitter != 0);
    for (i = 0; i < (u8)count; i++) {
        u8 *e = *(u8 **)lbl_1_bss_12068 + i * 6;
        if (e[8] == *((T3DF9A0 *)(((Q3DF9A0 *)0 + n)->q + (u32)gField))->a) {
            e[7] |= 2;
            *((T3DF9A0 *)(((Q3DF9A0 *)0 + n)->q + (u32)gField))->b = type;
            if (Match_IsSeasonMode() != 0 || Match_IsLeagueMode() != 0 || Match_IsLifeMode() != 0) {
                MatchInjury_RollAndApply(*(u8 **)lbl_1_bss_12068 + *((T3DF9A0 *)(((Q3DF9A0 *)0 + n)->q + (u32)gField))->a * 0x2C + 0xF8);
            }
        }
    }
}

void *lbl_1_data_131D04[3] = { 0, (void *)0xffffffff, (void *)PlayTask_WaitHomeRunScene };
void *lbl_1_data_131D10[3] = { 0, (void *)0xffffffff, (void *)PlayTask_WaitScene };
void *lbl_1_data_131D1C[3] = { 0, (void *)0xffffffff, (void *)PlayTask_UpdatePlay };
void *lbl_1_data_131D28[3] = { 0, (void *)0xffffffff, (void *)PlayTask_UpdateHomeRun };
void *lbl_1_data_131D34[3] = { 0, (void *)0xffffffff, (void *)PlayTask_StartBaserunning };
void *lbl_1_data_131D40[3] = { 0, (void *)0xffffffff, (void *)PlayTask_WaitBaserunningScene };
void *lbl_1_data_131D4C[3] = { 0, (void *)0xffffffff, (void *)PlayTask_UpdateBaserunningStart };
void *lbl_1_data_131D58[3] = { 0, (void *)0xffffffff, (void *)PlayTask_UpdatePlay };
void *lbl_1_data_131D64[3] = { 0, (void *)0xffffffff, (void *)PlayTask_StartInjury };
void *lbl_1_data_131D70[4] = { 0, (void *)0xffffffff, (void *)PlayTask_UpdateInjury, 0 };
void *lbl_1_data_131D80[8] = {
    0, 0, (void *)PlayTask_Destroy, (void *)UpdateTask_TryCast, (void *)fn_1_3DD124, (void *)PlayTask_Update,
    (void *)fn_1_3DD1C0, (void *)fn_1_3DD190
};
void (*gHitResultFuncs[6])(void) = {
    (void (*)(void))Play_SetHomeRunResult, (void (*)(void))Play_SetSingleResult,
    (void (*)(void))Play_SetDoubleResult, (void (*)(void))Play_SetTripleResult,
    (void (*)(void))Play_SetHomeRunResult, 0
};
s32 gPlayTask[2];
