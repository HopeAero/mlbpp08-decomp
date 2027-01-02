/* SeasonMatchEntryMenu and SeasonMatchEntryBaseMenu. Code from 0x6528C4 to 0x652E20 of ovl_main. */
#include "common.h"
#include "engine/file/files.h"
#include "game/types.h"
#include "game/season/types.h"
#include "game/season/menu/types.h"
#include "engine/2d/update_task.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "game/arrange/pitcher_select_menu.h"
#include "game/season/day_simulator.h"
#include "game/season/menu/year_stats_menu.h"
#include "game/season/ui/travel_map.h"
#include "game/season/ui/season_picture.h"

typedef void (*MenuCallback)(void);

extern void *SeasonPicture_IsMoving(void *);
extern void Screen_SetState(void *, int);
extern void SeasonScreen_Init(void *);

#pragma cplusplus on
class Unk652C3C {
public:
    char pad[0x2BA8];
    void (Unk652C3C::*cb)();
};
#pragma cplusplus reset
extern void DayGamesMenu_Update(void *);
extern MenuCallback lbl_1_data_158678[];
extern void *lbl_1_data_158650[];
extern const s32 lbl_1_rodata_3FFD8[];
extern void SeasonMatchEntryBaseMenu_Build(void *);
extern void DayGamesMenu_SetAutoLeave(void *, int);
extern void *fn_1_CC724(void *);
extern void SeasonPicture_SetKind(void *, int, void *);
extern int Season_IsAllStarDay(void);
extern void LineupBackup_Free(void);
extern u32 Season_GetPlayStyle(void);
extern void *Season_GetCalendar(void);
#pragma cplusplus on
extern "C" void SeasonScreen_Init(void *);
#pragma cplusplus reset

void fn_1_DA864(void *, void *);
typedef struct Unk54CB10 { s32 v[3]; } Unk54CB10;

extern void Screen_SetState(void *, int);
extern void Scene_AddFile(void *, s32);
void *Scene_GetManager(void);
void fn_1_14348(void *);
void fn_1_17308(void *);

extern void *Season_GetCalendar(void);
extern MenuCallback lbl_1_data_158558[];
extern void *DayGamesMenu_Create(void *);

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
extern void SeasonMatchEntryMenu_Build(u8 *arg0);
extern void* SeasonMatchEntryMenu_Destroy(void* arg0, int arg1);
extern void SeasonMatchEntryMenu_FinishAllStarPanel(u8 *arg0);
#pragma cplusplus on
extern "C" void SeasonMatchEntryMenu_Init(struct VObj652B *arg0);
#pragma cplusplus reset
extern s32 SeasonMatchEntryMenu_IsLeaveReady(void *arg0);
extern void SeasonMatchEntryMenu_Release(void *arg0);
extern void SeasonMatchEntryMenu_RequestFiles(void *arg0);
extern void SeasonMatchEntryMenu_StartAllStarPanel(u8 *arg0);
#pragma cplusplus on
extern "C" void SeasonMatchEntryMenu_Update(struct Unk652C3C *self);
#pragma cplusplus reset
extern void SeasonScreen_BuildSceneHelp(void *);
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
extern void DayGamesMenu_FinishPictureBuild(void *);
extern void DayGamesMenu_Refresh(void *);
extern void fn_1_5DBCA4(void *);
extern void DayGamesMenu_Finish(void *, u32);
extern s32 fn_1_5DBD80(void);
extern void* SeasonMatchEntryBaseMenu_Destroy(void* arg0, int arg1);
extern void SeasonMatchEntryBaseMenu_Release(void *arg0);
extern void SeasonMatchEntryBaseMenu_RequestFiles(void *arg0);
extern void SeasonMatchEntryBaseMenu_Update(void *arg0);
extern s32 fn_1_652C34(void);
extern void SeasonMatchEntryMenu_StepNone(void);

#pragma use_lmw_stmw on
void* SeasonMatchEntryBaseMenu_Create(void* arg0) {
    DayGamesMenu_Create(arg0);
    *(u32*)arg0 = (u32)((u8 *)lbl_1_data_158558);
    return arg0;
}

extern void DayGamesMenu_Destroy(void*, int);

void* SeasonMatchEntryBaseMenu_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { DayGamesMenu_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

extern void DayGamesMenu_Release(void *);
extern void DayGamesMenu_RequestFiles(void *);
extern void DayGamesMenu_Build(void *);

#pragma dont_inline on
void *SeasonMatchEntryBaseMenu_New(void *arg0) {
    void *p = Memory_New(0x2BB0);
    if (p != 0) {
        p = SeasonMatchEntryBaseMenu_Create(p);
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
    }
    return p;
}

void SeasonMatchEntryBaseMenu_Release(void *arg0) {
    DayGamesMenu_Release(arg0);
}

void SeasonMatchEntryBaseMenu_RequestFiles(void *arg0) {
    DayGamesMenu_RequestFiles(arg0);
}

void SeasonMatchEntryBaseMenu_Build(void *arg0) {
    DayGamesMenu_Build(arg0);
}
#pragma dont_inline reset

void SeasonMatchEntryBaseMenu_Update(void *arg0) {
    DayGamesMenu_Update(arg0);
}

typedef struct SeasonMatchEntryMenu {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 pad4[0x2BB0];
    /* 2BB4 */ void *unk2BB4;
} SeasonMatchEntryMenu;
#pragma dont_inline on
/* Prepares the Season match entry. */
void *SeasonMatchEntryMenu_Create(void *arg0) {
    SeasonMatchEntryBaseMenu_Create(arg0);
    ((SeasonMatchEntryMenu *)arg0)->vtable = ((u8 *)lbl_1_data_158678);
    *(struct Rod12 *)((u8 *)arg0 + 0x2BA8) = *(struct Rod12 *)((u32 *)lbl_1_data_158650);
    *(s32 *)((u8 *)&((SeasonMatchEntryMenu *)arg0)->unk2BB4) = 0;
    return arg0;
}
#pragma dont_inline reset

/* Cleans up the Season match entry. */
#pragma dont_inline on
void* SeasonMatchEntryMenu_Destroy(void* arg0, int arg1) {
    if (arg0 != 0) {
        SeasonMatchEntryBaseMenu_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

void *SeasonMatchEntryMenu_Create(void *);

/* Opens the Season match entry. */
void *SeasonMatchEntryMenu_New(void *arg0) {
    void *p = Memory_New(0x2BC0);
    if (p != 0) {
        p = SeasonMatchEntryMenu_Create(p);
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
    }
    return p;
}

extern void SeasonMatchEntryBaseMenu_RequestFiles(void *);
extern void SeasonMatchEntryBaseMenu_Release(void *);

/* Clears the controls from the Season match entry. */
void SeasonMatchEntryMenu_Release(void *arg0) {
    SeasonMatchEntryBaseMenu_Release(arg0);
}

/* Loads the resources for the Season match entry. */
void SeasonMatchEntryMenu_RequestFiles(void *arg0) {
    s32 v;
    SeasonMatchEntryBaseMenu_RequestFiles(arg0);
    fn_1_DA864(Scene_GetManager(), ((u8 *)lbl_1_rodata_3FFD8));
    v = SeasonPicture_GetFile(0x11);
    Scene_AddFile(Scene_GetManager(), v);
}

extern void *DayGamesMenu_GetGameList(void *);
extern int DayGamesBoard_IsSimulationIdle(void);
extern void DayGamesBoard_ShowCurrentGame(void);
extern void *BackupMatchRoster_Create(void *);
extern void BackupMatchRoster_SetupAndRestore(void *);
extern void BackupMatchRoster_Destroy(void *, int);
extern void *lbl_1_data_15865C[];
extern void *lbl_1_data_158668[];
extern void SeasonMatchEntryMenu_EnterAllStarFlow(void *);

#pragma cplusplus on
/* Initializes the match entry and opens the All-Star flow for eligible play styles. */
extern "C" void SeasonMatchEntryMenu_Init(VObj652B *arg0) {
    SeasonScreen_Init(arg0);
    Season_GetCalendar();
    if (Season_IsAllStarDay() != 0 && (s32)Season_GetPlayStyle() != 2) {
        SeasonSceneAudio_FadeOutMusic();
        LineupBackup_Free();
        arg0->vfC0(0x19B, 0);
        Screen_SetState(arg0, 7);
    }
}
#pragma cplusplus reset

/* Builds the Season match entry. */
void SeasonMatchEntryMenu_Build(u8 *arg0) {
    void *p;
    SeasonMatchEntryBaseMenu_Build(arg0);
    DayGamesMenu_SetAutoLeave(arg0, 0);
    p = SeasonPicture_New(arg0, (void *)fn_1_CC724(arg0));
    ((SeasonMatchEntryMenu *)arg0)->unk2BB4 = p;
    SeasonPicture_SetKind(((SeasonMatchEntryMenu *)arg0)->unk2BB4, 0x11, Season_GetUserTeam());
    fn_1_5EDA00(((SeasonMatchEntryMenu *)arg0)->unk2BB4);
    SeasonPicture_SetVisible(((SeasonMatchEntryMenu *)arg0)->unk2BB4, 0);
}

s32 fn_1_652C34(void) {
    return 8;
}

#pragma cplusplus on
/* Updates the Season match entry. */
extern "C" void SeasonMatchEntryMenu_Update(Unk652C3C *self) {
    SeasonMatchEntryBaseMenu_Update(self);
    (self->*self->cb)();
}
#pragma cplusplus reset

/* Checks whether the match entry slide and its panel have finished leaving. */
s32 SeasonMatchEntryMenu_IsLeaveReady(void *arg0) {
    if (Screen_IsLeaveOver(arg0) != 0) {
        void *p = ((SeasonMatchEntryMenu *)arg0)->unk2BB4;
        if (p != 0) {
            if (SeasonPicture_IsMoving(p) != 0) {
                return 0;
            }
        }
        return 1;
    }
    return 0;
}

void SeasonMatchEntryMenu_StepNone(void) {
}

/* Starts the All-Star entry panel when the lineup condition is met. */
void SeasonMatchEntryMenu_StartAllStarPanel(u8 *arg0) {
    DayGamesMenu_GetGameList(arg0);
    if (DayGamesBoard_IsSimulationIdle() != 0) {
        SeasonPicture_StartEnter(((SeasonMatchEntryMenu *)arg0)->unk2BB4);
        SeasonPicture_SetVisible(((SeasonMatchEntryMenu *)arg0)->unk2BB4, 1);
        *(struct Rod12 *)(arg0 + 0x2BA8) = (*(struct Rod12 *)lbl_1_data_15865C);
    }
}

#pragma cplusplus on
/* Waits for the panel to finish and enters the All-Star flow. */
extern "C" void SeasonMatchEntryMenu_FinishAllStarPanel(u8 *arg0) {
    if (SeasonPicture_IsMoving(((SeasonMatchEntryMenu *)arg0)->unk2BB4) == 0) {
        SeasonPicture_StartLeave(((SeasonMatchEntryMenu *)arg0)->unk2BB4);
        DayGamesMenu_GetGameList(arg0);
        DayGamesBoard_ShowCurrentGame();
        SeasonMatchEntryMenu_EnterAllStarFlow(arg0);
        ((Unk652C3C *)arg0)->cb = *(void (Unk652C3C::**)())&(*(struct Rod12 *)lbl_1_data_158668);
    }
}

/* Prepares the next match and opens the All-Star scene. */
extern "C" void SeasonMatchEntryMenu_EnterAllStarFlow(void *arg0) {
    char buf[0x1E04];
    BackupMatchRoster_Create(buf);
    BackupMatchRoster_SetupAndRestore(buf);
    ((VObj652B *)arg0)->vfC0(0x19B, 0);
    Screen_SetState(arg0, 7);
    BackupMatchRoster_Destroy(buf, -1);
}
extern "C" void SeasonScreen_Init(void *);

const s32 lbl_1_rodata_3FFD8[4] = { FILE_season_picture_common, FILE_season_picture_logo, FILE_season_picture_text, 0 };
#pragma cplusplus reset

extern void Screen_SetState(void *, int);

#pragma cplusplus on
extern "C" void *Season_GetCalendar(void);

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

#undef self
#pragma cplusplus on
#undef p
#pragma cplusplus reset

#pragma cplusplus on
MenuCallback lbl_1_data_158558[62] = {
    0, 0, (MenuCallback)SeasonMatchEntryBaseMenu_Destroy, (MenuCallback)UpdateTask_TryCast, (MenuCallback)Screen_ForgetChild,
    (MenuCallback)Screen_RunState, (MenuCallback)SeasonMatchEntryBaseMenu_Release, (MenuCallback)SeasonScreen_Init,
    (MenuCallback)SeasonScreen_AreFilesReady, (MenuCallback)SeasonMatchEntryBaseMenu_RequestFiles, (MenuCallback)Screen_WaitFiles,
    (MenuCallback)Screen_StartBuild, (MenuCallback)SeasonMatchEntryBaseMenu_Build, (MenuCallback)Screen_UpdateEnter,
    (MenuCallback)SeasonMatchEntryBaseMenu_Update, (MenuCallback)SeasonScreen_UpdateLeave, (MenuCallback)ScreenBase_UpdateDone,
    (MenuCallback)ScreenBase_UpdateExtraState, (MenuCallback)Screen_UpdateSheet, (MenuCallback)Screen_EndSheet,
    (MenuCallback)SeasonScreen_UpdateHelpOverlay, (MenuCallback)Screen_UpdateHide, (MenuCallback)fn_1_230DD0,
    (MenuCallback)Screen_UpdateReturn, (MenuCallback)DayGamesMenu_FinishPictureBuild, (MenuCallback)MenuScreen_OpenSheet,
    (MenuCallback)MenuScreen_ShowSheet, (MenuCallback)MenuScreen_HideSheet,
    (MenuCallback)Screen_ShowMainLayers, (MenuCallback)Screen_Suspend, (MenuCallback)Screen_Resume,
    (MenuCallback)ScreenBase_OnSuspend, (MenuCallback)ScreenBase_OnResume, (MenuCallback)fn_1_14348, (MenuCallback)fn_1_14344,
    (MenuCallback)DayGamesMenu_Refresh, (MenuCallback)Screen_StartSlideIn, (MenuCallback)fn_1_14340,
    (MenuCallback)fn_1_1433C, (MenuCallback)Screen_IsEnterOver, (MenuCallback)fn_1_17308,
    (MenuCallback)fn_1_14338, (MenuCallback)fn_1_14334, (MenuCallback)Screen_StartSlideOut,
    (MenuCallback)fn_1_14330, (MenuCallback)Screen_IsLeaveOver, (MenuCallback)fn_1_14328,
    (MenuCallback)Screen_GoBack, (MenuCallback)Screen_SetNextScene, (MenuCallback)fn_1_14320,
    (MenuCallback)Screen_GoToNextScene, (MenuCallback)fn_1_1431C, (MenuCallback)fn_1_10CA0,
    (MenuCallback)MenuScreen_BuildBackground, (MenuCallback)MenuScreen_BuildParts, (MenuCallback)fn_1_5DBCA4,
    (MenuCallback)fn_1_34748, (MenuCallback)SeasonScreen_BuildSceneHelp,
    (MenuCallback)SeasonScreen_HasSceneHelpMode, (MenuCallback)SeasonScreen_GetSceneHelpMode, (MenuCallback)fn_1_5DBD80,
    (MenuCallback)DayGamesMenu_Finish,
};

void *lbl_1_data_158650[3] = { 0, (void *)0xffffffff, (void *)SeasonMatchEntryMenu_StartAllStarPanel };

void *lbl_1_data_15865C[3] = { 0, (void *)0xffffffff, (void *)SeasonMatchEntryMenu_FinishAllStarPanel };

void *lbl_1_data_158668[4] = { 0, (void *)0xffffffff, (void *)SeasonMatchEntryMenu_StepNone, 0 };

MenuCallback lbl_1_data_158678[62] = {
    0, 0, (MenuCallback)SeasonMatchEntryMenu_Destroy, (MenuCallback)UpdateTask_TryCast,
    (MenuCallback)Screen_ForgetChild, (MenuCallback)Screen_RunState,
    (MenuCallback)SeasonMatchEntryMenu_Release, (MenuCallback)SeasonMatchEntryMenu_Init,
    (MenuCallback)SeasonScreen_AreFilesReady, (MenuCallback)SeasonMatchEntryMenu_RequestFiles,
    (MenuCallback)Screen_WaitFiles, (MenuCallback)Screen_StartBuild, (MenuCallback)SeasonMatchEntryMenu_Build,
    (MenuCallback)Screen_UpdateEnter, (MenuCallback)SeasonMatchEntryMenu_Update,
    (MenuCallback)SeasonScreen_UpdateLeave, (MenuCallback)ScreenBase_UpdateDone, (MenuCallback)ScreenBase_UpdateExtraState,
    (MenuCallback)Screen_UpdateSheet, (MenuCallback)Screen_EndSheet,
    (MenuCallback)SeasonScreen_UpdateHelpOverlay, (MenuCallback)Screen_UpdateHide, (MenuCallback)fn_1_230DD0,
    (MenuCallback)Screen_UpdateReturn, (MenuCallback)DayGamesMenu_FinishPictureBuild, (MenuCallback)MenuScreen_OpenSheet,
    (MenuCallback)MenuScreen_ShowSheet, (MenuCallback)MenuScreen_HideSheet,
    (MenuCallback)Screen_ShowMainLayers, (MenuCallback)Screen_Suspend, (MenuCallback)Screen_Resume,
    (MenuCallback)ScreenBase_OnSuspend, (MenuCallback)ScreenBase_OnResume, (MenuCallback)fn_1_14348, (MenuCallback)fn_1_14344,
    (MenuCallback)DayGamesMenu_Refresh, (MenuCallback)Screen_StartSlideIn, (MenuCallback)fn_1_14340,
    (MenuCallback)fn_1_1433C, (MenuCallback)Screen_IsEnterOver, (MenuCallback)fn_1_17308,
    (MenuCallback)fn_1_14338, (MenuCallback)fn_1_14334, (MenuCallback)Screen_StartSlideOut,
    (MenuCallback)fn_1_14330, (MenuCallback)SeasonMatchEntryMenu_IsLeaveReady, (MenuCallback)fn_1_14328,
    (MenuCallback)Screen_GoBack, (MenuCallback)Screen_SetNextScene, (MenuCallback)fn_1_14320,
    (MenuCallback)Screen_GoToNextScene, (MenuCallback)fn_1_1431C, (MenuCallback)fn_1_10CA0,
    (MenuCallback)MenuScreen_BuildBackground, (MenuCallback)MenuScreen_BuildParts, (MenuCallback)fn_1_5DBCA4,
    (MenuCallback)fn_1_34748, (MenuCallback)SeasonScreen_BuildSceneHelp,
    (MenuCallback)SeasonScreen_HasSceneHelpMode, (MenuCallback)SeasonScreen_GetSceneHelpMode, (MenuCallback)fn_1_652C34,
    (MenuCallback)DayGamesMenu_Finish,
};
#pragma cplusplus reset
#pragma dont_inline reset
#pragma use_lmw_stmw reset
