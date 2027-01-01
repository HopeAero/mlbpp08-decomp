/* SeasonStartContinueMenu. Code from 0x65A4A8 to 0x65A5F8 of ovl_main. */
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

typedef void (*MenuCallback)(void);

struct Unk8 { s32 a; s32 b; };

extern void SeasonScreen_Init(void *);
#pragma cplusplus on
extern "C" void SeasonScreen_Init(void *);
#pragma cplusplus reset

extern void SeasonScreen_UpdateSceneAudio(void *);
void fn_1_DA864(void *, void *);
typedef struct Unk54CB10 { s32 v[3]; } Unk54CB10;

void *Scene_GetManager(void);

extern void SeasonScreen_FinishWithSound(void *, s32, s32);

s32 SeasonScreen_AreFilesReady(void *);

_1_649724(void *, Unk54CB10);

extern void MenuScreen_BuildBackground(void *);
extern void MenuScreen_BuildParts(void *);
extern void MenuScreen_HideSheet(void *);
extern void MenuScreen_OpenSheet(void *);
extern void MenuScreen_ShowSheet(void *);
extern void Screen_EndSheet(void *);
extern void Screen_ForgetChild(void *, void *);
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
extern void SeasonContinueMenu_Build(void *object);
extern void *SeasonContinueMenu_Destroy(void *arg0, int arg1);
extern void SeasonContinueMenu_Refresh(void *arg0);
extern void SeasonContinueMenu_Release(u8 *arg0);
extern void SeasonContinueMenu_RequestFiles(void *arg0);
extern void SeasonContinueMenu_StartEnter(u8 *arg0);
extern void SeasonContinueMenu_StartLeave(u8 *arg0);
#pragma cplusplus on
extern "C" void SeasonContinueMenu_Update(struct Ptmf655A20 *arg0);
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
extern void* SeasonStartContinueMenu_Destroy(void* arg0, int arg1);
extern int SeasonStartContinueMenu_GoBack(void *arg0);
extern void SeasonStartContinueMenu_RequestFiles(void *arg0);
#pragma cplusplus on
extern "C" void SeasonScreen_Init(void *);
extern "C" void SeasonScreen_FinishWithSound(void *, s32, s32);
#pragma cplusplus reset

extern void SeasonScreen_FinishWithSound(void *, s32, s32);

#pragma dont_inline on
#pragma use_lmw_stmw on
#pragma cplusplus on
typedef struct { f32 v[4]; } __attribute__((aligned(16))) Vec657C18;
#pragma cplusplus reset

typedef struct { f32 v[4]; } __attribute__((aligned(16))) Vec658E98;
#define A658 (*(void **)((u8 *)arg0 + 0x2C24))
#define B658 (*(void **)((u8 *)arg0 + 0x2C28))
#define C658 (*(void **)((u8 *)arg0 + 0x2C18))

#undef A658
#undef B658
#undef C658

#pragma dont_inline reset

void *SeasonStartContinueMenu_New(void *arg0) {
    extern void *SeasonStartContinueMenu_Create(void *);
    void *p = Memory_New(0x2C40);
    if (p != 0) {
        p = SeasonStartContinueMenu_Create(p);
    }
    if (p != 0) {
        p = Task_Start(p, arg0, -1);
    }
    return p;
}

extern MenuCallback lbl_1_data_1591A0[];

void* SeasonStartContinueMenu_Create(void* arg0) { SeasonContinueMenu_Create(arg0); *(void**)arg0 = ((u8 *)lbl_1_data_1591A0); return arg0; }

void* SeasonStartContinueMenu_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { SeasonContinueMenu_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

extern void SeasonContinueMenu_RequestFiles(void *);

int SeasonStartContinueMenu_GoBack(void *arg0) {
    SeasonScreen_FinishWithSound(arg0, 0, 1);
    return 1;
}

#pragma dont_inline on
void SeasonStartContinueMenu_RequestFiles(void *arg0) {
    extern struct Unk8 lbl_1_rodata_40270;
    struct Unk8 s = lbl_1_rodata_40270;
    SeasonContinueMenu_RequestFiles(arg0);
    fn_1_DA864(Scene_GetManager(), &s);
}

__declspec(section ".rodata") struct Unk8 lbl_1_rodata_40270 = { FILE_season_team_name, 0 };

#undef self
#pragma cplusplus on
#undef p
#pragma cplusplus reset

#pragma cplusplus on
MenuCallback lbl_1_data_1591A0[60] = {
    0, 0, (MenuCallback)SeasonStartContinueMenu_Destroy, (MenuCallback)UpdateTask_TryCast, (MenuCallback)Screen_ForgetChild,
    (MenuCallback)Screen_RunState, (MenuCallback)SeasonContinueMenu_Release, (MenuCallback)SeasonScreen_Init,
    (MenuCallback)SeasonScreen_AreFilesReady, (MenuCallback)SeasonStartContinueMenu_RequestFiles, (MenuCallback)Screen_WaitFiles,
    (MenuCallback)Screen_StartBuild, (MenuCallback)SeasonContinueMenu_Build, (MenuCallback)Screen_UpdateEnter,
    (MenuCallback)SeasonContinueMenu_Update, (MenuCallback)SeasonScreen_UpdateLeave, (MenuCallback)ScreenBase_UpdateDone,
    (MenuCallback)ScreenBase_UpdateExtraState, (MenuCallback)Screen_UpdateSheet, (MenuCallback)Screen_EndSheet,
    (MenuCallback)SeasonScreen_UpdateHelpOverlay, (MenuCallback)Screen_UpdateHide, (MenuCallback)fn_1_230DD0,
    (MenuCallback)Screen_UpdateReturn, (MenuCallback)SeasonScreen_FinishPictureBuild,
    (MenuCallback)MenuScreen_OpenSheet, (MenuCallback)MenuScreen_ShowSheet,
    (MenuCallback)MenuScreen_HideSheet, (MenuCallback)Screen_ShowMainLayers, (MenuCallback)Screen_Suspend,
    (MenuCallback)Screen_Resume, (MenuCallback)ScreenBase_OnSuspend, (MenuCallback)ScreenBase_OnResume,
    (MenuCallback)SeasonContinueMenu_StartEnter, (MenuCallback)fn_1_14344,
    (MenuCallback)SeasonContinueMenu_Refresh, (MenuCallback)Screen_StartSlideIn, (MenuCallback)fn_1_14340,
    (MenuCallback)fn_1_1433C, (MenuCallback)Screen_IsEnterOver, (MenuCallback)SeasonContinueMenu_StartLeave,
    (MenuCallback)fn_1_14338, (MenuCallback)fn_1_14334, (MenuCallback)Screen_StartSlideOut,
    (MenuCallback)fn_1_14330, (MenuCallback)Screen_IsLeaveOver, (MenuCallback)fn_1_14328,
    (MenuCallback)SeasonStartContinueMenu_GoBack, (MenuCallback)Screen_SetNextScene, (MenuCallback)fn_1_14320,
    (MenuCallback)Screen_GoToNextScene, (MenuCallback)fn_1_1431C, (MenuCallback)fn_1_10CA0,
    (MenuCallback)MenuScreen_BuildBackground, (MenuCallback)MenuScreen_BuildParts, (MenuCallback)SeasonScreen_UpdateSceneAudio,
    (MenuCallback)fn_1_34748, (MenuCallback)SeasonScreen_BuildSceneHelp,
    (MenuCallback)SeasonScreen_HasSceneHelpMode, (MenuCallback)SeasonScreen_GetSceneHelpMode,
};
#pragma cplusplus reset
#pragma dont_inline reset
#pragma use_lmw_stmw reset
