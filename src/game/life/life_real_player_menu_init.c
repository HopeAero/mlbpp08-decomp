// Code of ovl_main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"

typedef struct {
    s32 unk0;
    s32 unk4;
    s32 w[5];
    s32 unk1C;
} Unk134630;

static s32 lbl_1_data_134618 = 0xF97;
static s32 lbl_1_data_13461C = 0xF94;
static s32 lbl_1_data_134620 = 0xF95;
static s32 lbl_1_data_134624 = 0x687;
static s32 lbl_1_data_134628 = 0xBDD;
static Unk134630 lbl_1_data_134630 = { 0x1F, 0x647, { 0 }, 0 };

void LifeRealPlayerMenu_InitStatics(void) {
    lbl_1_data_134630.w[0] = lbl_1_data_134618;
    lbl_1_data_134630.w[1] = lbl_1_data_13461C;
    lbl_1_data_134630.w[2] = lbl_1_data_134620;
    lbl_1_data_134630.w[3] = lbl_1_data_134624;
    lbl_1_data_134630.w[4] = lbl_1_data_134628;
}
__declspec(section ".ctors") static void (*const fn_1_417960_ctor)(void) = LifeRealPlayerMenu_InitStatics;

extern void LifeAlbumMenu_BuildStep(void);
extern void LifeAlbumMenu_Destroy(void);
extern void LifeAlbumMenu_EndEnter(void);
extern void LifeAlbumMenu_Init(void);
extern void LifeAlbumMenu_OnEnter(void);
extern void LifeAlbumMenu_OnLeave(void);
extern void LifeAlbumMenu_Release(void);
extern void LifeAlbumMenu_RequestFiles(void);
extern void LifeAlbumMenu_Update(void);
extern void MenuScreen_BuildBackground(void);
extern void MenuScreen_BuildParts(void);
extern void MenuScreen_HideSheet(void);
extern void MenuScreen_OpenSheet(void);
extern void MenuScreen_ShowSheet(void);
extern void Screen_EndSheet(void);
extern void Screen_ForgetChild(void);
extern void Screen_GoBack(void);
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
f32 lbl_1_data_134650[2] = { 2.0000515f, 0.0f };
u32 lbl_1_data_134658[2] = { 0x40000040, 0x40000044 };
void *lbl_1_data_134660[60] = {
    0, 0, (void *)LifeAlbumMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)LifeAlbumMenu_Release, (void *)LifeAlbumMenu_Init, (void *)SeasonScreen_AreFilesReady,
    (void *)LifeAlbumMenu_RequestFiles, (void *)Screen_WaitFiles, (void *)Screen_StartBuild,
    (void *)LifeAlbumMenu_BuildStep, (void *)Screen_UpdateEnter, (void *)LifeAlbumMenu_Update,
    (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState, (void *)Screen_UpdateSheet,
    (void *)Screen_EndSheet, (void *)SeasonScreen_UpdateHelpOverlay, (void *)Screen_UpdateHide, (void *)fn_1_230DD0,
    (void *)Screen_UpdateReturn, (void *)SeasonScreen_FinishPictureBuild, (void *)MenuScreen_OpenSheet,
    (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers,
    (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume,
    (void *)LifeAlbumMenu_OnEnter, (void *)fn_1_14344, (void *)LifeAlbumMenu_EndEnter, (void *)Screen_StartSlideIn,
    (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver, (void *)LifeAlbumMenu_OnLeave,
    (void *)fn_1_14338, (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330,
    (void *)Screen_IsLeaveOver, (void *)fn_1_14328, (void *)Screen_GoBack, (void *)Screen_SetNextScene,
    (void *)fn_1_14320, (void *)Screen_GoToNextScene, (void *)fn_1_1431C, (void *)fn_1_10CA0,
    (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts, (void *)SeasonScreen_UpdateSceneAudio, (void *)fn_1_34748,
    (void *)SeasonScreen_BuildSceneHelp, (void *)SeasonScreen_HasSceneHelpMode, (void *)SeasonScreen_GetSceneHelpMode
};
