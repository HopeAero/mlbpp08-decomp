/* Player and Bat. Code from 0x3FB34C to 0x3FC03C of ovl_main. */
#include "common.h"
#include "engine/file/files.h"
#include "game/match/field/field_play.h"
#include "game/roster/player.h"
#include "game/match/match_state.h"
#include "game/types.h"
#include "pair.h"
#include "game/match/announcer.h"
#include "game/match/field/fielder_speed_and_look.h"
#include "game/match/field/play_calls.h"
#include "game/league/league_info_menus.h"
#include "game/league/league_options_menu.h"
#include "game/model/model.h"
#include "game/roster/packed_player.h"
#include "game/system/mode_checks_and_memory.h"
#include "game/match/field/fielder_motion.h"
#include "game/ui/batter_grade_row.h"
#include "game/match/field/play_scene.h"
#include "game/match/at_bat/at_bat_state.h"
#include "game/match/field/play_scene_data.h"
/* not from their header: this file has another function of it with other types */
#ifdef __cplusplus
extern "C" {
#endif
void Bat_StartLoose(void);
void Bat_UpdateLoose(void);
void Player_GetOtherPosition(u8 *, u8);
#ifdef __cplusplus
}
#endif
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
extern void (*gBrokenBatFuncs[])(void);
typedef struct Ent3FB { u8 a : 5; u8 b : 3; } Ent3FB;
typedef struct Obj3FB { u8 pad0[0x90]; u8 f90; u8 pad91[0x17]; Ent3FB ent[1]; } Obj3FB;

extern f32 lbl_1_rodata_28DD8[];
extern const f32 lbl_1_rodata_28DDC[];
static inline u8 conv_28DD8(u32 x) {
    return ((s32)((lbl_1_rodata_28DD8[0] + (f32)x) / lbl_1_rodata_28DDC[0])) & 7;
}
extern u8 *gField;
extern u8 *gMatch;

#pragma cplusplus on
static inline void fn_38BB_v10(void *p, s32 a, f32 b, f32 c) { ((Obj38BB *)p)->vf10(a, b, c); }
static inline void fn_38BB_v18(void *p, void *a) { ((Obj38BB *)p)->vf18(a); }
static inline void fn_38BB_v1C(void *p) { ((Obj38BB *)p)->vf1C(); }
static inline s32 fn_38BB_v2C(void *p) { return ((Obj38BB *)p)->vf2C(); }
static inline void fn_38BB_s10(void *p, s32 a, f32 b, f32 c) { ((Obj38BB *)((char *)p + 0x3340))->vf10(a, b, c); }
static inline void fn_38BB_s18(void *p, void *a) { ((Obj38BB *)((char *)p + 0x3340))->vf18(a); }
static inline void fn_38BB_s1C(void *p) { ((Obj38BB *)((char *)p + 0x3340))->vf1C(); }
static inline s32 fn_38BB_s2C(void *p) { return ((Obj38BB *)((char *)p + 0x3340))->vf2C(); }
static inline void fn_38BA_v10(void *p, s32 a) { ((Obj38BA *)p)->vf10(a); }
#pragma cplusplus reset
#pragma cplusplus on
static inline void fn_3FD0C4_vdel(void *p) { if (p != 0) ((Obj3FD0C4 *)p)->vf08(1); }
#pragma cplusplus reset
#pragma cplusplus on
typedef void (Obj38DEEC::*Obj38DEEC_PMF)();
#pragma cplusplus reset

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

extern float gArmThrowPace[];
extern __declspec(section ".data") u32 gSeasonFeats;

extern __declspec(section ".data") u32 gModeFormations;

extern __declspec(section ".data") u32 gLeagueManagedTeam;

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

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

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

#pragma cplusplus on
#pragma push
#pragma opt_common_subs off
#pragma use_lmw_stmw on

#pragma pop
#pragma cplusplus reset

extern void Window_AddPicture(void *, s32, u32, s32, u32);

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

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

extern __declspec(section ".data") u32 gPlayerSeasonStats;
extern __declspec(section ".data") u32 gPlayerSeasonStatsSize;
extern __declspec(section ".data") u16 gPlayerSeasonStatsFirstId;

extern __declspec(section ".data") u32 gLeaguePlayoffRound;

#pragma dont_inline on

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

#pragma use_lmw_stmw on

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

#pragma optimize_for_size reset
#pragma cplusplus reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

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

#pragma use_lmw_stmw reset

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma optimize_for_size on

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma optimize_for_size reset

#pragma scheduling off

#pragma scheduling reset

#pragma scheduling off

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

#pragma optimize_for_size on

#pragma optimize_for_size reset

extern __declspec(section ".data") u32 gPlayerSeasonStats;
extern __declspec(section ".data") u32 gPlayerSeasonStatsSize;
extern __declspec(section ".data") u16 gPlayerSeasonStatsFirstId;

extern u8 *gField;

extern unsigned char *gField;
extern float lbl_1_rodata_28958;
extern float lbl_1_rodata_28974;
extern float lbl_1_rodata_2897C;
extern float gArmThrowPace[];
extern float lbl_1_rodata_28958, lbl_1_rodata_28974, lbl_1_rodata_2897C, gArmThrowPace[16];
extern float gArmThrowPace[16];

#pragma opt_common_subs off

#pragma opt_common_subs reset

#pragma opt_common_subs off

#pragma opt_common_subs reset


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

#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline off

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

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma optimization_level 3

#pragma optimization_level reset

#pragma optimize_for_size on

#pragma optimize_for_size reset

/* Defined after its callers so they keep their calls (retail doesn't inline it). */

#pragma fp_contract off

#pragma fp_contract reset

#pragma fp_contract off

#pragma fp_contract reset

#pragma push
#pragma opt_common_subs off

#pragma pop

#pragma fp_contract off

#pragma fp_contract off

#pragma fp_contract reset
#pragma fp_contract off

#pragma fp_contract reset

#pragma fp_contract off

#pragma fp_contract reset

#pragma fp_contract off

#pragma fp_contract reset

#pragma fp_contract off

#pragma fp_contract off
static inline f32 Dist2D_3FA77C(f32 *p, f32 *q) {
    f32 z1, x1, x2, z2;
    f32 dx, dz;
    z2 = q[0xDC];
    z1 = p[0xB3];
    x2 = q[0xDB];
    x1 = p[0xB2];
    dz = z1 - z2;
    dx = x1 - x2;
    return dx * dx + dz * dz;
}

#pragma fp_contract off

#pragma fp_contract reset

#pragma fp_contract reset

#pragma fp_contract reset

#pragma fp_contract reset
extern f32 lbl_1_rodata_28DD8[];

#pragma fp_contract off

#pragma fp_contract reset

/* Tells which pitch a pitcher has in one of his places. */
u32 Player_GetPitchType(Obj3FB *arg0, u32 arg1) {
    if (arg1 > 12) {
        arg1 = 12;
    }
    if (arg1 != 0) {
        u32 v = ((Ent3FB *)arg0)[arg1 + 0xA8].a;
        if (v > 28) {
            v = 28;
        }
        return v;
    }
    return 1;
}

/* Sets which pitch a pitcher has in one of his places. */
void Player_SetPitchType(Obj3FB *arg0, s32 arg1, s32 arg2) {
    if (arg1 != 0) {
        ((Ent3FB *)(arg1 + (s32)arg0 + 0xA8))->a = arg2;
    }
}

/* Tells how good one of a pitcher's pitches is, 1 to 7; that of the fastball comes from his speed. */
u8 Player_GetPitchLevel(u8 *arg0, u8 arg1) {
    u8 v;
    u8 e;
    if (arg1 > 12) {
        arg1 = 12;
    }
    if (arg1 == 0) {
        return 0;
    }
    e = *(u8 *)(arg1 + (s32)arg0 + 0xA8);
    if ((u32)((e >> 3) & 0x1F) == 1) {
        v = ((Player *)arg0)->pitchSpeed;
        if (v < 0x82) {
            return 1;
        }
        if (v < 0xA0) {
            return (v - 0x76) / 6;
        }
        return 7;
    }
    return e & 7;
}

/* Tells the second or third position a player can play. */
void Player_GetOtherPosition(u8 *arg0, u8 arg1) {
    Player_PickPositionByRank(arg1 + 1, ((Player *)arg0)->mainPosition, ((Player *)arg0)->aptitudes[0], ((Player *)arg0)->aptitudes[1], ((Player *)arg0)->aptitudes[2], ((Player *)arg0)->aptitudes[3], ((Player *)arg0)->aptitudes[4], ((Player *)arg0)->aptitudes[5], ((Player *)arg0)->aptitudes[6], ((Player *)arg0)->aptitudes[7], ((Player *)arg0)->aptitudes[8]);
}

/* Writes the short name of a player, the one seen on the field and in lists, up to ten letters. */
void Player_SetSavedName(u8 *arg0, u16 *arg1) {
    if (arg1 == 0) {
        return;
    }
    ((Player *)arg0)->shortName[0] = arg1[0];
    ((Player *)arg0)->shortName[1] = arg1[1];
    ((Player *)arg0)->shortName[2] = arg1[2];
    ((Player *)arg0)->shortName[3] = arg1[3];
    ((Player *)arg0)->shortName[4] = arg1[4];
    ((Player *)arg0)->shortName[5] = arg1[5];
    ((Player *)arg0)->shortName[6] = arg1[6];
    ((Player *)arg0)->shortName[7] = arg1[7];
    ((Player *)arg0)->shortName[8] = arg1[8];
    ((Player *)arg0)->shortName[9] = arg1[9];
}

/* Writes the last name of a player. */
void Player_SetLastName(u8 *arg0, u16 *arg1) {
    if (arg1 == 0) {
        return;
    }
    ((Player *)arg0)->lastName[0] = arg1[0];
    ((Player *)arg0)->lastName[1] = arg1[1];
    ((Player *)arg0)->lastName[2] = arg1[2];
    ((Player *)arg0)->lastName[3] = arg1[3];
    ((Player *)arg0)->lastName[4] = arg1[4];
    ((Player *)arg0)->lastName[5] = arg1[5];
    ((Player *)arg0)->lastName[6] = arg1[6];
    ((Player *)arg0)->lastName[7] = arg1[7];
    ((Player *)arg0)->lastName[8] = arg1[8];
    ((Player *)arg0)->lastName[9] = arg1[9];
    ((Player *)arg0)->lastName[10] = arg1[10];
    ((Player *)arg0)->lastName[11] = arg1[11];
    ((Player *)arg0)->lastName[12] = arg1[12];
    ((Player *)arg0)->lastName[13] = arg1[13];
}

/* Writes the first name of a player. */
void Player_SetFirstName(u8 *arg0, u16 *arg1) {
    if (arg1 == 0) {
        return;
    }
    ((Player *)arg0)->firstName[0] = arg1[0];
    ((Player *)arg0)->firstName[1] = arg1[1];
    ((Player *)arg0)->firstName[2] = arg1[2];
    ((Player *)arg0)->firstName[3] = arg1[3];
    ((Player *)arg0)->firstName[4] = arg1[4];
    ((Player *)arg0)->firstName[5] = arg1[5];
    ((Player *)arg0)->firstName[6] = arg1[6];
    ((Player *)arg0)->firstName[7] = arg1[7];
    ((Player *)arg0)->firstName[8] = arg1[8];
    ((Player *)arg0)->firstName[9] = arg1[9];
    ((Player *)arg0)->firstName[10] = arg1[10];
    ((Player *)arg0)->firstName[11] = arg1[11];
    ((Player *)arg0)->firstName[12] = arg1[12];
    ((Player *)arg0)->firstName[13] = arg1[13];
}

void fn_1_3FB5D0(u8 *arg0, u8 *arg1) {
    arg0[0xB5] = arg1[0];
    arg0[0xB6] = arg1[1];
    arg0[0xB7] = arg1[2];
    arg0[0xB8] = arg1[3];
    arg0[0xB9] = arg1[4];
    arg0[0xBA] = arg1[5];
    arg0[0xBB] = arg1[6];
    arg0[0xBC] = arg1[7];
    arg0[0xBD] = arg1[8];
}
extern u8 *gMatch;
#define G (gAtBat + 0x30000)
#define C gField
#define F(o) (*(f32 *)(C + (o)))
/* After the hit, lets go of the bat, and of its broken piece if it broke. */
void Bat_StartLoose(void) {
    f32 a;
    ((FieldPlay *)C)->unk303C = 0.7181699f * (((AtBatState *)gAtBat)->looseBatVx / 10.267390f);
    ((FieldPlay *)C)->unk3040 = 0.7181699f * (((AtBatState *)gAtBat)->looseBatVz / 10.267390f);
    ((FieldPlay *)C)->unk3044 = 0.7181699f * (((AtBatState *)gAtBat)->looseBatVy / 10.267390f);
    ((FieldPlay *)C)->unk3030 = 0.7181699f * (((AtBatState *)gAtBat)->unk37C20 / 10.267390f);
    ((FieldPlay *)C)->unk3034 = 0.7181699f * (((AtBatState *)gAtBat)->unk37C38 / 10.267390f);
    ((FieldPlay *)C)->unk3038 = 0.7181699f * (((AtBatState *)gAtBat)->unk37C2C / 10.267390f);
    ((FieldPlay *)C)->unk305A = 0;
    ((FieldPlay *)C)->unk3048 = 0.0f;
    ((FieldPlay *)C)->unk304C = 0.0f;
    ((FieldPlay *)C)->unk3050 = Math_GetDirTo(0.0f, 0.0f, ((FieldPlay *)C)->unk303C, ((FieldPlay *)C)->unk3040);
    ((FieldPlay *)C)->unk3054 = ((AtBatState *)gAtBat)->looseBatTurn;
    if (((AtBatState *)gAtBat)->brokenBat == 1) {
        ((FieldPlay *)C)->unk3058 = 0;
    } else {
        ((FieldPlay *)C)->unk3058 = 1;
    }
    if (((MatchState *)gMatch)->leftBatter) {
        a = 180.0f - ((AtBatState *)gAtBat)->batAngle;
        if (a > 180.0f) {
            a -= 360.0f;
        }
    } else {
        a = ((AtBatState *)gAtBat)->batAngle;
    }
    ((FieldPlay *)C)->unk304C = a;
    ((FieldPlay *)C)->unk3014 = ((FieldPlay *)C)->runner[0].x;
    ((FieldPlay *)C)->unk3018 = ((FieldPlay *)C)->runner[0].z;
    ((FieldPlay *)C)->unk301C = ((FieldPlay *)C)->runner[0].y;
    ((FieldPlay *)C)->unk3020 = (f32)__fabs(((FieldPlay *)C)->ballVx);
    ((FieldPlay *)C)->unk3024 = (f32)__fabs(((FieldPlay *)C)->ballVz);
    ((FieldPlay *)C)->unk3028 = ((FieldPlay *)C)->ballVy;
    ((FieldPlay *)C)->unk3020 *= 0.3f;
    ((FieldPlay *)C)->unk3024 *= 0.3f;
    if (((FieldPlay *)C)->unk3020 > 0.2f) {
        ((FieldPlay *)C)->unk3020 = 0.2f;
    }
    if (((FieldPlay *)C)->unk3024 > 0.2f) {
        ((FieldPlay *)C)->unk3024 = 0.2f;
    }
    ((FieldPlay *)C)->unk3024 *= 0.8f;
    ((FieldPlay *)C)->unk3020 += 0.1f;
    if (!((MatchState *)gMatch)->leftBatter) {
        ((FieldPlay *)C)->unk3020 *= -1.0f;
    }
    if (((MatchState *)gMatch)->play == 4 && ((AtBatState *)gAtBat)->buntKind == 3) {
        ((FieldPlay *)C)->unk3020 *= -1.0f;
    }
    ((FieldPlay *)C)->unk302C = Rand_Range(0x167);
}
#pragma fp_contract off
#define C gField
#define F(o) (*(f32 *)(C + (o)))
#define H (*(u16 *)(C + 0x305A))
#pragma dont_inline on
__declspec(weak) void Math_ClearVec4(void *v) { f32 *p = (f32 *)v; p[0] = p[1] = p[2] = 0.0f; p[3] = 1.0f; }
#pragma dont_inline reset
/* Moves the piece of a broken bat through the air; a fielder it hits is stopped for a moment. */
void Bat_MoveBrokenPiece(void) {
    f32 a;
    f32 b;
    f32 spd;
    f32 t;
    f32 d;
    s32 i;
    ((FieldPlay *)C)->unk303C *= 0.995f;
    ((FieldPlay *)C)->unk3040 *= 0.99f;
    ((FieldPlay *)C)->unk3030 += ((FieldPlay *)C)->unk303C;
    ((FieldPlay *)C)->unk3034 += ((FieldPlay *)C)->unk3040;
    ((FieldPlay *)C)->unk3038 += ((FieldPlay *)C)->unk3044;
    ((FieldPlay *)C)->unk3044 -= 0.0046f;
    if (((FieldPlay *)C)->unk3038 < 0.08f) {
        ((FieldPlay *)C)->unk3038 = 0.08f;
        ((FieldPlay *)C)->unk3054 *= 0.9f;
        if (((FieldPlay *)C)->unk305A < 5) {
            Math_GetDirVector(((FieldPlay *)C)->unk3050, &a, &b);
            spd = Math_GetDistance(((FieldPlay *)C)->unk303C, ((FieldPlay *)C)->unk3040, 0.0f, 0.0f);
            a = a * spd;
            b = b * spd;
            if (b < 0.0f) {
                b = -1.0f;
            }
            if (((FieldPlay *)C)->unk305A == 0) {
                t = 0.1f;
            } else if (((FieldPlay *)C)->unk305A == 1) {
                t = 0.05f;
            } else {
                t = 0.03f;
            }
            ((FieldPlay *)C)->unk303C = ((FieldPlay *)C)->unk303C * (1.0f - t) + a * t;
            ((FieldPlay *)C)->unk3040 = ((FieldPlay *)C)->unk3040 * (1.0f - t) + b * t;
            d = Math_GetDistance(((FieldPlay *)C)->unk303C, ((FieldPlay *)C)->unk3040, 0.0f, 0.0f);
            if (0.0f != d) {
                ((FieldPlay *)C)->unk303C = spd * (((FieldPlay *)C)->unk303C / d);
                ((FieldPlay *)C)->unk3040 = spd * (((FieldPlay *)C)->unk3040 / d);
            }
            ((FieldPlay *)C)->unk3044 = 0.0046f * (10 - ((FieldPlay *)C)->unk305A * 2);
            ((FieldPlay *)C)->unk3040 *= 0.9f;
        } else {
            ((FieldPlay *)C)->unk3044 = 0.0f;
        }
        ((FieldPlay *)C)->unk305A++;
    }
    ((FieldPlay *)C)->unk3050 += ((FieldPlay *)C)->unk3054;
    if (((FieldPlay *)C)->unk3050 > 360.0f) {
        ((FieldPlay *)C)->unk3050 -= 360.0f;
    }
    if (Math_GetDistance(((FieldPlay *)C)->unk303C, ((FieldPlay *)C)->unk3040, 0.0f, 0.0f) < 0.25f) {
        ((FieldPlay *)C)->unk3054 = 1.0f;
        ((FieldPlay *)C)->unk3038 = 0.0f;
        ((FieldPlay *)C)->unk3058 = 2;
    } else {
        for (i = 0; i < 9; i++) {
            if (!((FieldPlay *)C)->held && !((FieldPlay *)C)->thrown && ((FieldPlay *)C)->time > 5) {
                if (Math_GetDistance(((FieldPlay *)C)->unk3030, ((FieldPlay *)C)->unk3034, ((FieldPlay *)C)->fielder[i].x, ((FieldPlay *)C)->fielder[i].z) < 0.5f) {
                    if ((((FieldPlay *)C)->fielder[i].state == 0 && ((FieldPlay *)C)->fielder[i].step == 0) || (((FieldPlay *)C)->fielder[i].state == 0 && ((FieldPlay *)C)->fielder[i].step == 5) || (((FieldPlay *)C)->fielder[i].state == 1 && ((FieldPlay *)C)->fielder[i].step == 0)) {
                        ((FieldPlay *)C)->unk303C *= 0.995f;
                        ((FieldPlay *)C)->unk3040 *= 0.99f;
                        ((FieldPlay *)C)->fielder[(u8)i].state = 0;
                        ((FieldPlay *)C)->fielder[(u8)i].step = 0x13;
                        ((FieldPlay *)C)->fielder[(u8)i].vx = 0.0f;
                        ((FieldPlay *)C)->fielder[(u8)i].vz = 0.0f;
                        ((FieldPlay *)C)->fielder[(u8)i].timer = 100;
                        Fielder_ShowTroubleMark((u8)i);
                        Fielder_PlayHitByBatMotion(i);
                    }
                }
            }
        }
    }
}
#undef C
#undef F
#undef H
#pragma fp_contract reset

#undef G
#undef C
#undef F

void fn_1_3FBE28(void) {}

/* Slides the piece of a broken bat over the ground until it stops. */
void Bat_SlideBrokenPiece(void) {
    ((FieldPlay *)gField)->unk303C *= 0.96f;
    ((FieldPlay *)gField)->unk3040 *= 0.96f;
    ((FieldPlay *)gField)->unk3030 = ((FieldPlay *)gField)->unk3030 + ((FieldPlay *)gField)->unk303C;
    ((FieldPlay *)gField)->unk3034 = ((FieldPlay *)gField)->unk3034 + ((FieldPlay *)gField)->unk3040;
    ((FieldPlay *)gField)->unk3038 = ((FieldPlay *)gField)->unk3038 + ((FieldPlay *)gField)->unk3044;
    ((FieldPlay *)gField)->unk3044 -= 0.0046f;
    if (((FieldPlay *)gField)->unk3038 < 0.08f) {
        ((FieldPlay *)gField)->unk3038 = 0.08f;
    }
    if (Math_GetDistance(((FieldPlay *)gField)->unk303C, ((FieldPlay *)gField)->unk3040, 0.0f, 0.0f) < 0.02f) {
        ((FieldPlay *)gField)->unk3054 = 0.0f;
        ((FieldPlay *)gField)->unk303C = 0.0f;
        ((FieldPlay *)gField)->unk3040 = 0.0f;
        ((FieldPlay *)gField)->unk3038 = 0.0f;
        ((FieldPlay *)gField)->unk3058 = 1;
    }
}

/* Moves the bat the batter let go and its broken piece, if there is one. */
void Bat_UpdateLoose(void) {
    gBrokenBatFuncs[((FieldPlay *)gField)->unk3058]();
    ((FieldPlay *)gField)->unk3020 *= 0.9f;
    ((FieldPlay *)gField)->unk3024 *= 0.9f;
    if ((f32)__fabs(((FieldPlay *)gField)->unk3020) < 0.0005f) {
        ((FieldPlay *)gField)->unk3020 = 0.0f;
    }
    if ((f32)__fabs(((FieldPlay *)gField)->unk3024) < 0.0005f) {
        ((FieldPlay *)gField)->unk3024 = 0.0f;
    }
    ((FieldPlay *)gField)->unk3014 = ((FieldPlay *)gField)->unk3014 + ((FieldPlay *)gField)->unk3020;
    ((FieldPlay *)gField)->unk3018 = ((FieldPlay *)gField)->unk3018 + ((FieldPlay *)gField)->unk3024;
}

/* seven numbers that no code left in the file reads */
#pragma force_active on
const f32 lbl_1_rodata_28FA4[7] = { 0.96f, 0.96f, 0.02f, 0.995f, 0.99f, 0.25f, 0.0f };
#pragma force_active reset
void (*gBrokenBatFuncs[4])(void) = {
    (void (*)(void))Bat_MoveBrokenPiece, (void (*)(void))fn_1_3FBE28, (void (*)(void))Bat_SlideBrokenPiece, 0
};
