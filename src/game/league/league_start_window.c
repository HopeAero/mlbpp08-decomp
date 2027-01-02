/* LeagueSave, LeagueStartWindow and TeamRecord. Code from 0x3B4724 to 0x3B636C of ovl_main. */
#include "common.h"
#include "game/season/condition_data.h"
#include "game/league/season_feats_data.h"
#include "game/league/team_news_data.h"
#include "game/league/feat_entry_data.h"
#include "game/roster/offset_of.h"
#include "game/types.h"
#include "game/league/types.h"
#include "game/screen.h"
#include "engine/sound/sound.h"
#include "engine/scene/node.h"
#include "engine/2d/update_task.h"
#include "engine/system/engine.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "pair.h"
#include "engine/2d/quad.h"
#include "game/league/league_options_menu.h"
#include "game/menu/display_style_menu.h"
#include "game/roster/player_card.h"
#include "game/roster/player_code.h"
#include "game/season/ui/award_display.h"
#include "game/ui/controller_prompt.h"
#include "game/ui/label_and_slides.h"
#include "game/arrange/player_pick_menu.h"
#include "game/league/league_stats_menu.h"
#include "game/match/hud/formation_menu.h"
#include "game/menu/keyboard.h"
#include "game/save/save_jobs.h"
#include "game/save/save_port.h"
#include "game/season/condition.h"
#include "game/season/player_stat_records.h"
#include "game/menu/boot_scene.h"
#include "game/roster/player_pack.h"
#include "game/league/league_save_data.h"

/* League Start Window: 0x180 bytes. */
typedef struct LeagueStartWindow {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 pad4[0x40];
    /* 0044 */ u8 unk44;
    /* 0045 */ u8 pad45[0x3];
    /* 0048 */ s32 unk48;
    /* 004C */ s32 unk4C;
    /* 0050 */ s32 unk50;
    /* 0054 */ f32 unk54;
    /* 0058 */ s32 unk58;
    /* 005C */ s32 unk5C;
    /* 060 */ void *child;
    /* 0064 */ u8 pad64[0xC];
    /* 0070 */ u8 obj70[0x100];
    /* 0170 */ s32 unk170;
    /* 0174 */ s32 unk174;
    /* 0178 */ u8 pad178[0x8];
} LeagueStartWindow;

/* Index of the first of the four records whose counter has run out, or -1. */

void *LevelMoveRecord_Init(void *);
void *TradeRecord_Init(void *);
extern void *memcpy(void *, const void *, unsigned long);
#pragma cplusplus on
typedef void (Obj38DEEC::*Obj38DEEC_PMF)();
#pragma cplusplus reset
extern void *lbl_1_data_12D5D0[];
extern void* gLeagueSave[];

extern void *memset(void *, int, u32);
void* LeagueSave_Get(void);
extern void *LeagueSave_New(void *);
extern void LeagueSave_ClearData();
extern void League_InitPlayerTables(void *);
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

extern s32 Input_IsAcceptPressed(s32);
extern s32 Input_IsCancelPressed(s32);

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

extern u8 *Arrange_GetTeam(u32);

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma cplusplus on
extern "C" s32 Input_IsAcceptPressed(s32);
#pragma cplusplus reset

#pragma optimize_for_size on

#pragma optimize_for_size reset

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

#pragma dont_inline reset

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
#pragma dont_inline reset

#pragma cplusplus reset
#pragma dont_inline reset

#pragma dont_inline reset

#pragma dont_inline reset

#pragma cplusplus on
#define DEL3957E8(p) if (p) { delete p; p = 0; }

#pragma cplusplus reset

#pragma cplusplus on
extern "C" { void LeagueStartWindow_Open(void *, s32); }

#pragma cplusplus reset

/* NONMATCHING: the two-word rodata copy differs by one addi. */

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on
extern "C" int LeagueStartWindow_GetResult(void *);

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

extern void *LeagueSave_Get();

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

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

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

#pragma fp_contract off

#pragma fp_contract reset

#pragma cplusplus on
extern "C" { void *memset(void *, int, unsigned long); }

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

#pragma dont_inline reset

#pragma cplusplus reset

void LeagueSave_LoadTeamPlayers(void *, void *, void *);

#pragma dont_inline on

#pragma dont_inline reset

extern __declspec(section ".data") u32 gPlayerSeasonStats;
extern __declspec(section ".data") u32 gPlayerSeasonStatsSize;
extern __declspec(section ".data") u16 gPlayerSeasonStatsFirstId;

extern __declspec(section ".data") u32 gLeaguePlayoffRound;

#pragma dont_inline on

#pragma peephole off

#pragma peephole reset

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
extern "C" {
extern void LeagueStartWindow_Open(void *, s32);
}

#pragma cplusplus reset

#pragma opt_strength_reduction_strict on

#pragma cplusplus on
extern "C" {
}
struct Vec3A02C8 { f32 v[4]; Vec3A02C8() {} } __attribute__((aligned(16)));

#pragma cplusplus reset

#pragma cplusplus on
extern "C" int LeagueStartWindow_GetResult(void *);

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

#pragma dont_inline reset

#pragma dont_inline on

#pragma opt_strength_reduction reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline on

#pragma cplusplus on

#pragma cplusplus off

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
#define DEL(p) delete (p)

#undef DEL
#pragma cplusplus reset

#pragma dont_inline off

#pragma dont_inline reset

#pragma cplusplus on
extern "C" s32 Input_IsCancelPressed(s32);

#pragma cplusplus reset

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma cplusplus on
#define SH3A9D4C(off, f) (*(V3A9D4C **)(self + (off)))->show(f)
#pragma use_lmw_stmw on
#pragma opt_propagation off

#pragma use_lmw_stmw reset
#pragma opt_propagation reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline reset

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
#define DEL3AC4E8(p) if (p) { delete p; p = 0; }

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline off
#pragma inline_depth(8)
#pragma inline_depth(smart)
#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset
#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset

#pragma opt_propagation off
#pragma function_align 4
#pragma function_align reset
#pragma opt_propagation reset

extern u8 *Arrange_GetTeam(u32 arg0);

extern s32 Input_IsAcceptPressed(s32);
extern s32 Input_IsCancelPressed(s32);

typedef struct { s32 a, b, c, d; } V3B0594 __attribute__((aligned(16)));

extern void LeagueStartWindow_StepWait(void);
extern void LeagueStartWindow_StepOpen(void *arg0);
extern void LeagueStartWindow_StepFadeIn(void *arg0);
extern void LeagueStartWindow_StepChoose(void *arg0);
extern void LeagueStartWindow_StepReady(void *self);
extern void LeagueStartWindow_StepFadeOut(void *arg0);
extern void* LeagueSave_Destroy(void* arg0, int arg1);
extern void LeagueSave_Update(LeagueSave *);
extern void LeagueSave_End(void *arg0);

#pragma cplusplus off
#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma cplusplus on
#pragma opt_strength_reduction off
#pragma opt_strength_reduction reset
#pragma cplusplus reset

#pragma dont_inline on
#pragma dont_inline reset

void *memset(void *, int, unsigned long);

#pragma dont_inline on
#pragma dont_inline reset

#pragma cplusplus on
extern "C" void *LeagueStartWindow_Create(void *);
#pragma cplusplus reset

extern void *lbl_1_data_12D618[];
struct Unk3B48F8 {
    u8 pad0[0x170];
    void *panel[2];   /* 0x170 */
    s32 value[1];     /* 0x178 */
};
#pragma optimize_for_size on
#pragma optimize_for_size on
void *LeagueStartWindow_Create(void *arg0) {
    Unk3B50Tbl tbl;
    UpdateTask_Create(arg0);
    ((LeagueStartWindow *)arg0)->vtable = ((u8 *)lbl_1_data_12D618);
    ((LeagueStartWindow *)arg0)->unk48 = 0;
    ((LeagueStartWindow *)arg0)->unk4C = 0;
    ((LeagueStartWindow *)arg0)->unk50 = 0;
    ((LeagueStartWindow *)arg0)->unk54 = 0.0f;
    *(s32 *)((u8 *)&((LeagueStartWindow *)arg0)->child) = 0;
    Quad_Create(((LeagueStartWindow *)arg0)->obj70);
    ((LeagueStartWindow *)arg0)->unk58 = 0;
    ((LeagueStartWindow *)arg0)->unk170 = 0;
    ((LeagueStartWindow *)arg0)->unk5C = 0;
    ((LeagueStartWindow *)arg0)->unk174 = 0;
    ((LeagueStartWindow *)arg0)->unk48 = 0;
    tbl = (*(Unk3B50Tbl *)lbl_1_data_12D5D0);
    *(Unk38Vec *)((u8 *)arg0 + 0x38) = tbl.e[((LeagueStartWindow *)arg0)->unk48];
    ((LeagueStartWindow *)arg0)->unk44 = 0;
    return arg0;
}
#pragma optimize_for_size reset
#pragma optimize_for_size reset
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_common_subs off
extern "C" void *LeagueStartWindow_Destroy(void *arg0, s32 arg1) {
    s32 off;
    s32 i;
    u8 *self = (u8 *)arg0;
    if (arg0 != 0) {
        ((LeagueStartWindow *)self)->vtable = ((u8 *)lbl_1_data_12D618);
        Obj3979C4 *p = ((Obj3979C4 *)((LeagueStartWindow *)self)->child);
        if (p != 0) {
            if (p != 0) {
                p->v08(1);
            }
            ((LeagueStartWindow *)self)->child = 0;
        }
        for (i = 0, off = 0; i < 2; i++, off += 4) {
            Obj3979C4 *q = *(Obj3979C4 **)(self + off + OFFSET_OF(LeagueStartWindow, unk170));
            if (q != 0) {
                if (q != 0) {
                    q->v08(1);
                }
                *(Obj3979C4 **)(self + off + OFFSET_OF(LeagueStartWindow, unk170)) = 0;
            }
        }
        Quad_Destroy(((LeagueStartWindow *)self)->obj70, -1);
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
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
extern void LeagueStartWindow_BuildParts(u8 *, void *);
void LeagueStartWindow_Build(u8 *arg0, void *arg1) {
    LeagueStartWindow_BuildParts(arg0, arg1);
}

int LeagueStartWindow_GetResult(void *arg0) {
    return ((LeagueStartWindow *)arg0)->unk4C;
}

void LeagueStartWindow_StepWait(void) {
}

#pragma cplusplus on

static inline void setState3B4A6C(u8 *self, s32 state) {
    Unk3B50Tbl tbl;
    *(s32 *)(self + 0x48) = state;
    tbl = (*(Unk3B50Tbl *)lbl_1_data_12D5D0);
    *(Unk38Vec *)(self + 0x38) = tbl.e[*(s32 *)(self + 0x48)];
}
#pragma cplusplus reset

#pragma cplusplus on
#pragma function_align 4
extern "C" void LeagueStartWindow_StepOpen(void *arg0) {
    Unk3B48F8 *menu = (Unk3B48F8 *)arg0;
    u8 *self = (u8 *)arg0;
    Unk3B50Tbl tbl;
    s32 i;

    ((LeagueStartWindow *)self)->unk54 = 0.0f;
    (((Obj399564 *)((LeagueStartWindow *)self)->child))->v10(1);
    Node_SetAlphaTree(((LeagueStartWindow *)self)->child, 0.0f);
    for (i = 0; i < 2; i++) {
        ((Obj399564 *)menu->panel[i])->v10(0);
    }
    for (i = 0; i < ((LeagueStartWindow *)self)->unk50; i++) {
        ((Obj399564 *)menu->panel[i])->v10(1);
    }
    ((LeagueStartWindow *)self)->unk4C = 0;
    ((LeagueStartWindow *)self)->unk48 = 2;
    tbl = (*(Unk3B50Tbl *)lbl_1_data_12D5D0);
    *(Unk38Vec *)(self + 0x38) = tbl.e[((LeagueStartWindow *)self)->unk48];
    ((LeagueStartWindow *)self)->unk44 = 0;
    for (i = 0; i < ((LeagueStartWindow *)self)->unk50; i++) {
        menu->value[i] = Input_GetControllerType(i);
        Input_SetControllerType(i, 5);
    }
}

#pragma cplusplus on
#pragma dont_inline off
#pragma cplusplus on
#pragma dont_inline off
#pragma opt_strength_reduction off
/* true when every player has finished choosing */
static inline s32 isEveryoneReady(Panel3B4A6C *panel) {
    s32 done = 1;
    for (s32 i = 0; i < panel->count; i++) {
        if (panel->state[i] <= 1) done = 0;
    }
    return done != 0;
}

extern "C" void LeagueStartWindow_StepFadeIn(void *arg0) {
    u8 *self = (u8 *)arg0;
    f32 t = 0.1f + Node_GetAlpha(((LeagueStartWindow *)self)->child);
    if (t > 1.0f) {
        t = 1.0f;
    }
    Node_SetAlphaTree(((LeagueStartWindow *)self)->child, t);
    if (t >= 1.0f) {
        if (isEveryoneReady((Panel3B4A6C *)self) == true) {
            ((LeagueStartWindow *)self)->unk44 = 1;
            setState3B4A6C(self, 4);
        } else {
            setState3B4A6C(self, 3);
        }
    }
}
#pragma opt_strength_reduction reset
#pragma cplusplus reset
#pragma cplusplus reset

#pragma function_align reset
#pragma cplusplus reset
#pragma cplusplus on
#pragma dont_inline off
#pragma function_align 4
#pragma opt_strength_reduction off
extern "C" void LeagueStartWindow_StepChoose(void *arg0) {
    extern void LeagueStartWindow_SetController(void *, s32, s32);
    extern s32 Input_IsAcceptPressed(s32);
    extern s32 Input_IsCancelPressed(s32);
    extern s32 Input_GetAcceptDevice(s32);
    u8 *w;
    s32 i;
    u8 *self = (u8 *)arg0;
    s32 off;
    Panel3B4A6C *panel = (Panel3B4A6C *)self;

    for (w = self, i = 0, off = 0; i < panel->count; w += 4, i++, off += 4) {
        if (Input_IsCancelPressed(i) != 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x1002);
            if (*(s32 *)((u8 *)&((LeagueStartWindow *)self)->unk58 + off) == 0) {
                setState3B4A6C(self, 5);
            } else {
                LeagueStartWindow_SetController(self, i, 0);
            }
        }
        if (Input_IsAcceptPressed(i) != 0) {
            if (*(u32 *)(w + 0x58) <= 1) {
                Sound_PlayEffect(Engine_GetSound(), 0x1001);
                switch (Input_GetAcceptDevice(i)) {
                case 0: LeagueStartWindow_SetController(self, i, 1); break;
                case 1: LeagueStartWindow_SetController(self, i, 2); break;
                case 2: LeagueStartWindow_SetController(self, i, 3); break;
                case 3: LeagueStartWindow_SetController(self, i, 4); break;
                default: LeagueStartWindow_SetController(self, i, 1); break;
                }
            }
            if (isEveryoneReady(panel) == true) {
                ((LeagueStartWindow *)self)->unk44 = 1;
                setState3B4A6C(self, 4);
            }
        }
    }
}
#pragma opt_strength_reduction reset
#pragma function_align reset
#pragma cplusplus reset

void LeagueStartWindow_StepReady(void *self) {
    u8 *arg0 = (u8 *)self;
    Unk3B50Tbl tbl;
    s32 found = 0;
    s32 i;
    for (i = 0; i < ((LeagueStartWindow *)arg0)->unk50; i++) {
        if (Input_IsAcceptPressed(i) != 0) {
            found = 1;
        }
    }
    ((LeagueStartWindow *)arg0)->unk54 += 1.0f;
    if (((LeagueStartWindow *)arg0)->unk54 > 30.0f || found != 0) {
        ((LeagueStartWindow *)arg0)->unk48 = 5;
        tbl = (*(Unk3B50Tbl *)lbl_1_data_12D5D0);
        *(Unk38Vec *)(arg0 + 0x38) = tbl.e[((LeagueStartWindow *)arg0)->unk48];
    }
}
#pragma cplusplus on
#pragma dont_inline off
#pragma function_align 4
extern "C" void LeagueStartWindow_StepFadeOut(void *arg0) {
    u8 *self = (u8 *)arg0;
    Unk3B48F8 *menu = (Unk3B48F8 *)arg0;
    f32 t = Node_GetAlpha(((LeagueStartWindow *)self)->child) - 0.1f;
    s32 i;
    s32 off;
    s32 v;

    if (t < 0.0f) {
        t = 0.0f;
    }
    Node_SetAlphaTree(((LeagueStartWindow *)self)->child, t);
    if (t <= 0.0f) {
        (((Obj399564 *)((LeagueStartWindow *)self)->child))->v10(0);
        if (((LeagueStartWindow *)self)->unk44 != 0) {
            for (i = 0, off = 0; i < ((LeagueStartWindow *)self)->unk50; i++, off += 4) {
                switch (*(s32 *)(self + off + OFFSET_OF(LeagueStartWindow, unk58))) {
                case 2: v = 1; break;
                case 3: v = 2; break;
                case 4: v = 3; break;
                }
                Input_SetControllerType(i, v);
            }
            ((LeagueStartWindow *)self)->unk4C = 1;
        } else {
            for (i = 0; i < ((LeagueStartWindow *)self)->unk50; i++) {
                Input_SetControllerType(i, menu->value[i]);
            }
            ((LeagueStartWindow *)self)->unk4C = 2;
        }
        setState3B4A6C(self, 0);
    }
}
#pragma function_align reset
#pragma cplusplus reset

#pragma optimize_for_size on
void LeagueStartWindow_Open(void *arg0, s32 arg1) {
    extern void LeagueStartWindow_SetController(void *, s32, s32);
    Unk3B50Tbl tbl;
    ((LeagueStartWindow *)arg0)->unk48 = 1;
    tbl = (*(Unk3B50Tbl *)lbl_1_data_12D5D0);
    *(Unk38Vec *)((u8 *)arg0 + 0x38) = tbl.e[((LeagueStartWindow *)arg0)->unk48];
    ((LeagueStartWindow *)arg0)->unk50 = arg1;
    LeagueStartWindow_SetController(arg0, 0, 0);
    LeagueStartWindow_SetController(arg0, 1, 0);
}

#pragma cplusplus on
extern "C" void Quad_SetRect(void *, void *);
extern "C" void Quad_SetCornerColor(void *, s32, void *);
#pragma optimize_for_size off
#pragma dont_inline off
extern "C" void LeagueStartWindow_BuildParts(u8 *arg0, void *arg1) {
    LeagueStartWindow *self = (LeagueStartWindow *)arg0;
    s32 i;

    self->child = Node_AddChild(arg1);
    (((Obj3A1048 *)((LeagueStartWindow *)self)->child))->vf10(0);
    Screen_AttachNode(((LeagueStartWindow *)self)->obj70, self->child);
    Pane_SetRoot(((LeagueStartWindow *)self)->obj70, 0);
    f32 rect[4] __attribute__((aligned(16)));
    Quad_SetRect(((LeagueStartWindow *)self)->obj70, setQuad(rect, 0.0f, 0.0f, Layout_GetWidth(), Layout_GetHeight()));
    for (i = 0; i < 4; i++) {
        f32 color[4] __attribute__((aligned(16)));
        Quad_SetCornerColor(((LeagueStartWindow *)self)->obj70, i, setQuad(color, 0.0f, 0.0f, 0.0f, 0.75f));
    }
    for (i = 0; i < 2; i++) {
        void *p = ControllerPrompt_New(self->child);
        ((void **)((u8 *)&((LeagueStartWindow *)self)->unk170))[i] = p;
        Pane_SetRoot(p, 0);
    }
}
#pragma optimize_for_size reset
#pragma cplusplus reset

#pragma optimize_for_size reset
void LeagueStartWindow_SetController(void *arg0, s32 arg1, s32 arg2) {
    s32 v;
    s32 a;
    s32 b;
    if (arg1 == 0) {
        if (((LeagueStartWindow *)arg0)->unk50 == 2) {
            v = 0;
        } else {
            v = 1;
        }
    } else {
        v = 2;
    }
    switch (arg2) {
    case 0: a = 4; b = 0; break;
    case 1: a = 2; b = 0; break;
    case 2: a = 0; b = 1; break;
    case 3: a = 0; b = 2; break;
    case 4: a = 0; b = 3; break;
    default: a = 2; b = 6; break;
    }
    ((s32 *)((u8 *)&((LeagueStartWindow *)arg0)->unk58))[arg1] = arg2;
    ControllerPrompt_Show(((void **)((u8 *)&((LeagueStartWindow *)arg0)->unk170))[arg1], arg1, b, a, v);
}

#pragma cplusplus on
extern "C" void LeagueStartWindow_Update(Obj6928D8 *self) { (self->*self->m38)(); }
#pragma cplusplus reset

extern void *LeagueSave_Create(u8 *);
void *LeagueSave_New(void *arg0) {
    if (gLeagueSave[0] != 0) {
        return gLeagueSave[0];
    }
    {
        void *p = Memory_New(0x2186C);
        if (p != 0) {
            p = LeagueSave_Create(p);
        }
        gLeagueSave[0] = p;
        if (p != 0) {
            Task_Start(p, arg0, -1);
        }
    }
    return gLeagueSave[0];
}

extern void *lbl_1_data_12D638[];
void *LeagueSaveData_Init(u8 *arg0);
void *TeamNews_Init(u8 *arg0);
void *LeagueSaveData_InitSeason(u8 *arg0);
void *SeasonFeats_Init(u8 *arg0);
s32 TeamRecord_Init(s32 arg0);
void *LeagueSave_Create(u8 *arg0) {
    u8 *q;
    UpdateTask_Create(arg0);
    ((LeagueSave *)arg0)->vtable = ((u8 *)lbl_1_data_12D638);
    ((LeagueSave *)arg0)->unk38 = 0;
    LeagueSaveData_Init((u8 *)&((LeagueSave *)arg0)->data);
    q = arg0 + 0x20000;
    *(s32 *)(q + 0x1864) = 0;
    *(s32 *)(q + 0x1868) = 0;
    return arg0;
}

typedef struct { u8 b[0x1C]; } Part1C_3B54BC;
typedef struct { u8 b[0x2B18]; } Part2B18_3B54BC;
typedef struct { u8 b[0xDA4]; } PartDA4_3B54BC;
typedef struct {
    u8 pad0[0x1984C];
    Part1C_3B54BC small[6];   /* 0x1984C */
    u8 pad198F4[0x228];
    Part2B18_3B54BC pair;     /* 0x19B1C */
    PartDA4_3B54BC rows[6];   /* 0x1C634 */
} Whole_3B54BC;

void *LeagueSaveData_Init(u8 *arg0) {
    Whole_3B54BC *self = (Whole_3B54BC *)arg0;
    Part1C_3B54BC *p;
    PartDA4_3B54BC *q;

    LeagueSaveData_InitSeason(arg0);
    p = self->small;
    do {
        TeamRecord_Init((s32)p);
        p++;
    } while (p < self->small + 6);
    SeasonFeats_Init(self->pair.b);
    q = self->rows;
    do {
        TeamNews_Init(q->b);
        q++;
    } while (q < self->rows + 6);
    return arg0;
}

void *TeamNews_Init(u8 *arg0) {
    u8 *p = arg0;
    u8 *a = ((TeamNews *)arg0)->levelMoves[0];
    u8 *b;
    do {
        InjuryRecord_Init(p);
        p += 0x28;
    } while (p < a);
    b = ((TeamNews *)arg0)->trades[0];
    do {
        LevelMoveRecord_Init(a);
        a += 0x24;
    } while (a < b);
    p = (u8 *)&((TeamNews *)arg0)->injuryCount;
    do {
        TradeRecord_Init(b);
        b += 0x28;
    } while (b < p);
    *(s32 *)(arg0 + OFFSET_OF(TeamNews, injuryCount)) = 0;
    ((TeamNews *)arg0)->levelMoveCount = 0;
    ((TeamNews *)arg0)->tradeCount = 0;
    return arg0;
}

typedef struct LevelMoveRecord {
    /* 0000 */ u8 pad0[0x23];
    /* 0023 */ u8 obj23[0x4];
} LevelMoveRecord;
void *LevelMoveRecord_Init(void *arg0) {
    AwardEntry_InitExtendedEntry(arg0);
    *(((LevelMoveRecord *)arg0)->obj23) = 0;
    return arg0;
}

typedef struct TradeRecord {
    /* 0000 */ u8 pad0[0x24];
    /* 0024 */ s32 unk24;
} TradeRecord;
void *TradeRecord_Init(void *arg0) {
    AwardEntry_InitExtendedEntry(arg0);
    ((TradeRecord *)arg0)->unk24 = 0x2C;
    return arg0;
}

void SavedRotation_Init(u8 *arg0);
void *SavedTeam_Init(u8 *arg0);
void *SavedCondition_Init(u8 *arg0);
void *LeagueSeasonData_Init(u8 *arg0);

void *LeagueSaveData_InitSeason(u8 *arg0) {
    u8 *p = ((LeagueSaveData *)arg0)->savedTeams[0];
    u8 *end = (u8 *)&((LeagueSaveData *)arg0)->season;
    do {
        SavedTeam_Init(p);
        p += 0xAA;
    } while (p < end);
    LeagueSeasonData_Init(end);
    p = (u8 *)((LeagueSaveData *)arg0)->conditions;
    do {
        SavedCondition_Init(p);
        p += 0x14;
    } while (p < ((LeagueSaveData *)arg0)->pad50B4);
    return arg0;
}

typedef struct SavedTeam {
    /* 0000 */ u8 pad0[0x8];
    /* 0008 */ u8 obj8[0x48];
    /* 0050 */ u8 obj50[0x4];
} SavedTeam;
void *SavedTeam_Init(u8 *arg0)
{
    SavedRotation_Init(((SavedTeam *)arg0)->obj50);
    memset(arg0, 0, 8);
    memset(((SavedTeam *)arg0)->obj8, 0, 0x48);
    return arg0;
}

void SavedRotation_Init(u8 *arg0);
void SavedRotation_Init(u8 *arg0)
{
    u16 *a = (u16 *)arg0;
    arg0[0x58] = 0;
    arg0[0x59] = 0;
    a[0] = 0; a[1] = 0; a[2] = 0; a[3] = 0; a[4] = 0;
    a[5] = 0; a[6] = 0; a[7] = 0; a[8] = 0; a[9] = 0;
    a[10] = 0; a[11] = 0; a[12] = 0; a[13] = 0; a[14] = 0;
    a[15] = 0; a[16] = 0; a[17] = 0; a[18] = 0; a[19] = 0;
    a[20] = 0; a[21] = 0; a[22] = 0; a[23] = 0; a[24] = 0;
    a[25] = 0; a[26] = 0; a[27] = 0; a[28] = 0; a[29] = 0;
    a[30] = 0; a[31] = 0; a[32] = 0; a[33] = 0; a[34] = 0;
    a[35] = 0; a[36] = 0; a[37] = 0; a[38] = 0; a[39] = 0;
    a[40] = 0; a[41] = 0; a[42] = 0; a[43] = 0;
}

void *SavedCondition_Init(u8 *arg0)
{
    ((SavedCondition *)arg0)->playerId = 0;
    Condition_Init((u8 *)&((SavedCondition *)arg0)->condition);
    arg0[0x10] = 0;
    *(u32 *)(arg0 + 0x10) &= ~0x800000;
    return arg0;
}

typedef struct LeagueSeasonData {
    /* 0000 */ u8 pad0[0x1C];
    /* 001C */ u8 obj1C[0x18];
    /* 0034 */ u8 obj34[0x4];
} LeagueSeasonData;
void *LeagueSeasonData_Init(u8 *arg0)
{
    u8 *end = ((LeagueSeasonData *)arg0)->obj34;
    u8 *p = ((LeagueSeasonData *)arg0)->obj1C;
    do {
        StandingsEntry_Init((StandingsEntry *)p);
        p += 4;
    } while (p < end);
    return arg0;
}

void TeamRecord_ClearFigures(s32 *arg0);
void *SeasonFeats_InitLeague(u8 *arg0);
s32 TeamRecord_Init(s32 arg0) {
    TeamRecord_ClearFigures((s32 *)arg0);
    return arg0;
}

void *TeamNews_Init(u8 *arg0);
void *LeagueSaveData_InitSeason(u8 *arg0);
void *SeasonFeats_Init(u8 *arg0);
void TeamRecord_ClearFigures(s32 *arg0) {
    arg0[0] &= 3;
    arg0[1] &= 3;
    arg0[2] &= 3;
    arg0[3] &= 3;
    arg0[4] &= 3;
    arg0[5] &= 3;
    arg0[6] &= 3;
}

void *SeasonFeats_Init(u8 *arg0) {
    u8 *end = ((SeasonFeats *)arg0)->obj2B18;
    u8 *p = arg0;
    do {
        SeasonFeats_InitLeague(p);
        p += 0x158C;
    } while (p < end);
    return arg0;
}

void *FeatLeaderRow_Init(u8 *arg0);
void *FeatRow_Init(u8 *arg0);
void *SeasonFeats_InitLeague(u8 *arg0) {
    u8 *end = ((SeasonFeats *)arg0)->obj174;
    u8 *p = arg0;
    do {
        FeatLeaderRow_Init(p);
        p += 0x7C;
    } while (p < end);
    p = end;
    end = ((SeasonFeats *)arg0)->obj26C;
    do {
        FeatLeaderRow_Init(p);
        p += 0x7C;
    } while (p < end);
    p = end;
    end = ((SeasonFeats *)arg0)->objE1C;
    do {
        FeatRow_Init(p);
        p += 0x88;
    } while (p < end);
    p = end;
    end = ((SeasonFeats *)arg0)->obj158C;
    do {
        FeatRow_Init(p);
        p += 0x88;
    } while (p < end);
    return arg0;
}

void *FeatLeader_Init(void *arg0);
typedef struct FeatLeaderRow {
    /* 0000 */ u8 pad0[0x78];
    /* 0078 */ u8 unk78;
} FeatLeaderRow;
void *FeatLeaderRow_Init(u8 *arg0) {
    u8 *p = arg0;
    do {
        FeatLeader_Init(p);
        p += 0x28;
    } while (p < arg0 + 0x78);
    ((FeatLeaderRow *)arg0)->unk78 = 0;
    return arg0;
}

typedef struct FeatLeader {
    /* 0000 */ u8 pad0[0x20];
    /* 0020 */ s32 unk20;
    /* 0024 */ s16 unk24;
} FeatLeader;
void *FeatLeader_Init(void *arg0) {
    AwardEntry_InitPlayerEntry(arg0);
    ((FeatLeader *)arg0)->unk20 = 0;
    ((FeatLeader *)arg0)->unk24 = 0;
    return arg0;
}

void *FeatEntry_Init(void *arg0);
void LeagueSave_StepOpenToSave(u8 *arg0);
void LeagueSave_StepWrite(u8 *arg0);
void LeagueSave_StepWaitWrite(u8 *arg0);
void LeagueSave_StepOpenToLoad(u8 *arg0);
void LeagueSave_StepRead(u8 *arg0);
void LeagueSave_StepWaitRead(u8 *arg0);
typedef struct FeatRow {
    /* 0000 */ u8 pad0[0x84];
    /* 0084 */ u8 unk84;
} FeatRow;
void *FeatRow_Init(u8 *arg0) {
    u8 *p = arg0;
    do {
        FeatEntry_Init(p);
        p += 0x2C;
    } while (p < arg0 + 0x84);
    ((FeatRow *)arg0)->unk84 = 0;
    return arg0;
}

void *FeatEntry_Init(void *arg0) {
    AwardEntry_InitExtendedEntry(arg0);
    *(s32 *)&((FeatEntry *)arg0)->unk24 = 0x2C;
    ((FeatEntry *)arg0)->unk28 = 0;
    return arg0;
}

void* LeagueSave_Destroy(void* arg0, int arg1) {
    if (arg0 != 0) {
        gLeagueSave[0] = 0;
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

void* LeagueSave_Get(void);
void* LeagueSave_Get(void) { return gLeagueSave[0]; }

void LeagueSave_Update(LeagueSave *self) {
    switch (self->unk38) {
    case 1:
        LeagueSave_StepOpenToSave((u8 *)self);
        break;
    case 2:
        LeagueSave_StepWrite((u8 *)self);
        break;
    case 3:
        LeagueSave_StepWaitWrite((u8 *)self);
        break;
    case 4:
        LeagueSave_StepOpenToLoad((u8 *)self);
        break;
    case 5:
        LeagueSave_StepRead((u8 *)self);
        break;
    default:
        break;
    case 6:
        LeagueSave_StepWaitRead((u8 *)self);
        break;
    }
}

void LeagueSave_StepOpenToSave(u8 *arg0);
void LeagueSave_StepWrite(u8 *arg0);
void LeagueSave_StepWaitWrite(u8 *arg0);
void LeagueSave_StepOpenToLoad(u8 *arg0);
void LeagueSave_StepRead(u8 *arg0);
void LeagueSave_StepWaitRead(u8 *arg0);

s32 LeagueSave_OpenPort(u8 *arg0);
void LeagueSave_ClosePort(const u8 *arg0);
void LeagueSave_StepOpenToSave(u8 *arg0) {
    LeagueSave *self = (LeagueSave *)arg0;
    if (LeagueSave_OpenPort((u8 *)self) != 0) {
        self->unk38 = 2;
    } else {
        self->result = 2;
        self->unk38 = 0;
    }
}

void LeagueSave_StepWrite(u8 *arg0) {
    LeagueSave *self = (LeagueSave *)arg0;
    if (SavePort_IsBusy(self->savePort) == 0) {
        MainSavePort_StartWrite(((LeagueSave *)self)->savePort, 0, (u8 *)&((LeagueSave *)self)->data, 0x21828);
        self->unk38 = 3;
    }
}

void LeagueSave_StepWaitWrite(u8 *arg0) {
    LeagueSave *self = (LeagueSave *)arg0;
    switch (SavePort_GetResult(self->savePort)) {
    case 1:
        self->result = 1;
        self->unk38 = 0;
        LeagueSave_ClosePort((u8 *)self);
        break;
    case 2:
        self->result = 2;
        self->unk38 = 0;
        LeagueSave_ClosePort((u8 *)self);
        break;
    }
}

void LeagueSave_StepOpenToLoad(u8 *arg0) {
    LeagueSave *self = (LeagueSave *)arg0;
    if (LeagueSave_OpenPort((u8 *)self) != 0) {
        self->unk38 = 5;
    } else {
        self->result = 2;
        self->unk38 = 0;
    }
}

void LeagueSave_StepRead(u8 *arg0) {
    LeagueSave *self = (LeagueSave *)arg0;
    if (SavePort_IsBusy(self->savePort) == 0) {
        MainSavePort_StartQuietRead(((LeagueSave *)self)->savePort, 0, (u8 *)&((LeagueSave *)self)->data, 0x21828);
        self->unk38 = 6;
    }
}

void LeagueSave_StepWaitRead(u8 *arg0) {
    LeagueSave *self = (LeagueSave *)arg0;
    switch (SavePort_GetResult(self->savePort)) {
    case 1:
        self->result = 1;
        self->unk38 = 0;
        LeagueSave_ClosePort((u8 *)self);
        break;
    case 2:
        self->result = 2;
        self->unk38 = 0;
        LeagueSave_ClosePort((u8 *)self);
        break;
    }
}

extern void Condition_ClearAll(void *);
void LeagueSave_End(void *arg0) {
    Condition_ClearAll(arg0);
}

void LeagueSave_ClearData(u8 *arg0) {
    memset((u8 *)&((LeagueSave *)arg0)->data, 0, 0x21828);
}

extern void PlayerTable_SetMainTable(void *, s32, s32);
extern void Roster_SetTeamTable(void *, s32, s32, s32);
void Player_SetSeasonStatsTable(u32, u32, u16);
void TeamRecord_SetTable(u32, u32);
void LeagueTeam_SetTable(u32, u32);
void TeamNews_SetTable(u32, u32);
void SavedConditions_SetTable(u32, u32);
void SavedTeams_SetTable(u32, u32);
void ModeFormations_SetTable(u32);
void SeasonFeats_SetTable(u32);
/* Prepares the tables of players and line-ups for League mode. */
void League_InitPlayerTables(void *arg0) {
    u8 *p = (u8 *)arg0;
    League_SetSaveData((u32)((u8 *)&((LeagueSave *)p)->data), 0x21828);
    PlayerTable_SetMainTable((u8 *)((LeagueSave *)p)->data.players, 0xB0, 0);
    fn_1_2ECB4C((u32)(p + OFFSET_OF(LeagueSave, data.players)));
    PlayerTable_SetRecordsFrom4001(0);
    PlayerTable_SetRecordsFrom5001(0);
    PlayerTable_SetRecordsFrom5321(0);
    PlayerTable_SetRecordsFrom7001(0);
    Roster_SetTeamTable((void *)((u32)((u8 *)((LeagueSave *)p)->data.slots)), 8, 0x28, 0);
    LeagueTeamBests_SetTable(((LeagueSave *)p)->data.teamBests, (void *)0x228);
    SavedTeams_SetTable((u32)(((LeagueSave *)p)->data.savedTeams), 0xAA);
    SavedConditions_SetTable((u32)((u8 *)((LeagueSave *)p)->data.conditions), 0x14);
    TeamNews_SetTable((u32)(((LeagueSave *)p)->data.news), 0xDA4);
    LeagueTeam_SetTable((u32)((u8 *)((LeagueSave *)p)->data.teams), 0x78);
    Player_SetSeasonStatsTable((u32)((u8 *)((LeagueSave *)p)->data.seasonStats), 0xA0, 0x1771);
    TeamRecord_SetTable((u32)((u8 *)((LeagueSave *)p)->data.records), 0x1C);
    SeasonFeats_SetTable((u32)(((LeagueSave *)p)->data.feats));
    ModeFormations_SetTable((u32)(((LeagueSave *)p)->data.formations));
}
/* Fills the 40 player records of one of the six arg2s. */
typedef struct { u16 id, a, b, c; } Entry3B5FB0;
typedef struct { u16 face; u8 pad[0x12]; } Look3B5FB0;
typedef struct { u8 d[0xB0]; } Player3B5FB0;
typedef struct {
    u8 pad0[0x3E30];
    Look3B5FB0 look[240];
    u8 pad50F0[4];
    Player3B5FB0 player[240];
    u8 padF5F4[0xB0];
    Entry3B5FB0 entry[240];
} Rosters3B5FB0;
extern Entry3B5FB0 *lbl_1_bss_13434;
extern Player3B5FB0 *lbl_1_bss_13428;
static inline Player3B5FB0 *PlayerOf(Rosters3B5FB0 *self, u32 idx) { return &self->player[idx]; }
static inline Look3B5FB0 *LookOf(Rosters3B5FB0 *self, u32 idx) { return &self->look[idx]; }
static inline Entry3B5FB0 *EntryOf(Rosters3B5FB0 *self, u32 idx) { return &self->entry[idx]; }
void LeagueSave_LoadTeamPlayers(void *arg0, void *arg1, void *arg2) {
    extern u8 *Arrange_GetTeam(u32);
    extern u16 Player_GetSavedNameLetter(void *, s32);
    extern void PackedPlayer_SetId(void *, u16);
    u8 *in;
    Entry3B5FB0 *out;
    s32 j;
    s32 count;
    s32 idx = (s32)arg1 * 40;
    u8 *player;
    u8 *p;
    u8 *src;
    u32 k;
    u16 newId;
    u16 id;
    Rosters3B5FB0 *self = (Rosters3B5FB0 *)arg0;
    if (Team_IsMlb((s32)arg2) != 0) {
        s32 first = ((s32)arg2 - 1) * 40;
        memcpy(&self->entry[idx], &lbl_1_bss_13434[first], sizeof(Entry3B5FB0) * 40);
    } else if (Team_IsArrange((s32)arg2) != 0) {
        Entry3B5FB0 list[40];
        memset(list, 0, sizeof(list));
        p = Arrange_GetTeam((u32)arg2) + 0x7C;
        in = p;
        out = list;
        count = 0;
        while ((u16)Player_GetSavedNameLetter(in, 0) != 0xFFFF && count < 40) {
            Player_GetRoleSettings(out, (void *)in);
            in += 0xE4;
            out++;
            count++;
        }
        memcpy(&self->entry[idx], list, sizeof(list));
        for (j = 0; j < count; j++) {
            if ((u16)Player_GetId(p) >= 1 && (u16)Player_GetId(p) <= 1300)
                self->entry[idx + j].id = Player_GetId(p);
            else
                self->entry[idx + j].id = idx + j + 6001;
            p += 0xE4;
        }
    }
    for (k = 0; k < 40; k++) {
        newId = idx + k + 6001;
        id = self->entry[idx + k].id;
        if (id != 0) {
            if (Team_IsMlb((s32)arg2) != 0) {
                memcpy(PlayerOf(self, idx + k), &lbl_1_bss_13428[id - 1], sizeof(Player3B5FB0));
            } else if (Team_IsArrange((s32)arg2) != 0) {
                src = Arrange_GetTeam((u32)arg2) + 0x7C + k * 0xE4;
                if ((u16)Player_GetSavedNameLetter(src, 0) != 0xFFFF)
                    Player_Pack(PlayerOf(self, idx + k), src);
            }
            self->entry[idx + k].id = newId;
            player = (u8 *)PlayerOf(self, idx + k);
            PackedPlayer_SetId(player, id);
            memset(LookOf(self, idx + k), 0, sizeof(Look3B5FB0));
            self->look[idx + k].face = Roster_GetSlotPlayerId(EntryOf(self, k + idx));
            PackedPlayer_ClearSeasonFigures(player);
        }
    }
}

extern s32 MainSavePort_New(void *, s32);

s32 LeagueSave_OpenPort(u8 *arg0) {
    s32 r = MainSavePort_New(arg0, 0);
    *(s32 *)&((LeagueSave *)arg0)->savePort = r;
    return r != 0;
}

void LeagueSave_ClosePort(const u8 *arg0) {
    if (*(void * const *)(arg0 + 0x21864) != 0) {
        Task_Kill(*(void * const *)(arg0 + 0x21864));
    }
    ((LeagueSave *)arg0)->savePort = 0;
}
extern __declspec(section ".data") u32 gPlayerSeasonStats;
extern __declspec(section ".data") u32 gPlayerSeasonStatsSize;
extern __declspec(section ".data") u16 gPlayerSeasonStatsFirstId;

void Player_SetSeasonStatsTable(u32 arg0, u32 arg1, u16 arg2) {
    gPlayerSeasonStats = arg0;
    gPlayerSeasonStatsSize = arg1;
    gPlayerSeasonStatsFirstId = arg2;
}

void TeamRecord_SetTable(u32 arg0, u32 arg1) {
    gTeamRecords = arg0;
    gTeamRecordSize[0] = arg1;
}

void LeagueTeam_SetTable(u32 arg0, u32 arg1) {
    gLeagueTeams = arg0;
    gLeagueTeamSize[0] = arg1;
}

void TeamNews_SetTable(u32 arg0, u32 arg1) {
    gTeamNews = arg0;
    gTeamNewsSize[0] = arg1;
}

void SavedConditions_SetTable(u32 arg0, u32 arg1) {
    gSavedConditions = arg0;
    gSavedConditionSize[0] = arg1;
}

void SavedTeams_SetTable(u32 arg0, u32 arg1) {
    gSavedTeams = arg0;
    gSavedTeamSize[0] = arg1;
}

void ModeFormations_SetTable(u32 arg0) {
    gModeFormations = arg0;
}

void SeasonFeats_SetTable(u32 arg0) {
    gSeasonFeats = arg0;
}

void *lbl_1_data_12D5D0[18] = {
    0, (void *)0xffffffff, (void *)LeagueStartWindow_StepWait, 0, (void *)0xffffffff, (void *)LeagueStartWindow_StepOpen, 0, (void *)0xffffffff,
    (void *)LeagueStartWindow_StepFadeIn, 0, (void *)0xffffffff, (void *)LeagueStartWindow_StepChoose, 0, (void *)0xffffffff, (void *)LeagueStartWindow_StepReady, 0,
    (void *)0xffffffff, (void *)LeagueStartWindow_StepFadeOut
};
void * gLeagueSave[2];

void *lbl_1_data_12D618[8] = {
    0, 0, (void *)LeagueStartWindow_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)LeagueStartWindow_Update, (void *)UpdateTask_End_4B1C,
    (void *)LeagueStartWindow_Build
};
void *lbl_1_data_12D638[8] = {
    0, 0, (void *)LeagueSave_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)LeagueSave_Update, (void *)LeagueSave_End, 0
};
