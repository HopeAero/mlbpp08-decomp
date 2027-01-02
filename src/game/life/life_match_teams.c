/* SeasonOptions, KeyboardText and OptionList. Code from 0x3FCE7C to 0x400B98 of ovl_main. */
#include "common.h"
#include "game/roster/offset_of.h"
#include "engine/2d/types.h"
#include "game/life/life_input_panel_data.h"
#include "game/life/life_match_data.h"
#include "game/life/option_list_data.h"
#include "game/life/picture_option_data.h"
#include "game/life/season_option_bits_data.h"
#include "game/match/game_state.h"
#include "game/ui/screen_types.h"
#include "engine/file/files.h"
#include "game/types.h"
#include "engine/sound/sound.h"
#include "engine/scene/node.h"
#include "engine/2d/update_task.h"
#include "engine/2d/picture.h"
#include "engine/system/engine.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "pair.h"
#include "game/match/announcer.h"
#include "game/match/field/play_calls.h"
#include "engine/gfx/random.h"
#include "game/league/league_info_menus.h"
#include "game/league/league_options_menu.h"
#include "game/life/life_contact_panel.h"
#include "game/life/life_start_days.h"
#include "game/menu/keyboard.h"
#include "game/menu/match_options_menu.h"
#include "game/model/model.h"
#include "game/roster/pitch_chart.h"
#include "game/roster/player_code.h"
#include "game/season/condition_and_rotation.h"
#include "game/season/season_setup_and_calendar.h"
#include "game/ui/label_and_slides.h"
#include "game/ui/panel.h"
#include "game/ui/stretch_frame.h"
#include "game/match/lineup_sort.h"
#include "game/roster/player_pack.h"
#include "game/season/roster_plan.h"
#include "game/sound/voice_team_menu.h"
#include "game/ui/batter_grade_row.h"
#include "game/match/lineup_rating.h"
#include "game/menu/display_style_menu.h"
#include "game/roster/batting_record_panel.h"

/* 0x6D0 bytes */
typedef struct LifeTypePanel {
    /* 000 */ LifeInputPanel panel;
    /* 134 */ void *unk134;
    /* 138 */ u8 pad138[0x8];
    /* 140 */ Picture picture;
    /* 234 */ u8 pad234[0xC];
    /* 240 */ u8 obj240[0x400];
    /* 640 */ void *unk640;
    /* 644 */ ListCursor cursor;
    /* 6B0 */ f32 unk6B0;
    /* 6B4 */ f32 unk6B4;
    /* 6B8 */ u8 pad6B8[0x8];
    /* 6C0 */ u32 unk6C0;
    /* 6C4 */ u32 unk6C4;
    /* 6C8 */ u8 pad6C8[0x8];
} LifeTypePanel;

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
struct Cur3FEF30 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14();
    virtual void v44(); virtual void v48(); virtual void s17(); virtual void s18();
    virtual int v54();
};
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
extern s32 Input_IsUpPressed(s32);
extern s32 Input_IsDownPressed(s32);
extern s32 Input_IsRightPressed(s32);
extern s32 Input_IsLeftPressed(s32);
extern void *Picture_ResolveData(s32, uintptr_t);
extern void __destroy_arr(void *, void *, s32, s32);
extern void *LifeTypePanel_Create(void *);
extern void *LifeInputPanel_Create(void *);
extern void *LifeInputPanel_Destroy(void *, s32);
extern void *lbl_1_data_1323B8[];
extern void fn_1_3FE010();
typedef struct LNode3FF { struct LNode3FF *next; struct LNode3FF *prev; } LNode3FF;
typedef struct LHead3FF { u8 pad[4]; LNode3FF *first; LNode3FF *last; } LHead3FF;
#pragma cplusplus on
class Obj400270 { public: virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C(); virtual void v50(void *); };
#pragma cplusplus reset
extern void Lineup_SetUnsortedTeam();
typedef struct List3FECC4 {
    void *vt;
    void *prev;
    void *next;
    s32 f0C;
    s32 f10;
    u8 f14;
} List3FECC4;
extern void *lbl_1_data_132320[];
#pragma cplusplus on
class Obj3FEE0C { public: virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void *v4C(); };
#pragma cplusplus reset
#pragma cplusplus on
class Obj3FF23C { public: virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual s32 v3C(); virtual s32 v40(); virtual void v44(); virtual void v48(); };
#pragma cplusplus reset

extern f32 lbl_1_rodata_28DD8[];
extern const f32 lbl_1_rodata_28DDC[];
static inline u8 conv_28DD8(u32 x) {
    return ((s32)((lbl_1_rodata_28DD8[0] + (f32)x) / lbl_1_rodata_28DDC[0])) & 7;
}
extern void *lbl_1_data_132298[];
extern u8 *gMatch;

extern void *memcpy(void *, const void *, unsigned long);
extern void *lbl_1_data_132170[];
extern void *lbl_1_data_1321D0[];
extern void *lbl_1_data_132230[];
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

extern void SeasonLayout_GetPicturePosition(void *, s32, s32);
extern void *memset(void *, int, u32);
void* ModeMatch_Get(void);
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

extern void LifeMatch_AddGenerator(u8 *, void *);
s32 ListCursor_MoveUp(void *);

extern s32 lbl_1_bss_12060;
extern s32 lbl_1_bss_12064;

extern __declspec(section ".data") u32 gSeasonFeats;

extern __declspec(section ".data") u32 gModeFormations;

extern __declspec(section ".data") u32 gLeagueManagedTeam;

void *Roster_GetSlot(void *, s32);
void *PlayerTable_GetById(s32);
s32 Roster_CountPlayers(void);
typedef struct Unk8003E330 {
 void* unk0;
 s32 unk4;
 u8 unk8[12];
 s32 unk14;
 u8 unk18[92];
   void* unk74;
} Unk8003E330;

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

u8 PackedPlayer_GetMainPosition();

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

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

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

#pragma cplusplus on
extern "C" void *ModeMatch_Get(void);

#pragma cplusplus reset

#pragma dont_inline reset

#pragma dont_inline on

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

extern void* memset(void*, int, unsigned long);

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

#pragma cplusplus on
extern "C" s32 Roster_CountPlayers(void);

#pragma cplusplus reset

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

s32 ListCursor_MoveDown(void *);

s32 ListCursor_MoveLeft(void *);

s32 ListCursor_MoveRight(void *);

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

#pragma optimize_for_size reset
#pragma cplusplus reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma dont_inline reset

extern void __construct_array(void *, void *, void *, u32, u32);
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
extern "C" s32 Input_IsCancelPressed(s32);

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


extern s32 Input_IsAcceptPressed(s32);
extern s32 Input_IsCancelPressed(s32);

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

void *memset(void *, int, unsigned long);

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
        if (Play_GetScene() != 0 && ((void **)((u8 *)Play_GetScene() + 0xF0))[slot] != 0) {
            r = FieldModel_GetMotion(((void **)((u8 *)Play_GetScene() + 0xF0))[slot], 0, 2);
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
        if (Play_GetScene() != 0 && ((void **)((u8 *)Play_GetScene() + 0xF0))[slot] != 0) {
            r = FieldModel_GetMotion(((void **)((u8 *)Play_GetScene() + 0xF0))[slot], 0, 2);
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
        if (Play_GetScene() != 0 && ((void **)((u8 *)Play_GetScene() + 0xF0))[slot] != 0) {
            r = FieldModel_GetMotion(((void **)((u8 *)Play_GetScene() + 0xF0))[slot], 0, 2);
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

#pragma fp_contract off

#pragma fp_contract reset

#pragma optimize_for_size on

#pragma optimize_for_size reset

/* Defined after its callers so they keep their calls (retail doesn't inline it). */

extern const u32 lbl_1_rodata_14CE8;
extern void *Label_Add(void *, s32, s32);
#pragma cplusplus on
class VtObj3FD378 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(void *);
};
#pragma cplusplus reset
#pragma fp_contract off

typedef struct OptionNode {
    /* 0000 */ u8 pad0[0xE4];
    /* 00E4 */ void *unkE4;
    /* 00E8 */ s32 unkE8;
    /* 00EC */ s32 unkEC;
    /* 00F0 */ s32 unkF0;
    /* 00F4 */ s32 unkF4;
    /* 00F8 */ s32 unkF8;
    /* 00FC */ s32 unkFC;
} OptionNode;
/* Starts one item of the match options list, with its number and the item it leads to in each direction. */
void *OptionNode_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    Pane_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_1321D0);
    ((OptionNode *)arg0)->unkE8 = arg2;
    ((OptionNode *)arg0)->unkEC = arg1;
    ((OptionNode *)arg0)->unkF0 = arg3;
    ((OptionNode *)arg0)->unkF4 = arg4;
    ((OptionNode *)arg0)->unkF8 = arg5;
    ((OptionNode *)arg0)->unkFC = arg6;
    ((OptionNode *)arg0)->unkE4 = arg0;
    return arg0;
}

#pragma fp_contract on
/* Starts one item of the match options list from a ready made row with its number and links. */
void *OptionNode_CreateFromTable(void *arg0, s32 arg1, s32 *__restrict arg2) {
    Pane_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_1321D0);
    ((OptionNode *)arg0)->unkE8 = arg2[0];
    ((OptionNode *)arg0)->unkEC = arg1;
    ((OptionNode *)arg0)->unkF0 = arg2[1];
    ((OptionNode *)arg0)->unkF4 = arg2[2];
    ((OptionNode *)arg0)->unkF8 = arg2[3];
    ((OptionNode *)arg0)->unkFC = arg2[4];
    ((OptionNode *)arg0)->unkE4 = arg0;
    return arg0;
}

/* Deletes one item of the match options list. */
s32 OptionNode_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        Pane_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

/* Deletes an empty item of the match options list. */
void *EmptyOption_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        if (arg0 != 0) Pane_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

/* 0x100 bytes */
typedef struct EmptyOption {
    /* 000 */ Pane pane;
    /* 0DC */ u8 padDC[0x8];
    /* 0E4 */ void *unkE4;
    /* 0E8 */ s32 unkE8;
    /* 0EC */ s32 unkEC;
    /* 0F0 */ s32 unkF0;
    /* 0F4 */ s32 unkF4;
    /* 0F8 */ s32 unkF8;
    /* 0FC */ s32 unkFC;
} EmptyOption;

/* Creates an item of the match options list that shows nothing and only fills its place. */
void *EmptyOption_New(void *arg0, s32 arg1) {
    void *obj = Memory_NewInHeap(0x100, 1);
    if (obj != 0) {
        Pane_Create(obj);
        ((EmptyOption *)obj)->unkE8 = arg1;
        ((EmptyOption *)obj)->unkEC = 0;
        ((EmptyOption *)obj)->unkF0 = -1;
        ((EmptyOption *)obj)->unkF4 = -1;
        ((EmptyOption *)obj)->unkF8 = -1;
        ((EmptyOption *)obj)->unkFC = -1;
        ((EmptyOption *)obj)->unkE4 = obj;
        *(void **)obj = ((u8 *)lbl_1_data_132170);
    }
    if (obj != 0) Screen_AttachNode(obj, (s32)arg0);
    return obj;
}

#pragma cplusplus on
extern "C" void *memcpy(void *, const void *, unsigned long);
struct VObj3FD3C4 {
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(void *);
};
struct V3FD4FC {
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54();
    virtual void v58(); virtual void v5C(); virtual void v60(void *);
};
/* 0x110 bytes */
typedef struct KeyboardText {
    /* 000 */ Pane pane;
    /* 0DC */ u8 padDC[0x24];
    /* 100 */ void *label;
    /* 104 */ void *chars;
    /* 108 */ s32 unk108;
    /* 10C */ u8 pad10C[0x4];
} KeyboardText;

static inline void vcall3FD4FC(void *p, void *a) { ((V3FD4FC *)p)->v60(a); }
/* Deletes the text written with the on-screen keyboard. */
extern "C" void *KeyboardText_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_132230);
        if (((KeyboardText *)arg0)->chars != 0) {
            Memory_DeleteArray(((KeyboardText *)arg0)->chars);
            *(s32 *)((u8 *)&((KeyboardText *)arg0)->chars) = 0;
        }
        Obj3FD0C4 *p = ((Obj3FD0C4 *)((KeyboardText *)arg0)->label);
        if (p != 0) {
            if (p != 0) p->vf08(1);
            *(s32 *)((u8 *)&((KeyboardText *)arg0)->label) = 0;
        }
        if (arg0 != 0) Pane_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

/* Creates the line where the text typed on the on-screen keyboard is seen. */
extern "C" void KeyboardText_AddLabel(u8 *arg0, s32 arg1) {
    #pragma peephole off
    ((KeyboardText *)arg0)->label = Label_Add(arg0, 0x15, (u16)lbl_1_rodata_14CE8);
    Pane_SetRoot(((KeyboardText *)arg0)->label, 0);
    if (arg1 == 0) {
        Label_SetFont(((KeyboardText *)arg0)->label, 2);
    }
    #pragma peephole reset
}
#pragma function_align 4
#pragma dont_inline off
#pragma inline_depth(8)
struct V3FD1E4 { virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40(u16 *); };
struct S3FD1E4 { u8 pad[0x100]; V3FD1E4 *obj; u16 *text; s32 size; };
static inline s32 Len3FD1E4(const u16 *s) { s32 n = 0; while (s[n] != 0xFFFF) n++; return n; }
static inline void CopyN3FD1E4(u16 *d, const u16 *s, s32 n) {
    while (*s != 0xFFFF) {
        *d++ = *s++;
        if (--n <= 0) break;
    }
    *d = 0xFFFF;
}
static inline void Copy3FD1E4(u16 *d, const u16 *s) {
    while (*s != 0xFFFF) {
        *d++ = *s++;
    }
    *d = 0xFFFF;
}
/* Changes how many letters the typed text can hold and keeps what was written. */
extern "C" void KeyboardText_SetLimit(S3FD1E4 *self, s32 size) {
    if (size != self->size) {
        u16 *old = 0;
        if (self->text != 0 && Len3FD1E4(self->text) > 0) {
            old = (u16 *)Memory_NewArrayInHeap((self->size + 1) * 2, 1);
            memset(old, 0, (self->size + 1) * 2);
            CopyN3FD1E4(old, self->text, self->size);
        }
        if (self->text != 0) {
            Memory_DeleteArray(self->text);
            self->text = 0;
        }
        self->text = (u16 *)Memory_NewArrayInHeap((size + 1) * 2, 1);
        memset(self->text, 0, size + 1);
        *self->text = 0xFFFF;
        self->size = size;
        if (old != 0) {
            Copy3FD1E4(self->text, old);
            if (old != 0) {
                Memory_DeleteArray(old);
            }
            self->obj->v40(self->text);
        }
    }
}
#pragma inline_depth()
#pragma dont_inline reset
#pragma function_align reset

#pragma cplusplus on
#pragma optimize_for_size on
/* Replaces the typed text with another one. */
extern "C" void KeyboardText_SetText(u8 *arg0, u16 *arg1) {
    u16 *dst = ((u16 *)((KeyboardText *)arg0)->chars);
    while (*arg1 != 0xFFFF) {
        *dst++ = *arg1++;
    }
    *dst = 0xFFFF;
    ((VtObj3FD378 *)((KeyboardText *)arg0)->label)->v40(((KeyboardText *)arg0)->chars);
}
#pragma optimize_for_size reset
#pragma cplusplus reset

/* Changes some letters in the middle of the typed text. */
extern "C" void KeyboardText_ReplaceChars(void *arg0, s32 arg1, s32 arg2, void *arg3) {
    memcpy(((u8 *)((KeyboardText *)arg0)->chars) + arg1 * 2, arg3, arg2 * 2);
    (((VObj3FD3C4 *)((KeyboardText *)arg0)->label))->v40(((KeyboardText *)arg0)->chars);
}

#pragma function_align 4
#pragma cplusplus on
/* Adds letters at the end of the typed text. */
extern "C" void KeyboardText_Append(void *arg0, u16 *arg1) {
    u16 *base = ((u16 *)((KeyboardText *)arg0)->chars);
    s32 n = 0;
    u16 *p = base;
    while (*p != 0xFFFF) {
        p++;
        n++;
    }
    while (*arg1 != 0xFFFF) {
        base[n++] = *arg1++;
    }
    base[n] = 0xFFFF;
    (((VObj3FD3C4 *)((KeyboardText *)arg0)->label))->v40(((KeyboardText *)arg0)->chars);
}
#pragma cplusplus reset
#pragma function_align reset
#pragma optimize_for_size on
/* Tells whether the typed text has more letters than allowed. */
extern "C" s32 KeyboardText_IsOverLimit(void *arg0) {
    s32 n = 0;
    u16 *p = ((u16 *)((KeyboardText *)arg0)->chars);
    while (*p != 0xFFFF) {
        p++;
        n++;
    }
    return n > ((KeyboardText *)arg0)->unk108;
}
#pragma optimize_for_size reset

#pragma cplusplus reset

void *KeyboardText_GetChars(void *arg0);
/* Gives the letters of a text line. */
void *KeyboardText_GetChars(void *arg0) {
    return ((KeyboardText *)arg0)->chars;
}

#pragma optimize_for_size on
/* Counts the letters of the typed text. */
s32 KeyboardText_CountChars(void *arg0) {
    u16 *p = ((u16 *)((KeyboardText *)arg0)->chars);
    s32 n = 0;
    while (*p != 0xFFFF) {
        p++;
        n++;
    }
    return n;
}
#pragma optimize_for_size reset
#pragma dont_inline off
#pragma inline_depth(8)
/* Creates the text that is written with the on-screen keyboard, with room for 20 letters. */
void *KeyboardText_New(void *arg0, void *arg1) {
    extern void *memset(void *, int, unsigned long);
    u8 *p = (u8 *)Memory_NewInHeap(0x110, 1);
    if (p != 0) {
        OptionNode_Create(p, 2, -1, -1, -1, -1, -1);
        *(void **)p = ((u8 *)lbl_1_data_132230);
        ((KeyboardText *)p)->label = 0;
        ((KeyboardText *)p)->chars = 0;
        ((KeyboardText *)p)->unk108 = 0x14;
        if (((KeyboardText *)p)->chars != 0) {
            ((KeyboardText *)p)->chars = ((void *(*)(void *))Memory_DeleteArray)(((KeyboardText *)p)->chars);
        }
        ((KeyboardText *)p)->chars = Memory_NewArrayInHeap(0x2A, 1);
        memset(((KeyboardText *)p)->chars, 0, 0x15);
        **(u16 * *)&((KeyboardText *)p)->chars = 0xFFFF;
        ((KeyboardText *)p)->unk108 = 0x14;
    }
    if (p != 0) {
        Screen_AttachNode(p, (s32)arg0);
        vcall3FD4FC(p, arg1);
    }
    return p;
}
#pragma inline_depth(smart)
#pragma dont_inline reset

/* Starts an option whose value is shown with a different picture for each choice. */
void *PictureOption_Create(void *arg0, s32 arg1) {
    u8 *p = (u8 *)arg0;
    OptionNode_CreateFromTable(arg0, 3, (s32 *)arg1);
    *(void **)p = ((u8 *)lbl_1_data_132298);
    Picture_Create(&((PictureOption *)p)->picture);
    *(s32 *)((u8 *)&((PictureOption *)p)->unk200) = 0;
    ((PictureOption *)p)->unk204 = 0;
    ((PictureOption *)p)->unk208 = 0;
    ((PictureOption *)p)->unk20C = 0;
    ((PictureOption *)p)->unk210 = 1;
    Screen_AttachNode(p + OFFSET_OF(PictureOption, picture), (s32)p);
    Pane_SetRoot(p + OFFSET_OF(PictureOption, picture), 0);
    return arg0;
}

/* Deletes an option whose value is shown with a picture. */
void *PictureOption_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        Picture_Destroy(&((PictureOption *)arg0)->picture, -1);
        if (arg0 != 0) {
            Pane_Destroy(arg0, 0);
        }
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

/* Gives an option the pictures of its choices and shows the present one. */
void PictureOption_SetChoices(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    u8 *p = (u8 *)arg0;
    *(s32 *)((u8 *)&((PictureOption *)p)->unk200) = arg1;
    ((PictureOption *)p)->unk204 = arg2;
    *(s32 *)((u8 *)&((PictureOption *)p)->unk214) = arg3;
    Picture_SetAutoPos(&((PictureOption *)p)->picture, 0);
    Picture_SetData(p + OFFSET_OF(PictureOption, picture), Picture_ResolveData((s32)(((PictureOption *)p)->unk214), (u32)(((void **)((PictureOption *)p)->unk200)[((PictureOption *)p)->unk208])));
}

/* Goes to the previous choice of an option and changes its picture. */
void PictureOption_PrevChoice(void *arg0) {
    u8 *p = (u8 *)arg0;
    if (((PictureOption *)p)->unk210 != 0) {
        ((PictureOption *)p)->unk208 = (((PictureOption *)p)->unk208 - 1) % ((PictureOption *)p)->unk204;
        if (((PictureOption *)p)->unk208 < 0) {
            ((PictureOption *)p)->unk208 += ((PictureOption *)p)->unk204;
        }
        Picture_SetAutoPos(&((PictureOption *)p)->picture, 0);
        Picture_SetData(p + OFFSET_OF(PictureOption, picture), Picture_ResolveData((s32)(((PictureOption *)p)->unk214), (u32)(((void **)((PictureOption *)p)->unk200)[((PictureOption *)p)->unk208])));
    }
}

/* Goes to the next choice of an option and changes its picture. */
void PictureOption_NextChoice(void *arg0) {
    u8 *p = (u8 *)arg0;
    if (((PictureOption *)p)->unk210 != 0) {
        ((PictureOption *)p)->unk208 = (((PictureOption *)p)->unk208 + 1) % ((PictureOption *)p)->unk204;
        Picture_SetAutoPos(&((PictureOption *)p)->picture, 0);
        Picture_SetData(p + OFFSET_OF(PictureOption, picture), Picture_ResolveData((s32)(((PictureOption *)p)->unk214), (u32)(((void **)((PictureOption *)p)->unk200)[((PictureOption *)p)->unk208])));
    }
}

/* Puts an option on a given choice and shows its picture. */
void PictureOption_SetChoice(void *arg0, s32 arg1) {
    u8 *p = (u8 *)arg0;
    ((PictureOption *)p)->unk208 = arg1;
    Picture_SetAutoPos(&((PictureOption *)p)->picture, 0);
    Picture_SetData(p + OFFSET_OF(PictureOption, picture), Picture_ResolveData((s32)(((PictureOption *)p)->unk214), (u32)(((void **)((PictureOption *)p)->unk200)[((PictureOption *)p)->unk208])));
}

/* Creates an option whose value is shown with a picture and hangs it on the screen. */
void *PictureOption_New(void *arg0, void *arg1) {
    u8 *p = (u8 *)Memory_NewInHeap(0x220, 1);
    if (p != 0) {
        OptionNode_CreateFromTable(p, 3, (s32 *)arg1);
        *(void **)p = ((u8 *)lbl_1_data_132298);
        Picture_Create(&((PictureOption *)p)->picture);
        ((PictureOption *)p)->unk200 = 0;
        ((PictureOption *)p)->unk204 = 0;
        ((PictureOption *)p)->unk208 = 0;
        ((PictureOption *)p)->unk20C = 0;
        ((PictureOption *)p)->unk210 = 1;
        Screen_AttachNode(p + OFFSET_OF(PictureOption, picture), (s32)p);
        Pane_SetRoot(p + OFFSET_OF(PictureOption, picture), 0);
    }
    if (p != 0) {
        Screen_AttachNode(p, (s32)arg0);
        Pane_SetRoot(p, 0);
    }
    return p;
}

#pragma optimize_for_size on
/* Empties the list of players brought in for one team. */
void Match_ClearTeamPlayers(s32 idx) {
    u8 *base;
    u8 *a;
    u8 *b;
    u8 *c;
    s32 i;
    s32 off = idx * 0x2FC8;
    memset(gMatch + off + 0x1810, 0, 0x2FC8);
    base = gMatch + off;
    a = base + 0x1810;
    b = base + 0x1918;
    c = base + 0x20A8;
    for (i = 0; i < 0x2C; i++) {
        memset(a, 0, 6);
        a[1] = i;
        memset(b, 0, 0x2C);
        b[2] = 0xFF;
        b[3] = 9;
        b[4] = 9;
        *(u8 **)(b + 0xC) = c;
        *(u16 *)c = 0xFFFF;
        a += 6;
        b += 0x2C;
        c += 0xE4;
    }
}
#pragma optimize_for_size reset
typedef struct { u32 a : 16; u32 b : 2; u32 c : 14; } K3FE010;
typedef struct { u32 flag : 1; u32 b1 : 1; u32 b2 : 1; u32 b3 : 1; u32 f4 : 4; u32 b8 : 1; u32 f9 : 4; u32 b13 : 1; u32 rest : 18; } F3FE010;
typedef struct { K3FE010 *slot; void *player; s32 zero; F3FE010 f; } E3FE010;
typedef struct { u8 pad[0x14C]; u32 a : 26; u32 b : 1; u32 c : 5; } G3FE010;
typedef struct { u16 id; u16 v : 4; u16 r : 12; } P3FE010;
extern u16 Roster_GetTeamPlayerIdAt(void *, s16);
extern K3FE010 *Roster_GetTeamSlot(void *, s16);
extern void Match_ClearTeamPlayers(s32);
extern void Match_FillTeamPlayers(u8 *, u8 *, s32, s32, s32, u8 *);
extern void Lineup_SetTeam(s32, u8 *, u8 *, s32);
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma legacy_struct_alignment on
#pragma dont_inline off
#pragma inline_depth(8)
#pragma inline_max_size(20000)
#pragma inline_max_total_size(40000)
extern "C" { void Player_Unpack(void *, void *); void Player_ReadRosterEntry(void *, void *); }
struct Rec3FDA40 {
    u16 name[8]; u16 h10, h12; u16 b[12]; u16 h2C, h2E; u16 c[12]; u16 h48, h4A, h4C;
    u8 b4E, b4F, b50, b51; u16 h52; u8 b54, b55, b56, b57, b58, b59, b5A, b5B; u16 h5C, h5E;
    u8 b60, b61, b62; u8 a63[8]; u8 b6B, b6C, b6D, b6E, b6F, b70, b71, b72, b73, b74, b75, b76, b77, b78, b79, b7A;
    u32 subA, subB, subC, subD, subE;
    u8 b90, b91, b92, b93, b94, b95, b96, b97, b98, b99; u16 h9A, h9C, h9E, hA0; u32 wA4 __attribute__((aligned(4)));
    u8 bA8; u8 aA9[8]; u8 bB1, bB2, bB3, bB4; u8 aB5[8]; u8 bBD, bBE, bBF, bC0, bC1, bC2, bC3;
    u8 aC4[8]; u8 bCC; u8 aCD[8]; u8 bD5, bD6, bD7, bD8, bD9, bDA, bDB, bDC, bDD; u32 wE0;
};
struct F3FDA40 { u32 b0 : 1; u32 b1 : 1; u32 b2 : 1; u32 b3 : 1; u32 f4 : 4; u32 b8 : 1; u32 f9 : 4; u32 r : 14; u32 b27 : 1; u32 s : 4; };
struct L3FDA40 { u16 *slot; void *player; Rec3FDA40 *src; F3FDA40 f; };
struct P3FDA40 { u16 h0; u8 b2; u8 p3[9]; Rec3FDA40 *rec; u8 p10[0x14]; F3FDA40 f; u8 p28[4]; };
struct A3FDA40 { u8 b0, b1, b2, b3, b4, b5; };
/* Fills the players of a team for the match from a list: numbers, form and abilities. */
extern "C" void Match_FillTeamPlayers(u8 *a_, u8 *p_, s32 unused, s32 l_, s32 n, u8 *c)
{
    L3FDA40 *l = (L3FDA40 *)l_;
    A3FDA40 *a = (A3FDA40 *)a_;
    P3FDA40 *p = (P3FDA40 *)p_;
    s32 i;

    for (i = 0; i < n; l++, a++, p++, i++) {
        a->b3 = l->f.b0;
        a->b4 = l->f.b2;
        a->b2 = l->f.f4;
        a->b5 = l->f.f9;
        if (l->f.b27) {
            a->b0 |= 0x80;
        }
        p->b2 = i;
        p->f = l->f;
        if (l->player) {
            Player_Unpack(p->rec, l->player);
            if (l->slot) {
                p->h0 = *l->slot;
                Player_ReadRosterEntry(p->rec, l->slot);
            }
        } else if (l->src) {
            *p->rec = *l->src;
        }
    }
}
#pragma inline_depth(smart)
#pragma legacy_struct_alignment reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

void fn_1_3FE010(idx, team, c) s32 idx; void *team; u8 *c; {
    E3FE010 list[44];
    E3FE010 *e;
    u32 flag;
    s32 i;
    u16 id;
    K3FE010 *slot;
    u8 *p;
    void *pl;
    u16 k;
    flag = ((G3FE010 *)gGameState)->b;
    memset(list, 0, sizeof(list));
    e = list;
    for (i = 0; i < 40; i++, e++) {
        id = Roster_GetTeamPlayerIdAt(team, i);
        if (id != 0) {
            slot = Roster_GetTeamSlot(team, i);
            pl = PlayerTable_GetById(id);
            for (k = 0; k < 9; k++) {
                P3FE010 *r = (P3FE010 *)Lineup_GetSlot(team, k, c[0], 0);
                if (r->id == id) {
                    e->f.b2 = 1;
                    e->f.f9 = k + 1;
                    e->f.b13 = 1;
                    e->f.f4 = r->v;
                    e->f.b8 = 1;
                    break;
                }
            }
            if (flag != 0 || slot->b == 1) {
                e->f.flag = 1;
            }
            e->slot = slot;
            e->player = pl;
        }
    }
    Match_ClearTeamPlayers(idx);
    p = gMatch + idx * 0x2FC8 + 0x1918;
    team = gMatch + idx * 0x2FC8 + 0x1810;
    ((void (*)(u8 *, u8 *, s32, void *, s32, u8 *))Match_FillTeamPlayers)(team, p, 0x2C, list, 0x2C, c);
    Lineup_RollConditions(team, p, 0x2C, c);
    if (c[3] != 0) {
        Lineup_BuildAuto(team, (s32)p, 0x2C, c);
    }
    Lineup_Sort(team, p, 0x2C, 0);
    Lineup_SetTeam(idx, team, p, 0x2C);
}
#pragma optimization_level 1
typedef struct { u8 a, b, c, d; } O3FE1D4;
/* Prepares one side of the match with a Major League club. */
void Match_BuildMlbTeam(s32 idx, void *team) {
    O3FE1D4 opt;
    opt.a = 0;
    opt.c = 9;
    opt.b = 0;
    opt.d = 0;
    opt.a = ((GameState *)gGameState)->hasDesignatedHitter;
    opt.b = gMatch[idx * 0x89C + 0xF60];
    opt.d = 1;
    fn_1_3FE010(idx, team, &opt);
}
#pragma optimization_level reset
typedef struct { u32 a : 16; u32 b : 2; u32 c : 14; } K3FE240;
typedef struct { K3FE240 *slot; void *player; s32 zero; u32 flag : 1; u32 rest : 31; } E3FE240;
typedef struct { u8 side, a, b, c; } S3FE240;
/* Brings all the players of a major league club into the match area, sorted, to choose one of them. */
void Match_LoadClubPlayers(s32 idx, void *team) {
    E3FE240 list[44];
    S3FE240 s;
    u16 id;
    K3FE240 *slot;
    void *pl;
    E3FE240 *e;
    s32 i;
    u8 *q;
    u8 *p;
    s.side = 0;
    s.a = 0;
    s.b = 9;
    s.c = 0;
    memset(list, 0, sizeof(list));
    e = list;
    for (i = 0; i < 40; i++, e++) {
        id = Roster_GetTeamPlayerIdAt(team, i);
        if (id != 0) {
            slot = (K3FE240 *)Roster_GetTeamSlot(team, i);
            pl = PlayerTable_GetById(id);
            e->slot = slot;
            e->player = pl;
            if (slot->b == 1) {
                e->flag = 1;
            }
        }
    }
    Match_ClearTeamPlayers(idx);
    p = gMatch + idx * 0x2FC8 + 0x1918;
    q = gMatch + idx * 0x2FC8 + 0x1810;
    ((void (*)(u8 *, u8 *, s32, void *, s32, void *))Match_FillTeamPlayers)(q, p, 0x2C, list, 0x2C, &s);
    Lineup_Sort(q, p, 0x2C, 2);
    Lineup_SetTeam(idx, q, p, 0x2C);
}

extern void Match_FillTeamPlayers(u8 *, u8 *, s32, s32, s32, u8 *);
/* Builds one team for the match from a list of players: rolls their form and makes the line-up if asked. */
void Match_BuildTeamFromList(u8 idx, void *a_, u16 b, u8 *c) {
    s32 a = (s32)a_;
    u8 *q;
    u8 *p;
    Match_ClearTeamPlayers(idx);
    p = gMatch + idx * 0x2FC8 + 0x1918;
    q = gMatch + idx * 0x2FC8 + 0x1810;
    Match_FillTeamPlayers(q, p, 0x2C, a, b, c);
    Lineup_RollConditions(q, p, 0x2C, c);
    if (c[3] != 0) Lineup_BuildAuto(q, (s32)p, 0x2C, c);
    Lineup_Sort(q, p, 0x2C, 0);
    Lineup_SetTeam(idx, q, p, 0x2C);
}
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma legacy_struct_alignment on
#pragma dont_inline off
#pragma inline_depth(8)
extern "C" {  void Lineup_SetTeam(s32, u8 *, u8 *, s32); }
struct Rec3FE444 {
    u16 name[9]; u16 h12; u16 b[13]; u16 h2E; u16 c[13]; u16 h4A, h4C;
    u8 b4E, b4F, b50, b51; u16 h52; u8 b54, b55, b56, b57, b58, b59, b5A, b5B; u16 h5C, h5E;
    u8 b60, b61, b62; u8 a63[9]; u8 b6C, b6D, b6E, b6F, b70, b71, b72, b73, b74, b75, b76, b77, b78, b79, b7A;
    u32 subA, subB, subC, subD, subE;
    u8 b90, b91, b92, b93, b94, b95, b96, b97, b98, b99; u16 h9A, h9C, h9E, hA0; u32 wA4;
    u8 bA8; u8 aA9[9]; u8 bB2, bB3, bB4; u8 aB5[9]; u8 bBE, bBF, bC0, bC1, bC2, bC3;
    u8 aC4[9]; u8 aCD[9]; u8 bD6, bD7, bD8, bD9, bDA, bDB, bDC, bDD; u32 wE0;
};
typedef struct { u8 b0, idx, b2, b3, b4, b5; } A3FE444;
typedef struct { u16 h0; u8 b2, b3, b4, b5, b6, b7, b8, p9[3]; Rec3FE444 *rec; void *x10, *x14, *x18, *x1C, *x20; u32 w24; u16 h28; u8 p2A[2]; } P3FE444;
typedef struct { u8 b[8]; } X10_3FE444; typedef struct { u8 b[0x5A]; } X14_3FE444; typedef struct { u8 b[0x30]; } X18_3FE444; typedef struct { u8 b[0x52]; } X1C_3FE444; typedef struct { u8 b[0x2C]; } X20_3FE444;
typedef struct { u8 flags[40]; Rec3FE444 recs[40]; } Save3FE444;
typedef struct { u8 p[0x77A0]; Save3FE444 save[2]; X10_3FE444 x10[2][40]; X14_3FE444 x14[2][40]; X18_3FE444 x18[2][40]; } G3FE444;
typedef struct { X1C_3FE444 x1C[2][44]; X20_3FE444 x20[2][44]; } H3FE444;
extern u8 *gMatchSeasonTotals; 
#define G ((G3FE444 *)gMatch)
#define H ((H3FE444 *)gMatchSeasonTotals)
/* Copies the players of both teams into the line-ups the match uses. */
extern "C" void Match_CopyTeamsToLineups(void) {
    A3FE444 *sa;
    P3FE444 *sp;
    A3FE444 *da;
    P3FE444 *dp;
    u8 *teamAt;
    u8 *from;
    s32 side;
    Rec3FE444 *c;
    s32 i;
    memset(gMatch + 0x77A0, 0, 0x4790);
    for (side = 0; side < 2; side++) {
        from = gMatch + side * 0x2FC8;
        da = (A3FE444 *)(gMatch + side * 0x89C + 0x6DF);
        dp = (P3FE444 *)(gMatch + side * 0x89C + 0x7D0);
        sa = (A3FE444 *)(from + 0x1810);
        sp = (P3FE444 *)(from + 0x1918);
        c = G->save[side].recs;
        for (i = 0; i < 40; i++) {
            memset(&da[i], 0, 6);
            da[i].idx = i;
            memset(&dp[i], 0, 0x2C);
            dp[i].b2 = 0xFF;
            dp[i].b3 = 9;
            dp[i].b4 = 9;
            dp[i].rec = &c[i];
            dp[i].x10 = &G->x10[side][i];
            dp[i].x14 = &G->x14[side][i];
            dp[i].x18 = &G->x18[side][i];
            dp[i].x1C = &H->x1C[side][i];
            dp[i].x20 = &H->x20[side][i];
            c[i].name[0] = 0xFFFF;
            (gMatch + (i + side * 0x23C8))[0x77A0] = 0xFF;
        }
        for (i = 0; i < 40; sa++, i++) {
            A3FE444 *a = &da[i]; P3FE444 *s = &sp[sa->idx]; Rec3FE444 *r = s->rec; P3FE444 *d = &dp[a->idx]; Rec3FE444 *to = d->rec;
            if (sa->b3 != 0) {
                da[i].b2 = sa->b2;
                da[i].b3 = sa->b3;
                da[i].b4 = sa->b4;
                da[i].b5 = sa->b5;
                d->h0 = s->h0;
                d->b2 = s->b2;
                d->b3 = s->b3;
                d->b4 = s->b4;
                d->b7 = s->b7;
                d->b8 = s->b8;
                d->w24 = s->w24;
                d->h28 = s->h28;
                d->x1C = &H->x1C[side][d->b2];
                d->x20 = &H->x20[side][d->b2];
                d->b6 = 0;
                *to = *r;
                (gMatch + (i + side * 0x23C8))[0x77A0] = s->b2;
            }
        }
        Lineup_Sort((u8 *)da, (u8 *)dp, 0x28, 0);
        Lineup_SetTeam((u8)side, (u8 *)da, (u8 *)dp, 0x28);
    }
}
#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma legacy_struct_alignment reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

/* Makes both sides use the players brought in, without sorting them. */
void Match_UseLoadedTeams(void) {
    u8 i;
    for (i = 0; i <= 1; i++) {
        Lineup_SetUnsortedTeam(i, gMatch + i * 0x2FC8 + 0x1810, gMatch + i * 0x2FC8 + 0x1918, 0x2C);
    }
}

/* Starts the list of options of one side of the match options screen. */
List3FECC4 *OptionList_Create(List3FECC4 *arg0) {
    arg0->vt = ((u8 *)lbl_1_data_132320);
    arg0->f0C = 0;
    arg0->f10 = 0;
    arg0->f14 = 0;
    arg0->next = arg0->prev = &arg0->prev;
    return arg0;
}

#pragma cplusplus on
extern "C" void *lbl_1_data_132320[];
/* Deletes the list of options of one side with all its items. */
extern "C" void *OptionList_Destroy(void *arg0, s32 arg1) {
    u8 *list = (u8 *)arg0;
    LNode3FF2A8 *node;
    if (arg0 != 0) {
        node = ((LNode3FF2A8 *)((OptionList *)list)->unk4);
        ((OptionList *)arg0)->vtbl = ((u8 *)lbl_1_data_132320);
        if (list + OFFSET_OF(OptionList, unk4) == (u8 *)node) {
            node = 0;
        }
        if (node != 0) {
            node->prev->next = node->next;
            node->next->prev = node->prev;
            node->prev = 0;
            node->next = 0;
        }
        while (node != 0) {
            VDel5557D4 *obj = node->obj;
            if (obj != 0) {
                if (obj != 0) {
                    obj->vf08(1);
                }
            }
            node = *(LNode3FF2A8 **)(list + OFFSET_OF(OptionList, unk4));
            if (list + OFFSET_OF(OptionList, unk4) == (u8 *)node) {
                node = 0;
            }
            if (node != 0) {
                node->prev->next = node->next;
                node->next->prev = node->prev;
                node->prev = 0;
                node->next = 0;
            }
        }
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma cplusplus reset

#pragma cplusplus on
#pragma cplusplus on
struct Obj3FEE2C {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual s32 vf50();
};
struct Node3FEE2C {
    Node3FEE2C *next;
    Node3FEE2C *prev;
    Obj3FEE2C *obj;
};
#pragma dont_inline off
static inline Node3FEE2C *Begin3FEE2C(u8 *list) {
    Node3FEE2C *n = *(Node3FEE2C **)(list + OFFSET_OF(OptionList, unk4));
    if ((Node3FEE2C *)(list + OFFSET_OF(OptionList, unk4)) == n) n = 0;
    return n;
}
static inline Node3FEE2C *Next3FEE2C(Node3FEE2C *list, Node3FEE2C *n) {
    if (n != 0) {
        n = n->next;
        if (n == list) n = 0;
    }
    return n;
}
static inline Obj3FEE2C *Find3FEE2C(u8 *base, s32 id) {
    Node3FEE2C *n = Begin3FEE2C(base);
    Node3FEE2C *end = (Node3FEE2C *)(base + OFFSET_OF(OptionList, unk4));
    while (n != 0) {
        Obj3FEE2C *item = n ? n->obj : 0;
        if (id == *(s32 *)((u8 *)item + 0xE8)) return item;
        n = Next3FEE2C(end, n);
    }
    return 0;
}
extern "C" void *fn_1_3FEE0C(u8 *arg0) {
    Obj3FEE0C *o = ((Obj3FEE0C *)((OptionList *)arg0)->current);
    if (o != 0) {
        return o->v4C();
    }
    return o;
}

/* Moves the choice to the option above in the match options list. */
extern "C" s32 OptionList_MoveUp(u8 *arg0) {
    s32 id = -1;
    Obj3FEE2C *cur = ((Obj3FEE2C *)((OptionList *)arg0)->current);
    if (cur != 0) {
        id = cur->vf50();
        if (id >= 0) {
            Obj3FEE2C *item = Find3FEE2C(arg0, id);
            cur = ((Obj3FEE2C *)((OptionList *)arg0)->current);
            if (cur != 0) cur->vf48();
            *(Obj3FEE2C **)((u8 *)&((OptionList *)arg0)->current) = item;
            item->vf44();
        }
    }
    return id;
}

/* Moves the choice to the option below in the match options list. */
extern "C" s32 OptionList_MoveDown(u8 *arg0) {
    s32 id = -1;
    Cur3FEF30 *cur = ((Cur3FEF30 *)((OptionList *)arg0)->current);
    if (cur != 0) {
        id = cur->v54();
        if (id >= 0) {
            Obj3FEE2C *item = Find3FEE2C(arg0, id);
            cur = ((Cur3FEF30 *)((OptionList *)arg0)->current);
            if (cur != 0) cur->v48();
            *(Obj3FEE2C **)((u8 *)&((OptionList *)arg0)->current) = item;
            item->vf44();
        }
    }
    return id;
}

struct Obj3FF034 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54();
    virtual s32 vf58(); virtual s32 vf5C();
};
struct Node3FF034 {
    Node3FF034 *next;
    Node3FF034 *prev;
    Obj3FF034 *obj;
};
static inline Node3FF034 *Begin3FF034(u8 *list) {
    Node3FF034 *n = *(Node3FF034 **)(list + OFFSET_OF(OptionList, unk4));
    if ((Node3FF034 *)(list + OFFSET_OF(OptionList, unk4)) == n) n = 0;
    return n;
}
#pragma dont_inline off
static inline Node3FF034 *NextN3FF034(Node3FF034 *list, Node3FF034 *n) {
    if (n != 0) {
        n = n->next;
        if (n == list) n = 0;
    }
    return n;
}
static inline Obj3FF034 *FindJ3FF034(u8 *base, s32 id) {
    Node3FF034 *n = Begin3FF034(base);
    Node3FF034 *end = (Node3FF034 *)(base + OFFSET_OF(OptionList, unk4));
    while (n != 0) {
        Obj3FF034 *item = n ? n->obj : 0;
        if (id == *(s32 *)((u8 *)item + 0xE8)) return item;
        n = NextN3FF034(end, n);
    }
    return 0;
}
/* Moves the choice to the option on the left in the match options list. */
extern "C" s32 OptionList_MoveLeft(u8 *arg0) {
    s32 id = -1;
    Obj3FF034 *cur = ((Obj3FF034 *)((OptionList *)arg0)->current);
    if (cur != 0) {
        id = cur->vf58();
        if (id >= 0) {
            Obj3FF034 *item = FindJ3FF034(arg0, id);
            cur = ((Obj3FF034 *)((OptionList *)arg0)->current);
            if (cur != 0) cur->vf48();
            *(Obj3FF034 **)((u8 *)&((OptionList *)arg0)->current) = item;
            item->vf44();
        }
    }
    return id;
}

/* Moves the choice to the option on the right in the match options list. */
extern "C" s32 OptionList_MoveRight(u8 *arg0) {
    s32 id = -1;
    Obj3FF034 *cur = ((Obj3FF034 *)((OptionList *)arg0)->current);
    if (cur != 0) {
        id = cur->vf5C();
        if (id >= 0) {
            Obj3FF034 *item = FindJ3FF034(arg0, id);
            cur = ((Obj3FF034 *)((OptionList *)arg0)->current);
            if (cur != 0) cur->vf48();
            *(Obj3FF034 **)((u8 *)&((OptionList *)arg0)->current) = item;
            item->vf44();
        }
    }
    return id;
}

#pragma dont_inline reset

#pragma cplusplus reset
#pragma dont_inline reset

extern "C" void fn_1_3FF23C(u8 *arg0) {
    Obj3FF23C *obj = ((Obj3FF23C *)((OptionList *)arg0)->current);
    if (obj != 0) {
        obj->v3C();
    }
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_1_3FF25C(u8 *arg0) {
    Obj3FF23C *obj = ((Obj3FF23C *)((OptionList *)arg0)->current);
    if (obj != 0) {
        obj->v40();
    }
}
#pragma cplusplus reset

#pragma optimization_level 1
#pragma scheduling off
#pragma peephole off
/* Adds an option at the end of a match options list. */
void OptionList_Add(LList3FF27C *list, LNode3FF27C *obj) {
    LNode3FF27C *end;
    LNode3FF27C *tail;

    if (obj != 0) {
        obj = (LNode3FF27C *)((char *)obj + 0xDC);
    }
    tail = list->tail;
    end = (LNode3FF27C *)&list->first;
    obj->prev = tail;
    obj->next = end;
    list->tail->next = obj;
    list->tail = obj;
}
#pragma peephole reset
#pragma scheduling reset
#pragma optimization_level reset
void OptionList_Add(LList3FF27C *, LNode3FF27C *);

#pragma cplusplus on
/* Deletes all the options of a match options list. */
extern "C" void OptionList_Clear(void *arg0) {
    u8 *list = (u8 *)arg0;
    LNode3FF2A8 *node = ((LNode3FF2A8 *)((OptionList *)list)->unk4);
    if (list + OFFSET_OF(OptionList, unk4) == (u8 *)node) {
        node = 0;
    }
    if (node != 0) {
        node->prev->next = node->next;
        node->next->prev = node->prev;
        node->prev = 0;
        node->next = 0;
    }
    while (node != 0) {
        VDel5557D4 *obj = node->obj;
        if (obj != 0) {
            if (obj != 0) {
                obj->vf08(1);
            }
        }
        node = *(LNode3FF2A8 **)(list + OFFSET_OF(OptionList, unk4));
        if (list + OFFSET_OF(OptionList, unk4) == (u8 *)node) {
            node = 0;
        }
        if (node != 0) {
            node->prev->next = node->next;
            node->next->prev = node->prev;
            node->prev = 0;
            node->next = 0;
        }
    }
}
#pragma cplusplus reset

static inline LNode3FF *LHead3FF_Begin(u8 *list) {
    LNode3FF *n = *(LNode3FF **)(list + OFFSET_OF(OptionList, unk4));
    if ((LNode3FF *)(list + OFFSET_OF(OptionList, unk4)) == n) n = 0;
    return n;
}
static inline LNode3FF *LHead3FF_Next(LNode3FF *end, LNode3FF *n) {
    if (n != 0) {
        n = n->next;
        if (n == end) n = 0;
    }
    return n;
}
static inline u8 *LHead3FF_Find(LHead3FF *head, s32 key) {
    u8 *list = (u8 *)head;
    LNode3FF *n = LHead3FF_Begin(list);
    LNode3FF *end = (LNode3FF *)(list + OFFSET_OF(OptionList, unk4));
    for (; n != 0; n = LHead3FF_Next(end, n)) {
        u8 *obj = n ? *(u8 **)((u8 *)n + 8) : 0;
        if (key == *(s32 *)(obj + 0xE8)) return obj;
    }
    return 0;
}

#pragma function_align 4
/* Finds an option of the match options list by its number. */
u8 *OptionList_Find(u8 *list, void *key_) {
    s32 key = (s32)key_;
    void **end;
    void **n = ((void **)((OptionList *)list)->unk4);
    u8 *obj;
    void **n2;
    if ((void **)(list + OFFSET_OF(OptionList, unk4)) == n) {
        n = 0;
    }
    end = (void **)(list + OFFSET_OF(OptionList, unk4));
    while (n != 0) {
        obj = n ? (u8 *)n[2] : 0;
        if (key == *(s32 *)(obj + 0xE8)) {
            return obj;
        }
        if (n != 0) {
            n = (void **)n[0];
            if (n == end) {
                n = 0;
            }
        }
    }
    return 0;
}
#pragma function_align reset

#pragma cplusplus on
#pragma dont_inline off
#pragma optimize_for_size on
#pragma use_lmw_stmw off
#pragma always_inline on
/* Makes a given option the chosen one in a match options list. */
extern "C" void OptionList_Select(LHead3FF *list, s32 key) {
    Obj3FF23C *item = (Obj3FF23C *)LHead3FF_Find(list, key);
    Obj3FF23C *cur = ((Obj3FF23C *)((OptionList *)list)->current);
    if (cur != 0) {
        cur->v48();
    }
    *(Obj3FF23C **)((u8 *)&((OptionList *)list)->current) = item;
    item->v44();
}
#pragma always_inline reset
#pragma use_lmw_stmw reset
#pragma optimize_for_size reset
#pragma dont_inline reset
#pragma cplusplus reset

extern void *lbl_1_data_132348[];
extern void *LifeMatchRoster_Create(void *);
/* Starts the object that prepares the matches of MLB Life. */
void** LifeMatch_Create(void** arg0) { LifeMatchRoster_Create(arg0); *arg0 = ((u8 *)lbl_1_data_132348); return arg0; }

extern void *LifeMatchRoster_Destroy(void *, s32);
/* Deletes the object that prepares the matches of MLB Life. */
s32 LifeMatch_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        LifeMatchRoster_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

#pragma dont_inline on
/* Creates the object that prepares the matches of MLB Life, with its maker of substitutes. */
void *LifeMatch_New(void *arg0) {
    void **p = (void **)Memory_NewInHeap(0x1F4C, 1);
    if (p != 0) {
        p = LifeMatch_Create(p);
    }
    if (p != 0) {
        LifeMatch_AddGenerator((u8 *)p, arg0);
    }
    return p;
}

#pragma dont_inline reset
/* Gives the match preparer of MLB Life its maker of invented players. */
void LifeMatch_AddGenerator(u8 *arg0, void *arg1) {
    extern void *LifePlayerGenerator_New(void *);
    ((LifeMatch *)arg0)->lifePlayerGenerator = LifePlayerGenerator_New(arg1);
}

/* Tells whether the maker of invented players has finished loading its data. */
void LifeMatch_IsReady(u8 *arg0) {
    extern void LifePlayerGenerator_IsReady();
    LifePlayerGenerator_IsReady(((LifeMatch *)arg0)->lifePlayerGenerator);
}

void *fn_1_3FF5F4(void *arg0, u8 *arg1) {
    return arg1 + 0x5C;
}
typedef struct { u32 a : 1; u32 b : 1; u32 c : 1; u32 d : 1; u32 pos : 4; u32 posSet : 1; u32 order : 4; u32 orderSet : 1; u32 form : 4; u32 formSet : 1; u32 rest : 13; } F3FF5FC;
typedef struct { void *look; void *chr; s32 pad; F3FF5FC fl; } E3FF5FC;
typedef struct { u8 b[0xB0]; } C3FF5FC;
typedef struct { u8 b[8]; } K3FF5FC;
typedef struct { s32 v[11]; } T3FF5FC;
typedef struct { void *chr; void *src; u8 type; u8 sub; } I3FF5FC;
typedef struct { u8 p[0x14C]; u32 a : 15; u32 busy : 1; u32 mode : 3; u32 b : 13; } G3FF5FC;
typedef struct { u8 p0[4]; C3FF5FC chr[39]; u8 p1[0x1B84 - 4 - 39 * 0xB0]; E3FF5FC e[40]; u8 p2[4]; void *maker; K3FF5FC look[40]; } S3FF5FC;
extern s32 fn_1_107A00(void *, u32, s32); extern u8 Roster_GetSlotLevel(void *); extern s32 LifeRoster_CanPlayerTakePart(u16); extern u16 Life_GetPlayerId(void); 
  extern void PlayerTable_IsPitcher(u16); extern u16 Player_GetSourceId(u16); extern s32 Life_GetWantedOrder(void); 
extern void Roster_SetSlotPitcherRole(void *, s32);  extern void PackedPlayer_SetId(void *, u16);  extern void Life_CreateSubstitute(); extern void LifeSubstituteInfo_Clear(void *); extern void PackedPlayer_SetRecordTeam(s32, u8);
#define conv_3FF5FC ((u8 (*)(S3FF5FC *, u8))fn_1_3FF5F4)
#define calc_3FF5FC ((u32 (*)(S3FF5FC *, u32))fn_1_3FF5F4)
#define G3 ((G3FF5FC *)gGameState)
extern const s32 lbl_1_rodata_28FD0[];
#pragma use_lmw_stmw on
/* Builds a team for a minor league game of MLB Life, with invented players for the empty places. */
s32 LifeMatch_BuildMinorsTeam(S3FF5FC *self, u8 *pitcher, void *src) {
    T3FF5FC need;
    I3FF5FC info; s32 id; u32 n; s32 count; u32 i; void *q; void *o; s32 r; s32 started; s32 k; s32 t; u8 pos; u8 type;
    Memory_Clear(self->look, 0x140);
    G3->mode = 0;
    pitcher[0] = conv_3FF5FC(self, pitcher[0]);
    pitcher[1] = conv_3FF5FC(self, pitcher[1]);
    count = 0;
    ((GameState *)gGameState)->stadium = 0x25;
    G3->busy = 0;
    n = ((s32 (*)(void *))Roster_CountPlayers)(src);
    need = (*(const T3FF5FC *)lbl_1_rodata_28FD0);
    for (i = 0; i < n; i++) {
        id = fn_1_107A00(src, i, 0x2C);
        q = Roster_GetSlot(src, i);
        if (Roster_GetSlotLevel(q) == 1) continue;
        if (LifeRoster_CanPlayerTakePart(id) == 0) continue;
        if ((u16)id == Life_GetPlayerId() && Life_GetDaysToStart(1) > 0) continue;
        o = PlayerTable_GetById((u16)id);
        pos = PackedPlayer_GetMainPosition(o);
        if (need.v[pos] > 0) need.v[pos]--;
        self->e[count].look = q;
        PackedPlayer_Copy(&self->chr[count], o);
        PackedPlayer_SetId(&self->chr[count], Player_GetSourceId(id));
        ((void (*)(void *, u8))PackedPlayer_SetRecordTeam)(&self->chr[count], calc_3FF5FC(self, (u8)PackedPlayer_GetRecordTeam(o)));
        self->e[count].chr = &self->chr[count];
        self->e[count].fl.a = 1;
        self->e[count].fl.b = 1;
        self->e[count].fl.form = Player_GetCondition(id);
        self->e[count].fl.formSet = 1;
        PlayerTable_IsPitcher(id);
        self->e[count].fl.c = 0;
        self->e[count].fl.d = 0;
        if (Player_IsFitToPlay(id) != 0) self->e[count].fl.c = 1;
        if ((u16)id == Life_GetPlayerId()) {
            self->e[count].fl.b = 1;
            self->e[count].fl.pos = PackedPlayer_GetMainPosition(o);
            self->e[count].fl.posSet = 1;
            r = Life_GetWantedOrder();
            if (r == 1) {
                self->e[count].fl.order = 1;
                self->e[count].fl.orderSet = 1;
            } else if (r == 2) {
                self->e[count].fl.order = 4;
                self->e[count].fl.orderSet = 1;
            }
        }
        count++;
    }
    started = 0;
    for (k = 0; k < 8; k++) {
        for (t = 1; t <= 9; t++) {
            if (count >= 25) break;
            type = t;
            if (need.v[t] != 0) {
                need.v[t]--;
                LifeSubstituteInfo_Clear(&info);
                info.chr = &self->chr[count];
                info.src = src;
                info.type = type;
                q = self->e[count].look;
                if (q == 0) {
                    self->e[count].look = &self->look[count];
                    q = self->e[count].look;
                }
                if (type == 1) {
                    if (started == 0) {
                        info.sub = 0;
                        started = 1;
                        if (q != 0) Roster_SetSlotPitcherRole(q, 0);
                    } else {
                        info.sub = 1;
                        if (q != 0) Roster_SetSlotPitcherRole(q, 5);
                    }
                }
                Life_CreateSubstitute(self->maker, &info, started, 1);
                ((void (*)(void *, u8))PackedPlayer_SetRecordTeam)(&self->chr[count], calc_3FF5FC(self, (u8)PackedPlayer_GetRecordTeam(&self->chr[count])));
                self->e[count].chr = &self->chr[count];
                self->e[count].fl.a = 1;
                self->e[count].fl.b = 1;
                count++;
            }
        }
    }
    return count;
}
#pragma use_lmw_stmw reset
extern void Season_FindTodaysGame(void *, s32 *, s32 *, s32 *, s32 *, s32 *);  extern u8 *SeasonOptions_GetControls(void);
#pragma legacy_struct_alignment on
typedef struct { u8 b[25]; } Name3FFA0C;
typedef union { u8 b[0x24]; s32 align; } Info3FFA0C;
/* Sets up the day's MLB game that the player will play in MLB Life, with the options chosen. */
void LifeMatch_SetupTodaysGame(void *self) {
    u8 SeasonOptions_GetCpuPitchingLevel(void);
    u8 SeasonOptions_GetCpuBattingLevel(void);
    u8 SeasonOptions_GetCpuFieldingLevel(void);
    u8 SeasonOptions_GetCpuRunningLevel(void);
    void SeasonOptions_IsCpuStrikeZoneHidden(void);
    void SeasonOptions_GetCpuPitchDisplay(void);
    void SeasonOptions_GetCpuPitchCursor(void);
    void SeasonOptions_IsCpuCatchMarkHidden(void);
    void SeasonOptions_GetCpuPitchMark(void);
    void SeasonOptions_GetCpuBattingCursor(void);
    void Season_PrepareMatch(void *, s32, s32, s32);
    s32 a, b, c, d, e;
    Info3FFA0C info;
    Name3FFA0C name;
    s32 t;
    ((s32 (*)())ModeMatch_SetSeasonStatsOff)(ModeMatch_Get(), 1);
    a = 0x2C;
    b = 0x2C;
    c = 0x2C;
    d = 0x2C;
    e = 0;
    Season_FindTodaysGame(self, &a, &b, &c, &d, &e);
    ((void (*)(void *, s32, s32, s32))Season_PrepareMatch)(self, c, d, e);
    ((GameState *)gGameState)->players = 0;
    Memory_Clear(&info, 0x19);
    info.b[0] = 0;
    info.b[1] = 0;
    info.b[2] = 0;
    info.b[3] = 2;
    info.b[4] = SeasonOptions_GetCpuRunningLevel();
    info.b[5] = 2;
    info.b[6] = SeasonOptions_GetCpuFieldingLevel();
    info.b[7] = 2;
    info.b[8] = SeasonOptions_GetCpuBattingLevel();
    info.b[9] = 2;
    info.b[10] = SeasonOptions_GetCpuPitchingLevel();
    info.b[11] = 0xA;
    t = ((s32 (*)(void))SeasonOptions_GetCpuBattingCursor)();
    info.b[12] = t > 2 ? 2 : t;
    info.b[0x17] = t > 2 ? t - 2 : 0;
    info.b[0x16] = ((s32 (*)(void))SeasonOptions_GetCpuPitchMark)();
    info.b[0x11] = 0;
    info.b[0xD] = ((s32 (*)(void))SeasonOptions_IsCpuCatchMarkHidden)();
    info.b[0x15] = ((s32 (*)(void))SeasonOptions_GetCpuPitchCursor)();
    info.b[0xF] = ((s32 (*)(void))SeasonOptions_GetCpuPitchDisplay)();
    info.b[0x10] = ((s32 (*)(void))SeasonOptions_IsCpuStrikeZoneHidden)();
    info.b[0x12] = 1;
    info.b[0x13] = 0;
    name = *(Name3FFA0C *)SeasonOptions_GetControls();
    Match_SetOptions(0, &name);
    Match_SetOptions(1, &info);
    ((GameState *)gGameState)->unk299 = 0;
    Team_CopyTactics((u8 *)lbl_1_bss_12060 + 0x888, (void *)(((s32 (*)(s32))Team_GetTactics)(a)));
    Team_CopyTactics((u8 *)lbl_1_bss_12064 + 0x888, (void *)(((s32 (*)(s32))Team_GetTactics)(b)));
    *((u8 *)lbl_1_bss_12060 + 0x884) = 0;
    *((u8 *)lbl_1_bss_12064 + 0x884) = 0;
}
#pragma legacy_struct_alignment reset

/* Tells the base running level of the machine chosen in the options of Season. */
u8 SeasonOptions_GetCpuRunningLevel(void) {
    extern void *SeasonOptions_GetData(void);
    extern u32 SeasonOptionBits_GetCpuRunningLevel(u32 *);
    return SeasonOptionBits_GetCpuRunningLevel(SeasonOptions_GetData());
}

/* Takes the base running level of the machine from the packed options of Season. */
u32 SeasonOptionBits_GetCpuRunningLevel(u32 *arg0) {
    return (((SeasonOptionBits *)arg0)->unk0 >> 16) & 7;
}

/* Gives the place where the options of Season are kept. */
void *SeasonOptions_GetData(void) {
    return (u8 *)fn_1_B1990() + 4;
}

#pragma dont_inline on
/* Tells the fielding level of the machine chosen in the options of Season. */
u8 SeasonOptions_GetCpuFieldingLevel(void) {
    extern void *SeasonOptions_GetData(void);
    extern u32 SeasonOptionBits_GetCpuFieldingLevel(u32 *);
    return SeasonOptionBits_GetCpuFieldingLevel(SeasonOptions_GetData());
}

/* Takes the fielding level of the machine from the packed options of Season. */
u32 SeasonOptionBits_GetCpuFieldingLevel(u32 *arg0) {
    return (((SeasonOptionBits *)arg0)->unk0 >> 10) & 7;
}

/* Tells the batting level of the machine chosen in the options of Season. */
u8 SeasonOptions_GetCpuBattingLevel(void) {
    extern void *SeasonOptions_GetData(void);
    extern u32 SeasonOptionBits_GetCpuBattingLevel(u32 *);
    return SeasonOptionBits_GetCpuBattingLevel(SeasonOptions_GetData());
}

/* Takes the batting level of the machine from the packed options of Season. */
u32 SeasonOptionBits_GetCpuBattingLevel(u32 *arg0) {
    return (((SeasonOptionBits *)arg0)->unk0 >> 19) & 7;
}

/* Tells the pitching level of the machine chosen in the options of Season. */
u8 SeasonOptions_GetCpuPitchingLevel(void) {
    extern void *SeasonOptions_GetData(void);
    extern u32 SeasonOptionBits_GetCpuPitchingLevel(u32 *);
    return SeasonOptionBits_GetCpuPitchingLevel(SeasonOptions_GetData());
}

/* Takes the pitching level of the machine from the packed options of Season. */
u32 SeasonOptionBits_GetCpuPitchingLevel(u32 *arg0) {
    return (((SeasonOptionBits *)arg0)->unk0 >> 13) & 7;
}

void* SeasonOptions_GetData(void);
extern u32 SeasonOptionBits_GetCpuBattingCursor(u32 *);
/* Tells how the batting cursor of the machine moves in the options of Season: normal, best try or lock-on. */
void SeasonOptions_GetCpuBattingCursor(void) { SeasonOptionBits_GetCpuBattingCursor(SeasonOptions_GetData()); }

/* Takes the kind of batting cursor of the machine from the packed options of Season. */
u32 SeasonOptionBits_GetCpuBattingCursor(u32 *arg0) {
    return (((SeasonOptionBits *)arg0)->unk0 >> 7) & 7;
}

extern u32 SeasonOptionBits_GetCpuPitchMark(u32 *);
/* Tells whether the mark of the machine's pitches is a ball or a point in the options of Season. */
void SeasonOptions_GetCpuPitchMark(void) { SeasonOptionBits_GetCpuPitchMark(SeasonOptions_GetData()); }

/* Takes the kind of pitching mark of the machine from the packed options of Season. */
u32 SeasonOptionBits_GetCpuPitchMark(u32 *arg0) {
    return (((SeasonOptionBits *)arg0)->unk0 >> 4) & 1;
}

void* SeasonOptions_GetData(void);
extern u32 SeasonOptionBits_IsCpuCatchMarkHidden(u32 *);
/* Tells whether the mark where the ball will fall is hidden for the machine's teams in the options of Season. */
void SeasonOptions_IsCpuCatchMarkHidden(void) { SeasonOptionBits_IsCpuCatchMarkHidden(SeasonOptions_GetData()); }

/* Takes from the packed options of Season whether the machine's catching mark is hidden. */
u32 SeasonOptionBits_IsCpuCatchMarkHidden(u32 *arg0) {
    return ((SeasonOptionBits *)arg0)->unk0 & 1;
}

extern s32 SeasonOptionBits_GetCpuPitchCursor(void*);
/* Tells how the pitching cursor of the machine is shown in the options of Season: moving, fixed or hidden. */
void SeasonOptions_GetCpuPitchCursor(void) { SeasonOptionBits_GetCpuPitchCursor(SeasonOptions_GetData()); }

/* Takes the kind of pitching cursor of the machine from the packed options of Season. */
s32 SeasonOptionBits_GetCpuPitchCursor(void *arg0) {
    return (((SeasonOptionBits *)arg0)->unk0 >> 5) & 3;
}

void* SeasonOptions_GetData(void);
extern s32 SeasonOptionBits_GetCpuPitchDisplay(void*);
/* Tells what is shown when the machine pitches in the options of Season: the place, also the pitch name, or
   nothing. */
void SeasonOptions_GetCpuPitchDisplay(void) { SeasonOptionBits_GetCpuPitchDisplay(SeasonOptions_GetData()); }

/* Takes from the packed options of Season what is shown when the machine pitches. */
s32 SeasonOptionBits_GetCpuPitchDisplay(void *arg0) {
    return (((SeasonOptionBits *)arg0)->unk0 >> 2) & 3;
}

extern s32 SeasonOptionBits_IsCpuStrikeZoneHidden(void*);
/* Tells whether the strike zone is hidden for the machine's teams in the options of Season. */
void SeasonOptions_IsCpuStrikeZoneHidden(void) { SeasonOptionBits_IsCpuStrikeZoneHidden(SeasonOptions_GetData()); }

/* Takes from the packed options of Season whether the machine's strike zone is hidden. */
s32 SeasonOptionBits_IsCpuStrikeZoneHidden(void *arg0) {
    return (((SeasonOptionBits *)arg0)->unk0 >> 1) & 1;
}

void* ModeMatch_Get(void);
void Season_PrepareMatch(void *, s32, s32, s32);
void Match_CopyTeamsToLineups(void);
/* Sets up an MLB game of MLB Life between two given teams. */
void LifeMatch_SetupGame(void *arg0_, void *arg1_, void *arg2_, void *arg3_) {
    s32 arg0 = (s32)arg0_;
    s32 arg1 = (s32)arg1_;
    s32 arg2 = (s32)arg2_;
    s32 arg3 = (s32)arg3_;
    ModeMatch_SetSeasonStatsOff(ModeMatch_Get(), 1);
    Season_PrepareMatch((void *)arg0, arg1, arg2, arg3);
    Match_CopyTeamsToLineups();
    ModeMatch_SetupTeams(ModeMatch_Get(), (void *)lbl_1_bss_12060, (void *)lbl_1_bss_12064);
}

void fn_1_3FFF3C(void) {
}

#pragma dont_inline reset

int fn_1_3FFF40(void) { return 1; }

s32 fn_1_3FFF48(void) { return 0; }

/* Empties the order for an invented substitute before filling it. */
void LifeSubstituteInfo_Clear(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, u8 *, 8) = 0;
    M2C_FIELD(arg0, u8 *, 9) = 0;
}

extern void *lbl_1_data_132378[];
/* Starts the maker of invented players of MLB Life. */
Unk8003E330* LifePlayerGenerator_Create(Unk8003E330* arg0) {
    Unk8003E330* result = arg0;
    void* table;
    UpdateTask_Create(result);
    table = ((u8 *)lbl_1_data_132378);
    result->unk0 = table;
    return result;
}

/* Deletes the maker of invented players of MLB Life. */
s32 LifePlayerGenerator_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        UpdateTask_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

extern void LifePlayerGenerator_Load(void *);
#pragma dont_inline on
/* Creates the maker of invented players of MLB Life and starts loading its data. */
void *LifePlayerGenerator_New(void *arg0) {
    void *p = Memory_NewInHeap(0x38, 1);
    if (p != 0) {
        p = LifePlayerGenerator_Create(p);
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
        LifePlayerGenerator_Load(p);
    }
    return p;
}
#pragma dont_inline reset
void UpdateTask_End_4B1C(void *);
void PlayerGenerator_Free(void *);
/* Frees the data of the maker of invented players of MLB Life. */
void LifePlayerGenerator_Release(void *arg0) {
    PlayerGenerator_Free(arg0);
    UpdateTask_End_4B1C(arg0);
}

extern void *PlayerGenerator_New(void *, s32);
/* Starts loading the data of the maker of invented players. */
void LifePlayerGenerator_Load(void *arg0) {
    PlayerGenerator_New(arg0, 1);
}

void* PlayerGenerator_Get(void);
extern u8 PlayerGenerator_IsReady(void*);
/* Tells whether the maker of invented players has its data loaded. */
void LifePlayerGenerator_IsReady(void) { PlayerGenerator_IsReady(PlayerGenerator_Get()); }

/* Tells whether the maker of invented players is ready to be used. */
u8 PlayerGenerator_IsReady(void *p) {
    return *((u8 *)p + 0x36);
}
typedef struct { s32 a; s32 b; u8 c; u8 d; } A4000D4;
typedef struct { s32 a; s32 zero; s32 rank; u8 c; u8 d; u8 e; u8 f; } S4000D4;
extern void PlayerGenerator_ResetNames(void *);
extern void PlayerGenerator_RefillNames(void *);
extern void PlayerGenerator_CreatePlayer(void *, void *, void *, s32);
extern void PackedPlayer_SetOrigin(s32, s32);
extern void PackedPlayer_SetUniformNumber(s32, u16);
extern u16 Roster_PickFreeNumber(s32);
/* Makes up a player to fill a gap in a team that is short of men for the match. */
void Life_CreateSubstitute(void *self, A4000D4 *info, s32 pitch, s32 special) {
    S4000D4 s;
    s32 r;
    u8 *p;
    PlayerGenerator_ResetNames(PlayerGenerator_Get());
    PlayerGenerator_RefillNames(PlayerGenerator_Get());
    s.a = info->b;
    s.zero = 0;
    s.c = info->c;
    s.d = info->d;
    s.e = Random_GetBelow(2);
    s.f = 1;
    r = Random_GetBelow(100);
    if (r < 90) {
        s.rank = 2;
    } else {
        s.rank = 3;
    }
    if (special != 0) {
        p = LifeContactBook_FindPerson(LifeContactBook_Get(), 0xE);
        if (p != 0 && p[0x12] >= 40) {
            if (pitch != 0) {
                if (r < 80) {
                    s.rank = 2;
                } else if ((u32)(r - 80) <= 14) {
                    s.rank = 3;
                } else {
                    s.rank = 4;
                }
            } else {
                if (r < 90) {
                    s.rank = 2;
                } else if ((u32)(r - 90) <= 4) {
                    s.rank = 3;
                } else {
                    s.rank = 4;
                }
            }
        }
    }
    PlayerGenerator_CreatePlayer(PlayerGenerator_Get(), &s, (void *)info->a, 0);
    PackedPlayer_SetOrigin(info->a, 6);
    PackedPlayer_SetRecordTeam(info->a, Season_GetClubId(info->b));
    PackedPlayer_SetUniformNumber(info->a, Roster_PickFreeNumber(info->b));
}

#pragma cplusplus on
/* Creates the panel that asks the type of the new player of MLB Life. */
extern "C" void *LifeTypePanel_New(void *arg0, void *arg1) {
    Obj400270 *p = (Obj400270 *)Memory_New(0x6D0);
    if (p != 0) {
        p = (Obj400270 *)LifeTypePanel_Create(p);
    }
    Task_Start(p, arg0, -1);
    p->v50(arg1);
    return p;
}
#pragma cplusplus reset

/* Starts the panel that asks the type of the new player: four choices. */
void *LifeTypePanel_Create(void *arg0) {
    LifeInputPanel_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_1323B8);
    *(u32 *)((u8 *)&((LifeTypePanel *)arg0)->unk134) = 0;
    Picture_Create(&((LifeTypePanel *)arg0)->picture);
    __construct_array(((LifeTypePanel *)arg0)->obj240, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 4);
    *(u32 *)((u8 *)&((LifeTypePanel *)arg0)->unk640) = 0;
    ListCursor_Create(&((LifeTypePanel *)arg0)->cursor);
    Math_ClearVec4((u8 *)&((LifeTypePanel *)arg0)->unk6B0);
    ((LifeTypePanel *)arg0)->unk6C0 = 0;
    ((LifeTypePanel *)arg0)->unk6C4 = 0;
    return arg0;
}

/* Deletes the panel that asks the type of the new player. */
void *LifeTypePanel_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        ListCursor_Destroy(&((LifeTypePanel *)arg0)->cursor, -1);
        __destroy_arr(((LifeTypePanel *)arg0)->obj240, Picture_Destroy, 0x100, 4);
        Picture_Destroy(&((LifeTypePanel *)arg0)->picture, -1);
        LifeInputPanel_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus on
class Obj400410A { public: virtual ~Obj400410A(); };
class Obj400410B { public: virtual ~Obj400410B(); };
extern "C" void LifeInputPanel_Release(void *);
/* Frees the frame and the cursor of the panel of the player's type. */
extern "C" void LifeTypePanel_Release(void *arg0) {
    Obj400410A *p = ((Obj400410A *)((LifeTypePanel *)arg0)->unk134);
    if (p != 0) {
        delete p;
        ((LifeTypePanel *)arg0)->unk134 = 0;
    }
    Obj400410B *q = ((Obj400410B *)((LifeTypePanel *)arg0)->unk640);
    if (q != 0) {
        delete q;
        ((LifeTypePanel *)arg0)->unk640 = 0;
    }
    LifeInputPanel_Release(arg0);
}
#pragma cplusplus reset

/* Runs one frame of the panel of the player's type. */
void LifeTypePanel_RunStep(void *arg0) {
    extern void LifeInputPanel_Update(void *);
    LifeInputPanel_Update(arg0);
}
#pragma inline_depth(8)
#pragma dont_inline off
void LifeInputPanel_Build(void *);
void *LifeInputPanel_GetGroup(void *);
static inline void call4004A0(void *p, void *q) { Screen_AttachNode(p, (s32)q); }
void LifeTypePanel_PlaceCursor(u8 *);
#pragma optimization_level 3
#pragma cplusplus on
class VA4004A0 { public:
virtual void vf8();
virtual void vfc();
virtual void vf10();
virtual void vf14();
virtual void vf18();
virtual void vf1c();
virtual void vf20();
virtual void vf24();
virtual void vf28();
virtual void vf2c();
virtual void vf30();
virtual void vf34();
virtual void vf38();
virtual void vf3c(f32, f32);
};
class VB4004A0 { public: virtual void vf08(); virtual void vf0c(); virtual void vf10(s32); };
struct Obj4004A0 { u8 pad0[0x134]; VA4004A0 *p134; u8 pad138[8]; u8 sub[0x100]; u8 s[4][0x100]; VB4004A0 *pb40; u8 sub_b44[0x6C]; f32 x[2]; f32 y0[2]; u32 w; u32 h; };
extern "C" void SeasonLayout_GetPicturePosition(void *, s32, s32);
extern "C" u32 __cvt_fp2unsigned(f32);
extern "C" s32 MatchRoster_FillAllStars(void *, u8 *, s32);
extern "C" s32 MatchRoster_FillSpringTeam(void *, s32, void *);
extern "C" void MatchRoster_SetupTeam(u8 *, u8 *, s32, s32);
extern "C" void fn_1_32EB0(void *);
extern "C" s32 fn_1_5F7124(void);
extern "C" s32 MatchRoster_UsesTodaysStarter(void);
extern "C" void Pane_Update(void *);
extern "C" void Pane_Draw(void *);
extern "C" void Pane_UpdateMatrix(void *);
const s32 lbl_1_rodata_28FD0[12] = { 0, 8, 3, 2, 2, 2, 2, 2, 2, 2, 0, 0 };

/* Builds the panel of the player's type: frame, title, four choices in two columns and cursor. */
extern "C" void LifeTypePanel_Build(Obj4004A0 *self) {
    f32 v0[2] __attribute__((aligned(16)));
    f32 v1[2] __attribute__((aligned(16)));
    f32 v2[2] __attribute__((aligned(16)));
    f32 v3[2] __attribute__((aligned(16)));
    f32 v4[2] __attribute__((aligned(16)));
    u8 i;
    VA4004A0 *o;
    VB4004A0 *o2;
    LifeInputPanel_Build(self);
    o = (VA4004A0 *)Screen_CreatePanel(LifeInputPanel_GetGroup(self), 1);
    self->p134 = o;
    ((void (*)(void *, s32))Pane_SetRoot)(o, 0);
    SeasonLayout_GetPicturePosition(v0, FILE_mylife_myplayer_info_input, 0x400D4A14);
    SeasonLayout_GetPicturePosition(v1, FILE_mylife_myplayer_info_input, 0x400D4A18);
    self->p134->vf3c(v1[0] - v0[0], v1[1] - v0[1]);
    ((void (*)(void *, f32, f32))Pane_SetPosXY)(self->p134, v0[0], v0[1]);
    call4004A0(self->sub, LifeInputPanel_GetGroup(self));
    ((void (*)(void *, s32))Pane_SetRoot)(self->sub, 0);
    Picture_Load(self->sub, FILE_mylife_myplayer_info_input, 0x400D4D10);
    SeasonLayout_GetPicturePosition(v2, FILE_mylife_myplayer_info_input, 0x400D4A00);
    Math_CopyVec4_F118(self->x, v2);
    SeasonLayout_GetPicturePosition(v3, FILE_mylife_myplayer_info_input, 0x400D4A04);
    self->w = __cvt_fp2unsigned(v3[0] - self->x[0]);
    SeasonLayout_GetPicturePosition(v4, FILE_mylife_myplayer_info_input, 0x400D4A08);
    self->h = __cvt_fp2unsigned(v4[1] - self->x[1]);
    for (i = 0; i < 4; i++) {
        call4004A0(self->s[i], LifeInputPanel_GetGroup(self));
        ((void (*)(void *, s32))Pane_SetRoot)(self->s[i], 0);
        ((void (*)(void *, s32))Picture_SetAutoPos)(self->s[i], 0);
        ((void (*)(void *, f32, f32))Pane_SetPosXY)(self->s[i], self->x[0] + (f32)(self->w * (i % 2)), self->x[1] + (f32)(self->h * (i / 2)));
    }
    ListCursor_InitGrid(self->sub_b44, 4, 2, 1, 0);
    o2 = ((VB4004A0 *(*)(s32, s32))CursorFrame_New)((s32)LifeInputPanel_GetGroup(self), 0);
    self->pb40 = o2;
    ((void (*)(void *, s32))Pane_SetRoot)(o2, 0);
    CursorFrame_FitPictureFromFile(self->pb40, FILE_mylife_myplayer_info_input, 0x400D4FA4, 1);
    self->pb40->vf10(0);
    LifeTypePanel_PlaceCursor((u8 *)self);
}
#pragma cplusplus reset
#pragma optimization_level reset
#pragma dont_inline reset
#pragma inline_depth(smart)

#pragma cplusplus on
class Obj400748 { public: virtual void v08(); virtual void v0C(); virtual void v10(); };
/* Shows or hides the cursor of the panel of the player's type. */
extern "C" void LifeTypePanel_ShowCursor(u8 *arg0) {
    (((Obj400748 *)((LifeTypePanel *)arg0)->unk640))->v10();
}
#pragma cplusplus reset

extern void LifeInputPanel_SetState(void *, s32);
extern void LifeTypePanel_PlaceCursor(u8 *);
extern void fn_1_4C05E4(void);
#pragma cplusplus on
class Obj4007CC {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual s32 vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44(int);
    virtual void vf48(); virtual void vf4C(int); virtual void vf50(); virtual void vf54();
    virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual void vf64();
    u8 pad[0x644 - 4];
    u8 m644[1];
};
#pragma cplusplus reset

/* Opens the panel of the player's type with what was chosen before. */
void LifeTypePanel_Open(u8 *arg0) {
    extern void LifeInputPanel_Open(void *);
    extern void LifeTypePanel_ShowChoices(u8 *);
    extern u8 *Life_GetNewPlayer(void);
    extern u8 PackedPlayer_GetMainPosition();
    extern u8 Life_GetPitcherType(void);
    extern u8 Life_GetBatterType(void);
    extern void LifeInputPanel_SetState(void *, s32);
    LifeInputPanel_Open(arg0);
    LifeTypePanel_ShowChoices(arg0);
    Life_GetNewPlayer();
    ListCursor_SetIndex(&((LifeTypePanel *)arg0)->cursor, PackedPlayer_GetMainPosition() == 1 ? Life_GetPitcherType() : Life_GetBatterType());
    LifeInputPanel_SetState(arg0, 2);
}

extern void Life_SetPitcherType();
extern void Life_SetBatterType();
#pragma cplusplus on
/* Handles the buttons of the panel of the player's type. */
extern "C" void LifeTypePanel_Update(Obj4007CC *self) {
    fn_1_4C05E4();
    if (!self->vf24()) {
        return;
    }
    if (Input_IsUpPressed(0)) {
        if (ListCursor_MoveUp(self->m644)) {
            self->vf64();
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsDownPressed(0)) {
        if (ListCursor_MoveDown(self->m644)) {
            self->vf64();
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsLeftPressed(0)) {
        if (ListCursor_MoveLeft(self->m644)) {
            self->vf64();
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsRightPressed(0)) {
        if (ListCursor_MoveRight(self->m644)) {
            self->vf64();
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsAcceptPressed(0)) {
        self->vf64();
        Sound_PlayEffect(Engine_GetSound(), 0x1001);
        self->vf44(1);
        LifeInputPanel_SetState(self, 3);
    } else if (Input_IsCancelPressed(0)) {
        Life_SetPitcherType(0);
        Life_SetBatterType(0);
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
        self->vf4C(1);
        LifeInputPanel_SetState(self, 3);
    }
    LifeTypePanel_PlaceCursor((u8 *)self);
}
#pragma cplusplus reset
void fn_1_4009D4(void)
{
    extern void fn_1_4C05E8(void);
    fn_1_4C05E8();
}

/* Puts the cursor on the chosen type of player. */
void LifeTypePanel_PlaceCursor(u8 *arg0)
{
    f32 x = ((LifeTypePanel *)arg0)->unk6B4 + (f32)(((LifeTypePanel *)arg0)->unk6C4 * ListCursor_GetRow(&((LifeTypePanel *)arg0)->cursor));
    f32 y = ((LifeTypePanel *)arg0)->unk6B0 + (f32)(((LifeTypePanel *)arg0)->unk6C0 * ListCursor_GetColumn(arg0 + OFFSET_OF(LifeTypePanel, cursor)));
    Pane_SetPosXY(((LifeTypePanel *)arg0)->unk640, y, x);
}

/* Gives the new player the type under the cursor. */
void LifeTypePanel_SetType(u8 *arg0)
{
    extern void LifeInputPanel_KeepChoice(void);
    extern u8 *Life_GetNewPlayer(void);
    extern u8 PackedPlayer_GetMainPosition(void);
    extern void Life_SetPitcherType(void);
    extern void Life_SetBatterType(void);
    LifeInputPanel_KeepChoice();
    Life_GetNewPlayer();
    if (PackedPlayer_GetMainPosition() == 1) {
        ListCursor_GetIndex(&((LifeTypePanel *)arg0)->cursor);
        Life_SetPitcherType();
    } else {
        ListCursor_GetIndex(&((LifeTypePanel *)arg0)->cursor);
        Life_SetBatterType();
    }
}

/* Puts the pictures of the four types, different for pitchers and fielders. */
void LifeTypePanel_ShowChoices(u8 *arg0)
{
    extern s32 lbl_1_data_132398[4];
    extern s32 lbl_1_data_1323A8[4];
    extern u8 *Life_GetNewPlayer(void);
    extern u8 PackedPlayer_GetMainPosition(void);
    s32 *tabA = lbl_1_data_132398;
    s32 *tabB = lbl_1_data_1323A8;
    u8 i;
    for (i = 0; i < 4; i++) {
        Life_GetNewPlayer();
        if (PackedPlayer_GetMainPosition() == 1) {
            Picture_Load(((u8 (*)[0x100])(arg0 + OFFSET_OF(LifeTypePanel, obj240)))[i], FILE_mylife_myplayer_info_input, tabB[i]);
        } else {
            Picture_Load(((u8 (*)[0x100])(arg0 + OFFSET_OF(LifeTypePanel, obj240)))[i], FILE_mylife_myplayer_info_input, tabA[i]);
        }
    }
}

void *lbl_1_data_132170[24] = {
    0, 0, (void *)EmptyOption_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw,
    (void *)Pane_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix,
    (void *)Pane_ClearChanged, (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)fn_1_EB8B4,
    (void *)fn_1_EB8B0, (void *)fn_1_EB8AC, (void *)fn_1_EB8A8, (void *)fn_1_EB8A4, (void *)MatchOptionItem_GetUpId,
    (void *)MatchOptionItem_GetDownId, (void *)MatchOptionItem_GetBaseLeftId, (void *)MatchOptionItem_GetBaseRightId
};
void *lbl_1_data_1321D0[24] = {
    0, 0, (void *)OptionNode_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw,
    (void *)Pane_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix,
    (void *)Pane_ClearChanged, (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)fn_1_EB8B4,
    (void *)fn_1_EB8B0, (void *)fn_1_EB8AC, (void *)fn_1_EB8A8, (void *)fn_1_EB8A4, (void *)MatchOptionItem_GetUpId,
    (void *)MatchOptionItem_GetDownId, (void *)MatchOptionItem_GetBaseLeftId, (void *)MatchOptionItem_GetBaseRightId
};
void *lbl_1_data_132230[26] = {
    0, 0, (void *)KeyboardText_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw,
    (void *)Pane_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix,
    (void *)Pane_ClearChanged, (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)fn_1_EB8B4,
    (void *)fn_1_EB8B0, (void *)fn_1_EB8AC, (void *)fn_1_EB8A8, (void *)fn_1_EB8A4, (void *)MatchOptionItem_GetUpId,
    (void *)MatchOptionItem_GetDownId, (void *)MatchOptionItem_GetBaseLeftId,
    (void *)MatchOptionItem_GetBaseRightId, (void *)KeyboardText_AddLabel, 0
};
void *lbl_1_data_132298[34] = {
    0, 0, (void *)PictureOption_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw,
    (void *)Pane_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix,
    (void *)Pane_ClearChanged, (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)fn_1_EB8B4,
    (void *)fn_1_EB8B0, (void *)fn_1_EB8AC, (void *)fn_1_EB8A8, (void *)fn_1_EB8A4, (void *)MatchOptionItem_GetUpId,
    (void *)MatchOptionItem_GetDownId, (void *)MatchOptionItem_GetBaseLeftId,
    (void *)MatchOptionItem_GetBaseRightId, (void *)PictureOption_SetChoices, (void *)PictureOption_SetChoice,
    (void *)MatchOptionItem_GetValue, (void *)MatchOptionItem_GetChoiceCount, (void *)MatchOptionItem_GetHelpBase,
    (void *)MatchOptionItem_SetHelpBase, (void *)PictureOption_PrevChoice, (void *)PictureOption_NextChoice,
    (void *)MatchOptionItem_SetEnabled, (void *)MatchOptionItem_IsEnabled
};
void *lbl_1_data_132320[10] = {
    0, 0, (void *)OptionList_Destroy, (void *)fn_1_3FEE0C, (void *)OptionList_MoveUp, (void *)OptionList_MoveDown,
    (void *)OptionList_MoveLeft, (void *)OptionList_MoveRight, (void *)fn_1_3FF23C, (void *)fn_1_3FF25C
};
void *lbl_1_data_132348[12] = {
    0, 0, (void *)LifeMatch_Destroy, (void *)MatchRoster_SetupTeam, (void *)LifeMatch_BuildMinorsTeam,
    (void *)MatchRoster_FillAllStars, (void *)MatchRoster_FillSpringTeam, (void *)fn_1_3FFF48, (void *)fn_1_3FFF40,
    (void *)MatchRoster_UsesTodaysStarter, (void *)fn_1_5F7124, (void *)fn_1_3FFF3C
};
void *lbl_1_data_132378[8] = {
    0, 0, (void *)LifePlayerGenerator_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)fn_1_32EB0,
    (void *)LifePlayerGenerator_Release, 0
};
s32 lbl_1_data_132398[4] = { 0x400d4fa4, 0x400d4ecc, 0x400d4f14, 0x400d4f5c };
s32 lbl_1_data_1323A8[4] = { 0x400d4d7c, 0x400d4dc4, 0x400d4e0c, 0x400d4e54 };

extern s32 LifeInputPanel_GetPoint(void *);
extern s32 LifeInputPanel_GetX(void *);
extern s32 LifeInputPanel_GetY(void *);
extern u8 LifeInputPanel_IsAccepted(u8 *);
extern u8 LifeInputPanel_IsCancelled(u8 *);
extern s32 LifeInputPanel_IsVisible(void *);
extern void LifeInputPanel_NextStep(u8 *);
extern void LifeInputPanel_PreviousStep(u8 *);
extern void LifeInputPanel_RunState(void *);
extern void LifeInputPanel_SetAccepted(u8 *, u8);
extern void LifeInputPanel_SetCancelled(u8 *, u8);
extern s32 LifeInputPanel_SetLevel(void *);
extern s32 LifeInputPanel_SetPoint(void *);
extern s32 LifeInputPanel_SetPos(void *);
extern void LifeInputPanel_SetVisible(void *, s32);
void *lbl_1_data_1323B8[28] = {
    0, 0, (void *)LifeTypePanel_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)LifeTypePanel_RunStep,
    (void *)LifeTypePanel_Release, (void *)LifeInputPanel_SetLevel, (void *)LifeInputPanel_SetVisible,
    (void *)LifeInputPanel_IsVisible, (void *)LifeInputPanel_SetPoint, (void *)LifeInputPanel_SetPos,
    (void *)LifeInputPanel_GetPoint, (void *)LifeInputPanel_GetX, (void *)LifeInputPanel_GetY,
    (void *)LifeTypePanel_ShowCursor, (void *)LifeInputPanel_IsAccepted, (void *)LifeInputPanel_SetAccepted,
    (void *)LifeInputPanel_IsCancelled, (void *)LifeInputPanel_SetCancelled, (void *)LifeTypePanel_Build,
    (void *)LifeInputPanel_RunState, (void *)LifeTypePanel_Open, (void *)LifeTypePanel_Update, (void *)fn_1_4009D4,
    (void *)LifeTypePanel_SetType, (void *)LifeInputPanel_NextStep, (void *)LifeInputPanel_PreviousStep
};
