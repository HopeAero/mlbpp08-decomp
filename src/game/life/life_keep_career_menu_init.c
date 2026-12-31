// Code of ovl_main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"
typedef struct { u32 v[8]; } Ids8;
extern u8 lbl_1_bss_13708[];
extern void LifeCareer_Create(void *);
#pragma cplusplus on
#pragma pool_data on
struct IdsObj {
    u32 unk0[2];
    Ids8 ids;
    void SetIds(const Ids8 &src) { ids = src; }
};
struct IdsPool {
    Ids8 src;
    IdsObj obj;
};


u32 lbl_1_data_1348F8 = 0xF97;
static u32 idB419B04 = 0xF94;
static u32 idC419B04 = 0xF95;
static u32 idD419B04 = 0x687;
static u32 idE419B04 = 0xBDD;
static u32 idF419B04 = 0xF9A;
static u32 idG419B04 = 0xF87;
static u32 idH419B04 = 0x10BF;
static u32 idList419B04[11] = { 0x1F, 0x647 };   /* the rest is written below; it ends in 0 */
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

extern "C" void LifeKeepCareerMenu_BuildStep(void);
extern "C" void LifeKeepCareerMenu_Destroy(void);
extern "C" void LifeKeepCareerMenu_EndEnter(void);
extern "C" void LifeKeepCareerMenu_Init(void);
extern "C" void LifeKeepCareerMenu_OnEnter(void);
extern "C" void LifeKeepCareerMenu_OnLeave(void);
extern "C" void LifeKeepCareerMenu_Release(void);
extern "C" void LifeKeepCareerMenu_RequestFiles(void);
extern "C" void LifeKeepCareerMenu_Update(void);
extern "C" void MenuScreen_BuildBackground(void);
extern "C" void MenuScreen_BuildParts(void);
extern "C" void MenuScreen_HideSheet(void);
extern "C" void MenuScreen_OpenSheet(void);
extern "C" void MenuScreen_ShowSheet(void);
extern "C" void Screen_EndSheet(void);
extern "C" void Screen_ForgetChild(void);
extern "C" void Screen_GoBack(void);
extern "C" void Screen_GoToNextScene(void);
extern "C" void Screen_IsEnterOver(void);
extern "C" void Screen_IsLeaveOver(void);
extern "C" void Screen_Resume(void);
extern "C" void Screen_RunState(void);
extern "C" void Screen_SetNextScene(void);
extern "C" void Screen_ShowMainLayers(void);
extern "C" void Screen_StartBuild(void);
extern "C" void Screen_StartSlideIn(void);
extern "C" void Screen_StartSlideOut(void);
extern "C" void Screen_Suspend(void);
extern "C" void Screen_UpdateEnter(void);
extern "C" void Screen_UpdateHide(void);
extern "C" void Screen_UpdateReturn(void);
extern "C" void Screen_UpdateSheet(void);
extern "C" void Screen_WaitFiles(void);
extern "C" void SeasonScreen_AreFilesReady(void);
extern "C" void SeasonScreen_BuildSceneHelp(void);
extern "C" void SeasonScreen_FinishPictureBuild(void);
extern "C" void SeasonScreen_HasSceneHelpMode(void);
extern "C" void SeasonScreen_UpdateHelpOverlay(void);
extern "C" void SeasonScreen_UpdateLeave(void);
extern "C" void fn_1_10CA0(void);
extern "C" void fn_1_1431C(void);
extern "C" void fn_1_14320(void);
extern "C" void fn_1_14328(void);
extern "C" void fn_1_14330(void);
extern "C" void fn_1_14334(void);
extern "C" void fn_1_14338(void);
extern "C" void fn_1_1433C(void);
extern "C" void fn_1_14340(void);
extern "C" void fn_1_14344(void);
extern "C" void fn_1_230DD0(void);
extern "C" void fn_1_34748(void);
extern "C" void SeasonScreen_UpdateSceneAudio(void);
extern "C" void SeasonScreen_GetSceneHelpMode(void);
extern "C" void ScreenBase_UpdateDone(void);
extern "C" void ScreenBase_UpdateExtraState(void);
extern "C" void ScreenBase_OnSuspend(void);
extern "C" void ScreenBase_OnResume(void);
extern "C" void UpdateTask_TryCast(void);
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
