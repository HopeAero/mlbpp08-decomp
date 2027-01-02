/* SeasonMapMenu and TravelMap. Code from 0x658024 to 0x658474 of ovl_main. */
#include "common.h"
#include "game/season/ui/travel_map_data.h"
#include "engine/file/files.h"
#include "game/types.h"
#include "game/season/types.h"
#include "game/season/menu/types.h"
#include "engine/2d/update_task.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "game/arrange/pitcher_select_menu.h"
#include "game/season/day_simulator.h"
#include "game/season/ui/travel_map.h"

typedef void (*MenuCallback)(void);

#pragma cplusplus on
extern "C" void Screen_Update(void *);
#pragma cplusplus reset

extern s32 Input_IsAcceptPressed(s32);
extern void *SeasonScreen_Create(void *);
extern s32 Input_IsCancelPressed(s32);
extern s32 Input_IsHelpPressed(void);
extern void SeasonScreen_OpenHelpOverlay(void *);
extern void SeasonScreen_Init(void *);
extern void fn_1_16070(void *, s32);
void* fn_1_E4D1C();
extern void *Season_GetCalendar(void);
#pragma cplusplus on
extern "C" void SeasonScreen_Init(void *);
#pragma cplusplus reset
extern void SeasonScreen_Build(void *);

extern void SeasonScreen_UpdateSceneAudio(void *);
typedef struct Unk54CB10 { s32 v[3]; } Unk54CB10;

void SeasonScreen_Build(void *);
extern void *Season_GetTeamStadium(void *);
extern s32 *Season_GetTeamList();
extern s32 Season_IsPreseason();
extern void *TravelMap_New(void *, void *, int, int);
extern s32 Season_CountTeams();
void *Scene_GetManager(void);
void Scene_SetFiles(void *, void *, s32);
void fn_1_230268(void *);
void SeasonScreen_Refresh(void *);
void fn_1_14348(void *);
void fn_1_17308(void *);

extern void SeasonScreen_FinishWithSound(void *, s32, s32);
extern void *Season_GetCalendar(void);
extern void Screen_Update(void *);
s32 Screen_GetLayer(void *, s32);

extern void *SeasonScreen_Destroy(void *, s32);
s32 SeasonScreen_AreFilesReady(void *);
#pragma cplusplus on
extern "C" void SeasonScreen_Build(void *);
#pragma cplusplus reset

_1_649724(void *, Unk54CB10);

void SeasonScreen_Build(void *);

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
extern void SeasonMapMenu_Build(void *arg0);
extern void* SeasonMapMenu_Destroy(void* arg0, int arg1);
extern void SeasonMapMenu_HandleMapInput(void *arg0);
#pragma cplusplus on
extern "C" void SeasonMapMenu_Init(struct Obj661704 *arg0);
#pragma cplusplus reset
extern void SeasonMapMenu_Release(void);
extern void SeasonMapMenu_RequestFiles(void *arg0);
#pragma cplusplus on
extern "C" void SeasonMapMenu_Update(struct Ptmf655A20 *arg0);
#pragma cplusplus reset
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
extern void SeasonScreen_GetSceneHelpMode(void);
#pragma cplusplus on
extern "C" void SeasonScreen_Init(void *);
extern "C" void SeasonScreen_FinishWithSound(void *, s32, s32);
extern "C" s32 Screen_GetLayer(void *, s32);
extern "C" s32 Input_IsAcceptPressed(s32);
extern "C" s32 Input_IsCancelPressed(s32);
#pragma cplusplus reset

extern s32 Input_IsAcceptPressed(s32);
extern void SeasonScreen_FinishWithSound(void *, s32, s32);

s32 Screen_GetLayer(void *, s32);

void SeasonScreen_Build(void *);

extern s32 Input_IsAcceptPressed(s32);
extern s32 Input_IsCancelPressed(s32);
extern s32 Input_IsHelpPressed(void);
extern void SeasonScreen_OpenHelpOverlay(void *);

#pragma dont_inline on
#pragma use_lmw_stmw on
extern s32 Screen_GetLayer(void *, s32);
#pragma cplusplus on
extern "C" s32 Screen_GetLayer(void *, s32);
extern "C" void *Season_GetCalendar(void);

typedef struct { f32 v[4]; } __attribute__((aligned(16))) Vec657C18;
#pragma cplusplus reset

void *SeasonMapMenu_Create(void *);

/* Opens the Season map screen. */
#pragma dont_inline reset
void *SeasonMapMenu_New(void *arg0) {
    void *p = Memory_New(0x2BB0);
    if (p != 0) {
        p = SeasonMapMenu_Create(p);
    }
    if (p != 0) {
        p = Task_Start(p, arg0, -1);
    }
    return p;
}

extern MenuCallback lbl_1_data_158BD0[];

typedef struct SeasonMapMenu {
    /* 0000 */ u8 pad0[0x2B98];
    /* 2B98 */ u8 obj2B98[0xC];
    /* 2BA4 */ s32 unk2BA4;
    /* 2BA8 */ void *unk2BA8;
} SeasonMapMenu;
/* Prepares the Season map screen. */
void *SeasonMapMenu_Create(void *arg0) {
    SeasonScreen_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_158BD0);
    ((SeasonMapMenu *)arg0)->unk2BA4 = -1;
    return arg0;
}

/* Cleans up the Season map screen. */
void* SeasonMapMenu_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { SeasonScreen_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

#pragma cplusplus on
/* Initializes the Season map screen. */
extern "C" void SeasonMapMenu_Init(Obj661704 *arg0) {
    SeasonScreen_Init(arg0);
    fn_1_16070(arg0->vfD0(), 0);
}
#pragma cplusplus reset

/* Clears the controls from the Season map screen. */
void SeasonMapMenu_Release(void) {
    fn_1_E4D1C();
}

extern const s32 lbl_1_rodata_40100[];

/* Loads the resources for the Season map screen. */
void SeasonMapMenu_RequestFiles(void *arg0) {
    fn_1_230268(arg0);
    Scene_SetFiles(Scene_GetManager(), ((u8 *)lbl_1_rodata_40100), 1);
}

extern void SeasonMapMenu_CreateLeagueMap(void *);
extern void SeasonMapMenu_ShowCurrentLocation(void *);
extern void SeasonMapMenu_SetStep(void *, s32);
extern s32 Input_IsCancelPressed(s32);
extern s32 Input_IsHelpPressed(void);
extern void SeasonScreen_OpenHelpOverlay(void *);
extern void TravelMap_SetViewStep(void *, s32);

/* Builds the Season map screen. */
void SeasonMapMenu_Build(void *arg0) {
    SeasonScreen_Build(arg0);
    SeasonMapMenu_CreateLeagueMap(arg0);
    SeasonMapMenu_ShowCurrentLocation(arg0);
    SeasonMapMenu_SetStep(arg0, 0);
}

#pragma cplusplus on
/* Updates the Season map screen. */
extern "C" void SeasonMapMenu_Update(Ptmf655A20 *arg0) {
    Screen_Update(arg0);
    (arg0->*(arg0->pmf))();
}
#pragma cplusplus reset

extern __declspec(section ".rodata") void *lbl_1_rodata_40108[];
void SeasonMapMenu_SetStep(void *, s32);
void SeasonMapMenu_InstallStepMethod(void *, Unk55CDA8);

/* Selects the active step for the season map screen. */
void SeasonMapMenu_SetStep(void *arg0, s32 arg1) {
    Unk55CDA8 tbl[1];
    ((SeasonMapMenu *)arg0)->unk2BA4 = arg1;
    tbl[0] = ((Unk55CDA8 *)lbl_1_rodata_40108)[0];
    SeasonMapMenu_InstallStepMethod(arg0, tbl[arg1]);
}

/* Stores the current input action for the season map. */
void SeasonMapMenu_InstallStepMethod(void *__restrict arg0, Unk55CDA8 arg1) {
    Unk55CDA8 *__restrict src = &arg1;
    Unk55CDA8 *__restrict dst = (Unk55CDA8 *)(((SeasonMapMenu *)arg0)->obj2B98);
    dst->unk0 = src->unk0;
    dst->unk4 = src->unk4;
    dst->unk8 = src->unk8;
}

/* Closes the map on accept or cancel and handles the remaining navigation input. */
void SeasonMapMenu_HandleMapInput(void *arg0) {
    if (Input_IsAcceptPressed(0) != 0) {
        SeasonScreen_FinishWithSound(arg0, 1, 1);
        TravelMap_SetViewStep(((SeasonMapMenu *)arg0)->unk2BA8, 2);
    } else if (Input_IsCancelPressed(0) != 0) {
        SeasonScreen_FinishWithSound(arg0, 0, 1);
        TravelMap_SetViewStep(((SeasonMapMenu *)arg0)->unk2BA8, 2);
    } else if (Input_IsHelpPressed() != 0) {
        SeasonScreen_OpenHelpOverlay(arg0);
    }
}

#pragma dont_inline on
void TravelMap_SetViewStep(void *arg0, s32 arg1) {
    ((TravelMap *)arg0)->unk6EC = arg1;
}

/* Creates the travel map using the stadiums active in the league. */
void SeasonMapMenu_CreateLeagueMap(void *arg0) {
    void **p;
    s32 n;
    s32 flags = 1;
    s32 i;
    n = (s32)Season_CountTeams();
    p = (void * *)Season_GetTeamList();
    for (i = 0; i < n; p++, i++) {
        s32 k = (s32)Season_GetTeamStadium(*p);
        if (k == 0x1F) flags |= 2;
        if (k == 0x20) flags |= 4;
        if (k == 0x21) flags |= 8;
        if (k == 0x22) flags |= 0x10;
        if (k == 0x23) flags |= 0x40;
        if (k == 0x24) flags |= 0x80;
        if (k == 0x25) flags |= 0x100;
    }
    Season_GetCalendar();
    if (Season_IsPreseason() != 0) flags |= 0x20;
    ((SeasonMapMenu *)arg0)->unk2BA8 = TravelMap_New(arg0, (void *)Screen_GetLayer(arg0, 1), 1, flags);
}

/* Shows where the user’s team is on the map. */
void SeasonMapMenu_ShowCurrentLocation(void *arg0) {
    extern s32 Travel_GetPlace(void);
    extern void TravelMap_ShowPlace(void *, void *, s32);
    void *v = (void *)Travel_GetPlace();
    if (v == 0) {
        v = Season_GetTeamStadium(Season_GetUserTeam());
    }
    TravelMap_ShowPlace(((SeasonMapMenu *)arg0)->unk2BA8, v, 1);
}

typedef struct { f32 v[4]; } __attribute__((aligned(16))) Vec658E98;
#define A658 (*(void **)((u8 *)arg0 + 0x2C24))
#define B658 (*(void **)((u8 *)arg0 + 0x2C28))
#define C658 (*(void **)((u8 *)arg0 + 0x2C18))

const s32 lbl_1_rodata_40100[2] = { FILE_env_map_disp, 0 };

__declspec(section ".rodata") void * lbl_1_rodata_40108[4] = { 0, (void *)0xffffffff, (void *)SeasonMapMenu_HandleMapInput, 0 };

#undef A658
#undef B658
#undef C658

void Screen_Update(void *);

s32 Screen_GetLayer(void *, s32);

#undef self
#pragma cplusplus on
extern "C" s32 Input_IsAcceptPressed(s32);
extern "C" s32 Input_IsCancelPressed(s32);
extern "C" s32 Input_IsHelpPressed(void);
extern "C" void SeasonScreen_OpenHelpOverlay(void *);
#undef p
#pragma cplusplus reset

#pragma cplusplus on
MenuCallback lbl_1_data_158BD0[60] = {
    0, 0, (MenuCallback)SeasonMapMenu_Destroy, (MenuCallback)UpdateTask_TryCast, (MenuCallback)Screen_ForgetChild,
    (MenuCallback)Screen_RunState, (MenuCallback)SeasonMapMenu_Release, (MenuCallback)SeasonMapMenu_Init,
    (MenuCallback)SeasonScreen_AreFilesReady, (MenuCallback)SeasonMapMenu_RequestFiles,
    (MenuCallback)Screen_WaitFiles, (MenuCallback)Screen_StartBuild, (MenuCallback)SeasonMapMenu_Build,
    (MenuCallback)Screen_UpdateEnter, (MenuCallback)SeasonMapMenu_Update,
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
#pragma dont_inline reset
#pragma use_lmw_stmw reset
