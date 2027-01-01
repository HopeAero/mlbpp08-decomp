// Code of ovl_main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"
#include "engine/2d/update_task.h"
#include "game/edit/looks_editor.h"
#include "game/menu/name_keyboard.h"
#include "game/save/saved_player_browser.h"
#include "game/season/ui/travel_map.h"
#include "game/ui/number_text.h"
#pragma cplusplus on
const char *lbl_1_data_72F9C = "pawameja3";
const char *lbl_1_data_72FA8 = ".dat";
const char *lbl_1_data_72FB8 = "pm3usma";
struct S72FBC {
    u32 f0, f4, f8, fC, f10, f14;
    const char *a, *b, *c;
};
S72FBC lbl_1_data_72FBC = { 0x000d0400, 0x000d0000, 0x000d0000, 0x000d4000, 0x08051001, 0x00000004, 0, 0, 0 };
extern "C" void fn_1_2C474C(void);
#pragma force_active on
__declspec(section ".ctors") static void (*const fn_1_2C474C_ctor)(void) = fn_1_2C474C;
#pragma force_active reset
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_1_2C474C(void) {
    lbl_1_data_72FBC.a = lbl_1_data_72F9C;
    lbl_1_data_72FBC.b = lbl_1_data_72FB8;
    lbl_1_data_72FBC.c = lbl_1_data_72FA8;
}
#pragma cplusplus reset

extern void SaveLoadMenu_Destroy(void);
extern void Screen_EndSheet(void *);
extern void Screen_ForgetChild(void *, void *);
extern void Screen_GoToNextScene(void *);
extern void Screen_Resume(void *);
extern void Screen_RunState(void *);
extern void Screen_Suspend(void *);
extern void Screen_UpdateLeave(void *);
extern void Screen_UpdateReturn(void *);
extern void Screen_UpdateSheet(void *);
extern void Screen_WaitFiles(void *);
void *lbl_1_data_72FE0[56] = {
    0, 0, (void *)SaveLoadMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)fn_1_2C42F4, (void *)SaveLoadMenu_Init, (void *)Screen_AreFilesReady, (void *)SaveLoadMenu_LoadFiles,
    (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)SaveLoadMenu_BuildStep, (void *)Screen_UpdateEnter,
    (void *)SaveLoadMenu_Update, (void *)Screen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay, (void *)Screen_UpdateHide,
    (void *)fn_1_230DD0, (void *)Screen_UpdateReturn, (void *)MenuScreen_CompilePictures,
    (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet,
    (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend,
    (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344, (void *)fn_1_2C4438, (void *)Screen_StartSlideIn,
    (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver, (void *)fn_1_2C443C, (void *)fn_1_14338,
    (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver,
    (void *)fn_1_14328, (void *)Screen_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320,
    (void *)Screen_GoToNextScene, (void *)fn_1_1431C, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground,
    (void *)MenuScreen_BuildParts, 0
};
