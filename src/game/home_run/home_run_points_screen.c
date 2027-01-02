/* HomeRunPointsScreen. Code from 0x333360 to 0x33353C of ovl_main. */
#include "common.h"
#include "game/match/field/field_play.h"
#include "game/types.h"
#include "game/home_run/types.h"
#include "engine/2d/update_task.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "game/match/game_root.h"
#include "game/edit/looks_editor.h"
#include "game/menu/name_keyboard.h"
#include "game/season/ui/travel_map.h"
#include "game/ui/number_text.h"
#include "game/ui/points_screen.h"
#include "game/match/injury_scene.h"
#include "game/arrange/home_stadium_menu.h"
#include "game/match/at_bat/at_bat_state.h"
#include "game/match/match_state.h"
extern __declspec(noinline) s32 CpuField_RollJump(void);
extern __declspec(noinline) s32 Ball_IsFoulPoint(f32, f32);

#pragma cplusplus on
struct VObjC333464 {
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
    virtual void vfB8(); virtual void vfBC(); virtual void vfC0(s32, s32);
    virtual void vfC4(); virtual void vfC8(); virtual void vfCC(); virtual void vfD0();
    virtual void vfD4(); virtual void vfD8(); virtual s32 vfDC();
};
#pragma cplusplus reset

extern FieldPlay *gField;
static inline s32 fn_1_368894_chk(s32 i) {
    return gField->runner[i].flags & 0x8000;
}
extern void *gMatch;
static inline s32 fn_1_339F08_noFlags(void) {
    u8 *p = (u8 *)gMatch;
    if (((MatchState *)p)->unk1E == 0 && ((MatchState *)p)->strikes == 0 && ((MatchState *)p)->balls == 0 && ((MatchState *)p)->outs == 0) {
        return 1;
    }
    return 0;
}
static inline s32 fn_1_368984_check(void) {
    u8 *p = ((void *)gField);
    s32 i;
    for (i = 0; i < 4; i++) {
        if (((FieldPlay *)p)->runner[i].flags < 0) {
            return 0;
        }
    }
    return 1;
}
#pragma cplusplus on
static inline void releaseState3797F0(VObj3858A4 *self) {
    if (self) {
        self->vf08();
    }
}
static inline void setVisible3797F0(VObj3858A4 *self, int visible) {
    self->vf10(visible);
}
#pragma cplusplus reset

/* split prep (CpuField_Reset): */

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma fp_contract off

#pragma fp_contract reset
#pragma cplusplus reset

extern void *lbl_1_data_125F00[];
extern void *HomeRunPointsScreen_Create(void *);
#pragma cplusplus on
#pragma opt_propagation off
#pragma opt_lifetimes off
#pragma scheduling off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma scheduling reset
#pragma opt_lifetimes reset
#pragma opt_propagation reset
#pragma cplusplus reset

void *HomeRunPointsScreen_New(void *arg0) {
    void *p = Memory_NewInHeap(0x3C60, 1);
    if (p != 0) {
        p = HomeRunPointsScreen_Create(p);
    }
    if (p == 0) {
        return 0;
    }
    Task_Start(p, arg0, -1);
    return p;
}

void *HomeRunPointsScreen_Create(void *arg0) {
    PointsScreen_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_125F00);
    LoadingSign_Show(0);
    return arg0;
}

s32 HomeRunPointsScreen_GetPoints(void) {
    extern u8 *gAtBat;
    return ((AtBatState *)gAtBat)->homeRuns * 30 + *(u32 *)HomeRunMode_GetCurrentResult() / 20;
}

#pragma cplusplus on
extern "C" void HomeRunPointsScreen_StartEnter(VObjC333464 *arg0) {
    if (arg0->vfDC() <= 0) {
        Screen_SetState(arg0, 7);
        arg0->vfC0(0x3A, 0);
    }
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void HomeRunPointsScreen_GoToNextScene(VObj3334CC *arg0) {
    arg0->vfC0(0x3A, 0);
}
#pragma cplusplus reset
extern void *PointsScreen_Destroy(void *, s32);
s32 HomeRunPointsScreen_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        PointsScreen_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

extern void PointsScreen_Update(void *);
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
void *lbl_1_data_125F00[58] = {
    0, 0, (void *)HomeRunPointsScreen_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)fn_1_E4D1C, (void *)MenuScreen_Init, (void *)Screen_AreFilesReady, (void *)PointsScreen_LoadFiles,
    (void *)Screen_WaitFiles, (void *)PointsScreen_StartBuild, (void *)PointsScreen_Build,
    (void *)Screen_UpdateEnter, (void *)PointsScreen_Update, (void *)Screen_UpdateLeave, (void *)ScreenBase_UpdateDone,
    (void *)ScreenBase_UpdateExtraState, (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay,
    (void *)Screen_UpdateHide, (void *)fn_1_230DD0, (void *)Screen_UpdateReturn, (void *)MenuScreen_CompilePictures,
    (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet,
    (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend,
    (void *)ScreenBase_OnResume, (void *)HomeRunPointsScreen_StartEnter, (void *)fn_1_14344, (void *)PointsScreen_EndEnter,
    (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver,
    (void *)fn_1_E1C94, (void *)fn_1_14338, (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330,
    (void *)Screen_IsLeaveOver, (void *)fn_1_14328, (void *)Screen_GoBack, (void *)Screen_SetNextScene,
    (void *)fn_1_14320, (void *)Screen_GoToNextScene, (void *)fn_1_1431C, (void *)fn_1_10CA0,
    (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts, (void *)HomeRunPointsScreen_GetPoints, (void *)HomeRunPointsScreen_GoToNextScene, 0
};
