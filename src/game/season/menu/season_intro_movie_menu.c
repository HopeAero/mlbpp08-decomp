/* SeasonIntroMovieMenu. Code from 0x65A5F8 to 0x65AAA4 of ovl_main. */
#include "common.h"
#include "game/roster/offset_of.h"
#include "engine/file/files.h"
#include "game/types.h"
#include "game/season/types.h"
#include "game/season/menu/types.h"
#include "game/screen.h"
#include "engine/2d/update_task.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "engine/gfx/movie.h"
#include "engine/math/math.h"
#include "engine/system/scene.h"
#include "game/arrange/pitcher_select_menu.h"
#include "game/season/season_mode_task.h"
#include "game/season/ui/travel_map.h"
#include "game/life/life_position_panel.h"
#include "game/match/game_root.h"

typedef void (*MenuCallback)(void);

#pragma cplusplus on
extern "C" void Screen_Update(void *);
#pragma cplusplus reset
typedef struct Unk435214 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Unk435214;
typedef struct Unk435214Tbl {
    Unk435214 e[2];
} Unk435214Tbl;

extern s32 Input_IsAcceptPressed(s32);
extern void Screen_SetState(void *, int);
extern void *SeasonScreen_Create(void *);
extern s32 Input_IsCancelPressed(s32);
extern void Camera_Destroy(void *, int);
extern void MovieView_Destroy(void *, int);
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
s32 Screen_GetLayer(void *, s32);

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
extern void SeasonIntroMovieMenu_Build(u8 *arg0);
extern void *SeasonIntroMovieMenu_Destroy(void *arg0, s32 arg1);
#pragma cplusplus on
extern "C" void SeasonIntroMovieMenu_Init(struct Obj661704 *arg0);
#pragma cplusplus reset
extern void SeasonIntroMovieMenu_Release(u8 *arg0);
extern void SeasonIntroMovieMenu_RequestFiles(void *arg0);
#pragma cplusplus on
extern "C" void SeasonIntroMovieMenu_Update(struct Ptmf655A20 *arg0);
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
extern "C" void SeasonIntroMovieMenu_WaitMovieLoad(struct L65A9_Obj *arg0);
extern "C" void SeasonIntroMovieMenu_WaitMovieEnd(struct L65A9_Obj *arg0);
extern "C" s32 Screen_GetLayer(void *, s32);
extern "C" s32 Input_IsAcceptPressed(s32);
extern "C" s32 Input_IsCancelPressed(s32);
#pragma cplusplus reset

extern s32 Input_IsAcceptPressed(s32);

s32 Screen_GetLayer(void *, s32);

extern s32 Input_IsAcceptPressed(s32);
extern s32 Input_IsCancelPressed(s32);
extern void Screen_SetState(void *, int);

#pragma dont_inline on
#pragma use_lmw_stmw on
extern s32 Screen_GetLayer(void *, s32);
#pragma cplusplus on
extern "C" s32 Screen_GetLayer(void *, s32);

typedef struct { f32 v[4]; } __attribute__((aligned(16))) Vec657C18;
#pragma cplusplus reset

extern void Movie_StopOnError(void *);
extern s32 Movie_IsPlaying(void *);
extern s32 Movie_UpdateLoad(void *, const void *);
extern void SeasonIntroMovieMenu_SetStep(void *, s32);
extern const u8 lbl_1_rodata_40278[];
extern s32 Input_IsCancelPressed(s32);

extern void MenuScreen_Build(void *);
extern void MenuScreen_Init(void *);

extern void fn_1_E4D14(void *, int);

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

void *SeasonIntroMovieMenu_Create(void *);
extern MenuCallback lbl_1_data_159290[];

/* Opens the Season introduction. */
void SeasonIntroMovieMenu_New(void *arg0) {
    void *p = Memory_New(0x2FF0);
    void *q = p ? SeasonIntroMovieMenu_Create(p) : p;
    if (q != 0) {
        Task_Start(q, arg0, -1);
    }
}

typedef struct SeasonIntroMovieMenu {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 pad4[0x2B94];
    /* 2B98 */ u8 obj2B98[0xC];
    /* 2BA4 */ s32 unk2BA4;
    /* 2BA8 */ u8 pad2BA8[0x8];
    /* 2BB0 */ u8 obj2BB0[0x50];
    /* 2C00 */ u8 obj2C00[0x100];
    /* 2D00 */ u8 obj2D00[0x2C0];
    /* 2FC0 */ u8 obj2FC0[0x4];
} SeasonIntroMovieMenu;
/* Prepares the Season introduction. */
#pragma dont_inline reset
void *SeasonIntroMovieMenu_Create(void *arg0) {
    SeasonScreen_Create(arg0);
    ((SeasonIntroMovieMenu *)arg0)->vtable = ((u8 *)lbl_1_data_159290);
    ((SeasonIntroMovieMenu *)arg0)->unk2BA4 = -1;
    MovieView_Create(((SeasonIntroMovieMenu *)arg0)->obj2BB0);
    Scene_Init(((SeasonIntroMovieMenu *)arg0)->obj2C00);
    Camera_Create(((SeasonIntroMovieMenu *)arg0)->obj2D00);
    Movie_Create(((SeasonIntroMovieMenu *)arg0)->obj2FC0);
    return arg0;
}

/* Cleans up the Season introduction. */
void *SeasonIntroMovieMenu_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        Movie_Destroy(((SeasonIntroMovieMenu *)arg0)->obj2FC0, -1);
        Camera_Destroy(((SeasonIntroMovieMenu *)arg0)->obj2D00, -1);
        Scene_Destroy(((SeasonIntroMovieMenu *)arg0)->obj2C00, -1);
        MovieView_Destroy(((SeasonIntroMovieMenu *)arg0)->obj2BB0, -1);
        SeasonScreen_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma cplusplus on
/* Initializes the Season introduction. */
extern "C" void SeasonIntroMovieMenu_Init(Obj661704 *arg0) {
    MenuScreen_Init(arg0);
    fn_1_E4D14(arg0->vfD0(), 0);
    fn_1_16070(arg0->vfD0(), 0);
    fn_1_CC7C8(arg0->vfD0(), 0);
    MenuScreen_SetHelpBarMark((u8 *)arg0->vfD0(), 0);
    if (((int (*)(void))SeasonModeTask_Get)()) {
        SeasonModeTask_Close();
    }
}
#pragma cplusplus reset
extern void Movie_InitPlayer(void *);
extern void Camera_SetMode(void *, int);
extern void MovieView_SetMovie(void *, void *);

/* Clears the controls from the Season introduction. */
void SeasonIntroMovieMenu_Release(u8 *arg0) {
    fn_1_E4D1C();
    Movie_Release(((SeasonIntroMovieMenu *)arg0)->obj2FC0);
}

/* Loads the resources for the Season introduction. */
void SeasonIntroMovieMenu_RequestFiles(void *arg0) { fn_1_230268(arg0); }

/* Builds the Season introduction. */
void SeasonIntroMovieMenu_Build(u8 *arg0) {
    MenuScreen_Build(arg0);
    Movie_InitPlayer(((SeasonIntroMovieMenu *)arg0)->obj2FC0);
    Screen_AttachNode(((SeasonIntroMovieMenu *)arg0)->obj2C00, (void *)Screen_GetLayer(arg0, 0xD));
    Screen_AttachNode(((SeasonIntroMovieMenu *)arg0)->obj2D00, arg0 + OFFSET_OF(SeasonIntroMovieMenu, obj2C00));
    Camera_SetMode(arg0 + OFFSET_OF(SeasonIntroMovieMenu, obj2D00), 3);
    Screen_AttachNode(((SeasonIntroMovieMenu *)arg0)->obj2BB0, arg0 + OFFSET_OF(SeasonIntroMovieMenu, obj2C00));
    MovieView_SetMovie(arg0 + OFFSET_OF(SeasonIntroMovieMenu, obj2BB0), arg0 + OFFSET_OF(SeasonIntroMovieMenu, obj2FC0));
    SeasonIntroMovieMenu_SetStep(arg0, 0);
}

#pragma cplusplus on
/* Updates the Season introduction. */
extern "C" void SeasonIntroMovieMenu_Update(Ptmf655A20 *arg0) {
    Screen_Update(arg0);
    (arg0->*(arg0->pmf))();
}
#pragma cplusplus reset

extern __declspec(section ".rodata") void *lbl_1_rodata_40290[];
void SeasonIntroMovieMenu_InstallStepMethod(void *arg0, Unk435214 arg1);

#pragma dont_inline on
void SeasonIntroMovieMenu_SetStep(void *arg0, s32 arg1) {
    Unk435214Tbl tbl;
    ((SeasonIntroMovieMenu *)arg0)->unk2BA4 = arg1;
    tbl = *(Unk435214Tbl *)((u8 *)lbl_1_rodata_40290);
    SeasonIntroMovieMenu_InstallStepMethod(arg0, tbl.e[arg1]);
}

void SeasonIntroMovieMenu_InstallStepMethod(void *__restrict arg0, Unk435214 arg1) {
    Unk435214 *__restrict dst = (Unk435214 *)(((SeasonIntroMovieMenu *)arg0)->obj2B98);
    Unk435214 *__restrict src = &arg1;
    dst->unk0 = src->unk0;
    dst->unk4 = src->unk4;
    dst->unk8 = src->unk8;
}

#pragma cplusplus on
struct L65A9_Obj : VObj652B { char pad0[0x2FC0 - 4]; char m2FC0[1]; };
#pragma dont_inline reset

extern "C" void SeasonIntroMovieMenu_WaitMovieLoad(L65A9_Obj *arg0) {
    switch (Movie_UpdateLoad(arg0->m2FC0, lbl_1_rodata_40278)) {
    case 0:
        Movie_SetPlay(arg0->m2FC0, 1);
        SeasonIntroMovieMenu_SetStep(arg0, 1);
        break;
    case 1:
        arg0->vfC0(0xBF, 0);
        Screen_SetState(arg0, 7);
        LoadingSign_Show(1);
        break;
    }
}

extern "C" void SeasonIntroMovieMenu_WaitMovieEnd(L65A9_Obj *arg0) {
    Movie_StopOnError(arg0->m2FC0);
    if (Movie_IsPlaying(arg0->m2FC0) == 0 || Input_IsAcceptPressed(0) != 0 || Input_IsCancelPressed(0) != 0) {
        arg0->vfC0(0xBF, 0);
        Screen_SetState(arg0, 7);
        LoadingSign_Show(1);
    }
}
#pragma cplusplus reset

extern void SeasonIntroMovieMenu_SetStep(void *, s32);

void Screen_Update(void *);

s32 Screen_GetLayer(void *, s32);

const u8 lbl_1_rodata_40278[24] = {
    47, 109, 111, 118, 105, 101, 47, 115, 101, 97, 95, 111, 112, 46, 116, 104, 112, 0, 0, 0, 0, 0, 0, 0
};

__declspec(section ".rodata") void * lbl_1_rodata_40290[6] = {
    0, (void *)0xffffffff, (void *)SeasonIntroMovieMenu_WaitMovieLoad, 0, (void *)0xffffffff, (void *)SeasonIntroMovieMenu_WaitMovieEnd
};

#undef self
#pragma cplusplus on
extern "C" s32 Input_IsAcceptPressed(s32);
extern "C" s32 Input_IsCancelPressed(s32);
#undef p
#pragma cplusplus reset

#pragma cplusplus on
MenuCallback lbl_1_data_159290[60] = {
    0, 0, (MenuCallback)SeasonIntroMovieMenu_Destroy, (MenuCallback)UpdateTask_TryCast,
    (MenuCallback)Screen_ForgetChild, (MenuCallback)Screen_RunState,
    (MenuCallback)SeasonIntroMovieMenu_Release, (MenuCallback)SeasonIntroMovieMenu_Init,
    (MenuCallback)SeasonScreen_AreFilesReady, (MenuCallback)SeasonIntroMovieMenu_RequestFiles,
    (MenuCallback)Screen_WaitFiles, (MenuCallback)Screen_StartBuild, (MenuCallback)SeasonIntroMovieMenu_Build,
    (MenuCallback)Screen_UpdateEnter, (MenuCallback)SeasonIntroMovieMenu_Update,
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
