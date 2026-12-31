// Code of ovl_main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"
extern const f32 packs516DD4[];
extern u8 lbl_1_bss_1E778[];
void Math_SetRect(void *arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4);

typedef struct {
    u32 params[6];
    char *archive;
    char *user;
    char *ext;
} Sound51891C;

static char sArchiveName[] = "pawameja3";
static char *archiveName = sArchiveName;
char lbl_1_data_144430[] = ".dat";
char *ext = lbl_1_data_144430;
char lbl_1_data_144440[] = "pm3usma";
char *userName = lbl_1_data_144440;
static Sound51891C sFile51891C = { { 0x000D0400, 0x000D0000, 0x000D0000, 0x000D4000, 0x08051001, 4 } };


void ProfileMainMenu_InitStatics(void) {
    const f32 *values = &packs516DD4[45];
    sFile51891C.archive = archiveName;
    sFile51891C.user = userName;
    sFile51891C.ext = ext;
    Math_SetRect(lbl_1_bss_1E778, values[0], values[1], values[2], values[3]);
}
__declspec(section ".ctors") static void (*const fn_1_51891C_ctor)(void) = ProfileMainMenu_InitStatics;

extern void MenuScreen_BuildBackground(void);
extern void MenuScreen_BuildParts(void);
extern void MenuScreen_CompilePictures(void);
extern void MenuScreen_HideSheet(void);
extern void MenuScreen_OpenSheet(void);
extern void MenuScreen_ShowSheet(void);
extern void Screen_AreFilesReady(void);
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
extern void Screen_UpdateLeave(void);
extern void Screen_UpdateReturn(void);
extern void Screen_UpdateSheet(void);
extern void Screen_WaitFiles(void);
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
extern void fn_1_14348(void);
extern void fn_1_17308(void);
extern void fn_1_230DD0(void);
extern void ProfileCardList_DestroyEnd(void);
extern void ProfileCardList_DestroyItems(void);
extern void ProfileCardList_Destroy(void);
extern void ProfileCardList_Clear(void);
extern void ProfileMainMenu_Destroy(void);
extern void ProfileMainMenu_Init(void);
extern void ProfileMainMenu_Release(void);
extern void ProfileMainMenu_RequestFiles(void);
extern void ProfileMainMenu_Build(void);
extern void ProfileMainMenu_Refresh(void);
extern void ProfileMainMenu_Update(void);
extern void ProfileCardList_GetAt(void);
extern void ProfileCardList_Add(void);
extern void ProfileCardList_GetCount(void);
extern void ProfileCardList_ShowAll(void);
extern void ProfileCardList_GetPrevLink(void);
extern void ProfileCardList_GetNextLink(void);
extern void ProfileCardList_GetLinkValue(void);
extern void ScreenBase_UpdateDone(void);
extern void ScreenBase_UpdateHelpOverlay(void);
extern void ScreenBase_UpdateExtraState(void);
extern void ScreenBase_OnSuspend(void);
extern void ScreenBase_OnResume(void);
extern void UpdateTask_TryCast(void);
void *lbl_1_data_144470[56] = {
    0, 0, (void *)ProfileMainMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)ProfileMainMenu_Release, (void *)ProfileMainMenu_Init, (void *)Screen_AreFilesReady, (void *)ProfileMainMenu_RequestFiles,
    (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)ProfileMainMenu_Build, (void *)Screen_UpdateEnter,
    (void *)ProfileMainMenu_Update, (void *)Screen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay, (void *)Screen_UpdateHide,
    (void *)fn_1_230DD0, (void *)Screen_UpdateReturn, (void *)MenuScreen_CompilePictures,
    (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet,
    (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend,
    (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344, (void *)ProfileMainMenu_Refresh, (void *)Screen_StartSlideIn,
    (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver, (void *)fn_1_17308, (void *)fn_1_14338,
    (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver,
    (void *)fn_1_14328, (void *)Screen_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320,
    (void *)Screen_GoToNextScene, (void *)fn_1_1431C, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground,
    (void *)MenuScreen_BuildParts, 0
};
void *lbl_1_data_144550[8] = {
    0, 0, (void *)ProfileCardList_Destroy, (void *)ProfileCardList_GetCount, (void *)ProfileCardList_Add, (void *)ProfileCardList_GetAt, (void *)ProfileCardList_Clear,
    (void *)ProfileCardList_ShowAll
};
void *lbl_1_data_144570[4] = { 0, 0, (void *)ProfileCardList_DestroyItems, 0 };
void *lbl_1_data_144580[6] = {
    0, 0, (void *)ProfileCardList_DestroyEnd, (void *)ProfileCardList_GetPrevLink, (void *)ProfileCardList_GetNextLink, (void *)ProfileCardList_GetLinkValue
};
#pragma explicit_zero_data on
s32 lbl_1_data_144598[6] = { 0, 0, 0, 0, 0, 0 };
#pragma explicit_zero_data reset
