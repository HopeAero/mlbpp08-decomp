/* Functions from 0x00646588 to 0x00685400 of ovl_main, found by decomp-toolkit. */
#include "common.h"

/* Options screen (scene 0x12D): its option values, 3 tabs (Game Setup, Controller Setup, Season Settings) x up
   to 18 rows, as shown and as they were when the screen opened, and where each row's help messages start. */
typedef struct OptionsValues {
    u8 pad0[0x2B98];
    s32 cur[3][18];  /* 0x2B98 */
    u8 pad1[0x2C84 - 0x2C70];
    s32 help[18];    /* 0x2C84 */
    s32 orig[3][18]; /* 0x2CCC */
    s32 padBackup[17]; /* 0x2DA4: Controller Setup values kept when a row becomes 3 */
    u8 pad3[0x2DEC - 0x2DE8];
    u8 linked;        /* 0x2DEC: Season rows 4-5 follow row 3 unless set */
    u8 pad4[3];
    void *cursor;     /* 0x2DF0: the list cursor */
    void *buttons[2]; /* 0x2DF4: OK, CANCEL */
    void *arrows[2];  /* 0x2DFC: L/R tab arrows */
    void *tabs;       /* 0x2E04: the 3-tab control */
    void *rows[18];   /* 0x2E08: row widgets */
} OptionsValues;

/* One tab of option values (2 columns x 9 rows), copied as a whole. */
typedef struct OptionsTab {
    u32 v[2][9];
} OptionsTab;
/* Controller Setup value names per controller: [value][row] (3 = the value as it is). */
extern s32 lbl_1_data_158288[4][17];
/* Declared further down the file; the options screen builder (SeasonOptionsMenu_BuildParts) calls them first. */
void Math_ClearVec4(void *);
#pragma cplusplus on
extern "C" void Screen_Update(void *);
struct VObjDel44E4D4 { virtual ~VObjDel44E4D4(); };
struct Del68105CA { virtual void va(); virtual void vb(); virtual void vc(); virtual void vd(); virtual ~Del68105CA(); };
struct Ptr68105CA { Del68105CA *p; inline ~Ptr68105CA() { if (p != 0) delete p; } };
struct Ptr68105CB { VObjDel44E4D4 *p; inline ~Ptr68105CB() { if (p != 0) delete p; } };
#pragma cplusplus reset

extern s32 Input_IsAcceptPressed(s32);
extern s32 Input_IsDataPressed(s32);
extern s32 PlayerCard_ShowById(void *, u16);
extern s32 TeamPlayerScrollList_GetSelectedPlayer(u8 *);
extern void SeasonScreen_Create(void *);
extern void *Task_Start(void *, void *, int);
extern void *Memory_New(u32);
#pragma cplusplus on
/* Screen object that owns the widgets freed by DraftRosterSummaryMenu_Release. */
class Obj657618 { public: virtual ~Obj657618(); virtual void vf08(s32); };
#pragma cplusplus reset
extern s32 Input_IsCancelPressed(s32);
extern s32 Input_IsHelpPressed(void);
extern void SeasonScreen_OpenHelpOverlay(void *);
extern void Memory_Delete(void *);
struct Rod12 { u32 a, b, c; };
extern void SeasonScreen_Init(void *);
void* fn_1_E4D1C();
extern void *RosterPlan_GetShared(void);
extern void RosterPlan_DestroyShared(void);
extern void *WinterFreeAgents_Get(void);
extern void WinterFreeAgents_EndDay(void);
extern void WinterFreeAgents_Free(void);
extern void RosterRowList_Destroy(void *, s32);
extern void *lbl_1_data_157DC0[];
#pragma cplusplus on
extern "C" void SeasonScreen_Init(void *);
#pragma cplusplus reset
#pragma cplusplus on
struct VObj64C {
    virtual ~VObj64C();
    virtual void vf0C();
    virtual void vf10(int);
};
#pragma cplusplus reset
#pragma cplusplus on
class VObj65D {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(int);
};
#pragma cplusplus reset
extern void SeasonScreen_Build(void *);
extern void SeasonLayout_GetPicturePosition(void *, s32, s32);

extern void SeasonScreen_UpdateSceneAudio(void *);
#pragma cplusplus on
struct V6813 { virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };
struct Obj6813 {
    char pad0[0xE0]; V6813 *m0E0; V6813 *m0E4; s32 m0E8; s32 m0EC; u8 m0F0;
    void fn681398();
};
typedef void (Obj6813::*Obj6813Fn)();
#pragma cplusplus reset

void SeasonScreen_RequestCommonFiles(void *);
void SeasonScreen_Build(void *);

extern void SeasonGrowthMenu_ShowSelectedPlayer(void *, s32);
void *Scene_GetManager(void);
void Scene_SetFiles(void *, void *, s32);
void fn_1_230268(void *);
void SeasonScreen_Refresh(void *);
void fn_1_14348(void *);
void fn_1_17308(void *);

#define N_COLOR(n) (*(s32 *)((n) + 0x148))
#define N_PAR(n) (*(u8 **)((n) + 0x14C))
#define N_L(n) (*(u8 **)((n) + 0x150))
#define N_R(n) (*(u8 **)((n) + 0x154))

extern void SeasonScreen_FinishWithSound(void *, s32, s32);
extern void Screen_Update(void *);
#pragma cplusplus on
static inline void fn_1_65DC3C_vf10(VObj65D *o, int v) { o->vf10(v); }
#pragma cplusplus reset
extern void *lbl_1_data_157CB0[];
extern void *GrowthPanel_New(void);
void *Screen_GetLayer(void *, int);
#pragma cplusplus on
extern "C" s32 TeamPlayerScrollList_GetSelectedPlayer(u8 *);
struct VObj64D0 { virtual ~VObj64D0(); };
struct VObj64C0 {
    virtual void vf08(int); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54();
    virtual void vf58(u16);
};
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
extern "C" s32 GrowthPanel_IsSliding(void *);
extern "C" s32 SeasonGrowthMenu_HandleCardInput(void *);
extern "C" s32 SeasonGrowthMenu_HandlePageInput(u8 *);
#pragma cplusplus reset

extern void SeasonScreen_Destroy(void*, int);
int SeasonScreen_AreFilesReady(void);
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
extern "C" void Screen_AddTitle(void *, s32, u32);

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
struct Obj64A8B8 {
    char pad0[0x2BE8]; s32 m2BE8;
};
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
    *(s32 *)((u8 *)arg0 + 0x2B9C) = 0;
    *(s32 *)((u8 *)arg0 + 0x2B98) = 0;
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
    VObj64D0 *o = *(VObj64D0 **)(arg0 + 0x2B98);
    if (o != 0) {
        delete o;
        *(s32 *)(arg0 + 0x2B98) = 0;
    }
    fn_1_E4D1C(arg0);
}
#pragma cplusplus reset

#pragma dont_inline reset
__declspec(section ".rodata") static struct Rod12 screenFiles64C = { 0x6A4, 0xC06, 0 };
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
    Screen_AddTitle(self, 0xc06, 0x40042E64);
    obj = TeamPlayerScrollList_New(self, Screen_GetLayer(self, 3), 0);
    *(void **)(self + 0x2b9c) = obj;
    TeamPlayerScrollList_Fill(obj, 0xc06, &a, 0xb, 1);
    ScrollListBase_AddScrollBarByIds(*(void **)(self + 0x2b9c), 0xc06, &b, 1);
    TeamPlayerScrollList_LayoutRows(*(void **)(self + 0x2b9c), 0xc06, &c);
    TeamPlayerScrollList_SetWindowPanel(*(void **)(self + 0x2b9c), 0xc06, &d);
    TeamPlayerScrollList_SetCursorSize(*(void **)(self + 0x2b9c), 0xc06, &e);
    SeasonLayout_GetPicturePosition(&buf, 0xc06, 0x40041C20);
    ScrollListBase_SetClipOffset(*(void **)(self + 0x2b9c), &buf);
    ((O64C214 *)self)->f0();
    ((O64C214 *)self)->f8(1);
    SeasonScreen_RegisterDisplayPicture(self, *(void **)(self + 0x2b9c), 0);
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void SeasonGrowthMenu_BuildPlayerPanel(void *self) {
    u8 *arg0 = (u8 *)self;
    s32 k;
    Screen_GetLayer(arg0, 9);
    *(void **)(arg0 + 0x2B98) = GrowthPanel_New();
    k = TeamPlayerScrollList_GetSelectedPlayer(*(u8 **)(arg0 + 0x2B9C));
    (*(VObj64C0 **)(arg0 + 0x2B98))->vf58(k);
}

extern "C" void SeasonGrowthMenu_Update(void *self) {
    VObj64C404 *arg0 = (VObj64C404 *)self;
    Screen_Update(arg0);
    if ((*(VObj64C404 **)((u8 *)arg0 + 0x2B9C))->vf54(1) != 0) {
        arg0->vfF8(0);
    }
    if (GrowthPanel_IsSliding(*(void **)((u8 *)arg0 + 0x2B98)) == 0 && arg0->vfF4() == 0 && SeasonGrowthMenu_HandleCardInput(arg0) == 0 && SeasonGrowthMenu_HandlePageInput((u8 *)arg0) == 0 && Input_IsHelpPressed() != 0) {
        SeasonScreen_OpenHelpOverlay(arg0);
    }
}

extern "C" s32 SeasonGrowthMenu_HandleCardInput(void *self) {
    u8 *arg0 = (u8 *)self;
    s32 k;
    if (Input_IsDataPressed(0) != 0) {
        k = TeamPlayerScrollList_GetSelectedPlayer(*(u8 **)(arg0 + 0x2B9C));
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
#pragma cplusplus on

extern "C" void SeasonGrowthMenu_ShowSelectedPlayer(void *self, s32 arg1) {
    u8 *arg0 = (u8 *)self;
    s32 k = TeamPlayerScrollList_GetSelectedPlayer(*(u8 **)(arg0 + 0x2B9C));
    (*(VObj64C0 **)(arg0 + 0x2B98))->vf58(k);
}
#pragma cplusplus reset

extern s32 Input_IsRepeating(s32, s32);
extern void GrowthPanel_MoveLeft(void *);
extern void GrowthPanel_MoveRight(void *);
extern void RosterRowList_Create(void *);
extern void fn_1_5CAC44(void *, void *);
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

s32 SeasonGrowthMenu_HandlePageInput(u8 *arg0) {
    if (Input_IsRepeating(0, 3) != 0) {
        GrowthPanel_MoveLeft(*(void **)(arg0 + 0x2B98));
        return 1;
    }
    if (Input_IsRepeating(0, 2) != 0) {
        GrowthPanel_MoveRight(*(void **)(arg0 + 0x2B98));
        return 1;
    }
    return 0;
}

void *RosterEventReviewMenu_Create(u8 *arg0) {
    SeasonScreen_Create(arg0);
    *(u8 **)arg0 = ((u8 *)lbl_1_data_157DC0);
    *(s32 *)(arg0 + 0x2BA4) = -1;
    RosterRowList_Create(arg0 + 0x2BA8);
    *(s32 *)(arg0 + 0xCD48) = 0;
    *(s32 *)(arg0 + 0xCD4C) = 0;
    *(s32 *)(arg0 + 0xCD50) = 0;
    *(s32 *)(arg0 + 0xCD54) = 0;
    fn_1_5CAC44(WinterFreeAgents_Get(), arg0 + 0x2BA8);
    return arg0;
}

void *RosterEventReviewMenu_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        *(u8 **)arg0 = ((u8 *)lbl_1_data_157DC0);
        RosterPlan_GetShared();
        RosterPlan_DestroyShared();
        WinterFreeAgents_Get();
        WinterFreeAgents_EndDay();
        WinterFreeAgents_Free();
        RosterRowList_Destroy((u8 *)arg0 + 0x2BA8, -1);
        SeasonScreen_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma cplusplus on
extern "C" void RosterEventReviewMenu_Release(u8 *arg0) {
    ((void *(*)(void *))fn_1_E4D1C)(arg0);
    if (*(VObj64C **)(arg0 + 0xCD4C) != 0) {
        delete *(VObj64C **)(arg0 + 0xCD4C);
        *(VObj64C **)(arg0 + 0xCD4C) = 0;
    }
    if (*(VObj64C **)(arg0 + 0xCD54) != 0) {
        delete *(VObj64C **)(arg0 + 0xCD54);
        *(VObj64C **)(arg0 + 0xCD54) = 0;
    }
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void RosterEventReviewMenu_StartEnter(u8 *arg0) {
    fn_1_14348(arg0);
    (*(VObj64C **)(arg0 + 0xCD54))->vf10(0);
}

#pragma cplusplus on
extern "C" void RosterEventReviewMenu_Refresh(u8 *arg0) {
    SeasonScreen_Refresh(arg0);
    (*(VObj64C **)(arg0 + 0xCD54))->vf10(1);
}

extern "C" void RosterEventReviewMenu_StartLeave(u8 *arg0) {
    fn_1_17308(arg0);
    (*(VObj64C **)(arg0 + 0xCD54))->vf10(0);
}

#pragma cplusplus reset

#pragma cplusplus reset

extern void MenuScreen_BuildBackground(void);
extern void MenuScreen_BuildParts(void);
extern void MenuScreen_HideSheet(void);
extern void MenuScreen_OpenSheet(void);
extern void MenuScreen_ShowSheet(void);
extern void RosterEventReviewMenu_Build(void);
extern void RosterEventReviewMenu_RequestFiles(void);
extern void RosterEventReviewMenu_Update(void);
extern void Screen_EndSheet(void);
extern void Screen_ForgetChild(void);
extern void Screen_GoBack(void);
extern void Screen_GoToNextScene(void);
extern void Screen_IsEnterOver(void);
extern void Screen_IsLeaveOver(void);
extern void Screen_Resume(void);
extern void Screen_RunState(void);
extern void Screen_SetNextScene(void);
extern void Screen_ShowMainLayers(void);
extern void Screen_StartBuild(void);
extern void Screen_StartSlideIn(void);
extern void Screen_StartSlideOut(void);
extern void Screen_Suspend(void);
extern void Screen_UpdateEnter(void);
extern void Screen_UpdateHide(void);
extern void Screen_UpdateReturn(void);
extern void Screen_UpdateSheet(void);
extern void Screen_WaitFiles(void);
extern void SeasonScreen_BuildSceneHelp(void);
extern void SeasonScreen_FinishPictureBuild(void);
extern void SeasonScreen_HasSceneHelpMode(void);
extern void SeasonScreen_UpdateHelpOverlay(void);
extern void SeasonScreen_UpdateLeave(void);
extern void fn_1_10CA0(void);
extern void fn_1_1431C(void);
extern void fn_1_14320(void);
extern void fn_1_14328(void);
extern void fn_1_14330(void);
extern void fn_1_14334(void);
extern void fn_1_14338(void);
extern void fn_1_1433C(void);
extern void fn_1_14340(void);
extern void fn_1_14344(void);
extern void fn_1_230DD0(void);
extern void fn_1_34748(void);
extern void SeasonScreen_GetSceneHelpMode(void);
extern void ScreenBase_UpdateDone(void);
extern void ScreenBase_UpdateExtraState(void);
extern void ScreenBase_OnSuspend(void);
extern void ScreenBase_OnResume(void);
extern void UpdateTask_TryCast(void);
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
