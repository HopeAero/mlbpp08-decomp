/* LeagueScheduleMenu, LeagueScheduleRow and LeagueScheduleRowList. Code from 0x3A7DAC to 0x3A94E0 of ovl_main. */
#include "common.h"
#include "game/roster/offset_of.h"
#include "engine/file/files.h"
#include "game/match/field/field_play.h"
#include "game/types.h"
#include "game/league/types.h"
#include "engine/sound/sound.h"
#include "engine/file/surf_builder.h"
#include "engine/scene/node.h"
#include "engine/2d/picture.h"
#include "engine/system/engine.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "pair.h"
#include "game/match/announcer.h"
#include "game/match/hud/match_title.h"
#include "game/league/league_info_menus.h"
#include "game/league/league_options_menu.h"
#include "game/league/league_schedule.h"
#include "game/menu/keyboard.h"
#include "game/menu/name_keyboard.h"
#include "game/mii/mii.h"
#include "game/roster/pitch_chart.h"
#include "game/ui/label_and_slides.h"
#include "game/ui/number_text.h"
#include "game/league/league_match_card.h"
#include "game/ui/batter_grade_row.h"
#include "engine/file/file_data.h"
#include "game/success/success_game_over.h"
#include "game/league/league_schedule_menu_data.h"

/* League Schedule Row: 0x130 bytes. */
typedef struct LeagueScheduleRow {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 pad4[0xD8];
    /* 0DC */ s32 matchesPerDay;
    /* 0E0 */ void *unkE0;
    /* 00E4 */ void *unkE4;
    /* 0E8 */ void *unkE8;
    /* 0EC */ void *numberText;
    /* 00F0 */ void *unkF0;
    /* 00F4 */ s32 unkF4;
    /* 00F8 */ s32 unkF8;
    /* 00FC */ u8 objFC[0x10];
    /* 010C */ u8 obj10C[0x18];
    /* 0124 */ u8 obj124[0x4];
    /* 0128 */ u8 pad128[0x8];
} LeagueScheduleRow;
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
extern FieldPlay *gField;
extern s32 Input_IsUpPressed(s32);
extern s32 Input_IsDownPressed(s32);
extern s32 Input_IsRightPressed(s32);
extern s32 Input_IsLeftPressed(s32);
#pragma cplusplus on
extern "C" {
/* Message and texture ids of the two result windows (LeagueMatchCard_SetState to LeagueScheduleMatchCard_BuildParts): they start
 * their original file's .data, so they go first once this file is split at League_SetMatchIndex. */
extern u32 lbl_1_data_12A150[3];
}
#pragma cplusplus reset
#pragma cplusplus on
struct VObjC0 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54();
    virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual void vf64();
    virtual void vf68(); virtual void vf6C(); virtual void vf70(); virtual void vf74();
    virtual void vf78(); virtual void vf7C(); virtual void vf80(); virtual void vf84();
    virtual void vf88(); virtual void vf8C(); virtual void vf90(); virtual void vf94();
    virtual void vf98(); virtual void vf9C(); virtual void vfA0(); virtual void vfA4();
    virtual void vfA8(); virtual void vfAC(); virtual void vfB0(); virtual void vfB4();
    virtual void vfB8(); virtual void vfBC();
    virtual void vfC0(void *, int);
};
#pragma cplusplus reset
extern s32 Input_GetControllerType(s32);
extern void Picture_SetPalettes(void *, void *);
extern void NumberText_SetValue(void *, s32, s32, s32);

extern f32 lbl_1_rodata_28DD8[];
extern const f32 lbl_1_rodata_28DDC[];
static inline u8 conv_28DD8(u32 x) {
    return ((s32)((lbl_1_rodata_28DD8[0] + (f32)x) / lbl_1_rodata_28DDC[0])) & 7;
}
/* Index of the first of the four records whose counter has run out, or -1. */
#pragma push
#pragma dont_inline off
static inline s32 FindSpentRecord_3EB9E4(void) {
    s32 i;
    if (*(s32 *)(((u8 *)gField) + 0x11C) != 0) {
        return -1;
    }
    for (i = 0; i < 3; i++) {
        if (*(s8 *)(((u8 *)gField) + 0x225E + i * 0xAC) <= 0) {
            return i;
        }
    }
    return gField->runner[3].from <= 0 ? 3 : -1;
}
#pragma pop

extern void Pane_SetPos(void *, void *);
void LeagueScheduleMenu_SlideDayFast(void *arg0, s32 arg1);
void LeagueScheduleMenu_SetCursor(u8 *arg0, s32 arg1, s32 arg2);
void LeagueScheduleMenu_SetFocus(u8 *arg0, s32 arg1);
extern void fn_1_14348(void *);
extern void CursorFrame_SetStill(void *, s32);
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
extern u8 lbl_1_data_12C638[12];
void *LeagueScheduleRowList_Destroy(void *, s32);
void *LeagueScheduleMenu_Create(LeagueScheduleMenu *);
extern u8 lbl_1_data_12C548[240];
#pragma cplusplus on
extern "C" void Screen_SetState(void *, s32);
#pragma cplusplus reset
#pragma cplusplus on
typedef void (Obj38DEEC::*Obj38DEEC_PMF)();
extern "C" void Screen_Update(void *);
#pragma cplusplus reset

static inline u32 read12BE48(u8 *table, s32 offset) {
    return *(u32 *)(table + offset);
}
extern void SeasonLayout_GetPicturePosition(void *, s32, s32);
extern void *fn_1_CD830(void *, s32);
extern void *Picture_AddFromFile(void *, s32, u32, s32);
extern void *NumberText_CreateWithStyle(void *, void *, s32);
extern void NumberText_SetAlign(void *, s32);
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

extern void fn_1_17308(void *);
void Screen_Update(void *);
void Screen_SetState(void *, s32);

/* member-function state constants {0, -1, func} of PlayTask_Create */
extern Unk3DD330 lbl_1_data_131CD4;
extern __declspec(section ".data") u32 gSeasonFeats;

extern __declspec(section ".data") u32 gModeFormations;

extern __declspec(section ".data") u32 gLeagueManagedTeam;

extern void fn_1_CD87C(void *, int);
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

#pragma cplusplus on
extern "C" void Screen_SetState(void *, s32);

#pragma cplusplus reset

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

extern s32 Input_IsAcceptPressed(s32);
extern s32 Input_IsCancelPressed(s32);

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma dont_inline on

#pragma dont_inline reset

void Screen_Update(void *);

typedef struct VObjDel44E4D4 VObjDel44E4D4;

typedef struct VObjDel44E4D4 VObjDel44E4D4;

#pragma cplusplus on

#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus on
extern "C" s32 Input_IsUpPressed(s32);
extern "C" s32 Input_IsDownPressed(s32);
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

#pragma cplusplus on
extern "C" void Screen_SetState(void *, s32);

#pragma cplusplus reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma cplusplus on
extern "C" void Screen_SetState(void *, s32);

#pragma cplusplus reset

#pragma cplusplus on
extern "C" s32 Input_IsAcceptPressed(s32);
#pragma cplusplus reset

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

#pragma dont_inline on
extern "C" {
}

#pragma dont_inline reset

#pragma cplusplus reset

#pragma optimize_for_size on
#pragma peephole off

#pragma peephole reset
#pragma optimize_for_size reset

extern void SeasonScreen_Refresh(void *);
extern void fn_1_17308(void *);

#pragma cplusplus on
extern "C" void fn_1_17308(void *);

#pragma cplusplus reset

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
extern "C" {  }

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

#pragma cplusplus on
#define DEL397EEC(p) if (p) { delete p; p = 0; }
#define LOOP397EEC(n, base) { s32 i; s32 off; for (i = 0, off = 0; i < n; i++, off += 4) { DEL397EEC(*(D397EEC **)((u8 *)self + off + base)); } }
#define LOOPB397EEC(n, base) { s32 off; s32 i; for (i = 0, off = 0; i < n; i++, off += 4) { DEL397EEC(*(D397EEC **)((u8 *)self + off + base)); } }
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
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

extern void *lbl_1_data_12C398[];
extern void NumberText_SetValue(void *, s32, s32, s32);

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
extern "C" { void *fn_1_CD830(void *, s32);   }

#pragma cplusplus reset

#pragma opt_optimizecontrolflow off

#pragma opt_optimizecontrolflow reset
#pragma opt_strength_reduction off

#undef self
#pragma opt_strength_reduction reset

#pragma optimize_for_size on

#pragma optimize_for_size reset

#define Q ((void *)((u8 *)self + 0x2bb4))
#define SE() Sound_PlayEffect(Engine_GetSound(), 0x1000)

#pragma opt_common_subs off

#undef Q
#undef SE
#pragma opt_common_subs reset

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
#pragma function_align 4
#pragma opt_unroll_loops off

#pragma opt_unroll_loops reset
#pragma function_align reset
#pragma opt_unroll_loops reset

#pragma cplusplus on
#define DEL39E9D8(p) if (p) { delete p; p = 0; }

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
extern "C" {
extern void CursorFrame_SetStill(void *, s32);
extern void Screen_SetState(void *, s32);
}

#pragma cplusplus reset

#pragma opt_strength_reduction_strict on
void NumberText_SetValue(void *, s32, s32, s32);
typedef struct B39FB78 { u8 s[16]; } __attribute__((aligned(16))) B39FB78;

#pragma cplusplus on
extern "C" {
extern void *Picture_AddFromFile(void *, s32, u32, s32);
extern void SeasonLayout_GetPicturePosition(void *, s32, s32);
}
struct Vec3A02C8 { f32 v[4]; Vec3A02C8() {} } __attribute__((aligned(16)));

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

extern s32 Input_IsAcceptPressed(s32);
extern s32 Input_IsCancelPressed(s32);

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
#pragma cplusplus  on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on

extern void LeagueScheduleRow_BuildPlate(void *);
extern void LeagueScheduleRow_BuildMatches(u8 *);
extern void LeagueScheduleRow_LoadPalettes(u8 *);
extern void LeagueScheduleRow_SetToday(u8 *, s32);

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

#pragma cplusplus on
extern void *lbl_1_data_12C398[];
#pragma cplusplus reset

#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_strength_reduction reset
#pragma opt_common_subs reset

#pragma cplusplus  on

extern "C" void SeasonLayout_GetPicturePosition(void *, s32, s32);

typedef V3A7844 W3A7844 __attribute__((aligned(16)));
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset
#pragma cplusplus  on
#pragma ppc_iro_level 1
extern "C" void NumberText_SetAlign(void *, s32);
extern "C" void SeasonLayout_GetPicturePosition(void *, s32, s32);
extern "C" void *NumberText_CreateWithStyle(void *, void *, s32);
extern "C" void NumberText_SetValue(void *, s32, s32, s32);

struct V3A7994 { f32 x, y, z, w; } __attribute__((aligned(16)));
#pragma dont_inline on

#pragma dont_inline reset
#pragma ppc_iro_level reset
#pragma cplusplus reset

#pragma cplusplus on

extern "C" void *LeagueScheduleRow_Create(void *arg0) {
    Pane_Create(arg0);
    ((LeagueScheduleRow *)arg0)->vtable = ((u8 *)lbl_1_data_12C398);
    *(s32 *)((u8 *)&((LeagueScheduleRow *)arg0)->unkE0) = 0;
    *(s32 *)((u8 *)&((LeagueScheduleRow *)arg0)->unkE4) = 0;
    *(s32 *)((u8 *)&((LeagueScheduleRow *)arg0)->unkE8) = 0;
    *(s32 *)((u8 *)&((LeagueScheduleRow *)arg0)->numberText) = 0;
    *(s32 *)((u8 *)&((LeagueScheduleRow *)arg0)->unkF0) = 0;
    ((LeagueScheduleRow *)arg0)->unkF4 = 0;
    ((LeagueScheduleRow *)arg0)->unkF8 = 0;
    return arg0;
}

#pragma cplusplus on
#pragma opt_strength_reduction off
#pragma opt_common_subs off
extern "C" void *LeagueScheduleRow_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        s32 off;
        s32 i;
        ((LeagueScheduleRow *)arg0)->vtable = ((u8 *)lbl_1_data_12C398);
        if (((VObjDel44E4D4 *)((LeagueScheduleRow *)arg0)->unkE0) != 0) {
            delete ((VObjDel44E4D4 *)((LeagueScheduleRow *)arg0)->unkE0);
            *(VObjDel44E4D4 **)((u8 *)&((LeagueScheduleRow *)arg0)->unkE0) = 0;
        }
        if (((VObjDel44E4D4 *)((LeagueScheduleRow *)arg0)->unkE4) != 0) {
            delete ((VObjDel44E4D4 *)((LeagueScheduleRow *)arg0)->unkE4);
            *(VObjDel44E4D4 **)((u8 *)&((LeagueScheduleRow *)arg0)->unkE4) = 0;
        }
        if (((VObjDel44E4D4 *)((LeagueScheduleRow *)arg0)->unkE8) != 0) {
            delete ((VObjDel44E4D4 *)((LeagueScheduleRow *)arg0)->unkE8);
            *(VObjDel44E4D4 **)((u8 *)&((LeagueScheduleRow *)arg0)->unkE8) = 0;
        }
        if (((VObjDel44E4D4 *)((LeagueScheduleRow *)arg0)->numberText) != 0) {
            delete ((VObjDel44E4D4 *)((LeagueScheduleRow *)arg0)->numberText);
            *(VObjDel44E4D4 **)((u8 *)&((LeagueScheduleRow *)arg0)->numberText) = 0;
        }
        for (i = 0, off = 0; i < 3; i++, off += 4) {
            if (*(VObjDel44E4D4 * *)((u8 *)&((LeagueScheduleRow *)arg0)->unkF0 + off) != 0) {
                delete *(VObjDel44E4D4 **)((u8 *)&((LeagueScheduleRow *)arg0)->unkF0 + off);
                *(VObjDel44E4D4 * *)((u8 *)&((LeagueScheduleRow *)arg0)->unkF0 + off) = 0;
            }
        }
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void *LeagueScheduleRow_New(s32 arg0) {
    Obj3A76 *p = (Obj3A76 *)Memory_New(0x130);
    if (p != 0) {
        p = (Obj3A76 *)LeagueScheduleRow_Create(p);
    }
    p->vf20(arg0, -1);
    p->vf3C();
    return p;
}
#pragma cplusplus reset

#pragma cplusplus reset

void LeagueScheduleRow_Build(LeagueScheduleRow *self) {
    self->matchesPerDay = League_GetMatchesPerDay();
    LeagueScheduleRow_LoadPalettes((u8 *)self);
    LeagueScheduleRow_BuildPlate((u8 *)self);
    LeagueScheduleRow_BuildMatches((u8 *)self);
    LeagueScheduleRow_SetToday((u8 *)self, 0);
}

void LeagueScheduleRow_SetToday(u8 *arg0, s32 arg1) {
    LeagueScheduleRow *self = (LeagueScheduleRow *)arg0;
    s32 idx;
    s32 mode;
    if (arg1 == 0) {
        idx = 0;
        mode = 3;
    } else {
        idx = 1;
        mode = 2;
    }
    Picture_SetPalettes(self->unkE0, ((LeagueScheduleRow *)self)->objFC + idx * 8);
    Picture_SetPalettes(self->unkE8, &((LeagueScheduleRow *)self)->obj10C[8] + idx * 8);
    NumberText_SetColor(self->numberText, mode);
}

void LeagueScheduleRow_SetDay(u8 *arg0, s32 arg1) {
    NumberText_SetValue((void *)(*(s32 *)((u8 *)&((LeagueScheduleRow *)arg0)->numberText)), arg1, 1, 0);
}

#pragma cplusplus on
extern "C" void LeagueScheduleRow_SetMatch(LeagueScheduleRow *self, s32 arg1, const Unk3ABC14 &score) {
    if (arg1 < 0 || arg1 >= self->matchesPerDay) {
        return;
    }
    ((VCls396C50P *)((void **)((u8 *)&((LeagueScheduleRow *)self)->unkF0))[arg1])->vf3C((Unk3ABC14 *)&score);
}

s32 icons_3A81[2] = { 0x4002D954, 0x4002D63C };
static s32 plate_3A81 = 0x40022E7C;
static s32 pos0_3A81 = 0x4002D1B4;
static s32 pos1_3A81 = 0x4002D1B0;
s32 lbl_1_data_12C374[3] = { 0x4002D1B8, 0x4002D1BC, 0x4002D1C0 };
s32 lbl_1_data_12C380[2] = { 0x4008C620, 0x4008CC80 };
s32 signs_3A81[2] = { 0x400335E0, 0x40035420 };
static s32 win_3A81 = 0x40000020;
void LeagueScheduleRow_BuildPlate(void *p) {
    f32 a[4] __attribute__((aligned(16)));
    f32 b[4] __attribute__((aligned(16)));
    u8 *self = (u8 *)p;
    s32 *q;
    u32 i;
    ((LeagueScheduleRow *)self)->unkE4 = SurfBuilder_Create(0x40);
    q = icons_3A81;
    for (i = 0; i < 2; i++, q++) {
        SurfBuilder_AddGroup(((LeagueScheduleRow *)self)->unkE4, FILE_league_schedule, *q);
    }
    ((LeagueScheduleRow *)self)->unkE0 = ((void *(*)(void *))Picture_AddEmpty)(p);
    Pane_SetRoot(((LeagueScheduleRow *)self)->unkE0, 0);
    Picture_SetData(((LeagueScheduleRow *)self)->unkE0, SurfBuilder_Build(((LeagueScheduleRow *)self)->unkE4, 1));
    Picture_SetPalettes(((LeagueScheduleRow *)self)->unkE0, ((LeagueScheduleRow *)self)->objFC);
    ((LeagueScheduleRow *)self)->unkE8 = Picture_AddFromFile(p, FILE_league_com, plate_3A81, 0);
    Pane_SetRoot(((LeagueScheduleRow *)self)->unkE8, 0);
    SeasonLayout_GetPicturePosition(a, FILE_league_schedule, pos0_3A81);
    Pane_SetPos(((LeagueScheduleRow *)self)->unkE8, a);
    {
        s32 v[7] = {FILE_league_main, 0, 0x11001A, 0xFFFE, win_3A81, 0, 0};
        ((LeagueScheduleRow *)self)->numberText = NumberText_CreateWithStyle(p, v, 0x10);
    }
    Pane_SetRoot(((LeagueScheduleRow *)self)->numberText, 0);
    SeasonLayout_GetPicturePosition(b, FILE_league_schedule, pos1_3A81);
    Pane_SetPos(((LeagueScheduleRow *)self)->numberText, b);
    NumberText_SetAlign(((LeagueScheduleRow *)self)->numberText, 2);
}

#pragma cplusplus reset

void LeagueScheduleRow_BuildMatches(u8 *arg0) {
    u8 buf[0x10] __attribute__((aligned(16)));
    u8 *p = arg0;
    s32 *a = lbl_1_data_12C374;
    s32 i;
    for (i = 0; i < ((LeagueScheduleRow *)arg0)->matchesPerDay; i++) {
        void *h = LeagueScheduleMatchCard_New((struct VCls39890C *)arg0);
        ((LeagueScheduleRow *)p)->unkF0 = h;
        Pane_SetRoot(h, 0);
        SeasonLayout_GetPicturePosition(buf, FILE_league_schedule, *a);
        Pane_SetPos(((LeagueScheduleRow *)p)->unkF0, buf);
        p += 4;
        a++;
    }
}

#pragma use_lmw_stmw on
void LeagueScheduleRow_LoadPalettes(u8 *arg0) {
    s32 i;
    for (i = 0; i < 2; i++) {
        ((s32 *)arg0)[i + 0x43] = (s32)FileData_LoadPalette(FILE_env_common, lbl_1_data_12C380[i]);
        *(s32 **)(arg0 + i * 8 + 0x100) = (s32 *)(((LeagueScheduleRow *)arg0)->obj10C) + i;
        *(s32 *)(arg0 + i * 8 + OFFSET_OF(LeagueScheduleRow, objFC)) = 1;
        ((s32 *)arg0)[i + 0x49] = (s32)FileData_LoadPalette(FILE_league_com, signs_3A81[i]);
        *(s32 **)(arg0 + i * 8 + 0x118) = (s32 *)(((LeagueScheduleRow *)arg0)->obj124) + i;
        *(s32 *)(arg0 + i * 8 + 0x114) = 1;
    }
}

void *LeagueScheduleRowList_Create(void *arg0);
int LeagueScheduleRowList_Clear(void *arg0);
void *LeagueScheduleMenu_Create(LeagueScheduleMenu *self) {
    fn_1_CD830(self, 1);
    self->vtable = lbl_1_data_12C548;
    self->unk2BA4 = 0;
    self->unk2BB0 = 0;
    *(s32 *)&((LeagueScheduleMenu *)self)->unk2BBC = 0;
    self->unk2BC0 = 0;
    self->unk2BC4 = 0;
    self->unk2C10 = 0;
    self->unk2C14 = 0;
    self->unk2C18 = 0;
    LeagueScheduleRowList_Create(((LeagueScheduleMenu *)self)->obj2C1C);
    self->unk2D3C = 0;
    self->unk2D40 = 0;
    self->unk2D44 = 0;
    Slide_Create(((LeagueScheduleMenu *)self)->obj2D50);
    Math_ClearVec4((u8 *)&((LeagueScheduleMenu *)self)->unk2DD0);
    *(s32 *)&((LeagueScheduleMenu *)self)->messageWindow = 0;
    self->unk2BE8 = 0;
    self->unk2BEC = 0;
    self->unk2BF0 = 0;
    self->unk2BF4 = 0;
    self->unk2BF8 = 0;
    self->unk2BFC = 0;
    self->unk2C00 = 0;
    self->unk2C04 = 0;
    self->unk2C08 = 0;
    self->unk2C0C = 0;
    self->unk2BC8 = 0;
    self->unk2BCC = 0;
    self->unk2BD0 = 0;
    self->unk2BD4 = 0;
    self->unk2BD8 = 0;
    self->unk2BDC = 0;
    self->unk2BE0 = 0;
    self->unk2BE4 = 0;
    self->unk2BB4 = 0;
    self->unk2BB8 = 0;
    LeagueScheduleRowList_Clear((void *)((u32)self + OFFSET_OF(LeagueScheduleMenu, obj2C1C)));
    Slide_SetForgetsAtEnd((void *)((u32)self + OFFSET_OF(LeagueScheduleMenu, obj2D50)), 1);
    self->unk2BA8 = 0;
    self->unk2BAC = 0;
    switch (Input_GetControllerType(0)) {
    case 0:
    case 1:
        self->unk2BAC = 1;
        break;
    case 2:
        self->unk2BAC = 2;
        break;
    case 3:
        self->unk2BA8 = 1;
        self->unk2BAC = 3;
        break;
    }
    return self;
}

typedef struct LeagueScheduleRowList {
    /* 0000 */ u8 pad0[0x11C];
    /* 011C */ u32 unk11C;
} LeagueScheduleRowList;
void *LeagueScheduleRowList_Create(void *arg0) {
    ((LeagueScheduleRowList *)arg0)->unk11C = (u32)lbl_1_data_12C638;
    LeagueScheduleRowStore_Create(arg0);
    return arg0;
}

#pragma cplusplus reset

void *LeagueScheduleRowList_Destroy(register void *arg0, s32 arg1) {
    if (arg0 != 0) {
        LeagueScheduleRowStore_Destroy(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

int LeagueScheduleRowList_Clear(void *arg0) {
    return LeagueScheduleRowStore_Clear(arg0);
}

void *LeagueScheduleMenu_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        Slide_Destroy(((LeagueScheduleMenu *)arg0)->obj2D50, -1);
        LeagueScheduleRowList_Destroy(((LeagueScheduleMenu *)arg0)->obj2C1C, -1);
        fn_1_CD87C(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

void *LeagueScheduleMenu_New(void *arg0) {
    void *p = Memory_New(0x2DF0);
    if (p != 0) {
        p = LeagueScheduleMenu_Create(p);
    }
    Task_Start(p, arg0, -1);
    return p;
}
#pragma cplusplus on
extern "C" s32 *LeagueScheduleRowList_GetAt(void *, u32);
extern "C" int LeagueScheduleRowList_Clear(void *);
struct Obj3A8690 { virtual ~Obj3A8690(); };
struct Self3A8690 { u8 p0[0x2bc8]; Obj3A8690 *a8[8]; Obj3A8690 *a4[4]; Obj3A8690 *b4[4]; Obj3A8690 *c2[2]; };
#define DEL(p) delete (p)
extern "C" void LeagueScheduleMenu_Release(u8 *self) {
    s32 i;

    fn_1_E4D1C(self);
    if (((Obj3A8690 *)((LeagueScheduleMenu *)self)->unk2BC0)) {
        DEL(((Obj3A8690 *)((LeagueScheduleMenu *)self)->unk2BC0));
        *(Obj3A8690 * *)&((LeagueScheduleMenu *)self)->unk2BC0 = 0;
    }
    if (((Obj3A8690 *)((LeagueScheduleMenu *)self)->unk2BC4)) {
        DEL(((Obj3A8690 *)((LeagueScheduleMenu *)self)->unk2BC4));
        *(Obj3A8690 * *)&((LeagueScheduleMenu *)self)->unk2BC4 = 0;
    }
    if (((Obj3A8690 *)((LeagueScheduleMenu *)self)->unk2C10)) {
        DEL(((Obj3A8690 *)((LeagueScheduleMenu *)self)->unk2C10));
        *(Obj3A8690 * *)&((LeagueScheduleMenu *)self)->unk2C10 = 0;
    }
    if (((Obj3A8690 *)((LeagueScheduleMenu *)self)->unk2C14)) {
        DEL(((Obj3A8690 *)((LeagueScheduleMenu *)self)->unk2C14));
        *(Obj3A8690 * *)&((LeagueScheduleMenu *)self)->unk2C14 = 0;
    }
    if (((Obj3A8690 *)((LeagueScheduleMenu *)self)->unk2C18)) {
        DEL(((Obj3A8690 *)((LeagueScheduleMenu *)self)->unk2C18));
        *(Obj3A8690 * *)&((LeagueScheduleMenu *)self)->unk2C18 = 0;
    }
    if (((Obj3A8690 *)((LeagueScheduleMenu *)self)->unk2D3C)) {
        DEL(((Obj3A8690 *)((LeagueScheduleMenu *)self)->unk2D3C));
        *(Obj3A8690 * *)&((LeagueScheduleMenu *)self)->unk2D3C = 0;
    }
    if (((Obj3A8690 *)((LeagueScheduleMenu *)self)->unk2D40)) {
        DEL(((Obj3A8690 *)((LeagueScheduleMenu *)self)->unk2D40));
        *(Obj3A8690 * *)&((LeagueScheduleMenu *)self)->unk2D40 = 0;
    }
    if (((Obj3A8690 *)((LeagueScheduleMenu *)self)->unk2D44)) {
        DEL(((Obj3A8690 *)((LeagueScheduleMenu *)self)->unk2D44));
        *(Obj3A8690 * *)&((LeagueScheduleMenu *)self)->unk2D44 = 0;
    }
    if (((Obj3A8690 *)((LeagueScheduleMenu *)self)->messageWindow)) {
        DEL(((Obj3A8690 *)((LeagueScheduleMenu *)self)->messageWindow));
        ((Obj3A8690 *)((LeagueScheduleMenu *)self)->messageWindow) = 0;
    }
    if (((Obj3A8690 *)((LeagueScheduleMenu *)self)->unk2BBC)) {
        DEL(((Obj3A8690 *)((LeagueScheduleMenu *)self)->unk2BBC));
        ((Obj3A8690 *)((LeagueScheduleMenu *)self)->unk2BBC) = 0;
    }
    for (i = 0; i < 4; i++) {
        if (((Self3A8690 *)self)->a4[i]) {
            DEL(((Self3A8690 *)self)->a4[i]);
            ((Self3A8690 *)self)->a4[i] = 0;
        }
    }
    for (i = 0; i < 4; i++) {
        if (((Self3A8690 *)self)->b4[i]) {
            DEL(((Self3A8690 *)self)->b4[i]);
            ((Self3A8690 *)self)->b4[i] = 0;
        }
    }
    for (i = 0; i < 2; i++) {
        if (((Self3A8690 *)self)->c2[i]) {
            DEL(((Self3A8690 *)self)->c2[i]);
            ((Self3A8690 *)self)->c2[i] = 0;
        }
    }
    for (i = 0; i < 8; i++) {
        if (((Self3A8690 *)self)->a8[i]) {
            DEL(((Self3A8690 *)self)->a8[i]);
            ((Self3A8690 *)self)->a8[i] = 0;
        }
    }
    for (i = 0; i < 4; i++) {
        if (*LeagueScheduleRowList_GetAt(self + OFFSET_OF(LeagueScheduleMenu, obj2C1C), i)) {
            DEL(*(Obj3A8690 **)LeagueScheduleRowList_GetAt(self + OFFSET_OF(LeagueScheduleMenu, obj2C1C), i));
            *LeagueScheduleRowList_GetAt(self + OFFSET_OF(LeagueScheduleMenu, obj2C1C), i) = 0;
        }
    }
    LeagueScheduleRowList_Clear(((LeagueScheduleMenu *)self)->obj2C1C);
}
#undef DEL
#pragma cplusplus reset

s32 LeagueScheduleMenu_GetCursor(void *, s32);
s32 *LeagueScheduleRowList_GetAt(void *arg0, u32 arg1) {
    return LeagueScheduleRowStore_GetRow(arg0, arg1);
}

#pragma cplusplus on
extern "C" s32 LeagueScheduleMenu_SelectOption(Fn388900Obj *arg0, s32 arg1) {
    arg0->vfC0(0x1A1, 0);
    if (arg1 == 1) {
        League_SetSkipDay(LeagueScheduleMenu_GetCursor(arg0, 1) + 1);
        League_StartSkip();
    }
    return 1;
}
#pragma cplusplus reset

s32 LeagueScheduleMenu_GetCursor(void *arg0, s32 arg1) {
    return ((s32 *)&((LeagueScheduleMenu *)arg0)->unk2BB4)[arg1];
}

#pragma cplusplus on
extern "C" int LeagueScheduleMenu_GoBack(void *arg0) {
    ((struct VObjC0 *)arg0)->vfC0((void *)0x1A1, 0);
    return 1;
}
#pragma cplusplus reset

extern u8 lbl_1_rodata_284D8[24];
void LeagueScheduleMenu_RequestFiles(void *arg0) {
    fn_1_230268(arg0);
    Scene_SetFiles(Scene_GetManager(), lbl_1_rodata_284D8, 1);
}

extern void LeagueScheduleMenu_InitCursor(void *);
extern s32 LeagueScheduleMenu_GetStep(void *);
extern void LeagueScheduleMenu_UpdateInput(void *);
void LeagueScheduleMenu_Build(void *arg0) {
    fn_1_CD8D4(arg0);
    LeagueScheduleMenu_BuildButtons(arg0);
    LeagueScheduleMenu_BuildHeading(arg0);
    LeagueScheduleMenu_BuildRows(arg0);
    LeagueScheduleMenu_BuildCursor(arg0);
    LeagueScheduleMenu_BuildMessage(arg0);
    LeagueScheduleMenu_InitCursor(arg0);
}

void LeagueScheduleMenu_Update(void *arg0) {
    Screen_Update(arg0);
    switch (LeagueScheduleMenu_GetStep(arg0)) {
    case 0:
        LeagueScheduleMenu_UpdateInput(arg0);
        break;
    case 1:
        LeagueScheduleMenu_UpdateSlide(arg0);
        break;
    case 2:
        LeagueScheduleMenu_UpdateMessage(arg0);
        break;
    }
}

s32 LeagueScheduleMenu_GetStep(void* arg0) { return *(s32*)&((LeagueScheduleMenu *)arg0)->unk2BA4; }

void LeagueScheduleMenu_StartEnter(LeagueScheduleMenu *self) {
    fn_1_14348(self);
    CursorFrame_SetStill(self->unk2BBC, 1);
}

void LeagueScheduleMenu_Refresh(LeagueScheduleMenu *self) {
    SeasonScreen_Refresh((u8 *)self);
    LeagueScheduleMenu_PlaceCursor((u8 *)self);
    CursorFrame_SetStill(self->unk2BBC, 0);
}

void LeagueScheduleMenu_StartLeave(LeagueScheduleMenu *self) {
    fn_1_17308(self);
    CursorFrame_SetStill(self->unk2BBC, 1);
}

#pragma dont_inline off
static inline s32 Get3A8C80(void) {
    if (fn_1_C4044() != 0) {
        return ((s32 (*)(void))League_GetDayCount)();
    }
    return League_GetDay() + 1;
}
static inline s32 Next3A8C80(void) {
    return Get3A8C80();
}
void LeagueScheduleMenu_InitCursor(void *arg0) {
    s32 i;
    for (i = 0; i < 2; i++) {
        LeagueScheduleMenu_SetCursor(arg0, i, 0);
    }
    LeagueScheduleMenu_SetFocus(arg0, 0);
    LeagueScheduleMenu_ShowDay(arg0, Next3A8C80());
    LeagueScheduleMenu_RefreshArrows(arg0);
}
#pragma dont_inline reset

void LeagueScheduleMenu_SetCursor(u8 *arg0, s32 arg1, s32 arg2) {
    ((s32 *)&((LeagueScheduleMenu *)arg0)->unk2BB4)[arg1] = arg2;
    LeagueScheduleMenu_PlaceCursor(arg0);
}

void LeagueScheduleMenu_SetFocus(u8 *arg0, s32 arg1) {
    ((LeagueScheduleMenu *)arg0)->unk2BB0 = arg1;
    LeagueScheduleMenu_RefreshCursor(arg0);
}

#pragma cplusplus on
class C3A8;
extern "C" s32 fn_1_7AB70(s32);
extern "C" s32 fn_1_7AC04(s32);
extern "C" s32 fn_1_7AC98(void *);
extern "C" s32 fn_1_7AD3C(void *);
extern "C" s32 Input_IsCancelPressed(s32);
extern "C" void LeagueScheduleMenu_GoToNextDay(void *);
extern "C" void LeagueScheduleMenu_GoToPreviousDay(void *);
extern "C" void LeagueScheduleMenu_GoToNextDayFast(void *);
extern "C" void LeagueScheduleMenu_GoToPreviousDayFast(void *);
extern "C" void LeagueScheduleMenu_LeaveByUpDown(C3A8 *);
extern "C" void LeagueScheduleMenu_MoveRight(u8 *);
extern "C" void LeagueScheduleMenu_MoveLeft(u8 *);
extern "C" void LeagueScheduleMenu_PressAccept(void *);
extern "C" void LeagueScheduleMenu_PressCancel(u8 *);
extern "C" void LeagueScheduleMenu_UpdateInput(void *arg0) {
    if (fn_1_7AB70(0) != 0) {
        LeagueScheduleMenu_GoToNextDay(arg0);
    } else if (fn_1_7AC04(0) != 0) {
        LeagueScheduleMenu_GoToPreviousDay(arg0);
    } else if (fn_1_7AC98(0) != 0) {
        LeagueScheduleMenu_GoToNextDayFast(arg0);
    } else if (fn_1_7AD3C(0) != 0) {
        LeagueScheduleMenu_GoToPreviousDayFast(arg0);
    } else if (Input_IsUpPressed(0) != 0) {
        LeagueScheduleMenu_LeaveByUpDown((C3A8 *)arg0);
    } else if (Input_IsDownPressed(0) != 0) {
        LeagueScheduleMenu_LeaveByUpDown((C3A8 *)arg0);
    } else if (Input_IsRightPressed(0) != 0) {
        LeagueScheduleMenu_MoveRight((u8 *)arg0);
    } else if (Input_IsLeftPressed(0) != 0) {
        LeagueScheduleMenu_MoveLeft((u8 *)arg0);
    } else if (Input_IsAcceptPressed(0) != 0) {
        LeagueScheduleMenu_PressAccept(arg0);
    } else if (Input_IsCancelPressed(0) != 0) {
        LeagueScheduleMenu_PressCancel((u8 *)arg0);
    }
}
#pragma cplusplus reset

#pragma cplusplus on
class C3A8 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54();
    virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual void vf64();
    virtual void vf68(); virtual void vf6C(); virtual void vf70(); virtual void vf74();
    virtual void vf78(); virtual void vf7C(); virtual void vf80(); virtual void vf84();
    virtual void vf88(); virtual void vf8C(); virtual void vf90(); virtual void vf94();
    virtual void vf98(); virtual void vf9C(); virtual void vfA0(); virtual void vfA4();
    virtual void vfA8(); virtual void vfAC(); virtual void vfB0(); virtual void vfB4();
    virtual void vfB8(); virtual s32 vfBC();
};
extern "C" s32 LeagueScheduleMenu_GetFocus(u8 *arg0);
extern "C" void LeagueScheduleMenu_LeaveByUpDown(C3A8 *arg0) {
    if (LeagueScheduleMenu_GetFocus((u8 *)arg0) == 0) {
        if (arg0->vfBC()) {
            Sound_PlayEffect(Engine_GetSound(), 0x100E);
            Screen_SetState(arg0, 7);
        }
    }
}
#pragma cplusplus reset

s32 LeagueScheduleMenu_GetFocus(u8 *arg0) {
    return ((LeagueScheduleMenu *)arg0)->unk2BB0;
}

s32 LeagueScheduleMenu_GetFirstSelectable(u8 *arg0);
s32 LeagueScheduleMenu_GetLastSelectable(u8 *arg0);
void LeagueScheduleMenu_SetSelected(u8 *arg0, s32 arg1);
void LeagueScheduleMenu_SetCursor(u8 *arg0, s32 arg1, s32 arg2);
s32 LeagueScheduleMenu_GetSelected(u8 *arg0);
void LeagueScheduleMenu_MoveLeft(u8 *arg0) {
    if (LeagueScheduleMenu_GetFocus(arg0) == 0) {
        s32 v = ((s32 (*)(u8 *arg0))LeagueScheduleMenu_GetSelected)(arg0);
        v--;
        if (v < LeagueScheduleMenu_GetFirstSelectable(arg0)) {
            v = LeagueScheduleMenu_GetLastSelectable(arg0);
            if (v - LeagueScheduleMenu_GetFirstSelectable(arg0) + 1 <= 2) {
                return;
            }
            v = LeagueScheduleMenu_GetLastSelectable(arg0);
        }
        LeagueScheduleMenu_SetSelected(arg0, v);
        LeagueScheduleMenu_PlayCursorSound(arg0);
    }
}

s32 LeagueScheduleMenu_GetSelected(u8 *arg0) {
    return LeagueScheduleMenu_GetCursor(arg0, LeagueScheduleMenu_GetCursorSlot(arg0, LeagueScheduleMenu_GetFocus(arg0)));
}

s32 LeagueScheduleMenu_GetFirstSelectable(u8 *arg0) {
    return LeagueScheduleMenu_GetFirstItem(arg0, LeagueScheduleMenu_GetCursorSlot(arg0, LeagueScheduleMenu_GetFocus(arg0)));
}

s32 LeagueScheduleMenu_GetLastSelectable(u8 *arg0) {
    return LeagueScheduleMenu_GetLastItem(arg0, LeagueScheduleMenu_GetCursorSlot(arg0, LeagueScheduleMenu_GetFocus(arg0)));
}

void LeagueScheduleMenu_SetSelected(u8 *arg0, s32 arg1) {
    LeagueScheduleMenu_SetCursor(arg0, LeagueScheduleMenu_GetCursorSlot(arg0, LeagueScheduleMenu_GetFocus(arg0)), arg1);
}

void LeagueScheduleMenu_MoveRight(u8 *arg0) {
    if (LeagueScheduleMenu_GetFocus(arg0) == 0) {
        s32 v = LeagueScheduleMenu_GetSelected(arg0);
        v++;
        if (v > LeagueScheduleMenu_GetLastSelectable(arg0)) {
            v = LeagueScheduleMenu_GetLastSelectable(arg0);
            if (v - LeagueScheduleMenu_GetFirstSelectable(arg0) + 1 <= 2) {
                return;
            }
            v = LeagueScheduleMenu_GetFirstSelectable(arg0);
        }
        LeagueScheduleMenu_SetSelected(arg0, v);
        LeagueScheduleMenu_PlayCursorSound(arg0);
    }
}

void LeagueScheduleMenu_SlideDay(void *arg0, s32 arg1);
void LeagueScheduleMenu_GoToPreviousDay(void *arg0) {
    if (LeagueScheduleMenu_StepDay(arg0, 0) != 0) {
        LeagueScheduleMenu_SlideDay(arg0, 0);
    }
}

void LeagueScheduleMenu_SlideDay(void *arg0, s32 arg1) {
    LeagueScheduleMenu_StartSlide(arg0, arg1, 8);
    LeagueScheduleMenu_PlaySlideSound(arg0);
}

void LeagueScheduleMenu_GoToNextDay(void *arg0) {
    if (LeagueScheduleMenu_StepDay(arg0, 1) != 0) {
        LeagueScheduleMenu_SlideDay(arg0, 1);
    }
}

void LeagueScheduleMenu_GoToPreviousDayFast(void *arg0) {
    if (LeagueScheduleMenu_StepDay(arg0, 0) != 0) {
        LeagueScheduleMenu_SlideDayFast(arg0, 0);
    }
}

void LeagueScheduleMenu_SlideDayFast(void *arg0, s32 arg1) {
    LeagueScheduleMenu_StartSlide(arg0, arg1, 4);
    LeagueScheduleMenu_PlayFastSlideSound(arg0);
}

void LeagueScheduleMenu_GoToNextDayFast(void *arg0) {
    if (LeagueScheduleMenu_StepDay(arg0, 1) != 0) {
        LeagueScheduleMenu_SlideDayFast(arg0, 1);
    }
}

#pragma cplusplus on
extern "C" void LeagueScheduleMenu_PressAccept(void *arg0) {
    u8 *p = (u8 *)arg0;
    switch (LeagueScheduleMenu_GetFocus(p)) {
    case 0:
        switch (LeagueScheduleMenu_GetSelected(p)) {
        case 0:
            if (((Obj38C4D4 *)p)->vfB8(LeagueScheduleMenu_GetSelected(p)) != 0) {
                Sound_PlayEffect(Engine_GetSound(), 0x1001);
                Screen_SetState(p, 7);
            } else {
                Sound_PlayEffect(Engine_GetSound(), 0x1003);
            }
            break;
        case 1:
            LeagueScheduleMenu_SetFocus(p, 1);
            Sound_PlayEffect(Engine_GetSound(), 0x218d);
            break;
        }
        break;
    case 1: {
        s32 n = League_GetDay();
        if (LeagueScheduleMenu_GetSelected(p) >= n) {
            if (((Obj38C4D4 *)p)->vfB8(1) != 0) {
                Sound_PlayEffect(Engine_GetSound(), 0x1001);
                Screen_SetState(p, 7);
            } else {
                Sound_PlayEffect(Engine_GetSound(), 0x1003);
            }
        } else {
            if (fn_1_C4044() != 0) {
                LeagueScheduleMenu_ShowMessage(p);
            }
            Sound_PlayEffect(Engine_GetSound(), 0x1003);
        }
        break;
    }
    }
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void LeagueScheduleMenu_PressCancel(u8 *arg0) {
    switch (LeagueScheduleMenu_GetFocus(arg0)) {
    case 0:
        switch (LeagueScheduleMenu_GetSelected(arg0)) {
        case 0:
            if (((Obj38C4D4 *)arg0)->vfBC() != 0) {
                Sound_PlayEffect(Engine_GetSound(), 0x1002);
                Screen_SetState(arg0, 7);
            } else {
                Sound_PlayEffect(Engine_GetSound(), 0x1003);
            }
            break;
        case 1:
            Sound_PlayEffect(Engine_GetSound(), 0x1002);
            LeagueScheduleMenu_SetSelected(arg0, 0);
            break;
        }
        break;
    case 1:
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
        LeagueScheduleMenu_SetFocus(arg0, 0);
        break;
    }
}

extern "C" void Pane_Update(void *);
extern "C" void Pane_Draw(void *);
extern "C" void Pane_UpdateMatrix(void *);
void *lbl_1_data_12C398[34] = {
    0, 0, (void *)LeagueScheduleRow_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)LeagueScheduleRow_Build, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0
};
