/* CpuRun. Code from 0x3EF10C to 0x3F137C of ovl_main. */
#include "common.h"
#include "engine/file/files.h"
#include "game/match/match_state.h"
#include "game/match/field/field_play.h"
#include "game/types.h"
#include "game/match/field/types.h"
#include "pair.h"
#include "game/match/announcer.h"
#include "game/match/field/fielder_speed_and_look.h"
#include "game/match/field/play_calls.h"
#include "game/match/field/runner.h"
#include "game/league/league_info_menus.h"
#include "game/league/league_options_menu.h"
#include "game/model/model.h"
#include "game/system/mode_checks_and_memory.h"
#include "game/anim/anim.h"
#include "game/match/field/play_scene.h"
#include "game/roster/player_card.h"
#include "game/match/at_bat/at_bat_state.h"
#include "game/match/field/play_scene_data.h"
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

extern f32 lbl_1_rodata_28DD8[];
extern const f32 lbl_1_rodata_28DDC[];
static inline u8 conv_28DD8(u32 x) {
    return ((s32)((lbl_1_rodata_28DD8[0] + (f32)x) / lbl_1_rodata_28DDC[0])) & 7;
}
extern u8 *gField;
extern MatchState *gMatch;
extern FieldRunner *gCurrentRunner;
extern s32 PlayScene_IsRunnerMotionDone(void *, s32);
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
extern float gArmThrowPace[];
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

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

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

extern s32 PlayScene_IsRunnerMotionDone(void *, s32);

#pragma dont_inline off

#pragma dont_inline reset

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

#pragma dont_inline off

#pragma dont_inline reset

#pragma dont_inline off

#pragma dont_inline reset

#pragma dont_inline off

#pragma dont_inline reset

#pragma push
#pragma dont_inline off

#pragma pop

#define G3ECC94 ((T3ECC94 *)gField)

#pragma optimization_level 3

#pragma optimization_level reset

#define G gField
#define P ((R3EE8C8 *)gField)

extern void CpuRun_PressHurry(u8);
extern void (*gCpuRunFuncs[])(void);

/* Makes the computer's runners press the button to run faster, more often at the higher levels. */
void CpuRun_PressHurry(u8 unused0) {

    switch (gMatch->runLevel) {
    case 0:
        if (((FieldPlay *)gField)->time % 11 == 0) *(u32 *)&((FieldPlay *)gField)->unk28C |= 0x200;
        break;
    case 1:
        if (((FieldPlay *)gField)->time % 9 == 0) *(u32 *)&((FieldPlay *)gField)->unk28C |= 0x200;
        break;
    case 2:
        if (((FieldPlay *)gField)->time % 7 == 0) *(u32 *)&((FieldPlay *)gField)->unk28C |= 0x200;
        break;
    case 3:
        if (((FieldPlay *)gField)->time % 5 == 0) *(u32 *)&((FieldPlay *)gField)->unk28C |= 0x200;
        break;
    case 4:
        if (((FieldPlay *)gField)->time % 3 == 0) *(u32 *)&((FieldPlay *)gField)->unk28C |= 0x200;
        break;
    }
}

/* Decides for the computer what a runner does this frame. */
void CpuRun_Update(void) {
    u8 *p = gField + ((FieldPlay *)gField)->nowRunner * 0xAC;
    *(f32 *)(p + 0x227C) = *(f32 *)(p + 0x2278);
    if (Traits_HasAggressiveRunning(p + 0x22C8)) {
        *(f32 *)(p + 0x227C) *= 1.1f;
    }
    if (((FieldPlay *)gField)->state != 0) {
        gCpuRunFuncs[gCurrentRunner->state]();
    }
    CpuRun_PressHurry(((FieldPlay *)gField)->nowRunner);
}

/* The computer thinks for the batter who runs to first, by the step he is in. */
void CpuRun_UpdateBatterRun(void) {
    extern FieldRunner *gCurrentRunner;
    extern void (*gCpuBatterRunFuncs[])(void);
    gCpuBatterRunFuncs[gCurrentRunner->step]();
}

/* Decides whether the batter, on his way to first, goes on to second. */
void CpuRun_TryDouble(void)
{
    u8 *p = gField;

    if (((FieldPlay *)p)->on[4] != 0) {
        return;
    }
    if (((FieldPlay *)p)->unk48 == 9) {
        if (((FieldPlay *)p)->bases == 0) {
            ((FieldPlay *)p)->unk28C = 0x1020;
            return;
        }
    } else if ((u8)(((FieldPlay *)p)->chosen + 0xF9) <= 1 && (((FieldPlay *)p)->held != 0 || ((FieldPlay *)p)->thrown == 0)) {
        ((FieldPlay *)p)->unk28C = 0x1020;
        return;
    }
    if (((FieldPlay *)p)->on[2] != 0) {
        return;
    }
    if ((s8)((FieldPlay *)p)->throwTarget == 1) {
        if (gCurrentRunner->cpuRatioFar > 3.5f) {
            ((FieldPlay *)p)->unk28C = 0x1020;
        }
    } else {
        if (gCurrentRunner->cpuRatioFar > 2.3f) {
            ((FieldPlay *)p)->unk28C = 0x1020;
        }
    }
}

void fn_1_3EF42C(void) {
}

void fn_1_3EF430(void)
{
}
/* a runner on the bases */
typedef struct Runner3EF434 {
    u8 pad00[4];
    f32 x;
    f32 z;
    u8 pad0C[0x20 - 0x0C];
    u8 dir;
    u8 pad21[0x2E - 0x21];
    s8 from;
    u8 pad2F;
    s8 forceDir;
    u8 startBase;
    s16 marks;
    u8 pad34[0x3C - 0x34];
    f32 distFromBase;
    f32 ratioBack;
    f32 ratioNext;
    u8 pad48[4];
    f32 cpuRatioFar;
    u8 pad50[0x88 - 0x50];
    u16 stateTime;
} Runner3EF434;
/* a player standing at a base */
typedef struct Holder3EF434 {
    u8 kind;
    u8 state;
} Holder3EF434;
typedef struct Play3EF434 {
    u8 pad000[2];
    u16 frame;
    u8 pad004[4];
    u8 unk008;
    s8 unk009;
    u8 pad00A[0x22 - 0x0A];
    u8 unk022;
    u8 pad023[0x39 - 0x23];
    u8 unk039;
    u8 pad03A[0x48 - 0x3A];
    u8 unk048;
    u8 pad049[0x50 - 0x49];
    u8 unk050;
    u8 pad051[0x5A - 0x51];
    u8 unk05A;
    u8 pad05B[0x118 - 0x5B];
    Holder3EF434 *at[13];
    u8 pad14C[4];
    u8 unk150;
    u8 unk151;
    u8 pad152;
    u8 unk153;
    u8 pad154[0x160 - 0x154];
    u16 unk160;
    u8 pad162[0x194 - 0x162];
    f32 unk194;
    u8 pad198[0x28C - 0x198];
    u32 buttons;
    u8 pad290[0x958 - 0x290];
    f32 unk958;
    f32 unk95C;
    u8 pad960[0x31FE - 0x960];
    u8 unk31FE;
    u8 pad31FF[2];
    u8 unk3201;
    u8 unk3202;
    u8 pad3203;
    u8 fielder;
    s8 unk3205;
    u8 pad3206[3];
    u8 unk3209;
    u8 pad320A[0x3210 - 0x320A];
    f32 ballX;
    f32 ballZ;
} Play3EF434;
typedef struct Rules3EF434 {
    u8 pad00[0x1C];
    u8 level;
    u8 pad1D[0x3B - 0x1D];
    u8 unk3B;
    u8 pad3C[0x55 - 0x3C];
    u8 unk55;
    u8 pad56[0x3A0 - 0x56];
    u16 unk3A0;
} Rules3EF434;
#define runner3EF434 (*(Runner3EF434 **)&((u8 *)gCurrentRunner))
#define play3EF434 (*(Play3EF434 **)&gField)
#define rules3EF434 (*(Rules3EF434 **)&((u8 *)gMatch))
/* the same two, as the code about the ball reads them */
#define ballPlay3EF434 (*(const Play3EF434 *const *)&gField)
#define ballRunner3EF434 ((Runner3EF434 *)((u8 *)gCurrentRunner))
#pragma dont_inline off
#pragma inline_depth(8)
/* every other frame: the buttons that send the runner on */
static inline void pressAdvance3EF434(void) {
    if (((FieldPlay *)play3EF434)->time % 2 == 0) {
        switch (runner3EF434->from) {
        case 2: case 3: *(u32 *)&((FieldPlay *)play3EF434)->unk28C |= 0x812; break;
        case 4: case 5: *(u32 *)&((FieldPlay *)play3EF434)->unk28C |= 0x814; break;
        case 6: case 7: *(u32 *)&((FieldPlay *)play3EF434)->unk28C |= 0x818; break;
        default: ((FieldPlay *)play3EF434)->unk28C = 0x1020; break;
        }
    }
}
/* every other frame: the buttons that call the runner back */
static inline void pressReturn3EF434(void) {
    if (((FieldPlay *)play3EF434)->time % 2 == 0) {
        switch (runner3EF434->from) {
        case 3: case 4: *(u32 *)&((FieldPlay *)play3EF434)->unk28C |= 0x2041; break;
        case 5: case 6: *(u32 *)&((FieldPlay *)play3EF434)->unk28C |= 0x2042; break;
        case 7: case 8: *(u32 *)&((FieldPlay *)play3EF434)->unk28C |= 0x2044; break;
        default: ((FieldPlay *)play3EF434)->unk28C = 0x4080; break;
        }
    }
}
/* every other frame: the button that stops him */
static inline void pressStop3EF434(void) {
    if (((FieldPlay *)play3EF434)->time % 2 == 0) ((FieldPlay *)play3EF434)->unk28C = 0x100;
}
static inline BOOL nextTaken3EF434(void) {
    Holder3EF434 *next;
    if (runner3EF434->from > 6) return FALSE;
    next = play3EF434->at[runner3EF434->from + 1];
    if (next != NULL) {
        if (((FieldRunner *)next)->step == 3) return FALSE;
        return TRUE;
    }
    return FALSE;
}
/* he misjudges: the ball lies in the eighth he is heading to (dir) and close */
#pragma auto_inline on
static void ballClose3EF434(s32 mask, BOOL back) {
    Runner3EF434 *runner = ballRunner3EF434;
    if (((FieldRunner *)runner)->dir == Math_GetEighthTo(((FieldRunner *)runner)->x, ((FieldRunner *)runner)->z, ((FieldPlay *)ballPlay3EF434)->ballX, ((FieldPlay *)ballPlay3EF434)->ballZ) && ((FieldPlay *)ballPlay3EF434)->held != 0
        && Math_GetDistance(((FieldRunner *)ballRunner3EF434)->x, ((FieldRunner *)ballRunner3EF434)->z, ((FieldPlay *)ballPlay3EF434)->ballX, ((FieldPlay *)ballPlay3EF434)->ballZ) < 7.0f) {
        if (Rand_Get() & mask) {
            if (back) pressReturn3EF434();
            else pressAdvance3EF434();
        } else {
            pressStop3EF434();
        }
    }
}
#pragma auto_inline reset
/* Decides whether a runner who is going to the next base goes on, stops or comes back. */
void CpuRun_UpdateAdvance(void) {
    f32 limit = runner3EF434->from == 3 ? 3.3f : 3.0f;
    if (runner3EF434->marks & 1) return;
    if (runner3EF434->marks & 0x200) {
        if (Rand_Get() & 7) return;
        if (runner3EF434->ratioBack > 3.5f && runner3EF434->ratioNext < 2.3f) {
            if (Rand_Get() & 0xF) pressReturn3EF434();
            else pressStop3EF434();
        } else {
            ballClose3EF434(0xF, TRUE);
        }
        return;
    }
    if (((FieldPlay *)play3EF434)->thrown != 0 && nextTaken3EF434()) {
        pressReturn3EF434();
        return;
    }
    if (((FieldPlay *)play3EF434)->thrown != 0) {
        if (runner3EF434->ratioNext < 2.3f && runner3EF434->forceDir == 0) {
            s32 last;
            if (runner3EF434->distFromBase > 18.0f) return;
            last = runner3EF434->from - 1;
            if (play3EF434->at[last] != NULL) return;
            last--;
            if (play3EF434->at[last] != NULL && ((FieldRunner *)play3EF434->at[last])->state == 1) return;
            if (runner3EF434->ratioBack < 3.5f) return;
            pressReturn3EF434();
            return;
        }
        if ((runner3EF434->from & 1) && runner3EF434->cpuRatioFar > limit) {
            ((FieldPlay *)play3EF434)->unk28C = 0x1020;
            return;
        }
        if (runner3EF434->ratioBack < 3.5f) {
            if (Runner_IsNextBaseTaken() == 0) return;
            if (runner3EF434->forceDir != 0) return;
            if (runner3EF434->from == 5 && ((FieldPlay *)play3EF434)->chosen >= 7) return;
            pressReturn3EF434();
            return;
        }
        return;
    }
    if (rules3EF434->level < 2 && ((FieldPlay *)play3EF434)->fly == 0 && ((FieldPlay *)play3EF434)->unk48 < 7 && ((FieldPlay *)play3EF434)->chosen < 7 && runner3EF434->forceDir == 0) {
        if (rules3EF434->unk3B == 4) {
            if (((AtBatState *)gAtBat)->hitLift <= 10) return;
            pressStop3EF434();
            return;
        }
        switch (runner3EF434->from) {
        case 5:
            if (runner3EF434->startBase == 2 && !(1 < ((FieldPlay *)play3EF434)->unk48 && ((FieldPlay *)play3EF434)->unk48 < 5) && (Holder3EF434 *)((FieldPlay *)play3EF434)->on[3] == NULL
                && (((FieldPlay *)play3EF434)->bases != 1 || ((FieldPlay *)play3EF434)->unk151 != 0)) {
                pressStop3EF434();
                return;
            }
            break;
        case 7:
            if (runner3EF434->startBase == 3 && ((Holder3EF434 *)((FieldPlay *)play3EF434)->on[3] == NULL || (Holder3EF434 *)((FieldPlay *)play3EF434)->on[5] == NULL) && ((AtBatState *)gAtBat)->stealTime[2] == 0
                && !(runner3EF434->ratioNext > 3.5f && ((FieldPlay *)play3EF434)->bounces != 0)) {
                if (!(((FieldPlay *)play3EF434)->chosen == 6 && Math_GetDistance(((FieldPlay *)ballPlay3EF434)->fielder[5].x, ((FieldPlay *)ballPlay3EF434)->fielder[5].z, ((FieldPlay *)ballPlay3EF434)->ballX, ((FieldPlay *)ballPlay3EF434)->ballZ) > 5.0f && ((FieldPlay *)play3EF434)->ballZ < -19.4f)
                    && ((FieldPlay *)play3EF434)->unk48 == 5 && ((FieldPlay *)play3EF434)->foul == 0) {
                    pressReturn3EF434();
                    return;
                }
                if ((((FieldPlay *)play3EF434)->bases != 1 || ((FieldPlay *)play3EF434)->unk151 != 0) && (Holder3EF434 *)((FieldPlay *)play3EF434)->on[3] == NULL && !(rules3EF434->unk55 != 1 && rules3EF434->unk55 != 2)) {
                    pressStop3EF434();
                    return;
                }
            }
            break;
        }
    }
    if (((FieldPlay *)play3EF434)->bounces != 0) {
        if (runner3EF434->cpuRatioFar > limit) ((FieldPlay *)play3EF434)->unk28C = 0x1020;
        return;
    }
    if (rules3EF434->level < 2 && ((AtBatState *)gAtBat)->hitLift <= 15 && rules3EF434->unk3A0 >= 20 && rules3EF434->unk3A0 <= 80
        && ((FieldPlay *)play3EF434)->bases == 0 && ((FieldPlay *)play3EF434)->fly == 0 && ((FieldPlay *)play3EF434)->unk48 < 7 && ((FieldPlay *)play3EF434)->chosen < 7
        && Play_IsWithinFrames(80) != 0 && ((FieldPlay *)play3EF434)->unk160 <= rules3EF434->unk3A0) {
        pressReturn3EF434();
        return;
    }
    if (((FieldPlay *)play3EF434)->bases >= 2) {
        if (rules3EF434->level < 2 && runner3EF434->startBase == 3 && ((FieldPlay *)play3EF434)->fly != 0 && ((FieldPlay *)play3EF434)->bases == 2 && runner3EF434->ratioBack < 5.0f) {
            pressStop3EF434();
            return;
        }
        if (runner3EF434->cpuRatioFar > limit) ((FieldPlay *)play3EF434)->unk28C = 0x1020;
        return;
    }
    if (runner3EF434->forceDir == 0) {
        if (((FieldPlay *)play3EF434)->infieldFly != 0) {
            pressReturn3EF434();
            return;
        }
        if (rules3EF434->level < 2 && ((FieldPlay *)play3EF434)->fly != 0) {
            if (((FieldPlay *)play3EF434)->bases == 0 && ((FieldPlay *)play3EF434)->unk153 != 0 && runner3EF434->startBase == 2 && ((FieldPlay *)play3EF434)->fallToBase[3] / 27.43f > 2.75f) {
                pressReturn3EF434();
                return;
            }
            if (((FieldPlay *)play3EF434)->unk48 < 7 && ((FieldPlay *)play3EF434)->unk153 != 0 && ((FieldPlay *)play3EF434)->bases == 0) {
                pressReturn3EF434();
                return;
            }
            if (runner3EF434->ratioBack < (runner3EF434->from == 5 ? 3.8f : 3.3f)) {
                pressStop3EF434();
                return;
            }
        }
    }
    if (rules3EF434->level == 2) ((FieldPlay *)play3EF434)->unk28C = 0x1020;
}
#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma dont_inline off
#pragma inline_depth(8)
/* Decides whether a runner who is going back keeps doing so or turns again to the next base. */
void CpuRun_UpdateReturn(void) {
    if (runner3EF434->forceDir == 1) {
        pressAdvance3EF434();
        return;
    }
    if (runner3EF434->marks & 0x200) {
        if (Rand_Get() & 7) return;
        if (runner3EF434->ratioNext > 3.5f && runner3EF434->ratioBack < 2.3f) {
            if (Rand_Get() & 0x1F) pressAdvance3EF434();
            else pressStop3EF434();
        } else {
            ballClose3EF434(0x1F, FALSE);
        }
        return;
    }
    if (play3EF434->at[runner3EF434->from - 1] != NULL) {
        if (((FieldPlay *)play3EF434)->unk22 == 0 && ((FieldPlay *)play3EF434)->bounces != 0) runner3EF434->marks |= 1;
        pressAdvance3EF434();
        return;
    }
    if (nextTaken3EF434()) return;
    if (((FieldPlay *)play3EF434)->thrown != 0) {
        if (runner3EF434->ratioNext > 3.5f) pressAdvance3EF434();
        return;
    }
    if (rules3EF434->level < 2 && ((FieldPlay *)play3EF434)->fly == 0 && ((FieldPlay *)play3EF434)->unk48 < 7 && ((FieldPlay *)play3EF434)->chosen < 7 && runner3EF434->from == 5) return;
    if (((FieldPlay *)play3EF434)->bounces != 0) {
        if (runner3EF434->ratioNext > 3.5f) pressAdvance3EF434();
        return;
    }
    if (((FieldPlay *)play3EF434)->unk48 < 7) return;
    if (((FieldPlay *)play3EF434)->bases >= 3) pressAdvance3EF434();
    if (((FieldPlay *)play3EF434)->bases == 2 && (Holder3EF434 *)((FieldPlay *)play3EF434)->on[5] != NULL && ((FieldPlay *)play3EF434)->on[5]->state == 1) pressAdvance3EF434();
}
#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma dont_inline off
#pragma inline_depth(8)
/* Decides when a runner stopped between bases goes on or back. */
void CpuRun_UpdateStopped(void) {
    if (runner3EF434->stateTime < 0x10) return;
    if (runner3EF434->forceDir == 1) {
        pressAdvance3EF434();
        return;
    }
    if (runner3EF434->marks & 0x200) {
        if (Rand_Get() & 3) return;
        if (Rand_Get() & 1) pressAdvance3EF434();
        else pressReturn3EF434();
        return;
    }
    if (rules3EF434->unk3B == 2 && ((FieldPlay *)play3EF434)->time < 0x5A) {
        if (Rand_Get() & 0x3FF) pressReturn3EF434();
        else pressAdvance3EF434();
        return;
    }
    if (rules3EF434->unk3B == 4 && ((FieldPlay *)play3EF434)->bounces == 0) return;
    if (((FieldPlay *)play3EF434)->thrown != 0) {
        if (nextTaken3EF434()) pressReturn3EF434();
        else pressAdvance3EF434();
        return;
    }
    if (rules3EF434->level < 2 && ((FieldPlay *)play3EF434)->fly == 0 && ((FieldPlay *)play3EF434)->unk48 < 7 && ((FieldPlay *)play3EF434)->chosen < 7 && runner3EF434->from == 5) {
        if (((FieldPlay *)play3EF434)->bases != 0 && !Fielder_FindLowBallFrame(((FieldPlay *)play3EF434)->chosen - 1, 3.0f) && ((FieldPlay *)play3EF434)->time <= 0xB4) return;
        pressReturn3EF434();
        return;
    }
    if (((FieldPlay *)play3EF434)->bounces != 0) pressAdvance3EF434();
    else if (((FieldPlay *)play3EF434)->infieldFly != 0) pressReturn3EF434();
}
#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma dont_inline off
#pragma inline_depth(8)
static inline BOOL baseTaken3EF434(void) {
    if (runner3EF434->from == 8) return TRUE;
    if (((FieldPlay *)play3EF434)->overFence != 0) return FALSE;
    return (Holder3EF434 *)((FieldPlay *)play3EF434)->on[runner3EF434->from + 2] != NULL;
}
/* Decides whether a runner on a base tries for the next one. */
void CpuRun_UpdateOnBase(void) {
    if (((FieldPlay *)play3EF434)->bounces == 0 && ((FieldPlay *)play3EF434)->firstTouch == 0) return;
    if (runner3EF434->forceDir == 1) {
        pressAdvance3EF434();
        return;
    }
    if (runner3EF434->ratioNext > 3.15f && (((FieldPlay *)play3EF434)->lastHolder >= 7 || ((FieldPlay *)play3EF434)->throwTarget < 0)) {
        if (runner3EF434->from == 2) {
            if (Runner_IsNextBaseTaken() != 0) return;
            if (baseTaken3EF434()) return;
        } else if (runner3EF434->from == 4) {
            if (Runner_IsNextBaseTaken() != 0) return;
            if (baseTaken3EF434() && rules3EF434->unk3B != 0) return;
        }
        pressAdvance3EF434();
        return;
    }
    if (runner3EF434->from == 6 && ((FieldPlay *)play3EF434)->unk48 >= 7 && ((FieldPlay *)play3EF434)->bases == 2 && (Holder3EF434 *)((FieldPlay *)play3EF434)->on[5] != NULL && ((FieldPlay *)play3EF434)->on[5]->state == 1) {
        pressAdvance3EF434();
    }
}
#pragma inline_depth(smart)
#pragma dont_inline reset

void fn_1_3F12CC(void) {}

void fn_1_3F12D0(void) {}

void fn_1_3F12D4(void) {}

void fn_1_3F12D8(void) {}

void fn_1_3F12DC(void) {}

/* Goes on to the greeting of the coach when the batter's home run motion has ended. */
void CpuRun_UpdateHomeRunScene(void) {
    if (((FieldPlay *)gField)->nowRunner == 0 && Play_GetScene() != 0) {
        if (gCurrentRunner->step == 2) {
            if ((u8)PlayScene_IsRunnerMotionDone(Play_GetScene(), 0)) {
                Runner_StartCoachGreeting();
            }
        } else if (((FieldPlay *)gField)->runner[0].step == 4 && ((FieldPlay *)gField)->runner[0].scored != 1) {
            PlayScene_IsHomeArrivalDone(Play_GetScene());
        }
    }
}

#pragma optimize_for_size reset

#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset

void fn_1_3F1378(void) {}

const u8 lbl_1_rodata_28DB4[36] = {
    0, 0, 0, 16, 64, 64, 0, 0, 64, 83, 51, 51, 1, 0, 0, 15, 0, 20, 0, 80, 0, 80, 0, 0, 64, 83, 51, 51, 64, 115, 51,
    51, 0, 0, 0, 0
};
void (*gCpuRunFuncs[12])(void) = {
    (void (*)(void))CpuRun_UpdateBatterRun, (void (*)(void))CpuRun_UpdateAdvance,
    (void (*)(void))CpuRun_UpdateReturn, (void (*)(void))CpuRun_UpdateStopped, (void (*)(void))CpuRun_UpdateOnBase,
    (void (*)(void))fn_1_3F12CC, (void (*)(void))fn_1_3F12D0, (void (*)(void))fn_1_3F12D4,
    (void (*)(void))fn_1_3F12D8, (void (*)(void))fn_1_3F12DC, (void (*)(void))CpuRun_UpdateHomeRunScene,
    (void (*)(void))fn_1_3F1378
};
void (*gCpuBatterRunFuncs[4])(void) = {
    (void (*)(void))CpuRun_TryDouble, (void (*)(void))fn_1_3EF42C, (void (*)(void))fn_1_3EF430, 0
};
