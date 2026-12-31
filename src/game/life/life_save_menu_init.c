// Code of ovl_main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"


// The texture ids are separate variables; the static initialiser copies them into the list.
u32 lbl_1_data_1380A8 = 0x10BF;
u32 lbl_1_data_1380AC = 0x10C0;
u32 lbl_1_data_1380B0 = 0xF95;
u32 lbl_1_data_1380B4 = 0x1095;
u32 lbl_1_data_1380B8 = 0x104A;
u32 lbl_1_data_1380BC = 0xF94;
u32 lbl_1_data_1380C0 = 0xF87;
u32 lbl_1_data_1380C4 = 0x687;
u32 lbl_1_data_1380C8 = 0xBDD;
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
__declspec(section ".ctors") static void (*const fn_1_445758_ctor)(void) = LifeSaveMenu_InitStatics;

extern void LifeSaveMenu_BuildStep(void);
extern void LifeSaveMenu_Destroy(void);
extern void LifeSaveMenu_EndEnter(void);
extern void LifeSaveMenu_GoBack(void);
extern void LifeSaveMenu_Init(void);
extern void LifeSaveMenu_OnEnter(void);
extern void LifeSaveMenu_OnLeave(void);
extern void LifeSaveMenu_Release(void);
extern void LifeSaveMenu_RequestFiles(void);
extern void LifeSaveMenu_Update(void);
extern void MenuScreen_BuildBackground(void);
extern void MenuScreen_BuildParts(void);
extern void MenuScreen_HideSheet(void);
extern void MenuScreen_OpenSheet(void);
extern void MenuScreen_ShowSheet(void);
extern void Screen_EndSheet(void);
extern void Screen_ForgetChild(void);
extern void Screen_GoToNextScene(void);
extern void Screen_IsEnterOver(void);
extern void Screen_IsLeaveOver(void);
extern void Screen_Resume(void);
extern void Screen_RunState(void);
extern void Screen_SetNextScene(void);
extern void Screen_ShowMainLayers(void);
extern void Screen_StartBuild(void);
extern void Screen_StartSlideIn(void);
extern void Screen_StartSlideOut(void);
extern void Screen_Suspend(void);
extern void Screen_UpdateEnter(void);
extern void Screen_UpdateHide(void);
extern void Screen_UpdateReturn(void);
extern void Screen_UpdateSheet(void);
extern void Screen_WaitFiles(void);
extern void SeasonScreen_AreFilesReady(void);
extern void SeasonScreen_BuildSceneHelp(void);
extern void SeasonScreen_FinishPictureBuild(void);
extern void SeasonScreen_HasSceneHelpMode(void);
extern void SeasonScreen_UpdateHelpOverlay(void);
extern void SeasonScreen_UpdateLeave(void);
extern void fn_1_10CA0(void);
extern void fn_1_1431C(void);
extern void fn_1_14320(void);
extern void fn_1_14328(void);
extern void fn_1_14330(void);
extern void fn_1_14334(void);
extern void fn_1_14338(void);
extern void fn_1_1433C(void);
extern void fn_1_14340(void);
extern void fn_1_14344(void);
extern void fn_1_230DD0(void);
extern void fn_1_34748(void);
extern void SeasonScreen_UpdateSceneAudio(void);
extern void SeasonScreen_GetSceneHelpMode(void);
extern void ScreenBase_UpdateDone(void);
extern void ScreenBase_UpdateExtraState(void);
extern void ScreenBase_OnSuspend(void);
extern void ScreenBase_OnResume(void);
extern void UpdateTask_TryCast(void);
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
