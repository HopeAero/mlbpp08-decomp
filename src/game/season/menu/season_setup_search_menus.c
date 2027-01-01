/* SeasonSetupPlayerSearchMenu, SeasonSetupSearchResultsMenu and SeasonSetupAbilitySearchMenu. Code from 0x65AAA4 to 0x65AF4C of ovl_main. */
#include "common.h"
#include "engine/file/files.h"
#include "game/types.h"
#include "game/season/types.h"
#include "game/season/menu/types.h"
#include "engine/2d/update_task.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "game/arrange/pitcher_select_menu.h"
#include "game/menu/keyboard_screen.h"
#include "game/season/menu/ability_search_menu.h"
#include "game/season/menu/league_records_menu.h"
#include "game/season/menu/player_search_results_menu.h"
#include "game/season/menu/season_name_search_menu.h"
#include "game/season/menu/season_player_search_menu.h"
#include "game/season/ui/travel_map.h"

typedef void (*MenuCallback)(void);

extern void SeasonScreen_Init(void *);
extern void *SeasonSetupNameSearchMenu_Create(void *);
extern s32 SeasonPlayerSearchMenu_OpenSearchResults(void *, s32);
#pragma cplusplus on
extern "C" void SeasonScreen_Init(void *);
#pragma cplusplus reset

extern void SeasonScreen_UpdateSceneAudio(void *);
typedef struct Unk54CB10 { s32 v[3]; } Unk54CB10;

void fn_1_14348(void *);
void fn_1_17308(void *);

extern MenuCallback lbl_1_data_159568[];
extern MenuCallback lbl_1_data_159380[60];
extern void *AbilitySearchMenu_Create(void *);
extern MenuCallback lbl_1_data_159660[];
typedef struct Unk8003E330 {
 void* unk0;
 s32 unk4;
 u8 unk8[12];
 s32 unk14;
 u8 unk18[92];
 void* unk74;
} Unk8003E330;
extern Unk8003E330 *SeasonSetupSearchResultsMenu_Create(Unk8003E330 *);

s32 SeasonScreen_AreFilesReady(void *);

_1_649724(void *, Unk54CB10);

extern void AbilitySearchMenu_Refresh(void *);
extern void AbilitySearchMenu_Release(u8 *);
extern void AbilitySearchMenu_StartEnter(void *);
extern void AbilitySearchMenu_StartLeave(void *);
extern void AbilitySearchMenu_Update(void *);
extern void KeyboardScreen_ReceiveKey(void *, void *);
extern void MenuScreen_BuildBackground(void *);
extern void MenuScreen_BuildParts(void *);
extern void MenuScreen_CompilePictures(void *);
extern void MenuScreen_HideSheet(void *);
extern void MenuScreen_OpenSheet(void *);
extern void MenuScreen_ShowSheet(void *);
extern void NameKeyboard_Build(void *);
extern void NameKeyboard_Init(void *);
extern void NameKeyboard_LeaveLetters(void *);
extern void NameKeyboard_LoadFiles(void *);
extern void NameKeyboard_Refresh(void *);
extern void NameKeyboard_Release(u8 *);
extern void NameKeyboard_TypeLetter(void *, s32);
extern void NameKeyboard_Update(u8 *);
extern void PlayerSearchResultsMenu_Update(void *);
extern void Screen_AreFilesReady(void);
extern void Screen_EndSheet(void *);
extern void Screen_ForgetChild(void *, void *);
extern s32 Screen_GoBack(void *);
extern void Screen_GoToNextScene(void *);
extern s32 Screen_IsEnterOver(u8 *);
extern s32 Screen_IsLeaveOver(u8 *);
extern void Screen_Resume(void *);
extern void Screen_RunState(void *);
extern void Screen_SetNextScene(void *, s32, s32);
extern void Screen_ShowMainLayers(u8 *);
extern void Screen_StartSlideIn(u8 *);
extern void Screen_StartSlideOut(void *);
extern void Screen_Suspend(void *);
extern void Screen_UpdateEnter(void *);
extern void Screen_UpdateHide(void *);
extern void Screen_UpdateLeave(void *);
extern void Screen_UpdateReturn(void *);
extern void Screen_UpdateSheet(void *);
extern void Screen_WaitFiles(void *);
extern void SeasonPlayerSearchMenu_Update(void *);
extern void SeasonScreen_BuildSceneHelp(void *);
extern void SeasonScreen_FinishPictureBuild(u8 *);
extern s32 SeasonScreen_HasSceneHelpMode(void);
extern void SeasonScreen_UpdateHelpOverlay(void *);
extern void SeasonScreen_UpdateLeave(u8 *);
extern void *fn_1_10CA0(void *);
extern void fn_1_1431C(void);
extern s32 fn_1_14320(void *);
extern s32 fn_1_14328(void);
extern void fn_1_14330(void *);
extern void fn_1_14334(void);
extern void fn_1_14338(void);
extern void fn_1_1433C(void);
extern void fn_1_14340(void *);
extern void fn_1_14344(void);
extern void fn_1_230DD0(void *);
extern u32 PlayerSearchResultsMenu_ChooseSelectedPlayer(void);
extern void SeasonScreen_GetSceneHelpMode(void);
extern void* SeasonSetupAbilitySearchMenu_Destroy(void* arg0, int arg1);
extern void* SeasonSetupPlayerSearchMenu_Destroy(void* arg0, int arg1);
#pragma cplusplus on
extern "C" u32 SeasonSetupPlayerSearchMenu_OpenSearchResults(struct VObj652B *arg0);
extern "C" void SeasonSetupPlayerSearchMenu_OpenNameFilter(struct VObj652B *arg0);
extern "C" void SeasonSetupPlayerSearchMenu_OpenAbilityFilters(struct VObj652B *arg0);
#pragma cplusplus reset
extern void* SeasonSetupNameSearchMenu_Destroy(void* arg0, int arg1);
extern void* SeasonSetupSearchResultsMenu_Destroy(void* arg0, int arg1);
#pragma cplusplus on
extern "C" s32 SeasonSetupSearchResultsMenu_ReturnToDreamDraft(struct VObj652B *arg0);
extern "C" void SeasonScreen_Init(void *);
#pragma cplusplus reset

#pragma dont_inline on
#pragma use_lmw_stmw on
#pragma cplusplus on
typedef struct { f32 v[4]; } __attribute__((aligned(16))) Vec657C18;
#pragma cplusplus reset

void *SeasonSetupAbilitySearchMenu_Create(void *);

typedef struct { f32 v[4]; } __attribute__((aligned(16))) Vec658E98;
#define A658 (*(void **)((u8 *)arg0 + 0x2C24))
#define B658 (*(void **)((u8 *)arg0 + 0x2C28))
#define C658 (*(void **)((u8 *)arg0 + 0x2C18))

#undef A658
#undef B658
#undef C658

#pragma dont_inline reset

void SeasonSetupAbilitySearchMenu_New(void *arg0) {
    void *p = Memory_New(0x3670);
    if (p != 0) {
        p = SeasonSetupAbilitySearchMenu_Create(p);
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
    }
}

void* SeasonSetupAbilitySearchMenu_Create(void* arg0) {
    AbilitySearchMenu_Create(arg0);
    {
        Unk8003E330* result = arg0;
        result->unk0 = lbl_1_data_159380;
        return result;
    }
}

extern void *AbilitySearchMenu_Destroy(void *, s32);

void* SeasonSetupAbilitySearchMenu_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { AbilitySearchMenu_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

void *SeasonSetupAbilitySearchMenu_Create(void *);
void *SeasonSetupPlayerSearchMenu_Create(void *);

void SeasonSetupPlayerSearchMenu_New(void *arg0) {
    void *p = Memory_New(0x2E60);
    if (p != 0) {
        p = SeasonSetupPlayerSearchMenu_Create(p);
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
    }
}

extern MenuCallback lbl_1_data_159470[];

void* SeasonSetupPlayerSearchMenu_Create(void* arg0) {
    SeasonPlayerSearchMenu_Create(arg0);
    *(void**)arg0 = ((u8 *)lbl_1_data_159470);
    return arg0;
}

void* SeasonSetupPlayerSearchMenu_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { SeasonPlayerSearchMenu_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

#pragma cplusplus on
extern "C" u32 SeasonSetupPlayerSearchMenu_OpenSearchResults(VObj652B *arg0) {
    SeasonPlayerSearchMenu_OpenSearchResults(arg0, 0);
    arg0->vfC0(0xCE, 0);
    return 1;
}

extern "C" void SeasonSetupPlayerSearchMenu_OpenNameFilter(VObj652B *arg0) {
    SeasonPlayerSearchMenu_OpenNameFilter(arg0);
    arg0->vfC0(0xCD, 0);
}

extern "C" void SeasonSetupPlayerSearchMenu_OpenAbilityFilters(VObj652B *arg0) {
    SeasonPlayerSearchMenu_OpenAbilityFilters(arg0);
    arg0->vfC0(0xCC, 0);
}
#pragma cplusplus reset

extern void *SeasonSetupNameSearchMenu_Create(void *);

void SeasonSetupNameSearchMenu_New(void *arg0) {
    void *p = Memory_New(0x2F10);
    void *q = p ? SeasonSetupNameSearchMenu_Create(p) : p;
    if (q != 0) {
        Task_Start(q, arg0, -1);
    }
}

void* SeasonSetupNameSearchMenu_Create(void* arg0) {
    SeasonNameSearchMenu_Create(arg0);
    *(u32 *)arg0 = (u32)((u8 *)lbl_1_data_159568);
    return arg0;
}

extern void SeasonNameSearchMenu_Destroy(void*, int);

void* SeasonSetupNameSearchMenu_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { SeasonNameSearchMenu_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

void *SeasonSetupSearchResultsMenu_New(void *arg0) {
    void *p = Memory_New(0x2BB0);
    if (p != 0) {
        p = SeasonSetupSearchResultsMenu_Create(p);
    }
    if (p != 0) {
        p = Task_Start(p, arg0, -1);
    }
    return p;
}

Unk8003E330* SeasonSetupSearchResultsMenu_Create(Unk8003E330* arg0) {
    Unk8003E330* result = arg0;
    PlayerSearchResultsMenu_Create(result);
    result->unk0 = &((u8 *)lbl_1_data_159660)[0];
    return result;
}

extern void PlayerSearchResultsMenu_Destroy(void*, int);

void* SeasonSetupSearchResultsMenu_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { PlayerSearchResultsMenu_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

#pragma cplusplus on
extern "C" s32 SeasonSetupSearchResultsMenu_ReturnToDreamDraft(VObj652B *arg0) {
    arg0->vfC0(0xC9, 0);
    return 1;
}

#undef self
#undef p
#pragma cplusplus reset

#pragma cplusplus on
MenuCallback lbl_1_data_159380[60] = {
    0, 0, (MenuCallback)SeasonSetupAbilitySearchMenu_Destroy, (MenuCallback)UpdateTask_TryCast, (MenuCallback)Screen_ForgetChild,
    (MenuCallback)Screen_RunState, (MenuCallback)AbilitySearchMenu_Release, (MenuCallback)SeasonScreen_Init,
    (MenuCallback)SeasonScreen_AreFilesReady, (MenuCallback)AbilitySearchMenu_RequestFiles,
    (MenuCallback)Screen_WaitFiles, (MenuCallback)Screen_StartBuild, (MenuCallback)AbilitySearchMenu_Build,
    (MenuCallback)Screen_UpdateEnter, (MenuCallback)AbilitySearchMenu_Update,
    (MenuCallback)SeasonScreen_UpdateLeave, (MenuCallback)ScreenBase_UpdateDone, (MenuCallback)ScreenBase_UpdateExtraState,
    (MenuCallback)Screen_UpdateSheet, (MenuCallback)Screen_EndSheet,
    (MenuCallback)SeasonScreen_UpdateHelpOverlay, (MenuCallback)Screen_UpdateHide, (MenuCallback)fn_1_230DD0,
    (MenuCallback)Screen_UpdateReturn, (MenuCallback)SeasonScreen_FinishPictureBuild,
    (MenuCallback)MenuScreen_OpenSheet, (MenuCallback)MenuScreen_ShowSheet,
    (MenuCallback)MenuScreen_HideSheet, (MenuCallback)Screen_ShowMainLayers, (MenuCallback)Screen_Suspend,
    (MenuCallback)Screen_Resume, (MenuCallback)ScreenBase_OnSuspend, (MenuCallback)ScreenBase_OnResume,
    (MenuCallback)AbilitySearchMenu_StartEnter, (MenuCallback)fn_1_14344,
    (MenuCallback)AbilitySearchMenu_Refresh, (MenuCallback)Screen_StartSlideIn, (MenuCallback)fn_1_14340,
    (MenuCallback)fn_1_1433C, (MenuCallback)Screen_IsEnterOver, (MenuCallback)AbilitySearchMenu_StartLeave,
    (MenuCallback)fn_1_14338, (MenuCallback)fn_1_14334, (MenuCallback)Screen_StartSlideOut,
    (MenuCallback)fn_1_14330, (MenuCallback)Screen_IsLeaveOver, (MenuCallback)fn_1_14328,
    (MenuCallback)Screen_GoBack, (MenuCallback)Screen_SetNextScene, (MenuCallback)fn_1_14320,
    (MenuCallback)Screen_GoToNextScene, (MenuCallback)fn_1_1431C, (MenuCallback)fn_1_10CA0,
    (MenuCallback)MenuScreen_BuildBackground, (MenuCallback)MenuScreen_BuildParts, (MenuCallback)SeasonScreen_UpdateSceneAudio,
    (MenuCallback)fn_1_34748, (MenuCallback)SeasonScreen_BuildSceneHelp,
    (MenuCallback)SeasonScreen_HasSceneHelpMode, (MenuCallback)SeasonScreen_GetSceneHelpMode,
};

MenuCallback lbl_1_data_159470[62] = {
    0, 0, (MenuCallback)SeasonSetupPlayerSearchMenu_Destroy, (MenuCallback)UpdateTask_TryCast, (MenuCallback)Screen_ForgetChild,
    (MenuCallback)Screen_RunState, (MenuCallback)SeasonPlayerSearchMenu_Release,
    (MenuCallback)SeasonScreen_Init, (MenuCallback)SeasonScreen_AreFilesReady,
    (MenuCallback)SeasonPlayerSearchMenu_RequestFiles, (MenuCallback)Screen_WaitFiles,
    (MenuCallback)Screen_StartBuild, (MenuCallback)SeasonPlayerSearchMenu_Build,
    (MenuCallback)Screen_UpdateEnter, (MenuCallback)SeasonPlayerSearchMenu_Update,
    (MenuCallback)SeasonScreen_UpdateLeave, (MenuCallback)ScreenBase_UpdateDone, (MenuCallback)ScreenBase_UpdateExtraState,
    (MenuCallback)Screen_UpdateSheet, (MenuCallback)Screen_EndSheet,
    (MenuCallback)SeasonScreen_UpdateHelpOverlay, (MenuCallback)Screen_UpdateHide, (MenuCallback)fn_1_230DD0,
    (MenuCallback)Screen_UpdateReturn, (MenuCallback)SeasonScreen_FinishPictureBuild,
    (MenuCallback)MenuScreen_OpenSheet, (MenuCallback)MenuScreen_ShowSheet,
    (MenuCallback)MenuScreen_HideSheet, (MenuCallback)Screen_ShowMainLayers, (MenuCallback)Screen_Suspend,
    (MenuCallback)Screen_Resume, (MenuCallback)ScreenBase_OnSuspend, (MenuCallback)ScreenBase_OnResume,
    (MenuCallback)SeasonPlayerSearchMenu_StartEnter, (MenuCallback)fn_1_14344,
    (MenuCallback)SeasonPlayerSearchMenu_Refresh, (MenuCallback)Screen_StartSlideIn, (MenuCallback)fn_1_14340,
    (MenuCallback)fn_1_1433C, (MenuCallback)Screen_IsEnterOver,
    (MenuCallback)SeasonPlayerSearchMenu_StartLeave, (MenuCallback)fn_1_14338, (MenuCallback)fn_1_14334,
    (MenuCallback)Screen_StartSlideOut, (MenuCallback)fn_1_14330, (MenuCallback)Screen_IsLeaveOver,
    (MenuCallback)SeasonSetupPlayerSearchMenu_OpenSearchResults, (MenuCallback)SeasonPlayerSearchMenu_GoBack, (MenuCallback)Screen_SetNextScene,
    (MenuCallback)fn_1_14320, (MenuCallback)Screen_GoToNextScene, (MenuCallback)fn_1_1431C,
    (MenuCallback)fn_1_10CA0, (MenuCallback)MenuScreen_BuildBackground, (MenuCallback)MenuScreen_BuildParts,
    (MenuCallback)SeasonScreen_UpdateSceneAudio, (MenuCallback)fn_1_34748, (MenuCallback)SeasonScreen_BuildSceneHelp,
    (MenuCallback)SeasonScreen_HasSceneHelpMode, (MenuCallback)SeasonScreen_GetSceneHelpMode, (MenuCallback)SeasonSetupPlayerSearchMenu_OpenNameFilter,
    (MenuCallback)SeasonSetupPlayerSearchMenu_OpenAbilityFilters,
};

MenuCallback lbl_1_data_159568[62] = {
    0, 0, (MenuCallback)SeasonSetupNameSearchMenu_Destroy, (MenuCallback)UpdateTask_TryCast, (MenuCallback)KeyboardScreen_ReceiveKey,
    (MenuCallback)Screen_RunState, (MenuCallback)NameKeyboard_Release, (MenuCallback)NameKeyboard_Init,
    (MenuCallback)Screen_AreFilesReady, (MenuCallback)NameKeyboard_LoadFiles, (MenuCallback)Screen_WaitFiles,
    (MenuCallback)Screen_StartBuild, (MenuCallback)NameKeyboard_Build, (MenuCallback)Screen_UpdateEnter,
    (MenuCallback)NameKeyboard_Update, (MenuCallback)Screen_UpdateLeave, (MenuCallback)ScreenBase_UpdateDone,
    (MenuCallback)ScreenBase_UpdateExtraState, (MenuCallback)Screen_UpdateSheet, (MenuCallback)Screen_EndSheet,
    (MenuCallback)ScreenBase_UpdateHelpOverlay, (MenuCallback)Screen_UpdateHide, (MenuCallback)fn_1_230DD0,
    (MenuCallback)Screen_UpdateReturn, (MenuCallback)MenuScreen_CompilePictures,
    (MenuCallback)MenuScreen_OpenSheet, (MenuCallback)MenuScreen_ShowSheet,
    (MenuCallback)MenuScreen_HideSheet, (MenuCallback)Screen_ShowMainLayers, (MenuCallback)Screen_Suspend,
    (MenuCallback)Screen_Resume, (MenuCallback)ScreenBase_OnSuspend, (MenuCallback)ScreenBase_OnResume, (MenuCallback)fn_1_14348,
    (MenuCallback)fn_1_14344, (MenuCallback)NameKeyboard_Refresh, (MenuCallback)Screen_StartSlideIn,
    (MenuCallback)fn_1_14340, (MenuCallback)fn_1_1433C, (MenuCallback)Screen_IsEnterOver,
    (MenuCallback)fn_1_17308, (MenuCallback)fn_1_14338, (MenuCallback)fn_1_14334,
    (MenuCallback)Screen_StartSlideOut, (MenuCallback)fn_1_14330, (MenuCallback)Screen_IsLeaveOver,
    (MenuCallback)SeasonNameSearchMenu_SelectOption, (MenuCallback)Screen_GoBack, (MenuCallback)Screen_SetNextScene,
    (MenuCallback)fn_1_14320, (MenuCallback)Screen_GoToNextScene, (MenuCallback)fn_1_1431C,
    (MenuCallback)fn_1_10CA0, (MenuCallback)MenuScreen_BuildBackground, (MenuCallback)MenuScreen_BuildParts,
    (MenuCallback)KeyboardScreen_UpdateKeyboard, (MenuCallback)NameKeyboard_TypeLetter,
    (MenuCallback)NameKeyboard_LeaveLetters, (MenuCallback)SeasonNameSearchMenu_LoadTexts, (MenuCallback)SeasonNameSearchMenu_StoreTexts,
    (MenuCallback)SeasonNameSearchMenu_AddTitle, 0,
};

MenuCallback lbl_1_data_159660[62] = {
    0, 0, (MenuCallback)SeasonSetupSearchResultsMenu_Destroy, (MenuCallback)UpdateTask_TryCast, (MenuCallback)Screen_ForgetChild,
    (MenuCallback)Screen_RunState, (MenuCallback)PlayerSearchResultsMenu_Release,
    (MenuCallback)SeasonScreen_Init, (MenuCallback)SeasonScreen_AreFilesReady,
    (MenuCallback)PlayerSearchResultsMenu_RequestFiles, (MenuCallback)Screen_WaitFiles,
    (MenuCallback)Screen_StartBuild, (MenuCallback)PlayerSearchResultsMenu_Build,
    (MenuCallback)Screen_UpdateEnter, (MenuCallback)PlayerSearchResultsMenu_Update,
    (MenuCallback)SeasonScreen_UpdateLeave, (MenuCallback)ScreenBase_UpdateDone, (MenuCallback)ScreenBase_UpdateExtraState,
    (MenuCallback)Screen_UpdateSheet, (MenuCallback)Screen_EndSheet,
    (MenuCallback)SeasonScreen_UpdateHelpOverlay, (MenuCallback)Screen_UpdateHide, (MenuCallback)fn_1_230DD0,
    (MenuCallback)Screen_UpdateReturn, (MenuCallback)SeasonScreen_FinishPictureBuild,
    (MenuCallback)MenuScreen_OpenSheet, (MenuCallback)MenuScreen_ShowSheet,
    (MenuCallback)MenuScreen_HideSheet, (MenuCallback)Screen_ShowMainLayers, (MenuCallback)Screen_Suspend,
    (MenuCallback)Screen_Resume, (MenuCallback)ScreenBase_OnSuspend, (MenuCallback)ScreenBase_OnResume,
    (MenuCallback)PlayerSearchResultsMenu_StartEnter, (MenuCallback)fn_1_14344,
    (MenuCallback)PlayerSearchResultsMenu_Refresh, (MenuCallback)Screen_StartSlideIn,
    (MenuCallback)fn_1_14340, (MenuCallback)fn_1_1433C, (MenuCallback)Screen_IsEnterOver,
    (MenuCallback)PlayerSearchResultsMenu_StartLeave, (MenuCallback)fn_1_14338, (MenuCallback)fn_1_14334,
    (MenuCallback)Screen_StartSlideOut, (MenuCallback)fn_1_14330, (MenuCallback)Screen_IsLeaveOver,
    (MenuCallback)SeasonSetupSearchResultsMenu_ReturnToDreamDraft, (MenuCallback)Screen_GoBack, (MenuCallback)Screen_SetNextScene,
    (MenuCallback)fn_1_14320, (MenuCallback)Screen_GoToNextScene, (MenuCallback)fn_1_1431C,
    (MenuCallback)fn_1_10CA0, (MenuCallback)MenuScreen_BuildBackground, (MenuCallback)MenuScreen_BuildParts,
    (MenuCallback)SeasonScreen_UpdateSceneAudio, (MenuCallback)fn_1_34748, (MenuCallback)SeasonScreen_BuildSceneHelp,
    (MenuCallback)SeasonScreen_HasSceneHelpMode, (MenuCallback)SeasonScreen_GetSceneHelpMode, (MenuCallback)PlayerSearchResultsMenu_IsPlayerBlocked,
    (MenuCallback)PlayerSearchResultsMenu_ChooseSelectedPlayer,
};
#pragma cplusplus reset
#pragma use_lmw_stmw reset
