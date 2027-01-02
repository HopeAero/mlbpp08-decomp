/* LeagueTeamEntryMenu, LeagueTeamCard and TeamGrid. Code from 0x3AF6B4 to 0x3B1054 of ovl_main. */
#include "common.h"
#include "engine/file/files.h"
#include "game/types.h"
#include "game/league/types.h"
#include "engine/sound/sound.h"
#include "engine/scene/node.h"
#include "engine/2d/update_task.h"
#include "engine/2d/picture.h"
#include "engine/system/engine.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "pair.h"
#include "game/arrange/pitcher_select_menu.h"
#include "game/arrange/team_strength_menu.h"
#include "game/league/league_flow.h"
#include "game/league/league_team_entry_menu.h"
#include "game/menu/keyboard.h"
#include "game/menu/name_keyboard.h"
#include "game/mii/mii.h"
#include "game/roster/pitch_chart.h"
#include "game/season/ui/season_screen.h"
#include "game/season/ui/season_team_cell.h"
#include "game/season/ui/travel_map.h"
#include "game/ui/number_text.h"
#include "game/ui/panel.h"
#include "game/ui/stretch_frame.h"
#include "engine/2d/picture_group.h"
#include "game/ui/batter_grade_row.h"
#include "game/edit/looks_editor.h"
#include "game/menu/boot_scene.h"

/* League Team Card: 0x120 bytes. */
typedef struct LeagueTeamCard {
    u8 pad0[0xF4];
    /* 0F4 */ u8 unkF4;
    u8 padF5[0x3];
    /* 0F8 */ s32 unkF8;
    /* 0FC */ void *pictureFC;
    /* 100 */ void *leagueTeamNamePlate;
    /* 104 */ void *picture104;
    /* 108 */ void *picture108;
    /* 10C */ void *unk10C;
    /* 110 */ void *unk110;
    /* 114 */ void *seasonTeamCell;
    u8 pad118[0x8];
} LeagueTeamCard;

/* League Team Entry Menu: 0x2BE0 bytes. */
typedef struct LeagueTeamEntryMenu {
    /* 0000 */ u8 pad0[0x2BA4];
    /* 2BA4 */ s32 unk2BA4;
    /* 2BA8 */ s32 unk2BA8;
    /* 2BAC */ s32 unk2BAC;
    /* 2BB0 */ s32 unk2BB0;
    /* 2BB4 */ s32 unk2BB4;
    /* 2BB8 */ s32 unk2BB8;
    /* 2BBC */ s32 unk2BBC;
    /* 2BC0 */ void *unk2BC0;
    /* 2BC4 */ void *picture2BC4;
    /* 2BC8 */ void *picture2BC8;
    /* 2BCC */ void *leagueTeamCards;
    /* 2BD0 */ s32 unk2BD0;
    /* 2BD4 */ void *unk2BD4;
    /* 2BD8 */ void *unk2BD8;
    u8 pad2BDC[0x4];
} LeagueTeamEntryMenu;
extern s32 Input_IsUpPressed(s32);
extern s32 Input_IsDownPressed(s32);
extern s32 Input_IsRightPressed(s32);
extern s32 Input_IsLeftPressed(s32);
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
#pragma cplusplus on
class Obj3B1038 { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(); };
#pragma cplusplus reset
extern void CursorFrame_SetSize(void *, f32, f32);
extern s32 lbl_1_data_12CE9C;
extern unsigned int Node_IsVisible(void *);
void LeagueTeamEntryMenu_RefreshCursor(void *);

/* Index of the first of the four records whose counter has run out, or -1. */

extern s32 Pane_SetPos();
#pragma cplusplus on
class Obj391;
#pragma cplusplus reset
extern void SeasonScreen_Init(void *);
#pragma cplusplus on
typedef void (Obj38DEEC::*Obj38DEEC_PMF)();
#pragma cplusplus reset

extern void SeasonLayout_GetPicturePosition(void *, s32, s32);
extern void *fn_1_CD830(void *, s32);
extern void *Picture_AddFromFile(void *, s32, u32, s32);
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

void CursorFrame_SetKind(void *, s32);

extern __declspec(section ".data") u32 gSeasonFeats;

extern __declspec(section ".data") u32 gModeFormations;

extern __declspec(section ".data") u32 gLeagueManagedTeam;

extern void fn_1_CD87C(void *, int);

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
extern "C" s32 Input_IsUpPressed(s32);
extern "C" s32 Input_IsDownPressed(s32);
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
extern "C" {  }

#pragma cplusplus reset

extern void Screen_GoToNextScene(void *);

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
extern "C" { void *fn_1_CD830(void *, s32); }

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
}

#pragma cplusplus reset

#pragma opt_strength_reduction_strict on

#pragma cplusplus on
extern "C" {
extern void *Picture_AddFromFile(void *, s32, u32, s32);
extern void SeasonLayout_GetPicturePosition(void *, s32, s32);
}
struct Vec3A02C8 { f32 v[4]; Vec3A02C8() {} } __attribute__((aligned(16)));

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

extern void *lbl_1_data_12CEA0[];
s32 LeagueTeamEntryMenu_GetTeamCount(void *arg0);
void *LeagueTeamEntryMenu_Create(void *arg0) {
    fn_1_CD830(arg0, 1);
    *(void **)arg0 = ((u8 *)lbl_1_data_12CEA0);
    ((LeagueTeamEntryMenu *)arg0)->unk2BBC = 0;
    *(s32 *)((u8 *)&((LeagueTeamEntryMenu *)arg0)->unk2BC0) = 0;
    *(s32 *)((u8 *)&((LeagueTeamEntryMenu *)arg0)->picture2BC4) = 0;
    *(s32 *)((u8 *)&((LeagueTeamEntryMenu *)arg0)->picture2BC8) = 0;
    *(s32 *)((u8 *)&((LeagueTeamEntryMenu *)arg0)->leagueTeamCards) = 0;
    *(s32 *)((u8 *)&((LeagueTeamEntryMenu *)arg0)->unk2BD4) = 0;
    *(s32 *)((u8 *)&((LeagueTeamEntryMenu *)arg0)->unk2BD8) = 3;
    return arg0;
}

s32 LeagueTeamEntryMenu_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        fn_1_CD87C((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

void *LeagueTeamEntryMenu_New(void *arg0) {
    void *p = Memory_New(0x2BE0);
    if (p != 0) {
        p = LeagueTeamEntryMenu_Create(p);
    }
    Task_Start(p, arg0, -1);
    return p;
}

#pragma cplusplus on
extern "C" void LeagueTeamEntryMenu_Release(void *arg0) {
    u8 *self = (u8 *)arg0;
    VObjDel3AF7D0 *p;
    fn_1_E4D1C(arg0);
    p = ((VObjDel3AF7D0 *)((LeagueTeamEntryMenu *)self)->unk2BC0);
    if (p != 0) {
        if (p != 0) {
            p->v08(1);
        }
        *(VObjDel3AF7D0 **)((u8 *)&((LeagueTeamEntryMenu *)self)->unk2BC0) = 0;
    }
    p = ((VObjDel3AF7D0 *)((LeagueTeamEntryMenu *)self)->picture2BC4);
    if (p != 0) {
        if (p != 0) {
            p->v08(1);
        }
        *(VObjDel3AF7D0 **)((u8 *)&((LeagueTeamEntryMenu *)self)->picture2BC4) = 0;
    }
    p = ((VObjDel3AF7D0 *)((LeagueTeamEntryMenu *)self)->picture2BC8);
    if (p != 0) {
        if (p != 0) {
            p->v08(1);
        }
        *(VObjDel3AF7D0 **)((u8 *)&((LeagueTeamEntryMenu *)self)->picture2BC8) = 0;
    }
    p = ((VObjDel3AF7D0 *)((LeagueTeamEntryMenu *)self)->leagueTeamCards);
    if (p != 0) {
        if (p != 0) {
            p->v08(1);
        }
        *(VObjDel3AF7D0 **)((u8 *)&((LeagueTeamEntryMenu *)self)->leagueTeamCards) = 0;
    }
}
extern "C" s32 LeagueTeamEntryMenu_SelectOption(Obj391 *arg0) {
    u8 *p;
    s32 i;
    arg0->vfC0(0x82, 0);
    p = (u8 *)arg0;
    for (i = 0; i < 6; i++) {
        if (i < LeagueTeamEntryMenu_GetTeamCount(arg0)) {
            LeagueSetup_SetTeamId(LeagueSetup_Get(), i, ((LeagueTeamEntryMenu *)p)->unk2BA4);
        } else {
            LeagueSetup_ClearTeamId(LeagueSetup_Get(), i);
        }
        p += 4;
    }
    return 1;
}
#pragma cplusplus reset

s32 LeagueTeamEntryMenu_GetTeamCount(void *arg0) {
    return ((LeagueTeamEntryMenu *)arg0)->unk2BD0;
}

#pragma cplusplus on
extern "C" int LeagueTeamEntryMenu_GoBack(void *arg0) {
    ((struct VObjC0 *)arg0)->vfC0((void *)0x1A1, 0);
    return 1;
}
#pragma cplusplus reset

extern const s32 lbl_1_rodata_28730[];
void LeagueTeamEntryMenu_RequestFiles(void *arg0) {
    fn_1_230268(arg0);
    Scene_SetFiles(Scene_GetManager(), ((u8 *)lbl_1_rodata_28730), 1);
    Screen_SetState(arg0, 2);
}

extern void LeagueTeamEntryMenu_UpdateInput();
extern void LeagueTeamEntryMenu_PlaceCursor(void *);
extern void LeagueTeamEntryMenu_ClearTeams(void *);
extern s32 LeagueTeamEntryMenu_AddTeam(void *, s32);
extern u8 *Arrange_GetTeam(u32 arg0);
extern void LeagueTeamEntryMenu_SetFocus(void *, s32);
void LeagueTeamEntryMenu_Build(void *arg0)
{
    extern void LeagueTeamEntryMenu_BuildTitle(void *);
    extern void LeagueTeamEntryMenu_BuildCards(void *);
    extern void LeagueTeamEntryMenu_BuildGrid(void *);
    extern void LeagueTeamEntryMenu_BuildCursor(void *);
    extern void LeagueTeamEntryMenu_InitCursor(void *);
    fn_1_CD8D4(arg0);
    LeagueTeamEntryMenu_BuildTitle(arg0);
    LeagueTeamEntryMenu_BuildCards(arg0);
    LeagueTeamEntryMenu_BuildGrid(arg0);
    LeagueTeamEntryMenu_BuildCursor(arg0);
    LeagueTeamEntryMenu_InitCursor(arg0);
}

void LeagueTeamEntryMenu_Update(void) {
    LeagueTeamEntryMenu_UpdateInput();
}

void LeagueTeamEntryMenu_Refresh(void *arg0) {
    LeagueTeamEntryMenu_PlaceCursor(arg0);
    LeagueTeamCards_ShowCursor(((LeagueTeamEntryMenu *)arg0)->leagueTeamCards, 1);
}

void LeagueTeamEntryMenu_StartLeave(void) {
}

#pragma cplusplus on
extern "C" void LeagueTeamEntryMenu_InitCursor(void *arg0) {
    s32 i;
    s32 n;
    s32 m;
    LeagueTeamEntryMenu_SetFocus(arg0, 1);
    ((V3AFA68 *)((LeagueTeamEntryMenu *)arg0)->unk2BC0)->vf10(0);
    LeagueTeamEntryMenu_ClearTeams(arg0);
    for (i = 0; i < LeagueSetup_CountTeams(LeagueSetup_Get()); ) {
        LeagueTeamEntryMenu_AddTeam(arg0, ((s32 (*)(void *, s32))LeagueSetup_GetTeamId)(LeagueSetup_Get(), i));
        i++;
    }
    n = LeagueTeamEntryMenu_GetTeamCount(arg0);
    m = n;
    if (n >= 6) {
        m = n - 1;
    }
    LeagueTeamCards_SetIndex(((LeagueTeamEntryMenu *)arg0)->leagueTeamCards, m);
}

void LeagueTeamEntryMenu_SetFocus(void *arg0, s32 arg1) {
    ((LeagueTeamEntryMenu *)arg0)->unk2BBC = arg1;
    LeagueTeamEntryMenu_RefreshCursor(arg0);
}

#pragma cplusplus reset
extern s32 Input_IsUpPressed(s32);
extern s32 Input_IsDownPressed(s32);
extern s32 Input_IsAcceptPressed(s32);
extern s32 Input_IsCancelPressed(s32);
extern void LeagueTeamEntryMenu_MoveUp(void *);
extern void LeagueTeamEntryMenu_MoveDown(void *);
extern void LeagueTeamEntryMenu_MoveRight(void *);
extern void LeagueTeamEntryMenu_MoveLeft(void *);
extern void LeagueTeamEntryMenu_PressAccept(void *);
extern void LeagueTeamEntryMenu_PressCancel(void *);
void LeagueTeamEntryMenu_UpdateInput(void *arg0) {
    if (TeamGrid_IsScrolling(((LeagueTeamEntryMenu *)arg0)->unk2BD4) == 0) {
        if (Input_IsUpPressed(0) != 0) {
            LeagueTeamEntryMenu_MoveUp(arg0);
        } else if (Input_IsDownPressed(0) != 0) {
            LeagueTeamEntryMenu_MoveDown(arg0);
        } else if (Input_IsRightPressed(0) != 0) {
            LeagueTeamEntryMenu_MoveRight(arg0);
        } else if (Input_IsLeftPressed(0) != 0) {
            LeagueTeamEntryMenu_MoveLeft(arg0);
        } else if (Input_IsAcceptPressed(0) != 0) {
            LeagueTeamEntryMenu_PressAccept(arg0);
        } else if (Input_IsCancelPressed(0) != 0) {
            LeagueTeamEntryMenu_PressCancel(arg0);
        }
    }
}

extern void LeagueTeamEntryMenu_SetFocus(void *, s32);
extern void LeagueTeamEntryMenu_PlayCursorSound(void *, s32);
extern void TeamGrid_SetIndex(void *, s32, s32);
extern void *TeamGrid_MoveUp(void *);
extern void *TeamGrid_MoveDown(void *);
extern void *TeamGrid_MoveLeft(void *);
extern s32 TeamGrid_IsAtTop(void *);
extern s32 TeamGrid_IsAtBottom(void *);
s32 LeagueTeamEntryMenu_GetFocus(void *arg0);
void LeagueTeamEntryMenu_MoveUp(void *arg0) {
    switch (LeagueTeamEntryMenu_GetFocus(arg0)) {
    case 0:
        LeagueTeamEntryMenu_SetFocus(arg0, 1);
        TeamGrid_SetIndex(((LeagueTeamEntryMenu *)arg0)->unk2BD4, 0x3C, 0);
        LeagueTeamEntryMenu_PlayCursorSound(arg0, 1);
        break;
    case 1:
        if (TeamGrid_IsAtTop(((LeagueTeamEntryMenu *)arg0)->unk2BD4) != 0) {
            LeagueTeamEntryMenu_SetFocus(arg0, 0);
            LeagueTeamEntryMenu_PlayCursorSound(arg0, 1);
        } else {
            TeamGrid_MoveUp(((LeagueTeamEntryMenu *)arg0)->unk2BD4);
            LeagueTeamEntryMenu_PlayCursorSound(arg0, 0);
        }
        break;
    }
}

s32 LeagueTeamEntryMenu_GetFocus(void *arg0) {
    return ((LeagueTeamEntryMenu *)arg0)->unk2BBC;
}

void LeagueTeamEntryMenu_MoveDown(void *arg0) {
    switch (LeagueTeamEntryMenu_GetFocus(arg0)) {
    case 0:
        LeagueTeamEntryMenu_SetFocus(arg0, 1);
        TeamGrid_SetIndex(((LeagueTeamEntryMenu *)arg0)->unk2BD4, 0, 0);
        LeagueTeamEntryMenu_PlayCursorSound(arg0, 1);
        break;
    case 1:
        if (TeamGrid_IsAtBottom(((LeagueTeamEntryMenu *)arg0)->unk2BD4) != 0) {
            LeagueTeamEntryMenu_SetFocus(arg0, 0);
            LeagueTeamEntryMenu_PlayCursorSound(arg0, 1);
        } else {
            TeamGrid_MoveDown(((LeagueTeamEntryMenu *)arg0)->unk2BD4);
            LeagueTeamEntryMenu_PlayCursorSound(arg0, 0);
        }
        break;
    }
}

extern s32 LeagueTeamEntryMenu_GetFocus(void *);
void LeagueTeamEntryMenu_MoveLeft(void *arg0) {
    if (LeagueTeamEntryMenu_GetFocus(arg0) == 1) {
        TeamGrid_MoveLeft(((LeagueTeamEntryMenu *)arg0)->unk2BD4);
        LeagueTeamEntryMenu_PlayCursorSound(arg0, 0);
    }
}

extern void *TeamGrid_MoveRight(void *);
void LeagueTeamEntryMenu_MoveRight(void *arg0) {
    if (LeagueTeamEntryMenu_GetFocus(arg0) == 1) {
        TeamGrid_MoveRight(((LeagueTeamEntryMenu *)arg0)->unk2BD4);
        LeagueTeamEntryMenu_PlayCursorSound(arg0, 0);
    }
}

#pragma cplusplus on
extern "C" s32 TeamGrid_GetTeam(void *, s32);
extern "C" s32 LeagueTeamEntryMenu_CanGoOn(void *);
extern "C" s32 LeagueTeamEntryMenu_GetTeamCount(void *);
extern "C" s32 LeagueTeamEntryMenu_RemoveLastTeam(u8 *);
extern "C" s32 LeagueTeamEntryMenu_AddTeam(void *, s32);
extern "C" void LeagueTeamEntryMenu_SetFocus(void *, s32);
extern "C" void LeagueTeamEntryMenu_PressAccept(void *arg0) {
    switch (LeagueTeamEntryMenu_GetFocus(arg0)) {
    case 0:
        if (LeagueTeamEntryMenu_CanGoOn(arg0)) {
            if (((Obj38C4D4 *)arg0)->vfB8(0)) {
                Sound_PlayEffect(Engine_GetSound(), 0x1001);
                Screen_SetState(arg0, 7);
            } else {
                Sound_PlayEffect(Engine_GetSound(), 0x1003);
            }
        } else {
            Sound_PlayEffect(Engine_GetSound(), 0x1003);
        }
        break;
    case 1:
        if (LeagueTeamEntryMenu_GetTeamCount(arg0) >= 6) {
            LeagueTeamEntryMenu_RemoveLastTeam((u8 *)arg0);
        }
        if (LeagueTeamEntryMenu_AddTeam(arg0, TeamGrid_GetTeam(((LeagueTeamEntryMenu *)arg0)->unk2BD4, 0))) {
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
            if (LeagueTeamEntryMenu_GetTeamCount(arg0) >= 6) {
                LeagueTeamEntryMenu_SetFocus(arg0, 0);
            }
        } else {
            Sound_PlayEffect(Engine_GetSound(), 0x1003);
        }
        break;
    }
}
#pragma cplusplus reset

typedef struct { s32 a, b, c, d; } V3B0594 __attribute__((aligned(16)));
void LeagueTeamEntryMenu_RefreshCursor(void *);
s32 LeagueTeamEntryMenu_CanGoOn(void *__restrict arg0) {
    return !Node_IsVisible(((LeagueTeamEntryMenu *)arg0)->picture2BC8);
}

#pragma cplusplus on
extern "C" void LeagueTeamEntryMenu_PressCancel(void *arg0) {
    switch (LeagueTeamEntryMenu_GetFocus(arg0)) {
    case 0:
        if (LeagueTeamEntryMenu_RemoveLastTeam((u8 *)arg0)) {
            Sound_PlayEffect(Engine_GetSound(), 0x1002);
        } else if (((Obj38C4D4 *)arg0)->vfBC() != 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x1002);
            Screen_SetState(arg0, 7);
        } else {
            Sound_PlayEffect(Engine_GetSound(), 0x1003);
        }
        break;
    case 1:
        if (LeagueTeamEntryMenu_RemoveLastTeam((u8 *)arg0)) {
            Sound_PlayEffect(Engine_GetSound(), 0x1002);
        } else if (((Obj38C4D4 *)arg0)->vfBC() != 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x1002);
            Screen_SetState(arg0, 7);
            ((struct VObjC0 *)arg0)->vfC0((void *)0x1A1, 0);
        } else {
            Sound_PlayEffect(Engine_GetSound(), 0x1003);
        }
        break;
    }
}
#pragma cplusplus reset
extern void Screen_EndSheet(void *);
extern void Screen_ForgetChild(void *, void *);
extern void Screen_Resume(void *);
extern void Screen_RunState(void *);
extern void Screen_Suspend(void *);
extern void Screen_UpdateReturn(void *);
extern void Screen_WaitFiles(void *);
extern void SeasonScreen_UpdateHelpOverlay(void *);
extern void *LeagueTeamCard_Destroy(void *arg0, s32 arg1);
extern void Pane_Update(void *);
extern void Pane_Draw(void *);
extern void Pane_UpdateMatrix(void *);
extern void Picture_GetLocalRect(void);
const s32 lbl_1_rodata_28730[7] = { FILE_env_common, FILE_env_team_logo, FILE_env_team_logo_bg, FILE_league_com,
    FILE_league_teamentry, FILE_env_arrange_teamflag, 0 };

void LeagueTeamEntryMenu_BuildCursor(void *arg0) {
    void *p = CursorFrame_New((void *)Screen_GetLayer((void *)arg0, 0xC), 0);
    ((LeagueTeamEntryMenu *)arg0)->unk2BC0 = p;
    Pane_SetRoot(p, 0);
    CursorFrame_SetSize(((LeagueTeamEntryMenu *)arg0)->unk2BC0, 65.0f, 45.0f);
    CursorFrame_SetKind(((LeagueTeamEntryMenu *)arg0)->unk2BC0, 0);
}

#pragma cplusplus on
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) Vec3B00C0;
extern "C" void LeagueTeamEntryMenu_PlaceCursor(void *arg0) {
    Vec3B00C0 buf;
    s32 flag;
    switch (LeagueTeamEntryMenu_GetFocus(arg0)) {
    case 0:
        flag = 1;
        SeasonLayout_GetPicturePosition(&buf, FILE_league_teamentry, lbl_1_data_12CE9C);
        Pane_SetPos(((LeagueTeamEntryMenu *)arg0)->unk2BC0, &buf);
        break;
    case 1:
        flag = 0;
        break;
    default:
        return;
    }
    (((Obj3B00C0 *)((LeagueTeamEntryMenu *)arg0)->unk2BC0))->v10(flag);
}

extern u32 lbl_1_data_12CF90[];
extern s32 lbl_1_data_12CFA8;
extern "C" void LeagueTeamEntryMenu_PlayCursorSound(void *arg0, s32 arg1) {
    if (arg1 != 0 && TeamGrid_IsScrolling(((LeagueTeamEntryMenu *)arg0)->unk2BD4) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x100E);
    } else {
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    }
}

#pragma cplusplus reset

extern u32 lbl_1_data_12CE88;
void LeagueTeamEntryMenu_SetCanGoOn(void *, s32);
s32 LeagueTeamEntryMenu_HasEnoughTeams(void *);
void LeagueTeamEntryMenu_RefreshGridCursor(void *);
void LeagueTeamEntryMenu_PlaceCursor(void *);
void LeagueTeamEntryMenu_RefreshCursor(void *arg0) {
    LeagueTeamEntryMenu_PlaceCursor(arg0);
    LeagueTeamEntryMenu_RefreshGridCursor(arg0);
}

void LeagueTeamEntryMenu_BuildTitle(void *arg0) {
    extern s32 Pane_SetPos();
    u32 *d = &lbl_1_data_12CE88;
    f32 v[4] __attribute__((aligned(16)));
    void *b = (void *)Screen_GetLayer((void *)arg0, 0xC);
    SeasonLayout_GetPicturePosition(v, FILE_league_teamentry, d[5]);
    Screen_AddTitle(arg0, FILE_league_teamentry, d[2]);
    ((LeagueTeamEntryMenu *)arg0)->picture2BC4 = Picture_AddFromFile(b, FILE_league_com, d[3], 0);
    Pane_SetRoot(((LeagueTeamEntryMenu *)arg0)->picture2BC4, 0);
    Pane_SetPos(((LeagueTeamEntryMenu *)arg0)->picture2BC4, v);
    ((LeagueTeamEntryMenu *)arg0)->picture2BC8 = Picture_AddFromFile(b, FILE_league_com, d[4], 0);
    Pane_SetRoot(((LeagueTeamEntryMenu *)arg0)->picture2BC8, 0);
    Pane_SetPos(((LeagueTeamEntryMenu *)arg0)->picture2BC8, v);
}

void LeagueTeamEntryMenu_BuildCards(void *arg0) {
    u8 v[16] __attribute__((aligned(16)));
    ((LeagueTeamEntryMenu *)arg0)->leagueTeamCards = LeagueTeamCards_New((void *)Screen_GetLayer((void *)arg0, 0xC), 1);
    Pane_SetRoot(((LeagueTeamEntryMenu *)arg0)->leagueTeamCards, 0);
    SeasonLayout_GetPicturePosition(v, FILE_league_teamentry, lbl_1_data_12CE88);
    Pane_SetPos(((LeagueTeamEntryMenu *)arg0)->leagueTeamCards, v);
    LeagueTeamCards_ShowCursor(((LeagueTeamEntryMenu *)arg0)->leagueTeamCards, 0);
    LeagueTeamCards_SetCursorStill((u8 *)((LeagueTeamEntryMenu *)arg0)->leagueTeamCards, 1);
    ((LeagueTeamEntryMenu *)arg0)->unk2BD0 = 0;
}

void LeagueTeamEntryMenu_RefreshCards(void *arg0) {
    s32 n = LeagueTeamEntryMenu_GetTeamCount(arg0);
    s32 m = n;
    if (n >= 6) {
        m = n - 1;
    }
    LeagueTeamCards_SetIndex(((LeagueTeamEntryMenu *)arg0)->leagueTeamCards, m);
    LeagueTeamEntryMenu_SetCanGoOn(arg0, LeagueTeamEntryMenu_HasEnoughTeams(arg0));
}

#pragma cplusplus on
extern "C" void LeagueTeamEntryMenu_SetCanGoOn(void *arg0, s32 arg1) {
    (((V3AFA68 *)((LeagueTeamEntryMenu *)arg0)->picture2BC8))->vf10(arg1 == 0);
}
#pragma cplusplus reset

s32 LeagueTeamEntryMenu_HasEnoughTeams(void *arg0) {
    return LeagueTeamEntryMenu_GetTeamCount(arg0) >= 2;
}

s32 LeagueTeamEntryMenu_AddTeam(void *arg0, s32 arg1) {
    u8 *p = arg0;
    if (LeagueTeamEntryMenu_GetTeamCount(arg0) >= 6) {
        return 0;
    }
    if (Team_IsArrange((s32)arg1) != 0 && *Arrange_GetTeam(arg1) == 0) {
        return 0;
    }
    *(s32 *)((u8 *)&((LeagueTeamEntryMenu *)p)->unk2BA4 + LeagueTeamEntryMenu_GetTeamCount(arg0) * 4) = arg1;
    LeagueTeamCards_ShowTeam(((u8 *)((LeagueTeamEntryMenu *)p)->leagueTeamCards), LeagueTeamEntryMenu_GetTeamCount(arg0), arg1);
    LeagueTeamCards_SetShaded(((u8 *)((LeagueTeamEntryMenu *)p)->leagueTeamCards), LeagueTeamEntryMenu_GetTeamCount(arg0), 0);
    ((LeagueTeamEntryMenu *)p)->unk2BD0 = ((LeagueTeamEntryMenu *)p)->unk2BD0 + 1;
    LeagueTeamEntryMenu_RefreshCards(arg0);
    return 1;
}

extern void fn_1_244AE8(void *, s32);
extern void *lbl_1_data_12CFE4[];
s32 LeagueTeamEntryMenu_RemoveLastTeam(u8 *arg0) {
    if (LeagueTeamEntryMenu_GetTeamCount(arg0) <= 0) {
        return 0;
    }
    ((LeagueTeamEntryMenu *)arg0)->unk2BD0 = ((LeagueTeamEntryMenu *)arg0)->unk2BD0 - 1;
    LeagueTeamCards_SetShaded((u8 *)((LeagueTeamEntryMenu *)arg0)->leagueTeamCards, LeagueTeamEntryMenu_GetTeamCount(arg0), 1);
    LeagueTeamCards_ShowTeam((u8 *)((LeagueTeamEntryMenu *)arg0)->leagueTeamCards, LeagueTeamEntryMenu_GetTeamCount(arg0), 0x92);
    *(s32 *)((u8 *)&((LeagueTeamEntryMenu *)arg0)->unk2BA4 + LeagueTeamEntryMenu_GetTeamCount(arg0) * 4) = 0x92;
    LeagueTeamEntryMenu_RefreshCards(arg0);
    return 1;
}

void LeagueTeamEntryMenu_ClearTeams(void *arg0) {
    u8 *p = arg0;
    ((LeagueTeamEntryMenu *)p)->unk2BD0 = 0;
    ((LeagueTeamEntryMenu *)p)->unk2BA4 = 0x92;
    ((LeagueTeamEntryMenu *)p)->unk2BA8 = 0x92;
    ((LeagueTeamEntryMenu *)p)->unk2BAC = 0x92;
    ((LeagueTeamEntryMenu *)p)->unk2BB0 = 0x92;
    ((LeagueTeamEntryMenu *)p)->unk2BB4 = 0x92;
    ((LeagueTeamEntryMenu *)p)->unk2BB8 = 0x92;
    LeagueTeamEntryMenu_RefreshCards(arg0);
}

extern s32 lbl_1_data_12CE8C;
extern void *TeamGrid_New(void *, void *, void *, void *, void *, void *, void *, void *, f32);
extern s32 fn_1_3EAEC(void *, s32);
extern void TeamGrid_SetCursorTag(void *, s32, s32);
s32 TeamGrid_SetPosition(void *);
void LeagueTeamEntryMenu_BuildGrid(void *arg0) {
    V3B0594 v[2] __attribute__((aligned(16)));
    void *p = TeamGrid_New(arg0, (void *)Screen_GetLayer((void *)arg0, 0xB), ((LeagueTeamEntryMenu *)arg0)->unk2BD8, (void *)0xA, (void *)4, (void *)0x92, 0, 0, 0.0f);
    ((LeagueTeamEntryMenu *)arg0)->unk2BD4 = p;
    fn_1_3EAEC(p, 0);
    TeamGrid_SetCursorTag(((LeagueTeamEntryMenu *)arg0)->unk2BD4, 3, 0);
    SeasonLayout_GetPicturePosition(&v[0], FILE_league_teamentry, lbl_1_data_12CE8C);
    v[1] = v[0];
    ((s32 (*)(void *, V3B0594 *))TeamGrid_SetPosition)(((LeagueTeamEntryMenu *)arg0)->unk2BD4, &v[1]);
}

s32 Pane_SetPos(void *);
s32 TeamGrid_SetPosition(void *arg0) {
    return Pane_SetPos((u8 *)arg0 + 0x140);
}

void LeagueTeamEntryMenu_RefreshGridCursor(void *arg0) {
    s32 v;
    switch (LeagueTeamEntryMenu_GetFocus(arg0)) {
    case 0:
        v = 0;
        break;
    case 1:
        v = 1;
        break;
    }
    fn_1_244AE8(((LeagueTeamEntryMenu *)arg0)->unk2BD4, v);
}

void *LeagueTeamCard_Create(u8 *arg0, s32 arg1, s32 arg2) {
    Picture_Create(arg0);
    *(void **)arg0 = ((char *)lbl_1_data_12CFE4);
    arg0[0xF4] = arg2;
    ((LeagueTeamCard *)arg0)->unkF8 = arg1;
    *(s32 *)((u8 *)&((LeagueTeamCard *)arg0)->pictureFC) = 0;
    *(s32 *)((u8 *)&((LeagueTeamCard *)arg0)->leagueTeamNamePlate) = 0;
    *(s32 *)((u8 *)&((LeagueTeamCard *)arg0)->picture104) = 0;
    *(s32 *)((u8 *)&((LeagueTeamCard *)arg0)->picture108) = 0;
    *(s32 *)((u8 *)&((LeagueTeamCard *)arg0)->unk10C) = 0;
    *(s32 *)((u8 *)&((LeagueTeamCard *)arg0)->unk110) = 0;
    *(s32 *)((u8 *)&((LeagueTeamCard *)arg0)->seasonTeamCell) = 0;
    return arg0;
}

#pragma cplusplus on
extern "C" void *LeagueTeamCard_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        VDel5557D4 *o;
        *(void **)arg0 = ((char *)lbl_1_data_12CFE4);
        o = ((VDel5557D4 *)((LeagueTeamCard *)arg0)->seasonTeamCell);
        if (o != 0) {
            if (o != 0) {
                o->vf08(1);
            }
            *(VDel5557D4 **)((u8 *)&((LeagueTeamCard *)arg0)->seasonTeamCell) = 0;
        }
        o = ((VDel5557D4 *)((LeagueTeamCard *)arg0)->pictureFC);
        if (o != 0) {
            if (o != 0) {
                o->vf08(1);
            }
            *(VDel5557D4 **)((u8 *)&((LeagueTeamCard *)arg0)->pictureFC) = 0;
        }
        o = ((VDel5557D4 *)((LeagueTeamCard *)arg0)->leagueTeamNamePlate);
        if (o != 0) {
            if (o != 0) {
                o->vf08(1);
            }
            *(VDel5557D4 **)((u8 *)&((LeagueTeamCard *)arg0)->leagueTeamNamePlate) = 0;
        }
        o = ((VDel5557D4 *)((LeagueTeamCard *)arg0)->picture104);
        if (o != 0) {
            if (o != 0) {
                o->vf08(1);
            }
            *(VDel5557D4 **)((u8 *)&((LeagueTeamCard *)arg0)->picture104) = 0;
        }
        o = ((VDel5557D4 *)((LeagueTeamCard *)arg0)->unk110);
        if (o != 0) {
            if (o != 0) {
                o->vf08(1);
            }
            *(VDel5557D4 **)((u8 *)&((LeagueTeamCard *)arg0)->unk110) = 0;
        }
        o = ((VDel5557D4 *)((LeagueTeamCard *)arg0)->unk10C);
        if (o != 0) {
            if (o != 0) {
                o->vf08(1);
            }
            *(VDel5557D4 **)((u8 *)&((LeagueTeamCard *)arg0)->unk10C) = 0;
        }
        o = ((VDel5557D4 *)((LeagueTeamCard *)arg0)->picture108);
        if (o != 0) {
            if (o != 0) {
                o->vf08(1);
            }
            *(VDel5557D4 **)((u8 *)&((LeagueTeamCard *)arg0)->picture108) = 0;
        }
        Picture_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void LeagueTeamCard_Build(void *, s32);
extern "C" void *LeagueTeamCard_New(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    Obj3B2784 *p = (Obj3B2784 *)Memory_New(0x120);
    if (p != NULL) {
        p = (Obj3B2784 *)LeagueTeamCard_Create((u8 *)p, arg1, arg2);
    }
    p->vf20(arg0, -1);
    LeagueTeamCard_Build(p, arg3);
    return p;
}

extern "C" void LeagueTeamCard_BuildNumber(u8 *arg0, s32 arg1);
extern "C" void LeagueTeamCard_BuildLogo(void *arg0, s32 arg1);
extern "C" void LeagueTeamCard_BuildName(void *arg0, s32 arg1, s32 arg2, s32 arg3);
extern "C" void LeagueTeamCard_BuildShade(void *arg0, u32 arg1);
extern "C" void LeagueTeamCard_BuildFrame(void *arg0, u32 arg1);
extern "C" void LeagueTeamCard_ShowEmpty(u8 *arg0);
extern "C" void LeagueTeamCard_Build(void *arg0, s32 arg1) {
    switch (((LeagueTeamCard *)arg0)->unkF8) {
    case 0:
        LeagueTeamCard_BuildFrame(arg0, 0);
        LeagueTeamCard_BuildNumber((u8 *)arg0, arg1);
        LeagueTeamCard_BuildLogo(arg0, 0);
        LeagueTeamCard_BuildName(arg0, 1, 1, 0);
        if (((LeagueTeamCard *)arg0)->unkF4 != 0) {
            LeagueTeamCard_BuildShade(arg0, 0);
        }
        break;
    case 1:
        LeagueTeamCard_BuildFrame(arg0, 0);
        LeagueTeamCard_BuildNumber((u8 *)arg0, arg1);
        LeagueTeamCard_BuildLogo(arg0, 0);
        LeagueTeamCard_BuildName(arg0, 1, 1, 0);
        if (((LeagueTeamCard *)arg0)->unkF4 != 0) {
            LeagueTeamCard_BuildShade(arg0, 0);
        }
        break;
    case 2:
        LeagueTeamCard_BuildFrame(arg0, 1);
        LeagueTeamCard_BuildLogo(arg0, 1);
        LeagueTeamCard_BuildName(arg0, 1, 1, 1);
        if (((LeagueTeamCard *)arg0)->unkF4 != 0) {
            LeagueTeamCard_BuildShade(arg0, 1);
        }
        break;
    case 3:
        LeagueTeamCard_BuildFrame(arg0, 2);
        LeagueTeamCard_BuildLogo(arg0, 2);
        LeagueTeamCard_BuildName(arg0, 1, 1, 2);
        break;
    }
    LeagueTeamCard_ShowEmpty((u8 *)arg0);
}

#pragma cplusplus reset

extern u32 lbl_1_data_12CFC4;
extern u32 lbl_1_data_12CFAC[3];
void LeagueTeamCard_BuildNumber(u8 *arg0, s32 arg1) {
    ((LeagueTeamCard *)arg0)->picture108 = Picture_AddFromFile(arg0, FILE_league_com, lbl_1_data_12CF90[arg1], lbl_1_data_12CFA8);
    Pane_SetRoot(((LeagueTeamCard *)arg0)->picture108, 0);
}

void LeagueTeamCard_BuildLogo(void *arg0, s32 arg1) {
    extern s32 Pane_SetPos();
    u8 buf[16] __attribute__((aligned(16)));
    u32 v;
    Math_ClearVec4(buf);
    ((LeagueTeamCard *)arg0)->seasonTeamCell = SeasonTeamCell_New(arg0, 2, 0);
    Pane_SetRoot(((LeagueTeamCard *)arg0)->seasonTeamCell, 0);
    ((LeagueTeamCard *)arg0)->pictureFC = Picture_AddFromFile(arg0, FILE_league_com, lbl_1_data_12CFC4, 0);
    Pane_SetRoot(((LeagueTeamCard *)arg0)->pictureFC, 0);
    v = lbl_1_data_12CFAC[arg1];
    if (v != 0) {
        Layout_LoadPoint(buf, FILE_league_com, v);
        Pane_SetPos(((LeagueTeamCard *)arg0)->seasonTeamCell, buf);
        Pane_SetPos(((LeagueTeamCard *)arg0)->pictureFC, buf);
    }
}

extern u32 lbl_1_data_12CFC8;
extern u32 lbl_1_data_12CFB8[];
void LeagueTeamCard_BuildName(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    extern s32 Pane_SetPos();
    u8 buf[16] __attribute__((aligned(16)));
    u32 v;
    ((LeagueTeamCard *)arg0)->leagueTeamNamePlate = LeagueTeamNamePlate_New(arg0, arg1, arg2, 0);
    Pane_SetRoot(((LeagueTeamCard *)arg0)->leagueTeamNamePlate, 0);
    ((LeagueTeamCard *)arg0)->picture104 = Picture_AddFromFile(arg0, FILE_league_com, lbl_1_data_12CFC8, 0);
    Pane_SetRoot(((LeagueTeamCard *)arg0)->picture104, 0);
    v = lbl_1_data_12CFB8[arg3];
    if (v != 0) {
        SeasonLayout_GetPicturePosition(buf, FILE_league_com, v);
        Pane_SetPos(((LeagueTeamCard *)arg0)->leagueTeamNamePlate, buf);
        Pane_SetPos(((LeagueTeamCard *)arg0)->picture104, buf);
    }
}

extern s16 lbl_1_data_12CFD8[];
#pragma cplusplus on

extern "C" void LeagueTeamCard_BuildShade(void *arg0, u32 arg1) {
    if (arg1 <= 1) {
        Obj3A09 *o = (Obj3A09 *)Screen_CreatePanel(arg0, 7);
        *(Obj3A09 **)((u8 *)&((LeagueTeamCard *)arg0)->unk110) = o;
        o->v3C((f32)lbl_1_data_12CFD8[arg1 * 2], (f32)lbl_1_data_12CFD8[arg1 * 2 + 1]);
        Pane_SetRoot(((LeagueTeamCard *)arg0)->unk110, 0);
        (((V3B0E1C *)((LeagueTeamCard *)arg0)->unk110))->v10(0);
    }
}
#pragma cplusplus reset

extern s16 lbl_1_data_12CFCC[];
#pragma cplusplus on
extern "C" void LeagueTeamCard_BuildFrame(void *arg0, u32 arg1) {
    if (arg1 <= 1) {
        Obj3A09 *o = (Obj3A09 *)Screen_CreatePanel(arg0, 4);
        *(Obj3A09 **)((u8 *)&((LeagueTeamCard *)arg0)->unk10C) = o;
        o->v3C((f32)lbl_1_data_12CFCC[arg1 * 2], (f32)lbl_1_data_12CFCC[arg1 * 2 + 1]);
        Pane_SetRoot(((LeagueTeamCard *)arg0)->unk10C, 0);
    }
}
#pragma cplusplus reset

void LeagueTeamCard_SetName(void *arg0, s32 arg1) {
    LeagueTeamNamePlate_SetText(((LeagueTeamCard *)arg0)->leagueTeamNamePlate, arg1);
}

extern void SeasonTeamCell_ShowTeamWithNumber(void *, void *, s32, s32, u8);
#pragma cplusplus on
extern "C" void LeagueTeamCard_ShowEmpty(u8 *arg0) {
    (((V3B0E1C *)((LeagueTeamCard *)arg0)->seasonTeamCell))->v10(0);
    (((V3B0E1C *)((LeagueTeamCard *)arg0)->leagueTeamNamePlate))->v10(0);
    (((V3B0E1C *)((LeagueTeamCard *)arg0)->pictureFC))->v10(1);
    (((V3B0E1C *)((LeagueTeamCard *)arg0)->picture104))->v10(1);
}

extern "C" void LeagueTeamCard_ShowTeam(void *a, s32 arg1) {
    if (arg1 == 0x92) {
        LeagueTeamCard_ShowEmpty((u8 *)a);
        return;
    }
    SeasonTeamCell_ShowTeamWithNumber(((LeagueTeamCard *)a)->seasonTeamCell, (void *)arg1, 2, 0, 0);
    LeagueTeamNamePlate_SetBack(((LeagueTeamCard *)a)->leagueTeamNamePlate, arg1);
    (((V3B0E1C *)((LeagueTeamCard *)a)->seasonTeamCell))->v10(1);
    (((V3B0E1C *)((LeagueTeamCard *)a)->leagueTeamNamePlate))->v10(1);
    (((V3B0E1C *)((LeagueTeamCard *)a)->pictureFC))->v10(0);
    (((V3B0E1C *)((LeagueTeamCard *)a)->picture104))->v10(0);
}

extern "C" void LeagueTeamCard_ShowLeagueTeam(void *a, s32 arg1) {
    s32 id = ((s32 (*)(s32))LeagueTeam_GetTeamId)(arg1);
    if (id == 0x92) {
        LeagueTeamCard_ShowEmpty((u8 *)a);
        return;
    }
    SeasonTeamCell_SetTeam(((LeagueTeamCard *)a)->seasonTeamCell, arg1, 2, 0);
    LeagueTeamNamePlate_SetBackByIndex(((LeagueTeamCard *)a)->leagueTeamNamePlate, arg1);
    (((V3B0E1C *)((LeagueTeamCard *)a)->seasonTeamCell))->v10(1);
    (((V3B0E1C *)((LeagueTeamCard *)a)->leagueTeamNamePlate))->v10(1);
    (((V3B0E1C *)((LeagueTeamCard *)a)->pictureFC))->v10(0);
    (((V3B0E1C *)((LeagueTeamCard *)a)->picture104))->v10(0);
}

extern "C" void LeagueTeamCard_SetShaded(void *arg0, s32 arg1) {
    (((Obj3B1038 *)((LeagueTeamCard *)arg0)->unk110))->vf10();
}
#pragma cplusplus reset

s32 LeagueTeamCard_IsShaded(void *arg0) {
    return Node_IsVisible(((LeagueTeamCard *)arg0)->unk110);
}

#pragma cplusplus off
#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma cplusplus on
#pragma opt_strength_reduction off
#pragma opt_strength_reduction reset
#pragma cplusplus reset

#pragma dont_inline on
#pragma dont_inline reset

#pragma dont_inline on
#pragma dont_inline reset

#pragma optimize_for_size on
#pragma optimize_for_size on
#pragma optimize_for_size reset
#pragma optimize_for_size reset
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_common_subs off
#pragma opt_common_subs reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma function_align 4

#pragma cplusplus on
#pragma dont_inline off
#pragma cplusplus on
#pragma dont_inline off
#pragma opt_strength_reduction off

#pragma opt_strength_reduction reset
#pragma cplusplus reset
#pragma cplusplus reset

#pragma function_align reset
#pragma cplusplus reset
#pragma cplusplus on
#pragma dont_inline off
#pragma function_align 4
#pragma opt_strength_reduction off
#pragma opt_strength_reduction reset
#pragma function_align reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline off
#pragma function_align 4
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

u32 lbl_1_data_12CE88 = 0x40000044;
s32 lbl_1_data_12CE8C = 0x40000048;
#pragma force_active on
s32 lbl_1_data_12CE90 = 0x400000d0;

s32 lbl_1_data_12CE94 = 0x40022c84;

s32 lbl_1_data_12CE98 = 0x400007f0;
#pragma force_active reset
s32 lbl_1_data_12CE9C = 0x40000040;
void *lbl_1_data_12CEA0[60] = {
    0, 0, (void *)LeagueTeamEntryMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)LeagueTeamEntryMenu_Release, (void *)SeasonScreen_Init, (void *)SeasonScreen_AreFilesReady, (void *)LeagueTeamEntryMenu_RequestFiles,
    (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)LeagueTeamEntryMenu_Build, (void *)Screen_UpdateEnter,
    (void *)LeagueTeamEntryMenu_Update, (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)fn_1_CD8D8, (void *)Screen_EndSheet, (void *)SeasonScreen_UpdateHelpOverlay, (void *)Screen_UpdateHide,
    (void *)fn_1_230DD0, (void *)Screen_UpdateReturn, (void *)SeasonScreen_FinishPictureBuild,
    (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet,
    (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend,
    (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344, (void *)LeagueTeamEntryMenu_Refresh, (void *)Screen_StartSlideIn,
    (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver, (void *)LeagueTeamEntryMenu_StartLeave, (void *)fn_1_14338,
    (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver,
    (void *)LeagueTeamEntryMenu_SelectOption, (void *)LeagueTeamEntryMenu_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320,
    (void *)Screen_GoToNextScene, (void *)fn_1_1431C, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground,
    (void *)MenuScreen_BuildParts, (void *)SeasonScreen_UpdateSceneAudio, (void *)fn_1_34748, (void *)SeasonScreen_BuildSceneHelp,
    (void *)SeasonScreen_HasSceneHelpMode, (void *)SeasonScreen_GetSceneHelpMode
};
u32 lbl_1_data_12CF90[6] = { 0x40033b1c, 0x40033b64, 0x40033bac, 0x40033bf4, 0x40033c3c, 0x40033c84 };
s32 lbl_1_data_12CFA8 = 0x40033650;
u32 lbl_1_data_12CFAC[3] = { 0x40033654, 0x40033660, 0 };
u32 lbl_1_data_12CFB8[3] = { 0x40033658, 0x40033664, 0x40033668 };
u32 lbl_1_data_12CFC4 = 0x40022fe4;
u32 lbl_1_data_12CFC8 = 0x4002302c;
s16 lbl_1_data_12CFCC[6] = { 72, 115, 72, 91, 0, 0 };
s16 lbl_1_data_12CFD8[6] = { 65, 109, 0, 0, 0, 0 };
void *lbl_1_data_12CFE4[15] = {
    0, 0, (void *)LeagueTeamCard_Destroy, (void *)Picture_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Picture_Draw, (void *)Pane_EndClip, (void *)Picture_GetLocalRect
};

