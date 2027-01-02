/* PracticeTeamMenu. Code from 0x2A90D0 to 0x2A9F34 of ovl_main. */
#include "common.h"
#include "engine/file/files.h"
#include "game/match/match_state.h"
#include "game/types.h"
#include "game/practice/types.h"
#include "engine/sound/sound.h"
#include "engine/2d/update_task.h"
#include "engine/2d/picture.h"
#include "engine/system/engine.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "game/arrange/team_strength_menu.h"
#include "game/menu/boot_scene.h"
#include "game/menu/name_keyboard.h"
#include "game/menu/team_grid.h"
#include "game/menu/team_setup_scene.h"
#include "game/mii/mii.h"
#include "game/season/ui/travel_map.h"
#include "game/ui/number_text.h"
#include "game/menu/ability_plate.h"
#include "game/edit/looks_editor.h"
#include "game/quick_play/mini_match_state.h"
/* Packs this screen loads (0 ends the list). */
enum { ROW2A_LIST = 1, ROW2A_TAB, ROW2A_LEFT, ROW2A_RIGHT };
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

extern void *lbl_1_data_6F168[];
extern void *PracticeTeamMenu_Create(void *);

#define GAME_EAD8 ((Unk28FA58 *)gMiniMatch)

extern MatchState *gMatch;
static inline s32 fn_1_290D50_ok(s32 i) {
    if (((u8 *)gMatch)[i * 0x18 + 0x1DF38] == 0xFF) return 1;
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

#pragma cplusplus on
extern "C" s32 Input_IsRightPressed(s32);
extern "C" s32 Input_IsLeftPressed(s32);
extern "C" s32 Input_IsAcceptPressed(s32);
extern "C" s32 Input_IsCancelPressed(s32);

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

void Screen_UpdateLeave(void);
s8 *Match_GetPracticeSettings(void);
void *Match_GetRules(void);

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus on
extern "C" s32 Match_GetTeam(s32);
extern "C" s32 Arrange_GetTeam(s32);

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

void Screen_Update(void *);

#pragma scheduling off

#pragma scheduling reset

extern s32 Input_IsUpPressed(s32);
extern s32 Input_IsDownPressed(s32);

#pragma cplusplus on
#pragma scheduling 750

#pragma scheduling reset
#pragma cplusplus reset

/* The match settings word of Match_GetRules, with the two flags of Bits297E7C.b apart. */

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

/* packs of the team choice (0 ends the list) */
const u32 packs_2A90D0[42] = {
    FILE_env_common, FILE_env_menu_common, FILE_env_camp, FILE_env_common, FILE_env_team_logo, FILE_env_team_logo_bg,
    FILE_env_teamname, FILE_env_teamname01, FILE_env_teamname02, FILE_env_teamname03, FILE_env_teamname04,
    FILE_env_teamname05, FILE_env_teamname06, FILE_env_teamname07, FILE_env_teamname08, FILE_env_teamname09,
    FILE_env_teamname10, FILE_env_teamname11, FILE_env_teamname12, FILE_env_teamname13, FILE_env_teamname14,
    FILE_env_teamname15, FILE_env_teamname16, FILE_env_teamname17, FILE_env_teamname18, FILE_env_teamname19,
    FILE_env_teamname20, FILE_env_teamname21, FILE_env_teamname22, FILE_env_teamname23, FILE_env_teamname24,
    FILE_env_teamname25, FILE_env_teamname26, FILE_env_teamname27, FILE_env_teamname28, FILE_env_teamname29,
    FILE_env_teamname30, FILE_env_teamname31, FILE_env_teamname32, FILE_env_arrange_teamflag, FILE_env_arrange_teamlogo,
    0
};
/* places and textures: the logo alone and the two logos, then the frame and the name of each side */
s32 logoPlaces_2A90D0[3] = { 0x40093320, 0x40093324, 0x40093328 };
s32 frameTextures_2A90D0[2] = { 0x400934E4, 0x4009352C };
s32 nameTextures_2A90D0[2] = { 0x400AF160, 0x400AF118 };
s32 framePlaces_2A90D0[2] = { 0x40093330, 0x40093334 };

/* makes the team choice screen */
void *PracticeTeamMenu_New(void *arg0) {
    void *p = Memory_NewInHeap(0x2950, 1);
    if (p != 0) {
        p = PracticeTeamMenu_Create(p);
    }
    if (p == 0) {
        return 0;
    }
    Task_Start(p, arg0, -1);
    return p;
}

typedef struct PracticeTeamMenu {
    /* 0000 */ void *unk0;
    u8 pad4[0x2934];
    /* 2938 */ void *unk2938;
    /* 293C */ s32 unk293C;
    /* 2940 */ s32 unk2940;
    /* 2944 */ u8 pad2944[0x4];
    /* 2948 */ s32 unk2948;
} PracticeTeamMenu;
void *PracticeTeamMenu_Create(void *arg0) {
    MenuScreen_Create(arg0);
    ((PracticeTeamMenu *)arg0)->unk0 = ((u8 *)lbl_1_data_6F168);
    ((PracticeTeamMenu *)arg0)->unk2940 = 0;
    *(s32 *)&((PracticeTeamMenu *)arg0)->unk2938 = 0;
    ((PracticeTeamMenu *)arg0)->unk293C = 0;
    ((PracticeTeamMenu *)arg0)->unk2948 = *(u16 *)(Match_GetPracticeSettings() + 6);
    return arg0;
}

void* PracticeTeamMenu_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { MenuScreen_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

void PracticeTeamMenu_LoadFiles(void *arg0) {
    Scene_SetFiles(Scene_GetManager(), (void *)packs_2A90D0, 1);
    Screen_SetState(arg0, 2);
}

void PracticeTeamMenu_Build(void *arg0) {
    void PracticeTeamMenu_BuildParts(void *);
    if (fn_1_DA32C(Scene_GetManager()) == 0) {
        Scene_ShowBackground(Scene_GetManager());
    }
    MenuScreen_Build(arg0);
    PracticeTeamMenu_BuildParts(arg0);
    Screen_SetState(arg0, 5);
}
#pragma cplusplus on
extern "C" {
void TeamGrid_SetCursorTag(void *, s32, s32);
u8 *Arrange_GetSlot(s32);
void TeamWordmark_ShowArrangeTeam(void *, u8 *, s32, s32);
void TeamWordmark_SetTeam(void *, s32);
void Match_SetTeam(s32, s32);
u8 *Match_GetSide(s32);
void Match_SetStadium(s32);
void Match_SetControlMode(s8);
void Match_SetDhUsed(s32);
void Match_SetNight(s32);
void Match_SetFirstTeamHome(s32);
void Match_SetUniformKind(s32, s32);
s32 Match_GetUniformKind(s32);
void Lineup_InitRequest(void *);
void fn_1_3FE010(s32, u8, void *);
s32 Lineup_GetMinorPitcherCount(u8);
s32 Lineup_GetActiveCount(u8);
u8 Lineup_GetMinorFielderCount(s32);
void *Lineup_GetPlayer(u8, s16);
void fn_1_77A10(void *, u8);
}
struct TeamChoice_2A90D0 : public VObj2A11C0 {
    u8 pad4[0x2934];
    void *logo[2];          /* 0x2938 */
    void *grid;             /* 0x2940 */
    u16 sides;              /* 0x2944, how many teams the players choose */
    u8 pad2946[2];
    s32 mode;               /* 0x2948, the item chosen on the main menu */
    s32 side;               /* 0x294C, the one being chosen now */
};
typedef struct Uniform_2A90D0 { u8 a, b, c, d; } Uniform_2A90D0;
typedef struct MatchBits_2A90D0 { u32 a : 3, f3 : 2, pad5 : 4, b : 2, c : 2, pad13 : 19; } MatchBits_2A90D0;
#pragma dont_inline off
#pragma inline_depth(8)
/* the logo of the team under the cursor of one side; from 0x21 on they are the teams of the player */
static inline void ShowLogo_2A90D0(TeamChoice_2A90D0 *self, s32 side) {
    if (Team_IsArrange(TeamGrid_GetTeam(self->grid, side)) != 0) {
        TeamWordmark_ShowArrangeTeam(self->logo[side], Arrange_GetSlot(TeamGrid_GetTeam(self->grid, side) - 0x21), 2, 3);
    } else {
        TeamWordmark_SetTeam(self->logo[side], TeamGrid_GetTeam(self->grid, side));
    }
}
#pragma use_lmw_stmw on
/* the buttons on the team choice; with both teams chosen it prepares the match */
extern "C" void PracticeTeamMenu_Update(TeamChoice_2A90D0 *self) {
    s32 done;
    s32 changed;
    Screen_Update(self);
    changed = 0;
    done = 0;
    if (TeamGrid_IsScrolling(self->grid) == 0) {
        if (Input_IsRightPressed(0) != 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
            TeamGrid_MoveRight(self->grid);
            changed = 1;
        } else if (Input_IsLeftPressed(0) != 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
            TeamGrid_MoveLeft(self->grid);
            changed = 1;
        } else if (Input_IsUpPressed(0) != 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
            TeamGrid_MoveUp(self->grid);
            changed = 1;
        } else if (Input_IsDownPressed(0) != 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
            TeamGrid_MoveDown(self->grid);
            changed = 1;
        } else if (Input_IsAcceptPressed(0) != 0) {
            s32 team;
            if (self->side == 0) team = TeamGrid_GetTeam(self->grid, 0);
            else team = TeamGrid_GetTeam(self->grid, 1);
            if (Team_IsArrange(team) != 0 && *(u8 *)Arrange_GetTeam(team) == 0) {
                Sound_PlayEffect(Engine_GetSound(), 0x1003);
                return;
            }
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
            if (self->side == 0) {
                if (self->sides >= 2) {
                    self->side = 1;
                    TeamGrid_SetCursorTag(self->grid, 2, 1);
                    TeamGrid_SetCursorInUse(self->grid, 1);
                } else {
                    done = 1;
                }
            } else {
                done = 1;
            }
            changed = 1;
        } else if (Input_IsCancelPressed(0) != 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x1002);
            if (self->side == 0) {
                self->vfC0(0x1A1, 0);
                Screen_SetState(self, 7);
            } else {
                self->side = 0;
                TeamGrid_SetCursorInUse(self->grid, 0);
                TeamGrid_SetCursorTag(self->grid, 3, 1);
            }
            changed = 1;
        }
    }
    if (changed != 0) {
        switch (self->side) {
        case 0:
            ShowLogo_2A90D0(self, 0);
            break;
        case 1:
            ShowLogo_2A90D0(self, 1);
            break;
        }
    }
    if (done != 0) {
        Match_SetTeam(0, TeamGrid_GetTeam(self->grid, 0));
        Match_SetTeam(1, TeamGrid_GetTeam(self->grid, 1));
        if (self->mode != 4 && self->mode != 5) {
            /* the rival starts as the same team; the two All-Star teams play each other */
            Match_SetTeam(1, Match_GetTeam(0));
            if (Team_IsArrange(Match_GetTeam(0)) != 0) {
                u8 *team = Arrange_GetSlot(Match_GetTeam(0) - 0x21);
                if (team[2] == 0x1F) {
                    if ((team[0x5D] & 4) == 0) Match_SetTeam(1, 0x1B);
                } else if (team[2] == 0x20) {
                    if ((team[0x5D] & 4) == 0) Match_SetTeam(1, 2);
                }
            } else if (Match_GetTeam(0) == 0x1F) {
                Match_SetTeam(1, 0x1B);
            } else if (Match_GetTeam(0) == 0x20) {
                Match_SetTeam(1, 2);
            }
        }
        ((MatchTeam *)Match_GetSide(0))->team = Match_GetTeam(0);
        ((MatchTeam *)Match_GetSide(1))->team = Match_GetTeam(1);
        for (s32 i = 0; i < 2; i++) {
            u8 *side = Match_GetSide(i);
            if (Team_IsArrange(((MatchTeam *)side)->team) != 0) {
                u8 *team = (u8 *)Arrange_GetTeam(((MatchTeam *)side)->team);
                ((MatchTeam *)side)->recordTeam = team[2];
                ((MatchTeam *)side)->arrangeTeam = team + 0x42;
            } else {
                ((MatchTeam *)side)->recordTeam = ((MatchTeam *)side)->team;
                ((MatchTeam *)side)->arrangeTeam = 0;
            }
        }
        MatchBits_2A90D0 *match = (MatchBits_2A90D0 *)Match_GetRules();
        if (self->mode == 1) {
            if (match->c == 1) Match_SetStadium(0x29);
            else Match_SetStadium(0x28);
        } else if (TeamGrid_GetTeam(self->grid, 0) >= 0x21) {
            Match_SetStadium(Arrange_GetSlot(((MatchTeam *)Match_GetSide(0))->team - 0x21)[0x5C]);
        } else {
            Match_SetStadium(Team_GetHomeStadium(TeamGrid_GetTeam(self->grid, 0)));
        }
        gMatch->hasDesignatedHitter = 0;
        Match_SetControlMode(0);
        Match_SetDhUsed(0);
        match->f3 = 0;
        Match_SetNight(0);
        if (Team_IsArrange(Match_GetTeam(0)) != 0) {
            Match_BuildArrangeTeam(0, Match_GetTeam(0), 2);
        } else {
            Uniform_2A90D0 uniform;
            Lineup_InitRequest(&uniform);
            uniform.c = 2;
            uniform.d = 1;
            fn_1_3FE010(0, Match_GetTeam(0), &uniform);
        }
        if (Team_IsArrange(Match_GetTeam(1)) != 0) {
            Match_BuildArrangeTeam(1, Match_GetTeam(1), 2);
        } else {
            Uniform_2A90D0 uniform;
            Lineup_InitRequest(&uniform);
            uniform.c = 2;
            uniform.d = 1;
            fn_1_3FE010(1, Match_GetTeam(1), &uniform);
        }
        if (self->mode == 0 || self->mode == 3 || self->mode == 4) {
            Match_SetUniformKind(0, 1);
            Match_SetUniformKind(1, 0);
        } else if (self->mode == 2 || self->mode == 1 || self->mode == 5) {
            Match_SetUniformKind(0, 0);
            Match_SetUniformKind(1, 1);
        }
        for (s32 i = 0; i < 2; i++) {
            s32 pitchers = Lineup_GetMinorPitcherCount(i);
            s32 batters = Lineup_GetActiveCount(i);
            u8 count = (Lineup_GetMinorFielderCount((u8)i) + (batters + pitchers));
            s32 j;
            for (j = 0; j < count; j++) {
                void *card = ((MatchPlayer *)Lineup_GetPlayer(i, j))->player;
                s32 mark = Match_GetUniformKind(i);
                fn_1_77A10(card, mark);
            }
        }
        switch (self->mode) {
        case 0:
            gMatch->firstTeamHome = 0;
            Match_SetFirstTeamHome(0);
            self->vfC0(0x31, 0);
            break;
        case 1:
            gMatch->firstTeamHome = 1;
            Match_SetFirstTeamHome(1);
            self->vfC0(0x32, 0);
            break;
        case 5:
        case 2:
            gMatch->firstTeamHome = 1;
            Match_SetFirstTeamHome(1);
            self->vfC0(0x34, 0);
            break;
        case 3:
        case 4:
            gMatch->firstTeamHome = 0;
            Match_SetFirstTeamHome(0);
            self->vfC0(0x33, 0);
            break;
        }
        Screen_SetState(self, 7);
    }
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

void PracticeTeamMenu_UpdateLeave(void) { Screen_UpdateLeave(); }

#pragma cplusplus on
extern "C" void PracticeTeamMenu_Release(void *arg0) {
    u8 *p = (u8 *)arg0;
    s32 i;
    for (i = 0; i < 2; i++) {
        VDelObj *o = ((VDelObj *)((PracticeTeamMenu *)p)->unk2938);
        if (o != 0) {
            if (o != 0) {
                o->vf08(1);
            }
            *(VDelObj **)((u8 *)&((PracticeTeamMenu *)p)->unk2938) = 0;
        }
        p += 4;
    }
    fn_1_E4D1C(arg0);
}
#pragma cplusplus reset
#pragma cplusplus on
extern "C" {
void *TeamWordmark_CreateIn(void *, s32, s32);
void *TeamGrid_New(void *, void *, s32, s32, s32, s32, s32, s32, f32);
s32 fn_1_3EAEC(void *, s32);
}
typedef struct Layers_2A9B54 { s32 of[2]; } Layers_2A9B54;

#pragma cplusplus reset

void PracticeTeamMenu_Refresh(void) {}
void PracticeTeamMenu_StartLeave(void) {}

#pragma cplusplus on
/* makes the parts of the team choice: one or two logos, the grid of teams and the frames */
extern "C" void PracticeTeamMenu_BuildParts(void *arg0) {
    TeamChoice_2A90D0 *self = (TeamChoice_2A90D0 *)arg0;
    s16 *at;
    s32 i;
    u16 sides;
    Screen_AddHelpItem(self, 0);
    Screen_AddHelpItem(self, 1);
    Screen_AddHelpItem(self, 4);
    Screen_AddTitle(self, FILE_env_camp, 0x4009359C);
    sides = 2;
    u16 mode = *(u16 *)(Match_GetPracticeSettings() + 6);
    if (mode != 4 && mode != 5) sides = 1;
    self->sides = sides;
    for (i = 0; i < sides; i++) {
        self->logo[i] = TeamWordmark_CreateIn((void *)Screen_GetLayer(self, 1), 0, 0);
    }
    if (sides == 1) {
        at = Layout_GetPlace(FILE_env_camp, logoPlaces_2A90D0[0]);
        Pane_SetPosXY(self->logo[0], at[0], at[1]);
        TeamWordmark_SetTeam(self->logo[0], 2);
    } else {
        for (i = 0; i < sides; i++) {
            at = Layout_GetPlace(FILE_env_camp, logoPlaces_2A90D0[i + 1]);
            Pane_SetPosXY(self->logo[i], at[0], at[1]);
        }
    }
    self->grid = TeamGrid_New(self, (void *)Screen_GetLayer(self, 4), 3, 10, 4, 0x92, 0, 0, 0.0f);
    fn_1_3EAEC(self->grid, 0);
    at = Layout_GetPlace(FILE_env_camp, 0x4009332C);
    TeamGrid_SetPos(self->grid, at[0], at[1]);
    if (self->sides >= 2) TeamGrid_SetCursorTag(self->grid, 0, 0);
    TeamGrid_RefreshArrangeTeams(self->grid);
    self->side = 0;
    ShowLogo_2A90D0(self, 0);
    if (self->sides >= 2) ShowLogo_2A90D0(self, 1);
    if (self->sides >= 2) {
        Layers_2A9B54 layers = { { 10, 9 } };
        for (i = 0; i < 2; i++) {
            Screen_AddPicture(self, FILE_env_camp, frameTextures_2A90D0[i], layers.of[i]);
            at = Layout_GetPlace(FILE_env_camp, framePlaces_2A90D0[i]);
            Screen_AddPictureAt(self, FILE_env_menu_common, nameTextures_2A90D0[i], layers.of[i], at[0], at[1]);
        }
    }
}
#pragma cplusplus reset

extern void Screen_EndSheet(void *);
extern void Screen_ForgetChild(void *, void *);
extern void Screen_GoToNextScene(void *);
extern void Screen_Resume(void *);
extern void Screen_RunState(void *);
extern void Screen_Suspend(void *);
extern void Screen_UpdateReturn(void *);
extern void Screen_UpdateSheet(void *);
extern void Screen_WaitFiles(void *);
void *lbl_1_data_6F168[56] = {
    0, 0, (void *)PracticeTeamMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)PracticeTeamMenu_Release, (void *)MenuScreen_Init, (void *)Screen_AreFilesReady, (void *)PracticeTeamMenu_LoadFiles,
    (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)PracticeTeamMenu_Build, (void *)Screen_UpdateEnter,
    (void *)PracticeTeamMenu_Update, (void *)PracticeTeamMenu_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState, (void *)Screen_UpdateSheet,
    (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay, (void *)Screen_UpdateHide, (void *)fn_1_230DD0,
    (void *)Screen_UpdateReturn, (void *)MenuScreen_CompilePictures, (void *)MenuScreen_OpenSheet,
    (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers,
    (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)fn_1_14348,
    (void *)fn_1_14344, (void *)PracticeTeamMenu_Refresh, (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C,
    (void *)Screen_IsEnterOver, (void *)PracticeTeamMenu_StartLeave, (void *)fn_1_14338, (void *)fn_1_14334,
    (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver, (void *)fn_1_14328,
    (void *)Screen_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene,
    (void *)fn_1_1431C, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts, 0
};
