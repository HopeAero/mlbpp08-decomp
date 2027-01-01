// Code of ovl_main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"
#include "engine/file/files.h"
#include "engine/2d/update_task.h"
#include "game/arrange/pitcher_select_menu.h"
#include "game/edit/looks_editor.h"
#include "game/life/life_keep_career_menu.h"
#include "game/menu/name_keyboard.h"
#include "game/season/ui/season_screen.h"
#include "game/season/ui/travel_map.h"
#include "game/ui/number_text.h"
#include "game/life/life_real_player_menu.h"
extern u8 lbl_1_bss_13708[];
#pragma cplusplus on
#pragma pool_data on

u32 lbl_1_data_1348F8 = FILE_mylife_directory_main;
static u32 idB419B04 = FILE_mylife_directory_file;
static u32 idC419B04 = FILE_mylife_com_profile;
static u32 idD419B04 = FILE_env_team_logo;
static u32 idE419B04 = FILE_env_team_logo_bg;
static u32 idF419B04 = FILE_mylife_pawa_code;
static u32 idG419B04 = FILE_mylife_system_option;
static u32 idH419B04 = FILE_mylife_system_save_load;
static u32 idList419B04[11] = { FILE_env_common, FILE_env_menu_common };   /* the rest is written below; it ends in 0 */
#pragma cplusplus on
extern "C" void LifeKeepCareerMenu_InitStatics(void) {
    idList419B04[2] = lbl_1_data_1348F8;
    idList419B04[3] = idB419B04;
    idList419B04[4] = idC419B04;
    idList419B04[5] = idH419B04;
    idList419B04[6] = idG419B04;
    idList419B04[7] = idD419B04;
    idList419B04[8] = idE419B04;
    idList419B04[9] = idF419B04;
    LifeCareer_Create(lbl_1_bss_13708);
}
#pragma cplusplus reset

extern "C" void Screen_EndSheet(void *);
extern "C" void Screen_ForgetChild(void *, void *);
extern "C" void Screen_GoToNextScene(void *);
extern "C" void Screen_Resume(void *);
extern "C" void Screen_RunState(void *);
extern "C" void Screen_Suspend(void *);
extern "C" void Screen_UpdateReturn(void *);
extern "C" void Screen_UpdateSheet(void *);
extern "C" void Screen_WaitFiles(void *);
extern "C" void SeasonScreen_UpdateHelpOverlay(void *);
s32 lbl_1_data_134944 = 0x400000d8;
s32 lbl_1_data_134948 = 0x400010c4;
s32 lbl_1_data_13494C[1] = { 0x40000048 };
s32 lbl_1_data_134950[2] = { 0x40000040, 0x40000044 };
void *lbl_1_data_134958[60] = {
    0, 0, (void *)LifeKeepCareerMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild,
    (void *)Screen_RunState, (void *)LifeKeepCareerMenu_Release, (void *)LifeKeepCareerMenu_Init,
    (void *)SeasonScreen_AreFilesReady, (void *)LifeKeepCareerMenu_RequestFiles, (void *)Screen_WaitFiles,
    (void *)Screen_StartBuild, (void *)LifeKeepCareerMenu_BuildStep, (void *)Screen_UpdateEnter,
    (void *)LifeKeepCareerMenu_Update, (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)SeasonScreen_UpdateHelpOverlay,
    (void *)Screen_UpdateHide, (void *)fn_1_230DD0, (void *)Screen_UpdateReturn,
    (void *)SeasonScreen_FinishPictureBuild, (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet,
    (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume,
    (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)LifeKeepCareerMenu_OnEnter, (void *)fn_1_14344,
    (void *)LifeKeepCareerMenu_EndEnter, (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C,
    (void *)Screen_IsEnterOver, (void *)LifeKeepCareerMenu_OnLeave, (void *)fn_1_14338, (void *)fn_1_14334,
    (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver, (void *)fn_1_14328,
    (void *)Screen_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene,
    (void *)fn_1_1431C, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts,
    (void *)SeasonScreen_UpdateSceneAudio, (void *)fn_1_34748, (void *)SeasonScreen_BuildSceneHelp,
    (void *)SeasonScreen_HasSceneHelpMode, (void *)SeasonScreen_GetSceneHelpMode
};

/* the static objects of the file are set up by this function */
__declspec(section ".ctors") static void (*const fn_1_419B04_ctor)(void) = LifeKeepCareerMenu_InitStatics;
