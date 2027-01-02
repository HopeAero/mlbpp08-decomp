/* Runner, Bases and Play. Code from 0x3DFC20 to 0x3EF10C of ovl_main. */
#include "common.h"
#include "engine/file/files.h"
#include "game/match/match_team.h"
#include "game/match/match_state.h"
#include "game/match/field/field_play.h"
#include "game/types.h"
#include "game/match/field/types.h"
#include "engine/sound/sound.h"
#include "engine/system/engine.h"
#include "pair.h"
#include "game/match/announcer.h"
#include "game/match/field/fielder_motion.h"
#include "game/match/field/play.h"
#include "game/match/field/play_calls.h"
#include "game/match/field/play_result.h"
#include "game/match/field/runner.h"
#include "game/league/league_info_menus.h"
#include "game/league/league_options_menu.h"
#include "game/menu/ability_plate.h"
#include "game/model/model.h"
#include "game/sound/commentary_task.h"
#include "engine/system/sound.h"
#include "game/anim/anim.h"
#include "game/arrange/fielder_role_menu.h"
#include "game/match/decision.h"
#include "game/match/field/fielder.h"
#include "game/match/match_plate_appearance.h"
#include "game/match/match_setup.h"
#include "game/match/play_camera.h"
#include "game/match/field/play_scene.h"
#include "game/match/at_bat/at_bat_state.h"
#include "game/match/field/play_scene_data.h"
#include "game/match/game_state.h"
#include "game/stadium/stadium_data.h"
/* the play: fielders and runners (same layout as in fn_1_3F137C's file) */
#define field_3DFF54 ((FieldPlay *)gField)
extern u8 *gField;
extern u8 *gCurrentRunner;
#define runner_3DFF54 ((FieldRunner *)gCurrentRunner)
/* distance from one base to another (home, first, second, third) */
const f32 baseGap_3DFF54[4][4] = {
    { 0.0f, 27.43f, 38.79f, 27.43f },
    { 27.43f, 0.0f, 27.43f, 38.79f },
    { 38.79f, 27.43f, 0.0f, 27.43f },
    { 27.43f, 38.79f, 27.43f, 0.0f },
};
#pragma dont_inline off
/* stops runner i where he is */
static void stop_3DFF54(s32 i) {
    field_3DFF54->runner[i].vx = 0.0f;
    field_3DFF54->runner[i].vz = 0.0f;
    field_3DFF54->runner[i].vy = 0.0f;
    field_3DFF54->runner[i].startLevel = 3;
}
#pragma dont_inline reset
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
extern void Runner_SetOut(u32);
#pragma cplusplus on
extern "C" {
/* Message and texture ids of the two result windows (LeagueMatchCard_SetState to LeagueScheduleMatchCard_BuildParts): they start
 * their original file's .data, so they go first once this file is split at League_SetMatchIndex. */
}
#pragma cplusplus reset
void Runner_SetDir(u32 arg0, u32 arg1);
s32 Math_GetDirTo(f32 x1, f32 y1, f32 x2, f32 y2);
extern void fn_1_3F1BCC(void);
extern u8 *lbl_1_bss_12068;
extern void (*gRunnerReturnSteps[4])(void);

extern f32 lbl_1_rodata_28DD8[];
extern const f32 lbl_1_rodata_28DDC[];
static inline u8 conv_28DD8(u32 x) {
    return ((s32)((lbl_1_rodata_28DD8[0] + (f32)x) / lbl_1_rodata_28DDC[0])) & 7;
}
extern u8 *gField;
extern u8 *gCurrentFielder;
extern MatchState *gMatch;
extern u8 *gCurrentRunner;
extern void Runner_WatchBall(void);
extern void Coach_LookAtBatter(void);
extern void (*gRunnerOnBaseSteps[])(void);
extern void Runner_TouchHome();
extern s32 PlayScene_IsRunnerMotionDone(void *, s32);
extern void PlayScene_PrepareHomeRunScene(void *, s32);
extern f32 gBasePositions[][2];
extern void (*gBatterRunSteps[4])(void);
extern void (*gRunnerAdvanceSteps[4])(void);
extern f32 Math_GetDistance(f32, f32, f32, f32);
extern void Runner_GlanceAtBall(void);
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
s16 Math_WrapWholeDegrees(s16 x);
extern void *Ballpark_GetStadium(void);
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
extern void *gStadium;

extern u8 Math_GetEighth(u16);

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

extern int Match_IsPracticeMode(void);
extern int QuickPlay_IsActive(void);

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

int QuickPlay_IsActive(void);

extern s32 PlayScene_IsRunnerMotionDone(void *, s32);

#pragma dont_inline off

#pragma dont_inline reset

/* same test as Runner_IsNextBaseTaken */
static inline s32 isNextBaseTaken(void) {
    extern u8 *gCurrentRunner;
    extern MatchState *gMatch;
    if ((s32)(u8)((FieldRunner *)gCurrentRunner)->from == 8) return 1;
    if ((s8)(u8)((FieldPlay *)gField)->overFence != 0) {
        if (((FieldPlay *)gField)->nowRunner != 0 || gMatch->runner[1].player == 0xFF || (s32)(u8)((FieldPlay *)gField)->runner[1].from != 3 || !(((FieldPlay *)gField)->runner[1].distFromBase < 7.0f)) {
            ((FieldRunner *)gCurrentRunner)->unk86 = 1;
            return 0;
        }
    }
    return ((FieldPlay *)gField)->on[(s8)(u8)((FieldRunner *)gCurrentRunner)->from + 1] != 0;
}

/* Handles every runner, the batter and the base coaches for one frame. */
void Bases_Update(void) {
    extern u8 Math_GetEighth(u16);
    extern f32 Play_GetRunnerFrame(void);
    extern void Bases_CalcBallDistance(void);
    extern void Runner_Update(u32);
    extern void Bases_UpdateForces(void);
    u8 *q;
    Bases_UpdateForces();
    Bases_CalcBallDistance();
    for (((FieldPlay *)gField)->nowRunner = 0; ((FieldPlay *)gField)->nowRunner < 7; ((FieldPlay *)gField)->nowRunner++) {
        gCurrentRunner = q = (unsigned char *)&((FieldPlay *)gField)->runner[((FieldPlay *)gField)->nowRunner];
        if ((s8)((FieldRunner *)q)->from != 0) {
            ((FieldRunner *)gCurrentRunner)->motionFrame = Play_GetRunnerFrame();
            Runner_Update(((FieldPlay *)gField)->nowRunner);
        }
        if (0.0f != ((FieldRunner *)gCurrentRunner)->vx) {
            if (((FieldRunner *)gCurrentRunner)->vx > 0.0f) {
                ((FieldRunner *)gCurrentRunner)->unk52 = 1;
            } else {
                ((FieldRunner *)gCurrentRunner)->unk52 = 0;
            }
            if ((s32)(u8)((FieldRunner *)gCurrentRunner)->from == 1 && ((FieldRunner *)gCurrentRunner)->unk52 == 0) {
                ((FieldRunner *)gCurrentRunner)->unk52 = 1;
            }
        } else if ((s8)(u8)((FieldRunner *)gCurrentRunner)->from > 0) {
            /* the bases on whose side he runs forwards */
            static const u8 half_3DFC20[9] = { 1, 1, 0, 0, 0, 0, 1, 1, 1 };
            ((FieldRunner *)gCurrentRunner)->unk52 = half_3DFC20[(s8)(u8)((FieldRunner *)gCurrentRunner)->from];
        }
        ((FieldRunner *)gCurrentRunner)->dir = Math_GetEighth(((FieldRunner *)gCurrentRunner)->way);
    }
}
/* GUESSED: the last base whose runner has the sign bit of his flags set (0 if none) */
#pragma dont_inline off
static inline s32 last_3DFD54(void) {
    s32 i;
    for (i = 8; i > 0; i--) {
        if (field_3DFF54->on[i] != 0 && field_3DFF54->on[i]->flags < 0) {
            return i;
        }
    }
    return 0;
}
/* Decides who gives the orders to a runner this frame: the player's buttons or the machine. */
void Runner_UpdateOrders(s32 arg0) {
    extern void CpuRun_Update(void);
    u8 old;
    if (field_3DFF54->inningOver == 0 && gMatch->play != 10) {
        if (gMatch->cpuBatting != 0 || gMatch->cpuRuns == 1 || (gMatch->cpuRuns == 2 && field_3DFF54->runner[arg0].from != last_3DFD54())) {
            field_3DFF54->unk28C = 0;
            CpuRun_Update();
            return;
        }
        field_3DFF54->unk28C = field_3DFF54->unk288;
        if (((GameState *)gGameState)->controllers[gMatch->bottom ^ gMatch->firstTeamHome] == 0) {
            old = gMatch->runLevel;
            gMatch->runLevel = 4;
            field_3DFF54->unk28C = 0;
            CpuRun_Update();
            gMatch->runLevel = old;
        }
    }
}
#pragma dont_inline reset
extern f32 gBallToBaseDistance[5];
extern f32 gBallPickupDistance;
/* distance of the ball (or of the point it is going to) to every base; 13674 is the time the fielder still needs */
void Bases_CalcBallDistance(void) {
    extern f32 Math_GetDistance(f32, f32, f32, f32);
    f32 x, z;
    f32 gap;
    s32 i;
    if (field_3DFF54->near != 0) {
        x = field_3DFF54->ballX;
        z = field_3DFF54->ballZ;
        gBallPickupDistance = 0.0f;
        if (field_3DFF54->throwTarget < 0 && field_3DFF54->held == 0) {
            if (field_3DFF54->unk113 != 0) {
                gap = 9999.0f;
                for (i = 0; i < 9; i++) {
                    if (gap > field_3DFF54->fielder[i].reach) {
                        gap = field_3DFF54->fielder[i].reach;
                    }
                }
                gap *= 3.5f;
            } else {
                gap = 3.5f * field_3DFF54->near->reach;
            }
            gBallPickupDistance += gap;
        }
        if (field_3DFF54->firstTouch == 0) {
            switch (field_3DFF54->bases) {
            case 0:
            case 1:
                if (field_3DFF54->fly != 0 && field_3DFF54->bounces == 0) {
                    x = gMatch->fallX;
                    z = gMatch->fallZ;
                    gBallPickupDistance = 0.0f;
                }
                break;
            case 2:
                if (field_3DFF54->bounces < 2) {
                    x = gMatch->secondFallX;
                    z = gMatch->secondFallZ;
                    gBallPickupDistance = 0.45f * gMatch->secondFallFrame;
                }
                break;
            case 3:
                if (gMatch->secondFallFrame < 180) {
                    if (field_3DFF54->time < 180) {
                        x = gMatch->path[30].x;
                        z = gMatch->path[30].z;
                        gBallPickupDistance = 81.0f;
                    }
                } else if (field_3DFF54->bounces < 2) {
                    x = gMatch->secondFallX;
                    z = gMatch->secondFallZ;
                    gBallPickupDistance = 0.45f * gMatch->secondFallFrame;
                }
                break;
            }
        }
        for (i = 0; i < 4; i++) {
            gBallToBaseDistance[i] = Math_GetDistance(x, z, gBasePositions[i][0], gBasePositions[i][1]);
        }
        gBallToBaseDistance[4] = gBallToBaseDistance[0];
    }
}
/* Compares how far the ball is and how far the runner is from the base behind, the next one and the one after. */
void Runner_CalcBallRatios(s32 arg0) {
    extern s32 Traits_GetBaseRunning(void *);
    FieldRunner *r = &field_3DFF54->runner[arg0];
    f32 t0, t1, t2;
    f32 back, ahead, further;
    u8 k, n1, n2;
    if (r->from <= 0 || r->from == 8 || field_3DFF54->near == 0) {
        r->ratioBack = 0.1f;
        r->ratioFar = r->ratioNext = 10.0f;
        return;
    }
    if ((r->forceDir == -1 || field_3DFF54->bounces == 0) && r->from >= (r->startBase + 1) * 2) {
        back = 27.43f + r->distFromBase;
    } else {
        back = r->distFromBase;
        if (back <= 0.0f) {
            back = 0.01f;
        }
    }
    ahead = 27.43f - r->distFromBase;
    if (ahead <= 0.0f) {
        ahead = 0.01f;
    }
    further = 54.86f - r->distFromBase;
    if (field_3DFF54->bounces != 0) {
        k = r->from >> 1;
    } else {
        k = r->startBase;
    }
    n1 = (r->from >> 1) + 1;
    n2 = n1 + 1;
    if (n2 > 4) {
        n2 = 4;
    }
    if (n1 > 4) {
        n1 = 4;
    }
    if (k > 4) {
        k = 4;
    }
    t0 = gBallToBaseDistance[k];
    t1 = gBallToBaseDistance[n1];
    t2 = gBallToBaseDistance[n2];
    if (field_3DFF54->thrown != 0 && field_3DFF54->throwTarget > 0 && (field_3DFF54->throwTarget != 4 || field_3DFF54->on[6] != 0 || field_3DFF54->on[7] != 0)) {
        if (field_3DFF54->throwTarget != k) {
            t0 = gBallToBaseDistance[(s8)(u8)((FieldPlay *)gField)->throwTarget];
            t0 += baseGap_3DFF54[k & 3][(s8)(u8)((FieldPlay *)gField)->throwTarget & 3];
            t0 *= 0.75f;
        }
        if (field_3DFF54->throwTarget != n1) {
            t1 = gBallToBaseDistance[(s8)(u8)((FieldPlay *)gField)->throwTarget];
            t1 += baseGap_3DFF54[n1 & 3][(s8)(u8)((FieldPlay *)gField)->throwTarget & 3];
            t1 *= 0.75f;
        }
        if (field_3DFF54->throwTarget != n2) {
            t2 = gBallToBaseDistance[(s8)(u8)((FieldPlay *)gField)->throwTarget];
            t2 += baseGap_3DFF54[n2 & 3][(s8)(u8)((FieldPlay *)gField)->throwTarget & 3];
            t2 *= 0.75f;
        }
    }
    r->ratioBack = (t0 + gBallPickupDistance) / back;
    r->ratioNext = (t1 + gBallPickupDistance) / ahead;
    r->ratioFar = (t2 + gBallPickupDistance) / further;
    if (Traits_GetBaseRunning(r->action) > 0) {
        r->ratioFar *= 1.05f;
    } else if (Traits_GetBaseRunning(r->action) < 0) {
        r->ratioFar *= 0.95f;
    }
}
#pragma dont_inline off
/* the runner in turn is the one to look at when the ball is held by the man on that base */
static inline void look_3E0524(u32 base) {
    if (field_3DFF54->cover[base] != 0 && field_3DFF54->holder == field_3DFF54->cover[base]->number) {
        field_3DFF54->lead = &field_3DFF54->runner[field_3DFF54->nowRunner];
        runner_3DFF54->flags |= 0x200;
    }
}
/* A runner leaves his base: it becomes free, and if the ball is waiting for him there he is caught in a rundown. */
void Runner_LeaveBase(void) {
    extern void Runner_MarkTagUp(void);
    extern s32 CommentaryTask_CallRunnerLeavesBase(void *);
    FieldRunner *r;
    s32 base;
    Runner_MarkTagUp();
    if (CommentaryTask_Get() != 0) {
        CommentaryTask_CallRunnerLeavesBase(CommentaryTask_Get());
    }
    r = &field_3DFF54->runner[field_3DFF54->nowRunner];
    r->from++;
    if (!(r->flags & 0x80)) {
        field_3DFF54->on[r->from] = r;
        if (field_3DFF54->on[r->from - 1] == r) {
            field_3DFF54->on[r->from - 1] = 0;
        }
    }
    runner_3DFF54->flags &= ~0x2000;
    if (field_3DFF54->lead == 0) {
        base = runner_3DFF54->from >> 1;
        look_3E0524(base + 1);
        look_3E0524(base);
        if (field_3DFF54->holder != 0 && field_3DFF54->thrownTo == 0) {
            field_3DFF54->lead = &field_3DFF54->runner[field_3DFF54->nowRunner];
            runner_3DFF54->flags |= 0x200;
        }
    }
    runner_3DFF54->turnTime = 0;
    runner_3DFF54->state = 1;
    runner_3DFF54->step = 1;
}
#pragma dont_inline reset

/* A runner going forward brakes and turns round to go back to the base behind. */
void Runner_TurnToReturn(void) {
    extern void Runner_AddTurnDelay(void);
    ((FieldRunner *)gCurrentRunner)->goal = Math_GetDirTo(((FieldRunner *)gCurrentRunner)->x, ((FieldRunner *)gCurrentRunner)->z, gBasePositions[(s8)(u8)((FieldRunner *)gCurrentRunner)->from >> 1][0], gBasePositions[(s8)(u8)((FieldRunner *)gCurrentRunner)->from >> 1][1]);
    if (gMatch->play == 1 && ((FieldPlay *)gField)->time < 0x96) {
        ((FieldRunner *)gCurrentRunner)->turnTime = 0xE;
    } else {
        switch ((s32)((FieldRunner *)gCurrentRunner)->startLevel) {
        case 1: ((FieldRunner *)gCurrentRunner)->turnTime = 0xA; break;
        case 2: ((FieldRunner *)gCurrentRunner)->turnTime = 8; break;
        case 3: ((FieldRunner *)gCurrentRunner)->turnTime = 6; break;
        default: ((FieldRunner *)gCurrentRunner)->turnTime = 0xC; break;
        }
    }
    if (((FieldRunner *)gCurrentRunner)->step == 1) {
        switch ((s32)((FieldRunner *)gCurrentRunner)->startLevel) {
        case 3: ((FieldRunner *)gCurrentRunner)->turnTime = 2; break;
        case 2: ((FieldRunner *)gCurrentRunner)->turnTime = 3; break;
        case 1: ((FieldRunner *)gCurrentRunner)->turnTime = 4; break;
        default: ((FieldRunner *)gCurrentRunner)->turnTime = 5; break;
        }
    }
    Runner_AddTurnDelay();
    Runner_PlayBrakeMotion(((FieldPlay *)gField)->nowRunner);
    ((FieldRunner *)gCurrentRunner)->state = 2;
    ((FieldRunner *)gCurrentRunner)->step = 0;
    ((FieldRunner *)gCurrentRunner)->startLevel = 3;
    Runner_RaiseStopDust(((FieldRunner *)gCurrentRunner)->x, ((FieldRunner *)gCurrentRunner)->z);
}
extern s32 Traits_GetStealing(void *);
#pragma dont_inline off
/* GUESSED: helper written three times in the original code */
static inline void wait_3E08A8(void) {
    runner_3DFF54->speedUpTime = 60;
    runner_3DFF54->burstWait = 60;
    if (Traits_GetStealing(runner_3DFF54->action) > 0) {
        runner_3DFF54->speedUpTime -= 16;
    }
}
/* A runner stopped between two bases starts back to the one behind. */
void Runner_StartReturn(void) {
    extern s32 Math_GetDirTo(f32, f32, f32, f32);
    extern void Runner_CalcSpeed(u8);
    runner_3DFF54->goal = Math_GetDirTo(runner_3DFF54->x, runner_3DFF54->z, gBasePositions[runner_3DFF54->from >> 1][0], gBasePositions[runner_3DFF54->from >> 1][1]);
    runner_3DFF54->way = runner_3DFF54->goal;
    if (runner_3DFF54->turnTime != 0) {
        wait_3E08A8();
    } else {
        wait_3E08A8();
        runner_3DFF54->speedUpTime >>= 1;
        runner_3DFF54->speedUpTime += 8;
    }
    if (gMatch->play == 1 && field_3DFF54->time < 150) {
        wait_3E08A8();
    }
    Runner_CalcSpeed(field_3DFF54->nowRunner);
    runner_3DFF54->state = 2;
    runner_3DFF54->step = 0;
    Runner_StartRunMotion(field_3DFF54->nowRunner);
    runner_3DFF54->turnTime = 0;
    runner_3DFF54->startLevel = 3;
}
#pragma dont_inline reset
/* A runner going back brakes and turns round to go on to the next base. */
void Runner_TurnToAdvance(void) {
    extern s32 Math_GetDirTo(f32, f32, f32, f32);
    extern void Runner_AddTurnDelay(void);
    runner_3DFF54->goal = Math_GetDirTo(runner_3DFF54->x, runner_3DFF54->z, gBasePositions[(runner_3DFF54->from >> 1) + 1][0], gBasePositions[(runner_3DFF54->from >> 1) + 1][1]);
    switch (runner_3DFF54->startLevel) {
    case 3:
        runner_3DFF54->turnTime = 6;
        break;
    case 2:
        runner_3DFF54->turnTime = 8;
        break;
    case 1:
        runner_3DFF54->turnTime = 10;
        break;
    default:
        runner_3DFF54->turnTime = 12;
        break;
    }
    if (runner_3DFF54->step == 1) {
        switch (runner_3DFF54->startLevel) {
        case 3:
            runner_3DFF54->turnTime = 2;
            break;
        case 2:
            runner_3DFF54->turnTime = 3;
            break;
        case 1:
            runner_3DFF54->turnTime = 4;
            break;
        default:
            runner_3DFF54->turnTime = 5;
            break;
        }
    }
    Runner_AddTurnDelay();
    Runner_PlayBrakeMotion(field_3DFF54->nowRunner);
    runner_3DFF54->state = 1;
    runner_3DFF54->step = 0;
    runner_3DFF54->startLevel = 3;
    Runner_RaiseStopDust(runner_3DFF54->x, runner_3DFF54->z);
}
extern void (*gRunnerStates[])(void);
/* one runner's turn: his state function, then how long he has been in the same state */
void Runner_Update(u32 arg0) {
    extern void Runner_CalcBallRatios(s32);
    extern void Runner_UpdateOrders(s32);
    extern void Runner_UpdateHead(void);
    u8 state, step;
    Runner_CalcBallRatios((u8)arg0);
    Runner_UpdateOrders((u8)arg0);
    Runner_UpdateHead();
    field_3DFF54->runner[arg0].prevX = field_3DFF54->runner[arg0].x;
    field_3DFF54->runner[arg0].prevZ = field_3DFF54->runner[arg0].z;
    field_3DFF54->runner[arg0].prevY = field_3DFF54->runner[arg0].y;
    state = field_3DFF54->runner[arg0].state;
    step = field_3DFF54->runner[arg0].step;
    gRunnerStates[state]();
    if (state != 1 && state != 2) {
        field_3DFF54->runner[arg0].turnCount = 0;
    }
    if (state == field_3DFF54->runner[arg0].state && step == field_3DFF54->runner[arg0].step) {
        if (field_3DFF54->runner[arg0].stateTime < 0xFFFF) {
            field_3DFF54->runner[arg0].stateTime++;
        }
    } else {
        M2C_FIELD(gField + arg0 * 0xAC, u16 *, 0x22B8) = 0;
        field_3DFF54->runner[arg0].brakeTime = 0;
        field_3DFF54->runner[arg0].waitTime = 0;
        field_3DFF54->runner[arg0].brakeKind = 0;
    }
}

/* The batter on his way to first base. */
void Runner_UpdateBatterRun(void) {
    u8 *p = gField;
    s32 i;
    p += p[0x31FD] * 0xAC;
    i = (s8)p[0x225E] & ~1;
    ((FieldRunner *)gCurrentRunner)->distFromBase = Math_GetDistance(*(f32 *)(p + 0x2234), *(f32 *)(p + 0x2238), ((f32 *)gBasePositions)[i], ((f32 *)gBasePositions)[i + 1]);
    gBatterRunSteps[((FieldRunner *)gCurrentRunner)->step]();
}
extern void Runner_CalcSpeed(u8);
#pragma dont_inline off
static inline f32 gap_3E0DA4(void) {
    return Math_GetDistance(runner_3DFF54->x, runner_3DFF54->z, gBasePositions[(runner_3DFF54->from + 1) >> 1][0], gBasePositions[(runner_3DFF54->from + 1) >> 1][1]);
}
static s32 near_3E0DA4(void) {
    return gap_3E0DA4() < 4.0f;
}
static s32 there_3E0DA4(void) {
    return gap_3E0DA4() < 2.0f;
}
/* close enough to the next base to slide */
static s32 slide_3E0DA4(void) {
    f32 gap = gap_3E0DA4();
    if (gap < 3.5f) {
        return 0;
    }
    if (gap < 4.5f && runner_3DFF54->from == 1) {
        return 1;
    }
    return gap < 4.2f;
}
/* same as isNextBaseTaken */
static s32 taken_3E0DA4(void) {
    if (runner_3DFF54->from == 8) {
        return 1;
    }
    if (field_3DFF54->overFence != 0) {
        if (field_3DFF54->nowRunner != 0 || gMatch->runner[1].player == 0xFF || field_3DFF54->runner[1].from != 3 || !(field_3DFF54->runner[1].distFromBase < 7.0f)) {
            runner_3DFF54->unk86 = 1;
            return 0;
        }
    }
    return field_3DFF54->on[runner_3DFF54->from + 1] != 0;
}
/* the runner leaves the field */
static inline void leave_3E0DA4(s32 i) {
    field_3DFF54->runner[i].stopTime = 100;
    field_3DFF54->runner[i].vy = 0.0f;
    field_3DFF54->runner[i].y = 0.0f;
    field_3DFF54->runner[i].to = 0;
    field_3DFF54->runner[i].forceDir = 0;
    Runner_CalcSpeed(i);
    field_3DFF54->runner[i].tiltTo = 0;
    Runner_StartRunMotion(i);
    field_3DFF54->on[field_3DFF54->runner[i].from] = 0;
    field_3DFF54->runner[i].from = -1;
}
static inline void keep_3E0DA4(s32 i) {
    ((FieldPlay *)gField)->runner[i].savedState = gField[i * 0xAC + 0x2230];
    ((FieldPlay *)gField)->runner[i].savedStep = ((FieldPlay *)gField)->runner[i].step;
}
static inline void dive_3E0DA4(s32 i) {
    FieldRunner *r = &field_3DFF54->runner[i];
    keep_3E0DA4(i);
    r->flags |= 0x10;
    Runner_PlayFallMotion(i);
    Runner_RaiseRunDust(r->x, r->z);
    r->vy = 0.0f;
    if (r->from == 1) {
        r->y = 0.05f;
    } else {
        r->y = 0.35f;
    }
}
/* The batter runs to first: he slides if the throw is close, touches the base, or stops if the ball is foul. */
void Runner_UpdateRunToFirst(void) {
    extern void Runner_SteerToNextBase(void);
    extern void Runner_GlanceAtBall(void);
    extern u8 Bases_IsPointOnBase(u8, f32, f32);
    extern void Runner_TouchNextBase(void);
    extern void Runner_RequestCamera(void);
    extern void Runner_LowerHead(void);
    extern u32 Traits_GetHeadfirstSlide(void *);
    extern void CommentaryTask_CallHeadfirstSlide(void *);
    extern void Runner_RollInjury(s32, s32);
    extern void Runner_UpdateRun(void);
    if (runner_3DFF54->startLevel <= 1) {
        Runner_SteerToNextBase();
    }
    Runner_GlanceAtBall();
    if (field_3DFF54->foul != 0) {
        leave_3E0DA4(field_3DFF54->nowRunner);
        runner_3DFF54->step++;
        return;
    }
    if (Bases_IsPointOnBase((runner_3DFF54->from >> 1) + 1, runner_3DFF54->x, runner_3DFF54->z)) {
        if (!taken_3E0DA4()) {
            Runner_TouchNextBase();
        }
        return;
    }
    if (near_3E0DA4()) {
        if (taken_3E0DA4()) {
            return;
        }
        Runner_RequestCamera();
        if (field_3DFF54->throwTarget > 0 && field_3DFF54->toBase[field_3DFF54->throwTarget] < 40.0f && field_3DFF54->thrownTo == 1 && (field_3DFF54->lastHolder < 7 || field_3DFF54->unk2FB8 > 40)) {
            field_3DFF54->firstUmpireSign = 9;
            if (runner_3DFF54->flags & 0x1000) {
                Runner_LowerHead();
            } else if (slide_3E0DA4() && field_3DFF54->lastHolder < 7 && (Traits_GetHeadfirstSlide(runner_3DFF54->action) & 1)) {
                keep_3E0DA4(field_3DFF54->nowRunner);
                if (CommentaryTask_Get() != 0) {
                    CommentaryTask_CallHeadfirstSlide(CommentaryTask_Get());
                    CommentaryTask_SetBigMoment(CommentaryTask_Get());
                }
                Runner_RollInjury(field_3DFF54->nowRunner, 6);
                runner_3DFF54->flags |= 0x1000;
                dive_3E0DA4(field_3DFF54->nowRunner);
                runner_3DFF54->step = 2;
                return;
            } else {
                runner_3DFF54->flags |= 0x1000;
            }
        }
    }
    Runner_UpdateRunMotion(field_3DFF54->nowRunner);
    Runner_UpdateRun();
}
#pragma dont_inline reset

#pragma cplusplus on
#pragma cplusplus off
/* After a foul ball the batter slows down, turns and stops. */
void Runner_UpdateStopAfterFoul(void) {
    extern void Runner_WatchBall(void);
    extern void Math_SubtractFromAngle(u16 *, s32);
    extern void Runner_CalcSpeed(u8);
    extern void Runner_UpdateRun(void);
    Runner_WatchBall();
    if (runner_3DFF54->stopTime != 0) {
        runner_3DFF54->stopTime--;
        if (runner_3DFF54->stopTime == 0) {
            Runner_PlayStandMotion(field_3DFF54->nowRunner);
            return;
        }
    } else {
        return;
    }
    if (runner_3DFF54->stopTime < 70 && (field_3DFF54->time & 3) && runner_3DFF54->speedUpTime < 60) {
        runner_3DFF54->speedUpTime++;
    }
    if (runner_3DFF54->speedUpTime < 20) {
        runner_3DFF54->speedUpTime = 20;
    }
    if (runner_3DFF54->stopTime < 80) {
        Math_SubtractFromAngle(&runner_3DFF54->way, 1);
        Runner_CalcSpeed(field_3DFF54->nowRunner);
    }
    Runner_UpdateRunMotion(field_3DFF54->nowRunner);
    Runner_UpdateRun();
}
#pragma cplusplus on
#pragma cplusplus reset
extern u8 Runner_HasSlideReachedBase(u8, f32, f32);
extern void Runner_TouchNextBase(void);
extern void Runner_MoveHeadFirstSlide(void);
#pragma dont_inline off
/* The batter sliding head first into first base. */
void Runner_UpdateSlideIntoFirst(void) {
    if (Runner_HasSlideReachedBase(((s8)(u8)((FieldRunner *)gCurrentRunner)->from >> 1) + 1, ((FieldRunner *)gCurrentRunner)->x, ((FieldRunner *)gCurrentRunner)->z)) {
        if (((FieldRunner *)gCurrentRunner)->flags >= 0 || !isNextBaseTaken()) {
            Runner_TouchNextBase();
        } else {
            Runner_PlayStandMotion(((FieldPlay *)gField)->nowRunner);
            ((FieldRunner *)gCurrentRunner)->step = 0;
        }
    } else {
        Runner_MoveHeadFirstSlide();
    }
}
#pragma dont_inline reset

/* A runner on his way to the next base. */
void Runner_UpdateAdvance(void) {
    u8 *p = gField;
    s32 i;
    p += p[0x31FD] * 0xAC;
    i = (s8)p[0x225E] & ~1;
    ((FieldRunner *)gCurrentRunner)->distFromBase = Math_GetDistance(*(f32 *)(p + 0x2234), *(f32 *)(p + 0x2238), ((f32 *)gBasePositions)[i], ((f32 *)gBasePositions)[i + 1]);
    Runner_GlanceAtBall();
    gRunnerAdvanceSteps[((FieldRunner *)gCurrentRunner)->step]();
}

#pragma dont_inline off
/* A runner brakes and turns before setting off to the next base. */
void Runner_UpdateTurnToAdvance(void) {
    void Runner_CalcSpeed(u8);
    extern void Runner_RaiseTurnDust(u8);
    extern void Runner_TurnToReturn(void);
    extern s32 Runner_IsToldToReturn(void);
    extern s32 Traits_GetStealing(void *);
    extern void Runner_LookAlongPath(void);
    if (((FieldRunner *)gCurrentRunner)->flags & 0x200) {
        Runner_WatchBall();
    } else {
        Runner_LookAlongPath();
    }
    if (Runner_IsToldToReturn() != 0) {
        Runner_TurnToReturn();
        return;
    }
    if (((FieldRunner *)gCurrentRunner)->turnTime != 0) {
        Runner_RaiseTurnDust(((FieldPlay *)gField)->nowRunner);
        if ((((FieldRunner *)gCurrentRunner)->turnTime -= 1) == 0) {
            if (gMatch->play == 2 && ((FieldPlay *)gField)->time < 0x78) return;
            ((FieldRunner *)gCurrentRunner)->speedUpTime = 0x3C;
            ((FieldRunner *)gCurrentRunner)->burstWait = 0x3C;
            if (Traits_GetStealing(((FieldRunner *)gCurrentRunner)->action) > 0) {
                ((FieldRunner *)gCurrentRunner)->speedUpTime -= 0x10;
            }
            ((FieldRunner *)gCurrentRunner)->speedUpTime >>= 1;
            ((FieldRunner *)gCurrentRunner)->speedUpTime = 0x3C;
            ((FieldRunner *)gCurrentRunner)->burstWait = 0x3C;
            if (Traits_GetStealing(((FieldRunner *)gCurrentRunner)->action) > 0) {
                ((FieldRunner *)gCurrentRunner)->speedUpTime -= 0x10;
            }
            ((FieldRunner *)gCurrentRunner)->speedUpTime = ((FieldRunner *)gCurrentRunner)->speedUpTime * 2 / 3;
        }
    } else {
        ((FieldRunner *)gCurrentRunner)->way = ((FieldRunner *)gCurrentRunner)->goal;
        Runner_StartRunMotion(((FieldPlay *)gField)->nowRunner);
        ((FieldRunner *)gCurrentRunner)->dir = Math_GetEighth(((FieldRunner *)gCurrentRunner)->way);
        ((s32 (*)())Runner_CalcSpeed)(((FieldPlay *)gField)->nowRunner);
        ((FieldRunner *)gCurrentRunner)->step++;
    }
}
extern s32 Math_GetDirTo(f32, f32, f32, f32);
extern void Runner_SetDir(u32, u32);
#pragma dont_inline off
/* the player tells the runners to go back */
static inline s32 back_3E1738(void) {
    if (field_3DFF54->overFence != 0) {
        return 0;
    }
    if ((runner_3DFF54->flags & 0x80) || runner_3DFF54->forceDir == -1) {
        return 0;
    }
    return (field_3DFF54->unk28C >> 8) & 1;
}
/* the player holds the button of this runner (or the one for all of them) */
static inline s32 held_3E1738(void) {
    s32 buttons = field_3DFF54->unk28C;
    s32 i = gField[0x31FD];
    if ((buttons & 0x20) && field_3DFF54->runner[i].from != 8) {
        return 1;
    }
    if (buttons & 0x30) {
        switch (field_3DFF54->runner[i].from) {
        case 1:
        case 2:
            if (buttons & 2) {
                return 1;
            }
            break;
        case 3:
        case 4:
            if (buttons & 4) {
                return 1;
            }
            break;
        case 5:
        case 6:
            if (buttons & 8) {
                return 1;
            }
            break;
        }
    }
    return 0;
}
static inline void brake_3E1738(u8 kind) {
    runner_3DFF54->brakeKind = kind;
    Runner_PlayBrakeMotion(field_3DFF54->nowRunner);
    if (runner_3DFF54->brakeTime == 0) {
        runner_3DFF54->brakeTime = 20;
    }
    if (field_3DFF54->runner[field_3DFF54->nowRunner].paceLevel >= 3) {
        runner_3DFF54->brakeTime = 1;
    }
}
/* turns the runner to the next base */
static inline void turn_3E1738(s32 i) {
    u8 next = (field_3DFF54->runner[i].from >> 1) + 1;
    field_3DFF54->runner[i].goal = Math_GetDirTo(field_3DFF54->runner[i].x, field_3DFF54->runner[i].z, gBasePositions[next][0], gBasePositions[next][1]);
    Runner_SetDir(i, field_3DFF54->runner[i].goal);
}
#pragma function_align 4
/* a runner on his way to the next base */
void Runner_UpdateAdvanceRun(void) {
    extern void CommentaryTask_UpdateAdvancingRunner(void *);
    extern void Runner_LookWhereRunning(void);
    extern void Runner_SteerToNextBase(void);
    extern void Runner_WatchBall(void);
    extern s32 Runner_IsToldToReturn(void);
    extern void Runner_TurnToReturn(void);
    extern u8 Bases_IsPointOnBase(u8, f32, f32);
    extern void Runner_TouchNextBase(void);
    extern void Runner_RequestCamera(void);
    extern void Runner_CalcSpeed(u8);
    extern s32 Traits_HasTackle(void *);
    extern void Runner_PlayTackleMotion(s32);
    extern u32 Traits_GetHeadfirstSlide(void *);
    extern void Runner_RollInjury(s32, s32);
    extern s32 Traits_HasBreakup(void *);
    extern s32 Bases_IsRunnerAtStep(s32);
    extern void Runner_PlayTakeoutSlideMotion(s32);
    extern void Runner_PlaySlideMotion(u32);
    extern void Sound_PlayForBatter(s32);
    extern s32 Rand_RangeFromMatch(s32);
    extern f32 Math_GetDistance(f32, f32, f32, f32);
    extern void CommentaryTask_CallCloseSlide(void *);
    extern void Runner_RaiseBrakeDust(s32, f32, f32);
    extern void Runner_UpdateRun(void);
    s32 quiet;
    f32 gap;
    s32 i;
    if (CommentaryTask_Get() != 0) {
        CommentaryTask_UpdateAdvancingRunner(CommentaryTask_Get());
    }
    if (runner_3DFF54->startLevel <= 1) {
        Runner_LookWhereRunning();
        Runner_SteerToNextBase();
    } else if (runner_3DFF54->flags & 0x200) {
        Runner_WatchBall();
    }
    if (back_3E1738()) {
        brake_3E1738(1);
    } else if (Runner_IsToldToReturn() != 0) {
        brake_3E1738(2);
    }
    if (runner_3DFF54->brakeTime > 1) {
        runner_3DFF54->brakeTime--;
    }
    if (runner_3DFF54->brakeTime == 1) {
        if (runner_3DFF54->brakeKind == 1) {
            runner_3DFF54->goal = Math_GetDirTo(runner_3DFF54->x, runner_3DFF54->z, gBasePositions[(runner_3DFF54->from >> 1) + 1][0], gBasePositions[(runner_3DFF54->from >> 1) + 1][1]);
            runner_3DFF54->way = runner_3DFF54->goal;
            runner_3DFF54->look = 90;
            Runner_PlayBrakeMotion(field_3DFF54->nowRunner);
            stop_3DFF54(field_3DFF54->nowRunner);
            runner_3DFF54->turnTime = 30;
            runner_3DFF54->state = 3;
            runner_3DFF54->step = 0;
            return;
        } else if (runner_3DFF54->brakeKind == 2) {
            Runner_TurnToReturn();
            return;
        }
    }
    if (Bases_IsPointOnBase((runner_3DFF54->from >> 1) + 1, runner_3DFF54->x, runner_3DFF54->z)) {
        if (!taken_3E0DA4()) {
            Runner_TouchNextBase();
        } else {
            field_3DFF54->runner[field_3DFF54->nowRunner].paceLevel = 3;
        }
        return;
    }
    if (runner_3DFF54->brakeTime == 0 && near_3E0DA4()) {
        if (field_3DFF54->chosen >= 7 && field_3DFF54->throwTarget != (runner_3DFF54->from >> 1) + 1) {
            Runner_WatchBall();
        }
        if (taken_3E0DA4()) {
            field_3DFF54->runner[field_3DFF54->nowRunner].paceLevel = 3;
            return;
        }
        Runner_RequestCamera();
        if (field_3DFF54->throwTarget > 0 && field_3DFF54->toBase[field_3DFF54->throwTarget] < 40.0f && field_3DFF54->throwTarget == (runner_3DFF54->from + 1) >> 1 && (field_3DFF54->lastHolder < 7 || field_3DFF54->unk2FB8 > 40)) {
            if (field_3DFF54->throwTarget == 4) {
                field_3DFF54->homeUmpireSign = 9;
            }
            runner_3DFF54->flags |= 0x1000;
            turn_3E1738(field_3DFF54->nowRunner);
            Runner_CalcSpeed(field_3DFF54->nowRunner);
            if (runner_3DFF54->from == 7 && Traits_HasTackle(runner_3DFF54->action) != 0 && field_3DFF54->aside == 0 && (gMatch->play == 0 || gMatch->play == 4)) {
                Runner_PlayTackleMotion(field_3DFF54->nowRunner);
                runner_3DFF54->step = 3;
                return;
            }
            if (there_3E0DA4()) {
                runner_3DFF54->step = 3;
                return;
            }
            if (runner_3DFF54->startLevel < 2) {
                if (slide_3E0DA4() && ((field_3DFF54->nowRunner == 0 && runner_3DFF54->from == 5) || (runner_3DFF54->forceDir == 0 && Traits_GetHeadfirstSlide(runner_3DFF54->action) > 1) || (gMatch->play == 1 && field_3DFF54->time < 200 && Traits_GetHeadfirstSlide(runner_3DFF54->action) > 1))) {
                    Runner_RollInjury(field_3DFF54->nowRunner, 6);
                    dive_3E0DA4(field_3DFF54->nowRunner);
                } else {
                    keep_3E0DA4(field_3DFF54->nowRunner);
                    Runner_RollInjury(field_3DFF54->nowRunner, 5);
                    if (Traits_HasBreakup(field_3DFF54->runner[field_3DFF54->nowRunner].action) != 0 && field_3DFF54->runner[field_3DFF54->nowRunner].from == 3 && field_3DFF54->runner[field_3DFF54->nowRunner].distFromBase > 10.0f && Bases_IsRunnerAtStep(1) != 0) {
                        Runner_PlayTakeoutSlideMotion(field_3DFF54->nowRunner);
                        for (i = 0; i < 9; i++) {
                            if (field_3DFF54->fielder[i].base == 2) {
                                Fielder_ShowTroubleMark((u8)i);
                                field_3DFF54->fielder[i].troubleTime = 120;
                                field_3DFF54->fielder[i].troubleKind = 2;
                                break;
                            }
                        }
                    } else {
                        Runner_PlaySlideMotion(field_3DFF54->nowRunner);
                    }
                    Sound_PlayForBatter(0x201C);
                }
                runner_3DFF54->step = 2;
                return;
            }
        }
        if ((!held_3E1738() && field_3DFF54->thrown != 0 && field_3DFF54->lastHolder < 7) || (runner_3DFF54->flags & 0x200)) {
            runner_3DFF54->flags |= 0x1000;
            turn_3E1738(field_3DFF54->nowRunner);
            Runner_CalcSpeed(field_3DFF54->nowRunner);
            if (there_3E0DA4()) {
                runner_3DFF54->step = 3;
                return;
            }
            if (runner_3DFF54->startLevel < 2) {
                keep_3E0DA4(field_3DFF54->nowRunner);
                Runner_PlaySlideMotion(field_3DFF54->nowRunner);
                Sound_PlayForBatter(0x201C);
                quiet = Rand_RangeFromMatch(5);
                gap = Math_GetDistance(runner_3DFF54->x, runner_3DFF54->z, field_3DFF54->ballX, field_3DFF54->ballZ);
                if (quiet == 0 && gap <= 5.0f) {
                    if (CommentaryTask_Get() != 0) {
                        CommentaryTask_CallCloseSlide(CommentaryTask_Get());
                    }
                }
                runner_3DFF54->step = 2;
                return;
            }
        }
    }
    if (runner_3DFF54->brakeTime == 0) {
        Runner_UpdateRunMotion(field_3DFF54->nowRunner);
    } else {
        Runner_RaiseBrakeDust(field_3DFF54->nowRunner, runner_3DFF54->x, runner_3DFF54->z);
    }
    Runner_UpdateRun();
}
#pragma dont_inline reset
#pragma function_align reset
extern void Runner_TouchNextBase(void);
#pragma dont_inline off
static inline void arrive_3E2390(void) {
    if (!taken_3E0DA4() || runner_3DFF54->flags >= 0) {
        Runner_TouchNextBase();
    } else {
        runner_3DFF54->step = 1;
    }
}
/* the man on the base becomes the fielder in turn when the runner touches him */
static inline void touch_3E2390(s32 base) {
    if (field_3DFF54->cover[base] != 0 && !(field_3DFF54->cover[base]->y > 0.0f) && (runner_3DFF54->flags & 2)) {
        field_3DFF54->now = field_3DFF54->cover[base]->number - 1;
        gCurrentFielder = (u8 *)&field_3DFF54->fielder[field_3DFF54->now];
        Fielder_KnockDownByCollision(runner_3DFF54->dir);
        runner_3DFF54->flags |= 4;
    }
}
/* sliding into the next base */
void Runner_UpdateSlide(void) {
    extern u8 Runner_HasSlideReachedBase(u8, f32, f32);
    extern void Runner_MoveHeadFirstSlide(void);
    extern u8 Runner_HasFeetSlideReachedBase(u8, f32, f32);
    extern void Runner_MoveFeetFirstSlide(void);
    s8 next = (runner_3DFF54->from >> 1) + 1;
    if (runner_3DFF54->flags & 0x10) {
        if (Runner_HasSlideReachedBase((runner_3DFF54->from >> 1) + 1, runner_3DFF54->x, runner_3DFF54->z)) {
            arrive_3E2390();
        } else {
            Runner_MoveHeadFirstSlide();
        }
    } else if (Runner_HasFeetSlideReachedBase((runner_3DFF54->from >> 1) + 1, runner_3DFF54->x, runner_3DFF54->z - runner_3DFF54->slideZ)) {
        touch_3E2390(next);
        arrive_3E2390();
        runner_3DFF54->slideZ = 0.0f;
    } else {
        Runner_MoveFeetFirstSlide();
    }
}
#pragma dont_inline reset

/* A runner reaches the next base on his feet, without sliding. */
void Runner_UpdateRunIntoBase(void) {
    extern u8 Bases_IsPointOnBase(u8, f32, f32);
    extern s32 Traits_HasTackle(void *);
    extern void Runner_UpdateRun(void);

    if (Bases_IsPointOnBase((((FieldRunner *)gCurrentRunner)->from >> 1) + 1, ((FieldRunner *)gCurrentRunner)->x, ((FieldRunner *)gCurrentRunner)->z)) {
        if (!isNextBaseTaken()) {
            Runner_TouchNextBase();
        }
    } else {
        if (Traits_HasTackle(((FieldRunner *)gCurrentRunner)->action) != 0 && (((FieldPlay *)gField)->time & 7) == 0) {
            Runner_RaiseStopDust(((FieldRunner *)gCurrentRunner)->x, ((FieldRunner *)gCurrentRunner)->z);
        }
        if (!(((FieldRunner *)gCurrentRunner)->from >= 7 && ((FieldRunner *)gCurrentRunner)->from <= 8) || Traits_HasTackle(((FieldRunner *)gCurrentRunner)->action) == 0) {
            Runner_UpdateRunMotion(((FieldPlay *)gField)->nowRunner);
        }
        Runner_UpdateRun();
    }
}
#pragma dont_inline reset
/* Moves a runner who slides head first: he falls to the ground and skids with dust. */
void Runner_MoveHeadFirstSlide(void) {
    extern s32 fn_1_3D546C(u8);
    extern void Runner_Move(f32);
    extern void Sound_PlayForBatter(s32);
    extern void Runner_RaiseHeadSlideDust(s32);
    s32 near = fn_1_3D546C(field_3DFF54->nowRunner);
    if (runner_3DFF54->y || runner_3DFF54->vy) {
        runner_3DFF54->vy -= 0.0052f;
        runner_3DFF54->y += runner_3DFF54->vy;
        if (runner_3DFF54->y > 0.0f) {
            Runner_Move(1.0f);
            return;
        }
        runner_3DFF54->vy = 0.0f;
        runner_3DFF54->y = 0.0f;
        Sound_PlayForBatter(0x201C);
    }
    if (runner_3DFF54->from >= 1 && runner_3DFF54->from <= 2) {
        if (near != 0 && runner_3DFF54->motionFrame >= 15.0f && runner_3DFF54->motionFrame <= 25.0f) {
            Runner_Move(1.44f);
        } else if (near != 0 && runner_3DFF54->motionFrame >= 25.0f && runner_3DFF54->motionFrame < 27.0f) {
            if (runner_3DFF54->state == 4) {
                Runner_Move(0.36f);
            } else {
                Runner_Move(0.6f);
            }
        } else if (near != 0 && runner_3DFF54->motionFrame >= 40.0f) {
            if (runner_3DFF54->state == 4) {
                Runner_Move(0.18f);
            } else {
                Runner_Move(0.3f);
            }
        } else {
            if (runner_3DFF54->state == 4) {
                Runner_Move(0.3f);
            } else {
                Runner_Move(0.6f);
            }
        }
    } else {
        Runner_Move(0.56f);
    }
    if (field_3DFF54->time & 1) {
        Runner_RaiseHeadSlideDust(field_3DFF54->nowRunner);
    }
}
#pragma dont_inline off
/* number of the runner who is furthest */
static inline u8 first_3E29D0(void) {
    s32 i;
    for (i = 3; i > 0; i--) {
        if (field_3DFF54->runner[i].from > 0) {
            return i;
        }
    }
    return 0;
}
static inline s8 state_3E29D0(void) {
    return field_3DFF54->runner[3].forceDir | field_3DFF54->runner[2].forceDir | (field_3DFF54->runner[0].forceDir | field_3DFF54->runner[1].forceDir);
}
/* Asks for a special camera when a runner is about to reach a base or score. */
void Runner_RequestCamera(void) {
    extern void *Ballpark_GetStadium(void);
    u8 first = first_3E29D0();
    if (first == 0 && field_3DFF54->nowRunner == 0 && field_3DFF54->bounces != 0 && field_3DFF54->bounces != field_3DFF54->hitFence && field_3DFF54->fairMark != 0 && field_3DFF54->chosen >= 7) {
        PlayCamera_RequestShot((u8 *)&((Stadium *)Ballpark_GetStadium())->unk40, 4);
    } else if (first == field_3DFF54->nowRunner && runner_3DFF54->from > 4 && field_3DFF54->bounces != 0 && field_3DFF54->fairMark != 0 && field_3DFF54->inningOver == 0) {
        if ((field_3DFF54->firstHolder >= 7 || (field_3DFF54->throwsCaught != 0 && (field_3DFF54->unk48 >= 7 || field_3DFF54->firstTouch >= 7))) && runner_3DFF54->from == 7 && state_3E29D0() <= 0 && field_3DFF54->throwTarget != 4) {
            PlayCamera_RequestShot((u8 *)&((Stadium *)Ballpark_GetStadium())->unk40, 5);
        } else if (field_3DFF54->outOfField == 0 && (field_3DFF54->chosen >= 7 || (field_3DFF54->throwTarget < 0 && (field_3DFF54->unk48 >= 7 || field_3DFF54->firstTouch >= 7))) && field_3DFF54->throwTarget != 4) {
            PlayCamera_RequestShot((u8 *)&((Stadium *)Ballpark_GetStadium())->unk40, 3);
        }
    }
}
#pragma dont_inline reset
#pragma dont_inline off
extern f32 gBaseRoundingPoints[][2];
static inline s32 near_3E2BB4(u8 base) {
    return Math_GetDistance(runner_3DFF54->x, runner_3DFF54->z, gBasePositions[base][0], gBasePositions[base][1]) < 4.0f;
}
/* turns a runner little by little: straight to the next base, or wide of it when he is going to run on */
void Runner_SteerToNextBase(void) {
    extern s32 Traits_GetBaseRunning(void *);
    extern s16 Math_WrapWholeDegrees(s16);
    extern s32 Math_GetDirTo(f32, f32, f32, f32);
    extern void Math_SubtractFromAngle(u16 *, s32);
    extern void Math_AddToAngle(u16 *, s32);
    extern void Runner_CalcSpeed(u8);
    f32 x, z;
    u16 turn;
    s32 step;
    u8 next;
    next = (runner_3DFF54->from >> 1) + 1;
    step = (runner_3DFF54->from & 1) ? 1 : 2;
    if (!held_3E1738() || runner_3DFF54->distFromBase > 19.201f || (field_3DFF54->fly == 0 && field_3DFF54->lastHolder < 7 && (field_3DFF54->throwsCaught == 0 || runner_3DFF54->state == 0)) || (runner_3DFF54->flags & 0x200) || field_3DFF54->chosen < 7 || (field_3DFF54->chosen == 9 && field_3DFF54->unk48 != 9)) {
        if (Traits_GetBaseRunning(runner_3DFF54->action) == 0 && (runner_3DFF54->from & 1) && near_3E2BB4(next) && runner_3DFF54->from != 7 && held_3E1738()) {
            if (Traits_GetBaseRunning(runner_3DFF54->action) < 0) {
                runner_3DFF54->speedUpTime = 12;
            } else {
                runner_3DFF54->speedUpTime = 2;
            }
        }
        x = gBasePositions[next][0];
        z = gBasePositions[next][1];
    } else {
        x = gBaseRoundingPoints[next][0];
        z = gBaseRoundingPoints[next][1];
    }
    turn = Math_WrapWholeDegrees(Math_GetDirTo(runner_3DFF54->x, runner_3DFF54->z, x, z) - runner_3DFF54->way);
    if (turn != 0) {
        if (turn > 180) {
            Math_SubtractFromAngle(&runner_3DFF54->way, (u16)step);
        } else {
            Math_AddToAngle(&runner_3DFF54->way, (u16)step);
        }
        Runner_CalcSpeed(field_3DFF54->nowRunner);
    }
}
#pragma dont_inline reset

/* Moves a runner who slides feet first, slower at home if the catcher blocks well. */
void Runner_MoveFeetFirstSlide(void) {
    void Runner_RaiseSlideDust(s32);
    s32 Traits_HasTackle(void *);
    s32 Traits_GetStealing(void *);
    s32 Traits_HasBlocker(void *);
    void Runner_Move(f32);
    f32 speed;
    u8 *object;

    if (!(((FieldPlay *)gField)->time & 1)) {
        Runner_RaiseSlideDust(((FieldPlay *)gField)->nowRunner);
    }
    speed = 0.8f;
    if (Traits_HasTackle(((FieldRunner *)gCurrentRunner)->action) != 0) {
        speed = 0.7f;
    }
    if (Traits_GetStealing(((FieldRunner *)gCurrentRunner)->action) > 0) {
        speed = 0.9f;
    }
    object = (u8 *)((FieldPlay *)gField)->cover[4];
    if (object != 0 && Traits_HasBlocker(((FieldFielder *)object)->action) != 0 && ((FieldRunner *)gCurrentRunner)->state != 2 && (s32)(u8)((FieldRunner *)gCurrentRunner)->from == 7) {
        speed *= 0.9f;
    }
    if (((FieldRunner *)gCurrentRunner)->flags & 2) {
        speed = 2.0f;
    }
    speed *= 1.1428572f;
    Runner_Move(speed);
}

/* A runner going back to the base behind. */
void Runner_UpdateReturn(void) {
    u8 *p = gField;
    s32 i;
    p += p[0x31FD] * 0xAC;
    i = (s8)p[0x225E] & ~1;
    ((FieldRunner *)gCurrentRunner)->distFromBase = Math_GetDistance(*(f32 *)(p + 0x2234), *(f32 *)(p + 0x2238), ((f32 *)gBasePositions)[i], ((f32 *)gBasePositions)[i + 1]);
    gRunnerReturnSteps[((FieldRunner *)gCurrentRunner)->step]();
}
extern void Runner_TurnToAdvance(void);
/* A runner brakes and turns before going back. */
void Runner_UpdateTurnToReturn(void) {
    s32 Runner_IsToldToAdvance(void);
    void Runner_CalcSpeed(u8);
    s32 Traits_GetStealing(void *);
    void Runner_RaiseTurnDust(u8);
    void Runner_LookAlongPath(void);
    if (((FieldRunner *)gCurrentRunner)->flags & 0x200) {
        Runner_WatchBall();
    } else {
        ((s32 (*)())Runner_LookAlongPath)();
    }
    if (Runner_IsToldToAdvance() != 0) {
        ((void (*)(void))Runner_TurnToAdvance)();
        return;
    }
    if (((FieldRunner *)gCurrentRunner)->turnTime != 0) {
        ((s32 (*)())Runner_RaiseTurnDust)(((FieldPlay *)gField)->nowRunner);
        if (--((FieldRunner *)gCurrentRunner)->turnTime != 0) return;
        if (gMatch->play == 2 && ((FieldPlay *)gField)->time < 0x78) return;
        ((FieldRunner *)gCurrentRunner)->speedUpTime = 0x3C;
        ((FieldRunner *)gCurrentRunner)->burstWait = 0x3C;
        if (((s32 (*)())Traits_GetStealing)(((FieldRunner *)gCurrentRunner)->action) > 0) {
            ((FieldRunner *)gCurrentRunner)->speedUpTime -= 0x10;
        }
            ((FieldRunner *)gCurrentRunner)->speedUpTime = (((FieldRunner *)gCurrentRunner)->speedUpTime << 1) / 3;
    } else {
        ((FieldRunner *)gCurrentRunner)->way = ((FieldRunner *)gCurrentRunner)->goal;
        ((s32 (*)())Runner_StartRunMotion)(((FieldPlay *)gField)->nowRunner);
        ((FieldRunner *)gCurrentRunner)->way = ((FieldRunner *)gCurrentRunner)->goal;
        ((FieldRunner *)gCurrentRunner)->dir = ((u8 (*)(u16))Math_GetEighth)(((FieldRunner *)gCurrentRunner)->way);
        if (gMatch->play == 1 && ((FieldPlay *)gField)->time < 0x96) {
            ((FieldRunner *)gCurrentRunner)->speedUpTime += 0x19;
        }
        ((s32 (*)())Runner_CalcSpeed)(((FieldPlay *)gField)->nowRunner);
        ((FieldRunner *)gCurrentRunner)->step++;
    }
}
extern s32 Math_GetDirTo(f32, f32, f32, f32);
extern void Runner_SetDir(u32, u32);
#pragma dont_inline off
/* the same questions as before, for the base the runner is going back to */
static inline f32 gap_3E3274(void) {
    return Math_GetDistance(runner_3DFF54->x, runner_3DFF54->z, gBasePositions[runner_3DFF54->from >> 1][0], gBasePositions[runner_3DFF54->from >> 1][1]);
}
static inline s32 near_3E3274(void) {
    return gap_3E3274() < 4.0f;
}
static inline s32 there_3E3274(void) {
    return gap_3E3274() < 2.0f;
}
static inline s32 slide_3E3274(void) {
    f32 gap = gap_3E3274();
    if (gap < 3.5f) {
        return 0;
    }
    if (gap < 4.5f && runner_3DFF54->from == 1) {
        return 1;
    }
    return gap < 4.2f;
}
static inline s32 held_3E3274(void) {
    s32 buttons = field_3DFF54->unk28C;
    if (buttons & 0x80) {
        return 1;
    }
    if (buttons & 0x40) {
        switch (runner_3DFF54->from) {
        case 6:
        case 7:
            if (buttons & 2) {
                return 1;
            }
            break;
        case 4:
        case 5:
            if (buttons & 1) {
                return 1;
            }
            break;
        }
    }
    return 0;
}
static inline void turn_3E3274(s32 i) {
    u8 base = field_3DFF54->runner[i].from >> 1;
    field_3DFF54->runner[i].goal = Math_GetDirTo(field_3DFF54->runner[i].x, field_3DFF54->runner[i].z, gBasePositions[base][0], gBasePositions[base][1]);
    Runner_SetDir(i, field_3DFF54->runner[i].goal);
}
/* a runner on his way back */
void Runner_UpdateReturnRun(void) {
    extern void Runner_WatchBall(void);
    extern void Runner_LookWhereRunning(void);
    extern s32 Runner_IsToldToAdvance(void);
    extern void Runner_TurnToAdvance(void);
    extern u8 Bases_IsPointOnBase(u8, f32, f32);
    extern void Runner_TouchPreviousBase(void);
    extern void Runner_CalcSpeed(u8);
    extern void Runner_RollInjury(s32, s32);
    extern void Runner_PlaySlideMotion(u32);
    extern void Sound_PlayForBatter(s32);
    extern void Runner_RaiseBrakeDust(s32, f32, f32);
    extern void Runner_UpdateRun(void);
    if (runner_3DFF54->flags & 0x200) {
        Runner_WatchBall();
    } else {
        Runner_LookWhereRunning();
    }
    if (back_3E1738()) {
        brake_3E1738(1);
    } else if (Runner_IsToldToAdvance() != 0) {
        brake_3E1738(3);
    }
    if (runner_3DFF54->brakeTime > 1) {
        runner_3DFF54->brakeTime--;
    }
    if (runner_3DFF54->brakeTime == 1) {
        if (runner_3DFF54->brakeKind == 1) {
            runner_3DFF54->goal = Math_GetDirTo(runner_3DFF54->x, runner_3DFF54->z, gBasePositions[runner_3DFF54->from >> 1][0], gBasePositions[runner_3DFF54->from >> 1][1]);
            runner_3DFF54->way = runner_3DFF54->goal;
            runner_3DFF54->look = 270;
            Runner_PlayBrakeMotion(field_3DFF54->nowRunner);
            stop_3DFF54(field_3DFF54->nowRunner);
            runner_3DFF54->turnTime = 30;
            runner_3DFF54->state = 3;
            runner_3DFF54->step = 0;
            return;
        } else if (runner_3DFF54->brakeKind == 3) {
            Runner_TurnToAdvance();
            return;
        }
    }
    if (Bases_IsPointOnBase(runner_3DFF54->from >> 1, runner_3DFF54->x, runner_3DFF54->z)) {
        if (runner_3DFF54->forceDir != 0 && field_3DFF54->unk22 == 0) {
            field_3DFF54->runner[field_3DFF54->nowRunner].paceLevel = 3;
        } else if (field_3DFF54->on[runner_3DFF54->from - 1] == 0) {
            Runner_TouchPreviousBase();
        } else {
            field_3DFF54->runner[field_3DFF54->nowRunner].paceLevel = 3;
        }
        return;
    }
    if (runner_3DFF54->brakeTime == 0 && near_3E3274()) {
        if (field_3DFF54->on[runner_3DFF54->from - 1] != 0) {
            field_3DFF54->runner[field_3DFF54->nowRunner].paceLevel = 3;
            return;
        }
        if (field_3DFF54->throwTarget > 0 && field_3DFF54->toBase[field_3DFF54->throwTarget] < 40.0f && field_3DFF54->throwTarget == runner_3DFF54->from >> 1 && (field_3DFF54->lastHolder < 7 || field_3DFF54->unk2FB8 > 40)) {
            runner_3DFF54->flags |= 0x1000;
            turn_3E3274(field_3DFF54->nowRunner);
            Runner_CalcSpeed(field_3DFF54->nowRunner);
            if (there_3E3274()) {
                runner_3DFF54->step = 3;
                return;
            }
            if (slide_3E3274() && ((gMatch->play == 2 && field_3DFF54->time < 150) || runner_3DFF54->forceDir == -1)) {
                if (gMatch->play != 2 || field_3DFF54->time >= 120) {
                    Runner_RollInjury(field_3DFF54->nowRunner, 6);
                }
                dive_3E0DA4(field_3DFF54->nowRunner);
                runner_3DFF54->step = 2;
                return;
            }
            if (runner_3DFF54->startLevel < 2) {
                if (gMatch->play != 2 || field_3DFF54->time >= 150) {
                    Runner_RollInjury(field_3DFF54->nowRunner, 5);
                }
                keep_3E0DA4(field_3DFF54->nowRunner);
                Runner_PlaySlideMotion(field_3DFF54->nowRunner);
                Sound_PlayForBatter(0x201C);
                runner_3DFF54->step = 2;
                return;
            }
        }
        if ((!held_3E3274() && field_3DFF54->thrown != 0 && field_3DFF54->lastHolder < 7) || (runner_3DFF54->flags & 0x200)) {
            runner_3DFF54->flags |= 0x1000;
            turn_3E3274(field_3DFF54->nowRunner);
            Runner_CalcSpeed(field_3DFF54->nowRunner);
            if (there_3E3274()) {
                runner_3DFF54->step = 3;
                return;
            }
            if (runner_3DFF54->startLevel < 2) {
                keep_3E0DA4(field_3DFF54->nowRunner);
                Runner_PlaySlideMotion(field_3DFF54->nowRunner);
                Sound_PlayForBatter(0x201C);
                runner_3DFF54->step = 2;
                return;
            }
        }
    }
    if (runner_3DFF54->brakeTime == 0) {
        Runner_UpdateRunMotion(field_3DFF54->nowRunner);
    } else {
        Runner_RaiseBrakeDust(field_3DFF54->nowRunner, runner_3DFF54->x, runner_3DFF54->z);
    }
    Runner_UpdateRun();
}
#pragma dont_inline reset
extern void Runner_TouchPreviousBase(void);
#pragma dont_inline off
static inline void arrive_3E3B70(void) {
    if (field_3DFF54->on[runner_3DFF54->from - 1] == 0 || runner_3DFF54->flags >= 0) {
        Runner_TouchPreviousBase();
    } else {
        Runner_StartRunMotion(field_3DFF54->nowRunner);
        runner_3DFF54->step = 1;
    }
}
/* sliding back to the base */
void Runner_UpdateSlideBack(void) {
    extern u8 Runner_HasSlideReachedBase(u8, f32, f32);
    extern void Runner_MoveHeadFirstSlide(void);
    extern u8 Bases_IsPointOnBase(u8, f32, f32);
    extern void Runner_MoveFeetFirstSlide(void);
    s32 base = runner_3DFF54->from >> 1;
    if (runner_3DFF54->flags & 0x10) {
        if (Runner_HasSlideReachedBase(base, runner_3DFF54->x, runner_3DFF54->z)) {
            arrive_3E3B70();
        } else {
            Runner_MoveHeadFirstSlide();
        }
    } else if (Bases_IsPointOnBase(base, runner_3DFF54->x, runner_3DFF54->z)) {
        touch_3E2390(base);
        arrive_3E3B70();
    } else {
        Runner_MoveFeetFirstSlide();
    }
}
#pragma dont_inline reset

extern u8 Bases_IsPointOnBase(u8, f32, f32);
extern void Runner_TouchPreviousBase(void);
extern s32 Traits_HasTackle(void *);
extern void Runner_UpdateRun(void);
/* A runner gets back to his base on his feet. */
void Runner_UpdateRunBackIntoBase(void) {
    if (Bases_IsPointOnBase((s8)(u8)((FieldRunner *)gCurrentRunner)->from >> 1, ((FieldRunner *)gCurrentRunner)->x, ((FieldRunner *)gCurrentRunner)->z)) {
        if (((FieldPlay *)gField)->on[(s8)(u8)((FieldRunner *)gCurrentRunner)->from - 1] == 0 || ((FieldRunner *)gCurrentRunner)->flags >= 0) {
            Runner_TouchPreviousBase();
        } else {
            Runner_StartRunMotion(((FieldPlay *)gField)->nowRunner);
            ((FieldRunner *)gCurrentRunner)->step = 1;
        }
    } else {
        if (Traits_HasTackle(((FieldRunner *)gCurrentRunner)->action) != 0 && (((FieldPlay *)gField)->time & 7) == 0) {
            Runner_RaiseStopDust(((FieldRunner *)gCurrentRunner)->x, ((FieldRunner *)gCurrentRunner)->z);
        }
        Runner_UpdateRunMotion(((FieldPlay *)gField)->nowRunner);
        Runner_UpdateRun();
    }
}

#pragma dont_inline off
#pragma dont_inline off
/* a runner who has stopped between two bases: waits for the order to go on or back */
void Runner_UpdateStopped(void) {
    extern f32 Math_GetDistance(f32, f32, f32, f32);
    extern s32 Practice_IsBaserunning(void);
    extern void Runner_WatchBallStopped(void);
    extern s32 Runner_IsToldToAdvance(void);
    extern s32 Math_GetDirTo(f32, f32, f32, f32);
    extern void Runner_CalcSpeed(u8);
    extern s32 Runner_IsToldToReturn(void);
    extern void Runner_StartReturn(void);
    if (runner_3DFF54->turnTime != 0) {
        runner_3DFF54->turnTime--;
    }
    runner_3DFF54->distFromBase = Math_GetDistance(field_3DFF54->runner[field_3DFF54->nowRunner].x, field_3DFF54->runner[field_3DFF54->nowRunner].z, gBasePositions[field_3DFF54->runner[field_3DFF54->nowRunner].from >> 1][0], gBasePositions[field_3DFF54->runner[field_3DFF54->nowRunner].from >> 1][1]);
    if (Practice_IsBaserunning() == 0) {
        Runner_WatchBallStopped();
    }
    Runner_PlayStoppedMotion(field_3DFF54->nowRunner);
    if (!back_3E1738() && runner_3DFF54->turnTime == 0) {
        if (Runner_IsToldToAdvance() != 0) {
            runner_3DFF54->goal = Math_GetDirTo(runner_3DFF54->x, runner_3DFF54->z, gBasePositions[(runner_3DFF54->from >> 1) + 1][0], gBasePositions[(runner_3DFF54->from >> 1) + 1][1]);
            runner_3DFF54->way = runner_3DFF54->goal;
            if (runner_3DFF54->turnTime != 0) {
                wait_3E08A8();
            } else {
                wait_3E08A8();
                runner_3DFF54->speedUpTime >>= 1;
                runner_3DFF54->speedUpTime += 8;
            }
            Runner_CalcSpeed(field_3DFF54->nowRunner);
            runner_3DFF54->state = 1;
            runner_3DFF54->step = 0;
            Runner_StartRunMotion(field_3DFF54->nowRunner);
            runner_3DFF54->turnTime = 0;
            runner_3DFF54->startLevel = 3;
        }
        if (Runner_IsToldToReturn() != 0) {
            Runner_StartReturn();
        }
    }
}
#pragma dont_inline reset

/* A runner who is on a base, arriving at it or leaving it, or who has just scored. */
void Runner_UpdateOnBase(void) {
    extern void Runner_TouchHome(s32);
    u8 state = runner_3DFF54->state;
    u8 step = runner_3DFF54->step;
    runner_3DFF54->distFromBase = 0.0f;
    gRunnerOnBaseSteps[runner_3DFF54->step]();
    if (runner_3DFF54->state == 4 && runner_3DFF54->step == 14) {
        return;
    }
    if (state == 4 && step == 14) {
        return;
    }
    if (field_3DFF54->runner[field_3DFF54->nowRunner].from == 8 && field_3DFF54->groundRuleDouble == 0) {
        Runner_TouchHome(field_3DFF54->nowRunner);
    }
}
#pragma dont_inline reset
/* a runner waiting on his base turns to the next one */
void Runner_TurnToNextBase(void) {
    extern s32 Traits_HasOwnManner(void *);
    extern u8 Math_GetEighth(u16);
    extern s16 Math_WrapWholeDegrees(s16);
    extern s32 Math_GetDirTo(f32, f32, f32, f32);
    extern void Math_AddToUnsignedAngle(u16 *, s16);
    extern void Runner_PlayHitCelebrationMotion(s32);
    s32 hurry = 0;
    u8 turn;
    if (field_3DFF54->nowRunner == 0) {
        if (gMatch->play == 0 && (runner_3DFF54->from == 2 || runner_3DFF54->from == 4 || runner_3DFF54->from == 6) && field_3DFF54->runs != 0 && Traits_HasOwnManner(field_3DFF54->runner[field_3DFF54->nowRunner].action) == 0 && field_3DFF54->unkE7 != 3 && field_3DFF54->unk10 == 0) {
            hurry = 1;
        }
        field_3DFF54->unk276 |= 1;
    }
    turn = Math_GetEighth((u16)Math_WrapWholeDegrees(Math_GetDirTo(runner_3DFF54->x, runner_3DFF54->z, gBasePositions[(u8)((runner_3DFF54->from >> 1) + 1)][0], gBasePositions[(u8)((runner_3DFF54->from >> 1) + 1)][1]) - runner_3DFF54->way));
    if (turn != 0) {
        if (turn > 4) {
            Math_AddToUnsignedAngle(&runner_3DFF54->way, -23);
            if (hurry) {
                Runner_PlayHitCelebrationMotion(field_3DFF54->nowRunner);
            } else {
                Runner_PlayStandMotion(field_3DFF54->nowRunner);
            }
        } else {
            Math_AddToUnsignedAngle(&runner_3DFF54->way, 23);
            if (hurry) {
                Runner_PlayHitCelebrationMotion(field_3DFF54->nowRunner);
            } else {
                Runner_PlayStandMotion(field_3DFF54->nowRunner);
            }
        }
    }
}

/* Notes whether a runner left his base once the fly ball was touched, so his advance is legal. */
void Runner_MarkTagUp(void) {
    if (field_3DFF54->unk22 == 0 && (field_3DFF54->firstTouch < 7 || (field_3DFF54->bounces != 0 && field_3DFF54->chargedError != 2))) {
        return;
    }
    if (runner_3DFF54->from >> 1 != runner_3DFF54->startBase) {
        runner_3DFF54->flags &= ~0x400;
        return;
    }
    if (field_3DFF54->lastHolder >= 7 && field_3DFF54->inningOver == 0 && (field_3DFF54->unk22 != 0 || field_3DFF54->bounces == 0)) {
        if (runner_3DFF54->flags & 0x400) {
            return;
        }
    }
    runner_3DFF54->flags |= 0x400;
}

/* Tells whether another runner is already on the way to or on the next base. */
s32 Runner_IsNextBaseTaken(void) {
    extern u8 *gCurrentRunner;
    extern MatchState *gMatch;
    if ((s32)(u8)((FieldRunner *)gCurrentRunner)->from == 8) return 1;
    if ((s8)(u8)((FieldPlay *)gField)->overFence != 0) {
        if (((FieldPlay *)gField)->nowRunner != 0 || gMatch->runner[1].player == 0xFF || (s32)(u8)((FieldPlay *)gField)->runner[1].from != 3 || !(((FieldPlay *)gField)->runner[1].distFromBase < 7.0f)) {
            ((FieldRunner *)gCurrentRunner)->unk86 = 1;
            return 0;
        }
    }
    return ((FieldPlay *)gField)->on[(s8)(u8)((FieldRunner *)gCurrentRunner)->from + 1] != 0;
}
/* A runner leaves third while the one ahead is still running home: both run and he does not go faster than him. */
void Runner_FollowRunnerHome(void) {
    extern void Runner_CalcSpeed(u8);
    FieldRunner *r = field_3DFF54->on[7];
    switch (r->state) {
    case 1:
        if (r->step == 0 && r->turnTime != 0) {
            r->goal = Math_GetDirTo(r->x, r->z, gBasePositions[(r->from >> 1) + 1][0], gBasePositions[(r->from >> 1) + 1][1]);
            break;
        }
    case 2:
        r->goal = Math_GetDirTo(r->x, r->z, gBasePositions[(r->from >> 1) + 1][0], gBasePositions[(r->from >> 1) + 1][1]);
        r->turnTime = 6;
        r->step = 0;
        break;
    default:
        r->step = 1;
        break;
    }
    r->state = 5;
    r->flags |= 0x80;
    if (r->speed < runner_3DFF54->speed) {
        runner_3DFF54->speed = r->speed;
        Runner_CalcSpeed(field_3DFF54->nowRunner);
    }
}
#pragma dont_inline off
/* what is said when a runner gets to his base */
static inline void tell_3E45B0(void) {
    if (field_3DFF54->unkB != 0 || field_3DFF54->chargedError != 0) {
        return;
    }
    if (field_3DFF54->nowRunner == 0 && field_3DFF54->firstTouch >= 7) {
        if (runner_3DFF54->from == 4 || runner_3DFF54->from == 6) {
            return;
        }
    }
    switch (gMatch->play) {
    case 1:
    case 2:
        if (field_3DFF54->chargedError == 0 && field_3DFF54->unk112 == 0 && field_3DFF54->unk10 == 0 && runner_3DFF54->startBase != 0 && runner_3DFF54->from == (runner_3DFF54->startBase + 1) * 2) {
            if (CommentaryTask_Get() != 0) {
                fn_1_26EA84(CommentaryTask_Get());
            }
            if (Announcer_Get() != 0) {
                Announcer_CallReachedBase(Announcer_Get());
            }
            field_3DFF54->unkFC = field_3DFF54->nowRunner;
        }
        break;
    case 3:
    case 5:
    case 6:
    case 7:
        if (field_3DFF54->unk10 == 0 && (field_3DFF54->nowRunner == 3 || field_3DFF54->runner[field_3DFF54->nowRunner + 1].startBase == 0) && runner_3DFF54->from == (runner_3DFF54->startBase + 1) * 2 && runner_3DFF54->step == 0) {
            if (CommentaryTask_Get() != 0) {
                fn_1_26EA8C(CommentaryTask_Get());
            }
        }
        break;
    }
}
#pragma auto_inline off
#pragma dont_inline off
/* what is said when a runner gets to his base */
/* GUESSED: a check with nothing left in it; the original keeps the two jumps around it */
static inline void check_3E45B0(s32 ok) {}
static inline s32 say_3E45B0(void) {
    if (field_3DFF54->unkB != 0) return 0;
    if (field_3DFF54->chargedError != 0) return 0;
    if (field_3DFF54->nowRunner == 0 && field_3DFF54->firstTouch >= 7) {
        switch (runner_3DFF54->from) {
        case 4:
            check_3E45B0(runner_3DFF54->startBase == 2 || runner_3DFF54->forceDir != 0);
            return 0;
        case 6:
            check_3E45B0(runner_3DFF54->startBase == 2 || runner_3DFF54->forceDir != 0);
            return 0;
        }
    }
    switch (gMatch->play) {
    case 1:
    case 2:
        if (field_3DFF54->chargedError == 0 && field_3DFF54->unk112 == 0 && field_3DFF54->unk10 == 0 && runner_3DFF54->startBase != 0 && runner_3DFF54->from == (runner_3DFF54->startBase + 1) * 2) {
            if (CommentaryTask_Get() != 0) {
                fn_1_26EA84(CommentaryTask_Get());
            }
            if (Announcer_Get() != 0) {
                Announcer_CallReachedBase(Announcer_Get());
            }
            field_3DFF54->unkFC = field_3DFF54->nowRunner;
        }
        break;
    case 3:
    case 5:
    case 6:
    case 7:
        if (field_3DFF54->unk10 == 0 && (field_3DFF54->nowRunner == 3 || field_3DFF54->runner[field_3DFF54->nowRunner + 1].startBase == 0) && runner_3DFF54->from == (runner_3DFF54->startBase + 1) * 2 && runner_3DFF54->step == 0) {
            if (CommentaryTask_Get() != 0) {
                fn_1_26EA8C(CommentaryTask_Get());
            }
        }
        break;
    }
    return 1;
}
/* A runner has arrived: he stands on the base and the commentators may talk about it. */
void Runner_SettleOnBase(void) {
    extern void Runner_PlaceOnBase(s32);
    say_3E45B0();
    Runner_PlaceOnBase(field_3DFF54->nowRunner);
    Runner_PlayStandMotion(field_3DFF54->nowRunner);
    stop_3DFF54(field_3DFF54->nowRunner);
    runner_3DFF54->step = 2;
}
#pragma dont_inline reset
extern s32 Math_GetDirTo(f32, f32, f32, f32);
#pragma auto_inline reset
#pragma dont_inline reset
extern s32 Math_GetDirTo(f32, f32, f32, f32);
extern void Runner_LookWhereRunning(void);
#pragma dont_inline off
/* the runner may still go back to the base behind */
static inline s32 free_3E47D0(void) {
    if (field_3DFF54->on[runner_3DFF54->from - 1] != 0) {
        return 0;
    }
    if (field_3DFF54->bounces != 0) {
        if (runner_3DFF54->forceDir == -1) {
            return 1;
        }
    } else {
        if (runner_3DFF54->from == 2) {
            return 0;
        }
        if (runner_3DFF54->startBase * 2 < runner_3DFF54->from) {
            return 1;
        }
    }
    return 0;
}
/* sends him back */
static inline void return_3E47D0(void) {
    runner_3DFF54->goal = Math_GetDirTo(runner_3DFF54->x, runner_3DFF54->z, gBasePositions[(runner_3DFF54->from >> 1) - 1][0], gBasePositions[(runner_3DFF54->from >> 1) - 1][1]);
    runner_3DFF54->way = runner_3DFF54->goal;
    Runner_LookWhereRunning();
    runner_3DFF54->head = runner_3DFF54->look;
    wait_3E08A8();
    Runner_CalcSpeed(field_3DFF54->nowRunner);
    fn_1_33BB5C(field_3DFF54->nowRunner);
    runner_3DFF54->paceLevel = 5;
    runner_3DFF54->step = 6;
}
/* A runner who has touched the base walks to the point where he stands on it. */
void Runner_UpdateStepOntoBase(void) {
    extern void Runner_WatchBall(void);
    extern s32 Runner_IsToldToReturn(void);
    extern void Runner_UpdateStepOnMotion(u32);
    extern void Runner_Move(f32);
    extern u8 Bases_IsAtStandingSpot(u8, f32, f32);
    extern void Runner_SettleOnBase(void);
    Runner_WatchBall();
    if (free_3E47D0() && Runner_IsToldToReturn() != 0) {
        return_3E47D0();
    } else {
        Runner_UpdateStepOnMotion(field_3DFF54->nowRunner);
        Runner_Move(0.3f);
        if (Bases_IsAtStandingSpot(runner_3DFF54->from >> 1, runner_3DFF54->x, runner_3DFF54->z)) {
            Runner_SettleOnBase();
        }
    }
}
#pragma dont_inline reset

void fn_1_3E49B0(void) {
}
extern s32 Math_GetDirTo(f32, f32, f32, f32);
#pragma dont_inline off
/* the runner on the next base is himself running home, so this one may follow */
static inline s32 follow_3E49B4(void) {
    FieldRunner *r;
    if (runner_3DFF54->from == 8) {
        return 0;
    }
    r = field_3DFF54->on[runner_3DFF54->from + 1];
    if (field_3DFF54->chosen < 7 || r->from != 7 || r->state != 1 || r->forceDir == -1) {
        return 0;
    }
    if (field_3DFF54->bounces != 0 || (gMatch->outs == 2 && field_3DFF54->infieldFly == 0)) {
        return 1;
    }
    return 0;
}
/* sends the runner to the next base */
static inline void go_3E49B4(void) {
    s32 next = (runner_3DFF54->from >> 1) + 1;
    wait_3E08A8();
    runner_3DFF54->goal = Math_GetDirTo(runner_3DFF54->x, runner_3DFF54->z, gBasePositions[next][0], gBasePositions[next][1]);
    runner_3DFF54->way = runner_3DFF54->goal;
    Runner_LookWhereRunning();
    runner_3DFF54->head = runner_3DFF54->look;
    Runner_CalcSpeed(field_3DFF54->nowRunner);
    fn_1_33BB5C(field_3DFF54->nowRunner);
    runner_3DFF54->paceLevel = 5;
    runner_3DFF54->step = 3;
}
/* a runner standing on his base */
void Runner_UpdateStandOnBase(void) {
    extern void Runner_WatchBall(void);
    extern s32 Runner_IsInSlideMotion(u8);
    extern s32 Runner_IsMotionDone(s32);
    extern void Runner_GetUpOnBase(s32);
    extern s32 Runner_IsDustingOff(u8);
    extern void Runner_TurnToNextBase(void);
    extern s32 Runner_ShouldLeaveBase(void);
    extern s32 Runner_IsToldToReturn(void);
    extern void CommentaryTask_UpdateRunnerOnBase(void *);
    Runner_WatchBall();
    if (Runner_IsInSlideMotion(field_3DFF54->nowRunner) != 0 && (u8)Runner_IsMotionDone(field_3DFF54->nowRunner) != 0) {
        if (runner_3DFF54->waitTime < 0xFFFF) {
            runner_3DFF54->waitTime++;
        }
        if (runner_3DFF54->waitTime == 30) {
            Runner_GetUpOnBase(field_3DFF54->nowRunner);
        }
    } else if (Runner_IsInSlideMotion(field_3DFF54->nowRunner) == 0 && Runner_IsDustingOff(field_3DFF54->nowRunner) == 0) {
        Runner_TurnToNextBase();
    }
    if (Runner_ShouldLeaveBase() != 0 && (!taken_3E0DA4() || follow_3E49B4())) {
        go_3E49B4();
    } else if (free_3E47D0() && Runner_IsToldToReturn() != 0) {
        return_3E47D0();
    } else if (CommentaryTask_Get() != 0) {
        CommentaryTask_UpdateRunnerOnBase(CommentaryTask_Get());
    }
}
#pragma dont_inline reset
extern s32 Math_GetDirTo(f32, f32, f32, f32);
extern void Runner_SetDir(u32, u32);
#pragma dont_inline off
extern f32 gBaseStandingPoints[5][2];
/* turns the runner to the place where he stands on his base */
static inline void turn_3E4E48(s32 i) {
    u8 base = field_3DFF54->runner[i].from >> 1;
    field_3DFF54->runner[i].goal = Math_GetDirTo(field_3DFF54->runner[i].x, field_3DFF54->runner[i].z, gBaseStandingPoints[base][0], gBaseStandingPoints[base][1]);
    Runner_SetDir(i, field_3DFF54->runner[i].goal);
}
/* a runner leaving his base */
void Runner_UpdateLeaveBase(void) {
    extern s32 Runner_IsReturnHeld(void);
    extern void Runner_CalcSpeed(u8);
    extern u8 Bases_IsPointOnBase(u8, f32, f32);
    extern void Runner_FollowRunnerHome(void);
    extern void Runner_LeaveBase(void);
    extern void Runner_UpdateRun(void);
    if (field_3DFF54->inningOver == 0 && runner_3DFF54->forceDir == -1) {
        return_3E47D0();
        return;
    }
    if (Runner_IsReturnHeld() != 0) {
        turn_3E4E48(field_3DFF54->nowRunner);
        Runner_CalcSpeed(field_3DFF54->nowRunner);
        runner_3DFF54->step = 5;
        return;
    }
    if (!Bases_IsPointOnBase(runner_3DFF54->from >> 1, runner_3DFF54->x, runner_3DFF54->z)) {
        if (taken_3E0DA4()) {
            if (follow_3E49B4()) {
                Runner_FollowRunnerHome();
            } else {
                return;
            }
        }
        Runner_LeaveBase();
    }
    Runner_UpdateRunMotion(field_3DFF54->nowRunner);
    Runner_UpdateRun();
}
#pragma dont_inline reset
#pragma dont_inline off
/* like Runner_UpdateLeaveBase, for a runner who is already on his way */
void Runner_UpdateRoundBase(void) {
    extern void Runner_SteerToNextBase(void);
    extern s32 Practice_IsBaserunning(void);
    extern void Runner_LookAtHomePlate(void);
    extern void Runner_WatchBall(void);
    extern s32 Runner_IsReturnHeld(void);
    extern void Runner_CalcSpeed(u8);
    extern u8 Bases_IsPointOnBase(u8, f32, f32);
    extern void Runner_FollowRunnerHome(void);
    extern void Runner_LeaveBase(void);
    extern void Runner_UpdateRun(void);
    if (runner_3DFF54->startLevel <= 1) {
        Runner_SteerToNextBase();
    }
    if (Practice_IsBaserunning() == 0) {
        if (runner_3DFF54->from == 6) {
            Runner_LookAtHomePlate();
        } else {
            Runner_WatchBall();
        }
    }
    if (field_3DFF54->inningOver == 0 && runner_3DFF54->forceDir == -1) {
        return_3E47D0();
        return;
    }
    if (Runner_IsReturnHeld() != 0) {
        turn_3E4E48(field_3DFF54->nowRunner);
        Runner_CalcSpeed(field_3DFF54->nowRunner);
        runner_3DFF54->step = 5;
        return;
    }
    if (!Bases_IsPointOnBase(runner_3DFF54->from >> 1, runner_3DFF54->x, runner_3DFF54->z)) {
        if (taken_3E0DA4()) {
            if (follow_3E49B4()) {
                Runner_FollowRunnerHome();
            } else {
                return;
            }
        }
        Runner_LeaveBase();
    }
    Runner_UpdateRunMotion(field_3DFF54->nowRunner);
    Runner_UpdateRun();
}
#pragma dont_inline reset
#pragma dont_inline off
/* A runner a step off his base walks back to it. */
void Runner_UpdateStepBackToBase(void) {
    extern void Runner_WatchBall(void);
    extern s32 Runner_IsToldToAdvance(void);
    extern void Runner_Move(f32);
    extern u8 Bases_IsNearStandingSpot(u8, f32, f32);
    extern void Runner_SettleOnBase(void);
    Runner_WatchBall();
    if (Runner_IsToldToAdvance() != 0 && !taken_3E0DA4()) {
        go_3E49B4();
    } else {
        Runner_UpdateRunMotion(field_3DFF54->nowRunner);
        Runner_Move(0.5f);
        if (Bases_IsNearStandingSpot(runner_3DFF54->from >> 1, runner_3DFF54->x, runner_3DFF54->z)) {
            Runner_SettleOnBase();
        }
    }
}
#pragma dont_inline reset

typedef struct R3E5750 { u8 pad00[0x2E]; u8 b2E; u8 pad2F[0x7D]; } R3E5750;
typedef struct T3E5750 { u8 pad00[0x2230]; R3E5750 r[4]; } T3E5750;
/* A runner sets off from his base back to the one before. */
void Runner_UpdateLeaveBaseBackward(void) {
    Runner_UpdateRunMotion(((FieldPlay *)gField)->nowRunner);
    Runner_UpdateRun();
    if (!Bases_IsPointOnBase((s8)(u8)((FieldRunner *)gCurrentRunner)->from >> 1, ((FieldRunner *)gCurrentRunner)->x, ((FieldRunner *)gCurrentRunner)->z)) {
        R3E5750 *q;
        ((FieldRunner *)gCurrentRunner)->flags &= ~0x2000;
        q = (R3E5750 *)&((FieldPlay *)gField)->runner[((FieldPlay *)gField)->nowRunner];
        ((FieldRunner *)q)->from = ((FieldRunner *)q)->from - 1;
        *(R3E5750 **)&((FieldPlay *)gField)->on[(s8)((FieldRunner *)q)->from] = q;
        *(R3E5750 **)&((FieldPlay *)gField)->on[(s8)((FieldRunner *)q)->from + 1] = 0;
        ((FieldRunner *)gCurrentRunner)->turnTime = 0;
        ((FieldRunner *)gCurrentRunner)->state = 2;
        ((FieldRunner *)gCurrentRunner)->step = 1;
    }
}

void fn_1_3E5840(void) {
    fn_1_3F1BCC();
}
/* the batter who has run past first base comes back to it */
void Runner_UpdateOverrunFirst(void) {
    extern s16 Math_WrapWholeDegrees(s16);
    extern s32 Math_GetDirTo(f32, f32, f32, f32);
    extern void Math_SubtractFromAngle(u16 *, s32);
    extern void Runner_CalcSpeed(u8);
    extern void Math_AddToAngle(u16 *, s32);
    extern void Runner_Move(f32);
    extern u8 Bases_IsNearStandingSpot(u8, f32, f32);
    extern void Runner_SettleOnBase(void);
    s32 turn;
    if (runner_3DFF54->speedUpTime == 0 || field_3DFF54->time % 3 == 0) {
        turn = (u16)Math_WrapWholeDegrees(Math_GetDirTo(runner_3DFF54->x, runner_3DFF54->z, gBaseStandingPoints[1][0], gBaseStandingPoints[1][1]) - runner_3DFF54->way);
        if (turn != 0) {
            if (turn > 180 || runner_3DFF54->speedUpTime != 0) {
                Math_SubtractFromAngle(&runner_3DFF54->way, 1);
                Runner_CalcSpeed(field_3DFF54->nowRunner);
            } else {
                Math_AddToAngle(&runner_3DFF54->way, 1);
                Runner_CalcSpeed(field_3DFF54->nowRunner);
            }
        }
    }
    Runner_UpdateRunMotion(field_3DFF54->nowRunner);
    if (field_3DFF54->throwTarget == -1 && field_3DFF54->held == 0) {
        runner_3DFF54->step = 11;
    } else if (runner_3DFF54->speedUpTime != 0) {
        Runner_Move(0.9f);
        runner_3DFF54->speedUpTime--;
    } else {
        Runner_Move(0.6f);
        if (Bases_IsNearStandingSpot(runner_3DFF54->from >> 1, runner_3DFF54->x, runner_3DFF54->z)) {
            Runner_SettleOnBase();
        }
    }
}

   f32 Math_GetAbsolute(f32);
/* A runner stays on the ground a moment after a head-first slide or a fall. */
void Runner_UpdateLieAfterSlide(void) {
    s32 flag = 1;
    if (((FieldPlay *)gField)->cover[((s8)(u8)((FieldRunner *)gCurrentRunner)->from >> 1) + 1] != 0) {
        f32 a = Math_GetAbsolute(((FieldRunner *)gCurrentRunner)->x - gBasePositions[((s8)(u8)((FieldRunner *)gCurrentRunner)->from + 1) >> 1][0]);
        if (a + Math_GetAbsolute(((FieldRunner *)gCurrentRunner)->z - gBasePositions[((s8)(u8)((FieldRunner *)gCurrentRunner)->from + 1) >> 1][1]) < 2.0f) {
            flag = 0;
        }
    }
    if (flag) {
        Runner_MoveHeadFirstSlide();
    }
    if ((((FieldRunner *)gCurrentRunner)->speedUpTime)-- == 0) {
        if (*((FieldRunner *)gCurrentRunner)->injury != 0) {
            ((void (*)(u8))Runner_ShowHurtMark)(((FieldPlay *)gField)->nowRunner);
        }
        if (!((u8)((u8)((FieldRunner *)gCurrentRunner)->from - 7) <= 1 && Traits_HasTackle(((FieldRunner *)gCurrentRunner)->action) != 0)) {
            if ((s8)(u8)((FieldPlay *)gField)->throwTarget == -1 && ((FieldPlay *)gField)->held == 0 && ((FieldRunner *)gCurrentRunner)->flags < 0) {
                ((void (*)(u8))Runner_KeepLyingOnBase)(((FieldPlay *)gField)->nowRunner);
            } else {
                ((void (*)(u8))Runner_PlayDustOffMotion)(((FieldPlay *)gField)->nowRunner);
            }
        }
        ((FieldRunner *)gCurrentRunner)->step++;
    }
}
extern void Runner_StartWalkOff(s32);
#pragma dont_inline off
/* turns the runner to his base without changing where he looks */
static inline void face_3E5BA8(void) {
    u16 way = runner_3DFF54->way;
    u16 goal = runner_3DFF54->goal;
    u8 i = field_3DFF54->nowRunner;
    turn_3E4E48(i);
    Runner_CalcSpeed(field_3DFF54->nowRunner);
    runner_3DFF54->way = way;
    runner_3DFF54->goal = goal;
}
/* takes a runner out of the play */
static inline void remove_3E5BA8(void) {
    FieldRunner *r = &field_3DFF54->runner[field_3DFF54->nowRunner];
    if (r == field_3DFF54->lead) {
        field_3DFF54->lead = 0;
    }
    if (r->flags & 0x4000) {
        Play_SettleHitBases();
    }
    r->to = 0;
    r->forceDir = 0;
    r->flags &= 0x400C;
    r->from = -1;
}
/* he stays on his base or leaves the field */
static inline void finish_3E5BA8(void) {
    if (runner_3DFF54->flags < 0) {
        face_3E5BA8();
        Runner_PlayRunOntoBase(field_3DFF54->nowRunner);
        runner_3DFF54->step = 0;
    } else {
        runner_3DFF54->from = -1;
        remove_3E5BA8();
        Runner_StartWalkOff(field_3DFF54->nowRunner);
    }
}
/* A runner gets up; then he stays on the base or, if he is out, leaves the field. */
void Runner_UpdateGetUp(void) {
    extern s32 Runner_IsMotionDone(s32);
    extern s32 Runner_IsFalling(u8);
    if ((u8)Runner_IsMotionDone(field_3DFF54->nowRunner) != 0 || Runner_IsFalling(field_3DFF54->nowRunner) == 0) {
        finish_3E5BA8();
    }
}
#pragma dont_inline reset

/* A runner who was given a base goes to it calmly. */
void Runner_UpdateWalkToBase(void) {
    void Runner_UpdateRun(void);
    void Runner_CalcSpeed(u8);
    u8 Bases_IsNearStandingSpot(u8, f32, f32);
    void Runner_SettleOnBase(void);
    u8 i;
    u8 kind;

    Runner_WatchBall();
    i = ((FieldPlay *)gField)->nowRunner;
    kind = ((FieldPlay *)gField)->runner[i].from >> 1;
    if (kind != 0) {
        ((FieldPlay *)gField)->runner[i].goal = Math_GetDirTo(((FieldPlay *)gField)->runner[i].x, ((FieldPlay *)gField)->runner[i].z, gBaseStandingPoints[kind][0], gBaseStandingPoints[kind][1]);
    } else if (gMatch->leftBatter != 0) {
        ((FieldPlay *)gField)->runner[i].goal = Math_GetDirTo(((FieldPlay *)gField)->runner[i].x, ((FieldPlay *)gField)->runner[i].z, 1.2f, 0.32f);
    } else {
        ((FieldPlay *)gField)->runner[i].goal = Math_GetDirTo(((FieldPlay *)gField)->runner[i].x, ((FieldPlay *)gField)->runner[i].z, -1.2f, 0.32f);
    }
    Runner_SetDir(i, ((FieldPlay *)gField)->runner[i].goal);
    Runner_CalcSpeed(((FieldPlay *)gField)->nowRunner);
    Runner_UpdateRunMotion(((FieldPlay *)gField)->nowRunner);
    Runner_UpdateRun();
    if (Bases_IsNearStandingSpot((s8)(u8)((FieldRunner *)gCurrentRunner)->from >> 1, ((FieldRunner *)gCurrentRunner)->x, ((FieldRunner *)gCurrentRunner)->z)) {
        Runner_SettleOnBase();
    }
}
#pragma dont_inline off
/* A runner waits a moment after a close arrival, then stays on the base or leaves the field. */
void Runner_UpdatePauseAfterSlide(void) {
    extern s32 Runner_IsFallingAfterTackle(u8);
    extern f32 Math_GetDistance(f32, f32, f32, f32);
    extern s32 Traits_HasTackle(void *);
    if (Runner_IsFallingAfterTackle(field_3DFF54->nowRunner) != 0 && Math_GetDistance(runner_3DFF54->x, runner_3DFF54->z, 0.0f, 0.0f) < 5.0f && Traits_HasTackle(runner_3DFF54->action) != 0) {
        runner_3DFF54->x += 0.03f;
        runner_3DFF54->z += 0.03f;
    }
    if (runner_3DFF54->speedUpTime-- == 0) {
        if (runner_3DFF54->injury[0] != 0) {
            Runner_ShowHurtMark(field_3DFF54->nowRunner);
        }
        finish_3E5BA8();
    }
}
#pragma dont_inline reset

void fn_1_3E6094(void) {
}
/* moves a runner little by little during his gesture */
void Runner_UpdateAfterScoring(void) {
    extern s32 Runner_GetHomeSlideStage(u8);
    extern s32 Runner_IsInPlainSlide(u8);
    extern s32 Runner_IsRisingAfterSlide(u8);
    extern s32 Runner_IsInSlideMotion(u8);
    extern s32 Runner_IsRisingAfterFall(u8);
    extern void Runner_StartWalkOff(s32);
    switch (Runner_GetHomeSlideStage(field_3DFF54->nowRunner)) {
    case 0:
        if (Runner_IsInPlainSlide(field_3DFF54->nowRunner) != 0 || (Runner_IsRisingAfterSlide(field_3DFF54->nowRunner) != 0 && runner_3DFF54->motionFrame < 30.0f)) {
            runner_3DFF54->x += 0.02f;
            runner_3DFF54->z += 0.02f;
        } else if (Runner_IsInSlideMotion(field_3DFF54->nowRunner) != 0) {
            runner_3DFF54->homeTime >>= 1;
        } else {
            runner_3DFF54->homeTime >>= 3;
        }
        break;
    case 2:
        if (Runner_IsRisingAfterFall(field_3DFF54->nowRunner) != 0 && runner_3DFF54->motionFrame < 28.0f) {
            runner_3DFF54->x += 0.02f;
            runner_3DFF54->z += 0.02f;
        }
        break;
    case 3:
        runner_3DFF54->x += 0.025f;
        runner_3DFF54->z += 0.025f;
        break;
    case 1:
        runner_3DFF54->x += 0.02f;
        runner_3DFF54->z += 0.03f;
        break;
    }
    if (runner_3DFF54->homeTime-- == 0) {
        Runner_StartWalkOff(field_3DFF54->nowRunner);
    }
}

/* A runner touches a base and goes straight on to the next one. */
void Runner_StartRoundBase(void) {
    extern void CommentaryTask_NoteFirstBaseRounded(void *);
    extern void CommentaryTask_NoteThirdBaseRounded(void *);
    extern void CommentaryTask_NoteSecondBaseRounded(void *);
    void *o = CommentaryTask_Get();
    u8 *g;
    u8 *s;
    if ((s8)(u8)((FieldRunner *)gCurrentRunner)->from == 6) {
        g = gField;
        s = ((u8 *)gMatch);
        if (((((MatchState *)s)->walkOff | ((FieldPlay *)g)->unkB) | ((((FieldPlay *)g)->foul | ((FieldPlay *)g)->inningOver) | ((s8)((FieldPlay *)g)->overFence | ((FieldPlay *)g)->groundRuleDouble))) == 0 && ((MatchState *)s)->runLimit != 2 && ((FieldPlay *)g)->bounces != 0 && o != 0) {
            CommentaryTask_NoteThirdBaseRounded(o);
        }
    } else if ((s8)(u8)((FieldRunner *)gCurrentRunner)->from == 2) {
        g = gField;
        s = ((u8 *)gMatch);
        if (((((MatchState *)s)->walkOff | ((FieldPlay *)g)->unkB) | ((((FieldPlay *)g)->foul | ((FieldPlay *)g)->inningOver) | ((s8)((FieldPlay *)g)->overFence | ((FieldPlay *)g)->groundRuleDouble))) == 0 && ((MatchState *)s)->runLimit != 2 && ((FieldPlay *)g)->bounces != 0 && ((FieldPlay *)g)->unk114 == 0 && o != 0) {
            CommentaryTask_NoteFirstBaseRounded(o);
        }
    } else if ((s8)(u8)((FieldRunner *)gCurrentRunner)->from == 4) {
        g = gField;
        s = ((u8 *)gMatch);
        if (((((MatchState *)s)->walkOff | ((FieldPlay *)g)->unkB) | ((((FieldPlay *)g)->foul | ((FieldPlay *)g)->inningOver) | ((s8)((FieldPlay *)g)->overFence | ((FieldPlay *)g)->groundRuleDouble))) == 0 && ((MatchState *)s)->runLimit != 2 && ((FieldPlay *)g)->bounces != 0 && o != 0) {
            CommentaryTask_NoteSecondBaseRounded(o);
        }
    }
    ((FieldRunner *)gCurrentRunner)->step = 4;
}

/* A runner running home with another one right behind him. */
void Runner_UpdateFollowedHome(void) {
    u8 *p = gField;
    s32 i;
    p += p[0x31FD] * 0xAC;
    i = (s8)p[0x225E] & ~1;
    ((FieldRunner *)gCurrentRunner)->distFromBase = Math_GetDistance(*(f32 *)(p + 0x2234), *(f32 *)(p + 0x2238), ((f32 *)gBasePositions)[i], ((f32 *)gBasePositions)[i + 1]);
    Runner_GlanceAtBall();
    gRunnerAdvanceSteps[((FieldRunner *)gCurrentRunner)->step]();
}

/* A runner who is out or has scored leaves the field. */
void Runner_UpdateLeaveField(void) {
    extern u8 *gCurrentRunner;
    extern void (*gRunnerLeaveFieldSteps[])(void);
    gRunnerLeaveFieldSteps[((FieldRunner *)gCurrentRunner)->step]();
}
#pragma dont_inline off
typedef struct Point_3E64E4 {
    f32 x, z;
} Point_3E64E4;
/* a runner who is out walks to the bench, round the pitcher */
void Runner_UpdateWalkToDugout(void) {
    extern s32 Runner_IsFallingAfterTackle(u8);
    extern s32 Runner_IsGoingDown(u8);
    extern s32 Runner_IsInSlideMotion(u8);
    extern s32 Runner_IsRisingAfterTackle(u8);
    extern u8 Play_IsRunnerMotionDone(s32);
    extern void Runner_LookAhead(void);
    extern void *Ballpark_GetBattingDugout(void *);
    extern s32 Math_GetDirTo(f32, f32, f32, f32);
    extern s16 Math_WrapWholeDegrees(s16);
    extern void Math_SubtractFromAngle(u16 *, s32);
    extern void Runner_CalcSpeed(u8);
    extern void Math_AddToAngle(u16 *, s32);
    extern void Runner_UpdateRun(void);
    extern u8 Math_ArePointsClose(f32, f32, f32, f32);
    f32 x, z;
    s32 straight;
    u16 turn;
    s16 goal, diff;
    if (Runner_IsFallingAfterTackle(field_3DFF54->nowRunner) == 0 && Runner_IsGoingDown(field_3DFF54->nowRunner) == 0 && ((Runner_IsInSlideMotion(field_3DFF54->nowRunner) == 0 && Runner_IsRisingAfterTackle(field_3DFF54->nowRunner) == 0) || Play_IsRunnerMotionDone(field_3DFF54->nowRunner))) {
        Runner_LookAhead();
        {
            Point_3E64E4 to = *(Point_3E64E4 *)Ballpark_GetBattingDugout(gStadium);
            straight = 0;
            if (gMatch->phase == 5 || runner_3DFF54->z < -29.099998f) {
                straight = 1;
            } else if (to.x * runner_3DFF54->x < 0.0f) {
                if (runner_3DFF54->z < -19.4f) {
                    if (runner_3DFF54->x > 0.0f) {
                        x = 22.0f;
                        z = -13.0f;
                    } else {
                        x = -22.0f;
                        z = -13.0f;
                    }
                } else if (runner_3DFF54->z < 5.0f) {
                    x = 0.0f;
                    z = 8.0f;
                } else {
                    straight = 1;
                }
            } else {
                straight = 1;
            }
            if (straight) {
                x = to.x;
                z = to.z;
            }
        }
        goal = Math_GetDirTo(runner_3DFF54->x, runner_3DFF54->z, x, z);
        diff = Math_WrapWholeDegrees(goal - runner_3DFF54->way);
        if (runner_3DFF54->stopTime < 70 && (field_3DFF54->time & 3) && runner_3DFF54->speedUpTime < 60) {
            runner_3DFF54->speedUpTime++;
        }
        if (runner_3DFF54->speedUpTime < 20) {
            runner_3DFF54->speedUpTime = 20;
        }
        turn = diff;
        if (turn != 0) {
            if (turn > 180) {
                Math_SubtractFromAngle(&runner_3DFF54->way, 2);
                Runner_CalcSpeed(field_3DFF54->nowRunner);
            } else {
                Math_AddToAngle(&runner_3DFF54->way, 2);
                Runner_CalcSpeed(field_3DFF54->nowRunner);
            }
        } else {
            Runner_CalcSpeed(field_3DFF54->nowRunner);
        }
        Runner_UpdateRun();
        Runner_UpdateRunMotion(field_3DFF54->nowRunner);
        if (Math_ArePointsClose(runner_3DFF54->x, runner_3DFF54->z, x, z)) {
            runner_3DFF54->y = 100.0f;
            runner_3DFF54->step++;
        }
    }
}
#pragma dont_inline reset

/* A runner who has reached the dugout stays still. */
void Runner_UpdateInDugout(void) {
    extern u8 *gCurrentRunner;
    f32 v = 0.0f;
    ((FieldRunner *)gCurrentRunner)->vx = v;
    ((FieldRunner *)gCurrentRunner)->vz = v;
}

void fn_1_3E67E0(void) {
    extern u8 *gCurrentRunner;
    f32 v = 0.0f;
    ((FieldRunner *)gCurrentRunner)->vx = v;
    ((FieldRunner *)gCurrentRunner)->vz = v;
}
#pragma dont_inline off
/* the same walk without the detour */
void Runner_UpdateStartWalkOff(void) {
    extern s32 Runner_IsFallingAfterTackle(u8);
    extern s32 Runner_IsGoingDown(u8);
    extern s32 Runner_IsInSlideMotion(u8);
    extern s32 Runner_IsRisingAfterTackle(u8);
    extern u8 Play_IsRunnerMotionDone(s32);
    extern void Runner_LookAhead(void);
    extern void *Ballpark_GetBattingDugout(void *);
    extern s32 Math_GetDirTo(f32, f32, f32, f32);
    extern s16 Math_WrapWholeDegrees(s16);
    extern void Math_SubtractFromAngle(u16 *, s32);
    extern void Runner_CalcSpeed(u8);
    extern void Math_AddToAngle(u16 *, s32);
    extern void Runner_UpdateRun(void);
    extern void Runner_UpdateWalkOffMotion(s32);
    u16 turn;
    s16 goal, diff;
    if (Runner_IsFallingAfterTackle(field_3DFF54->nowRunner) == 0 && Runner_IsGoingDown(field_3DFF54->nowRunner) == 0 && ((Runner_IsInSlideMotion(field_3DFF54->nowRunner) == 0 && Runner_IsRisingAfterTackle(field_3DFF54->nowRunner) == 0) || Play_IsRunnerMotionDone(field_3DFF54->nowRunner))) {
        Runner_LookAhead();
        if (runner_3DFF54->stopTime != 0) {
            runner_3DFF54->stopTime--;
        }
        if (runner_3DFF54->stopTime == 0) {
            runner_3DFF54->step = 0;
        }
        {
            f32 x, z;
            Point_3E64E4 to = *(Point_3E64E4 *)Ballpark_GetBattingDugout(gStadium);
            x = to.x;
            z = to.z;
            goal = Math_GetDirTo(runner_3DFF54->x, runner_3DFF54->z, x, z);
        }
        diff = Math_WrapWholeDegrees(goal - runner_3DFF54->way);
        if (runner_3DFF54->stopTime < 70 && (field_3DFF54->time & 3) && runner_3DFF54->speedUpTime < 60) {
            runner_3DFF54->speedUpTime++;
        }
        turn = diff;
        if (turn != 0) {
            if (turn > 180) {
                Math_SubtractFromAngle(&runner_3DFF54->way, 1);
                Runner_CalcSpeed(field_3DFF54->nowRunner);
            } else {
                Math_AddToAngle(&runner_3DFF54->way, 1);
                Runner_CalcSpeed(field_3DFF54->nowRunner);
            }
        }
        Runner_UpdateRun();
        Runner_UpdateWalkOffMotion(field_3DFF54->nowRunner);
    }
}
#pragma dont_inline reset
#pragma scheduling reset
#pragma dont_inline off
typedef struct Member_3E69C4 {
    u8 pad0[4];
    /* 4 */ u8 flags;
    /* 5 */ u8 number;
} Member_3E69C4;
typedef struct Team_3E69C4 {
    u8 pad0[3];
    Member_3E69C4 member[10];
} Team_3E69C4;
/* marks the runner's player in the list of the team that bats */
static inline void mark_3E69C4(void) {
        u32 j;
    s32 i = field_3DFF54->nowRunner;
    u32 n = gMatch->hasDesignatedHitter != 0 ? 10 : 9;
        for (j = 0; j < n; j++) {
        if (((MatchTeam *)gMatch->teams[0])->rows[j].player == ((MatchSlot *)field_3DFF54->runner[i].matchSlot)->player) {
            ((MatchTeam *)gMatch->teams[0])->rows[j].flags |= 8;
        }
    }
}
/* a runner falls while running in the direction arg0 (eighths of a turn) */
void Runner_StartFall(u8 arg0) {
    extern void Sound_PlayForBatter(s32);
    extern void Runner_SetDir(u32, u32);
    extern void Runner_SetHeadDir(s32, u32);
    extern void Runner_CalcSpeed(u8);
    FieldRunner *r = &field_3DFF54->runner[field_3DFF54->nowRunner];
    Sound_PlayForBatter(0x2016);
    Runner_ShowHurtMark(field_3DFF54->nowRunner);
    r->flags |= 0x1000;
    dive_3E0DA4(field_3DFF54->nowRunner);
    Runner_SetDir(field_3DFF54->nowRunner, (u16)(arg0 * 45));
    r->look = 180;
    Runner_SetHeadDir(field_3DFF54->nowRunner, 180);
    Runner_CalcSpeed(field_3DFF54->nowRunner);
    Runner_PlayFallMotion(field_3DFF54->nowRunner);
    mark_3E69C4();
    r->speedUpTime = 20;
    runner_3DFF54->state = 4;
    runner_3DFF54->step = 9;
}
#pragma dont_inline reset

void fn_1_3E6B80(void) {
}

/* A batter who is not running, at the plate or on deck, watches the play. */
void Runner_UpdateWaitingBatter(void) {
    extern u8 *gCurrentRunner;
    extern void (*gWaitingBatterSteps[])(void);
    gWaitingBatterSteps[((FieldRunner *)gCurrentRunner)->step]();
}

/* The batter who waits follows the ball with his eyes, or the man who hit a home run. */
void Runner_UpdateWatchPlay(void) {
    extern u8 *gField;
    extern void PlayScene_GetBatterPos(f32 *, void *);
    extern void Runner_LookAt(u8, f32, f32);
    extern void Runner_WatchBall(void);
    f32 v[3] __attribute__((aligned(16)));
    if ((s8)(u8)((FieldPlay *)gField)->overFence != 0 && Play_GetScene() != 0) {
        PlayScene_GetBatterPos(v, Play_GetScene());
        Runner_LookAt(((FieldPlay *)gField)->nowRunner, v[0] / 10.26739f, v[2] / 10.26739f);
    } else {
        Runner_WatchBall();
    }
}

void fn_1_3E6C38(void) {
}

/* One frame of a base coach. */
void Coach_Update(void) {
    extern u8 *gCurrentRunner;
    extern void (*gCoachSteps[])(void);
    gCoachSteps[((FieldRunner *)gCurrentRunner)->step]();
}

/* A base coach watches the play and makes his sign when there is something to tell; at third he waves the runner
   home. */
void Coach_UpdateWatch(void) {
    if (((FieldRunner *)gCurrentRunner)->next == 1) {
        if (((FieldPlay *)gField)->on[5] != 0 || ((FieldPlay *)gField)->on[6] != 0) {
            if (((FieldPlay *)gField)->bounces != 0 && ((FieldPlay *)gField)->outOfField == 0 && ((FieldPlay *)gField)->chosen >= 7 &&
                ((FieldPlay *)gField)->thrown == 0 && ((FieldPlay *)gField)->fairMark != 0) {
                ((FieldPlay *)gField)->unkC8 = 2;
            }
        }
    }
    switch ((gField + ((FieldRunner *)gCurrentRunner)->next)[0xC7]) {
    case 1:
        Runner_WatchBall();
        Coach_PlayClosePlaySign(((FieldPlay *)gField)->nowRunner);
        break;
    case 2:
        Runner_WatchBall();
        Coach_PlayWaveHomeSign(((FieldPlay *)gField)->nowRunner);
        break;
    case 3:
        Coach_LookAtBatter();
        Coach_PlayHomeRunSign(((FieldPlay *)gField)->nowRunner);
        break;
    default:
        if (((FieldPlay *)gField)->overFence != 0) {
            Coach_LookAtBatter();
        } else {
            Runner_WatchBall();
        }
        return;
    }
    ((FieldRunner *)gCurrentRunner)->step++;
}

/* A base coach making his sign until it ends. */
void Coach_UpdateSign(void) {
    typedef struct {
        u8 pad0[0xC7];
        u8 unkC7[0x3204 - 0xC7];
        u8 unk3204;
    } Work3E6DA0;
    if ((s8)(u8)((FieldPlay *)gField)->overFence != 0) {
        Coach_LookAtBatter();
    } else {
        Runner_WatchBall();
    }
    if (((FieldRunner *)gCurrentRunner)->unk5F == 0) {
        switch (((Work3E6DA0 *)gField)->unkC7[((FieldRunner *)gCurrentRunner)->next]) {
        case 1:
        case 3:
            ((Work3E6DA0 *)gField)->unkC7[((FieldRunner *)gCurrentRunner)->next] = 0;
            break;
        case 2:
            if (((Work3E6DA0 *)gField)->unk3204 >= 7) {
                ((FieldRunner *)gCurrentRunner)->unk5F = 1;
                return;
            }
            ((Work3E6DA0 *)gField)->unkC7[((FieldRunner *)gCurrentRunner)->next] = 0;
            break;
        }
        Coach_PlayIdleMotion(((FieldPlay *)gField)->nowRunner);
        ((FieldRunner *)gCurrentRunner)->step = 0;
    }
}

void fn_1_3E6E6C(void) {
    extern u8 *gCurrentRunner;
    extern void (*lbl_1_data_131E78[])(void);
    lbl_1_data_131E78[((FieldRunner *)gCurrentRunner)->step]();
}

void fn_1_3E6E90(void) {
    fn_1_33C778(((FieldPlay *)gField)->nowRunner);
    ((FieldRunner *)gCurrentRunner)->step++;
}

void fn_1_3E6ED0(void) {
}
/* a runner has reached a base: counts it and has it told */
void Runner_RecordBaseReached(s32 arg0) {
    extern void CommentaryTask_CallSqueezeSuccess(void *);
    extern void CommentaryTask_CallSacrificeSuccess(void *);
    extern void Runner_RecordStolenBase(s32);
    switch (gMatch->play) {
    case 4:
        if (arg0 != 0) {
            field_3DFF54->unkF++;
            if (field_3DFF54->foul == 0 && field_3DFF54->inningOver == 0 && field_3DFF54->runner[0].flags >= 0 && field_3DFF54->unkF == 1 && field_3DFF54->unkB == 1) {
                if (field_3DFF54->runs != 0 || field_3DFF54->unk18 != 0) {
                    if (CommentaryTask_Get() != 0) {
                        CommentaryTask_CallSqueezeSuccess(CommentaryTask_Get());
                    }
                } else if (gMatch->runner[3].player == 0xFF) {
                    if (CommentaryTask_Get() != 0) {
                        CommentaryTask_CallSacrificeSuccess(CommentaryTask_Get());
                    }
                }
            }
        }
        break;
    case 0:
        if ((runner_3DFF54->flags & 0x400) && runner_3DFF54->from == 7) {
            field_3DFF54->unk104 = 1;
        }
        break;
    case 1:
    case 2:
        if (field_3DFF54->chargedError != 0) {
            field_3DFF54->unk112 = field_3DFF54->chargedError;
        }
        if ((field_3DFF54->chargedError | field_3DFF54->unk10) == 0 && field_3DFF54->runner[arg0].from == field_3DFF54->runner[arg0].startBase * 2 + 1) {
            Runner_RecordStolenBase(arg0);
        }
        field_3DFF54->chargedError = 0;
        break;
    case 3:
    case 5:
    case 6:
    case 7:
        field_3DFF54->unkF++;
        break;
    }
}

/* The umpire at home calls the runner safe and the run is told. */
void Umpire_CallSafeAtHome(void) {
    extern void CommentaryTask_CallBatterSafeAtHome(void *);
    extern void CommentaryTask_CallFirstRunnerSafeAtHome(void *);
    extern void CommentaryTask_CallSecondRunnerSafeAtHome(void *);
    extern void CommentaryTask_CallThirdRunnerSafeAtHome(void *);
    extern void CommentaryTask_CallCloseSafeAtHome(void *);
    extern f32 Math_GetDistance(f32, f32, f32, f32);
    s32 done = 0;
    if (((FieldPlay *)gField)->unkCD == 9) {
        done = 1;
        Umpire_ShowCallText(8);
        ((FieldPlay *)gField)->homeUmpireSign = 1;
        Sound_PlayEffect(Engine_GetSound(), 0x203C);
    }
    if ((s32)(u8)((FieldPlay *)gField)->throwTarget == 4 && ((FieldPlay *)gField)->held == 0 &&
        Math_GetDistance(((FieldRunner *)gCurrentRunner)->x, ((FieldRunner *)gCurrentRunner)->z, ((FieldPlay *)gField)->ballX, ((FieldPlay *)gField)->ballZ) < 20.0f) {
        if (CommentaryTask_Get() != 0) {
            CommentaryTask_CallCloseSafeAtHome(CommentaryTask_Get());
        }
        if (done == 0) {
            Umpire_ShowCallText(8);
            Sound_PlayEffect(Engine_GetSound(), 0x203C);
            Sound_PlayEffect(Engine_GetSound(), 0x2030);
        }
        ((FieldPlay *)gField)->homeUmpireSign = 1;
    }
    if (CommentaryTask_Get() != 0) {
        switch ((s32)((FieldPlay *)gField)->nowRunner) {
        case 0: CommentaryTask_CallBatterSafeAtHome(CommentaryTask_Get()); break;
        case 1: CommentaryTask_CallFirstRunnerSafeAtHome(CommentaryTask_Get()); break;
        case 2: CommentaryTask_CallSecondRunnerSafeAtHome(CommentaryTask_Get()); break;
        case 3: CommentaryTask_CallThirdRunnerSafeAtHome(CommentaryTask_Get()); break;
        }
    }
}
#pragma dont_inline off
typedef struct Player_3E7208 {
    u8 pad0[0x10];
    /* 10 */ FieldFielder *who;
    u8 pad14[0x18];
} Player_3E7208;
typedef struct Team_3E7208 {
    u8 pad0[3];
    /* 03 */ Member_3E69C4 member[40];
    /* F4 */ Player_3E7208 player[40];
} Team_3E7208;
#define team_3E7208 (*(Team_3E7208 **)(((u8 *)gMatch) + 0x20000 - 0x6110))
/* a runner scores and leaves the field */
#pragma auto_inline off
/* A runner has scored: he leaves the bases and stays a moment at home. */
void Runner_SetScored(void) {
    extern s32 Match_IsSeasonMode(void);
    extern s32 Match_IsLifeMode(void);
    s32 i;
    runner_3DFF54->scored = 1;
    if (Match_IsSeasonMode() != 0 || Match_IsLifeMode() != 0) {
        gMatch->hitter = -1;
        /* his place in the batting order */
        for (i = 0; i < 40; i++) {
            if ((FieldFielder *)((MatchTeam *)gMatch->teams[0])->players[((MatchTeam *)gMatch->teams[0])->rows[i].player].player == runner_3DFF54->who) {
                gMatch->hitter = i;
                break;
            }
        }
    }
    if (runner_3DFF54->state != 4 || runner_3DFF54->step != 14) {
        runner_3DFF54->state = 4;
        runner_3DFF54->step = 14;
        runner_3DFF54->homeTime = 80;
        runner_3DFF54->slideZ = 0.0f;
        if (!(field_3DFF54->runner[field_3DFF54->nowRunner].flags & 0x80)) {
            field_3DFF54->on[field_3DFF54->runner[field_3DFF54->nowRunner].from] = 0;
        }
        remove_3E5BA8();
    }
}
#pragma auto_inline reset
#pragma dont_inline reset
extern void Runner_SetScored(void);
#pragma dont_inline off
static inline void out_3E7454(void) {
    Runner_MarkUnearnedRun(field_3DFF54->nowRunner);
    runner_3DFF54->unk50 = 1;
    field_3DFF54->unk18++;
    Runner_SetScored();
}
/* a runner reaches home: decides whether the run counts */
void Runner_TryScore(void) {
    extern void Umpire_CallSafeAtHome(void);
    extern void Bases_ScoreRunner(u8);
    s32 i;
    if ((field_3DFF54->runner[3].forceDir | field_3DFF54->runner[2].forceDir | (field_3DFF54->runner[0].forceDir | field_3DFF54->runner[1].forceDir)) > 0) {
        if (gMatch->outs != 2 && field_3DFF54->foul == 0) {
            Umpire_CallSafeAtHome();
        }
        out_3E7454();
        return;
    }
    if (!(runner_3DFF54->flags & 0x400)) {
        if (field_3DFF54->bounces == 0) {
            return;
        }
        if (field_3DFF54->fairMark == 0) {
            if (field_3DFF54->foul == 0) {
                Umpire_CallSafeAtHome();
            }
            out_3E7454();
            return;
        }
    }
    if (field_3DFF54->overFence != 0) {
        field_3DFF54->unk1B2++;
        Sound_PlayRunScored();
        Runner_SetScored();
        return;
    }
    for (i = 0; i < 40; i++) {
        if ((FieldFielder *)((MatchTeam *)gMatch->teams[0])->players[((MatchTeam *)gMatch->teams[0])->rows[i].player].player == runner_3DFF54->who) {
            gMatch->hitter = i;
            break;
        }
    }
    if (gMatch->walkOff != 0 || gMatch->runLimit == 2) {
        Runner_SetScored();
        return;
    }
    Sound_PlayRunScored();
    Umpire_CallSafeAtHome();
    Runner_MarkUnearnedRun(field_3DFF54->nowRunner);
    Bases_ScoreRunner(field_3DFF54->nowRunner);
    field_3DFF54->runs++;
    if (CommentaryTask_Get() != 0) {
        CommentaryTask_CallRunScored(CommentaryTask_Get());
    }
    Runner_SetScored();
    Hud_StartScorePanel();
}
#pragma dont_inline reset

extern s32 Practice_IsFielding(void);
    extern s32 Practice_IsBaserunning(void);
    extern void Runner_SetScored(void);
    extern void Runner_TryScore(void);
/* A runner is on home: checks if the play is still alive before he scores. */
void Runner_TouchHome(s32 n) {
    u8 *g;
    if (Practice_IsFielding() != 0 || Practice_IsBaserunning() != 0) {
        g = gField;
        if (((FieldPlay *)g)->unkCD == 9) {
            ((FieldPlay *)g)->homeUmpireSign = 1;
            Umpire_ShowCallText(8);
            Sound_PlayEffect(Engine_GetSound(), 0x203C);
        }
        Sound_PlayRunScored();
        Runner_SetScored();
        return;
    }
    g = gField;
    if ((s8)((FieldPlay *)g)->overFence != 0) {
        if (((FieldPlay *)g)->state != 6) {
            Sound_PlayRunScored();
            ((FieldPlay *)gField)->unk1B2++;
        }
        Runner_SetScored();
        return;
    }
    if ((s8)((FieldPlay *)g)->runner[n].forceDir == -1) return;
    if (gMatch->outs >= 3) return;
    if (n == 0) ((FieldPlay *)g)->unk111 = 1;
    if (((FieldPlay *)gField)->bounces != 0) {
        Runner_TryScore();
        return;
    }
    if (gMatch->outs == 2 && ((FieldPlay *)gField)->infieldFly == 0) {
        Runner_MarkUnearnedRun(((FieldPlay *)gField)->nowRunner);
        ((FieldRunner *)gCurrentRunner)->unk50 = 1;
        ((FieldPlay *)gField)->unk18++;
        Runner_SetScored();
    }
}
extern void Runner_StartLeaveField(s32);
#pragma dont_inline off
/* the play is over for him: gets up, brakes or leaves */
static inline void end_3E7884(void) {
    if (runner_3DFF54->flags & 0x10) {
        runner_3DFF54->flags &= ~0x10;
        runner_3DFF54->speedUpTime = 20;
        runner_3DFF54->state = 4;
        runner_3DFF54->step = 9;
    } else if (runner_3DFF54->flags & 0x1000) {
        runner_3DFF54->speedUpTime = 30;
        runner_3DFF54->state = 4;
        runner_3DFF54->step = 12;
    } else {
        runner_3DFF54->from = -1;
        Runner_StartLeaveField(field_3DFF54->nowRunner);
    }
}
/* counts the base and moves the runner in the list of occupied bases */
static inline void advance_3E7884(s32 i) {
    FieldRunner *r = &field_3DFF54->runner[i];
    r->from++;
    if (!(r->flags & 0x80)) {
        field_3DFF54->on[r->from] = r;
        { FieldRunner **on = field_3DFF54->on;
        if (on[r->from - 1] == r) {
            on[r->from - 1] = 0;
        } }
    }
}
/* a runner touches the next base */
void Runner_TouchNextBase(void) {
    extern void Runner_RecordBaseReached(s32);
    extern void Runner_UpdateRun(void);
    extern void Runner_ResolveAdvance(void);
    extern void Math_SubtractFromAngle(u16 *, s32);
    extern void Runner_TouchHome(s32);
    extern void Runner_StartRoundBase(void);
    runner_3DFF54->flags &= ~0x200;
    if (runner_3DFF54->flags >= 0) {
        end_3E7884();
        return;
    }
    Runner_RecordBaseReached(field_3DFF54->nowRunner);
    Runner_UpdateRun();
    advance_3E7884(field_3DFF54->nowRunner);
    runner_3DFF54->flags &= ~0x80;
    Runner_ResolveAdvance();
    runner_3DFF54->state = 4;
    runner_3DFF54->step = 0;
    if (runner_3DFF54->flags & 0x1000) {
        runner_3DFF54->flags &= ~0x1000;
        if (runner_3DFF54->from == 2) {
            if (runner_3DFF54->flags & 0x10) {
                runner_3DFF54->flags &= ~0x10;
                runner_3DFF54->speedUpTime = 30;
                runner_3DFF54->step = 9;
                return;
            }
            if (field_3DFF54->unk1C3 == 0 || field_3DFF54->throwTarget != -1) {
                runner_3DFF54->speedUpTime = 55;
                runner_3DFF54->step = 8;
                Math_SubtractFromAngle(&runner_3DFF54->way, 10);
                field_3DFF54->unkC7 = 1;
                return;
            }
        }
        if (runner_3DFF54->flags & 0x10) {
            runner_3DFF54->flags &= ~0x10;
            runner_3DFF54->speedUpTime = 15;
            runner_3DFF54->step = 9;
        } else {
            runner_3DFF54->speedUpTime = 2;
            runner_3DFF54->step = 12;
        }
        return;
    }
    if (runner_3DFF54->from == 8) {
        if (field_3DFF54->groundRuleDouble == 0) {
            Runner_TouchHome(field_3DFF54->nowRunner);
            return;
        }
        return;
    }
    if (field_3DFF54->groundRuleDouble == 0 && held_3E1738() && (!taken_3E0DA4() || runner_3DFF54->from == 6)) {
        Runner_StartRoundBase();
        return;
    }
    face_3E5BA8();
    Runner_PlayRunOntoBase(field_3DFF54->nowRunner);
    runner_3DFF54->step = 0;
}
#pragma dont_inline reset
#pragma dont_inline off
static inline void retreat_3E7D5C(s32 i) {
    FieldRunner *r = &field_3DFF54->runner[i];
    r->from--;
    field_3DFF54->on[r->from] = r;
    field_3DFF54->on[r->from + 1] = 0;
}
/* a runner is back on the base behind */
void Runner_TouchPreviousBase(void) {
    extern void Runner_CalcSpeed(u8);
    extern void Runner_UpdateRun(void);
    extern void Runner_ResolveAdvance(void);
    turn_3E4E48(field_3DFF54->nowRunner);
    Runner_CalcSpeed(field_3DFF54->nowRunner);
    runner_3DFF54->flags &= ~0x200;
    if (runner_3DFF54->flags >= 0) {
        end_3E7884();
        return;
    }
    Runner_UpdateRun();
    retreat_3E7D5C(field_3DFF54->nowRunner);
    Runner_ResolveAdvance();
    runner_3DFF54->state = 4;
    runner_3DFF54->step = 0;
    if (runner_3DFF54->flags & 0x1000) {
        runner_3DFF54->flags &= ~0x1000;
        if (runner_3DFF54->flags & 0x10) {
            runner_3DFF54->flags &= ~0x10;
            runner_3DFF54->speedUpTime = 15;
            runner_3DFF54->step = 9;
        } else {
            runner_3DFF54->speedUpTime = 2;
            runner_3DFF54->step = 12;
        }
    } else {
        runner_3DFF54->step = 5;
    }
}
#pragma dont_inline reset
#pragma dont_inline off
/* gives runner arg0 the next base without a play */
void Runner_AwardNextBase(s32 arg0) {
    turn_3E1738(arg0);
    advance_3E7884(arg0);
    field_3DFF54->runner[(u32)arg0].next++;
    field_3DFF54->runner[(u32)arg0].flags |= 0x2000;
    field_3DFF54->runner[(u32)arg0].state = 4;
    field_3DFF54->runner[(u32)arg0].step = 11;
}
#pragma dont_inline reset

/* At the end of a play writes how many bases the batter's hit was worth. */
void Play_RecordBatterBases(void) {
    if (((FieldPlay *)gField)->unk22 == 0 && (s8)(u8)((FieldPlay *)gField)->runner[0].from >= 2) {
        s8 v = ((FieldPlay *)gField)->hitBases;
        if (v == -0x80 || v == -1) return;
        Play_SettleHitBases();
        ((FieldPlay *)gField)->hitBases = (s8)(u8)((FieldPlay *)gField)->runner[0].from >> 1;
    }
}

/* Works out which bases are taken, as a single number. */
void Bases_CalcOccupancy(void) {
    u32 n;
    s32 i;
    ((FieldPlay *)gField)->unk114 = 0;
    n = 0;
    for (i = 3; i >= 1; i--) {
        if (gMatch->runner[i].player != 0xFF) {
            n++;
            ((FieldPlay *)gField)->unk114 = i;
        }
    }
    if (n > 1) ((FieldPlay *)gField)->unk114 = n + 2;
}
#pragma dont_inline off
/* who stands on every base: 0 is the batter */
typedef struct Base_3E8204 {
    /* 00 */ u8 number;
    u8 pad1[3];
    /* 04 */ u8 *unk4;
    /* 08 */ u8 *who;
    u8 padC[4];
    /* 10 */ u8 *unk10;
    u8 pad14[4];
} Base_3E8204;
typedef struct Match_3E8204 {
    u8 pad0[0x18];
    /* 00018 */ u8 left;
    u8 pad19[0x3B - 0x19];
    /* 0003B */ u8 unk3B;
    u8 pad3C[0x100 - 0x3C];
    /* 00100 */ f32 unk100, unk104;
    u8 pad108[0x36C - 0x108];
    /* 0036C */ f32 unk36C, unk370;
    u8 pad374[0x19F38 - 0x374];
    /* 19F38 */ Base_3E8204 base[4];
} Match_3E8204;
#define match_3E8204 ((Match_3E8204 *)((u8 *)gMatch))
static inline void clear_3E8204(u8 i) {
    FieldRunner *r = &field_3DFF54->runner[i];
    r->flags = 0;
    r->from = 0;
    r->forceDir = 0;
    r->next = 0;
    r->startBase = 0;
    r->state = 0;
    r->step = 0;
    r->slideZ = 0.0f;
}
/* puts the runners on their bases before a pitch */
void Bases_PlaceRunners(void) {
    extern void Runner_InitOnBase(u8);
    u32 i;
    s32 forced = 1;
    s32 n;
    for (i = 0; i < 4; i++) {
        FieldRunner *r = &field_3DFF54->runner[i];
        if (forced && ((MatchState *)match_3E8204)->runner[i].player < 40) {
            r->to = 1;
        } else {
            r->to = 0;
            forced = 0;
        }
    }
    for (i = 3; i != 0; i--) {
        field_3DFF54->nowRunner = i;
        gCurrentRunner = (u8 *)&field_3DFF54->runner[i];
        if (((MatchState *)match_3E8204)->runner[i].player != 0xFF) {
            Runner_InitOnBase((u8)i);
        } else {
            clear_3E8204(i);
            gAtBat[i + 0x37781] = 0;
        }
    }
    field_3DFF54->unk114 = 0;
    n = 0;
    for (i = 3; i > 0; i--) {
        if (((MatchState *)match_3E8204)->runner[i].player != 0xFF) {
            n++;
            field_3DFF54->unk114 = i;
        }
    }
    if ((u32)n > 1) {
        field_3DFF54->unk114 = n + 2;
    }
}
#pragma dont_inline reset
extern s32 Traits_GetReach(void *);
#pragma dont_inline off
typedef struct Action_3E848C {
    u32 unk0, unk4, unk8, unkC, unk10;
} Action_3E848C;
static inline void set_3E848C(Action_3E848C *to, const Action_3E848C *from) {
    to->unk0 = from->unk0;
    to->unk4 = from->unk4;
    to->unk8 = from->unk8;
    to->unkC = from->unkC;
    to->unk10 = from->unk10;
}
/* how fast he runs */
static inline void speed_3E848C(s32 i) {
    if (field_3DFF54->runner[i].who != 0 && field_3DFF54->runner[i].who->unk93 == 8) {
        field_3DFF54->runner[i].speed = field_3DFF54->runner[i].speed + 2;
        if (field_3DFF54->runner[i].speed > 15) {
            field_3DFF54->runner[i].speed = 15;
        }
    }
    if (((FieldPlay *)gField)->fielder[0].action[20] == 4 && field_3DFF54->runner[i].speed > 1) {
        field_3DFF54->runner[i].speed--;
    }
}
static inline void pose_3E848C(s32 i) {
    if (Traits_GetReach(field_3DFF54->runner[i].action) > 0) {
        field_3DFF54->runner[i].pose = 2;
    } else if (Traits_GetReach(field_3DFF54->runner[i].action) < 0) {
        field_3DFF54->runner[i].pose = 1;
    } else {
        field_3DFF54->runner[i].pose = 0;
    }
}
/* gets ready the runner who starts on base arg0 */
void Runner_InitOnBase(u8 arg0) {
    extern void Traits_Destroy(void *, s32);
    extern void fn_1_3DCCA0(int);
    extern void Runner_UpdateOrders(s32);
    extern void Runner_InitForPlay(u8);
    extern f32 Math_GetDistance(f32, f32, f32, f32);
    s32 i = arg0;
    FieldRunner *r = &field_3DFF54->runner[ i ];
    Base_3E8204 *base = (Base_3E8204 *)&((MatchState *)match_3E8204)->runner[i];
    r->matchSlot = (u8 *)base;
    r->who = (void *)((MatchSlot *)base)->who;
    r->injury = (u8 *)((MatchSlot *)base)->batting;
    r->flags = -0x8000;
    if (((MatchSlot *)base)->entry->unk5 != 0) {
        r->flags |= 8;
    }
    {
        Action_3E848C action;
        Traits_CopyFromPlayer(&action, r->who);
        set_3E848C((Action_3E848C *)r->action, &action);
        Traits_Destroy(&action, -1);
    }
    r->speed = ((u8 *)r->who)[0x74];
    speed_3E848C(i);
    pose_3E848C(i);
    fn_1_3DCCA0(arg0);
    r->state = 1;
    r->step = 1;
    r->startBase = arg0;
    r->from = arg0 * 2 + 1;
    r->next = arg0;
    r->forceDir = 0;
    r->startLevel = 3;
    field_3DFF54->on[field_3DFF54->runner[i].from] = &field_3DFF54->runner[i];
    Runner_UpdateOrders(arg0);
    Runner_InitForPlay(arg0);
    r->prevX = r->x;
    r->prevZ = r->z;
    r->prevY = r->y;
    r->distFromBase = Math_GetDistance(r->x, r->z, gBasePositions[r->from >> 1][0], gBasePositions[r->from >> 1][1]);
}
#pragma dont_inline reset
extern void Runner_SetDir(u32, u32);
extern void Runner_SetHeadDir(s32, u32);
extern void Runner_SetHeadTilt(u32, s16);
extern s16 Fielder_CalcLook(s32, s32, u32);
extern s32 Math_GetDirTo(f32, f32, f32, f32);
#pragma dont_inline off
/* the batter is on his way to the box: where he stands and which way he looks */
static inline void stand_3E8710(void) {
    if (((MatchState *)match_3E8204)->leftBatter != 0) {
        field_3DFF54->runner[0].goal = 270;
        field_3DFF54->runner[0].x = 1.2f;
        field_3DFF54->runner[0].look = 135;
    } else {
        field_3DFF54->runner[0].goal = 90;
        field_3DFF54->runner[0].x = -1.2f;
        field_3DFF54->runner[0].look = 225;
    }
    field_3DFF54->runner[0].z = 0.32f;
    field_3DFF54->runner[0].y = 0.0f;
    field_3DFF54->runner[0].tiltTo = 0;
    Runner_SetDir(0, field_3DFF54->runner[0].goal);
    Runner_SetHeadDir(0, field_3DFF54->runner[0].look);
    Runner_SetHeadTilt(0, field_3DFF54->runner[0].tiltTo);
}
static inline s16 angle_3E8710(FieldRunner *r, f32 x, f32 z) {
    return Fielder_CalcLook((u16)Math_GetDirTo(r->x, r->z, x, z), r->way, r->head);
}
/* he turns his head to that point */
static inline void look_3E8710(f32 x, f32 z) {
    field_3DFF54->runner[0].head = 180;
    field_3DFF54->runner[0].look = angle_3E8710(&field_3DFF54->runner[0], z, x);
}
/* the batter becomes a runner */
void Runner_InitBatterRun(void) {
    extern void Traits_Destroy(void *, s32);
    extern void fn_1_3DCCBC(void);
    extern void Runner_SetBatterStartDelay(s32);
    extern s32 Match_IsHomeRunMode(void);
    extern f32 Math_GetAbsolute(f32);
    extern void *Ballpark_GetBattingDugout(void *);
    extern void Runner_CalcSpeed(u8);
    extern void Runner_PlayBatterAtPlateMotion(void);
    Bases_PlaceRunners();
    field_3DFF54->nowRunner = 0;
    gCurrentRunner = (u8 *)&field_3DFF54->runner[field_3DFF54->nowRunner];
    field_3DFF54->runner[0].matchSlot = (u8 *)&((MatchState *)match_3E8204)->runner[0];
    field_3DFF54->runner[0].who = (void *)((MatchState *)match_3E8204)->runner[0].who;
    field_3DFF54->runner[0].injury = (u8 *)((MatchState *)match_3E8204)->runner[0].batting;
    field_3DFF54->runner[0].flags = -0x4000;
    if (((MatchState *)match_3E8204)->leftBatter != 0) {
        field_3DFF54->runner[0].flags |= 8;
    }
    {
        Action_3E848C action;
        Traits_CopyFromPlayer(&action, field_3DFF54->runner[0].who);
        set_3E848C((Action_3E848C *)field_3DFF54->runner[0].action, &action);
        Traits_Destroy(&action, -1);
    }
    field_3DFF54->runner[0].speed = ((u8 *)field_3DFF54->runner[0].who)[0x74];
    speed_3E848C(0);
    pose_3E848C(0);
    fn_1_3DCCBC();
    field_3DFF54->runner[0].state = 0;
    field_3DFF54->runner[0].step = 0;
    field_3DFF54->runner[0].dir = 1;
    if (((MatchState *)match_3E8204)->leftBatter != 0) {
        field_3DFF54->runner[0].x = 1.2f;
        field_3DFF54->runner[0].z = 0.3f;
    } else {
        field_3DFF54->runner[0].x = -0.8f;
        field_3DFF54->runner[0].z = 0.6f;
    }
    field_3DFF54->runner[0].y = 0.0f;
    field_3DFF54->runner[0].startBase = 0;
    field_3DFF54->runner[0].from = 1;
    field_3DFF54->runner[0].next = 0;
    field_3DFF54->runner[0].forceDir = 0;
    field_3DFF54->runner[0].startLevel = 3;
    field_3DFF54->on[field_3DFF54->runner[0].from] = &field_3DFF54->runner[0];
    Runner_SetBatterStartDelay(0);
    if (Match_IsHomeRunMode() != 0 || ((MatchState *)match_3E8204)->play == 0 || (((MatchState *)match_3E8204)->play == 4 && ((AtBatState *)gAtBat)->buntKind != 3)) {
        /* the ball goes out of the field */
        Match_3E8204 *m = match_3E8204;
        if (((MatchState *)m)->fallZ > 0.3f || (5.3f - ((MatchState *)m)->fallZ < Math_GetAbsolute(((MatchState *)m)->fallX) && -55.0f < ((MatchState *)m)->fallZ)) {
            f32 x, z;
            Point_3E64E4 to = *(Point_3E64E4 *)Ballpark_GetBattingDugout(gStadium);
            x = to.x;
            z = to.z;
        field_3DFF54->runner[0].way = Math_GetDirTo(field_3DFF54->runner[0].x, field_3DFF54->runner[0].z, x, z);
        Runner_CalcSpeed(0);
        field_3DFF54->runner[0].state = 7;
        field_3DFF54->runner[0].step = 0;
        ((FieldPlay *)gField)->unk1D3 = 1;
        stand_3E8710();
        Runner_PlayBatterAtPlateMotion();
        return;
        }
    }
        field_3DFF54->runner[0].goal = Math_GetDirTo(field_3DFF54->runner[0].x, field_3DFF54->runner[0].z, 19.4f, -19.4f);
        Runner_SetDir(0, field_3DFF54->runner[0].goal);
        look_3E8710(((MatchState *)match_3E8204)->path[5].z, ((MatchState *)match_3E8204)->path[5].x);
        Runner_SetHeadDir(0, field_3DFF54->runner[0].look);
        field_3DFF54->runner[0].tiltTo = 0;
        Runner_SetHeadTilt(0, field_3DFF54->runner[0].tiltTo);
        Runner_CalcSpeed(0);
        Runner_StartRunMotion(0);
}
#pragma dont_inline reset
#pragma dont_inline off
/* Leaves the batter standing at the plate in a play where he does not run. */
void Runner_InitBatterAtPlate(void) {
    extern void fn_1_3DCCBC(void);
    extern void Runner_PlayBatterAtPlateMotion(void);
    Bases_PlaceRunners();
    if (((MatchState *)match_3E8204)->runner[0].player != 0xFF) {
        field_3DFF54->runner[0].matchSlot = (u8 *)&((MatchState *)match_3E8204)->runner[0];
        field_3DFF54->runner[0].who = (void *)((MatchState *)match_3E8204)->runner[0].who;
        field_3DFF54->runner[0].injury = (u8 *)((MatchState *)match_3E8204)->runner[0].batting;
        field_3DFF54->runner[0].state = 7;
        field_3DFF54->runner[0].step = 0;
        field_3DFF54->runner[0].from = -128;
        if (((MatchState *)match_3E8204)->leftBatter != 0) {
            field_3DFF54->runner[0].flags = 8;
        } else {
            field_3DFF54->runner[0].flags = 0;
        }
        pose_3E848C(0);
        fn_1_3DCCBC();
        stand_3E8710();
        field_3DFF54->runner[0].startBase = 0;
        field_3DFF54->runner[0].next = 0;
        field_3DFF54->runner[0].forceDir = 0;
        Runner_PlayBatterAtPlateMotion();
    }
}
#pragma dont_inline reset
#pragma dont_inline off
/* Leaves the batter standing a couple of metres away from the plate. */
void Runner_InitBatterOffPlate(void) {
    extern void Runner_SetHeadTilt(u32, s16);
    extern void fn_1_3DCCBC(void);
    extern void Runner_SetDir(u32, u32);
    extern void Runner_SetHeadDir(s32, u32);
    extern void Runner_PlayBatterOffPlateMotion(void);
    field_3DFF54->runner[0].matchSlot = (u8 *)&((MatchState *)match_3E8204)->runner[0];
    field_3DFF54->runner[0].who = (void *)((MatchState *)match_3E8204)->runner[0].who;
    field_3DFF54->runner[0].injury = (u8 *)((MatchState *)match_3E8204)->runner[0].batting;
    field_3DFF54->runner[0].state = 7;
    field_3DFF54->runner[0].step = 1;
    field_3DFF54->runner[0].from = -128;
    if (((MatchState *)match_3E8204)->leftBatter != 0) {
        field_3DFF54->runner[0].flags = 8;
        field_3DFF54->runner[0].goal = 270;
        field_3DFF54->runner[0].look = 90;
        field_3DFF54->runner[0].x = 3.2f;
    } else {
        field_3DFF54->runner[0].flags = 0;
        field_3DFF54->runner[0].goal = 90;
        field_3DFF54->runner[0].look = 270;
        field_3DFF54->runner[0].x = -2.2f;
    }
    field_3DFF54->runner[0].tiltTo = -5;
    Runner_SetHeadTilt(0, field_3DFF54->runner[0].tiltTo);
    field_3DFF54->runner[0].z = 0.32f;
    field_3DFF54->runner[0].y = 0.0f;
    pose_3E848C(0);
    fn_1_3DCCBC();
    Runner_SetDir(0, field_3DFF54->runner[0].goal);
    Runner_SetHeadDir(0, field_3DFF54->runner[0].look);
    field_3DFF54->runner[0].startBase = 0;
    field_3DFF54->runner[0].next = 0;
    field_3DFF54->runner[0].forceDir = 0;
    Runner_PlayBatterOffPlateMotion();
}
#pragma dont_inline reset
extern void Runner_SetLeadFast(u8);
extern void Runner_SetLeadAverage(u8);
extern void Runner_SetLeadSlow(u8);
extern void Runner_LookAtBall(s32);
extern void Runner_FaceNextBase(s32);
#pragma dont_inline off
typedef struct Game_3EAA94 {
    u8 pad0[0x3776F];
    /* 3776F */ u8 order[6];
    /* 37775 */ s8 tries[7];
    /* 3777C */ u8 watched[3];
    u8 pad3777F[2];
    /* 37781 */ s8 unk37781[4];
} Game_3EAA94;
#define game_3EAA94 ((Game_3EAA94 *)gAtBat)
/* how far he leads off: the fast ones more */
static inline void lead_3E9024(u8 i) {
    if ((gField + 0x2281)[i * 0xAC] >= 12) {
        Runner_SetLeadFast(i);
    } else if ((gField + 0x2281)[i * 0xAC] >= 8) {
        Runner_SetLeadAverage(i);
    } else {
        Runner_SetLeadSlow(i);
    }
}
static inline void lean_3E9024(s32 i) {
    Runner_LookAtBall(i);
    Runner_SetHeadDir(i, field_3DFF54->runner[i].look);
    field_3DFF54->runner[i].tiltTo = 0;
    Runner_SetHeadTilt(i, field_3DFF54->runner[i].tiltTo);
}
/* he runs to the next base */
static inline void go_3E9024(s32 i) {
    wait_3E08A8();
    runner_3DFF54->speedUpTime >>= 1;
    turn_3E1738(i);
    lean_3E9024(i);
    Runner_CalcSpeed(i);
    Runner_StartRunMotion(i);
    field_3DFF54->runner[i].state = 1;
    field_3DFF54->runner[i].step = 1;
}
/* he goes back to his base */
static inline void back_3E9024(s32 i) {
    turn_3E3274(i);
    lean_3E9024(i);
    wait_3E08A8();
    Runner_CalcSpeed(i);
    Runner_StartRunMotion(i);
    field_3DFF54->runner[i].state = 2;
    field_3DFF54->runner[i].step = 1;
}
/* he stops where he is */
static inline void halt_3E9024(s32 i) {
    lead_3E9024(i);
    Runner_FaceNextBase(i);
    lean_3E9024(i);
    Runner_PlayStoppedMotion(i);
    stop_3DFF54(i);
    if (gMatch->play != 0 && gMatch->play != 4) {
        Runner_ShowTroubleMark(i);
    }
    field_3DFF54->runner[i].turnTime = 0;
    field_3DFF54->runner[i].state = 3;
    field_3DFF54->runner[i].step = 0;
}
static inline s32 moving_3E9024(void) {
    return Math_GetDistance(0.0f, 0.0f, field_3DFF54->ballVx, field_3DFF54->ballVz) > 0.18f;
}
static inline f32 abs_3E9024(f32 x) {
    return (f32)__fabs(x);
}
/* where the runner of base arg0 is and what he does when the ball is hit */
void Runner_InitForPlay(u8 arg0) {
    extern int QuickPlay_IsActive(void);
    extern void Runner_SetBesideBase(s32);
    extern void Runner_InitWithoutSteal(u8);
    extern void Runner_SetLeadOnSteal(s32);
    extern void Runner_RunHeadStart(s32);
    Match_3E8204 *m = match_3E8204;
    switch (((MatchState *)m)->play) {
    case 0:
        if (field_3DFF54->unk28C & 0x80) {
            lead_3E9024(arg0);
            back_3E9024(arg0);
            return;
        }
    case 4:
        if (((MatchState *)m)->fallZ > 5.3f || 5.3f - ((MatchState *)m)->fallZ < abs_3E9024(((MatchState *)m)->fallX)) {
            halt_3E9024(arg0);
            return;
        }
        break;
    case 3:
    case 5:
    case 6:
    case 7:
        if (arg0 == 3) {
            if (moving_3E9024()) {
                field_3DFF54->runner[arg0].flags |= 1;
            }
        } else if (m->base[3].number != 0xFF && ((MatchState *)m)->runner[2].player != 0xFF && ((MatchState *)m)->runner[1].player != 0xFF) {
            if (field_3DFF54->runner[3].flags & 1) {
                field_3DFF54->runner[arg0].flags |= 1;
            }
        } else if (m->base[3].number != 0xFF && ((MatchState *)m)->runner[2].player != 0xFF && ((MatchState *)m)->runner[1].player == 0xFF) {
            if (field_3DFF54->runner[3].flags & 1) {
                field_3DFF54->runner[arg0].flags |= 1;
            }
        } else {
            field_3DFF54->runner[arg0].flags |= 1;
        }
        break;
    case 2:
        if (QuickPlay_IsActive() != 0) {
            Runner_SetBesideBase(arg0);
            back_3E9024(arg0);
            return;
        }
        if (((u8 *)&((AtBatState *)gAtBat)->pitches[1][33].tally[1].byPlace[4][3][1])[arg0 + 0x776F] == 2) {
            halt_3E9024(arg0);
            return;
        }
        break;
    }
    if ((s8)(gAtBat + 0x30000)[arg0 + 0x7781] == 0) {
        Runner_InitWithoutSteal(arg0);
        return;
    }
    if (gMatch->play == 2) {
        Runner_SetLeadAverage(arg0);
        go_3E9024(arg0);
        return;
    }
    if (gMatch->play == 1) {
        if (arg0 == 3) {
            field_3DFF54->runner[arg0].flags |= 0x200;
        } else {
            field_3DFF54->runner[arg0].flags |= 1;
        }
    }
    field_3DFF54->runner[arg0].speedUpTime = 0;
    Runner_SetLeadOnSteal(arg0);
    turn_3E1738(arg0);
    field_3DFF54->runner[arg0].look = 180;
    Runner_SetHeadDir(arg0, field_3DFF54->runner[arg0].look);
    field_3DFF54->runner[arg0].tiltTo = 0;
    Runner_SetHeadTilt(arg0, field_3DFF54->runner[arg0].tiltTo);
    Runner_StartRunMotion(arg0);
    Runner_CalcSpeed(arg0);
    Runner_RunHeadStart(arg0);
    field_3DFF54->runner[arg0].state = 1;
    field_3DFF54->runner[arg0].step = 1;
}
#pragma dont_inline reset
extern void Runner_SetLongLead(s32);
#pragma dont_inline off
/* waits for the hit and is ready to run */
static inline void start_3E997C(s32 i) {
    Runner_SetLongLead(i);
    field_3DFF54->runner[i].speedUpTime = 0;
    turn_3E1738(i);
    lean_3E9024(i);
    Runner_CalcSpeed(i);
    Runner_StartRunMotion(i);
    field_3DFF54->runner[i].state = 1;
    field_3DFF54->runner[i].step = 1;
}
/* where a runner who has nothing to do yet waits */
void Runner_InitWithoutSteal(u8 arg0) {
    extern s32 Runner_ShouldLeaveBase(void);
    extern void Runner_SetLeadOnLateStart(s32);
    extern s32 Traits_GetStealing(void *);
    extern void Runner_SetLeadOnSteal(s32);
    extern void Runner_SetLeadFast(u8);
    extern int Match_IsPracticeMode(void);
    extern void Runner_SetLeadOnContact(s32);
    s32 i = arg0;
    Match_3E8204 *m = match_3E8204;
    FieldRunner *r = &field_3DFF54->runner[i];
    s32 limit;
    switch (gMatch->play) {
    case 1:
    case 2:
        if (Runner_ShouldLeaveBase() != 0) {
            Runner_SetLeadOnLateStart(arg0);
            go_3E9024(arg0);
            return;
        }
        if (arg0 != 0) {
            limit = 6;
            if (((AtBatState *)gAtBat)->bigLead[1] != 0) {
                limit = 2;
            }
            if ((s8)Traits_GetStealing((u8 *)&r->who->lastReach) > 0) {
                limit++;
            } else if ((s8)Traits_GetStealing((u8 *)&r->who->lastReach) < 0) {
                limit--;
            }
            if ((s8)(gAtBat + 0x30000)[arg0 + 0x7775] > limit) {
                Runner_SetLeadOnSteal(arg0);
                back_3E9024(arg0);
            } else {
                lead_3E9024(arg0);
                back_3E9024(arg0);
            }
        } else {
            lead_3E9024(arg0);
            back_3E9024(arg0);
        }
        return;
    case 3:
    case 6:
        start_3E997C(arg0);
        return;
    case 4:
        Runner_SetLeadFast(arg0);
        turn_3E1738(arg0);
        lean_3E9024(arg0);
        wait_3E08A8();
        runner_3DFF54->speedUpTime >>= 1;
        Runner_CalcSpeed(arg0);
        Runner_StartRunMotion(arg0);
        field_3DFF54->runner[(s32)arg0].state = 1;
        field_3DFF54->runner[(s32)arg0].step = 1;
        return;
    }
    if (((MatchState *)match_3E8204)->outs < 2 || Match_IsPracticeMode() != 0) {
        if (field_3DFF54->unk153 != 0) {
            if (field_3DFF54->unk48 > 6 && r->startBase == 3) {
                lead_3E9024(arg0);
                back_3E9024(arg0);
                return;
            }
            if (field_3DFF54->unk48 < 7 && field_3DFF54->bases == 0) {
                halt_3E9024(arg0);
                return;
            }
        }
    } else {
        start_3E997C(arg0);
        return;
    }
    Runner_SetLeadOnContact(arg0);
    go_3E9024(arg0);
}
#pragma dont_inline reset
#pragma dont_inline off
/* leaves runner arg0 waiting at the lead his speed allows */
void Runner_ResetToLead(u8 arg0) {
    extern void Runner_SetLeadFast(u8);
    extern void Runner_SetLeadAverage(u8);
    extern void Runner_SetLeadSlow(u8);
    halt_3E9024(arg0);
}
#pragma dont_inline reset

/* Where a runner is when the ball is hit: about three to four metres off his base, more at second. */
void Runner_SetLeadOnContact(s32 arg0) {
    field_3DFF54->runner[arg0].y = 0.0f;
    switch (M2C_FIELD(gField + arg0 * 0xAC, u8 *, 0x2261)) {
    case 0:
        field_3DFF54->runner[arg0].x = 2.1f;
        field_3DFF54->runner[arg0].z = -2.1f;
        break;
    case 1:
        field_3DFF54->runner[arg0].x = 16.4f;
        field_3DFF54->runner[arg0].z = -22.4f;
        break;
    case 2:
        if (((AtBatState *)gAtBat)->hitLift > 20 || field_3DFF54->unk48 >= 7) {
            field_3DFF54->runner[arg0].x = -6.8f;
            field_3DFF54->runner[arg0].z = -32.0f;
        } else {
            field_3DFF54->runner[arg0].x = -5.2f;
            field_3DFF54->runner[arg0].z = -33.6f;
        }
        break;
    case 3:
        field_3DFF54->runner[arg0].x = -18.4f;
        field_3DFF54->runner[arg0].z = -16.58f;
        break;
    }
}

/* Where a runner is when he is told to run after the pitch or a pickoff throw. */
void Runner_SetLeadOnLateStart(s32 i) {
    u8 *b = gField;
    s32 off = i * 0xAC;
    ((FieldPlay *)b)->runner[i].y = 0.0f;
    switch (((FieldPlay *)gField)->runner[i].startBase) {
    case 0:
        ((FieldPlay *)b)->runner[i].x = 2.1f;
        ((FieldPlay *)b)->runner[i].z = -2.1f;
        break;
    case 1:
        ((FieldPlay *)b)->runner[i].x = 16.4f;
        ((FieldPlay *)b)->runner[i].z = -22.4f;
        break;
    case 2:
        ((FieldPlay *)b)->runner[i].x = -4.8f;
        ((FieldPlay *)b)->runner[i].z = -34.0f;
        break;
    case 3:
        ((FieldPlay *)b)->runner[i].x = -18.4f;
        ((FieldPlay *)b)->runner[i].z = -16.58f;
        break;
    }
}

/* Puts a runner well off his base, already on his way, as with two outs or a wild pitch. */
void Runner_SetLongLead(s32 arg0) {
    u8 *b = gField;
    s32 off = arg0 * 0xAC;
    ((FieldPlay *)b)->runner[arg0].y = 0.0f;
    switch (((FieldPlay *)gField)->runner[arg0].startBase) {
    case 0:
        ((FieldPlay *)b)->runner[arg0].x = 2.42f;
        ((FieldPlay *)b)->runner[arg0].z = -2.42f;
        break;
    case 1:
        ((FieldPlay *)b)->runner[arg0].x = 14.799999f;
        ((FieldPlay *)b)->runner[arg0].z = -24.0f;
        break;
    case 2:
        ((FieldPlay *)b)->runner[arg0].x = -8.75f;
        ((FieldPlay *)b)->runner[arg0].z = -30.05f;
        break;
    case 3:
        ((FieldPlay *)b)->runner[arg0].x = -17.675f;
        ((FieldPlay *)b)->runner[arg0].z = -14.5355f;
        break;
    }
}

/* Puts a runner almost on his base. */
void Runner_SetBesideBase(s32 arg0) {
    u8 *b = gField;
    s32 off = arg0 * 0xAC;
    ((FieldPlay *)b)->runner[arg0].y = 0.0f;
    switch (((FieldPlay *)gField)->runner[arg0].startBase) {
    case 0:
        ((FieldPlay *)b)->runner[arg0].x = 0.3f;
        ((FieldPlay *)b)->runner[arg0].z = -0.3f;
        break;
    case 1:
        ((FieldPlay *)b)->runner[arg0].x = 19.1f;
        ((FieldPlay *)b)->runner[arg0].z = -19.699999f;
        break;
    case 2:
        ((FieldPlay *)b)->runner[arg0].x = -0.3f;
        ((FieldPlay *)b)->runner[arg0].z = -38.5f;
        break;
    case 3:
        ((FieldPlay *)b)->runner[arg0].x = -19.25f;
        ((FieldPlay *)b)->runner[arg0].z = -18.977f;
        break;
    default:
        ((FieldPlay *)b)->runner[arg0].x = 0.3f;
        ((FieldPlay *)b)->runner[arg0].z = -0.3f;
        break;
    }
}
#pragma fp_contract off
/* the lead of a fast runner; 259A8 + 3777C tells on which bases the pitcher does not watch him */
void Runner_SetLeadFast(u8 arg0) {
    f32 close = 3.0f;
    f32 far = 5.0f;
    FieldRunner *r;
    if (gMatch->play == 2 && !(arg0 < 1 || 3 < arg0) && ((u8 *)&((AtBatState *)gAtBat)->pitches[1][33].tally[1].byPlace[4][3][1])[arg0 + 0x776F] == 1) {
        close = 0.7f;
    }
    r = &field_3DFF54->runner[arg0];
    r->y = 0.0f;
    switch (r->startBase) {
    case 0:
        r->x = close;
        r->z = -close;
        break;
    case 1:
        if (((AtBatState *)game_3EAA94)->bigLead[0] != 0) {
            r->x = 19.4f - far;
            r->z = -19.4f - far;
        } else {
            r->x = 19.4f - close;
            r->z = -19.4f - close;
        }
        break;
    case 2:
        if (((AtBatState *)game_3EAA94)->bigLead[1] != 0) {
            r->x = -far;
            r->z = -38.8f + far;
        } else {
            r->x = -close;
            r->z = -38.8f + close;
        }
        break;
    case 3:
        if (((AtBatState *)game_3EAA94)->bigLead[2] != 0) {
            r->x = -19.4f + 0.5f * far;
            r->z = -19.4f + 1.41f * far;
        } else {
            r->x = -19.4f + 0.5f * close;
            r->z = -19.4f + 1.41f * close;
        }
        break;
    default:
        r->x = close;
        r->z = -close;
        break;
    }
}
#pragma fp_contract reset
#pragma fp_contract off
/* the lead of a runner who is neither fast nor slow */
void Runner_SetLeadAverage(u8 arg0) {
    f32 close = 2.8f;
    f32 far = 4.8f;
    FieldRunner *r;
    if (gMatch->play == 2 && arg0 >= 1 && arg0 <= 3 && ((u8 *)&((AtBatState *)gAtBat)->pitches[1][33].tally[1].byPlace[4][3][1])[arg0 + 0x776F] == 1) {
        close = 0.6f;
    }
    r = &field_3DFF54->runner[arg0];
    r->y = 0.0f;
    switch (r->startBase) {
    case 0:
        r->x = close;
        r->z = -close;
        break;
    case 1:
        if (((AtBatState *)game_3EAA94)->bigLead[0] != 0) {
            r->x = 19.4f - far;
            r->z = -19.4f - far;
        } else {
            r->x = 19.4f - close;
            r->z = -19.4f - close;
        }
        break;
    case 2:
        if (((AtBatState *)game_3EAA94)->bigLead[1] != 0) {
            r->x = -far;
            r->z = -38.8f + far;
        } else {
            r->x = -close;
            r->z = -38.8f + close;
        }
        break;
    case 3:
        if (((AtBatState *)game_3EAA94)->bigLead[2] != 0) {
            r->x = -19.4f + 0.5f * far;
            r->z = -19.4f + 1.41f * far;
        } else {
            r->x = -19.4f + 0.5f * close;
            r->z = -19.4f + 1.41f * close;
        }
        break;
    default:
        r->x = close;
        r->z = -close;
        break;
    }
}
#pragma fp_contract reset
#pragma fp_contract off
/* the lead of a slow runner */
void Runner_SetLeadSlow(u8 arg0) {
    f32 close = 2.0f;
    f32 far = 3.6f;
    FieldRunner *r;
    if (gMatch->play == 2 && arg0 >= 1 && arg0 <= 3 && ((u8 *)&((AtBatState *)gAtBat)->pitches[1][33].tally[1].byPlace[4][3][1])[arg0 + 0x776F] == 1) {
        close = 0.5f;
    }
    r = &field_3DFF54->runner[arg0];
    r->y = 0.0f;
    switch (r->startBase) {
    case 0:
        r->x = close;
        r->z = -close;
        break;
    case 1:
        if (((AtBatState *)game_3EAA94)->bigLead[0] != 0) {
            r->x = 19.4f - far;
            r->z = -19.4f - far;
        } else {
            r->x = 19.4f - close;
            r->z = -19.4f - close;
        }
        break;
    case 2:
        if (((AtBatState *)game_3EAA94)->bigLead[1] != 0) {
            r->x = -far;
            r->z = -38.8f + far;
        } else {
            r->x = -close;
            r->z = -38.8f + close;
        }
        break;
    case 3:
        if (((AtBatState *)game_3EAA94)->bigLead[2] != 0) {
            r->x = -19.4f + 0.5f * far;
            r->z = -19.4f + 1.41f * far;
        } else {
            r->x = -19.4f + 0.5f * close;
            r->z = -19.4f + 1.41f * close;
        }
        break;
    default:
        r->x = close;
        r->z = -close;
        break;
    }
}
#pragma fp_contract reset
#pragma fp_contract off
/* The lead of a runner who is stealing: it grows with his speed. */
void Runner_SetLeadOnSteal(s32 arg0) {
    FieldRunner *r = &field_3DFF54->runner[arg0];
    f32 lead;
    r->y = 0.0f;
    switch (r->startBase) {
    case 0:
        r->x = 2.1f;
        r->z = -r->x;
        break;
    case 1:
        if (((AtBatState *)game_3EAA94)->bigLead[0] != 0) {
            lead = 4.6f + 0.02f * r->speed;
        } else {
            lead = 2.6f + 0.01f * r->speed;
        }
        r->x = 19.4f - lead;
        r->z = -19.4f - lead;
        break;
    case 2:
        if (((AtBatState *)game_3EAA94)->bigLead[1] != 0) {
            lead = 4.8f + 0.02f * r->speed;
        } else {
            lead = 3.6f + 0.01f * r->speed;
        }
        r->x = -lead;
        r->z = -38.8f + lead;
        break;
    case 3:
        if (((AtBatState *)game_3EAA94)->bigLead[2] != 0) {
            lead = 3.5f + 0.02f * r->speed;
        } else {
            lead = 2.1f + 0.01f * r->speed;
        }
        r->x = -19.4f + 0.5f * lead;
        r->z = -19.4f + 1.41f * lead;
        break;
    }
}
#pragma fp_contract reset
typedef struct G2_3EB1A8 { u8 p[0x37773]; s8 a[15]; s8 b[4]; } G2_3EB1A8;
#pragma fp_contract off
/* steps for every distance, from none to a full lead */
const u8 ahead_3EB1A8[12] = { 0, 26, 21, 17, 13, 10, 7, 5, 3, 2, 1, 0 };
/* moves a runner who left early as many steps as he is ahead */
void Runner_RunHeadStart(s32 arg0) {
    extern f32 Rand_AroundZero(f32);
    extern s32 Traits_GetStealing(void *);
    extern s32 Traits_GetQuickRelease(void *);
    extern void Runner_Move(f32);
    FieldRunner *r = &field_3DFF54->runner[arg0];
    f32 step;
    s32 n, j;
    s8 k;
    G2_3EB1A8 *g;
    step = 0.38f + Rand_AroundZero(5.0f) / 100.0f;
    step += 0.001f * gMatch->slowPitches;
    step += 0.0055f * r->speed;
    if (Traits_GetStealing(r->action) > 0) {
        step += 0.032f - 0.0012f * r->speed;
    } else if (Traits_GetStealing(r->action) < 0) {
        step -= 0.08f;
    }
    if ((s8)Traits_GetQuickRelease(M2C_FIELD(M2C_FIELD(gField, u8 **, 0x2B0), u8 **, 8) + 0x7C) > 0) {
        step -= 0.03f;
    } else if ((s8)Traits_GetQuickRelease(M2C_FIELD(M2C_FIELD(gField, u8 **, 0x2B0), u8 **, 8) + 0x7C) < 0) {
        step += 0.05f;
    }
    g = (G2_3EB1A8 *)gAtBat;
    j = arg0 - 1;
    n = g->b[j];
    k = *(s8 *)&((AtBatState *)g)->stealing[j];
    if (k < 11) {
        n += ahead_3EB1A8[k];
    }
    while (n > 0) {
        Runner_Move(step);
        n--;
    }
}
#pragma fp_contract reset

#pragma dont_inline off
static inline void place_3EB370(s32 i, f32 x, f32 z) {
    field_3DFF54->runner[i].x = x;
    field_3DFF54->runner[i].z = z;
}
/* puts a runner on his base */
void Runner_PlaceOnBase(s32 arg0) {
    u8 base = field_3DFF54->runner[arg0].from >> 1;
    field_3DFF54->runner[arg0].y = 0.0f;
    switch (base) {
    case 1:
        place_3EB370(arg0, 19.199999f, -19.6f);
        break;
    case 2:
        place_3EB370(arg0, -0.2f, -38.6f);
        break;
    case 3:
        place_3EB370(arg0, -19.199999f, -19.199999f);
        break;
    default:
        place_3EB370(arg0, 0.0f, 0.0f);
        break;
    }
}
#pragma dont_inline reset

/* Turns a runner to look towards the base after his. */
void Runner_FaceNextBase(s32 arg0) {
    f32 a;
    f32 b;
    switch (arg0) {
    case 1:
        a = 0.0f;
        b = -38.8f;
        break;
    case 2:
        a = -19.4f;
        b = a;
        break;
    case 3:
        a = 0.0f;
        b = a;
        break;
    default:
        a = 0.0f;
        b = -18.4f;
        break;
    }
    ((FieldPlay *)gField)->runner[arg0].goal = Math_GetDirTo(((FieldPlay *)gField)->runner[arg0].x, ((FieldPlay *)gField)->runner[arg0].z, a, b);
    Runner_SetDir(arg0, ((FieldPlay *)gField)->runner[arg0].goal);
}

#pragma push
#pragma dont_inline off
/* How many frames the batter needs to get up to speed after hitting. */
void Runner_SetBatterStartDelay(s32 n) {
    extern u32 Traits_GetInfieldHit(void *);
    extern u8 *gAtBat;
    switch (Traits_GetInfieldHit(((FieldPlay *)gField)->runner[n].action)) {
    case 1:
        if (((AtBatState *)gAtBat)->powerSwing != 0) {
            ((FieldPlay *)gField)->runner[n].speedUpTime = 0x39;
        } else {
            ((FieldPlay *)gField)->runner[n].speedUpTime = 0x29;
        }
        break;
    case 2:
        if (((AtBatState *)gAtBat)->powerSwing != 0) {
            ((FieldPlay *)gField)->runner[n].speedUpTime = 0x2F;
        } else {
            ((FieldPlay *)gField)->runner[n].speedUpTime = 0x19;
        }
        break;
    default:
        ((FieldPlay *)gField)->runner[n].speedUpTime = 0x39;
        if (((AtBatState *)gAtBat)->powerSwing != 0) {
            ((FieldPlay *)gField)->runner[n].speedUpTime += 10;
        }
        break;
    }
    if (gMatch->play == 0) {
        ((FieldPlay *)gField)->runner[n].speedUpTime -= 10;
    }
    if (((AtBatState *)gAtBat)->buntKind == 3) {
        if (((FieldPlay *)gField)->runner[n].speedUpTime > 0x20) {
            ((FieldPlay *)gField)->runner[n].speedUpTime -= 0x20;
        } else {
            ((FieldPlay *)gField)->runner[n].speedUpTime = 1;
        }
    }
}
#pragma dont_inline off
/* gets the batter ready to run, as runner arg0 */
void Runner_InitPracticeRunner(u8 arg0) {
    extern void Traits_Destroy(void *, s32);
    extern void fn_1_3DCCA0(int);
    extern void Runner_SetBatterStartDelay(s32);
    extern s32 Math_GetDirTo(f32, f32, f32, f32);
    extern void Runner_CalcSpeed(u8);
    extern void Match_RefreshBatter(void);
    s32 i = arg0;
    field_3DFF54->nowRunner = arg0;
    gCurrentRunner = (u8 *)&field_3DFF54->runner[field_3DFF54->nowRunner];
    field_3DFF54->runner[i].matchSlot = (u8 *)&((MatchState *)match_3E8204)->runner[0];
    field_3DFF54->runner[i].who = (void *)((MatchState *)match_3E8204)->runner[0].who;
    field_3DFF54->runner[i].injury = (u8 *)((MatchState *)match_3E8204)->runner[0].batting;
    field_3DFF54->runner[i].flags = -0x4000;
    if (field_3DFF54->runner[i].who != 0 && field_3DFF54->runner[i].who->action[20] != 0) {
        field_3DFF54->runner[i].flags |= 8;
    }
    {
        Action_3E848C action;
        Traits_CopyFromPlayer(&action, field_3DFF54->runner[i].who);
        set_3E848C((Action_3E848C *)field_3DFF54->runner[i].action, &action);
        Traits_Destroy(&action, -1);
    }
    field_3DFF54->runner[i].speed = ((u8 *)field_3DFF54->runner[i].who)[0x74];
    speed_3E848C(i);
    pose_3E848C(i);
    fn_1_3DCCA0(arg0);
    field_3DFF54->runner[i].state = 0;
    field_3DFF54->runner[i].step = 0;
    field_3DFF54->runner[i].dir = 1;
    field_3DFF54->runner[i].x = 0.0f;
    field_3DFF54->runner[i].z = 0.0f;
    field_3DFF54->runner[i].y = 0.0f;
    field_3DFF54->runner[i].startBase = 0;
    field_3DFF54->runner[i].from = 1;
    field_3DFF54->runner[i].next = 0;
    field_3DFF54->runner[i].forceDir = 0;
    field_3DFF54->runner[i].startLevel = 3;
    field_3DFF54->on[field_3DFF54->runner[i].from] = &field_3DFF54->runner[i];
    Runner_SetBatterStartDelay(arg0);
    field_3DFF54->runner[i].goal = Math_GetDirTo(field_3DFF54->runner[i].x, field_3DFF54->runner[i].z, 19.4f, -19.4f);
    field_3DFF54->runner[i].way = field_3DFF54->runner[i].goal;
    Runner_CalcSpeed(arg0);
    Runner_StartRunMotion(i);
    field_3DFF54->unk20 = 120;
    Match_RefreshBatter();
}
#pragma dont_inline reset

/* In baserunning practice, sends out another runner if there is a free place. */
void Runner_TryAddPracticeRunner(void) {
    s32 idx = FindSpentRecord_3EB9E4();
    if ((s8)idx >= 0) {
        Runner_InitPracticeRunner((u8)idx);
        Play_DressPracticeRunner((u8)idx);
    }
}
#pragma pop
extern void Hud_StartHitSign(u8);
#pragma dont_inline off
typedef struct Hit_3EBA8C {
    u8 done;
    u8 pad1[7];
} Hit_3EBA8C;
/* one entry for the batter and one for every runner */
#define hit_3EBA8C ((Hit_3EBA8C *)(gAtBat + 0x37CD1))
/* GUESSED: kind of advance that the play gives: 0 hit, 1 error, 2 throw */
static inline void award_3EBA8C(s32 kind) {
    field_3DFF54->unkE7 = kind;
    field_3DFF54->unkFD = 0;
    if (field_3DFF54->overFence == 0) {
        Hud_StartHitSign(kind);
    }
}
static inline void credit_3EBA8C(void) {
    if (runner_3DFF54->flags & 0x800) {
        runner_3DFF54->flags &= ~0x800;
        gMatch->outsSoFar++;
        hit_3EBA8C[field_3DFF54->nowRunner].done = 1;
    }
}
static inline void lost_3EBA8C(void) {
    if (&field_3DFF54->runner[field_3DFF54->nowRunner] == field_3DFF54->unkF8) {
        field_3DFF54->unkF8 = 0;
        award_3EBA8C(2);
    }
}
static inline void first_3EBA8C(void) {
    if (hit_3EBA8C[0].done == 0) {
        hit_3EBA8C[field_3DFF54->nowRunner].done = 1;
        gMatch->outsSoFar++;
    }
}
/* the runner in turn has got as far as he had to: decides what the play is worth */
void Runner_ResolveAdvance(void) {
    extern void fn_1_3FB1D8(void);
    extern void Play_DecideHitOrError(void);
    FieldRunner *r = &field_3DFF54->runner[field_3DFF54->nowRunner];
    if (r->forceDir == 0) {
        r->flags &= ~0x20;
        r->flags &= ~0x40;
        credit_3EBA8C();
        lost_3EBA8C();
    } else if (r->from == r->next * 2) {
        credit_3EBA8C();
        lost_3EBA8C();
        r->to = 0;
        r->forceDir = 0;
        r->flags |= 0x40;
        if ((field_3DFF54->unk22 | field_3DFF54->unkB) == 0) {
            if ((field_3DFF54->runner[3].forceDir | field_3DFF54->runner[2].forceDir | (field_3DFF54->runner[0].forceDir | field_3DFF54->runner[1].forceDir)) != 0) {
                return;
            }
            if ((field_3DFF54->unkF | field_3DFF54->groundRuleDouble | (field_3DFF54->unk10 | field_3DFF54->overFence)) == 0) {
                fn_1_3FB1D8();
            }
            Play_DecideHitOrError();
            if (field_3DFF54->outOfField == 0) {
                if (field_3DFF54->unkF0 > 0) {
                    if ((s32)field_3DFF54->unkE7 == 1 && field_3DFF54->chargedNumber != 0) {
                        first_3EBA8C();
                    }
                } else if (field_3DFF54->firstTouch == 0) {
                    if (field_3DFF54->chargedNumber != 0) {
                        first_3EBA8C();
                    }
                } else if (field_3DFF54->firstTouch < 7) {
                    if ((field_3DFF54->chargedError != 0 || (field_3DFF54->unk2FB6 == 0 && field_3DFF54->throwTarget == -1)) && (s32)field_3DFF54->unkE7 == 1 && field_3DFF54->chargedNumber != 0) {
                        first_3EBA8C();
                    }
                } else if (field_3DFF54->chargedError == 2) {
                    first_3EBA8C();
                }
            }
        }
        if (field_3DFF54->inningOver == 0 && (field_3DFF54->runner[3].forceDir | field_3DFF54->runner[2].forceDir | (field_3DFF54->runner[0].forceDir | field_3DFF54->runner[1].forceDir)) == 0 && field_3DFF54->groundRuleDouble == 0 && field_3DFF54->unk18 != 0) {
            field_3DFF54->runs = field_3DFF54->unk18;
            Play_RecordWaitingRuns();
            Sound_PlayRunScored();
            if (CommentaryTask_Get() != 0) {
                CommentaryTask_CallRunScored(CommentaryTask_Get());
            }
            Hud_StartScorePanel();
        }
    }
}
#pragma dont_inline reset
#pragma dont_inline off
static inline s32 last_3EBF04(void) {
    if (field_3DFF54->runner[0].flags < 0) {
        return field_3DFF54->unk10 == 1;
    }
    return field_3DFF54->unk10 == 2;
}
/* After an out on a bunt, tells whether the sacrifice or the squeeze worked. */
s32 Play_AnnounceBuntOut(u32 arg0) {
    extern void CommentaryTask_CallSqueezeFailure(void *);
    extern void CommentaryTask_CallSacrificeFailure(void *);
    extern void CommentaryTask_CallSqueezeSuccess(void *);
    extern void CommentaryTask_CallSacrificeSuccess(void *);
    if (((MatchState *)match_3E8204)->play != 4 || field_3DFF54->inningOver != 0 || field_3DFF54->unk22 != 0) {
        return 1;
    }
    if (((MatchState *)match_3E8204)->runner[1].player == 0xFF && ((MatchState *)match_3E8204)->runner[2].player == 0xFF && ((MatchState *)match_3E8204)->runner[3].player == 0xFF) {
        return 1;
    }
    if (arg0 != 0 || field_3DFF54->foul != 0 || field_3DFF54->unk22 != 0 || field_3DFF54->unk10 >= 2) {
        if (field_3DFF54->unkF == 0 && last_3EBF04()) {
            if (((MatchState *)match_3E8204)->runner[3].player != 0xFF) {
                if (field_3DFF54->runs != 0 || field_3DFF54->unk18 != 0) {
                    return 1;
                }
                if (arg0 == 3) {
                    if (CommentaryTask_Get() != 0) {
                        CommentaryTask_CallSqueezeFailure(CommentaryTask_Get());
                    }
                    return 0;
                }
            } else if (arg0 != 0) {
                if (CommentaryTask_Get() != 0) {
                    CommentaryTask_CallSacrificeFailure(CommentaryTask_Get());
                }
                return 0;
            }
        }
    } else if (field_3DFF54->unkF != 0) {
        if (((MatchState *)match_3E8204)->runner[3].player != 0xFF) {
            if (field_3DFF54->runs == 0 && field_3DFF54->unk18 == 0) {
                return 1;
            }
            if (CommentaryTask_Get() != 0) {
                CommentaryTask_CallSqueezeSuccess(CommentaryTask_Get());
            }
        } else {
            if (CommentaryTask_Get() != 0) {
                CommentaryTask_CallSacrificeSuccess(CommentaryTask_Get());
            }
        }
        return 0;
    }
    return 0;
}
#pragma dont_inline reset

/* After an out in the last inning, the commentators talk about the team that bats and is losing. */
void Play_AnnounceTrailingOut(void) {
    extern void CommentaryTask_CallTrailingOut(void *);
    u8 *g = gField;
    u8 *s;
    if (((FieldPlay *)g)->runner[0].forceDir != 0 || ((FieldPlay *)g)->runner[1].forceDir != 0 || ((FieldPlay *)g)->runner[2].forceDir != 0 || ((FieldPlay *)g)->runner[3].forceDir != 0) return;
    if (((FieldPlay *)g)->on[3] != 0 || ((FieldPlay *)g)->on[5] != 0 || ((FieldPlay *)g)->on[7] != 0) return;
    s = ((u8 *)gMatch);
    if (((MatchState *)s)->inning < ((MatchState *)s)->innings) return;
    if (((MatchState *)s)->bottom != 0) {
        if ((*(u8 **)(lbl_1_bss_12068 + 8))[0x803] <= (*(u8 **)(lbl_1_bss_12068 + 0xC))[0x803]) return;
    } else {
        if ((*(u8 **)(lbl_1_bss_12068 + 8))[0x803] >= (*(u8 **)(lbl_1_bss_12068 + 0xC))[0x803]) return;
    }
    if (((MatchState *)s)->outs != 0 && CommentaryTask_Get() != 0) {
        CommentaryTask_CallTrailingOut(CommentaryTask_Get());
    }
}

/* The batter is out: the umpire calls it, except on an infield fly already called. */
void Runner_SetBatterOut(void) {
    if (((FieldPlay *)gField)->runner[0].flags < 0) {
        if (((FieldPlay *)gField)->infieldFly != 0) {
            Runner_SetOut(0);
            return;
        }
        if (((FieldPlay *)gField)->inningOver == 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x203E);
            Umpire_ShowCallText(2);
        }
        Runner_SetOut(0);
    }
}

/* The umpire calls a runner out. */
void Umpire_CallRunnerOut(u32 arg0) {
    if (((FieldPlay *)gField)->inningOver == 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x203E);
        Umpire_ShowCallText(2);
    }
    Runner_SetOut(arg0);
}
#pragma dont_inline off
/* the runners ahead of him no longer have to go on */
static inline void check_3EC2B4(u8 i, u8 from) {
    if (field_3DFF54->runner[i].from > from) {
        field_3DFF54->runner[i].to = 0;
        field_3DFF54->runner[i].forceDir = 0;
    }
}
static inline void free_3EC2B4(u8 from) {
    s32 j;
    for (j = 0; j < 4; j++) {
        check_3EC2B4(j, from);
    }
}
static inline s32 forced_3EC2B4(void) {
    return field_3DFF54->runner[3].forceDir | field_3DFF54->runner[2].forceDir | (field_3DFF54->runner[0].forceDir | field_3DFF54->runner[1].forceDir);
}
static inline void close_3EC2B4(void) {
    if (field_3DFF54->inningOver == 0 && forced_3EC2B4() == 0 && field_3DFF54->groundRuleDouble == 0 && field_3DFF54->unk18 != 0) {
        field_3DFF54->runs = field_3DFF54->unk18;
        Play_RecordWaitingRuns();
        Sound_PlayRunScored();
        if (CommentaryTask_Get() != 0) {
            CommentaryTask_CallRunScored(CommentaryTask_Get());
        }
        Hud_StartScorePanel();
    }
}
#pragma function_align 4
/* the runner arg0 is out */
void Runner_SetOut(u32 arg0) {
    extern void Umpire_ShowOutSign(s32);
    extern void Play_RecordPutout(void);
    extern s32 Play_AnnounceBuntOut(u32);
    extern void CommentaryTask_CallForceOut(void *);
    extern void CommentaryTask_CallBatterOutByRule(void *);
    extern void CommentaryTask_CallPickoffAtFirst(void *);
    extern void CommentaryTask_CallPickoffAtSecond(void *);
    extern void CommentaryTask_CallPickoffAtThird(void *);
    extern void CommentaryTask_CallSqueezeFailure(void *);
    extern void Runner_RecordCaughtStealing(s32);
    extern void CommentaryTask_CallUnforcedOut(void *);
    extern void Play_AnnounceTrailingOut(void);
    extern u32 Traits_GetHeadfirstSlide(void *);
    extern void Runner_StartLeaveField(s32);
    s32 told; s32 k; void *voice;
    Umpire_ShowOutSign(arg0);
    Play_RecordPutout();
    if (field_3DFF54->runner[arg0].from < (field_3DFF54->runner[arg0].startBase + 1) * 2 && (field_3DFF54->runner[arg0].flags & 0x20)) {
        field_3DFF54->unk11++;
    }
    field_3DFF54->unk1C7 = gMatch->outsSoFar;
    if (hit_3EBA8C[(u8)arg0].done != 0) {
        if (arg0 != 0 && field_3DFF54->firstTouch != 0 && field_3DFF54->firstTouch < 7 && (field_3DFF54->runner[arg0].startBase + 1) * 2 > field_3DFF54->runner[arg0].from && (gMatch->play == 0 || gMatch->play == 4)) {
            gMatch->outsSoFar++;
        }
    } else {
        gMatch->outsSoFar++;
    }
    if (gMatch->outs < 3) {
        gMatch->outs++;
        SuccessMatch_ChangeOwnOutCount(1, arg0);
        SuccessMatch_CountOwnOut();
        if (Announcer_Get() != 0) {
            Announcer_CallOuts(Announcer_Get());
        }
        Announcer_CallSituation();
        field_3DFF54->unk10++;
        Pitcher_CountOut();
        if (gMatch->outs >= 3) {
            field_3DFF54->inningOver = 1;
            if (!(field_3DFF54->unk1D4 & 1)) {
                field_3DFF54->unk1D4 |= 1;
            }
        }
    }
    told = Play_AnnounceBuntOut(arg0);
    for (k = 0; k < 3; k++) {
        if (field_3DFF54->unk12[(u8)k] == 0) {
            if (arg0 == 0) {
                field_3DFF54->unk12[(u8)k] |= 1;
            } else if (arg0 == 1) {
                field_3DFF54->unk12[(u8)k] |= 2;
            } else if (arg0 == 2) {
                field_3DFF54->unk12[(u8)k] |= 4;
            } else if (arg0 == 3) {
                field_3DFF54->unk12[(u8)k] |= 8;
            }
            break;
        }
    }
    if (field_3DFF54->runner[arg0].forceDir != 0) {
        field_3DFF54->unkB++;
        field_3DFF54->runner[arg0].to = 0;
        field_3DFF54->runner[arg0].forceDir = 0;
        field_3DFF54->runner[arg0].flags |= 0x100;
        if (field_3DFF54->unk22 == 0) {
            free_3EC2B4(field_3DFF54->runner[arg0].from);
            close_3EC2B4();
        }
        if ((u8)told != 0 && field_3DFF54->unkFD == 0) {
            voice = CommentaryTask_Get();
            if (voice != 0) {
                if (field_3DFF54->unkF5 != 0) {
                    if (field_3DFF54->unk10 == 2) { if (field_3DFF54->throwsCaught < 3 && (field_3DFF54->firstTouch < 7 || field_3DFF54->unkB != 0)) field_3DFF54->unkFD = 0; } else if (field_3DFF54->unk10 > 2 && (field_3DFF54->firstTouch < 7 || field_3DFF54->unkB != 0)) { /* GUESSED: an arm with nothing in it, the original keeps its jumps */ }
                    if (forced_3EC2B4() == 0) {
                        Fielder_NoteGreatPlayInning((u8)(field_3DFF54->unkF5 - 1));
                        field_3DFF54->unkF5 = 0;
                    }
                } else {
                    CommentaryTask_CallForceOut(voice);
                    if (field_3DFF54->unk10 == 2) {
                        if (field_3DFF54->throwsCaught < 3 && (field_3DFF54->firstTouch < 7 || field_3DFF54->unkB != 0)) {
                            field_3DFF54->unkFD = 0;
                        }
                    } else if (field_3DFF54->unk10 > 2 && (field_3DFF54->firstTouch < 7 || field_3DFF54->unkB != 0)) {
                    }
                }
            }
        } else if (field_3DFF54->unk10 == 2 && field_3DFF54->throwsCaught < 3 && (field_3DFF54->firstTouch < 7 || field_3DFF54->unkB != 0)) {
            field_3DFF54->unkFD = 0;
        }
        field_3DFF54->unk12[(u8)k] |= 0x10;
    } else {
        if (field_3DFF54->infieldFly != 0 && field_3DFF54->unk22 == 0) {
            field_3DFF54->unkA = 1;
            free_3EC2B4(field_3DFF54->runner[arg0].from);
            close_3EC2B4();
        }
        if ((field_3DFF54->buntFoulOut != 0 || field_3DFF54->infieldFly != 0) && (field_3DFF54->runner[arg0].flags & 0x4000)) {
            if (CommentaryTask_Get() != 0) {
                CommentaryTask_CallBatterOutByRule(CommentaryTask_Get());
            }
            Sound_Post(0x2026);
        } else if (field_3DFF54->unk22 == 0 || !(field_3DFF54->runner[arg0].flags & 0x4000)) {
            if (gMatch->play == 2) {
                if (CommentaryTask_Get() != 0) {
                    switch ((s32)arg0) {
                    case 1:
                        CommentaryTask_CallPickoffAtFirst(CommentaryTask_Get());
                        break;
                    case 2:
                        CommentaryTask_CallPickoffAtSecond(CommentaryTask_Get());
                        break;
                    case 3:
                        CommentaryTask_CallPickoffAtThird(CommentaryTask_Get());
                        break;
                    }
                }
                if (!(((AtBatState *)gAtBat)->mode < 1 || 3 < ((AtBatState *)gAtBat)->mode)) {
                    ((AtBatState *)gAtBat)->pickoffCount++;
                }
            }
            if (gMatch->play == 1 && field_3DFF54->runner[arg0].state == 1 && field_3DFF54->time < 0x100 && field_3DFF54->runner[arg0].from == field_3DFF54->runner[arg0].startBase * 2 + 1) {
                if (gMatch->unk4D != 0) {
                    if (arg0 == 3 && (s8)((AtBatState *)gAtBat)->stealTime[2] != 0) {
                        if (CommentaryTask_Get() != 0) {
                            CommentaryTask_CallSqueezeFailure(CommentaryTask_Get());
                        }
                    }
                } else {
                    Runner_RecordCaughtStealing(arg0);
                }
            }
        }
        field_3DFF54->unk12[(u8)k] |= 0x20;
    }
    if ((u8)told != 0) {
        voice = CommentaryTask_Get();
        if (voice != 0 && field_3DFF54->unkFD == 0 && field_3DFF54->runner[0].forceDir == 0 && field_3DFF54->runner[1].forceDir == 0 && field_3DFF54->runner[2].forceDir == 0 && field_3DFF54->runner[3].forceDir == 0 && (field_3DFF54->infieldFly == 0 || field_3DFF54->thrown != 0)) {
            CommentaryTask_CallUnforcedOut(voice);
        }
    }
    Play_AnnounceTrailingOut();
    if (&field_3DFF54->runner[arg0] == field_3DFF54->lead) {
        field_3DFF54->lead = 0;
    }
    if (!(field_3DFF54->runner[arg0].flags & 0x80)) {
        field_3DFF54->on[field_3DFF54->runner[arg0].from] = 0;
    }
    if (field_3DFF54->runner[arg0].from == 1 && (Traits_GetHeadfirstSlide(field_3DFF54->runner[arg0].action) & 1) == 0) {
        field_3DFF54->runner[arg0].flags &= ~0x1000;
    }
    if (field_3DFF54->runner[arg0].flags & 0x1000) {
        if (field_3DFF54->runner[arg0].flags & 0x4000) {
            Play_SettleHitBases();
        }
        field_3DFF54->runner[arg0].to = 0;
        field_3DFF54->runner[arg0].forceDir = 0;
        field_3DFF54->runner[arg0].flags = field_3DFF54->runner[arg0].flags & ~0x8000;
    } else {
        Runner_StartLeaveField(arg0);
    }
}
#pragma dont_inline reset
#pragma function_align reset

#define G3ECC94 ((T3ECC94 *)gField)
/* Picks the umpire who makes the out sign: the one at the base, or the nearest for a catch. */
void Umpire_ShowOutSign(s32 n) {
    R3ECC94 *p = (R3ECC94 *)&((FieldPlay *)G3ECC94)->runner[n];
    if (n == 0 && ((FieldPlay *)G3ECC94)->unk22 != 0) {
        u8 i = Umpire_FindNearestToBall();
        G3ECC94->st[i] = 6;
    } else if (((FieldRunner *)p)->forceDir != 0) {
        G3ECC94->st[((FieldRunner *)p)->next & 3] = 2;
    } else if (((FieldPlay *)G3ECC94)->runner[n].distFromBase < 13.7f) {
        if (((FieldRunner *)p)->from > 0) {
            G3ECC94->st[(((FieldRunner *)p)->from >> 1) & 3] = 2;
        }
    } else {
        if (((FieldRunner *)p)->from > 0) {
            G3ECC94->st[((((FieldRunner *)p)->from + 1) >> 1) & 3] = 2;
        }
    }
}
typedef struct R3ECD74 { u8 b[0xAC]; } R3ECD74;
typedef struct T3ECD74 { u8 pad[0x2230]; R3ECD74 r[10]; } T3ECD74;
/* Takes a runner who is out off the bases and starts his walk to the dugout. */
void Runner_StartLeaveField(s32 n) {
    void Runner_CalcSpeed(u8);
    extern s32 Traits_HasOwnManner(void *);
    extern void Runner_StartWalkOffMotion(s32);
    extern void Runner_StartJogOffMotion(s32);
    u8 *q = (u8 *)&((FieldPlay *)gField)->runner[n];
    if (q == (u8 *)((FieldPlay *)gField)->lead) {
        *(u8 **)&((FieldPlay *)gField)->lead = 0;
    }
    if (((FieldRunner *)q)->flags & 0x4000) {
        Play_SettleHitBases();
    }
    if ((s8)((FieldRunner *)q)->from == 1) {
        ((FieldRunner *)q)->stopTime = 0x78;
    } else if ((s8)((FieldRunner *)q)->from == 8 && (s32)(u8)((FieldPlay *)gField)->throwTarget != 4) {
        ((FieldRunner *)q)->stopTime = 0x3C;
    } else {
        ((FieldRunner *)q)->vx = 0.0f;
        ((FieldRunner *)q)->vz = 0.0f;
        ((FieldRunner *)q)->speedUpTime = 0x3C;
        ((FieldRunner *)q)->stopTime = 0;
    }
    ((FieldRunner *)q)->vy = 0.0f;
    ((FieldRunner *)q)->y = 0.0f;
    ((FieldRunner *)q)->to = 0;
    ((FieldRunner *)q)->forceDir = 0;
    ((FieldRunner *)q)->flags &= 0x400C;
    ((s32 (*)())Runner_CalcSpeed)(n);
    if ((((FieldRunner *)q)->flags & 4) || ((s32)((FieldRunner *)q)->from == 8 && (n == 0 || ((MatchTeam *)gMatch->teams[0])->runs == ((MatchTeam *)gMatch->teams[1])->runs))) {
        ((FieldRunner *)q)->tiltTo = 0;
        if (Traits_HasOwnManner(((FieldRunner *)q)->action) != 0) {
            Runner_StartJogOffMotion(n);
        } else {
            Runner_StartWalkOffMotion(n);
        }
        ((FieldRunner *)q)->state = 6;
        ((FieldRunner *)q)->step = 3;
    } else {
        ((FieldRunner *)q)->tiltTo = 0;
        Runner_StartJogOffMotion(n);
        ((FieldRunner *)q)->state = 6;
        ((FieldRunner *)q)->step = 0;
    }
    ((FieldRunner *)q)->from = -1;
}

/* A runner who has already finished his play starts walking to the dugout. */
void Runner_StartWalkOff(s32 n) {
    void Runner_CalcSpeed(u8);
    u8 *p = gField + n * 0xAC;
    ((FieldRunner *)gCurrentRunner)->paceLevel = 5;
    if ((s8)p[0x225E] == 1) {
        *(u16 *)(p + 0x2266) = 0x78;
    } else if ((s8)p[0x225E] == 8 && (s32)(u8)((FieldPlay *)gField)->throwTarget != 4) {
        *(u16 *)(p + 0x2266) = 0x3C;
    } else {
        *(f32 *)(p + 0x2240) = 0.0f;
        *(f32 *)(p + 0x2248) = 0.0f;
        *(u16 *)(p + 0x2264) = 0x3C;
        *(u16 *)(p + 0x2266) = 0;
    }
    *(f32 *)(p + 0x2244) = 0.0f;
    *(f32 *)(p + 0x223C) = 0.0f;
    ((s32 (*)())Runner_CalcSpeed)(n);
    if ((*(s16 *)(p + 0x2262) & 4) || (p[0x22B0] != 0 && (n == 0 || ((MatchTeam *)gMatch->teams[0])->runs == ((MatchTeam *)gMatch->teams[1])->runs))) {
        *(u16 *)(p + 0x2258) = 0;
        p[0x2230] = 6;
        p[0x2231] = 3;
        *(u16 *)(p + 0x2264) = 0x5A;
    } else {
        *(u16 *)(p + 0x2258) = 0;
        p[0x2230] = 6;
        p[0x2231] = 0;
    }
}
#pragma dont_inline off
/* the runner to look at keeps the play open */
static inline void hold_3ED064(void) {
    if (field_3DFF54->lead != 0) {
        field_3DFF54->unkF8 = field_3DFF54->lead;
    } else {
        award_3EBA8C(2);
    }
}
static inline void past_3ED064(void) {
    s32 i;
    for (i = 3; i > 0; i--) {
        if (field_3DFF54->runner[i].flags & 0x2000) {
            hit_3EBA8C[(u8)i].done = 1;
            award_3EBA8C(2);
            break;
        }
    }
}
/* The batter got on because the defense tried for another runner: scores it as a fielder's choice. */
void Play_ScoreFieldersChoice(void) {
    s32 i;
    if (((MatchState *)match_3E8204)->play == 0 || ((MatchState *)match_3E8204)->play == 4) {
        
        if (((AtBatState *)gAtBat)->charge[0].unearned != 0) {
            gMatch->outsSoFar++;
            past_3ED064();
            hold_3ED064();
        } else if (((MatchState *)match_3E8204)->runner[1].player != 0xFF && ((AtBatState *)gAtBat)->charge[1].unearned != 0) {
            ((AtBatState *)gAtBat)->charge[0].unearned = 1;
            gMatch->outsSoFar++;
            hold_3ED064();
        } else if (((MatchState *)match_3E8204)->runner[2].player != 0xFF && ((AtBatState *)gAtBat)->charge[2].unearned != 0) {
            ((AtBatState *)gAtBat)->charge[0].unearned = 1;
            gMatch->outsSoFar++;
            hold_3ED064();
        } else if (((MatchState *)match_3E8204)->runner[3].player != 0xFF && ((AtBatState *)gAtBat)->charge[3].unearned != 0) {
            ((AtBatState *)gAtBat)->charge[0].unearned = 1;
            gMatch->outsSoFar++;
            hold_3ED064();
        } else {
            hold_3ED064();
        }
    }
}
#pragma dont_inline reset
#pragma dont_inline off
static inline void mark_3ED368(s32 i) {
    if (i >= 0 && hit_3EBA8C[i].done == 0) {
        hit_3EBA8C[i].done = 1;
        gMatch->outsSoFar++;
    }
}
static inline void hit_3ED368(void) {
    if (((MatchState *)match_3E8204)->play == 0 || ((MatchState *)match_3E8204)->play == 4) {
        award_3EBA8C(0);
    }
}
/* decides whether the batter has a hit or got on by an error */
void Play_DecideHitOrError(void) {
    extern void Play_ScoreFieldersChoice(void);
    if (field_3DFF54->firstHolder < 7) {
        if (field_3DFF54->unk10 != 0) {
            return;
        }
        if (field_3DFF54->chargedError != 0) {
            mark_3ED368((s8)field_3DFF54->chargedRunner);
            award_3EBA8C(1);
        } else if (field_3DFF54->unk2FB6 == 0 || (field_3DFF54->unk2FB6 == 1 && field_3DFF54->throwTarget == 1)) {
            hit_3ED368();
        } else {
            Play_ScoreFieldersChoice();
        }
    } else if (field_3DFF54->chargedError < 0) {
        if (field_3DFF54->chargedNumber < 7) {
            mark_3ED368((s8)field_3DFF54->chargedRunner);
            award_3EBA8C(1);
        } else {
            hit_3ED368();
        }
    } else if (field_3DFF54->chargedError >= 2 && field_3DFF54->chargedError <= 3) {
        mark_3ED368((s8)field_3DFF54->chargedRunner);
        award_3EBA8C(1);
    } else {
        hit_3ED368();
    }
}
#pragma dont_inline reset

/* Tells whether the player holds the button that sends that runner on. */
s32 Runner_IsAdvanceHeld(s32 idx) {
    u8 *p = gField;
    u32 flags = ((FieldPlay *)p)->unk28C;
    s32 v;
    if ((flags & 0x20) && (s8)((FieldPlay *)p)->runner[idx].from != 8) {
        return 1;
    }
    if (flags & 0x30) {
        v = (s8)(u8)((FieldPlay *)p)->runner[idx].from;
        if (v >= 1 && v <= 2) goto first;
        if (v >= 3 && v <= 4) goto second;
        if (v >= 5 && v <= 6) goto third;
        goto end;
    first:
        if (flags & 2) return 1;
        goto end;
    second:
        if (flags & 4) return 1;
        goto end;
    third:
        if (flags & 8) return 1;
    }
end:
    return 0;
}
#pragma dont_inline off
/* the player holds the button that sends this runner on */
static inline s32 sent_3ED6DC(void) {
    s32 buttons = field_3DFF54->unk28C;
    if (buttons & 0x800) {
        switch (runner_3DFF54->from) {
        case 2:
        case 3:
            if (buttons & 2) {
                return 1;
            }
            break;
        case 4:
        case 5:
            if (buttons & 4) {
                return 1;
            }
            break;
        case 6:
        case 7:
            if (buttons & 8) {
                return 1;
            }
            break;
        }
    }
    return 0;
}
/* Tells whether a runner on his base must set off to the next one. */
s32 Runner_ShouldLeaveBase(void) {
    extern s32 Runner_IsInPlay(s32);
    if (field_3DFF54->overFence != 0) {
        return 1;
    }
    if (runner_3DFF54->forceDir == -1) {
        return 0;
    }
    if (runner_3DFF54->from == 8) {
        return 0;
    }
    if (field_3DFF54->unk28C & 0x1000) {
        return 1;
    }
    if (gMatch->play == 0 && field_3DFF54->nowRunner == 3 && field_3DFF54->bounces != 0 && runner_3DFF54->from == 6 && runner_3DFF54->forceDir == 1 && Runner_IsInPlay(0) != 0 && Runner_IsInPlay(1) != 0 && Runner_IsInPlay(2) != 0 && Runner_IsInPlay(3) != 0) {
        return 1;
    }
    return sent_3ED6DC();
}
#pragma dont_inline reset

#pragma optimization_level 3
/* Tells whether a runner is ordered to go on to the next base. */
s32 Runner_IsToldToAdvance(void) {
    u8 *p = gField;
    u8 *q;
    s32 v;
    u32 flags;
    if ((s8)((FieldPlay *)p)->overFence != 0) return 1;
    q = gCurrentRunner;
    if ((s8)((FieldRunner *)q)->forceDir == -1) return 0;
    v = (s8)(u8)((FieldRunner *)q)->from;
    if (v == 8) return 0;
    flags = ((FieldPlay *)p)->unk28C;
    if (flags & 0x1000) return 1;
    if (flags & 0x800) {
        if (v >= 2 && v <= 3) goto first;
        if (v >= 4 && v <= 5) goto second;
        if (v >= 6 && v <= 7) goto third;
        goto end;
    first:
        if (flags & 2) return 1;
        goto end;
    second:
        if (flags & 4) return 1;
        goto end;
    third:
        if (flags & 8) return 1;
    }
end:
    return 0;
}

/* Tells whether a runner must or is ordered to go back. */
s32 Runner_IsToldToReturn(void) {
    u8 *p = gField;
    u32 flags;
    s32 n;
    if ((s8)((FieldPlay *)p)->overFence != 0) return 0;
    if (((FieldPlay *)p)->inningOver == 0 && (s8)(u8)((FieldRunner *)gCurrentRunner)->forceDir == -1) return 1;
    if (((FieldRunner *)gCurrentRunner)->flags & 0x80) return 0;
    n = (s8)(u8)((FieldRunner *)gCurrentRunner)->from;
    if (n == 2) return 0;
    flags = ((FieldPlay *)p)->unk28C;
    if (flags & 0x4000) return 1;
    if (flags & 0x2000) {
        if (n >= 3 && n <= 4) goto first;
        if (n >= 5 && n <= 6) goto second;
        if (n >= 7 && n <= 8) goto third;
        goto end;
    first:
        if (flags & 1) return 1;
        goto end;
    second:
        if (flags & 2) return 1;
        goto end;
    third:
        if (flags & 4) return 1;
    }
end:
    return 0;
}

#pragma optimization_level reset
/* Tells whether the player holds the button that brings that runner back while he leaves the base. */
s32 Runner_IsReturnHeld(void) {
    u8 *p = gField;
    u32 flags;
    if ((s8)((FieldPlay *)p)->overFence != 0) return 0;
    flags = ((FieldPlay *)p)->unk28C;
    if (flags & 0x80) return 1;
    if (flags & 0x40) {
        switch ((s8)(u8)((FieldRunner *)gCurrentRunner)->from) {
        case 2:
            if (flags & 1) return 1;
            break;
        case 4:
            if (flags & 2) return 1;
            break;
        case 6:
            if (flags & 4) return 1;
            break;
        }
    }
    return 0;
}
#pragma function_align 4
#pragma dont_inline off
#pragma fp_contract off
/* the longer he slides, the slower */
static inline f32 slow_3EDAD4(void) {
    f32 pace = 0.5f - 0.01f * (runner_3DFF54->speedUpTime - 36);
    if (pace < 0.25f) {
        pace = 0.25f;
    } else if (pace > 0.5f) {
        pace = 0.5f;
    }
    return pace;
}
/* moves the runner in turn one step at the pace of what he is doing */
void Runner_UpdateRun(void) {
    extern void Runner_UpdateStartLevel(s32);
    extern void Runner_Move(f32);
    f32 pace;
    s32 ahead;
    s32 i;
    Runner_UpdateStartLevel(field_3DFF54->nowRunner);
    if (runner_3DFF54->speedUpTime != 0) {
        runner_3DFF54->speedUpTime--;
    }
    if (field_3DFF54->unk28C & 0x200) {
        if (gMatch->cpuBatting == 0) {
            if ((field_3DFF54->time & 7) == 0) {
                Runner_RaiseRunDust(runner_3DFF54->x, runner_3DFF54->z);
            }
        } else if (runner_3DFF54->startLevel == 0 && field_3DFF54->time % 24 == 0) {
            Runner_RaiseRunDust(runner_3DFF54->x, runner_3DFF54->z);
        }
        pace = 1.2f;
    } else {
        pace = 1.0f;
    }
    if (runner_3DFF54->flags < 0) {
        switch (runner_3DFF54->startLevel) {
        default:
            if (runner_3DFF54->burstWait != 0) {
                runner_3DFF54->burstWait--;
                pace *= 0.95f;
            } else {
                pace *= 1.02f;
            }
            break;
        case 1:
            runner_3DFF54->burstWait = 60;
            pace *= 0.75f;
            break;
        case 2:
            runner_3DFF54->burstWait = 60;
            pace *= 0.5f;
            break;
        case 3:
            runner_3DFF54->burstWait = 60;
            pace *= slow_3EDAD4();
            break;
        }
    } else {
        switch (runner_3DFF54->startLevel) {
        default:
            runner_3DFF54->burstWait = 60;
            pace *= 0.5f;
            break;
        case 3:
            pace *= slow_3EDAD4();
            break;
        }
    }
    if (runner_3DFF54->brakeTime != 0) {
        pace *= 0.25f;
    }
    ahead = 0xFF;
    for (i = 3; i > field_3DFF54->nowRunner; i--) {
        if (i != field_3DFF54->nowRunner && field_3DFF54->runner[i].from == 7) {
            ahead = i;
        }
    }
    if ((field_3DFF54->overFence == 0 || (field_3DFF54->overFence == 1 && field_3DFF54->nowRunner != 0)) && runner_3DFF54->from >= 6 && runner_3DFF54->from <= 7 && ahead != 0xFF && runner_3DFF54->vz > 0.0f && runner_3DFF54->flags < 0 && field_3DFF54->runner[(u32)ahead].flags < 0) {
        if (field_3DFF54->runner[ahead].distFromBase < 3.5f) {
            return;
        }
        if (field_3DFF54->runner[ahead].state == 1 && field_3DFF54->runner[ahead].step == 0) {
            return;
        }
        if (field_3DFF54->runner[ahead].state == 5 && M2C_FIELD(gField + ahead * 0xAC, u8 *, 0x2231) == 0) {
            return;
        }
        if (field_3DFF54->runner[ahead].state == 2) {
            return;
        }
    }
    Runner_Move(pace);
}
#pragma fp_contract reset
#pragma dont_inline reset
#pragma function_align reset
#pragma dont_inline off
/* the ball is in play: the runners who are forced have to go on */
void Bases_UpdateForces(void) {
    extern void *Ballpark_GetStadium(void);
    extern void Play_DecideHitOrError(void);
    u32 i;
    if (field_3DFF54->unkA != 0) {
        return;
    }
    if (field_3DFF54->unk22 != 0) {
        field_3DFF54->unkA = -1;
        return;
    }
    if (field_3DFF54->fairMark == 0 || field_3DFF54->bounces == 0) {
        return;
    }
    field_3DFF54->unkA = 1;
    if (field_3DFF54->infieldFly != 0) {
        close_3EC2B4();
        return;
    }
    if (field_3DFF54->chosen >= 7 && first_3E29D0() == 0 && field_3DFF54->runner[0].from >= 2) {
        PlayCamera_RequestShot((u8 *)&((Stadium *)Ballpark_GetStadium())->unk40, 4);
    }
    for (i = 0; i < 4; i++) {
        FieldRunner *r = &field_3DFF54->runner[i];
        if (r->startBase != i) {
            break;
        }
        if (r->forceDir == 0 && r->from > 0 && r->from < (r->startBase + 1) * 2) {
            r->flags |= 0x20;
            r->forceDir = 1;
            r->next = r->startBase + 1;
        }
    }
    if (forced_3EC2B4() == 0) {
        Play_DecideHitOrError();
        if (field_3DFF54->outOfField == 0) {
            if (field_3DFF54->unkF0 > 0) {
                if ((s32)field_3DFF54->unkE7 == 1 && field_3DFF54->chargedNumber != 0) {
                    first_3EBA8C();
                }
            } else if (field_3DFF54->firstTouch == 0) {
                if (field_3DFF54->chargedNumber != 0) {
                    first_3EBA8C();
                }
            } else if (field_3DFF54->firstTouch < 7) {
                if ((field_3DFF54->chargedError != 0 || (field_3DFF54->unk2FB6 == 0 && field_3DFF54->throwTarget == -1)) && (s32)field_3DFF54->unkE7 == 1 && field_3DFF54->chargedNumber != 0) {
                    first_3EBA8C();
                }
            } else if (field_3DFF54->chargedError == 2) {
                first_3EBA8C();
            }
        }
        close_3EC2B4();
    }
}
#pragma dont_inline reset

/* On a caught fly, the runners who had left early must go back. */
void Bases_SendRunnersBack(void) {
    s32 i;
    for (i = 1; i < 4; i++) {
        u8 *p = gField + i * 0xAC;
        if (*(s16 *)(p + 0x2262) < 0 &&
            (s8)p[0x225E] != p[0x2261] * 2 &&
            (*(s16 *)(p + 0x2262) & 0x400) == 0) {
            *(s8 *)(p + 0x2260) = -1;
        }
    }
    if (CommentaryTask_Get() != 0) {
        CommentaryTask_CallRunnersSentBack(CommentaryTask_Get());
    }
}

/* How many runners, counting the batter, are still in the play. */
u8 Bases_CountRunners(void) {
    u8 *p = gField;
    s32 n = 0;
    if (((FieldPlay *)p)->runner[0].flags < 0) n = 1;
    if (((FieldPlay *)p)->runner[1].flags < 0) n++;
    if (((FieldPlay *)p)->runner[2].flags < 0) n++;
    if (((FieldPlay *)p)->runner[3].flags < 0) n++;
    return n;
}

/* Each change of direction in a row makes the runner's next turn slower. */
void Runner_AddTurnDelay(void)
{
    u16 add;
    u8 *p = gCurrentRunner;
    if (((FieldRunner *)p)->turnCount >= 4) {
        add = 10;
    } else if (((FieldRunner *)p)->turnCount == 3) {
        add = 9;
    } else if (((FieldRunner *)p)->turnCount == 2) {
        add = 8;
    } else if (((FieldRunner *)p)->turnCount == 1) {
        add = 7;
    } else {
        add = 5;
    }
    ((FieldRunner *)p)->turnTime += add;
    p = gCurrentRunner;
    if (((FieldRunner *)p)->turnCount < 0xFFFF) {
        ((FieldRunner *)p)->turnCount += 1;
    }
}

extern s32 Random_GetBelow_8005F600(s32);
/* The batter in the scenes of his home run, changing the motion when one ends. */
void Runner_UpdateHomeRunScene(void) {
    if (((FieldPlay *)gField)->nowRunner == 0 && Play_GetScene() != 0) {
        if (((FieldRunner *)gCurrentRunner)->step == 2) {
            if ((u8)PlayScene_IsRunnerMotionDone(Play_GetScene(), 0) != 0 && Play_GetScene() != 0) {
                ((FieldPlay *)gField)->runner[0].state = 10;
                ((FieldPlay *)gField)->runner[0].step = 3;
                PlayScene_PrepareHomeRunScene(Play_GetScene(), 3);
                if (Random_GetBelow_8005F600(2) != 0) {
                    PlayScene_SetRunnerMotion(Play_GetScene(), 0, 0x31F);
                    PlayScene_SetCoachMotion(Play_GetScene(), 1, 0x322);
                } else {
                    PlayScene_SetRunnerMotion(Play_GetScene(), 0, 0x321);
                    PlayScene_SetCoachMotion(Play_GetScene(), 1, 0x323);
                }
            }
        } else if (((FieldPlay *)gField)->runner[0].step == 4 && ((FieldPlay *)gField)->runner[0].scored != 1) {
            PlayScene_IsHomeArrivalDone(Play_GetScene());
        }
    }
}

/* How much a home run matters: it wins the game, is a grand slam that takes the lead, or just turns or tightens
   the score. */
s32 Play_GetHomeRunImportance(void) {
    extern u8 *gField;
    extern u8 *lbl_1_bss_12068;
    extern MatchState *gMatch;
    s32 count = 0;
    s32 diff;
    s32 total;
    s32 ret;
    u8 *p = gField;

    if (((FieldPlay *)p)->runner[1].state != 0) {
        count++;
    }
    if (((FieldPlay *)p)->runner[2].state != 0) {
        count++;
    }
    if (((FieldPlay *)p)->runner[3].state != 0) {
        count++;
    }
    ret = 0;
    diff = (*(u8 **)lbl_1_bss_12068)[0x803] - (*(u8 **)(lbl_1_bss_12068 + 4))[0x803];
    total = diff + count;
    if (Play_IsGameEndingHomeRun()) {
        ret = 4;
    } else if (count == 3 && total >= 0 && total <= 2) {
        ret = 5;
    } else if (gMatch->inning >= 6 && diff < 0 && total >= 0) {
        ret = 3;
    } else if (gMatch->inning <= 5 && diff < 0 && total >= 0) {
        ret = 2;
    } else if (diff <= 3) {
        ret = 1;
    }
    return ret;
}
#pragma dont_inline off
/* takes runner i out of the list of occupied bases */
static inline void vacate_3EE6D4(u8 i) {
    FieldRunner *r = &field_3DFF54->runner[i];
    if (!(r->flags & 0x80)) {
        field_3DFF54->on[r->from] = 0;
    }
}
/* a home run: the batter goes round the bases in the scene */
void Runner_StartHomeRunTrot(void *arg0) {
    extern void PlayScene_PrepareHomeRunScene(void *, s32);
    extern s32 Play_GetHomeRunImportance(void);
    extern s32 Random_GetBelow_8005F600(s32);
    s32 i;
    s32 kind;
    if (Play_GetScene() != 0) {
        field_3DFF54->runner[0].state = 10;
        field_3DFF54->runner[0].step = 1;
        field_3DFF54->runner[0].vx = 0.0f;
        field_3DFF54->runner[0].vz = 0.0f;
        field_3DFF54->runner[0].x = 0.0f;
        field_3DFF54->runner[0].z = 0.0f;
        field_3DFF54->runner[0].way = 0;
        field_3DFF54->runner[0].tilt = 0;
        field_3DFF54->runner[0].way = 0;
        field_3DFF54->runner[0].tilt = 0;
        field_3DFF54->runner[0].head = 180;
        field_3DFF54->runner[0].look = 180;
        field_3DFF54->runner[0].tiltTo = 0;
        for (i = 1; i < 4; i++) {
            if (field_3DFF54->runner[i].state != 0) {
                field_3DFF54->runner[i].state = 11;
                field_3DFF54->runner[i].step = 1;
                field_3DFF54->runner[i].x = 0.0f;
                field_3DFF54->runner[i].z = 0.0f;
                if ((u8)field_3DFF54->runner[i].from <= 8) {
                    vacate_3EE6D4(i);
                }
                field_3DFF54->runner[i].from = 0;
            }
        }
        PlayScene_PrepareHomeRunScene(Play_GetScene(), 1);
        kind = Play_GetHomeRunImportance();
        if (kind >= 3) {
            if (Random_GetBelow_8005F600(2) != 0) {
                PlayScene_SetRunnerMotion(Play_GetScene(), 0, 0x31C);
            } else {
                PlayScene_SetRunnerMotion(Play_GetScene(), 0, 0x31D);
            }
        } else if (kind >= 1) {
            if (Random_GetBelow_8005F600(2) != 0) {
                PlayScene_SetRunnerMotion(Play_GetScene(), 0, 0x31C);
            } else {
                PlayScene_SetRunnerMotion(Play_GetScene(), 0, 0x31B);
            }
        } else {
            PlayScene_SetRunnerMotion(Play_GetScene(), 0, 0x31B);
        }
    }
}
#pragma dont_inline reset

#define G gField
#define P ((R3EE8C8 *)gField)
#pragma dont_inline off
static inline void vacate_3EE8C8(u8 i) {
    if (!(field_3DFF54->runner[i].flags & 0x80)) {
        field_3DFF54->on[field_3DFF54->runner[i].from] = 0;
    }
}
/* Next part of the home run scene: the batter meets the third-base coach. */
void Runner_StartHomeRunThirdBase(void *arg0) {
    extern void PlayScene_PrepareHomeRunScene(void *, s32);
    s32 i;
    if (Play_GetScene() != 0) {
        field_3DFF54->runner[0].state = 10;
        field_3DFF54->runner[0].step = 2;
        field_3DFF54->runner[0].vx = 0.0f;
        field_3DFF54->runner[0].vz = 0.0f;
        field_3DFF54->runner[0].x = 0.0f;
        field_3DFF54->runner[0].z = 0.0f;
        field_3DFF54->runner[0].way = 0;
        field_3DFF54->runner[0].tilt = 0;
        field_3DFF54->runner[0].head = 180;
        field_3DFF54->runner[0].look = 180;
        field_3DFF54->runner[0].tiltTo = 0;
        field_3DFF54->runner[6].state = 10;
        field_3DFF54->runner[6].vx = 0.0f;
        field_3DFF54->runner[6].vz = 0.0f;
        field_3DFF54->runner[6].x = 0.0f;
        field_3DFF54->runner[6].z = 0.0f;
        field_3DFF54->runner[6].way = 0;
        field_3DFF54->runner[6].tilt = 0;
        field_3DFF54->runner[0].head = 180;
        field_3DFF54->runner[6].look = 180;
        field_3DFF54->runner[6].tiltTo = 0;
        PlayScene_PrepareHomeRunScene(Play_GetScene(), 2);
        PlayScene_SetRunnerMotion(Play_GetScene(), 0, 0x31E);
        for (i = 1; i < 4; i++) {
            if (field_3DFF54->runner[i].state != 0) {
                field_3DFF54->runner[i].state = 11;
                field_3DFF54->runner[i].step = 2;
                field_3DFF54->runner[i].x = 0.0f;
                field_3DFF54->runner[i].z = 0.0f;
                if ((u8)field_3DFF54->runner[i].from <= 8) {
                    vacate_3EE8C8(i);
                }
                field_3DFF54->runner[i].from = 0;
            }
        }
    }
}
#pragma dont_inline reset

/* The batter who hit a home run and the third-base coach greet each other. */
void Runner_StartCoachGreeting(void)
{
    if (Play_GetScene() != 0) {
        ((FieldPlay *)gField)->runner[0].state = 10;
        ((FieldPlay *)gField)->runner[0].step = 3;
        PlayScene_PrepareHomeRunScene(Play_GetScene(), 3);
        if (Random_GetBelow_8005F600(2) != 0) {
            PlayScene_SetRunnerMotion(Play_GetScene(), 0, 0x31F);
            PlayScene_SetCoachMotion(Play_GetScene(), 1, 0x322);
        } else {
            PlayScene_SetRunnerMotion(Play_GetScene(), 0, 0x321);
            PlayScene_SetCoachMotion(Play_GetScene(), 1, 0x323);
        }
    }
}
#pragma dont_inline off
/* GUESSED: nothing in the file reads this number any more; it is only left among the constants */
const f32 lbl_1_rodata_28CF0[1] = { 0.00325f };
/* players with a pose of their own for this scene */
const s32 poseA_3EEB40[4] = { 0x68, 0x5B, 0x166, 0x11C };
const s32 poseB_3EEB40[8] = { 0x33, 0x70, 0x188, 0xB7, 0x272, 0xF0, 0x1AA, 0x14D };
static inline s32 isA_3EEB40(u16 id, u8 kind) {
    s32 found = 0;
    s32 i;
    if (kind == 1) {
        for (i = 0; i < 4; i++) {
            if (id == poseA_3EEB40[i]) {
                found = 1;
                break;
            }
        }
    }
    return found;
}
static inline s32 isB_3EEB40(u16 id, u8 kind) {
    s32 found = 0;
    s32 i;
    if (kind == 1) {
        for (i = 0; i < 8; i++) {
            if (id == poseB_3EEB40[i]) {
                found = 1;
                break;
            }
        }
    }
    return found;
}
/* The batter comes to home plate after a home run with one of the celebrations. */
void Runner_StartHomeArrival(void) {
    extern void *Ballpark_GetBattingDugout(void *);
    extern void PlayScene_PrepareHomeRunScene(void *, s32);
    extern s32 Play_GetHomeRunImportance(void);
    extern s32 Random_GetBelow_8005F600(s32);
    extern void CommentaryTask_CallHomeRunArrival(void *);
    u8 *who;
    u16 id;
    u8 kind;
    s32 n;
    if (Play_GetScene() != 0) {
        Ballpark_GetBattingDugout(gStadium);
        field_3DFF54->runner[0].state = 10;
        field_3DFF54->runner[0].step = 4;
        field_3DFF54->runner[0].vx = 0.0f;
        field_3DFF54->runner[0].vz = 0.0f;
        field_3DFF54->runner[0].x = 0.0f;
        field_3DFF54->runner[0].z = 0.0f;
        field_3DFF54->runner[0].way = 0;
        field_3DFF54->runner[0].tilt = 0;
        field_3DFF54->runner[0].head = 180;
        field_3DFF54->runner[0].look = 180;
        field_3DFF54->runner[0].tiltTo = 0;
        PlayScene_PrepareHomeRunScene(Play_GetScene(), 4);
        who = (u8 *)field_3DFF54->runner[0].who;
        kind = who[0x51];
        id = *(u16 *)((u8 *)&((FieldFielder *)who)->baseX);
        if (isA_3EEB40(id, kind)) {
            PlayScene_SetRunnerMotion(Play_GetScene(), 0, 0x324);
        } else if (isB_3EEB40(id, kind)) {
            PlayScene_SetRunnerMotion(Play_GetScene(), 0, 0x325);
        } else if (Play_GetHomeRunImportance() >= 3) {
            n = Random_GetBelow_8005F600(3);
            if (n == 0) {
                PlayScene_SetRunnerMotion(Play_GetScene(), 0, 0x326);
            } else if (n == 1) {
                PlayScene_SetRunnerMotion(Play_GetScene(), 0, 0x327);
            } else {
                PlayScene_SetRunnerMotion(Play_GetScene(), 0, 0x328);
            }
        } else if (Random_GetBelow_8005F600(2) != 0) {
            PlayScene_SetRunnerMotion(Play_GetScene(), 0, 0x328);
        } else {
            PlayScene_SetRunnerMotion(Play_GetScene(), 0, 0x327);
        }
        if (CommentaryTask_Get() != 0) {
            CommentaryTask_CallHomeRunArrival(CommentaryTask_Get());
        }
    }
}
#pragma dont_inline reset
#pragma dont_inline off
#pragma function_align 4
static inline void show_3EEE00(void) {
    s32 i;
    for (i = 1; i < 4; i++) {
        if (field_3DFF54->runner[i].state != 0) {
            PlayScene_SetRunnerMotion(Play_GetScene(), (u8)i, 0x32E);
            break;
        }
    }
}
/* the runners who were on base wait for the batter at home plate */
s32 Runner_StartHomeWelcome(void) {
    extern void PlayScene_PrepareHomeRunScene(void *, s32);
    s32 count, i, first;
    if (Play_GetScene() == 0) {
        return 1;
    }
    count = 0;
    for (i = 1; i < 4; i++) {
        if (field_3DFF54->runner[i].state != 0) {
                field_3DFF54->runner[i].state = 11;
            field_3DFF54->runner[i].step = 3;
            field_3DFF54->runner[i].x = 0.0f;
            field_3DFF54->runner[i].z = 0.0f;
            field_3DFF54->runner[i].way = 0;
            field_3DFF54->runner[i].tilt = 0;
            field_3DFF54->runner[i].head = 180;
            field_3DFF54->runner[i].look = 180;
            field_3DFF54->runner[i].tiltTo = 0;
            if ((u8)field_3DFF54->runner[i].from <= 8) {
                vacate_3EE6D4(i);
            }
            field_3DFF54->runner[i].from = 1;
            count++;
        }
    }
    PlayScene_PrepareHomeRunScene(Play_GetScene(), 5);
    field_3DFF54->runner[0].step = 5;
    if (count == 0) {
        PlayScene_SetRunnerMotion(Play_GetScene(), 0, 0x329);
    } else if (count == 1) {
        PlayScene_SetRunnerMotion(Play_GetScene(), 0, 0x32A);
        show_3EEE00();
    } else if (count == 2) {
        PlayScene_SetRunnerMotion(Play_GetScene(), 0, 0x32B);
        first = 0;
        for (i = 1; i < 4; i++) {
            if (field_3DFF54->runner[i].state != 0) {
                if (first == 0) {
                    PlayScene_SetRunnerMotion(Play_GetScene(), (u8)i, 0x32D);
                    first = 1;
                } else {
                    PlayScene_SetRunnerMotion(Play_GetScene(), (u8)i, 0x32F);
                    break;
                }
            }
        }
    } else {
        PlayScene_SetRunnerMotion(Play_GetScene(), 0, 0x32C);
        PlayScene_SetRunnerMotion(Play_GetScene(), 1, 0x32E);
        PlayScene_SetRunnerMotion(Play_GetScene(), 2, 0x330);
        PlayScene_SetRunnerMotion(Play_GetScene(), 3, 0x332);
    }
    field_3DFF54->runner[0].scored = 1;
    Sound_PlayRunScored();
    return 1;
}
#pragma dont_inline reset
#pragma function_align reset

void fn_1_3EF0B8(void) {
}

void fn_1_3EF0BC(void)
{
}

/* Which runner is the furthest along, or none. */
s32 Bases_GetLeadRunner(void) {
    s32 i;
    for (i = 2; i >= 0; i--) {
        if ((s8)((FieldPlay *)gField)->runner[i + 1].from > 0) {
            return i + 1;
        }
    }
    return 0;
}

const u8 lbl_1_rodata_28D28[88] = {
    1, 0, 0, 0, 0, 0, 0, 57, 62, 153, 153, 154, 64, 26, 225, 72, 64, 147, 51, 51, 65, 12, 0, 0, 64, 92, 204, 205,
    64, 6, 102, 102, 64, 64, 0, 0, 64, 153, 153, 154, 64, 0, 0, 0, 64, 6, 102, 102, 64, 64, 0, 0, 64, 217, 153, 154,
    64, 166, 102, 102, 64, 0, 0, 0, 62, 56, 81, 236, 255, 251, 0, 0, 64, 0, 0, 0, 0, 0, 0, 23, 64, 160, 0, 0, 64,
    160, 0, 0
};
void (*gRunnerStates[12])(void) = {
    (void (*)(void))Runner_UpdateBatterRun, (void (*)(void))Runner_UpdateAdvance,
    (void (*)(void))Runner_UpdateReturn, (void (*)(void))Runner_UpdateStopped, (void (*)(void))Runner_UpdateOnBase,
    (void (*)(void))Runner_UpdateFollowedHome, (void (*)(void))Runner_UpdateLeaveField,
    (void (*)(void))Runner_UpdateWaitingBatter, (void (*)(void))Coach_Update, (void (*)(void))fn_1_3E6E6C,
    (void (*)(void))Runner_UpdateHomeRunScene, (void (*)(void))fn_1_3EF0BC
};
void (*gBatterRunSteps[4])(void) = {
    (void (*)(void))Runner_UpdateRunToFirst, (void (*)(void))Runner_UpdateStopAfterFoul,
    (void (*)(void))Runner_UpdateSlideIntoFirst, 0
};
void (*gRunnerAdvanceSteps[4])(void) = {
    (void (*)(void))Runner_UpdateTurnToAdvance, (void (*)(void))Runner_UpdateAdvanceRun,
    (void (*)(void))Runner_UpdateSlide, (void (*)(void))Runner_UpdateRunIntoBase
};
void (*gRunnerReturnSteps[4])(void) = {
    (void (*)(void))Runner_UpdateTurnToReturn, (void (*)(void))Runner_UpdateReturnRun,
    (void (*)(void))Runner_UpdateSlideBack, (void (*)(void))Runner_UpdateRunBackIntoBase
};
void (*gRunnerOnBaseSteps[15])(void) = {
    (void (*)(void))Runner_UpdateStepOntoBase, (void (*)(void))fn_1_3E49B0,
    (void (*)(void))Runner_UpdateStandOnBase, (void (*)(void))Runner_UpdateLeaveBase,
    (void (*)(void))Runner_UpdateRoundBase, (void (*)(void))Runner_UpdateStepBackToBase,
    (void (*)(void))Runner_UpdateLeaveBaseBackward, (void (*)(void))fn_1_3E5840,
    (void (*)(void))Runner_UpdateOverrunFirst, (void (*)(void))Runner_UpdateLieAfterSlide,
    (void (*)(void))Runner_UpdateGetUp, (void (*)(void))Runner_UpdateWalkToBase,
    (void (*)(void))Runner_UpdatePauseAfterSlide, (void (*)(void))fn_1_3E6094,
    (void (*)(void))Runner_UpdateAfterScoring
};
void (*gRunnerLeaveFieldSteps[5])(void) = {
    (void (*)(void))Runner_UpdateWalkToDugout, (void (*)(void))Runner_UpdateInDugout, (void (*)(void))fn_1_3E67E0,
    (void (*)(void))Runner_UpdateStartWalkOff, (void (*)(void))fn_1_3E6B80
};
void (*gWaitingBatterSteps[2])(void) = { (void (*)(void))Runner_UpdateWatchPlay, (void (*)(void))fn_1_3E6C38 };
void (*gCoachSteps[2])(void) = { (void (*)(void))Coach_UpdateWatch, (void (*)(void))Coach_UpdateSign };
void (*lbl_1_data_131E78[2])(void) = { (void (*)(void))fn_1_3E6E90, (void (*)(void))fn_1_3E6ED0 };
f32 gBallPickupDistance;
f32 gBallToBaseDistance[5];
