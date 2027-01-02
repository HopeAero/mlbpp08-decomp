/* SeasonTravelMap and TravelMap. Code from 0x659C98 to 0x65A128 of ovl_main. */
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
#include "game/season/season_mode_task.h"
#include "game/season/ui/travel_map.h"

typedef void (*MenuCallback)(void);

extern void Screen_SetState(void *, int);
extern void *SeasonScreen_Create(void *);
extern void DayAdvance_SetRunning(void *, int);

#pragma cplusplus on
class Obj659DF8 { public: virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(s32, s32); };
#pragma cplusplus reset
extern int DayAdvance_HasBegun(void *);
extern const s32 lbl_1_rodata_40190[];
extern void SeasonTravelMap_GoToPlannedScene(void *);
extern s32 DayAdvance_IsActive(void *);
extern s32 TravelMap_IsMoving(void *);
void Season_PlanScenes();
s32 SeasonSceneQueue_PopScene(void *);
void SeasonTravelMap_WaitDayAdvance(void *arg0);
void SeasonTravelMap_WaitTrip(void *arg0);
extern void SeasonScreen_Init(void *);
extern void fn_1_16070(void *, s32);
extern void fn_1_CC7C8(void *, s32);
void* fn_1_E4D1C();
#pragma cplusplus on
extern "C" void SeasonScreen_Init(void *);
#pragma cplusplus reset
extern void SeasonScreen_Build(void *);

extern void SeasonScreen_UpdateSceneAudio(void *);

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
void SeasonScreen_Build(void *);
extern void *SeasonTravelDayAdvance_Create(void *);
extern void *TravelMap_New(void *, void *, int, int);
void *Scene_GetManager(void);
void Scene_SetFiles(void *, void *, s32);
void fn_1_230268(void *);
void SeasonScreen_Refresh(void *);
void fn_1_14348(void *);
void fn_1_17308(void *);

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
extern void SeasonScreen_BuildSceneHelp(void *);
extern void SeasonScreen_FinishPictureBuild(u8 *);
extern s32 SeasonScreen_HasSceneHelpMode(void);
extern void SeasonScreen_UpdateHelpOverlay(void *);
extern void SeasonScreen_UpdateLeave(u8 *);
extern int SeasonTravelMap_AreFilesReady(u8 *arg0);
extern void SeasonTravelMap_Build(void *arg0);
extern void* SeasonTravelMap_Destroy(void* arg0, int arg1);
#pragma cplusplus on
extern "C" void SeasonTravelMap_Init(struct Obj661704 *arg0);
#pragma cplusplus reset
extern void SeasonTravelMap_Release(void);
extern void SeasonTravelMap_RequestFiles(u8 *arg0);
extern void SeasonTravelMap_Update(void *arg0);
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
extern void fn_1_659EEC(void *arg0);
#pragma cplusplus on
extern "C" void SeasonScreen_Init(void *);
extern "C" s32 Screen_GetLayer(void *, s32);
#pragma cplusplus reset

s32 Screen_GetLayer(void *, s32);

void SeasonScreen_Build(void *);

extern void Screen_SetState(void *, int);

#pragma dont_inline on
#pragma use_lmw_stmw on
extern s32 Season_GetToday(void);

extern s32 Screen_GetLayer(void *, s32);
#pragma cplusplus on
extern "C" s32 Screen_GetLayer(void *, s32);

typedef struct { f32 v[4]; } __attribute__((aligned(16))) Vec657C18;
#pragma cplusplus reset

extern void TravelMap_SetViewStep(void *, s32);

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

void *SeasonTravelMap_Create(void *);

/* Opens the Season travel presentation. */
#pragma dont_inline reset
void *SeasonTravelMap_New(void *arg0) {
    void *p = Memory_New(0x2BB0);
    if (p != 0) {
        p = SeasonTravelMap_Create(p);
    }
    if (p != 0) {
        p = Task_Start(p, arg0, -1);
    }
    return p;
}

extern MenuCallback lbl_1_data_158FB0[];

typedef struct SeasonTravelMap {
    /* 0000 */ u8 pad0[0x2B98];
    /* 2B98 */ s32 unk2B98;
    /* 2B9C */ void *unk2B9C;
    /* 2BA0 */ void *unk2BA0;
    /* 2BA4 */ u8 unk2BA4;
} SeasonTravelMap;
/* Prepares the travel map. */
void *SeasonTravelMap_Create(void *arg0) {
    SeasonScreen_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_158FB0);
    ((SeasonTravelMap *)arg0)->unk2B98 = 0;
    *(s32 *)((u8 *)&((SeasonTravelMap *)arg0)->unk2B9C) = 0;
    *(s32 *)((u8 *)&((SeasonTravelMap *)arg0)->unk2BA0) = 0;
    ((SeasonTravelMap *)arg0)->unk2BA4 = 0;
    return arg0;
}

/* Cleans up the travel map. */
void* SeasonTravelMap_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { SeasonScreen_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

#pragma cplusplus on
/* Initializes the travel map. */
extern "C" void SeasonTravelMap_Init(Obj661704 *arg0) {
    SeasonScreen_Init(arg0);
    fn_1_16070(arg0->vfD0(), 0);
    fn_1_CC7C8(arg0->vfD0(), 0);
}
#pragma cplusplus reset

/* Clears the controls from the travel map. */
void SeasonTravelMap_Release(void) { fn_1_E4D1C(); }

#pragma cplusplus on
/* Loads the resources for the Season travel presentation. */
extern "C" void SeasonTravelMap_RequestFiles(u8 *arg0) {
    Obj659DF8 *p;
    fn_1_230268(arg0);
    Scene_SetFiles(Scene_GetManager(), ((u8 *)lbl_1_rodata_40190), 1);
    p = ((Obj659DF8 *(*)(void *))SeasonTravelDayAdvance_Create)(arg0);
    *(Obj659DF8 **)((u8 *)&((SeasonTravelMap *)arg0)->unk2BA0) = p;
    p->v1C(1, 0);
}
#pragma cplusplus reset

extern void SeasonTravelMap_ShowTodaysTrip(void *);

/* Builds the travel map. */
void SeasonTravelMap_Build(void *arg0) {
    SeasonScreen_Build(arg0);
    SeasonTravelMap_ShowTodaysTrip(arg0);
    SeasonModeTask_Get();
    SeasonModeTask_GetSceneQueue();
}

/* Checks whether the resources are ready for the travel map. */
int SeasonTravelMap_AreFilesReady(u8 *arg0) {
    if (DayAdvance_HasBegun(((SeasonTravelMap *)arg0)->unk2BA0) == 0) {
        return 0;
    }
    DayAdvance_SetRunning(((SeasonTravelMap *)arg0)->unk2BA0, 0);
    return ((int (*)(void *))SeasonScreen_AreFilesReady)(arg0);
}

void fn_1_659EEC(void *arg0) {
    extern void DayAdvance_SetRunning(void *, int);
    SeasonScreen_UpdateSceneAudio(arg0);
    DayAdvance_SetRunning(*(void **)((u8 *)arg0 + 0x2BA0), 1);
}

extern void TravelMap_ShowTurningDigits(void *, int);
extern s32 Travel_GetFromTo(void *, s32, s32 *, s32 *);
extern void TravelMap_ShowTrip(void *, s32, s32, int);

/* Shows today's road trip or the team's current location. */
void SeasonTravelMap_ShowTodaysTrip(void *arg0) {
    extern void TravelMap_ShowPlace(void *, void *, s32);
    s32 a;
    s32 b;
    ((SeasonTravelMap *)arg0)->unk2B9C = TravelMap_New(arg0, (void *)Screen_GetLayer(arg0, 8), 1, 1);
    TravelMap_ShowTurningDigits(((SeasonTravelMap *)arg0)->unk2B9C, 1);
    a = 0;
    b = 0;
    if (Travel_GetFromTo(Season_GetUserTeam(), Season_GetToday(), &a, &b) != 0) {
        TravelMap_ShowTrip(((SeasonTravelMap *)arg0)->unk2B9C, a, b, 0);
        ((SeasonTravelMap *)arg0)->unk2BA4 = 1;
    } else {
        TravelMap_ShowPlace(((SeasonTravelMap *)arg0)->unk2B9C, (void *)b, 0);
        ((SeasonTravelMap *)arg0)->unk2BA4 = 0;
    }
}

/* Updates the travel map. */
void SeasonTravelMap_Update(void *arg0) {
    switch (((SeasonTravelMap *)arg0)->unk2B98) {
    case 0:
        SeasonTravelMap_WaitDayAdvance(arg0);
        break;
    case 1:
        SeasonTravelMap_WaitTrip(arg0);
        break;
    case 3:
        SeasonTravelMap_GoToPlannedScene(arg0);
        break;
    }
}

void SeasonTravelMap_WaitDayAdvance(void *arg0) {
    if (DayAdvance_IsActive(((SeasonTravelMap *)arg0)->unk2BA0) == 0) {
        ((SeasonTravelMap *)arg0)->unk2B98 = 1;
    }
}

extern void SeasonTravelMap_GoToPlannedScene(void *);

void SeasonTravelMap_WaitTrip(void *arg0) {
    if (TravelMap_IsMoving(((SeasonTravelMap *)arg0)->unk2B9C) == 0 || ((SeasonTravelMap *)arg0)->unk2BA4 == 0) {
        ((SeasonTravelMap *)arg0)->unk2B98 = 3;
        TravelMap_SetViewStep(((SeasonTravelMap *)arg0)->unk2B9C, 2);
    }
}

s32 TravelMap_IsMoving(void *arg0) {
    return *(u8 *)&((TravelMap *)arg0)->objF50[656];
}

void SeasonTravelMap_GoToPlannedScene(void *arg0) {
    void *p;
    SeasonModeTask_Get();
    p = SeasonModeTask_GetSceneQueue();
    Season_PlanScenes();
    ((struct VObjC0 *)arg0)->vfC0((void *)SeasonSceneQueue_PopScene(p), 0);
    Screen_SetState(arg0, 7);
}

const s32 lbl_1_rodata_40190[2] = { FILE_env_map_disp, 0 };

s32 Screen_GetLayer(void *, s32);

#undef self
#pragma cplusplus on
#undef p
#pragma cplusplus reset

#pragma cplusplus on
MenuCallback lbl_1_data_158FB0[60] = {
    0, 0, (MenuCallback)SeasonTravelMap_Destroy, (MenuCallback)UpdateTask_TryCast, (MenuCallback)Screen_ForgetChild,
    (MenuCallback)Screen_RunState, (MenuCallback)SeasonTravelMap_Release, (MenuCallback)SeasonTravelMap_Init,
    (MenuCallback)SeasonTravelMap_AreFilesReady, (MenuCallback)SeasonTravelMap_RequestFiles,
    (MenuCallback)Screen_WaitFiles, (MenuCallback)Screen_StartBuild, (MenuCallback)SeasonTravelMap_Build,
    (MenuCallback)Screen_UpdateEnter, (MenuCallback)SeasonTravelMap_Update,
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
    (MenuCallback)fn_1_659EEC, (MenuCallback)fn_1_34748, (MenuCallback)SeasonScreen_BuildSceneHelp,
    (MenuCallback)SeasonScreen_HasSceneHelpMode, (MenuCallback)SeasonScreen_GetSceneHelpMode,
};
#pragma cplusplus reset
#pragma use_lmw_stmw reset
