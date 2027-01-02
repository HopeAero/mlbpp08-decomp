/* PracticeCourseMenu. Code from 0x2A89F4 to 0x2A90D0 of ovl_main. */
#include "common.h"
#include "engine/file/files.h"
#include "game/types.h"
#include "engine/2d/update_task.h"
#include "engine/2d/picture.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "game/match/cpu_sub.h"
#include "game/match/state/exhibition_match_state.h"
#include "game/menu/boot_scene.h"
#include "game/menu/name_keyboard.h"
#include "game/mii/mii.h"
#include "game/roster/player_card.h"
#include "game/season/ui/travel_map.h"
#include "game/ui/number_text.h"
#include "game/ui/panel.h"
#include "game/arrange/fielder_role_menu.h"
#include "game/edit/looks_editor.h"
#include "game/match/game_state.h"
#include "game/quick_play/mini_match_state.h"

/* Practice Course Menu: 0x2A30 bytes. */
typedef struct PracticeCourseMenu {
    /* 0000 */ void *unk0;
    u8 pad4[0x2934];
    /* 2938 */ u8 obj2938[0xE4];
    /* 2A1C */ void *playerCard;
    /* 2A20 */ void *zoneGrid;
    /* 2A24 */ void *teamCell;
    /* 2A28 */ void *panel;
    u8 pad2A2C[0x4];
} PracticeCourseMenu;
/* Packs this screen loads (0 ends the list). */
extern const u32 packs_2A1114[12] ;
extern MSortState I296;
#define MS_I (I296.i)
#define MS_J (I296.j)
#define MS_K (I296.k)
#define MS_N (I296.n)
#define MS_A (I296.a)
#define MS_B (I296.b)
static inline void Fn2C39AC_fill(Fn2C39ACS *s, s32 lo, s32 hi) {
    s32 k;
    for (k = lo; k < hi; k++) {
        s->tbl[k].a = 0;
        s->tbl[k].b = -1;
    }
}
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) FQuat2AB260;
void Match_SetOptionPreset(int, int);
static inline void h2A0138(int a, u8 *p) {
    Match_SetOptionPreset(a, p[0xE]);
}
extern u8 *gMiniMatch;
extern u8 *gGameState;
#pragma cplusplus on
extern "C" {
}
#pragma cplusplus reset
#pragma cplusplus on
struct VDelObj {
    virtual void vf08(s32 arg);
    virtual void vf0C();
    virtual void vf10(s32 arg);
};
#pragma cplusplus reset
extern void *PracticeCourseMenu_Create(void *);
extern void PlayerCard_SetPlayer(void *, void *);

#pragma cplusplus on
struct VObj2A903C {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual s32 vf1C(u8);
};
#pragma cplusplus reset

#define GAME_EAD8 ((Unk28FA58 *)gMiniMatch)

extern u8 *gMatch;
static inline s32 fn_1_290D50_ok(s32 i) {
    if (gMatch[i * 0x18 + 0x1DF38] == 0xFF) return 1;
    if (((MiniMatchState *)gMiniMatch)->run[i].state != 0) return 1;
    if (((MiniMatchState *)gMiniMatch)->run[i].step >= 2) return 1;
    return 0;
}

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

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

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset
#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma optimize_for_size off

#pragma opt_strength_reduction off

#pragma opt_strength_reduction reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma opt_unroll_loops off

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

void Screen_UpdateLeave(void *);
u8 *Match_GetPracticeSettings(void);

static s32 panelIds298F54[] = {
    0x400BADF4, 0x400BADF8
};

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus on
extern "C" void *PlayerCard_CreateIn(void *, void *, s32, s32, s32);
extern "C" void *PlayerCard_SetPos(void *, f32, f32);
extern "C" void PlayerCard_SetSide(void *, s32);
extern "C" s32 Match_GetTeam(s32);
extern "C" s32 Arrange_GetTeam(s32);
static u8 order298F54[2][6] = {
    {1, 2, 5, 4, 3, 0}, {1, 2, 5, 4, 3, 0}
};

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma scheduling off

#pragma scheduling reset

#pragma cplusplus on
#pragma scheduling 750

#pragma scheduling reset
#pragma cplusplus reset

/* The match settings word of Match_GetRules, with the two flags of Bits297E7C.b apart. */

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

void *PracticeCourseMenu_New(void *arg0) {
    void *p = Memory_NewInHeap(0x2A30, 1);
    if (p != 0) {
        p = PracticeCourseMenu_Create(p);
    }
    if (p == 0) {
        return 0;
    }
    Task_Start(p, arg0, -1);
    return p;
}

void *PracticeCourseMenu_Create(void *arg0) {
    extern void *lbl_1_data_6F060[];
    MenuScreen_Create(arg0);
    ((PracticeCourseMenu *)arg0)->unk0 = lbl_1_data_6F060;
    Player_Create(((PracticeCourseMenu *)arg0)->obj2938);
    *(s32 *)&((PracticeCourseMenu *)arg0)->playerCard = 0;
    *(s32 *)&((PracticeCourseMenu *)arg0)->zoneGrid = 0;
    *(s32 *)&((PracticeCourseMenu *)arg0)->teamCell = 0;
    *(s32 *)&((PracticeCourseMenu *)arg0)->panel = 0;
    return arg0;
}

#pragma cplusplus on
extern "C" void *PracticeCourseMenu_Destroy(void *arg0, s32 arg1) {
    extern void *lbl_1_data_6F060[];
    if (arg0 != 0) {
        VDelObj *p = ((VDelObj *)((PracticeCourseMenu *)arg0)->teamCell);
        ((PracticeCourseMenu *)arg0)->unk0 = lbl_1_data_6F060;
        if (p != 0) {
            if (p != 0) {
                p->vf08(1);
            }
            *(VDelObj **)&((PracticeCourseMenu *)arg0)->teamCell = 0;
        }
        p = ((VDelObj *)((PracticeCourseMenu *)arg0)->panel);
        if (p != 0) {
            if (p != 0) {
                p->vf08(1);
            }
            *(VDelObj **)&((PracticeCourseMenu *)arg0)->panel = 0;
        }
        Player_Destroy(((PracticeCourseMenu *)arg0)->obj2938, -1);
        MenuScreen_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma cplusplus reset

extern const s32 lbl_1_rodata_239F0[];
extern void fn_1_DA864(void *, void *);
void PracticeCourseMenu_LoadFiles(void *arg0) {
    fn_1_DA864(Scene_GetManager(), ((u8 *)lbl_1_rodata_239F0));
    Screen_SetState(arg0, 2);
}
#pragma cplusplus on
class ObjA2A8BD4 {
public:
    virtual void m0(); virtual void m1(); virtual void m2(); virtual void m3(); virtual void m4();
    virtual void m5(); virtual void m6(); virtual void m7(); virtual void m8(); virtual void m9();
    virtual void m10(); virtual void m11(); virtual void m12(); virtual void vf3C(f32, f32);
};
class ObjB2A8BD4 {
public:
    virtual void m0(); virtual void m1(); virtual void m2(); virtual void m3(); virtual void m4();
    virtual void m5(); virtual void m6(); virtual void m7(); virtual void m8(); virtual void m9();
    virtual void m10(); virtual void m11(); virtual void m12(); virtual void m13(); virtual void vf40(s32);
};
class ObjC2A8BD4 {
public:
    virtual void m0(); virtual void m1(); virtual void m2(); virtual void m3(); virtual void m4();
    virtual void m5(); virtual void vf20(u16);
};
extern "C" void *Player_Copy(void *, void *);
extern "C" void *ZoneGrid_New(void *, void *, s32, f32, f32);
extern "C" void Screen_EndSheet(void *);
extern "C" void Screen_ForgetChild(void *, void *);
extern "C" void Screen_GoToNextScene(void *);
extern "C" void Screen_Resume(void *);
extern "C" void Screen_RunState(void *);
extern "C" void Screen_Suspend(void *);
extern "C" void Screen_UpdateReturn(void *);
extern "C" void Screen_UpdateSheet(void *);
extern "C" void Screen_WaitFiles(void *);
extern "C" void PracticeCourseMenu_Build(u8 *self);
extern "C" void PracticeCourseMenu_Update(ObjA8F60 *arg0);
extern "C" void PracticeCourseMenu_StoreCourses(u8 *arg0);
const s32 lbl_1_rodata_239F0[8] = { FILE_env_course_select_plate, FILE_env_camp_course_select, FILE_env_ability_block,
    FILE_env_ability_chr, FILE_env_team_logo, FILE_env_team_logo_bg, FILE_env_arrange_teamflag, 0 };

extern "C" void PracticeCourseMenu_Build(u8 *self) {
    s16 *p;
    s16 *q;
    MenuScreen_Build(self);
    Screen_AddHelpItem(self, 0);
    Screen_AddHelpItem(self, 1);
    Screen_AddHelpItem(self, 4);
    Screen_AddTitle(self, FILE_env_camp_course_select, 0x40000194);
    ((PracticeCourseMenu *)self)->panel = Screen_CreatePanel((void *)Screen_GetLayer(self, 0xc), 4);
    Pane_SetRoot(((PracticeCourseMenu *)self)->panel, 0);
    (((ObjA2A8BD4 *)((PracticeCourseMenu *)self)->panel))->vf3C(78.0f, 65.0f);
    p = Layout_GetPlace(FILE_env_camp_course_select, 0x40000050);
    Pane_SetPosXY(((PracticeCourseMenu *)self)->panel, p[0], p[1]);
    ((PracticeCourseMenu *)self)->teamCell = TeamCell_Create((void *)Screen_GetLayer(self, 0xc), Match_GetTeam(0), 2);
    if (Team_IsArrange(Match_GetTeam(0)) != 0) {
        (((ObjB2A8BD4 *)((PracticeCourseMenu *)self)->teamCell))->vf40(Arrange_GetTeam(Match_GetTeam(0)));
    }
        q = Layout_GetPlace(FILE_env_team_logo, 0x40068980);
        Pane_SetPosXY(((PracticeCourseMenu *)self)->teamCell, p[0] + q[0], p[1] + q[1]);
    Pane_SetRoot(((PracticeCourseMenu *)self)->teamCell, 0);
    if (Match_GetPracticeSettings()[0xa] == 0) {
        Player_Copy(((PracticeCourseMenu *)self)->obj2938, (void *)(*(s32 *)((u8 *)Lineup_FindPlayerByPosition(1, 1) + 0xc)));
        ((PracticeCourseMenu *)self)->playerCard = PlayerCard_CreateIn(self, (void *)Screen_GetLayer(self, 9), 0, 0, 0);
        Pane_SetRoot((void *)PlayerCard_GetNode(((PracticeCourseMenu *)self)->playerCard), 0);
        PlayerCard_SetSide(((PracticeCourseMenu *)self)->playerCard, 0);
        PlayerCard_SetVisible(((PracticeCourseMenu *)self)->playerCard, 1);
        PlayerCard_SetPlayer(((PracticeCourseMenu *)self)->playerCard, (void *)((self + 0x2938)));
        s16 *r = Layout_GetPlace(FILE_env_camp_course_select, 0x40000054);
        PlayerCard_SetPos(((PracticeCourseMenu *)self)->playerCard, r[0], r[1]);
        r = Layout_GetPlace(FILE_env_camp_course_select, 0x40000058);
        ((PracticeCourseMenu *)self)->zoneGrid = ZoneGrid_New(self, (void *)Screen_GetLayer(self, 0xa), 0, r[0], r[1]);
    } else {
        s16 *r = Layout_GetPlace(FILE_env_camp_course_select, 0x4000005c);
        ((PracticeCourseMenu *)self)->zoneGrid = ZoneGrid_New(self, (void *)Screen_GetLayer(self, 0xa), 0, r[0], r[1]);
    }
    (*(ObjC2A8BD4 **)(self + 0x2a20))->vf20(((GameState *)gGameState)->practiceZones);
    Screen_SetState(self, 5);
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void PracticeCourseMenu_Update(ObjA8F60 *arg0) {
    if (arg0->obj->vf28()) {
        arg0->vfDC();
        arg0->vfC0(0x199, 0);
        Screen_SetState(arg0, 7);
    } else if (arg0->obj->vf2C()) {
        arg0->vfDC();
        arg0->vfC0(0x1A1, 0);
        Screen_SetState(arg0, 7);
    }
}
#pragma cplusplus reset

#pragma cplusplus on
#pragma cplusplus on
/* keeps which of the nine boxes are marked, one bit for each */
extern "C" void PracticeCourseMenu_StoreCourses(u8 *arg0) {
    u32 i;
    ((GameState *)gGameState)->practiceZones = 0;
    for (i = 0; i < 9; i++) {
        if ((((VObj2A903C *)((PracticeCourseMenu *)arg0)->zoneGrid))->vf1C(i) != 0) {
            s32 bit = 1;
            bit <<= i;
            bit = (u16)bit;
            ((GameState *)gGameState)->practiceZones += bit;
        }
    }
}
#pragma cplusplus reset
#pragma cplusplus reset

void * lbl_1_data_6F060[56] = {
    0, 0, (void *)PracticeCourseMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)fn_1_E4D1C, (void *)MenuScreen_Init, (void *)Screen_AreFilesReady, (void *)PracticeCourseMenu_LoadFiles,
    (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)PracticeCourseMenu_Build, (void *)Screen_UpdateEnter,
    (void *)PracticeCourseMenu_Update, (void *)Screen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay, (void *)Screen_UpdateHide,
    (void *)fn_1_230DD0, (void *)Screen_UpdateReturn, (void *)MenuScreen_CompilePictures,
    (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet,
    (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend,
    (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344, (void *)MenuScreen_Refresh,
    (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver,
    (void *)fn_1_17308, (void *)fn_1_14338, (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330,
    (void *)Screen_IsLeaveOver, (void *)fn_1_14328, (void *)Screen_GoBack, (void *)Screen_SetNextScene,
    (void *)fn_1_14320, (void *)Screen_GoToNextScene, (void *)fn_1_1431C, (void *)fn_1_10CA0,
    (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts, (void *)PracticeCourseMenu_StoreCourses
};
