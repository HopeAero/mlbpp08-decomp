// Code of ovl_main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"
#include "engine/file/files.h"
#include "engine/2d/update_task.h"
#include "game/arrange/pitcher_select_menu.h"
#include "game/edit/looks_editor.h"
#include "game/life/life_save_menu.h"
#include "game/menu/name_keyboard.h"
#include "game/season/ui/season_screen.h"
#include "game/season/ui/travel_map.h"
#include "game/ui/number_text.h"


// The texture ids are separate variables; the static initialiser copies them into the list.
u32 lbl_1_data_1380A8 = FILE_mylife_system_save_load;
u32 lbl_1_data_1380AC = FILE_mylife_system_save_load_file;
u32 lbl_1_data_1380B0 = FILE_mylife_com_profile;
u32 lbl_1_data_1380B4 = FILE_mylife_common_week;
u32 lbl_1_data_1380B8 = FILE_mylife_common_number;
u32 lbl_1_data_1380BC = FILE_mylife_directory_file;
u32 lbl_1_data_1380C0 = FILE_mylife_system_option;
u32 lbl_1_data_1380C4 = FILE_env_team_logo;
u32 lbl_1_data_1380C8 = FILE_env_team_logo_bg;
u32 idList1380CC[11] = { 0x1F, 0x647 };

void LifeSaveMenu_InitStatics(void) {
    idList1380CC[2] = lbl_1_data_1380A8;
    idList1380CC[3] = lbl_1_data_1380AC;
    idList1380CC[4] = lbl_1_data_1380B0;
    idList1380CC[5] = lbl_1_data_1380B4;
    idList1380CC[6] = lbl_1_data_1380B8;
    idList1380CC[7] = lbl_1_data_1380C0;
    idList1380CC[8] = lbl_1_data_1380BC;
    idList1380CC[9] = lbl_1_data_1380C4;
    idList1380CC[10] = lbl_1_data_1380C8;
}
#pragma force_active on
__declspec(section ".ctors") static void (*const fn_1_445758_ctor)(void) = LifeSaveMenu_InitStatics;
#pragma force_active reset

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
s32 lbl_1_data_1380F8[2] = { 3994, 0 };
u32 lbl_1_data_138100[2] = { 0x40000108, 0x400010C4 };
f32 lbl_1_data_138108[2] = { 2.0000172f, 0.0f };
u32 lbl_1_data_138110[2] = { 0x40000040, 0x40000044 };
void *lbl_1_data_138118[60] = {
    0, 0, (void *)LifeSaveMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)LifeSaveMenu_Release, (void *)LifeSaveMenu_Init, (void *)SeasonScreen_AreFilesReady,
    (void *)LifeSaveMenu_RequestFiles, (void *)Screen_WaitFiles, (void *)Screen_StartBuild,
    (void *)LifeSaveMenu_BuildStep, (void *)Screen_UpdateEnter, (void *)LifeSaveMenu_Update,
    (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState, (void *)Screen_UpdateSheet,
    (void *)Screen_EndSheet, (void *)SeasonScreen_UpdateHelpOverlay, (void *)Screen_UpdateHide, (void *)fn_1_230DD0,
    (void *)Screen_UpdateReturn, (void *)SeasonScreen_FinishPictureBuild, (void *)MenuScreen_OpenSheet,
    (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers,
    (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume,
    (void *)LifeSaveMenu_OnEnter, (void *)fn_1_14344, (void *)LifeSaveMenu_EndEnter, (void *)Screen_StartSlideIn,
    (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver, (void *)LifeSaveMenu_OnLeave,
    (void *)fn_1_14338, (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330,
    (void *)Screen_IsLeaveOver, (void *)fn_1_14328, (void *)LifeSaveMenu_GoBack, (void *)Screen_SetNextScene,
    (void *)fn_1_14320, (void *)Screen_GoToNextScene, (void *)fn_1_1431C, (void *)fn_1_10CA0,
    (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts, (void *)SeasonScreen_UpdateSceneAudio, (void *)fn_1_34748,
    (void *)SeasonScreen_BuildSceneHelp, (void *)SeasonScreen_HasSceneHelpMode, (void *)SeasonScreen_GetSceneHelpMode
};
