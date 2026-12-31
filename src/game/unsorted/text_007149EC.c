// Code of ovl_main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"
#pragma cplusplus on
const char *lbl_1_data_1678EC = "pawameja3";
const char *lbl_1_data_1678F8 = ".dat";
const char *lbl_1_data_167908 = "pm3usma";
struct S16790C {
    u32 f0, f4, f8, fC, f10, f14;
    const char *a, *b, *c;
};
S16790C lbl_1_data_16790C = { 0x000d0400, 0x000d0000, 0x000d0000, 0x000d4000, 0x08051001, 0x00000004, 0, 0, 0 };
extern "C" void fn_1_7149EC(void);
__declspec(section ".ctors") static void (*const fn_1_7149EC_ctor)(void) = fn_1_7149EC;
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_1_7149EC(void) {
    lbl_1_data_16790C.a = lbl_1_data_1678EC;
    lbl_1_data_16790C.b = lbl_1_data_167908;
    lbl_1_data_16790C.c = lbl_1_data_1678F8;
}

extern "C" void BootScene_AreFilesLoaded(void);
extern "C" void BootScene_Build(void);
extern "C" void BootScene_Destroy(void);
extern "C" void BootScene_GoToLogos(void);
extern "C" void BootScene_LoadFiles(void);
extern "C" void BootScene_Update(void);
extern "C" void ScreenBase_ForgetChild(void);
extern "C" void ScreenBase_Release(void);
extern "C" void Screen_EndSheet(void);
extern "C" void Screen_OpenSheet(void);
extern "C" void Screen_Resume(void);
extern "C" void Screen_RunState(void);
extern "C" void Screen_StartBuild(void);
extern "C" void Screen_Suspend(void);
extern "C" void Screen_WaitFiles(void);
extern "C" void BootScene_DestroyThunk(void);
extern "C" void ScreenBase_Init(void);
extern "C" void ScreenBase_CompilePictures(void);
extern "C" void ScreenBase_UpdateHide(void);
extern "C" void ScreenBase_ShowHiddenPage(void);
extern "C" void ScreenBase_UpdateReturn(void);
extern "C" void ScreenBase_UpdateEnter(void);
extern "C" void ScreenBase_UpdateDone(void);
extern "C" void ScreenBase_UpdateSheet(void);
extern "C" void ScreenBase_UpdateHelpOverlay(void);
extern "C" void ScreenBase_UpdateExtraState(void);
extern "C" void ScreenBase_ShowSheetLayer(void);
extern "C" void ScreenBase_HideSheetLayer(void);
extern "C" void ScreenBase_ShowMainLayers(void);
extern "C" void ScreenBase_OnSuspend(void);
extern "C" void ScreenBase_OnResume(void);
extern "C" void UpdateTask_TryCast(void);
void *lbl_1_data_167930[40] = {
    0, 0, (void *)BootScene_Destroy, (void *)UpdateTask_TryCast, (void *)ScreenBase_ForgetChild, (void *)Screen_RunState,
    (void *)ScreenBase_Release, (void *)ScreenBase_Init, (void *)BootScene_AreFilesLoaded, (void *)BootScene_LoadFiles,
    (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)BootScene_Build, (void *)ScreenBase_UpdateEnter,
    (void *)BootScene_Update, (void *)BootScene_GoToLogos, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)ScreenBase_UpdateSheet, (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay, (void *)ScreenBase_UpdateHide, (void *)ScreenBase_ShowHiddenPage,
    (void *)ScreenBase_UpdateReturn, (void *)ScreenBase_CompilePictures, (void *)Screen_OpenSheet, (void *)ScreenBase_ShowSheetLayer, (void *)ScreenBase_HideSheetLayer,
    (void *)ScreenBase_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, 0, 0,
    (void *)BootScene_DestroyThunk, 0, 0, 0, 0
};
