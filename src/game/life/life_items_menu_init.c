// Code of ovl_main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"
#include "engine/file/files.h"
#include "engine/2d/update_task.h"
#include "game/arrange/pitcher_select_menu.h"
#include "game/edit/looks_editor.h"
#include "game/life/life_items_menu.h"
#include "game/menu/name_keyboard.h"
#include "game/season/ui/season_screen.h"
#include "game/season/ui/travel_map.h"
#include "game/ui/number_text.h"

// The texture ids are separate variables; the static initialiser copies them into the list.
u32 lbl_1_data_135AD0 = FILE_mylife_system_save_load;
u32 lbl_1_data_135AD4 = FILE_mylife_directory_file;
u32 lbl_1_data_135AD8 = FILE_mylife_system_save_load_file;
u32 lbl_1_data_135ADC = FILE_mylife_com_profile;
u32 lbl_1_data_135AE0 = FILE_mylife_common_week;
u32 lbl_1_data_135AE4 = FILE_mylife_common_number;
u32 lbl_1_data_135AE8 = FILE_env_team_logo;
u32 lbl_1_data_135AEC = FILE_env_team_logo_bg;
u32 idList135AF0[11] = { 0x1F, 0x647 };

void LifeItemsMenu_InitStatics(void) {
    idList135AF0[2] = lbl_1_data_135AD0;
    idList135AF0[3] = lbl_1_data_135AD8;
    idList135AF0[4] = lbl_1_data_135ADC;
    idList135AF0[5] = lbl_1_data_135AE0;
    idList135AF0[6] = lbl_1_data_135AD4;
    idList135AF0[7] = lbl_1_data_135AE4;
    idList135AF0[8] = lbl_1_data_135AE8;
    idList135AF0[9] = lbl_1_data_135AEC;
}
__declspec(section ".ctors") static void (*const fn_1_432FD4_ctor)(void) = LifeItemsMenu_InitStatics;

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
f32 lbl_1_data_135B1C[1] = { 2.00008f };
u32 lbl_1_data_135B20[2] = { 0x40000040, 0x40000044 };
void *lbl_1_data_135B28[60] = {
    0, 0, (void *)LifeLoadMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)LifeLoadMenu_Release, (void *)LifeLoadMenu_Init, (void *)SeasonScreen_AreFilesReady,
    (void *)LifeLoadMenu_RequestFiles, (void *)Screen_WaitFiles, (void *)Screen_StartBuild,
    (void *)LifeLoadMenu_BuildStep, (void *)Screen_UpdateEnter, (void *)LifeLoadMenu_Update,
    (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState, (void *)Screen_UpdateSheet,
    (void *)Screen_EndSheet, (void *)SeasonScreen_UpdateHelpOverlay, (void *)Screen_UpdateHide, (void *)fn_1_230DD0,
    (void *)Screen_UpdateReturn, (void *)SeasonScreen_FinishPictureBuild, (void *)MenuScreen_OpenSheet,
    (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers,
    (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume,
    (void *)LifeLoadMenu_OnEnter, (void *)fn_1_14344, (void *)LifeLoadMenu_EndEnter, (void *)Screen_StartSlideIn,
    (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver, (void *)LifeLoadMenu_OnLeave,
    (void *)fn_1_14338, (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330,
    (void *)Screen_IsLeaveOver, (void *)fn_1_14328, (void *)LifeLoadMenu_GoBack, (void *)Screen_SetNextScene,
    (void *)fn_1_14320, (void *)Screen_GoToNextScene, (void *)fn_1_1431C, (void *)fn_1_10CA0,
    (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts, (void *)SeasonScreen_UpdateSceneAudio, (void *)fn_1_34748,
    (void *)SeasonScreen_BuildSceneHelp, (void *)SeasonScreen_HasSceneHelpMode, (void *)SeasonScreen_GetSceneHelpMode
};
