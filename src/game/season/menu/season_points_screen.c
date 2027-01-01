/* SeasonPointsScreen. Code from 0x65C15C to 0x65C344 of ovl_main. */
#include "common.h"
#include "engine/file/files.h"
#include "game/types.h"
#include "game/season/types.h"
#include "game/season/menu/types.h"
#include "engine/2d/update_task.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "game/season/season_mode_task.h"
#include "game/season/ui/travel_map.h"
#include "game/ui/points_screen.h"
#include "game/season/search_session_and_feats.h"

typedef void (*MenuCallback)(void);

extern void Screen_SetState(void *, int);
s32 SeasonSceneQueue_PopScene(void *);
void* fn_1_E4D1C();

#pragma cplusplus on
struct VObjC0 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54();
    virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual void vf64();
    virtual void vf68(); virtual void vf6C(); virtual void vf70(); virtual void vf74();
    virtual void vf78(); virtual void vf7C(); virtual void vf80(); virtual void vf84();
    virtual void vf88(); virtual void vf8C(); virtual void vf90(); virtual void vf94();
    virtual void vf98(); virtual void vf9C(); virtual void vfA0(); virtual void vfA4();
    virtual void vfA8(); virtual void vfAC(); virtual void vfB0(); virtual void vfB4();
    virtual void vfB8(); virtual void vfBC();
    virtual void vfC0(void *, int);
};
#pragma cplusplus reset
typedef struct Unk54CB10 { s32 v[3]; } Unk54CB10;

extern void Screen_SetState(void *, int);
void *Scene_GetManager(void);
void Scene_SetFiles(void *, void *, s32);
void fn_1_14348(void *);

extern MenuCallback lbl_1_data_159940[];
extern void *SeasonPointsScreen_Create(void *);

_1_649724(void *, Unk54CB10);

extern void MenuScreen_BuildBackground(void *);
extern void MenuScreen_BuildParts(void *);
extern void MenuScreen_CompilePictures(void *);
extern void MenuScreen_HideSheet(void *);
extern void MenuScreen_OpenSheet(void *);
extern void MenuScreen_ShowSheet(void *);
extern void PointsScreen_Update(void *);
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
extern void* SeasonPointsScreen_Destroy(void* arg0, int arg1);
extern void SeasonPointsScreen_Init(void *arg0);
extern void SeasonPointsScreen_LoadFiles(void *arg0);
extern s32 SeasonPointsScreen_GetPoints(void);
extern void SeasonPointsScreen_GoToNextScene(void *arg0);

extern void Screen_SetState(void *, int);

#pragma dont_inline on
#pragma use_lmw_stmw on
#pragma cplusplus on
typedef struct { f32 v[4]; } __attribute__((aligned(16))) Vec657C18;
#pragma cplusplus reset

extern void MenuScreen_Init(void *);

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

#undef self
#pragma cplusplus on
#undef p
#pragma cplusplus reset

void SeasonPointsScreen_New(void *arg0) {
    void *p = Memory_New(0x3C60);
    void *q = p ? SeasonPointsScreen_Create(p) : p;
    if (q != 0) {
        Task_Start(q, arg0, -1);
    }
}
#pragma dont_inline reset

void* SeasonPointsScreen_Create(void* arg0) {
    void *vtable;
    void *result;
    result = arg0;
    PointsScreen_Create(result);
    vtable = ((u8 *)lbl_1_data_159940);
    *(void **)result = vtable;
    return result;
}

extern void *PointsScreen_Destroy(void *, s32);

void* SeasonPointsScreen_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { PointsScreen_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

void SeasonPointsScreen_Init(void *arg0) {
    void *p;
    MenuScreen_Init(arg0);
    if ((s32)EarnedPoints_Get() == 0) {
        SeasonModeTask_Get();
        p = SeasonModeTask_GetSceneQueue();
        ((struct VObjC0 *)arg0)->vfC0((void *)SeasonSceneQueue_PopScene(p), 0);
        Screen_SetState(arg0, 7);
    }
}

extern const s32 lbl_1_rodata_402C8[];

void SeasonPointsScreen_LoadFiles(void *arg0) {
    PointsScreen_LoadFiles(arg0);
    Scene_SetFiles(Scene_GetManager(), ((u8 *)lbl_1_rodata_402C8), 1);
}

s32 SeasonPointsScreen_GetPoints(void) {
    return (s32)EarnedPoints_Get();
}

void SeasonPointsScreen_GoToNextScene(void *arg0) {
    void *p;
    EarnedPoints_Clear();
    SeasonModeTask_Get();
    p = SeasonModeTask_GetSceneQueue();
    ((struct VObjC0 *)arg0)->vfC0((void *)SeasonSceneQueue_PopScene(p), 0);
    Screen_SetState(arg0, 7);
}

#pragma cplusplus on
MenuCallback lbl_1_data_159940[58] = {
    0, 0, (MenuCallback)SeasonPointsScreen_Destroy, (MenuCallback)UpdateTask_TryCast, (MenuCallback)Screen_ForgetChild,
    (MenuCallback)Screen_RunState, (MenuCallback)fn_1_E4D1C, (MenuCallback)SeasonPointsScreen_Init,
    (MenuCallback)Screen_AreFilesReady, (MenuCallback)SeasonPointsScreen_LoadFiles, (MenuCallback)Screen_WaitFiles,
    (MenuCallback)PointsScreen_StartBuild, (MenuCallback)PointsScreen_Build, (MenuCallback)Screen_UpdateEnter,
    (MenuCallback)PointsScreen_Update, (MenuCallback)Screen_UpdateLeave, (MenuCallback)ScreenBase_UpdateDone,
    (MenuCallback)ScreenBase_UpdateExtraState, (MenuCallback)Screen_UpdateSheet, (MenuCallback)Screen_EndSheet,
    (MenuCallback)ScreenBase_UpdateHelpOverlay, (MenuCallback)Screen_UpdateHide, (MenuCallback)fn_1_230DD0,
    (MenuCallback)Screen_UpdateReturn, (MenuCallback)MenuScreen_CompilePictures,
    (MenuCallback)MenuScreen_OpenSheet, (MenuCallback)MenuScreen_ShowSheet,
    (MenuCallback)MenuScreen_HideSheet, (MenuCallback)Screen_ShowMainLayers, (MenuCallback)Screen_Suspend,
    (MenuCallback)Screen_Resume, (MenuCallback)ScreenBase_OnSuspend, (MenuCallback)ScreenBase_OnResume, (MenuCallback)fn_1_14348,
    (MenuCallback)fn_1_14344, (MenuCallback)PointsScreen_EndEnter, (MenuCallback)Screen_StartSlideIn,
    (MenuCallback)fn_1_14340, (MenuCallback)fn_1_1433C, (MenuCallback)Screen_IsEnterOver,
    (MenuCallback)fn_1_E1C94, (MenuCallback)fn_1_14338, (MenuCallback)fn_1_14334,
    (MenuCallback)Screen_StartSlideOut, (MenuCallback)fn_1_14330, (MenuCallback)Screen_IsLeaveOver,
    (MenuCallback)fn_1_14328, (MenuCallback)Screen_GoBack, (MenuCallback)Screen_SetNextScene,
    (MenuCallback)fn_1_14320, (MenuCallback)Screen_GoToNextScene, (MenuCallback)fn_1_1431C,
    (MenuCallback)fn_1_10CA0, (MenuCallback)MenuScreen_BuildBackground, (MenuCallback)MenuScreen_BuildParts,
    (MenuCallback)SeasonPointsScreen_GetPoints, (MenuCallback)SeasonPointsScreen_GoToNextScene, 0,
};
#pragma cplusplus reset

const s32 lbl_1_rodata_402C8[2] = { FILE_env_mlb_pointget, 0 };
#pragma use_lmw_stmw reset
