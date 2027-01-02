/* LifePlayoffOtherDayMenu, LifePlayoffSkipMenu and LifeTeamStatsMenu. Code from 0x441EA0 to 0x442644 of ovl_main. */
#include "common.h"
#include "game/life/types.h"
#include "engine/2d/update_task.h"
#include "engine/system/engine.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "game/arrange/pitcher_select_menu.h"
#include "game/edit/looks_editor.h"
#include "game/life/life_batting_stats_menu.h"
#include "game/life/life_notice_list.h"
#include "game/life/life_options_menu.h"
#include "game/life/life_place_picture.h"
#include "game/life/life_player_sheet_menu.h"
#include "game/life/life_records_menu.h"
#include "game/menu/name_keyboard.h"
#include "game/season/menu/player_rankings_menu.h"
#include "game/season/menu/team_player_stats_menu.h"
#include "game/season/ui/season_screen.h"
#include "game/season/ui/travel_map.h"
#include "game/ui/number_text.h"
extern void *lbl_1_data_1375E8[];

typedef struct Unk8003E330 {
 void* unk0;
 s32 unk4;
 u8 unk8[12];
 s32 unk14;
 u8 unk18[92];
 void* unk74;
} Unk8003E330;

extern void SeasonScreen_Init(void *);
extern void fn_1_4CED80(void);
/* An entry of the list at +0x2C28: when it was made (years count from 1900) and its text. */

extern void LifeBracket_New(void *);
/* The two layout files of the screen at 0x438748, the files it loads, and the ids of its items in them. */
extern void *lbl_1_data_136300[1] ;
#pragma cplusplus on
#ifndef VOBJ445428_DEFINED
#define VOBJ445428_DEFINED
#endif
#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on

extern "C" void SeasonScreen_Refresh(void *);

#pragma cplusplus reset

#pragma dont_inline on

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
#pragma cplusplus on

#pragma cplusplus off

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma fp_contract off

#pragma fp_contract on
#pragma cplusplus reset

/* The screen, its width in pixels, and moving an item sideways by an amount. */
#pragma cplusplus on
#pragma optimization_level 3

#pragma push
#pragma optimization_level 4

#pragma pop

#pragma optimization_level reset
#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma fp_contract off

#pragma fp_contract on
#pragma cplusplus reset

#pragma cplusplus on
#pragma fp_contract off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma fp_contract on
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma push
#pragma cplusplus on
#define O43F9E4 (*(C43F9E4 **)LifePanelList_At(self + 0xA044, self[0xA180]))

#pragma pop

#pragma cplusplus on

#pragma cplusplus reset

void* LifeTeamStatsMenu_Create(void* arg0);

/* Creates the statistics list of a team's players, in MLB Life. */
void *LifeTeamStatsMenu_New(void *arg0) {
    void *p = Memory_New(0x5B40);
    if (p != 0) {
        p = LifeTeamStatsMenu_Create(p);
    }
    Task_Start(p, arg0, -1);
    return p;
}

extern void *lbl_1_data_1374F0[];
/* Starts the statistics list of a team's players, in MLB Life. */
void* LifeTeamStatsMenu_Create(void* arg0) {
    void* result = arg0;
    TeamPlayerStatsMenu_Create(result);
    M2C_FIELD(result, void**, 0) = ((u8 *)lbl_1_data_1374F0);
    return result;
}

/* Deletes the statistics list of a team's players, in MLB Life. */
void* LifeTeamStatsMenu_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { TeamPlayerStatsMenu_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

/* Frees everything the statistics list of a team's players, in MLB Life built. */
void LifeTeamStatsMenu_Release(void *arg0) {
    TeamPlayerStatsMenu_Release(arg0);
}

/* Builds the statistics list of a team's players, in MLB Life. */
void LifeTeamStatsMenu_BuildStep(void *arg0) {
    TeamPlayerStatsMenu_Build(arg0);
}

/* Handles the statistics list of a team's players, in MLB Life. */
void LifeTeamStatsMenu_Update(void *arg0) {
    TeamPlayerStatsMenu_Update(arg0);
}

void fn_1_441FA0(void *arg0) {
    TeamPlayerStatsMenu_SetTabMode(arg0, 0);
}

/* Creates the player rankings, in MLB Life. */
void *LifeRankingsMenu_New(void *arg0) {
    void *LifeRankingsMenu_Create(void *);
    void *p = Memory_New(0x4750);
    if (p != 0) {
        p = LifeRankingsMenu_Create(p);
    }
    Task_Start(p, arg0, -1);
    return p;
}

/* 0x4750 bytes */
typedef struct LifeRankingsMenu {
    /* 0000 */ u32 vtbl;
    /* 0004 */ u8 pad4[0x474C];
} LifeRankingsMenu;

/* Starts the player rankings, in MLB Life. */
void *LifeRankingsMenu_Create(void *arg0) {
    PlayerRankingsMenu_Create(arg0, 0, 1);
    ((LifeRankingsMenu *)arg0)->vtbl = (u32)((u8 *)lbl_1_data_1375E8);
    return arg0;
}

/* Deletes the player rankings, in MLB Life. */
void* LifeRankingsMenu_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { PlayerRankingsMenu_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

/* Frees everything the player rankings, in MLB Life built. */
void LifeRankingsMenu_Release(void *arg0) {
    PlayerRankingsMenu_Release(arg0);
}

extern void PlayoffDayMenu_Finish(void *, int);
/* Builds the player rankings, in MLB Life when its files are in. */
void LifeRankingsMenu_BuildStep(void *arg0) { PlayerRankingsMenu_Build(arg0); }

/* Handles the player rankings, in MLB Life. */
void LifeRankingsMenu_Update(void *arg0) { PlayerRankingsMenu_Update(arg0); }

extern void *lbl_1_data_1376E8[];
extern void *BracketMenu_Create(void *);
/* Starts the screen with the playoff bracket, in MLB Life. */
Unk8003E330* LifeBracketMenu_Create(Unk8003E330* arg0) { BracketMenu_Create(arg0); arg0->unk0 = ((u8 *)lbl_1_data_1376E8); return arg0; }

extern void *BracketMenu_Destroy(void *, s32);
/* Deletes the screen with the playoff bracket, in MLB Life. */
void* LifeBracketMenu_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { BracketMenu_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

extern void *PlayoffDayMenu_Create(void *);
extern void *lbl_1_data_1377E0[];
#pragma dont_inline on
/* Creates the screen with the playoff bracket, in MLB Life. */
void *LifeBracketMenu_New(void *arg0) {
    void *p = Memory_New(0x2CD0);
    if (p != 0) {
        p = LifeBracketMenu_Create(p);
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
    }
    return p;
}

/* Creates the bracket of the postseason for its screen in MLB Life. */
void LifeBracketMenu_NewBracket(void *arg0) { LifeBracket_New(arg0); }

extern void PlayoffDayMenu_Destroy(void*, int);

/* 0x2E20 bytes */
typedef struct LifePlayoffDayMenu {
    /* 0000 */ void *vtbl;
    /* 0004 */ u8 pad4[0x2E18];
    /* 2E1C */ s32 unk2E1C;
} LifePlayoffDayMenu;

/* Starts the bracket after a day of the postseason, in MLB Life. */
void *LifePlayoffDayMenu_Create(void *arg0) {
    PlayoffDayMenu_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_1377E0);
    ((LifePlayoffDayMenu *)arg0)->unk2E1C = 2;
    return arg0;
}

/* Deletes the bracket after a day of the postseason, in MLB Life. */
void* LifePlayoffDayMenu_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { PlayoffDayMenu_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

#pragma dont_inline on
/* Creates the bracket after a day of the postseason, in MLB Life. */
void *LifePlayoffDayMenu_New(void *arg0) {
    void *p = Memory_New(0x2E20);
    if (p != 0) {
        p = LifePlayoffDayMenu_Create(p);
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
    }
    return p;
}

/* Leaves at once when there were no games that day. */
void LifePlayoffDayMenu_Init(void *arg0) {
    SeasonScreen_Init(arg0);
    if (LifeDay_CheckResults(&((LifePlayoffDayMenu *)arg0)->unk2E1C) != 0) {
        PlayoffDayMenu_Finish(arg0, 0);
    }
}

/* Creates the step to the next day for the bracket screen. */
void LifePlayoffDayMenu_NewDayAdvance(void *arg0) { LifeDayAdvance_New(arg0); }

void fn_1_442300(void *arg0) { fn_1_4CED80(); }

/* Creates the bracket of the postseason for the day that was played. */
void LifePlayoffDayMenu_NewBracket(void *arg0) { LifeBracket_New(arg0); }

#pragma dont_inline reset

s32 fn_1_442308(void *arg0) { return ((LifePlayoffDayMenu *)arg0)->unk2E1C; }

s32 fn_1_442310(void) { return 0; }

s32 fn_1_442318(void) { return 0; }

void fn_1_442320(void) {}

s32 fn_1_442324(void) { return 0; }

s32 fn_1_44232C(void) { return 0; }

/* 0x2E30 bytes */
typedef struct LifePlayoffOtherDayMenu {
    /* 0000 */ LifePlayoffDayMenu menu;
    /* 2E20 */ s32 unk2E20;
    /* 2E24 */ u8 pad2E24[0xC];
} LifePlayoffOtherDayMenu;

extern void *lbl_1_data_137908[];
#pragma dont_inline on
/* Starts the bracket after a postseason day the player's team does not play. */
void *LifePlayoffOtherDayMenu_Create(void *arg0) {
    LifePlayoffDayMenu_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_137908);
    ((LifePlayoffOtherDayMenu *)arg0)->unk2E20 = 2;
    return arg0;
}

#pragma dont_inline on
/* Deletes the bracket after a postseason day the player's team does not play. */
void* LifePlayoffOtherDayMenu_Destroy(void* arg0, int arg1) {
    if (arg0 != 0) {
        LifePlayoffDayMenu_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

/* Creates the bracket after a postseason day the player's team does not play. */
void *LifePlayoffOtherDayMenu_New(void *arg0) {
    void *p = Memory_New(0x2E30);
    if (p != 0) {
        p = LifePlayoffOtherDayMenu_Create(p);
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
    }
    return p;
}

extern void PlayoffDayMenu_Release(void *);
extern void PlayoffDayMenu_RequestFiles(void *);
void LifePlayoffOtherDayMenu_Release(void *arg0) { PlayoffDayMenu_Release(arg0); }

/* Asks for the files of the bracket, or leaves when there were no games. */
void LifePlayoffOtherDayMenu_RequestFiles(void *arg0) {
    if (LifeDay_CheckOtherResults(&((LifePlayoffOtherDayMenu *)arg0)->unk2E20) != 0) {
        PlayoffDayMenu_Finish(arg0, 0);
    } else {
        PlayoffDayMenu_RequestFiles(arg0);
    }
}

extern void PlayoffDayMenu_Build(void);
extern void PlayoffDayMenu_Update(void);
void LifePlayoffOtherDayMenu_BuildStep(void) { PlayoffDayMenu_Build(); }

s32 fn_1_442490(void *arg0) { return ((LifePlayoffOtherDayMenu *)arg0)->unk2E20; }

void LifePlayoffOtherDayMenu_Update(void) { PlayoffDayMenu_Update(); }

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

extern void *lbl_1_data_137A30[];
extern void *PlayoffSkipMenu_Create(void *);
/* Starts the screen where the rest of the postseason goes by without the player. */
Unk8003E330* LifePlayoffSkipMenu_Create(Unk8003E330* arg0) { PlayoffSkipMenu_Create(arg0); arg0->unk0 = ((u8 *)lbl_1_data_137A30); return arg0; }

extern void *PlayoffSkipMenu_Destroy(void *, s32);
/* Deletes the screen where the rest of the postseason goes by without the player. */
void* LifePlayoffSkipMenu_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { PlayoffSkipMenu_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

/* Creates the screen where the rest of the postseason goes by without the player. */
void *LifePlayoffSkipMenu_New(void *arg0) {
    void *p = Memory_New(0x2E20);
    if (p != 0) {
        p = LifePlayoffSkipMenu_Create(p);
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
    }
    return p;
}
#pragma dont_inline reset

/* Creates the bracket of the postseason that goes by. */
void LifePlayoffSkipMenu_NewBracket(void *arg0) { LifeBracket_New(arg0); }

/* Creates the step of days for the postseason that goes by. */
void LifePlayoffSkipMenu_NewDayAdvance(void *arg0) { LifeDayAdvance_New(arg0); }

void fn_1_4425A0(void) { fn_1_4CED80(); }

s32 fn_1_4425A4(void) { return 0; }

/* Notes the screens that close the day. */
void LifePlayoffSkipMenu_QueueDayChange(void) { LifeSceneQueue_AddDayChange(LifeSceneQueue_Get()); }

s32 fn_1_4425D0(void) { return 0x156; }

/* Tells whether the days of the postseason that go by must stop. */
void LifePlayoffSkipMenu_MustStop(void) { LifeDay_MustStopSkipping(); }

int fn_1_4425DC(void) { return 1; }

void *LifeRecordsMenu_New(void *arg0) {
 void *p = Memory_New(0x2CA0);
 if (p != 0) { p = LifeRecordsMenu_Create(p); }
 Task_Start(p, arg0, -1);
 return p;
}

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
extern void BracketMenu_Release(void *);
extern void BracketMenu_RequestFiles(void *);
extern void BracketMenu_Build(void *);
extern void BracketMenu_Update(void *);
extern s32 fn_1_5DCC40(void);
extern void PlayoffDayMenu_StartDay(void *);
extern void PlayoffDayMenu_StepWaitAccept(void *);
extern void PlayoffDayMenu_StartFades(void *);
extern void PlayoffSkipMenu_Release(void *);
extern void PlayoffSkipMenu_RequestFiles(void *);
extern void PlayoffSkipMenu_Build(u8 *);
extern void PlayoffSkipMenu_Refresh(void *);
extern void PlayoffSkipMenu_Update(void *);
extern void PlayoffSkipMenu_StartFades(void *);
extern void PlayoffSkipMenu_StartDay(void *);
extern void PlayoffSkipMenu_StepAdvanceDay(void *);
extern s32 fn_1_5DE0BC(void);
void *lbl_1_data_1374F0[62] = {
    0, 0, (void *)LifeTeamStatsMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild,
    (void *)Screen_RunState, (void *)LifeTeamStatsMenu_Release, (void *)SeasonScreen_Init,
    (void *)SeasonScreen_AreFilesReady, (void *)TeamPlayerStatsMenu_RequestFiles, (void *)Screen_WaitFiles,
    (void *)Screen_StartBuild, (void *)LifeTeamStatsMenu_BuildStep, (void *)Screen_UpdateEnter,
    (void *)LifeTeamStatsMenu_Update, (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)SeasonScreen_UpdateHelpOverlay,
    (void *)Screen_UpdateHide, (void *)fn_1_230DD0, (void *)Screen_UpdateReturn,
    (void *)SeasonScreen_FinishPictureBuild, (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet,
    (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume,
    (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)TeamPlayerStatsMenu_StartEnter, (void *)fn_1_14344,
    (void *)TeamPlayerStatsMenu_Refresh, (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C,
    (void *)Screen_IsEnterOver, (void *)TeamPlayerStatsMenu_StartLeave, (void *)fn_1_14338, (void *)fn_1_14334,
    (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver, (void *)fn_1_14328,
    (void *)Screen_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene,
    (void *)fn_1_1431C, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts,
    (void *)SeasonScreen_UpdateSceneAudio, (void *)fn_1_34748, (void *)SeasonScreen_BuildSceneHelp,
    (void *)SeasonScreen_HasSceneHelpMode, (void *)SeasonScreen_GetSceneHelpMode, (void *)fn_1_441FA0, 0
};
void *lbl_1_data_1375E8[64] = {
    0, 0, (void *)LifeRankingsMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild,
    (void *)Screen_RunState, (void *)LifeRankingsMenu_Release, (void *)SeasonScreen_Init,
    (void *)SeasonScreen_AreFilesReady, (void *)PlayerRankingsMenu_RequestFiles, (void *)Screen_WaitFiles,
    (void *)Screen_StartBuild, (void *)LifeRankingsMenu_BuildStep, (void *)Screen_UpdateEnter,
    (void *)LifeRankingsMenu_Update, (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)SeasonScreen_UpdateHelpOverlay,
    (void *)Screen_UpdateHide, (void *)fn_1_230DD0, (void *)Screen_UpdateReturn,
    (void *)SeasonScreen_FinishPictureBuild, (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet,
    (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume,
    (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)PlayerRankingsMenu_StartEnter, (void *)fn_1_14344,
    (void *)PlayerRankingsMenu_Refresh, (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C,
    (void *)Screen_IsEnterOver, (void *)PlayerRankingsMenu_StartLeave, (void *)fn_1_14338, (void *)fn_1_14334,
    (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver, (void *)fn_1_14328,
    (void *)Screen_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene,
    (void *)fn_1_1431C, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts,
    (void *)SeasonScreen_UpdateSceneAudio, (void *)fn_1_34748, (void *)SeasonScreen_BuildSceneHelp,
    (void *)SeasonScreen_HasSceneHelpMode, (void *)SeasonScreen_GetSceneHelpMode, (void *)PlayerRankingsMenu_BuildRankingTabs, (void *)PlayerRankingsMenu_GetTabStatGroup,
    (void *)PlayerRankingsMenu_RefreshFirstThreeRankings, 0
};
void *lbl_1_data_1376E8[62] = {
    0, 0, (void *)LifeBracketMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)BracketMenu_Release, (void *)SeasonScreen_Init, (void *)SeasonScreen_AreFilesReady, (void *)BracketMenu_RequestFiles,
    (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)BracketMenu_Build, (void *)Screen_UpdateEnter,
    (void *)BracketMenu_Update, (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)SeasonScreen_UpdateHelpOverlay,
    (void *)Screen_UpdateHide, (void *)fn_1_230DD0, (void *)Screen_UpdateReturn,
    (void *)SeasonScreen_FinishPictureBuild, (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet,
    (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume,
    (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344, (void *)SeasonScreen_Refresh,
    (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver,
    (void *)fn_1_17308, (void *)fn_1_14338, (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330,
    (void *)Screen_IsLeaveOver, (void *)fn_1_14328, (void *)Screen_GoBack, (void *)Screen_SetNextScene,
    (void *)fn_1_14320, (void *)Screen_GoToNextScene, (void *)fn_1_1431C, (void *)fn_1_10CA0,
    (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts, (void *)SeasonScreen_UpdateSceneAudio, (void *)fn_1_34748,
    (void *)SeasonScreen_BuildSceneHelp, (void *)SeasonScreen_HasSceneHelpMode, (void *)SeasonScreen_GetSceneHelpMode,
    (void *)fn_1_5DCC40, (void *)LifeBracketMenu_NewBracket
};
void *lbl_1_data_1377E0[74] = {
    0, 0, (void *)LifePlayoffDayMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild,
    (void *)Screen_RunState, (void *)PlayoffDayMenu_Release, (void *)LifePlayoffDayMenu_Init,
    (void *)SeasonScreen_AreFilesReady, (void *)PlayoffDayMenu_RequestFiles, (void *)Screen_WaitFiles, (void *)Screen_StartBuild,
    (void *)PlayoffDayMenu_Build, (void *)Screen_UpdateEnter, (void *)PlayoffDayMenu_Update, (void *)SeasonScreen_UpdateLeave,
    (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState, (void *)Screen_UpdateSheet, (void *)Screen_EndSheet,
    (void *)SeasonScreen_UpdateHelpOverlay, (void *)Screen_UpdateHide, (void *)fn_1_230DD0,
    (void *)Screen_UpdateReturn, (void *)SeasonScreen_FinishPictureBuild, (void *)MenuScreen_OpenSheet,
    (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers,
    (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)fn_1_14348,
    (void *)fn_1_14344, (void *)PlayoffSkipMenu_Refresh, (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C,
    (void *)Screen_IsEnterOver, (void *)fn_1_17308, (void *)fn_1_14338, (void *)fn_1_14334,
    (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver, (void *)fn_1_14328,
    (void *)Screen_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene,
    (void *)fn_1_1431C, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts,
    (void *)SeasonScreen_UpdateSceneAudio, (void *)fn_1_34748, (void *)SeasonScreen_BuildSceneHelp,
    (void *)SeasonScreen_HasSceneHelpMode, (void *)SeasonScreen_GetSceneHelpMode, (void *)fn_1_442308,
    (void *)LifePlayoffDayMenu_NewBracket, (void *)LifePlayoffDayMenu_NewDayAdvance, (void *)fn_1_442300,
    (void *)PlayoffDayMenu_StartDay, (void *)PlayoffDayMenu_StepWaitAccept, (void *)PlayoffDayMenu_StartFades, (void *)fn_1_442324, (void *)fn_1_442310,
    (void *)fn_1_442320, (void *)fn_1_442318, (void *)fn_1_44232C, (void *)fn_1_5DE0BC, 0
};
void *lbl_1_data_137908[74] = {
    0, 0, (void *)LifePlayoffOtherDayMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild,
    (void *)Screen_RunState, (void *)LifePlayoffOtherDayMenu_Release, (void *)LifePlayoffDayMenu_Init,
    (void *)SeasonScreen_AreFilesReady, (void *)LifePlayoffOtherDayMenu_RequestFiles, (void *)Screen_WaitFiles,
    (void *)Screen_StartBuild, (void *)LifePlayoffOtherDayMenu_BuildStep, (void *)Screen_UpdateEnter, (void *)LifePlayoffOtherDayMenu_Update,
    (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState, (void *)Screen_UpdateSheet,
    (void *)Screen_EndSheet, (void *)SeasonScreen_UpdateHelpOverlay, (void *)Screen_UpdateHide, (void *)fn_1_230DD0,
    (void *)Screen_UpdateReturn, (void *)SeasonScreen_FinishPictureBuild, (void *)MenuScreen_OpenSheet,
    (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers,
    (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)fn_1_14348,
    (void *)fn_1_14344, (void *)PlayoffSkipMenu_Refresh, (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C,
    (void *)Screen_IsEnterOver, (void *)fn_1_17308, (void *)fn_1_14338, (void *)fn_1_14334,
    (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver, (void *)fn_1_14328,
    (void *)Screen_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene,
    (void *)fn_1_1431C, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts,
    (void *)SeasonScreen_UpdateSceneAudio, (void *)fn_1_34748, (void *)SeasonScreen_BuildSceneHelp,
    (void *)SeasonScreen_HasSceneHelpMode, (void *)SeasonScreen_GetSceneHelpMode, (void *)fn_1_442490,
    (void *)LifePlayoffDayMenu_NewBracket, (void *)LifePlayoffDayMenu_NewDayAdvance, (void *)fn_1_442300,
    (void *)PlayoffDayMenu_StartDay, (void *)PlayoffDayMenu_StepWaitAccept, (void *)PlayoffDayMenu_StartFades, (void *)fn_1_442324, (void *)fn_1_442310,
    (void *)fn_1_442320, (void *)fn_1_442318, (void *)fn_1_44232C, (void *)fn_1_5DE0BC, 0
};
void *lbl_1_data_137A30[74] = {
    0, 0, (void *)LifePlayoffSkipMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild,
    (void *)Screen_RunState, (void *)PlayoffSkipMenu_Release, (void *)SeasonScreen_Init, (void *)SeasonScreen_AreFilesReady,
    (void *)PlayoffSkipMenu_RequestFiles, (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)PlayoffSkipMenu_Build,
    (void *)Screen_UpdateEnter, (void *)PlayoffSkipMenu_Update, (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone,
    (void *)ScreenBase_UpdateExtraState, (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)SeasonScreen_UpdateHelpOverlay,
    (void *)Screen_UpdateHide, (void *)fn_1_230DD0, (void *)Screen_UpdateReturn,
    (void *)SeasonScreen_FinishPictureBuild, (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet,
    (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume,
    (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344, (void *)PlayoffSkipMenu_Refresh,
    (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver,
    (void *)fn_1_17308, (void *)fn_1_14338, (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330,
    (void *)Screen_IsLeaveOver, (void *)fn_1_14328, (void *)Screen_GoBack, (void *)Screen_SetNextScene,
    (void *)fn_1_14320, (void *)Screen_GoToNextScene, (void *)fn_1_1431C, (void *)fn_1_10CA0,
    (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts, (void *)SeasonScreen_UpdateSceneAudio, (void *)fn_1_34748,
    (void *)SeasonScreen_BuildSceneHelp, (void *)SeasonScreen_HasSceneHelpMode, (void *)SeasonScreen_GetSceneHelpMode,
    (void *)fn_1_5DCC40, (void *)LifePlayoffSkipMenu_NewBracket, (void *)LifePlayoffSkipMenu_NewDayAdvance,
    (void *)fn_1_4425A0, (void *)PlayoffSkipMenu_StartDay, (void *)PlayoffSkipMenu_StepAdvanceDay, (void *)PlayoffSkipMenu_StartFades, (void *)fn_1_442324,
    (void *)fn_1_4425A4, (void *)LifePlayoffSkipMenu_QueueDayChange, (void *)LifePlayoffSkipMenu_MustStop,
    (void *)fn_1_4425DC, (void *)fn_1_4425D0, 0
};

