/* SeasonGrowthMenu and RosterEventReviewMenu. Code from 0x64C04C to 0x64C914 of ovl_main. */
#include "common.h"
#include "game/roster/offset_of.h"
#include "game/season/menu/roster_event_review_menu_data.h"
#include "engine/file/files.h"
#include "game/types.h"
#include "game/season/types.h"
#include "game/season/menu/types.h"
#include "engine/2d/update_task.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "game/arrange/pitcher_select_menu.h"
#include "game/league/league_team_menus.h"
#include "game/menu/name_keyboard.h"
#include "game/mii/mii.h"
#include "game/season/menu/free_agent_menu.h"
#include "game/season/menu/season_team_picker.h"
#include "game/season/roster_plan.h"
#include "game/season/ui/growth_panel.h"
#include "game/season/ui/season_screen.h"
#include "game/season/ui/travel_map.h"
#include "game/ui/number_text.h"
#include "game/season/contract.h"
#include "game/ui/batter_grade_row.h"

/* Season Growth Menu: 0x2BA0 bytes. */
typedef struct SeasonGrowthMenu {
    /* 0000 */ u8 pad0[0x2B98];
    /* 2B98 */ void *unk2B98;
    /* 2B9C */ void *unk2B9C;
} SeasonGrowthMenu;

/* Options screen (scene 0x12D): its option values, 3 tabs (Game Setup, Controller Setup, Season Settings) x up
   to 18 rows, as shown and as they were when the screen opened, and where each row's help messages start. */

/* One tab of option values (2 columns x 9 rows), copied as a whole. */
/* Controller Setup value names per controller: [value][row] (3 = the value as it is). */
extern s32 lbl_1_data_158288[4][17];
/* Declared further down the file; the options screen builder (SeasonOptionsMenu_BuildParts) calls them first. */
#pragma cplusplus on
extern "C" void Screen_Update(void *);
struct Ptr68105CA { Del68105CA *p; inline ~Ptr68105CA() { if (p != 0) delete p; } };
struct Ptr68105CB { VObjDel44E4D4 *p; inline ~Ptr68105CB() { if (p != 0) delete p; } };
#pragma cplusplus reset

extern s32 Input_IsAcceptPressed(s32);
extern s32 Input_IsDataPressed(void *);
#pragma cplusplus on
/* Screen object that owns the widgets freed by DraftRosterSummaryMenu_Release. */
#pragma cplusplus reset
extern s32 Input_IsCancelPressed(s32);
extern s32 Input_IsHelpPressed(void);
extern void SeasonScreen_OpenHelpOverlay(void *);
extern void SeasonScreen_Init(void *);
extern void *WinterFreeAgents_Get(void);
extern void WinterFreeAgents_EndDay(void);
extern void WinterFreeAgents_Free(void);
extern void *RosterRowList_Destroy(void *, s32);
extern void *lbl_1_data_157DC0[];
#pragma cplusplus on
extern "C" void SeasonScreen_Init(void *);
#pragma cplusplus reset
extern void SeasonScreen_Build(void *);
extern void SeasonLayout_GetPicturePosition(void *, s32, s32);

#pragma cplusplus on
typedef void (Obj6813::*Obj6813Fn)();
#pragma cplusplus reset

void SeasonScreen_RequestCommonFiles(void *);
void SeasonScreen_Build(void *);

extern void SeasonGrowthMenu_ShowSelectedPlayer(void *, s32);
void SeasonScreen_Refresh(void *);
void fn_1_14348(void *);
void fn_1_17308(void *);

#define N_COLOR(n) (*(s32 *)((n) + 0x148))
#define N_PAR(n) (*(u8 **)((n) + 0x14C))
#define N_L(n) (*(u8 **)((n) + 0x150))
#define N_R(n) (*(u8 **)((n) + 0x154))

extern void Screen_Update(void *);
#pragma cplusplus on
static inline void fn_1_65DC3C_vf10(VObj65D *o, int v) { o->vf10(v); }
#pragma cplusplus reset
extern void *lbl_1_data_157CB0[];
extern void *GrowthPanel_New(void);
s32 Screen_GetLayer(void *, s32);
#pragma cplusplus on
struct VObj64D0 { virtual ~VObj64D0(); };
struct VObj64C404 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual s32 vf54(s32);
    virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual void vf64();
    virtual void vf68(); virtual void vf6C(); virtual void vf70(); virtual void vf74();
    virtual void vf78(); virtual void vf7C(); virtual void vf80(); virtual void vf84();
    virtual void vf88(); virtual void vf8C(); virtual void vf90(); virtual void vf94();
    virtual void vf98(); virtual void vf9C(); virtual void vfA0(); virtual void vfA4();
    virtual void vfA8(); virtual void vfAC(); virtual void vfB0(); virtual void vfB4();
    virtual void vfB8(); virtual void vfBC(); virtual void vfC0(); virtual void vfC4();
    virtual void vfC8(); virtual void vfCC(); virtual void vfD0(); virtual void vfD4();
    virtual void vfD8(); virtual void vfDC(); virtual void vfE0(); virtual void vfE4();
    virtual void vfE8(); virtual void vfEC(); virtual void vfF0(); virtual s32 vfF4();
    virtual void vfF8(s32);
};
extern "C" s32 SeasonGrowthMenu_HandleCardInput(void *);
extern "C" s32 SeasonGrowthMenu_HandlePageInput(u8 *);
#pragma cplusplus reset

#pragma cplusplus on

/* split prep (SeasonOptionsMenu_Create): */
extern "C" void* SeasonGrowthMenu_Destroy(void* arg0, int arg1);
extern "C" void SeasonGrowthMenu_RequestFiles(void *arg0);

#pragma cplusplus on
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void SeasonScreen_Build(void *);

#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset

#pragma cplusplus on
#pragma opt_lifetimes off

#pragma opt_lifetimes reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma peephole off

#pragma peephole reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma push
#pragma optimization_level 0

#pragma pop

#pragma cplusplus reset

#pragma cplusplus on
typedef void (Obj64A8B8::*Obj64A8B8Fn)();

#pragma cplusplus reset

#pragma cplusplus on

#pragma push
#pragma opt_optimizecontrolflow off

#pragma pop

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset
#pragma cplusplus reset

void *SeasonGrowthMenu_Create(void *arg0) {
    SeasonScreen_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_157CB0);
    *(s32 *)((u8 *)&((SeasonGrowthMenu *)arg0)->unk2B9C) = 0;
    *(s32 *)((u8 *)&((SeasonGrowthMenu *)arg0)->unk2B98) = 0;
    return arg0;
}

void* SeasonGrowthMenu_Destroy(void* arg0, int arg1) {
    if (arg0 != 0) {
        SeasonScreen_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma dont_inline on
void *SeasonGrowthMenu_New(void *arg0) {
    void *p = Memory_New(0x2BA0);
    if (p != 0) {
        p = SeasonGrowthMenu_Create(p);
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
    }
    return p;
}

#pragma cplusplus on
extern "C" void SeasonGrowthMenu_Release(void *self) {
    u8 *arg0 = (u8 *)self;
    VObj64D0 *o = ((VObj64D0 *)((SeasonGrowthMenu *)arg0)->unk2B98);
    if (o != 0) {
        delete o;
        *(s32 *)((u8 *)&((SeasonGrowthMenu *)arg0)->unk2B98) = 0;
    }
    fn_1_E4D1C(arg0);
}
#pragma cplusplus reset

#pragma dont_inline reset
__declspec(section ".rodata") static struct Rod12 screenFiles64C = { FILE_season_mask, FILE_season_grow, 0 };
void SeasonGrowthMenu_RequestFiles(void *arg0) {
    struct Rod12 s = screenFiles64C;
    fn_1_230268(arg0);
    Scene_SetFiles(Scene_GetManager(), &s, 1);
    SeasonScreen_RequestCommonFiles(arg0);
}
#pragma cplusplus on
class O64C214 { public: virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void f0(); virtual void v59(); virtual void f8(s32); };
#pragma use_lmw_stmw on
typedef struct { u32 a, b; } P64C214;
typedef struct { u32 a, b, c; } Q64C214;
typedef struct { f32 v[4]; } __attribute__((aligned(16))) B64C214;
const P64C214 lbl_1_rodata_3FDF0 = { 0x40041C04, 0x40041C0C };
const P64C214 lbl_1_rodata_3FDF8 = { 0x40041C10, 0x40041C14 };
const Q64C214 lbl_1_rodata_3FE00 = { 0x40041C20, 0, 0x40041C18 };
const P64C214 lbl_1_rodata_3FE10 = { 0x40041C30, 0x40041C34 };
const P64C214 lbl_1_rodata_3FE18 = { 0x40041C04, 0x40041C08 };
extern "C" void SeasonGrowthMenu_Build(u8 *self) {
    extern void *TeamPlayerScrollList_New(void *, void *, s32);
    extern void TeamPlayerScrollList_Fill(void *, s32, void *, s32, s32);
    extern void ScrollListBase_AddScrollBarByIds(void *, s32, void *, s32);
    extern void TeamPlayerScrollList_LayoutRows(void *, s32, void *);
    extern void TeamPlayerScrollList_SetWindowPanel(void *, s32, void *);
    extern void TeamPlayerScrollList_SetCursorSize(void *, s32, void *);
    extern void ScrollListBase_SetClipOffset(void *, void *);
    extern void SeasonScreen_RegisterDisplayPicture(void *, void *, s32);
    P64C214 a;
    P64C214 b;
    Q64C214 c __attribute__((aligned(16)));
    P64C214 d;
    P64C214 e;
    B64C214 buf;
    void *obj;
    SeasonScreen_Build(self);
    a = lbl_1_rodata_3FDF0;
    b = lbl_1_rodata_3FDF8;
    c = lbl_1_rodata_3FE00;
    d = lbl_1_rodata_3FE10;
    e = lbl_1_rodata_3FE18;
    Screen_AddTitle(self, FILE_season_grow, 0x40042E64);
    obj = TeamPlayerScrollList_New(self, (void *)Screen_GetLayer(self, 3), 0);
    ((SeasonGrowthMenu *)self)->unk2B9C = obj;
    TeamPlayerScrollList_Fill(obj, FILE_season_grow, &a, 0xb, 1);
    ScrollListBase_AddScrollBarByIds(((SeasonGrowthMenu *)self)->unk2B9C, FILE_season_grow, &b, 1);
    TeamPlayerScrollList_LayoutRows(((SeasonGrowthMenu *)self)->unk2B9C, FILE_season_grow, &c);
    TeamPlayerScrollList_SetWindowPanel(((SeasonGrowthMenu *)self)->unk2B9C, FILE_season_grow, &d);
    TeamPlayerScrollList_SetCursorSize(((SeasonGrowthMenu *)self)->unk2B9C, 0xc06, &e);
    SeasonLayout_GetPicturePosition(&buf, FILE_season_grow, 0x40041C20);
    ScrollListBase_SetClipOffset(((SeasonGrowthMenu *)self)->unk2B9C, &buf);
    ((O64C214 *)self)->f0();
    ((O64C214 *)self)->f8(1);
    SeasonScreen_RegisterDisplayPicture(self, ((SeasonGrowthMenu *)self)->unk2B9C, 0);
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void SeasonGrowthMenu_BuildPlayerPanel(void *self) {
    u8 *arg0 = (u8 *)self;
    s32 k;
    Screen_GetLayer(arg0, 9);
    ((SeasonGrowthMenu *)arg0)->unk2B98 = GrowthPanel_New();
    k = TeamPlayerScrollList_GetSelectedPlayer(((u8 *)((SeasonGrowthMenu *)arg0)->unk2B9C));
    (((VObj64C0 *)((SeasonGrowthMenu *)arg0)->unk2B98))->vf58(k);
}

extern "C" void SeasonGrowthMenu_Update(void *self) {
    VObj64C404 *arg0 = (VObj64C404 *)self;
    Screen_Update(arg0);
    if ((((VObj64C404 *)((SeasonGrowthMenu *)arg0)->unk2B9C))->vf54(1) != 0) {
        arg0->vfF8(0);
    }
    if (GrowthPanel_IsSliding(((SeasonGrowthMenu *)arg0)->unk2B98) == 0 && arg0->vfF4() == 0 && SeasonGrowthMenu_HandleCardInput(arg0) == 0 && SeasonGrowthMenu_HandlePageInput((u8 *)arg0) == 0 && Input_IsHelpPressed() != 0) {
        SeasonScreen_OpenHelpOverlay(arg0);
    }
}

extern "C" s32 SeasonGrowthMenu_HandleCardInput(void *self) {
    u8 *arg0 = (u8 *)self;
    s32 k;
    if (Input_IsDataPressed(0) != 0) {
        k = TeamPlayerScrollList_GetSelectedPlayer(((u8 *)((SeasonGrowthMenu *)arg0)->unk2B9C));
        return PlayerCard_ShowById(arg0, k);
    }
    return 0;
}

#pragma cplusplus reset
extern u32 lbl_1_data_157DB0[];
s32 SeasonGrowthMenu_HandleExitInput(void *arg0) {
    if (Input_IsAcceptPressed(0)) {
        SeasonScreen_FinishWithSound(arg0, 1, 1);
        return 1;
    }
    if (Input_IsCancelPressed(0)) {
        SeasonScreen_FinishWithSound(arg0, 0, 1);
        return 1;
    }
    return 0;
}

extern s32 Input_IsRepeating(void *, s32);
s32 SeasonGrowthMenu_HandlePageInput(u8 *arg0) {
    if (Input_IsRepeating(0, 3) != 0) {
        GrowthPanel_MoveLeft(((SeasonGrowthMenu *)arg0)->unk2B98);
        return 1;
    }
    if (Input_IsRepeating(0, 2) != 0) {
        GrowthPanel_MoveRight(((SeasonGrowthMenu *)arg0)->unk2B98);
        return 1;
    }
    return 0;
}

#pragma cplusplus on

extern "C" void SeasonGrowthMenu_ShowSelectedPlayer(void *self, s32 arg1) {
    u8 *arg0 = (u8 *)self;
    s32 k = TeamPlayerScrollList_GetSelectedPlayer(((u8 *)((SeasonGrowthMenu *)arg0)->unk2B9C));
    (((VObj64C0 *)((SeasonGrowthMenu *)arg0)->unk2B98))->vf58(k);
}
#pragma cplusplus reset

extern void *RosterRowList_Create(void *);
void *RosterEventReviewMenu_Create(u8 *arg0);

void RosterEventReviewMenu_New(void *arg0) {
    u8 *p = (u8 *)Memory_New(0x10000 - 0x32A0);
    if (p != 0) {
        p = (u8 *)RosterEventReviewMenu_Create(p);
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
    }
}

void *RosterEventReviewMenu_Create(u8 *arg0) {
    SeasonScreen_Create(arg0);
    ((RosterEventReviewMenu *)arg0)->vtable = ((u8 *)lbl_1_data_157DC0);
    ((RosterEventReviewMenu *)arg0)->unk2BA4 = -1;
    RosterRowList_Create(((RosterEventReviewMenu *)arg0)->obj2BA8);
    *(s32 *)&((RosterEventReviewMenu *)arg0)->unkCD48 = 0;
    *(s32 *)&((RosterEventReviewMenu *)arg0)->unkCD4C = 0;
    *(s32 *)&((RosterEventReviewMenu *)arg0)->unkCD50 = 0;
    *(s32 *)&((RosterEventReviewMenu *)arg0)->unkCD54 = 0;
    fn_1_5CAC44(WinterFreeAgents_Get(), arg0 + OFFSET_OF(RosterEventReviewMenu, obj2BA8));
    return arg0;
}

void *RosterEventReviewMenu_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        ((RosterEventReviewMenu *)arg0)->vtable = ((u8 *)lbl_1_data_157DC0);
        RosterPlan_GetShared();
        RosterPlan_DestroyShared();
        WinterFreeAgents_Get();
        WinterFreeAgents_EndDay();
        WinterFreeAgents_Free();
        RosterRowList_Destroy(((RosterEventReviewMenu *)arg0)->obj2BA8, -1);
        SeasonScreen_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma cplusplus on
extern "C" void RosterEventReviewMenu_Release(u8 *arg0) {
    ((void *(*)(void *))fn_1_E4D1C)(arg0);
    if (((VObj64C *)((RosterEventReviewMenu *)arg0)->unkCD4C) != 0) {
        delete *(VObj64C **)&((RosterEventReviewMenu *)arg0)->unkCD4C;
        *(VObj64C **)(arg0 + OFFSET_OF(RosterEventReviewMenu, unkCD4C)) = 0;
    }
    if (((VObj64C *)((RosterEventReviewMenu *)arg0)->unkCD54) != 0) {
        delete *(VObj64C **)&((RosterEventReviewMenu *)arg0)->unkCD54;
        *(VObj64C **)(arg0 + OFFSET_OF(RosterEventReviewMenu, unkCD54)) = 0;
    }
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void RosterEventReviewMenu_StartEnter(u8 *arg0) {
    fn_1_14348(arg0);
    (((VObj64C *)((RosterEventReviewMenu *)arg0)->unkCD54))->vf10(0);
}

#pragma cplusplus on
extern "C" void RosterEventReviewMenu_Refresh(u8 *arg0) {
    SeasonScreen_Refresh(arg0);
    (((VObj64C *)((RosterEventReviewMenu *)arg0)->unkCD54))->vf10(1);
}

extern "C" void RosterEventReviewMenu_StartLeave(u8 *arg0) {
    fn_1_17308(arg0);
    (((VObj64C *)((RosterEventReviewMenu *)arg0)->unkCD54))->vf10(0);
}

#pragma cplusplus reset

#pragma cplusplus reset

extern void Screen_EndSheet(void *);
extern void Screen_ForgetChild(void *, void *);
extern void Screen_GoToNextScene(void *);
extern void Screen_Resume(void *);
extern void Screen_RunState(void *);
extern void Screen_Suspend(void *);
extern void Screen_UpdateReturn(void *);
extern void Screen_UpdateSheet(void *);
extern void Screen_WaitFiles(void *);
extern void SeasonScreen_UpdateHelpOverlay(void *);
extern void *fn_1_10CA0(void *);
extern void fn_1_1431C(void);
extern s32 fn_1_14320(void *);
extern s32 fn_1_14328(void);
extern void fn_1_14330(void);
extern void fn_1_14334(void);
extern void fn_1_14338(void);
extern void fn_1_1433C(void);
extern void fn_1_14340(void);
extern void fn_1_14344(void);
void *lbl_1_data_157CB0[64] = {
    0, 0, (void *)SeasonGrowthMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)SeasonGrowthMenu_Release, (void *)SeasonScreen_Init, (void *)SeasonScreen_AreFilesReady, (void *)SeasonGrowthMenu_RequestFiles,
    (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)SeasonGrowthMenu_Build, (void *)Screen_UpdateEnter,
    (void *)SeasonGrowthMenu_Update, (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)SeasonScreen_UpdateHelpOverlay,
    (void *)Screen_UpdateHide, (void *)fn_1_230DD0, (void *)Screen_UpdateReturn,
    (void *)SeasonScreen_FinishPictureBuild, (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet,
    (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume,
    (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344, (void *)SeasonScreen_Refresh,
    (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver,
    (void *)fn_1_17308, (void *)fn_1_14338, (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330,
    (void *)Screen_IsLeaveOver, (void *)fn_1_14328, (void *)Screen_GoBack, (void *)Screen_SetNextScene,
    (void *)fn_1_14320, (void *)Screen_GoToNextScene, (void *)fn_1_1431C, (void *)fn_1_10CA0,
    (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts, (void *)SeasonScreen_UpdateSceneAudio, (void *)fn_1_34748,
    (void *)SeasonScreen_BuildSceneHelp, (void *)SeasonScreen_HasSceneHelpMode, (void *)SeasonScreen_GetSceneHelpMode,
    (void *)SeasonGrowthMenu_BuildPlayerPanel, (void *)SeasonGrowthMenu_HandleExitInput, (void *)SeasonGrowthMenu_ShowSelectedPlayer, 0
};
u32 lbl_1_data_157DB0[4] = { 0x400000d0, 0x40000048, 0x40000040, 0x40000044 };
void *lbl_1_data_157DC0[106] = {
    0, 0, (void *)RosterEventReviewMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)RosterEventReviewMenu_Release, (void *)SeasonScreen_Init, (void *)SeasonScreen_AreFilesReady,
    (void *)RosterEventReviewMenu_RequestFiles, (void *)Screen_WaitFiles, (void *)Screen_StartBuild,
    (void *)RosterEventReviewMenu_Build, (void *)Screen_UpdateEnter, (void *)RosterEventReviewMenu_Update,
    (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState, (void *)Screen_UpdateSheet,
    (void *)Screen_EndSheet, (void *)SeasonScreen_UpdateHelpOverlay, (void *)Screen_UpdateHide, (void *)fn_1_230DD0,
    (void *)Screen_UpdateReturn, (void *)SeasonScreen_FinishPictureBuild, (void *)MenuScreen_OpenSheet,
    (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers,
    (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)RosterEventReviewMenu_StartEnter,
    (void *)fn_1_14344, (void *)RosterEventReviewMenu_Refresh, (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C,
    (void *)Screen_IsEnterOver, (void *)RosterEventReviewMenu_StartLeave, (void *)fn_1_14338, (void *)fn_1_14334,
    (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver, (void *)fn_1_14328,
    (void *)Screen_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene,
    (void *)fn_1_1431C, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts,
    (void *)SeasonScreen_UpdateSceneAudio, (void *)fn_1_34748, (void *)SeasonScreen_BuildSceneHelp,
    (void *)SeasonScreen_HasSceneHelpMode, (void *)SeasonScreen_GetSceneHelpMode, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};
