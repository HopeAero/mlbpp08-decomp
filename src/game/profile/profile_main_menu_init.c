// Code of ovl_main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"
#include "engine/2d/update_task.h"
#include "game/arrange/fielder_role_menu.h"
#include "game/edit/looks_editor.h"
#include "game/menu/name_keyboard.h"
#include "game/profile/profile_main_menu.h"
#include "game/season/ui/travel_map.h"
#include "game/ui/number_text.h"
extern const f32 packs516DD4[];
extern u8 lbl_1_bss_1E778[];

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
#pragma force_active on
__declspec(section ".ctors") static void (*const fn_1_51891C_ctor)(void) = ProfileMainMenu_InitStatics;
#pragma force_active reset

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
