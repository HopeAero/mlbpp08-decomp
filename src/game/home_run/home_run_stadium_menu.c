/* HomeRunStadiumMenu and HomeRunMode. Code from 0x339530 to 0x3397A4 of ovl_main. */
#include "common.h"
#include "engine/file/files.h"
#include "game/match/field/field_play.h"
#include "game/types.h"
#include "game/home_run/types.h"
#include "engine/2d/update_task.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "engine/file/file_data.h"
#include "game/arrange/home_stadium_menu.h"
#include "game/edit/looks_editor.h"
#include "game/menu/name_keyboard.h"
#include "game/roster/player_code.h"
#include "game/season/ui/travel_map.h"
#include "game/ui/number_text.h"
#include "game/menu/display_style_menu.h"
#include "game/home_run/home_run_stadium_menu_data.h"
extern __declspec(noinline) s32 CpuField_RollJump(void);
extern __declspec(noinline) s32 Ball_IsFoulPoint(f32, f32);
extern void *memset(void *, int, u32);

extern FieldPlay *gField;
static inline s32 fn_1_368894_chk(s32 i) {
    return gField->runner[i].flags & 0x8000;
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

#pragma opt_strength_reduction off

#pragma opt_strength_reduction reset

void *HomeRunStadiumMenu_New(void *arg0) {
    extern void *HomeRunStadiumMenu_Create(void *);
    void *p = Memory_NewInHeap(0x55B0, 1);
    if (p != 0) {
        p = HomeRunStadiumMenu_Create(p);
    }
    if (p == 0) {
        return 0;
    }
    Task_Start(p, arg0, -1);
    return p;
}

extern void *lbl_1_data_126278[];
#pragma cplusplus on
extern "C" VObj3334CC *HomeRunStadiumMenu_Create(VObj3334CC *arg0) {
    HomeStadiumMenu_Create(arg0);
    ((HomeRunStadiumMenu *)arg0)->unk0 = ((u8 *)lbl_1_data_126278);
    arg0->vfC0(0x1A1, 0);
    return arg0;
}
#pragma cplusplus reset

s32 HomeRunStadiumMenu_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        HomeStadiumMenu_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

extern void fn_1_32EF40(void);
extern void HomeRunMode_StartTry(void);
extern void *HomeRunStadiumMenu_GetChosen(void *arg0);
#pragma cplusplus on
extern "C" s32 HomeRunStadiumMenu_SelectOption(VObj3334CC *arg0) {
    HomeRunStadiumMenu_GetChosen(arg0);
    fn_1_32EF40();
    HomeRunMode_StartTry();
    arg0->vfC0(0x199, 0);
    return 1;
}
#pragma cplusplus reset

void *HomeRunStadiumMenu_GetChosen(void *arg0) {
    return (u8 *)arg0 + 0x5250 + ListCursor_GetIndex(((HomeRunStadiumMenu *)arg0)->obj5538) * 4;
}

void *gHomeRunMode[2];
extern u8 gMem1Heap[];
extern void *memset(void *, int, u32);
s32 HomeRunMode_AllocateMemory(void) {
    if (gHomeRunMode[0] != 0) {
        Memory_Free(gHomeRunMode[0]);
        gHomeRunMode[0] = 0;
    }
    if (gHomeRunMode[0] == 0) {
        gHomeRunMode[0] = Heap_Alloc(gMem1Heap, 0x2028, 0x20);
    }
    memset(gHomeRunMode[0], 0, 0x2028);
    return 1;
}
void HomeRunMode_FreeMemory(void) {
    if (gHomeRunMode[0] != 0) {
        Memory_Free(gHomeRunMode[0]);
        gHomeRunMode[0] = 0;
    }
}

#pragma cplusplus on
#pragma function_align 4
#pragma opt_unroll_loops off
#pragma opt_strength_reduction off

extern "C" void Screen_EndSheet(void *);
extern "C" void Screen_ForgetChild(void *, void *);
extern "C" void Screen_GoToNextScene(void *);
extern "C" void Screen_Resume(void *);
extern "C" void Screen_RunState(void *);
extern "C" void Screen_Suspend(void *);
extern "C" void Screen_UpdateReturn(void *);
extern "C" void Screen_UpdateSheet(void *);
void *lbl_1_data_126278[56] = {
    0, 0, (void *)HomeRunStadiumMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)HomeStadiumMenu_Release, (void *)HomeStadiumMenu_Init, (void *)Screen_AreFilesReady,
    (void *)HomeStadiumMenu_LoadFiles, (void *)HomeStadiumMenu_WaitFiles, (void *)Screen_StartBuild,
    (void *)HomeStadiumMenu_Start, (void *)Screen_UpdateEnter, (void *)HomeStadiumMenu_Update,
    (void *)HomeStadiumMenu_Leave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState, (void *)Screen_UpdateSheet,
    (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay, (void *)Screen_UpdateHide, (void *)fn_1_230DD0,
    (void *)Screen_UpdateReturn, (void *)MenuScreen_CompilePictures, (void *)MenuScreen_OpenSheet,
    (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers,
    (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)fn_1_14348,
    (void *)HomeStadiumMenu_UpdateScroll, (void *)HomeStadiumMenu_Refresh, (void *)Screen_StartSlideIn,
    (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver, (void *)fn_1_17308, (void *)fn_1_14338,
    (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver,
    (void *)HomeRunStadiumMenu_SelectOption, (void *)Screen_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320,
    (void *)Screen_GoToNextScene, (void *)fn_1_1431C, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground,
    (void *)MenuScreen_BuildParts, (void *)HomeStadiumMenu_Build
};
