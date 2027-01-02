/* SeasonExpansionChoiceMenu. Code from 0x6587C8 to 0x659188 of ovl_main. */
#include "common.h"
#include "game/roster/offset_of.h"
#include "engine/file/files.h"
#include "game/types.h"
#include "game/season/types.h"
#include "game/season/menu/types.h"
#include "engine/sound/sound.h"
#include "engine/2d/update_task.h"
#include "engine/system/engine.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "game/arrange/pitcher_select_menu.h"
#include "game/season/expansion_roster_lists.h"
#include "game/season/ui/travel_map.h"
#include "game/ui/panel.h"
#include "game/ui/stretch_frame.h"
#include "game/match/menu/batter_stats_panel.h"
#include "game/season/season_match_bonus.h"

typedef void (*MenuCallback)(void);

#pragma cplusplus on
extern "C" void Screen_Update(void *);
#pragma cplusplus reset

extern void *ListCursor_Create(void *);
extern s32 Input_IsAcceptPressed(s32);
extern void Screen_SetState(void *, int);
extern void *SeasonScreen_Create(void *);
extern void *Picture_AddFromFile(void *, s32, s32, s32);
void *ListCursor_Destroy(void *, s32);
extern s32 Input_IsCancelPressed(s32);
extern s32 Input_IsHelpPressed(void);
extern void SeasonScreen_OpenHelpOverlay(void *);
extern void Pane_SetPos(void *, void *);
extern void *Text_GetSeasonText(s32, s32);
extern void HelpBox_SetText(void *, void *);
extern void SeasonScreen_Init(void *);
void* fn_1_E4D1C();
#pragma cplusplus on
extern "C" void SeasonScreen_Init(void *);
#pragma cplusplus reset
extern void SeasonScreen_Build(void *);
extern void SeasonLayout_GetPicturePosition(void *, s32, s32);

extern void SeasonScreen_UpdateSceneAudio(void *);
typedef struct Unk54CB10 { s32 v[3]; } Unk54CB10;

s32 ListCursor_GetIndex(void *);
extern void Screen_SetState(void *, int);
void SeasonScreen_Build(void *);
void *Scene_GetManager(void);
void Scene_SetFiles(void *, void *, s32);
void fn_1_230268(void *);
void SeasonScreen_Refresh(void *);
void fn_1_14348(void *);
extern void *memset(void *, int, unsigned long);
void fn_1_17308(void *);

extern void SeasonScreen_FinishWithSound(void *, s32, s32);
extern void Screen_Update(void *);
s32 Screen_GetLayer(void *, s32);

extern void *SeasonScreen_Destroy(void *, s32);
s32 SeasonScreen_AreFilesReady(void *);
#pragma cplusplus on
extern "C" void SeasonScreen_Build(void *);
extern "C" void Screen_AddTitle(void *, s32, s32);
#pragma cplusplus reset

_1_649724(void *, Unk54CB10);
#pragma cplusplus on
extern "C" void SeasonLayout_GetIntegerBounds(void *, s32, s32, s32);
extern "C" s32 Rect_GetHeight(void *);
#pragma cplusplus reset

void ListCursor_InitLine(void *, int, int, int);

void SeasonScreen_Build(void *);
void Screen_AddTitle(void *, s32, s32);

void SeasonLayout_GetPicturePosition(void *, s32, s32);
void Pane_SetPos(void *, void *);
void *HelpBox_New(void *, s32, s32);
void SeasonLayout_GetIntegerBounds(void *, s32, s32, s32);
s32 Rect_GetWidth(void *);
s32 Rect_GetHeight(void *);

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
extern void SeasonExpansionChoiceMenu_Build(u8 *arg0);
extern void *SeasonExpansionChoiceMenu_Destroy(void *arg0, int arg1);
extern void SeasonExpansionChoiceMenu_Refresh(u8 *arg0);
extern void SeasonExpansionChoiceMenu_Release(u8 *arg0);
extern void SeasonExpansionChoiceMenu_RequestFiles(void *arg0);
#pragma cplusplus on
extern "C" void SeasonExpansionChoiceMenu_SelectExpansionOption(struct VObj652B *arg0);
#pragma cplusplus reset
extern void SeasonExpansionChoiceMenu_StartEnter(u8 *arg0);
extern void SeasonExpansionChoiceMenu_StartLeave(u8 *arg0);
#pragma cplusplus on
extern "C" void SeasonExpansionChoiceMenu_Update(struct Ptmf655A20 *arg0);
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
extern "C" void Screen_AddTitle(void *, s32, s32);
extern "C" s32 Screen_GetLayer(void *, s32);
extern "C" void SeasonLayout_GetPicturePosition(void *, s32, s32);
extern "C" void Pane_SetPos(void *, void *);
extern "C" s32 Input_IsAcceptPressed(s32);
extern "C" s32 Input_IsCancelPressed(s32);
#pragma cplusplus reset

extern s32 Input_IsAcceptPressed(s32);
extern void SeasonScreen_FinishWithSound(void *, s32, s32);

s32 Screen_GetLayer(void *, s32);

void SeasonScreen_Build(void *);
extern void *memset(void *, int, unsigned long);

#pragma cplusplus on
extern "C" f32 Math_GetRectHeight(const Rect655F5C &);
extern "C" f32 Math_GetRectWidth(const Rect655F5C &);
extern "C" void CursorFrame_SetSize(void *, f32, f32);
#pragma cplusplus reset

extern s32 Input_IsRightPressed(s32);
extern s32 Input_IsLeftPressed(s32);
extern s32 Input_IsAcceptPressed(s32);
extern s32 Input_IsCancelPressed(s32);
extern s32 Input_IsHelpPressed(void);
extern void SeasonScreen_OpenHelpOverlay(void *);
extern void Screen_SetState(void *, int);

#pragma dont_inline on
#pragma use_lmw_stmw on
extern s32 Screen_GetLayer(void *, s32);
#pragma cplusplus on
extern "C" s32 Screen_GetLayer(void *, s32);

typedef struct { f32 v[4]; } __attribute__((aligned(16))) Vec657C18;
#pragma cplusplus reset

extern s32 Input_IsCancelPressed(s32);
extern s32 Input_IsHelpPressed(void);
extern void SeasonScreen_OpenHelpOverlay(void *);

extern MenuCallback lbl_1_data_158DB0[];
void *SeasonExpansionChoiceMenu_Create(void *arg0);

/* Opens the expansion choice. */
#pragma dont_inline reset
void SeasonExpansionChoiceMenu_New(void *arg0) {
    void *p = Memory_New(0x2C30);
    void *q = p ? SeasonExpansionChoiceMenu_Create(p) : p;
    if (q != 0) {
        Task_Start(q, arg0, -1);
    }
}

typedef struct SeasonExpansionChoiceMenu {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 pad4[0x2B94];
    /* 2B98 */ u8 obj2B98[0xC];
    /* 2BA4 */ int unk2BA4;
    /* 2BA8 */ u8 obj2BA8[0x6C];
    /* 2C14 */ void *unk2C14;
    /* 2C18 */ void *unk2C18;
    /* 2C1C */ void *unk2C1C;
    /* 2C20 */ void *unk2C20;
    /* 2C24 */ u8 obj2C24[0x4];
} SeasonExpansionChoiceMenu;
/* Prepares the expansion choice. */
void *SeasonExpansionChoiceMenu_Create(void *arg0) {
    SeasonScreen_Create(arg0);
    ((SeasonExpansionChoiceMenu *)arg0)->vtable = ((u8 *)lbl_1_data_158DB0);
    ((SeasonExpansionChoiceMenu *)arg0)->unk2BA4 = -1;
    ListCursor_Create(((SeasonExpansionChoiceMenu *)arg0)->obj2BA8);
    *(int *)((u8 *)&((SeasonExpansionChoiceMenu *)arg0)->unk2C14) = 0;
    *(int *)((u8 *)&((SeasonExpansionChoiceMenu *)arg0)->unk2C18) = 0;
    memset((u8 *)&((SeasonExpansionChoiceMenu *)arg0)->unk2C1C, 0, 8);
    memset(((SeasonExpansionChoiceMenu *)arg0)->obj2C24, 0, 8);
    return arg0;
}

/* Cleans up the expansion choice. */
void *SeasonExpansionChoiceMenu_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        ListCursor_Destroy(((SeasonExpansionChoiceMenu *)arg0)->obj2BA8, -1);
        SeasonScreen_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus on
/* Clears the controls from the expansion choice. */
extern "C" void SeasonExpansionChoiceMenu_Release(u8 *arg0) {
    s32 i;
    fn_1_E4D1C(arg0);
    for (i = 0; i < 2; i++) {
        if (*(Obj657618 **)(arg0 + i * 4 + OFFSET_OF(SeasonExpansionChoiceMenu, unk2C1C)) != 0) {
            delete *(Obj657618 **)(arg0 + i * 4 + OFFSET_OF(SeasonExpansionChoiceMenu, unk2C1C));
            *(Obj657618 **)(arg0 + i * 4 + OFFSET_OF(SeasonExpansionChoiceMenu, unk2C1C)) = 0;
        }
    }
    for (i = 0; i < 2; i++) {
        if (*(Obj657618 **)(arg0 + i * 4 + OFFSET_OF(SeasonExpansionChoiceMenu, obj2C24)) != 0) {
            delete *(Obj657618 **)(arg0 + i * 4 + OFFSET_OF(SeasonExpansionChoiceMenu, obj2C24));
            *(Obj657618 **)(arg0 + i * 4 + OFFSET_OF(SeasonExpansionChoiceMenu, obj2C24)) = 0;
        }
    }
    if (((Obj657618 *)((SeasonExpansionChoiceMenu *)arg0)->unk2C14) != 0) {
        delete ((Obj657618 *)((SeasonExpansionChoiceMenu *)arg0)->unk2C14);
        *(Obj657618 **)((u8 *)&((SeasonExpansionChoiceMenu *)arg0)->unk2C14) = 0;
    }
    if (((Obj657618 *)((SeasonExpansionChoiceMenu *)arg0)->unk2C18) != 0) {
        delete ((Obj657618 *)((SeasonExpansionChoiceMenu *)arg0)->unk2C18);
        *(Obj657618 **)((u8 *)&((SeasonExpansionChoiceMenu *)arg0)->unk2C18) = 0;
    }
}

/* Starts the entrance to the expansion choice. */
extern "C" void SeasonExpansionChoiceMenu_StartEnter(u8 *arg0) {
    fn_1_14348(arg0);
    (((VObj64B *)((SeasonExpansionChoiceMenu *)arg0)->unk2C14))->vf10(0);
}

/* Refreshes the expansion choice. */
extern "C" void SeasonExpansionChoiceMenu_Refresh(u8 *arg0) {
    SeasonScreen_Refresh(arg0);
    (((VObj64B *)((SeasonExpansionChoiceMenu *)arg0)->unk2C14))->vf10(1);
}

/* Starts leaving the expansion choice. */
extern "C" void SeasonExpansionChoiceMenu_StartLeave(u8 *arg0) {
    fn_1_17308(arg0);
    (((VObj64B *)((SeasonExpansionChoiceMenu *)arg0)->unk2C14))->vf10(0);
}
#pragma cplusplus reset

void SeasonExpansionChoiceMenu_BuildChoiceControls(void *);
void SeasonExpansionChoiceMenu_RefreshOptionHelp(void *);
void SeasonExpansionChoiceMenu_SetStep(void *, s32);
extern const s32 lbl_1_rodata_40128[];

/* Loads the resources for the expansion choice. */
void SeasonExpansionChoiceMenu_RequestFiles(void *arg0) {
    fn_1_230268(arg0);
    Scene_SetFiles(Scene_GetManager(), ((u8 *)lbl_1_rodata_40128), 1);
}

/* Builds the expansion choice. */
void SeasonExpansionChoiceMenu_Build(u8 *arg0) {
    SeasonScreen_Build(arg0);
    Screen_AddTitle(arg0, FILE_season_opening_modeselect, 0x4000018C);
    ListCursor_InitLine(((SeasonExpansionChoiceMenu *)arg0)->obj2BA8, 2, 1, 0);
    SeasonExpansionChoiceMenu_BuildChoiceControls(arg0);
    SeasonExpansionChoiceMenu_RefreshOptionHelp(arg0);
    SeasonExpansionChoiceMenu_SetStep(arg0, 0);
}

#pragma cplusplus on
/* Updates the expansion choice. */
extern "C" void SeasonExpansionChoiceMenu_Update(Ptmf655A20 *arg0) {
    Screen_Update(arg0);
    (arg0->*(arg0->pmf))();
}
#pragma cplusplus reset

extern __declspec(section ".rodata") void *lbl_1_rodata_40130[];
void SeasonExpansionChoiceMenu_SetStep(void *, s32);
void SeasonExpansionChoiceMenu_InstallStepMethod(void *, Unk55CDA8);

/* Selects the active step for the expansion choice display. */
void SeasonExpansionChoiceMenu_SetStep(void *arg0, s32 arg1) {
    Unk55CDA8 tbl[1];
    *(s32 *)&((SeasonExpansionChoiceMenu *)arg0)->unk2BA4 = arg1;
    tbl[0] = ((Unk55CDA8 *)lbl_1_rodata_40130)[0];
    SeasonExpansionChoiceMenu_InstallStepMethod(arg0, tbl[arg1]);
}

/* Stores the input action for the current expansion choice step. */
void SeasonExpansionChoiceMenu_InstallStepMethod(void *__restrict arg0, Unk55CDA8 arg1) {
    Unk55CDA8 *__restrict src = &arg1;
    Unk55CDA8 *__restrict dst = (Unk55CDA8 *)(((SeasonExpansionChoiceMenu *)arg0)->obj2B98);
    dst->unk0 = src->unk0;
    dst->unk4 = src->unk4;
    dst->unk8 = src->unk8;
}
#pragma cplusplus on
extern "C" s32 Input_IsLeftPressed(s32);
extern "C" s32 Input_IsRightPressed(s32);
extern "C" s32 ListCursor_MoveLeft(void *);
extern "C" s32 ListCursor_MoveRight(void *);
extern "C" void SeasonSetup_SetExpansionOptions(void *, s32, s32);
extern "C" void Screen_SetState(void *, int);
extern "C" void SeasonExpansionChoiceMenu_RefreshOptionHelp(void *);

/* Accepts the player's decision on whether to set up expansion teams. */
extern "C" void SeasonExpansionChoiceMenu_SelectExpansionOption(VObj652B *arg0) {
    u8 *p = (u8 *)arg0;
    if (Input_IsLeftPressed(0) != 0) {
        if (ListCursor_MoveLeft(((SeasonExpansionChoiceMenu *)p)->obj2BA8) != 0) {
            SeasonExpansionChoiceMenu_RefreshOptionHelp(arg0);
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsRightPressed(0) != 0) {
        if (ListCursor_MoveRight(((SeasonExpansionChoiceMenu *)p)->obj2BA8) != 0) {
            SeasonExpansionChoiceMenu_RefreshOptionHelp(arg0);
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsAcceptPressed(0) != 0) {
        if (ListCursor_GetIndex(((SeasonExpansionChoiceMenu *)p)->obj2BA8) == 0) {
            arg0->vfC0(0xC4, 0);
            SeasonSetup_SetExpansionOptions(SeasonSetup_Get(), 0, 0);
        } else if (ListCursor_GetIndex(p + OFFSET_OF(SeasonExpansionChoiceMenu, obj2BA8)) == 1) {
            arg0->vfC0(0xC1, 0);
            SeasonSetup_SetExpansionOptions(SeasonSetup_Get(), 1, 0);
            SeasonExpansionRoster_PickPresetClubs();
        }
        Sound_PlayEffect(Engine_GetSound(), 0x1001);
        Screen_SetState(arg0, 7);
    } else if (Input_IsCancelPressed(0) != 0) {
        SeasonScreen_FinishWithSound(arg0, 0, 1);
    } else if (Input_IsHelpPressed() != 0) {
        SeasonScreen_OpenHelpOverlay(arg0);
    }
}

/* Highlights the active expansion choice and updates its help text. */
extern "C" void SeasonExpansionChoiceMenu_RefreshOptionHelp(void *self) {
    u8 *arg0 = (u8 *)self;
    u8 *p;
    s32 idx = ListCursor_GetIndex(((SeasonExpansionChoiceMenu *)arg0)->obj2BA8);
    p = (u8 *)&((SeasonExpansionChoiceMenu *)arg0)->vtable + idx * 4;
    CursorFrame_SetSize(((SeasonExpansionChoiceMenu *)arg0)->unk2C14, Math_GetRectWidth((*(VObj655F5C * *)((SeasonExpansionChoiceMenu *)p)->obj2C24)->vf38()), Math_GetRectHeight((*(VObj655F5C * *)((SeasonExpansionChoiceMenu *)p)->obj2C24)->vf38()));
    Pane_SetPos(((SeasonExpansionChoiceMenu *)arg0)->unk2C14, ((void *(*)(void *))Pane_GetPos)(*(void * *)((SeasonExpansionChoiceMenu *)p)->obj2C24));
    HelpBox_SetText(((SeasonExpansionChoiceMenu *)arg0)->unk2C18, Text_GetSeasonText(0xB, idx));
}
#pragma cplusplus reset
typedef struct { f32 v[4]; } __attribute__((aligned(16))) Vec658E98;
void Panel_SetPalette(void *, s32);

#pragma cplusplus on
static inline void v40658E98(void *p, f32 a) { ((V658E98 *)p)->v40(a); }

static inline void v44658E98(void *p, f32 a) { ((V658E98 *)p)->v44(a); }
#define A658 (*(void **)((u8 *)arg0 + 0x2C24))
#define B658 (*(void **)((u8 *)arg0 + 0x2C28))
#define C658 (*(void **)((u8 *)arg0 + 0x2C18))
#pragma cplusplus reset
typedef struct Table658E98_1 { s32 v[2]; } Table658E98_1;

const s32 lbl_1_rodata_40128[2] = { FILE_season_opening_modeselect, 0 };

__declspec(section ".rodata") void * lbl_1_rodata_40130[4] = {
    0, (void *)0xffffffff, (void *)SeasonExpansionChoiceMenu_SelectExpansionOption, 0
};

__declspec(section ".rodata") static Table658E98_1 lbl_1_rodata_40140 = { {0x400001F8, 0x40000240} };
typedef struct Table658E98_2 { s32 v[4]; } Table658E98_2;

__declspec(section ".rodata") static Table658E98_2 lbl_1_rodata_40148 = { {0x40000050, 0x40000054, 0x40000058, 0x4000005C} };

/* Creates the two expansion choices, their cursor and help panel. */
void SeasonExpansionChoiceMenu_BuildChoiceControls(void *arg0) {

    Table658E98_1 a = lbl_1_rodata_40140;
    Table658E98_2 b = lbl_1_rodata_40148;
    Vec658E98 v80;
    Vec658E98 v70;
    Vec658E98 v60;
    Vec658E98 v50;
    Vec658E98 v40;
    Vec658E98 v30;
    Vec658E98 v20;
    s32 h;
    s32 p;
    s32 q;
    A658 = Screen_CreatePanel((void *)Screen_GetLayer(arg0, 0xA), 0);
    Pane_SetRoot(A658, 0);
    Panel_SetPalette(A658, 0);
    SeasonLayout_GetPicturePosition(&v80, FILE_season_opening_modeselect, b.v[0]);
    Pane_SetPos(A658, &v80);
    h = b.v[1];
    SeasonLayout_GetIntegerBounds(&v70, FILE_season_opening_modeselect, b.v[0], h);
    v40658E98(A658, (f32)Rect_GetWidth(&v70));
    SeasonLayout_GetIntegerBounds(&v60, FILE_season_opening_modeselect, b.v[0], h);
    v44658E98(A658, (f32)Rect_GetHeight(&v60));
    B658 = Screen_CreatePanel((void *)Screen_GetLayer(arg0, 9), 0);
    Pane_SetRoot(B658, 0);
    Panel_SetPalette(B658, 2);
    p = b.v[2];
    SeasonLayout_GetPicturePosition(&v50, FILE_season_opening_modeselect, p);
    Pane_SetPos(B658, &v50);
    q = b.v[3];
    SeasonLayout_GetIntegerBounds(&v40, FILE_season_opening_modeselect, p, q);
    v40658E98(B658, (f32)Rect_GetWidth(&v40));
    SeasonLayout_GetIntegerBounds(&v30, FILE_season_opening_modeselect, p, q);
    v44658E98(B658, (f32)Rect_GetHeight(&v30));
    ((SeasonExpansionChoiceMenu *)arg0)->unk2C1C = Picture_AddFromFile((void *)Screen_GetLayer(arg0, 0xA), FILE_season_opening_modeselect, a.v[0], 0);
    ((SeasonExpansionChoiceMenu *)arg0)->unk2C20 = Picture_AddFromFile((void *)Screen_GetLayer(arg0, 9), FILE_season_opening_modeselect, a.v[1], 0);
    C658 = HelpBox_New((void *)Screen_GetLayer(arg0, 0xB), 0x100, 0x30);
    Pane_SetRoot(C658, 0);
    HelpBox_SetLines(C658, 2);
    SeasonLayout_GetPicturePosition(&v20, FILE_season_opening_modeselect, 0x40000060);
    Pane_SetPos(C658, &v20);
    ((SeasonExpansionChoiceMenu *)arg0)->unk2C14 = CursorFrame_New((void *)Screen_GetLayer(arg0, 9), 0);
    Pane_SetRoot(((SeasonExpansionChoiceMenu *)arg0)->unk2C14, 0);
}
#undef A658
#undef B658
#undef C658

void Screen_Update(void *);

s32 Screen_GetLayer(void *, s32);

#undef self

extern void *memset(void *, int, u32);
#pragma cplusplus on
extern "C" s32 Input_IsAcceptPressed(s32);
extern "C" s32 Input_IsCancelPressed(s32);
extern "C" s32 Input_IsHelpPressed(void);
extern "C" void SeasonScreen_OpenHelpOverlay(void *);
#undef p
#pragma cplusplus reset

#pragma cplusplus on
MenuCallback lbl_1_data_158DB0[60] = {
    0, 0, (MenuCallback)SeasonExpansionChoiceMenu_Destroy, (MenuCallback)UpdateTask_TryCast,
    (MenuCallback)Screen_ForgetChild, (MenuCallback)Screen_RunState,
    (MenuCallback)SeasonExpansionChoiceMenu_Release, (MenuCallback)SeasonScreen_Init,
    (MenuCallback)SeasonScreen_AreFilesReady, (MenuCallback)SeasonExpansionChoiceMenu_RequestFiles,
    (MenuCallback)Screen_WaitFiles, (MenuCallback)Screen_StartBuild,
    (MenuCallback)SeasonExpansionChoiceMenu_Build, (MenuCallback)Screen_UpdateEnter,
    (MenuCallback)SeasonExpansionChoiceMenu_Update, (MenuCallback)SeasonScreen_UpdateLeave,
    (MenuCallback)ScreenBase_UpdateDone, (MenuCallback)ScreenBase_UpdateExtraState, (MenuCallback)Screen_UpdateSheet,
    (MenuCallback)Screen_EndSheet, (MenuCallback)SeasonScreen_UpdateHelpOverlay,
    (MenuCallback)Screen_UpdateHide, (MenuCallback)fn_1_230DD0, (MenuCallback)Screen_UpdateReturn,
    (MenuCallback)SeasonScreen_FinishPictureBuild, (MenuCallback)MenuScreen_OpenSheet,
    (MenuCallback)MenuScreen_ShowSheet, (MenuCallback)MenuScreen_HideSheet,
    (MenuCallback)Screen_ShowMainLayers, (MenuCallback)Screen_Suspend, (MenuCallback)Screen_Resume,
    (MenuCallback)ScreenBase_OnSuspend, (MenuCallback)ScreenBase_OnResume, (MenuCallback)SeasonExpansionChoiceMenu_StartEnter,
    (MenuCallback)fn_1_14344, (MenuCallback)SeasonExpansionChoiceMenu_Refresh,
    (MenuCallback)Screen_StartSlideIn, (MenuCallback)fn_1_14340, (MenuCallback)fn_1_1433C,
    (MenuCallback)Screen_IsEnterOver, (MenuCallback)SeasonExpansionChoiceMenu_StartLeave,
    (MenuCallback)fn_1_14338, (MenuCallback)fn_1_14334, (MenuCallback)Screen_StartSlideOut,
    (MenuCallback)fn_1_14330, (MenuCallback)Screen_IsLeaveOver, (MenuCallback)fn_1_14328,
    (MenuCallback)Screen_GoBack, (MenuCallback)Screen_SetNextScene, (MenuCallback)fn_1_14320,
    (MenuCallback)Screen_GoToNextScene, (MenuCallback)fn_1_1431C, (MenuCallback)fn_1_10CA0,
    (MenuCallback)MenuScreen_BuildBackground, (MenuCallback)MenuScreen_BuildParts, (MenuCallback)SeasonScreen_UpdateSceneAudio,
    (MenuCallback)fn_1_34748, (MenuCallback)SeasonScreen_BuildSceneHelp,
    (MenuCallback)SeasonScreen_HasSceneHelpMode, (MenuCallback)SeasonScreen_GetSceneHelpMode,
};
#pragma cplusplus reset
#pragma use_lmw_stmw reset
