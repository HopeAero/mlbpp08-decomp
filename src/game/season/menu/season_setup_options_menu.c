/* SeasonSetupOptionsMenu. Code from 0x65A128 to 0x65A4A8 of ovl_main. */
#include "common.h"
#include "engine/file/files.h"
#include "game/types.h"
#include "game/season/types.h"
#include "game/season/menu/types.h"
#include "engine/2d/update_task.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "game/arrange/pitcher_select_menu.h"
#include "game/season/ui/travel_map.h"
#include "game/life/life_menu.h"
#include "game/season/season_match_bonus.h"

typedef void (*MenuCallback)(void);

extern void Screen_SetState(void *, int);
extern void *SeasonSetupOptionsMenu_Create(void *);
void SeasonOptionsMenu_SetState(void *, s32);
extern void SeasonScreen_Init(void *);
void* fn_1_E4D1C();
#pragma cplusplus on
extern "C" void SeasonScreen_Init(void *);
#pragma cplusplus reset

extern void SeasonScreen_UpdateSceneAudio(void *);
typedef struct Unk54CB10 { s32 v[3]; } Unk54CB10;

extern void Screen_SetState(void *, int);
void SeasonScreen_Refresh(void *);
void fn_1_14348(void *);
void fn_1_17308(void *);

extern MenuCallback lbl_1_data_1590A0[];
extern void *SeasonOptionsMenu_Create(void*);

s32 SeasonScreen_AreFilesReady(void *);

_1_649724(void *, Unk54CB10);

extern void YesNoWindow_Open(void *, s32, s32);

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
extern void SeasonOptionsMenu_RequestFiles(void *);
extern void SeasonOptionsMenu_Build(void *);
extern void SeasonOptionsMenu_Update(void *);
extern void Screen_UpdateSheet(void *);
extern void Screen_WaitFiles(void *);
extern void SeasonScreen_BuildSceneHelp(void *);
extern void SeasonScreen_FinishPictureBuild(u8 *);
extern s32 SeasonScreen_HasSceneHelpMode(void);
extern void SeasonScreen_UpdateHelpOverlay(void *);
extern void SeasonScreen_UpdateLeave(u8 *);
extern void *fn_1_10CA0(void *);
extern void fn_1_1431C(void);
extern s32 fn_1_14320(void *);
extern void fn_1_14330(void *);
extern void fn_1_14334(void);
extern void fn_1_14338(void);
extern void fn_1_1433C(void);
extern void fn_1_14340(void *);
extern void fn_1_14344(void);
extern void fn_1_230DD0(void *);
extern void SeasonScreen_GetSceneHelpMode(void);
extern void* SeasonSetupOptionsMenu_Destroy(void* arg0, int arg1);
extern int SeasonSetupOptionsMenu_OpenApplyPrompt(u8 *arg0);
#pragma cplusplus on
extern "C" void SeasonSetupOptionsMenu_OnApplyConfirmed(struct VObj652B *arg0);
#pragma cplusplus reset
extern void SeasonSetupOptionsMenu_ReadDefaultOptions(void *self);
extern void SeasonSetupOptionsMenu_LockRows(void);
#pragma cplusplus on
extern "C" void SeasonScreen_Init(void *);
#pragma cplusplus reset

extern void Screen_SetState(void *, int);

#pragma dont_inline on
#pragma use_lmw_stmw on
#pragma cplusplus on
typedef struct { f32 v[4]; } __attribute__((aligned(16))) Vec657C18;
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void Screen_SetState(void *, int);
#pragma cplusplus reset

typedef struct { f32 v[4]; } __attribute__((aligned(16))) Vec658E98;
#define A658 (*(void **)((u8 *)arg0 + 0x2C24))
#define B658 (*(void **)((u8 *)arg0 + 0x2C28))
#define C658 (*(void **)((u8 *)arg0 + 0x2C18))

#undef A658
#undef B658
#undef C658

#pragma dont_inline reset

void *SeasonSetupOptionsMenu_New(void *arg0) {
    void *p = Memory_New(0x2E60);
    if (p != 0) {
        p = SeasonSetupOptionsMenu_Create(p);
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
    }
    return p;
}

void* SeasonSetupOptionsMenu_Create(void* arg0) {
    register void* vtable;
    register void* result = arg0;
    SeasonOptionsMenu_Create(result);
    vtable = ((u8 *)lbl_1_data_1590A0);
    *(void **)result = vtable;
    return result;
}

extern void *SeasonOptionsMenu_Destroy(void*, int);

void* SeasonSetupOptionsMenu_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { SeasonOptionsMenu_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

int SeasonSetupOptionsMenu_OpenApplyPrompt(u8 *arg0) {
    extern void YesNoWindow_Open(void *, s32, s32);
    YesNoWindow_Open(YesNoWindowHolder_Get(arg0 + 0x2C70), 1, 1);
    SeasonOptionsMenu_SetState(arg0, 1);
    return 1;
}

extern s32 fn_1_65A2DC(u8 *);

#pragma cplusplus on
extern "C" void SeasonSetupOptionsMenu_OnApplyConfirmed(VObj652B *arg0) {
    if (fn_1_65A2DC((u8 *)SeasonSetup_Get()) != 0) {
        Season_PlaceTeams(SeasonSetup_Get());
    }
    SeasonSetup_Close();
    arg0->vfC0(0xD1, 0);
    Screen_SetState(arg0, 7);
}
#pragma cplusplus reset

s32 fn_1_65A2DC(u8 *arg0) {
    return arg0[0x110];
}

struct T65A2E4 { s32 v[54]; };

#pragma function_align 4
void SeasonSetupOptionsMenu_ReadDefaultOptions(void *self) {
    static const struct T65A2E4 tbl = { {
        1,1,0,1,1,1,2,1,1,1,1,1,0,0,0,2,0,1,0,3,0,0,0,0,0,0,0,3,0,0,0,1,0,0,0,0,1,1,1,1,1,1,0,0,2,2,2,2,1,1,0,0,0,0
    } };
    struct T65A2E4 a = tbl;
    *(s32 *)((u8 *)self + 0x2b98) = a.v[0];
    *(s32 *)((u8 *)self + 0x2b9c) = a.v[1];
    *(s32 *)((u8 *)self + 0x2ba0) = a.v[2];
    *(s32 *)((u8 *)self + 0x2ba4) = a.v[3];
    *(s32 *)((u8 *)self + 0x2ba8) = a.v[4];
    *(s32 *)((u8 *)self + 0x2bac) = a.v[5];
    *(s32 *)((u8 *)self + 0x2bb0) = a.v[6];
    *(s32 *)((u8 *)self + 0x2bb4) = a.v[7];
    *(s32 *)((u8 *)self + 0x2bb8) = a.v[8];
    *(s32 *)((u8 *)self + 0x2bbc) = a.v[9];
    *(s32 *)((u8 *)self + 0x2bc0) = a.v[10];
    *(s32 *)((u8 *)self + 0x2bc4) = a.v[11];
    *(s32 *)((u8 *)self + 0x2bc8) = a.v[12];
    *(s32 *)((u8 *)self + 0x2bcc) = a.v[13];
    *(s32 *)((u8 *)self + 0x2bd0) = a.v[14];
    *(s32 *)((u8 *)self + 0x2bd4) = a.v[15];
    *(s32 *)((u8 *)self + 0x2bd8) = a.v[16];
    *(s32 *)((u8 *)self + 0x2bdc) = a.v[17];
    *(s32 *)((u8 *)self + 0x2be0) = a.v[18];
    *(s32 *)((u8 *)self + 0x2be4) = a.v[19];
    *(s32 *)((u8 *)self + 0x2be8) = a.v[20];
    *(s32 *)((u8 *)self + 0x2bec) = a.v[21];
    *(s32 *)((u8 *)self + 0x2bf0) = a.v[22];
    *(s32 *)((u8 *)self + 0x2bf4) = a.v[23];
    *(s32 *)((u8 *)self + 0x2bf8) = a.v[24];
    *(s32 *)((u8 *)self + 0x2bfc) = a.v[25];
    *(s32 *)((u8 *)self + 0x2c00) = a.v[26];
    *(s32 *)((u8 *)self + 0x2c04) = a.v[27];
    *(s32 *)((u8 *)self + 0x2c08) = a.v[28];
    *(s32 *)((u8 *)self + 0x2c0c) = a.v[29];
    *(s32 *)((u8 *)self + 0x2c10) = a.v[30];
    *(s32 *)((u8 *)self + 0x2c14) = a.v[31];
    *(s32 *)((u8 *)self + 0x2c18) = a.v[32];
    *(s32 *)((u8 *)self + 0x2c1c) = a.v[33];
    *(s32 *)((u8 *)self + 0x2c20) = a.v[34];
    *(s32 *)((u8 *)self + 0x2c28) = a.v[36];
    *(s32 *)((u8 *)self + 0x2c2c) = a.v[37];
    *(s32 *)((u8 *)self + 0x2c30) = a.v[38];
    *(s32 *)((u8 *)self + 0x2c34) = a.v[39];
    *(s32 *)((u8 *)self + 0x2c38) = a.v[40];
    *(s32 *)((u8 *)self + 0x2c3c) = a.v[41];
    *(s32 *)((u8 *)self + 0x2c40) = a.v[42];
    *(s32 *)((u8 *)self + 0x2c44) = a.v[43];
    *(s32 *)((u8 *)self + 0x2c48) = a.v[44];
    *(s32 *)((u8 *)self + 0x2c4c) = a.v[45];
    *(s32 *)((u8 *)self + 0x2c50) = a.v[46];
    *(s32 *)((u8 *)self + 0x2c54) = a.v[47];
    *(s32 *)((u8 *)self + 0x2c58) = a.v[48];
    *(s32 *)((u8 *)self + 0x2c5c) = a.v[49];
}
#pragma function_align reset

void SeasonSetupOptionsMenu_LockRows(void) {
}

#undef self
#pragma cplusplus on
#undef p
#pragma cplusplus reset

#pragma cplusplus on
MenuCallback lbl_1_data_1590A0[64] = {
    0, 0, (MenuCallback)SeasonSetupOptionsMenu_Destroy, (MenuCallback)UpdateTask_TryCast, (MenuCallback)Screen_ForgetChild,
    (MenuCallback)Screen_RunState, (MenuCallback)fn_1_E4D1C, (MenuCallback)SeasonScreen_Init,
    (MenuCallback)SeasonScreen_AreFilesReady, (MenuCallback)SeasonOptionsMenu_RequestFiles,
    (MenuCallback)Screen_WaitFiles, (MenuCallback)Screen_StartBuild, (MenuCallback)SeasonOptionsMenu_Build,
    (MenuCallback)Screen_UpdateEnter, (MenuCallback)SeasonOptionsMenu_Update,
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
    (MenuCallback)SeasonSetupOptionsMenu_OpenApplyPrompt, (MenuCallback)Screen_GoBack, (MenuCallback)Screen_SetNextScene,
    (MenuCallback)fn_1_14320, (MenuCallback)Screen_GoToNextScene, (MenuCallback)fn_1_1431C,
    (MenuCallback)fn_1_10CA0, (MenuCallback)MenuScreen_BuildBackground, (MenuCallback)MenuScreen_BuildParts,
    (MenuCallback)SeasonScreen_UpdateSceneAudio, (MenuCallback)fn_1_34748, (MenuCallback)SeasonScreen_BuildSceneHelp,
    (MenuCallback)SeasonScreen_HasSceneHelpMode, (MenuCallback)SeasonScreen_GetSceneHelpMode, (MenuCallback)SeasonSetupOptionsMenu_LockRows,
    (MenuCallback)SeasonSetupOptionsMenu_ReadDefaultOptions, (MenuCallback)SeasonSetupOptionsMenu_OnApplyConfirmed, 0,
};
#pragma cplusplus reset
#pragma use_lmw_stmw reset
