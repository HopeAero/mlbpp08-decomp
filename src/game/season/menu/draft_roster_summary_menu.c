/* DraftRosterSummaryMenu, DreamDraftResultsMenu and SeasonEnding. Code from 0x647600 to 0x648348 of ovl_main. */
#include "common.h"
#include "engine/file/files.h"
#include "game/types.h"
#include "game/season/types.h"
#include "game/season/menu/types.h"
#include "engine/2d/update_task.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "game/arrange/pitcher_select_menu.h"
#include "game/menu/name_keyboard.h"
#include "game/mii/mii.h"
#include "game/season/day_simulator.h"
#include "game/season/menu/draft_roster_summary_menu.h"
#include "game/season/menu/season_growth_menu.h"
#include "game/season/menu/season_ending.h"
#include "game/season/ui/season_screen.h"
#include "game/season/ui/travel_map.h"
#include "game/ui/number_text.h"
#include "game/ui/scroll_window.h"
#include "game/practice/batting_practice_mode.h"
#include "game/season/team_score_list.h"
#include "game/season/ui/season_team_cell.h"
#include "game/ui/batter_grade_row.h"

/* Draft Roster Summary Menu: 0x2C60 bytes. */
typedef struct DraftRosterSummaryMenu {
    /* 0000 */ u8 pad0[0x2B98];
    /* 2B98 */ u8 obj2B98[0xC];
    /* 2BA4 */ s32 unk2BA4;
    /* 2BA8 */ void *userTeam;
    /* 2BAC */ s32 unk2BAC;
    /* 2BB0 */ s32 unk2BB0;
    /* 2BB4 */ s32 unk2BB4;
    /* 2BB8 */ u8 obj2BB8[0x24];
    /* 2BDC */ u8 obj2BDC[0x20];
    /* 2BFC */ u8 obj2BFC[0x1C];
    /* 2C18 */ u8 obj2C18[0x24];
    /* 2C3C */ u8 obj2C3C[0x4];
    /* 2C40 */ u8 pad2C40[0x20];
} DraftRosterSummaryMenu;

/* Options screen (scene 0x12D): its option values, 3 tabs (Game Setup, Controller Setup, Season Settings) x up
   to 18 rows, as shown and as they were when the screen opened, and where each row's help messages start. */

/* One tab of option values (2 columns x 9 rows), copied as a whole. */
/* Controller Setup value names per controller: [value][row] (3 = the value as it is). */
extern s32 lbl_1_data_158288[4][17];
/* Declared further down the file; the options screen builder (SeasonOptionsMenu_BuildParts) calls them first. */
#pragma cplusplus on
extern "C" void Screen_Update(void *);
struct Ptr68105CA { Del68105CA *p; inline ~Ptr68105CA() { if (p != 0) delete p; } };
struct Ptr68105CB { VObjDel44E4D4 *p; inline ~Ptr68105CB() { if (p != 0) delete p; } };
#pragma cplusplus reset

#pragma cplusplus on
/* Screen object that owns the widgets freed by DraftRosterSummaryMenu_Release. */
struct Unk6476FC {
    u8 pad0[0x2BAC];
    Obj657618 *summaryWindow;
    Obj657618 *teamLogo;
    Obj657618 *teamName;
    Obj657618 *positionBadges[9];
    Obj657618 *batterCounts[8];
    Obj657618 *pitcherCounts[7];
    Obj657618 *positionCounts[9];
    Obj657618 *subPositionCounts[9];
};
#pragma cplusplus reset
extern s32 Input_IsCancelPressed(s32);
extern s32 Input_IsHelpPressed(void);
extern void SeasonScreen_OpenHelpOverlay(void *);
extern void Pane_SetPos(void *, void *);
extern void SeasonScreen_Init(void *);
#pragma cplusplus on
extern "C" void SeasonScreen_Init(void *);
#pragma cplusplus reset
extern void SeasonScreen_Build(void *);
extern void SeasonLayout_GetPicturePosition(void *, s32, s32);

#pragma cplusplus on
typedef void (Obj6813::*Obj6813Fn)();
#pragma cplusplus reset

void SeasonScreen_RequestCommonFiles(void *);
void SeasonScreen_Build(void *);

void SeasonScreen_Refresh(void *);
void fn_1_14348(void *);
extern void *lbl_1_data_1572F8[];
extern void *memset(void *, int, unsigned long);
void fn_1_17308(void *);

#define N_COLOR(n) (*(s32 *)((n) + 0x148))
#define N_PAR(n) (*(u8 **)((n) + 0x14C))
#define N_L(n) (*(u8 **)((n) + 0x150))
#define N_R(n) (*(u8 **)((n) + 0x154))

extern void Screen_Update(void *);
#pragma cplusplus on
static inline void fn_1_65DC3C_vf10(VObj65D *o, int v) { o->vf10(v); }
#pragma cplusplus reset
s32 Screen_GetLayer(void *, s32);

#pragma cplusplus on

/* split prep (SeasonOptionsMenu_Create): */

#pragma cplusplus on
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void SeasonScreen_Build(void *);

#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

s32 background647[1] = { 0x40052764 };
/* Prepares the summary of the user’s draft selections. */
void *DraftRosterSummaryMenu_Create(void *arg0) {
    SeasonScreen_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_1572F8);
    ((DraftRosterSummaryMenu *)arg0)->unk2BA4 = -1;
    ((DraftRosterSummaryMenu *)arg0)->unk2BAC = 0;
    ((DraftRosterSummaryMenu *)arg0)->unk2BB0 = 0;
    ((DraftRosterSummaryMenu *)arg0)->unk2BB4 = 0;
    memset(((DraftRosterSummaryMenu *)arg0)->obj2BB8, 0, 0x24);
    memset(((DraftRosterSummaryMenu *)arg0)->obj2BDC, 0, 0x20);
    memset(((DraftRosterSummaryMenu *)arg0)->obj2BFC, 0, 0x1C);
    memset(((DraftRosterSummaryMenu *)arg0)->obj2C18, 0, 0x24);
    memset(((DraftRosterSummaryMenu *)arg0)->obj2C3C, 0, 0x24);
    return arg0;
}

#pragma cplusplus reset

/* Cleans up the draft roster summary screen. */
void* DraftRosterSummaryMenu_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { SeasonScreen_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

#pragma cplusplus on
#pragma opt_lifetimes off
/* Releases the figures and pictures used by the draft roster summary. */
extern "C" void DraftRosterSummaryMenu_Release(Unk6476FC *self) {
    s32 i;
    ((void (*)(void *))fn_1_E4D1C)(self);
    if (self->summaryWindow != 0) {
        delete self->summaryWindow;
        self->summaryWindow = 0;
    }
    if (self->teamLogo != 0) {
        delete self->teamLogo;
        self->teamLogo = 0;
    }
    if (self->teamName != 0) {
        delete self->teamName;
        self->teamName = 0;
    }
    for (i = 0; i < 9; i++) {
        if (self->positionBadges[i] != 0) {
            delete self->positionBadges[i];
            self->positionBadges[i] = 0;
        }
        if (self->positionCounts[i] != 0) {
            delete self->positionCounts[i];
            self->positionCounts[i] = 0;
        }
        if (self->subPositionCounts[i] != 0) {
            delete self->subPositionCounts[i];
            self->subPositionCounts[i] = 0;
        }
    }
    for (i = 0; i < 8; i++) {
        if (self->batterCounts[i] != 0) {
            delete self->batterCounts[i];
            self->batterCounts[i] = 0;
        }
    }
    for (i = 0; i < 7; i++) {
        if (self->pitcherCounts[i] != 0) {
            delete self->pitcherCounts[i];
            self->pitcherCounts[i] = 0;
        }
    }
}
#pragma opt_lifetimes reset
#pragma cplusplus reset

void DraftRosterSummaryMenu_StartEnter(void *arg0) {
    fn_1_14348(arg0);
}

void DraftRosterSummaryMenu_Refresh(void *arg0) {
    SeasonScreen_Refresh(arg0);
}

extern void DraftRosterSummaryMenu_BuildSummaryControls(void *);
extern void DreamDraftResultsMenu_FillPickSummary(void *);
extern void DraftRosterSummaryMenu_SetStep(DraftRosterSummaryMenu *, s32);
void DraftRosterSummaryMenu_StartLeave(void *arg0) {
    fn_1_17308(arg0);
}

extern const s32 lbl_1_rodata_3FC80[];
/* Loads the resources for the draft roster summary. */
void DraftRosterSummaryMenu_RequestFiles(void *arg0) {
    fn_1_230268(arg0);
    Scene_SetFiles(Scene_GetManager(), ((u8 *)lbl_1_rodata_3FC80), 1);
    SeasonScreen_RequestCommonFiles(arg0);
}

/* Builds the user’s draft roster summary and shows its totals. */
void DraftRosterSummaryMenu_Build(DraftRosterSummaryMenu *self) {
    SeasonScreen_Build(self);
    self->userTeam = Season_GetUserTeam();
    Screen_AddTitle(self, FILE_season_dream_draft, background647[0]);
    DraftRosterSummaryMenu_BuildSummaryControls(self);
    DreamDraftResultsMenu_FillPickSummary(self);
    DraftRosterSummaryMenu_SetStep(self, 0);
}
typedef struct DreamDraftResultsMenu {
    /* 0000 */ u8 pad0[0x2BDC];
    /* 2BDC */ void *unk2BDC;
    /* 2BE0 */ void *unk2BE0;
    /* 2BE4 */ void *unk2BE4;
    /* 2BE8 */ void *unk2BE8;
    /* 2BEC */ void *unk2BEC;
    /* 2BF0 */ void *unk2BF0;
    /* 2BF4 */ void *unk2BF4;
    /* 2BF8 */ void *unk2BF8;
    /* 2BFC */ void *unk2BFC;
    /* 2C00 */ void *unk2C00;
    /* 2C04 */ void *unk2C04;
    /* 2C08 */ void *unk2C08;
    /* 2C0C */ void *unk2C0C;
    /* 2C10 */ void *unk2C10;
    /* 2C14 */ void *unk2C14;
    /* 2C18 */ void *unk2C18;
    /* 2C1C */ void *unk2C1C;
    /* 2C20 */ void *unk2C20;
    /* 2C24 */ void *unk2C24;
    /* 2C28 */ void *unk2C28;
    /* 2C2C */ void *unk2C2C;
    /* 2C30 */ void *unk2C30;
    /* 2C34 */ void *unk2C34;
    /* 2C38 */ void *unk2C38;
    /* 2C3C */ void *unk2C3C;
    /* 2C40 */ void *unk2C40;
    /* 2C44 */ void *unk2C44;
    /* 2C48 */ void *unk2C48;
    /* 2C4C */ void *unk2C4C;
    /* 2C50 */ void *unk2C50;
    /* 2C54 */ void *unk2C54;
    /* 2C58 */ void *unk2C58;
    /* 2C5C */ void *unk2C5C;
} DreamDraftResultsMenu;
/* Fills the summary totals for the players drafted by the user’s team. */
void DreamDraftResultsMenu_FillPickSummary(void *self_) {
    void NumberText_SetValue(void *, s32, s32, s32);
    extern void *DreamDraftMenu_GetUserPicks(void *);
    extern u8 DreamDraftTeam_CountRightBatters(void *);
    extern u8 DreamDraftTeam_CountLeftBatters(void *);
    extern u8 DreamDraftTeam_CountSwitchHitters(void *);
    extern u8 DreamDraftTeam_CountRightPitchers(void *);
    extern u8 DreamDraftTeam_CountLeftPitchers(void *);
    extern u8 DreamDraftTeam_CountPitchers(void *);
    extern u8 DreamDraftTeam_CountCatchers(void *);
    extern u8 DreamDraftTeam_CountFirstBasemen(void *);
    extern u8 DreamDraftTeam_CountSecondBasemen(void *);
    extern u8 DreamDraftTeam_CountThirdBasemen(void *);
    extern u8 DreamDraftTeam_CountShortstops(void *);
    extern u8 DreamDraftTeam_CountLeftFielders(void *);
    extern u8 DreamDraftTeam_CountCenterFielders(void *);
    extern u8 DreamDraftTeam_CountRightFielders(void *);
    extern u8 DreamDraftTeam_CountSecondaryPitchers(void *);
    extern u8 DreamDraftTeam_CountSecondaryCatchers(void *);
    extern u8 DreamDraftTeam_CountSecondaryFirstBasemen(void *);
    extern u8 DreamDraftTeam_CountSecondarySecondBasemen(void *);
    extern u8 DreamDraftTeam_CountSecondaryThirdBasemen(void *);
    extern u8 DreamDraftTeam_CountSecondaryShortstops(void *);
    extern u8 DreamDraftTeam_CountSecondaryLeftFielders(void *);
    extern u8 DreamDraftTeam_CountSecondaryCenterFielders(void *);
    extern u8 DreamDraftTeam_CountSecondaryRightFielders(void *);
    extern u8 DreamDraftTeam_CountFieldersInSummaryRange(void *, s32, s32);
    extern u8 DreamDraftTeam_CountPitchersInSummaryRange(void *, s32, s32);
    void *v;
    u8 *self = (u8 *)self_;
    v = DreamDraftMenu_GetUserPicks(self);
    ((s32 (*)())NumberText_SetValue)(((DreamDraftResultsMenu *)self)->unk2BDC, DreamDraftTeam_CountRightBatters(v), 1, 0);
    ((s32 (*)())NumberText_SetValue)(((DreamDraftResultsMenu *)self)->unk2BE0, DreamDraftTeam_CountLeftBatters(v), 1, 0);
    ((s32 (*)())NumberText_SetValue)(((DreamDraftResultsMenu *)self)->unk2BE4, DreamDraftTeam_CountSwitchHitters(v), 1, 0);
    ((s32 (*)())NumberText_SetValue)(((DreamDraftResultsMenu *)self)->unk2BFC, DreamDraftTeam_CountRightPitchers(v), 1, 0);
    ((s32 (*)())NumberText_SetValue)(((DreamDraftResultsMenu *)self)->unk2C00, DreamDraftTeam_CountLeftPitchers(v), 1, 0);
    ((s32 (*)())NumberText_SetValue)(((DreamDraftResultsMenu *)self)->unk2C18, DreamDraftTeam_CountPitchers(v), 1, 0);
    ((s32 (*)())NumberText_SetValue)(((DreamDraftResultsMenu *)self)->unk2C1C, DreamDraftTeam_CountCatchers(v), 1, 0);
    ((s32 (*)())NumberText_SetValue)(((DreamDraftResultsMenu *)self)->unk2C20, DreamDraftTeam_CountFirstBasemen(v), 1, 0);
    ((s32 (*)())NumberText_SetValue)(((DreamDraftResultsMenu *)self)->unk2C24, DreamDraftTeam_CountSecondBasemen(v), 1, 0);
    ((s32 (*)())NumberText_SetValue)(((DreamDraftResultsMenu *)self)->unk2C28, DreamDraftTeam_CountThirdBasemen(v), 1, 0);
    ((s32 (*)())NumberText_SetValue)(((DreamDraftResultsMenu *)self)->unk2C2C, DreamDraftTeam_CountShortstops(v), 1, 0);
    ((s32 (*)())NumberText_SetValue)(((DreamDraftResultsMenu *)self)->unk2C30, DreamDraftTeam_CountLeftFielders(v), 1, 0);
    ((s32 (*)())NumberText_SetValue)(((DreamDraftResultsMenu *)self)->unk2C34, DreamDraftTeam_CountCenterFielders(v), 1, 0);
    ((s32 (*)())NumberText_SetValue)(((DreamDraftResultsMenu *)self)->unk2C38, DreamDraftTeam_CountRightFielders(v), 1, 0);
    ((s32 (*)())NumberText_SetValue)(((DreamDraftResultsMenu *)self)->unk2C3C, DreamDraftTeam_CountSecondaryPitchers(v), 1, 0);
    ((s32 (*)())NumberText_SetValue)(((DreamDraftResultsMenu *)self)->unk2C40, DreamDraftTeam_CountSecondaryCatchers(v), 1, 0);
    ((s32 (*)())NumberText_SetValue)(((DreamDraftResultsMenu *)self)->unk2C44, DreamDraftTeam_CountSecondaryFirstBasemen(v), 1, 0);
    ((s32 (*)())NumberText_SetValue)(((DreamDraftResultsMenu *)self)->unk2C48, DreamDraftTeam_CountSecondarySecondBasemen(v), 1, 0);
    ((s32 (*)())NumberText_SetValue)(((DreamDraftResultsMenu *)self)->unk2C4C, DreamDraftTeam_CountSecondaryThirdBasemen(v), 1, 0);
    ((s32 (*)())NumberText_SetValue)(((DreamDraftResultsMenu *)self)->unk2C50, DreamDraftTeam_CountSecondaryShortstops(v), 1, 0);
    ((s32 (*)())NumberText_SetValue)(((DreamDraftResultsMenu *)self)->unk2C54, DreamDraftTeam_CountSecondaryLeftFielders(v), 1, 0);
    ((s32 (*)())NumberText_SetValue)(((DreamDraftResultsMenu *)self)->unk2C58, DreamDraftTeam_CountSecondaryCenterFielders(v), 1, 0);
    ((s32 (*)())NumberText_SetValue)(((DreamDraftResultsMenu *)self)->unk2C5C, DreamDraftTeam_CountSecondaryRightFielders(v), 1, 0);
    ((s32 (*)())NumberText_SetValue)(((DreamDraftResultsMenu *)self)->unk2BE8, DreamDraftTeam_CountFieldersInSummaryRange(v, 0, 0x13), 1, 0);
    ((s32 (*)())NumberText_SetValue)(((DreamDraftResultsMenu *)self)->unk2C04, DreamDraftTeam_CountPitchersInSummaryRange(v, 0, 0x13), 1, 0);
    ((s32 (*)())NumberText_SetValue)(((DreamDraftResultsMenu *)self)->unk2BEC, DreamDraftTeam_CountFieldersInSummaryRange(v, 0x14, 0x18), 1, 0);
    ((s32 (*)())NumberText_SetValue)(((DreamDraftResultsMenu *)self)->unk2C08, DreamDraftTeam_CountPitchersInSummaryRange(v, 0x14, 0x18), 1, 0);
    ((s32 (*)())NumberText_SetValue)(((DreamDraftResultsMenu *)self)->unk2BF0, DreamDraftTeam_CountFieldersInSummaryRange(v, 0x19, 0x1d), 1, 0);
    ((s32 (*)())NumberText_SetValue)(((DreamDraftResultsMenu *)self)->unk2C0C, DreamDraftTeam_CountPitchersInSummaryRange(v, 0x19, 0x1d), 1, 0);
    ((s32 (*)())NumberText_SetValue)(((DreamDraftResultsMenu *)self)->unk2BF4, DreamDraftTeam_CountFieldersInSummaryRange(v, 0x1e, 0x22), 1, 0);
    ((s32 (*)())NumberText_SetValue)(((DreamDraftResultsMenu *)self)->unk2C10, DreamDraftTeam_CountPitchersInSummaryRange(v, 0x1e, 0x22), 1, 0);
    ((s32 (*)())NumberText_SetValue)(((DreamDraftResultsMenu *)self)->unk2BF8, DreamDraftTeam_CountFieldersInSummaryRange(v, 0x23, 0x63), 1, 0);
    ((s32 (*)())NumberText_SetValue)(((DreamDraftResultsMenu *)self)->unk2C14, DreamDraftTeam_CountPitchersInSummaryRange(v, 0x23, 0x63), 1, 0);
}

#pragma cplusplus on
/* Updates the draft roster summary and handles its active step. */
extern "C" void DraftRosterSummaryMenu_Update(Ptmf646A48 *arg0) {
    Screen_Update(arg0);
    (arg0->*(arg0->pmf))();
}
#pragma cplusplus reset

extern void *lbl_1_rodata_3FC8C[];
void DraftRosterSummaryMenu_SetStep(DraftRosterSummaryMenu *, s32);
void DraftRosterSummaryMenu_InstallStepMethod(void *, Unk55CDA8);
/* Selects the active step of the draft roster summary. */
void DraftRosterSummaryMenu_SetStep(DraftRosterSummaryMenu *self, s32 arg1) {
    Unk55CDA8 tbl[1];
    self->unk2BA4 = arg1;
    tbl[0] = ((Unk55CDA8 *)lbl_1_rodata_3FC8C)[0];
    DraftRosterSummaryMenu_InstallStepMethod(self, tbl[arg1]);
}

/* Installs the behavior of the active draft summary step. */
void DraftRosterSummaryMenu_InstallStepMethod(void *__restrict arg0, Unk55CDA8 arg1) {
    s32 *dst = (s32 *)(((DraftRosterSummaryMenu *)arg0)->obj2B98);
    s32 *src = (s32 *)&arg1;
    dst[0] = src[0];
    dst[1] = src[1];
    dst[2] = src[2];
}

/* Handles returning from the summary or opening its help display. */
void DraftRosterSummaryMenu_HandleSummaryInput(void *arg0) {
    if (Input_IsCancelPressed(0) != 0) {
        SeasonScreen_FinishWithSound(arg0, 0, 1);
    } else if (Input_IsHelpPressed() != 0) {
        SeasonScreen_OpenHelpOverlay(arg0);
    }
}
#pragma use_lmw_stmw on
#pragma opt_common_subs off
typedef struct { f32 v[4]; } __attribute__((aligned(16))) B647ED4;
s32 labels647[52] = { 0x400527D0, 0x40052818, 0x40052860, 0x400528A8, 0x400528F0, 0x40052938, 0x40052980, 0x400529C8, 0x40052A10, 0x40052A58, 0x40052AA0, 0x40052AE8, 0x40052B30, 0x40052B78, 0x40052BC0, 0x40052C08, 0x40052C50, 0x40052C98, 0x40052CE0, 0x40052D28, 0x40052D70, 0x40052DB8, 0x40052E48, 0x40052E90, 0x40052ED8, 0x40052F20, 0x40052F68, 0x40052FB0, 0x40052FF8, 0x40053040, 0x40053088, 0x400530D0, 0x40053118, 0x40053160, 0x400531A8, 0x400531F0, 0x40053238, 0x40053280, 0x40052E00, 0x40053654, 0x40053414, 0x4005345C, 0x400534A4, 0x400534EC, 0x40053534, 0x40053384, 0x400533CC, 0x400535C4, 0x4005357C, 0x4005360C, 0x4005369C, 0x0 };
s32 framePos647[4][2] = { { 0x40051AD8, 0x40051ADC }, { 0x40051AE0, 0x40051AE4 }, { 0x40051AE8, 0x40051AEC }, { 0x40051AD0, 0x40051AD4 } };
s32 picturePos647[1] = { 0x40051ACC };
s32 namePos647[1] = { 0x40051AC8 };
s32 orderPos647[9] = { 0x40051A20, 0x40051A24, 0x40051A28, 0x40051A2C, 0x40051A30, 0x40051A34, 0x40051A38, 0x40051A3C, 0x40051A40 };
s32 winPos647[8] = { 0x40051A44, 0x40051A48, 0x40051A4C, 0x40051A58, 0x40051A5C, 0x40051A60, 0x40051A64, 0x40051A68 };
s32 streakPos647[7] = { 0x40051A50, 0x40051A54, 0x40051A6C, 0x40051A70, 0x40051A74, 0x40051A78, 0x40051A7C };
s32 teamPos647[9] = { 0x40051A80, 0x40051A84, 0x40051A88, 0x40051A8C, 0x40051A90, 0x40051A94, 0x40051A98, 0x40051A9C, 0x40051AA0 };
s32 totalPos647[9] = { 0x40051AA4, 0x40051AA8, 0x40051AAC, 0x40051AB0, 0x40051AB4, 0x40051AB8, 0x40051ABC, 0x40051AC0, 0x40051AC4 };
typedef struct {
    u8 pad0[0x2ba8];
    s32 userTeam;
    void *summaryWindow, *teamLogo, *teamName;
    void *positionBadges[9];
    void *batterCounts[8];
    void *pitcherCounts[7];
    void *positionCounts[9];
    void *subPositionCounts[9];
} S647ED4;
/* Creates position badges and numeric totals for the draft summary. */
void DraftRosterSummaryMenu_BuildSummaryControls(void *self_) {
    extern void Window_AddPicture(void *, s32, u32, s32, s32);
    extern void Window_AddPanelByPair(void *, s32, void *, s32, s32);
    extern void TeamName_ShowTeam(void *, s32);
    extern void PositionBadge_SetPosition(void *, u8);
    extern void NumberText_SetAlign(void *, s32);
    extern void NumberText_SetValue(void *, s32, s32, s32);
    extern void SeasonLayout_GetPicturePosition(void *, s32, s32);
    s32 i;
    s32 j;
    S647ED4 *self;
    self = (S647ED4 *)self_;
    self->summaryWindow = ((void *(*)(void *))Window_New)((void *)Screen_GetLayer(self, 9));
    Pane_SetRoot(self->summaryWindow, 0);
    Window_AddPanelByPair(self->summaryWindow, FILE_season_dream_draft, framePos647[0], 0, 0);
    Window_AddPanelByPair(self->summaryWindow, FILE_season_dream_draft, framePos647[1], 0, 0);
    Window_AddPanelByPair(self->summaryWindow, FILE_season_dream_draft, framePos647[2], 0, 3);
    Window_AddPanelByPair(self->summaryWindow, FILE_season_dream_draft, framePos647[3], 1, 0);
    for (i = 0; labels647[i] != 0; i++) {
        Window_AddPicture(self->summaryWindow, FILE_season_dream_draft, labels647[i], 0, 0);
    }
    self->teamLogo = SeasonTeamCell_New((void *)Screen_GetLayer(self, 9), 2, 0);
    Pane_SetRoot(self->teamLogo, 0);
    {
        B647ED4 b;
        SeasonLayout_GetPicturePosition(&b, FILE_season_dream_draft, picturePos647[0]);
        Pane_SetPos(self->teamLogo, &b);
    }
    SeasonTeamCell_SetTeam(self->teamLogo, self->userTeam, 2, 0);
    self->teamName = TeamName_Create((void *)Screen_GetLayer(self, 9), 1, 1);
    Pane_SetRoot(self->teamName, 0);
    {
        B647ED4 b;
        SeasonLayout_GetPicturePosition(&b, FILE_season_dream_draft, namePos647[0]);
        Pane_SetPos(self->teamName, &b);
    }
    TeamName_ShowTeam(self->teamName, self->userTeam);
    for (i = 0; i < 9; i++) {
        B647ED4 b;
        self->positionBadges[i] = PositionBadge_New((void *)Screen_GetLayer(self, 9));
        Pane_SetRoot(self->positionBadges[i], 0);
        SeasonLayout_GetPicturePosition(&b, FILE_season_dream_draft, orderPos647[i]);
        Pane_SetPos(self->positionBadges[i], &b);
        PositionBadge_SetPosition(self->positionBadges[i], i + 1);
    }
    for (i = 0; i < 8; i++) {
        B647ED4 b;
        self->batterCounts[i] = NumberText_Create((void *)Screen_GetLayer(self, 9), 2, 0x10);
        Pane_SetRoot(self->batterCounts[i], 0);
        SeasonLayout_GetPicturePosition(&b, FILE_season_dream_draft, winPos647[i]);
        Pane_SetPos(self->batterCounts[i], &b);
        NumberText_SetAlign(self->batterCounts[i], 1);
        NumberText_SetColor(self->batterCounts[i], 3);
        NumberText_SetValue(self->batterCounts[i], 0, 1, 0);
    }
    for (i = 0; i < 7; i++) {
        B647ED4 b;
        self->pitcherCounts[i] = NumberText_Create((void *)Screen_GetLayer(self, 9), 2, 0x10);
        Pane_SetRoot(self->pitcherCounts[i], 0);
        SeasonLayout_GetPicturePosition(&b, FILE_season_dream_draft, streakPos647[i]);
        Pane_SetPos(self->pitcherCounts[i], &b);
        NumberText_SetAlign(self->pitcherCounts[i], 1);
        NumberText_SetColor(self->pitcherCounts[i], 5);
        NumberText_SetValue(self->pitcherCounts[i], 0, 1, 0);
    }
    for (i = 0; i < 9; i++) {
        B647ED4 b;
        self->positionCounts[i] = NumberText_Create((void *)Screen_GetLayer(self, 9), 2, 0x10);
        Pane_SetRoot(self->positionCounts[i], 0);
        SeasonLayout_GetPicturePosition(&b, FILE_season_dream_draft, teamPos647[i]);
        Pane_SetPos(self->positionCounts[i], &b);
        NumberText_SetAlign(self->positionCounts[i], 1);
        NumberText_SetColor(self->positionCounts[i], 2);
        NumberText_SetValue(self->positionCounts[i], 0, 1, 0);
    }
    for (j = 0; j < 9; j++) {
        B647ED4 b;
        self->subPositionCounts[j] = NumberText_Create((void *)Screen_GetLayer(self, 9), 2, 0x10);
        Pane_SetRoot(self->subPositionCounts[j], 0);
        SeasonLayout_GetPicturePosition(&b, FILE_season_dream_draft, totalPos647[j]);
        Pane_SetPos(self->subPositionCounts[j], &b);
        NumberText_SetAlign(self->subPositionCounts[j], 1);
        NumberText_SetColor(self->subPositionCounts[j], 4);
        NumberText_SetValue(self->subPositionCounts[j], 0, 1, 0);
    }
}
#pragma opt_common_subs reset
#pragma use_lmw_stmw reset

/* Opens the Dream Draft results screen. */
void SeasonEnding_New(void *arg0) {
    void *p = Memory_New(0x2E00);
    void *q = p ? SeasonEnding_Create(p) : p;
    if (q != 0) {
        Task_Start(q, arg0, -1);
    }
}
#pragma dont_inline on

extern void Screen_EndSheet(void *);
extern void Screen_ForgetChild(void *, void *);
extern void Screen_GoToNextScene(void *);
extern void Screen_Resume(void *);
extern void Screen_RunState(void *);
extern void Screen_Suspend(void *);
extern void Screen_UpdateReturn(void *);
extern void Screen_UpdateSheet(void *);
extern void Screen_WaitFiles(void *);
extern void SeasonScreen_UpdateHelpOverlay(void *);
extern void *fn_1_10CA0(void *);
extern void fn_1_1431C(void);
extern s32 fn_1_14320(void *);
extern s32 fn_1_14328(void);
extern void fn_1_14330(void);
extern void fn_1_14334(void);
extern void fn_1_14338(void);
extern void fn_1_1433C(void);
extern void fn_1_14340(void);
extern void fn_1_14344(void);
const s32 lbl_1_rodata_3FC80[3] = { FILE_season_dream_draft, FILE_season_team_name, 0 };
void *lbl_1_data_1572F8[78] = {
    0, 0, (void *)DraftRosterSummaryMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild,
    (void *)Screen_RunState, (void *)DraftRosterSummaryMenu_Release, (void *)SeasonScreen_Init,
    (void *)SeasonScreen_AreFilesReady, (void *)DraftRosterSummaryMenu_RequestFiles, (void *)Screen_WaitFiles,
    (void *)Screen_StartBuild, (void *)DraftRosterSummaryMenu_Build, (void *)Screen_UpdateEnter,
    (void *)DraftRosterSummaryMenu_Update, (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)SeasonScreen_UpdateHelpOverlay,
    (void *)Screen_UpdateHide, (void *)fn_1_230DD0, (void *)Screen_UpdateReturn,
    (void *)SeasonScreen_FinishPictureBuild, (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet,
    (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume,
    (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)DraftRosterSummaryMenu_StartEnter, (void *)fn_1_14344, (void *)DraftRosterSummaryMenu_Refresh,
    (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver,
    (void *)DraftRosterSummaryMenu_StartLeave, (void *)fn_1_14338, (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330,
    (void *)Screen_IsLeaveOver, (void *)fn_1_14328, (void *)Screen_GoBack, (void *)Screen_SetNextScene,
    (void *)fn_1_14320, (void *)Screen_GoToNextScene, (void *)fn_1_1431C, (void *)fn_1_10CA0,
    (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts, (void *)SeasonScreen_UpdateSceneAudio, (void *)fn_1_34748,
    (void *)SeasonScreen_BuildSceneHelp, (void *)SeasonScreen_HasSceneHelpMode, (void *)SeasonScreen_GetSceneHelpMode, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};

__declspec(section ".rodata") void *lbl_1_rodata_3FC8C[3] = { 0, (void *)0xffffffff, (void *)DraftRosterSummaryMenu_HandleSummaryInput };
