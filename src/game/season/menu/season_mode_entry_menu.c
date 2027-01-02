/* SeasonModeEntryMenu and SeasonSetup. Code from 0x658474 to 0x6587C8 of ovl_main. */
#include "common.h"
#include "game/season/season_setup_data.h"
#include "engine/file/files.h"
#include "game/types.h"
#include "game/season/types.h"
#include "game/season/menu/types.h"
#include "engine/2d/update_task.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "game/arrange/pitcher_select_menu.h"
#include "game/life/life_items_menu.h"
#include "game/season/ui/travel_map.h"
#include "game/season/season_match_bonus.h"

typedef void (*MenuCallback)(void);

#pragma cplusplus on
extern "C" void Screen_Update(void *);
#pragma cplusplus reset

extern void Screen_SetState(void *, int);
extern void *SeasonScreen_Create(void *);
extern void fn_1_16070(void *, s32);
extern void fn_1_CC7C8(void *, s32);
void* fn_1_E4D1C();

extern void SeasonScreen_UpdateSceneAudio(void *);
typedef struct Unk54CB10 { s32 v[3]; } Unk54CB10;

extern void Screen_SetState(void *, int);
void fn_1_230268(void *);
void SeasonScreen_Refresh(void *);
void fn_1_14348(void *);
void fn_1_17308(void *);

extern void Screen_Update(void *);

extern void *SeasonScreen_Destroy(void *, s32);
s32 SeasonScreen_AreFilesReady(void *);

_1_649724(void *, Unk54CB10);

extern void MenuScreen_BuildBackground(void *);
extern void MenuScreen_BuildParts(void *);
extern void MenuScreen_HideSheet(void *);
extern void MenuScreen_OpenSheet(void *);
extern void MenuScreen_ShowSheet(void *);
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
extern void Screen_UpdateReturn(void *);
extern void Screen_UpdateSheet(void *);
extern void Screen_WaitFiles(void *);
extern void SeasonModeEntryMenu_Build(void *arg0);
extern void* SeasonModeEntryMenu_Destroy(void* arg0, int arg1);
#pragma cplusplus on
extern "C" void SeasonModeEntryMenu_Init(struct Obj661704 *arg0);
extern "C" void SeasonModeEntryMenu_OpenSeasonSetup(struct VObj652B *arg0);
#pragma cplusplus reset
extern void SeasonModeEntryMenu_Release(void);
#pragma cplusplus on
extern "C" void SeasonModeEntryMenu_Update(struct Ptmf655A20 *arg0);
#pragma cplusplus reset
extern void SeasonScreen_BuildSceneHelp(void *);
extern void SeasonScreen_FinishPictureBuild(u8 *);
extern s32 SeasonScreen_HasSceneHelpMode(void);
extern void SeasonScreen_UpdateHelpOverlay(void *);
extern void SeasonScreen_UpdateLeave(u8 *);
extern void SeasonModeEntryMenu_RequestFiles(void *arg0);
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
extern void SeasonScreen_GetSceneHelpMode(void);

void *SeasonSaveReader_Get(void);
void SeasonSaveReader_StartCheck(void *, int);
void SeasonSaveReader_Create(void *, int, int);
extern int SeasonSaveReader_IsOpen(void);

void SeasonSaveReader_Forget();

#pragma cplusplus on
extern "C" int SeasonSaveReader_IsOpen(void);
#pragma cplusplus reset

extern void Screen_SetState(void *, int);

#pragma dont_inline on
#pragma use_lmw_stmw on
#pragma cplusplus on
typedef struct { f32 v[4]; } __attribute__((aligned(16))) Vec657C18;
#pragma cplusplus reset

void *SeasonModeEntryMenu_Create(void *);

/* Opens the Season start screen. */
#pragma dont_inline reset
void *SeasonModeEntryMenu_New(void *arg0) {
    void *p = Memory_New(0x2BB0);
    if (p != 0) {
        p = SeasonModeEntryMenu_Create(p);
    }
    if (p != 0) {
        p = Task_Start(p, arg0, -1);
    }
    return p;
}

extern MenuCallback lbl_1_data_158CC0[];

typedef struct SeasonModeEntryMenu {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 pad4[0x2B94];
    /* 2B98 */ u8 obj2B98[0xC];
    /* 2BA4 */ s32 unk2BA4;
} SeasonModeEntryMenu;
/* Prepares the Season start screen. */
void *SeasonModeEntryMenu_Create(void *arg0) {
    SeasonScreen_Create(arg0);
    ((SeasonModeEntryMenu *)arg0)->vtable = ((u8 *)lbl_1_data_158CC0);
    ((SeasonModeEntryMenu *)arg0)->unk2BA4 = -1;
    return arg0;
}

/* Cleans up the Season start screen. */
void* SeasonModeEntryMenu_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { SeasonScreen_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}
extern void fn_1_E4D14(void *, int);

extern void MenuScreen_Init(void *);
#pragma cplusplus on
/* Initializes the Season start screen. */
extern "C" void SeasonModeEntryMenu_Init(Obj661704 *arg0) {
    MenuScreen_Init(arg0);
    fn_1_E4D14(arg0->vfD0(), 0);
    fn_1_16070(arg0->vfD0(), 0);
    fn_1_CC7C8(arg0->vfD0(), 0);
    SeasonSetup_Create();
}
#pragma cplusplus reset

extern void SeasonSaveReader_Forget(void*);

/* Clears the controls from the Season start screen. */
void SeasonModeEntryMenu_Release(void) { SeasonSaveReader_Forget(fn_1_E4D1C()); }

extern void MenuScreen_Build(void *);
extern int SeasonSaveReader_IsOpen(void);
void SeasonModeEntryMenu_SetStep(void *, s32);

/* Loads the resources for the Season start screen. */
void SeasonModeEntryMenu_RequestFiles(void *arg0) {
    fn_1_230268(arg0);
}

/* Builds the Season start screen. */
void SeasonModeEntryMenu_Build(void *arg0) {
    MenuScreen_Build(arg0);
    SeasonSaveReader_Create(arg0, 0, 0);
    SeasonSaveReader_StartCheck(SeasonSaveReader_Get(), 1);
    SeasonModeEntryMenu_SetStep(arg0, 0);
}

#pragma cplusplus on
/* Updates the Season start screen. */
extern "C" void SeasonModeEntryMenu_Update(Ptmf655A20 *arg0) {
    Screen_Update(arg0);
    (arg0->*(arg0->pmf))();
}
#pragma cplusplus reset

void SeasonSetup_SetStartChoice(void *, int);
void SeasonSetup_SetHasSaveData(void *, int);

extern __declspec(section ".rodata") void *lbl_1_rodata_40118[];
void SeasonModeEntryMenu_SetStep(void *, s32);
void SeasonModeEntryMenu_InstallStepMethod(void *, Unk55CDA8);

/* Selects the season entry action from its current step. */
void SeasonModeEntryMenu_SetStep(void *arg0, s32 arg1) {
    Unk55CDA8 tbl[1];
    ((SeasonModeEntryMenu *)arg0)->unk2BA4 = arg1;
    tbl[0] = ((Unk55CDA8 *)lbl_1_rodata_40118)[0];
    SeasonModeEntryMenu_InstallStepMethod(arg0, tbl[arg1]);
}

/* Stores the action for the current step of season mode entry. */
void SeasonModeEntryMenu_InstallStepMethod(void *__restrict arg0, Unk55CDA8 arg1) {
    Unk55CDA8 *__restrict src = &arg1;
    Unk55CDA8 *__restrict dst = (Unk55CDA8 *)((SeasonModeEntryMenu *)arg0)->obj2B98;
    dst->unk0 = src->unk0;
    dst->unk4 = src->unk4;
    dst->unk8 = src->unk8;
}

#pragma cplusplus on
/* Opens the team setup flow after the season entry data is ready. */
extern "C" void SeasonModeEntryMenu_OpenSeasonSetup(VObj652B *arg0) {
    if (SeasonSaveReader_IsOpen() != 0 && SeasonSaveReader_IsDone(SeasonSaveReader_Get()) != 0) {
        SeasonSetup_SetStartChoice(SeasonSetup_Get(), 0);
        SeasonSetup_SetHasSaveData(SeasonSetup_Get(), SeasonSaveReader_HasSucceeded(SeasonSaveReader_Get()));
        arg0->vfC0(0xBE, 0);
        Screen_SetState(arg0, 7);
    }
}
#pragma cplusplus reset

void SeasonSetup_SetStartChoice(void *arg0, int arg1) {
    ((SeasonSetup *)arg0)->unk118 = arg1;
}

void SeasonSetup_SetHasSaveData(void *arg0, int arg1) {
    ((SeasonSetup *)arg0)->unk111 = arg1;
}

#pragma cplusplus on
extern "C" void Screen_SetState(void *, int);
#pragma cplusplus reset

typedef struct { f32 v[4]; } __attribute__((aligned(16))) Vec658E98;
#define A658 (*(void **)((u8 *)arg0 + 0x2C24))
#define B658 (*(void **)((u8 *)arg0 + 0x2C28))
#define C658 (*(void **)((u8 *)arg0 + 0x2C18))

__declspec(section ".rodata") void * lbl_1_rodata_40118[4] = { 0, (void *)0xffffffff, (void *)SeasonModeEntryMenu_OpenSeasonSetup, 0 };

#undef A658
#undef B658
#undef C658

void Screen_Update(void *);

#undef self
#pragma cplusplus on
#undef p
#pragma cplusplus reset

#pragma cplusplus on
MenuCallback lbl_1_data_158CC0[60] = {
    0, 0, (MenuCallback)SeasonModeEntryMenu_Destroy, (MenuCallback)UpdateTask_TryCast,
    (MenuCallback)Screen_ForgetChild, (MenuCallback)Screen_RunState,
    (MenuCallback)SeasonModeEntryMenu_Release, (MenuCallback)SeasonModeEntryMenu_Init,
    (MenuCallback)SeasonScreen_AreFilesReady, (MenuCallback)SeasonModeEntryMenu_RequestFiles,
    (MenuCallback)Screen_WaitFiles, (MenuCallback)Screen_StartBuild, (MenuCallback)SeasonModeEntryMenu_Build,
    (MenuCallback)Screen_UpdateEnter, (MenuCallback)SeasonModeEntryMenu_Update,
    (MenuCallback)SeasonScreen_UpdateLeave, (MenuCallback)ScreenBase_UpdateDone, (MenuCallback)ScreenBase_UpdateExtraState,
    (MenuCallback)Screen_UpdateSheet, (MenuCallback)Screen_EndSheet,
    (MenuCallback)SeasonScreen_UpdateHelpOverlay, (MenuCallback)Screen_UpdateHide, (MenuCallback)fn_1_230DD0,
    (MenuCallback)Screen_UpdateReturn, (MenuCallback)SeasonScreen_FinishPictureBuild,
    (MenuCallback)MenuScreen_OpenSheet, (MenuCallback)MenuScreen_ShowSheet,
    (MenuCallback)MenuScreen_HideSheet, (MenuCallback)Screen_ShowMainLayers, (MenuCallback)Screen_Suspend,
    (MenuCallback)Screen_Resume, (MenuCallback)ScreenBase_OnSuspend, (MenuCallback)ScreenBase_OnResume, (MenuCallback)fn_1_14348,
    (MenuCallback)fn_1_14344, (MenuCallback)SeasonScreen_Refresh, (MenuCallback)Screen_StartSlideIn,
    (MenuCallback)fn_1_14340, (MenuCallback)fn_1_1433C, (MenuCallback)Screen_IsEnterOver,
    (MenuCallback)fn_1_17308, (MenuCallback)fn_1_14338, (MenuCallback)fn_1_14334,
    (MenuCallback)Screen_StartSlideOut, (MenuCallback)fn_1_14330, (MenuCallback)Screen_IsLeaveOver,
    (MenuCallback)fn_1_14328, (MenuCallback)Screen_GoBack, (MenuCallback)Screen_SetNextScene,
    (MenuCallback)fn_1_14320, (MenuCallback)Screen_GoToNextScene, (MenuCallback)fn_1_1431C,
    (MenuCallback)fn_1_10CA0, (MenuCallback)MenuScreen_BuildBackground, (MenuCallback)MenuScreen_BuildParts,
    (MenuCallback)SeasonScreen_UpdateSceneAudio, (MenuCallback)fn_1_34748, (MenuCallback)SeasonScreen_BuildSceneHelp,
    (MenuCallback)SeasonScreen_HasSceneHelpMode, (MenuCallback)SeasonScreen_GetSceneHelpMode,
};
#pragma cplusplus reset
#pragma use_lmw_stmw reset
