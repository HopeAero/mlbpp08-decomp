/* Functions from 0x000F3028 to 0x000F672C of ovl_main, found by decomp-toolkit. */
#include "common.h"

extern const s32 lbl_1_rodata_EBB0[];
void *Scene_GetManager(void);
void Scene_SetFiles(void *, void *, s32);
s32 Match_GetGameMode(void);
s32 Match_GetControlMode(void);
void LineupMenu_Create(void *);
void *Memory_New(u32);
void Task_Start(void *, void *, s32);
void *Picture_Create(void *);
void Picture_Destroy(void *, s32);
void __construct_array(void *, void *, void *, s32, s32);
void ListCursor_Create(void *);
void LineupMenu_Init(void *);
void *fn_1_1B450(void *);
void LineupMenuFlags_SetHeader(void *, s32);
void LineupMenuFlags_SetTeamBanner(void *, s32);
void LineupMenuFlags_SetControlTag(void *, s32);
void OrderMenu_SetMinorsTabVisible(u8 *, u8);
void *OrderMenu_GetFlags(void *);
void OrderMenu_SetFielderLocked(void *, s32);
void OrderMenu_SetPitcherLocked(u8 *, u8);
void Slide_Destroy(void *, s32);
void RowNodeList_Destroy(void *, s32);
void LineupMenu_Destroy(void *, s32);
void ListCursor_Destroy(void *, s32);
void __destroy_arr(void *, void *, s32, s32);
void Memory_Delete(void *);
void *OrderMenuTab_Destroy(void *, s32);
void *OrderMenuTab_Create(void *);
extern void *lbl_1_data_18AF0[];
void RowNodeList_Create(void *);
void Slide_Create(void *);
void OrderMenu_InitFlags(u8 *);
u32 *Match_GetRules(void);
void Screen_AddHelpItem(void *, s32);
#pragma cplusplus on
class FnF324CDel { public: virtual ~FnF324CDel(); };
#pragma cplusplus reset
#pragma cplusplus on
class UnkF5FE8Obj { public:
virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C();
virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5C(); virtual void v60(); virtual void v64();
virtual void v68(); virtual void v6C(); virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7C();
virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8C(); virtual void v90(); virtual void v94();
virtual void v98(); virtual void v9C(); virtual void vA0(); virtual void vA4(); virtual void vA8(); virtual void vAC();
virtual void vB0(); virtual void vB4(); virtual void vB8(); virtual void vBC(); virtual void vC0(); virtual void vC4();
virtual void vC8(); virtual void vCC(); virtual void vD0(); virtual void vD4(); virtual void vD8(); virtual s32 vDC();
};
class UnkF5FE8Sub { public:
virtual void m0(); virtual void m1(); virtual void m2(); virtual void m3(); virtual void m4();
virtual void m5(); virtual void m6(); virtual void m7(); virtual void m8(); virtual void m9();
virtual void m10(); virtual void m11(); virtual void m12(); virtual void m13(); virtual void m14();
virtual void vf44(void *);
};
extern "C" s32 Match_GetSide(s32);
extern "C" void *Match_GetPlayerRecord(s32, void *);
extern "C" s32 Match_GetPlayerForm(s32, void *);
extern "C" UnkF5FE8Sub *PlayerRow_GetPlate(void *);
extern "C" void *PlayerRow_GetFormIcon(void *);
extern "C" void FormIcon_SetForm(void *, u8);
extern "C" void Pane_SetPosXY(void *, f32, f32);
#pragma cplusplus reset
void Screen_AddHelpLabel(void *, s32, s32, s32);
s32 Match_IsLifeMode(void);
s32 Input_GetControllerType(s32);
s32 Match_GetMenuSide(void);
void Match_SwitchMenuSide(void);
void MenuScreen_Refresh(void *);
void fn_1_F63C8(void *arg0);
void Pane_SetY(void *, f32);
extern s16 PlayerPlate_GetHeight(void);
extern void ScrollBar_SetPosition(void *, s32, s32);
#pragma cplusplus on
class UnkF61C0Sub {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(s32, f32, f32); virtual void vf14();
    virtual void vf18(void *); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28();
};
struct UnkF61C0 {
    u8 pad0[0x3FB0];
    UnkF61C0Sub unk3FB0;
};
#pragma cplusplus reset
void Match_SetMenuSide(s32);
void LineupMenu_Release(void *);
void Screen_SetState(void *, s32);

#pragma dont_inline on
#pragma dont_inline reset


#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off
#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset


#pragma cplusplus on
extern "C" void *Engine_GetSound(void);
extern "C" void Sound_PlayEffect(void *, s32);
#pragma cplusplus reset


#pragma cplusplus on
extern "C" void LineupMenu_Update(void *);
extern "C" s32 Input_GetSidePort(s32);
extern "C" s32 Input_IsCancelPressed(s32);
extern "C" s32 Input_IsLeftPressed(s32);
extern "C" s32 Input_IsRightPressed(s32);
extern "C" s32 Input_IsAcceptPressed(s32);
extern "C" s32 ListCursor_MoveLeft(void *);
extern "C" s32 ListCursor_MoveRight(void *);
#pragma cplusplus reset

void *Engine_GetSound(void);
void Sound_PlayEffect(void *, s32);
s32 ListCursor_GetIndex(void *);

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset
#pragma cplusplus reset


void Pane_GetWorldPos(f32 *, void *);


#pragma cplusplus on
class UnkF3BF8 {
public:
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
    virtual void vfD4(); virtual void vfD8(); virtual void vfDC(); virtual void vfE0();
    virtual void vfE4(); virtual void vfE8(); virtual void vfEC();
    virtual void vfF0(); virtual void vfF4();
};


#pragma cplusplus reset
#pragma opt_strength_reduction off
#pragma opt_common_subs off
#pragma opt_lifetimes off
#pragma dont_inline on
#pragma opt_optimizecontrolflow off
#pragma opt_optimizecontrolflow reset
#pragma dont_inline reset
#pragma opt_strength_reduction reset
#pragma opt_common_subs reset
#pragma opt_lifetimes reset


#pragma dont_inline reset
extern void Math_ClearVec4(void *);
#pragma opt_common_subs off
#pragma opt_strength_reduction off
#pragma opt_dead_assignments off
#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma opt_dead_assignments reset


#pragma cplusplus on
extern "C" u8 Lineup_CountStarters(s32);
extern "C" void *Match_GetRowPlayerRecord(s32, u8);
extern "C" s32 Match_GetRowPosition(s32, u8);
extern "C" s32 Match_GetRowForm(s32, u8);
extern "C" UnkF5FE8Sub *LineupColumn_GetPlate(void *, s32);
extern "C" void *LineupColumn_GetPositionBadge(void *, s32);
extern "C" void *LineupColumn_GetFormIcon(void *, s32);
extern "C" void PositionBadge_SetPosition(void *, u8);
#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset
#pragma cplusplus reset

void *OrderMenu_Create(void *);
void *Pane_Create(void *);
void Pane_Destroy(void *, s32);
void __destroy_arr(void *, void *, s32, s32);
void Memory_Delete(void *);
/* Creates the team lineup overview screen. */
void *OrderMenu_New(void *arg0) {
    void *p = Memory_New(0x4040);
    if (p != 0) {
        p = OrderMenu_Create(p);
    }
    Task_Start(p, arg0, -1);
    return p;
}

/* Initializes the team lineup overview screen object. */
void *OrderMenu_Create(void *arg0) {
    LineupMenu_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_18AF0);
    __construct_array((u8 *)arg0 + 0x2B40, OrderMenuTab_Create, OrderMenuTab_Destroy, 0x5B0, 2);
    __construct_array((u8 *)arg0 + 0x36A0, Picture_Create, Picture_Destroy, 0x100, 3);
    __construct_array((u8 *)arg0 + 0x39A0, Picture_Create, Picture_Destroy, 0x100, 3);
    __construct_array((u8 *)arg0 + 0x3CC0, Picture_Create, Picture_Destroy, 0x100, 2);
    RowNodeList_Create((u8 *)arg0 + 0x3EC8);
    RowNodeList_Create((u8 *)arg0 + 0x3EE4);
    RowNodeList_Create((u8 *)arg0 + 0x3F00);
    RowNodeList_Create((u8 *)arg0 + 0x3F1C);
    ListCursor_Create((u8 *)arg0 + 0x3F3C);
    Slide_Create((u8 *)arg0 + 0x3FB0);
    OrderMenu_InitFlags((u8 *)arg0 + 0x4030);
    *(s32 *)((u8 *)arg0 + 0x4034) = 0;
    *(s32 *)((u8 *)arg0 + 0x3EC4) = 0;
    *(s32 *)((u8 *)arg0 + 0x3EC0) = 0;
    *(s32 *)((u8 *)arg0 + 0x3F38) = 0;
    *(s32 *)((u8 *)arg0 + 0x3CA0) = 0;
    *(s32 *)((u8 *)arg0 + 0x3CA4) = 0;
    *(s32 *)((u8 *)arg0 + 0x3CA8) = 0;
    *(s32 *)((u8 *)arg0 + 0x3CAC) = 0;
    *(s32 *)((u8 *)arg0 + 0x3CB0) = 0;
    *(s32 *)((u8 *)arg0 + 0x3CB4) = 0;
    *((u8 *)arg0 + 0x4038) = (*Match_GetRules() >> 5) & 1;
    return arg0;
}

/* Initializes one majors or minors tab panel on the lineup overview screen. */
void *OrderMenuTab_Create(void *arg0) {
    Pane_Create(arg0);
    Pane_Create((u8 *)arg0 + 0xE0);
    Pane_Create((u8 *)arg0 + 0x1C0);
    Picture_Create((u8 *)arg0 + 0x2A0);
    __construct_array((u8 *)arg0 + 0x3A0, Picture_Create, Picture_Destroy, 0x100, 2);
    *(s32 *)((u8 *)arg0 + 0x5A4) = 0;
    *(s32 *)((u8 *)arg0 + 0x5A8) = 0;
    *(s32 *)((u8 *)arg0 + 0x5A0) = 0;
    return arg0;
}

/* Enables the minors tab and unlocks the fielder and pitcher buttons by default. */
void OrderMenu_InitFlags(u8 *arg0) {
    arg0[0] = 1;
    arg0[1] = 0;
    arg0[2] = 0;
}

/* Destroys one majors or minors tab panel on the lineup overview screen. */
void *OrderMenuTab_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        __destroy_arr((u8 *)arg0 + 0x3A0, Picture_Destroy, 0x100, 2);
        Picture_Destroy((u8 *)arg0 + 0x2A0, -1);
        Pane_Destroy((u8 *)arg0 + 0x1C0, -1);
        Pane_Destroy((u8 *)arg0 + 0xE0, -1);
        Pane_Destroy(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

/* Destroys the team lineup overview screen. */
void *OrderMenu_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        Slide_Destroy((u8 *)arg0 + 0x3FB0, -1);
        ListCursor_Destroy((u8 *)arg0 + 0x3F3C, -1);
        RowNodeList_Destroy((u8 *)arg0 + 0x3F1C, -1);
        RowNodeList_Destroy((u8 *)arg0 + 0x3F00, -1);
        RowNodeList_Destroy((u8 *)arg0 + 0x3EE4, -1);
        RowNodeList_Destroy((u8 *)arg0 + 0x3EC8, -1);
        __destroy_arr((u8 *)arg0 + 0x3CC0, Picture_Destroy, 0x100, 2);
        __destroy_arr((u8 *)arg0 + 0x39A0, Picture_Destroy, 0x100, 3);
        __destroy_arr((u8 *)arg0 + 0x36A0, Picture_Destroy, 0x100, 3);
        __destroy_arr((u8 *)arg0 + 0x2B40, OrderMenuTab_Destroy, 0x5B0, 2);
        LineupMenu_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

/* Sets up header marks and default tab and lock flags for the lineup overview screen. */
void OrderMenu_Init(void *arg0) {
    LineupMenu_Init(arg0);
    LineupMenuFlags_SetHeader(fn_1_1B450(arg0), 1);
    LineupMenuFlags_SetTeamBanner(fn_1_1B450(arg0), 1);
    LineupMenuFlags_SetControlTag(fn_1_1B450(arg0), 1);
    OrderMenu_SetMinorsTabVisible(OrderMenu_GetFlags(arg0), 1);
    OrderMenu_SetFielderLocked(OrderMenu_GetFlags(arg0), 0);
    OrderMenu_SetPitcherLocked(OrderMenu_GetFlags(arg0), 0);
}

/* Sets whether the Minor League roster tab is shown on the lineup overview screen. */
void OrderMenu_SetMinorsTabVisible(u8 *arg0, u8 arg1) { *arg0 = arg1; }

#pragma dont_inline on
/* Gets the tab and lock flag block of the lineup overview screen. */
void *OrderMenu_GetFlags(void *arg0) {
    return (u8 *)arg0 + 0x4030;
}
#pragma dont_inline reset

void OrderMenu_SetFielderLocked(void *, s32);
/* Sets whether the Fielder editing button appears locked on the lineup overview screen. */
void OrderMenu_SetFielderLocked(void *arg0, s32 arg1) { ((u8 *)arg0)[1] = arg1; }

/* Sets whether the Pitcher editing button appears locked on the lineup overview screen. */
void OrderMenu_SetPitcherLocked(u8* arg0, u8 arg1) {
    arg0[2] = arg1;
}

#pragma cplusplus on
/* Frees the tab textures, arrows, lineup board, and cursor of the lineup overview screen. */
extern "C" void OrderMenu_Release(u8 *arg0) {
    FnF324CDel *p;
    s32 i;
    for (i = 0; i < 2; i++) {
        p = *(FnF324CDel **)(arg0 + i * 4 + 0x3CA0);
        if (p != 0) { delete p; *(FnF324CDel **)(arg0 + i * 4 + 0x3CA0) = 0; }
    }
    for (i = 0; i < 2; i++) {
        p = *(FnF324CDel **)(arg0 + i * 4 + 0x3CA8);
        if (p != 0) { delete p; *(FnF324CDel **)(arg0 + i * 4 + 0x3CA8) = 0; }
    }
    for (i = 0; i < 2; i++) {
        p = *(FnF324CDel **)(arg0 + i * 4 + 0x3CB0);
        if (p != 0) { delete p; *(FnF324CDel **)(arg0 + i * 4 + 0x3CB0) = 0; }
    }
    p = *(FnF324CDel **)(arg0 + 0x3EC4);
    if (p != 0) { delete p; *(FnF324CDel **)(arg0 + 0x3EC4) = 0; }
    p = *(FnF324CDel **)(arg0 + 0x3EC0);
    if (p != 0) { delete p; *(FnF324CDel **)(arg0 + 0x3EC0) = 0; }
    LineupMenu_Release(arg0);
}
#pragma cplusplus reset


/* Requests the graphics files needed by the lineup overview screen. */
void OrderMenu_LoadFiles(void *arg0) {
    Scene_SetFiles(Scene_GetManager(), (void *)((u8 *)lbl_1_rodata_EBB0), 1);
    Screen_SetState(arg0, 2);
}

#pragma cplusplus on
extern "C" s32 OrderMenu_IsMinorsTabVisible(u8 *arg0);
extern "C" void LineupMenu_BuildParts(void);
extern "C" void Screen_GoToNextScene(void);
extern "C" void fn_1_14334(void);
extern "C" void fn_1_14340(void);
extern "C" void Screen_ShowMainLayers(void);
extern "C" void MenuScreen_OpenSheet(void);
extern "C" void Screen_UpdateHide(void);
extern "C" void ScreenBase_UpdateExtraState(void);
extern "C" void Screen_UpdateEnter(void);
extern "C" void UpdateTask_TryCast(void);
extern "C" void Screen_ForgetChild(void);
extern "C" void Screen_RunState(void);
extern "C" void Screen_AreFilesReady(void);
extern "C" void Screen_WaitFiles(void);
extern "C" void Screen_StartBuild(void);
extern "C" void Screen_UpdateLeave(void);
extern "C" void ScreenBase_UpdateDone(void);
extern "C" void LineupMenu_UpdateSheet(void);
extern "C" void Screen_EndSheet(void);
extern "C" void ScreenBase_UpdateHelpOverlay(void);
extern "C" void fn_1_230DD0(void);
extern "C" void Screen_UpdateReturn(void);
extern "C" void MenuScreen_CompilePictures(void);
extern "C" void MenuScreen_ShowSheet(void);
extern "C" void MenuScreen_HideSheet(void);
extern "C" void Screen_Suspend(void);
extern "C" void Screen_Resume(void);
extern "C" void ScreenBase_OnSuspend(void);
extern "C" void ScreenBase_OnResume(void);
extern "C" void fn_1_14348(void);
extern "C" void fn_1_14344(void);
extern "C" void Screen_StartSlideIn(void);
extern "C" void fn_1_1433C(void);
extern "C" void Screen_IsEnterOver(void);
extern "C" void fn_1_17308(void);
extern "C" void fn_1_14338(void);
extern "C" void Screen_StartSlideOut(void);
extern "C" void fn_1_14330(void);
extern "C" void Screen_IsLeaveOver(void);
extern "C" void Screen_SetNextScene(void);
extern "C" void fn_1_14320(void);
extern "C" void fn_1_F68F0(void);
extern "C" void fn_1_10CA0(void);
extern "C" void MenuScreen_BuildBackground(void);
extern "C" void LineupMenu_GetSide(void);
extern "C" void LineupMenu_GetTeam(void);
/* Pictures and layouts of this screen. */
u32 backPicture_18AD0 = 0x40028CF8;
static u32 titlePicture = 0x40028860;
static u32 secondTitle = 0x400288CC;
static u32 layoutPart0 = 0x40028950;
static u32 layoutPart1 = 0x40028908;
static u32 tabPart0 = 0x40028B20;
static u32 tabPart1 = 0x40028CBC;
/* Builds the lineup overview screen, help bar, and default Majors tab. */
extern "C" void OrderMenu_Build(UnkF3BF8 *arg0) {
    extern void LineupMenu_Build(void *);
    extern void Screen_AddTitle(void *, s32, s32);
    extern void Screen_AddPictureGroup(void *, s32, s32, s32);
    extern void OrderMenu_SetTab(void *, s32);
    LineupMenu_Build(arg0);
    arg0->vfF4();
    Screen_AddTitle(arg0, 0x33, backPicture_18AD0);
    Screen_AddPictureGroup(arg0, 0x33, titlePicture, 9);
    if (OrderMenu_IsMinorsTabVisible((u8 *)OrderMenu_GetFlags(arg0)) != 0) {
        Screen_AddPictureGroup(arg0, 0x33, secondTitle, 9);
    }
    arg0->vfE4();
    arg0->vfE8();
    OrderMenu_SetTab(arg0, 0);
    Screen_SetState(arg0, 5);
}
#pragma cplusplus reset

/* Checks whether the Minor League roster tab is enabled on the lineup overview screen. */
s32 OrderMenu_IsMinorsTabVisible(u8 *arg0) {
    return *arg0;
}

/* Adds the confirm, back, scroll, and optional strategy button prompts to the help bar. */
void OrderMenu_BuildHelp(void *arg0) {
    Screen_AddHelpItem(arg0, 0);
    Screen_AddHelpItem(arg0, 1);
    Screen_AddHelpItem(arg0, 4);
    if (Match_IsLifeMode() == 0 && Input_GetControllerType(0) != 0) {
        if (Match_GetControlMode() == 1 || (Match_GetControlMode() == 0 && Match_GetMenuSide() == 0)) {
            Screen_AddHelpLabel(arg0, 0xC, 0x33, 0x40028D64);
        }
    }
}

#pragma cplusplus on
class UnkF523C {
public:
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
#pragma cplusplus on
/* Refreshes the top button cursor on the lineup overview screen. */
extern "C" void OrderMenu_Refresh(UnkF3BF8 *arg0) {
    MenuScreen_Refresh(arg0);
    arg0->vfEC();
}
#pragma cplusplus on
#pragma dont_inline on
class SceneF4D20 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5C(); virtual void v60(); virtual void v64();
    virtual void v68(); virtual void v6C(); virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7C();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8C(); virtual void v90(); virtual void v94();
    virtual void v98(); virtual void v9C(); virtual void vA0(); virtual void vA4(); virtual void vA8(); virtual void vAC();
    virtual void vB0(); virtual void vB4(); virtual s32 choose(s32); virtual s32 goBack(); virtual void vC0(); virtual void vC4();
    virtual void vC8(); virtual void vCC(); virtual void vD0(); virtual void vD4(); virtual void vD8(); virtual s32 activeTeam();
    virtual void vE0(); virtual void vE4(); virtual void vE8(); virtual void refresh(); virtual s32 isBusy();
};
struct UnkF6138;
struct UnkF61C0;
extern "C" s32 OrderMenu_UpdateScroll(UnkF6138 *arg0);
extern "C" void OrderMenu_ScrollUp(UnkF61C0 *arg0);
extern "C" void OrderMenu_ScrollDown(UnkF61C0 *arg0);
extern "C" void OrderMenu_SetTab(u8 *self, int mode);
extern "C" s32 Input_IsUpPressed(s32);
extern "C" s32 Input_IsDownPressed(s32);
extern "C" s32 Input_IsNextTabPressed(s32);
extern "C" s32 Input_IsPreviousTabPressed(s32);
extern "C" s32 Input_IsMinusPressed(s32);
extern "C" void ListCursor_SetIndex(void *, s32);
/* Reads the pad on the choice screen: confirm, back, change team, move the mark, scroll. */
extern "C" void OrderMenu_Update(u8 *self) {
    SceneF4D20 *scene = (SceneF4D20 *)self;
    s32 pad;
    LineupMenu_Update(self);
    if (OrderMenu_UpdateScroll((UnkF6138 *)self) != 0) {
        return;
    }
    pad = Input_GetSidePort(scene->activeTeam());
    if (Input_IsAcceptPressed(pad) != 0) {
        if (scene->choose(ListCursor_GetIndex(self + 0x3f3c)) != 0) {
            Screen_SetState(self, 7);
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
        } else {
            Sound_PlayEffect(Engine_GetSound(), 0x1003);
        }
    } else if (Input_IsCancelPressed(pad) != 0) {
        if (ListCursor_GetIndex(self + 0x3f3c) == 0) {
            if (scene->goBack() != 0) {
                Screen_SetState(self, 7);
            }
        } else {
            ListCursor_SetIndex(self + 0x3f3c, 0);
            scene->refresh();
        }
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
    } else if (Input_IsPreviousTabPressed(pad) != 0) {
        if (self[0x4038] == 0) {
            if (OrderMenu_IsMinorsTabVisible((u8 *)OrderMenu_GetFlags(self)) != 0 && *(s32 *)(self + 0x3f38) == 1) {
                OrderMenu_SetTab(self, 0);
                *(s32 *)(self + 0x4034) = 0;
                Sound_PlayEffect(Engine_GetSound(), 0x1004);
            }
        }
    } else if (Input_IsNextTabPressed(pad) != 0) {
        if (self[0x4038] == 0) {
            if (OrderMenu_IsMinorsTabVisible((u8 *)OrderMenu_GetFlags(self)) != 0 && *(s32 *)(self + 0x3f38) == 0) {
                OrderMenu_SetTab(self, 1);
                *(s32 *)(self + 0x4034) = 0;
                Sound_PlayEffect(Engine_GetSound(), 0x1004);
            }
        }
    } else if (Input_IsLeftPressed(pad) != 0) {
        if (scene->isBusy() == 0) {
            ListCursor_MoveLeft(self + 0x3f3c);
            scene->refresh();
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsRightPressed(pad) != 0) {
        if (scene->isBusy() == 0) {
            ListCursor_MoveRight(self + 0x3f3c);
            scene->refresh();
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsUpPressed(pad) != 0) {
        OrderMenu_ScrollUp((UnkF61C0 *)self);
        *(s32 *)(self + 0x4034) = 0;
    } else if (Input_IsDownPressed(pad) != 0) {
        OrderMenu_ScrollDown((UnkF61C0 *)self);
        *(s32 *)(self + 0x4034) = 0;
    } else if (Input_IsMinusPressed(pad) != 0) {
        if (scene->choose(4) != 0) {
            Screen_SetState(self, 7);
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
        }
    } else if (scene->isBusy() != 0) {
        if (++*(u32 *)(self + 0x4034) > 0xb4) {
            if (scene->choose(0) != 0) {
                Screen_SetState(self, 7);
                Sound_PlayEffect(Engine_GetSound(), 0x1001);
            }
        }
    }
}
#pragma dont_inline reset
#pragma cplusplus reset


#pragma cplusplus on
/* Confirms the team or opens the fielder, pitcher, or tactics screen from the lineup overview. */
extern "C" s32 OrderMenu_SelectOption(UnkF523C *arg0, s32 arg1) {
    switch (arg1) {
    case 0:
        if (Match_GetControlMode() != 1) {
            if (Match_GetMenuSide() == 0) {
                arg0->vfC0(0xC, 2);
            } else {
                arg0->vfC0(0x1A1, 0);
            }
        } else {
            arg0->vfC0(0x1A1, 0);
        }
        Match_SwitchMenuSide();
        break;
    case 1:
        arg0->vfC0(0xD, 2);
        break;
    case 2:
        arg0->vfC0(0xF, 2);
        break;
    case 4:
        if (Match_IsLifeMode() == 0 && Input_GetControllerType(0) != 0) {
            if (Match_GetControlMode() == 1 || (Match_GetControlMode() == 0 && Match_GetMenuSide() == 0)) {
                arg0->vfC0(0x13, 0);
            } else {
                return 0;
            }
        } else {
            return 0;
        }
        break;
    }
    return 1;
}
#pragma cplusplus reset

#pragma cplusplus reset
extern void Match_SetMenuSide(s32);
#pragma cplusplus on

/* Returns to the first team's overview or backs out to the pre-match screen. */
extern "C" s32 OrderMenu_GoBack(UnkF523C *arg0) {
    if (Match_GetControlMode() != 1) {
        if (arg0->vfDC() == 0) {
            arg0->vfC0(0x1A1, 0);
        } else {
            Match_SetMenuSide(0);
            arg0->vfC0(0xC, 2);
        }
    } else {
        arg0->vfC0(0x1A1, 0);
    }
    return 1;
}
#pragma cplusplus reset
s32 LineupMenu_GetButtonPicture();
s32 Screen_AttachNode();
s32 Picture_SetData();
s32 ListCursor_InitLine();
#pragma cplusplus on
extern "C" void Pane_SetRoot(void *, s32);

#pragma dont_inline on
struct VF52F4 { f32 x, y, z, w; } __attribute__((aligned(16)));
struct SF52F4 {
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5C(); virtual void v60(); virtual void v64();
    virtual void v68(); virtual void v6C(); virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7C();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8C(); virtual void v90(); virtual void v94();
    virtual void v98(); virtual void v9C(); virtual void vA0(); virtual void vA4(); virtual void vA8(); virtual void vAC();
    virtual void vB0(); virtual void vB4(); virtual void vB8(); virtual void vBC(); virtual void vC0(); virtual void vC4();
    virtual void vC8(); virtual void vCC(); virtual void vD0(); virtual void vD4(); virtual void vD8(); virtual s32 activeTeam();
};
struct LF52F4 { virtual void v08(); virtual void v0C(); virtual void add(void *); u8 pad4[0x18]; };
struct MF52F4 { virtual void v08(); virtual void v0C(); virtual void show(int); u8 pad4[0xFC]; };
struct TF52F4 { s32 a[3]; };
__declspec(section ".rodata")
extern const TF52F4 order52F4;
struct TeamF52F4 { u8 back[0xE0]; u8 clip[0xE0]; u8 rows[0xE0]; MF52F4 title; MF52F4 tab[2]; void *bar; u8 pad5A4[0xC]; };
struct DF52F4 {
    u8 pad0[0x2B40];
    TeamF52F4 team[2];
    MF52F4 mark[3];
    MF52F4 light[3];
    void *layout[2];
    void *tabLayout[2];
    void *arrow[2];
    u8 pad3CB8[8];
    MF52F4 page[2];
    MF52F4 *cursor;
    void *photo;
    LF52F4 list[4];
    s32 side;
    u8 menu[1];
};
extern "C" {
void Layout_LoadPoint(void *, s32, s32);
void *Screen_GetLayer(void *, s32);
void *LineupColumn_New(void *, void *, s32, s32);
s32 Match_IsDhUsed(void);
void *Screen_CreateButtonIcon(void *, s32);
s32 Input_GetButtonPicture(s32, s32);
s32 Input_IsWiiRemote(s32);
void *CursorFrame_New(void *, s32);
u8 OrderMenu_IsPitcherLocked(u8 *);
u8 OrderMenu_IsFielderLocked(u8 *);
u8 Match_CountTeamBench(s32);
u8 Match_CountTeamRelievers(s32);
u8 Match_CountTeamMinorFielders(s32);
u8 Match_CountTeamMinorPitchers(s32);
void *PlayerRow_New(void *, void *, s32, s32);
void Pane_SetClipping(void *, s32);
void Pane_SetRectTransformed(void *, s32);
void Pane_SetRect(void *, void *);
s32 SurfBuilder_Build(void *, s32);
void SurfBuilder_AddFromFile(void *, s32, s32);
void SurfBuilder_AddGroup(void *, s32, s32);
void *SurfBuilder_Create(s32);
void ScrollBar_SetPos(void *, f32, f32);
void *fn_1_10D1C(void *);
void *ScrollBar_Add(void *, f32, void *, s32, s32, s32, s32, s32, s32);
extern u8 lbl_1_bss_8248[];
}
#pragma opt_lifetimes off
#pragma opt_common_subs off
#pragma opt_strength_reduction off
const s32 lbl_1_rodata_EBB0[8] = { 31, 1671, 3037, 1691, 1702, 51, 537, 0 };
const TF52F4 order52F4 = { { 0, 1, 2 } };

/* Builds the starting lineup board, majors and minors reserve panels, buttons, lock icons, and tab prompts. */
extern "C" void OrderMenu_BuildParts(void *arg0) {
    s32 j;
    s32 i;
    f32 z2;
    s32 k;
    u8 *self = (u8 *)arg0;
    s32 h[2];
    DF52F4 *me = (DF52F4 *)arg0;
    s32 t = Match_GetSide(((SF52F4 *)self)->activeTeam());
    VF52F4 a;
    s32 m;
    Math_ClearVec4(&a);
    VF52F4 b;
    Math_ClearVec4(&b);
    Layout_LoadPoint(&a, 0x33, 0x4000011c);
    Layout_LoadPoint(&b, 0x33, 0x40000120);
    for (s32 i = 0; i < 2; i++) {
        ((void( *)(void *, void *))Screen_AttachNode)(me->team[i].back, Screen_GetLayer(self, 9));
        Pane_SetRoot(me->team[i].back, 0);
        ((void( *)(void *, void *))Screen_AttachNode)(&me->team[i].title, me->team[i].back);
        Pane_SetRoot(&me->team[i].title, 0);
        void *p = ScrollBar_Add(self, 0.125f, me->team[i].back, 0x19, 9, 8, b.y - a.y, 0, 0);
        Pane_SetRoot(fn_1_10D1C(p), 0);
        ScrollBar_SetPos(p, a.x, a.y);
        me->team[i].bar = p;
        me->layout[i] = SurfBuilder_Create(0x40);
    }
    SurfBuilder_AddGroup(me->layout[0], 0x33, 0x40000f04);
    SurfBuilder_AddGroup(me->layout[0], 0x33, 0x40000bec);
    SurfBuilder_AddFromFile(me->layout[0], 0x33, layoutPart0);
    SurfBuilder_AddGroup(me->layout[1], 0x33, 0x4000138c);
    SurfBuilder_AddGroup(me->layout[1], 0x33, 0x40001074);
    SurfBuilder_AddFromFile(me->layout[1], 0x33, layoutPart1);
    for (i = 0; i < 2; i++) {
        me->tabLayout[i] = SurfBuilder_Create(0x40);
    }
    SurfBuilder_AddGroup(me->tabLayout[0], 0x33, tabPart0);
    SurfBuilder_AddGroup(me->tabLayout[1], 0x33, tabPart1);
    for (k = 0; k < 2; h[k] = SurfBuilder_Build(me->tabLayout[k], 1), k++) {
    }
    for (m = 0; m < 2; m++) {
        ((void( *)(void *, s32))Picture_SetData)(&me->team[m].title, SurfBuilder_Build(me->layout[m], 1));
        const s32 &off = m * 0x5b0;
        for (s32 j = 0; j < 2; j++) {
            ((void( *)(void *, void *))Screen_AttachNode)(self + off + 0x2ee0 + 0x100 * j, self + (off + 0x2b40));
            Pane_SetRoot(self + off + 0x2ee0 + 0x100 * j, 0);
            ((void( *)(void *, s32))Picture_SetData)(self + off + 0x2ee0 + 0x100 * j, h[j]);
        }
        ((void( *)(void *, void *))Screen_AttachNode)(me->team[m].clip, me->team[m].back);
        Pane_SetRoot(me->team[m].clip, 0);
        Pane_SetRect(me->team[m].clip, lbl_1_bss_8248);
        Pane_SetRectTransformed(me->team[m].clip, 1);
        Pane_SetClipping(me->team[m].clip, 1);
        ((void( *)(void *, void *))Screen_AttachNode)(me->team[m].rows, me->team[m].clip);
        Pane_SetRoot(me->team[m].rows, 0);
    }
    VF52F4 c;
    Math_ClearVec4(&c);
    Layout_LoadPoint(&c, 0x33, 0x40000124);
    me->photo = LineupColumn_New(Screen_GetLayer(self, 0xa), self, (s32)Match_IsDhUsed(), 0);
    Pane_SetRoot(me->photo, 0);
    Pane_SetPosXY(me->photo, c.x, c.y);
    s32 n1 = Match_CountTeamBench(t);
    int n2 = Match_CountTeamRelievers(t);
    u8 *src = me->team[0].rows;
    for (s32 i = 0; i < n1; i++) {
        void *p = PlayerRow_New(src, self, 0, 1);
        Pane_SetRoot(p, 0);
        me->list[0].add(p);
    }
    for (s32 i = 0; i < n2; i++) {
        void *p = PlayerRow_New(src, self, 0, 1);
        Pane_SetRoot(p, 0);
        me->list[1].add(p);
    }
    if (OrderMenu_IsMinorsTabVisible((u8 *)OrderMenu_GetFlags(self)) != 0) {
        n1 = Match_CountTeamMinorFielders(t);
        n2 = (u8)Match_CountTeamMinorPitchers(t);
        src = me->team[1].rows;
        for (s32 i = 0; i < n1; i++) {
            void *p = PlayerRow_New(src, self, 0, 1);
            Pane_SetRoot(p, 0);
            me->list[2].add(p);
        }
        for (s32 i = 0; i < n2; i++) {
            void *p = PlayerRow_New(src, self, 0, 1);
            Pane_SetRoot(p, 0);
            me->list[3].add(p);
        }
    }
    VF52F4 v[3];
    Math_ClearVec4(&v[0]);
    Math_ClearVec4(&v[1]);
    Math_ClearVec4(&v[2]);
    Layout_LoadPoint(&v[0], 0x33, 0x400000e0);
    Layout_LoadPoint(&v[1], 0x33, 0x400000e4);
    Layout_LoadPoint(&v[2], 0x33, 0x400000e8);
    TF52F4 tbl = order52F4;
    for (m = 0; m < 3; m++) {
        ((void( *)(void *, void *))Screen_AttachNode)(&me->mark[m], Screen_GetLayer(self, 0xc));
        Pane_SetRoot(&me->mark[m], 0);
        ((void( *)(void *, s32))Picture_SetData)(me->mark + m, LineupMenu_GetButtonPicture(tbl.a[m]));
        Pane_SetPosXY(&me->mark[m], v[m].x, v[m].y);
        ((void( *)(void *, void *))Screen_AttachNode)(&me->light[m], Screen_GetLayer(self, 0xc));
        Pane_SetRoot(&me->light[m], 0);
        ((void( *)(void *, s32))Picture_SetData)(&me->light[m], LineupMenu_GetButtonPicture(0xa));
        Pane_SetPosXY(&me->light[m], v[m].x, v[m].y);
        me->light[m].show(0);
    }
    if (((s32( *)(void *))OrderMenu_IsFielderLocked)(OrderMenu_GetFlags(self)) != 0) {
        me->light[1].show(1);
    }
    if (((s32( *)(void *))OrderMenu_IsPitcherLocked)(OrderMenu_GetFlags(self)) != 0) {
        me->light[2].show(1);
    }
    me->cursor = (MF52F4 *)CursorFrame_New(Screen_GetLayer(self, 0xc), 6);
    Pane_SetRoot(me->cursor, 0);
    me->cursor->show(0);
    if (OrderMenu_IsMinorsTabVisible((u8 *)OrderMenu_GetFlags(self)) != 0) {
        VF52F4 g;
        Math_ClearVec4(&g);
        VF52F4 q;
        Math_ClearVec4(&q);
        VF52F4 k;
        Math_ClearVec4(&k);
        VF52F4 l;
        Math_ClearVec4(&l);
        if (Input_IsWiiRemote(0) == 1) {
            Layout_LoadPoint(&g, 0x33, 0x40000104);
            Layout_LoadPoint(&q, 0x33, 0x40000108);
            Layout_LoadPoint(&k, 0x33, 0x400000f4);
            Layout_LoadPoint(&l, 0x33, 0x400000f8);
        } else {
            Layout_LoadPoint(&g, 0x33, 0x400000fc);
            Layout_LoadPoint(&q, 0x33, 0x40000100);
            Layout_LoadPoint(&k, 0x33, 0x400000ec);
            Layout_LoadPoint(&l, 0x33, 0x400000f0);
        }
        ((void( *)(void *, void *))Screen_AttachNode)(&me->page[0], Screen_GetLayer(self, 9));
        Pane_SetRoot(&me->page[0], 0);
        ((void( *)(void *, s32))Picture_SetData)(&me->page[0], Input_GetButtonPicture(4, 0));
        Pane_SetPosXY(&me->page[0], g.x, g.y);
        ((void( *)(void *, void *))Screen_AttachNode)(&me->page[1], Screen_GetLayer(self, 9));
        Pane_SetRoot(&me->page[1], 0);
        ((void( *)(void *, s32))Picture_SetData)(&me->page[1], Input_GetButtonPicture(5, 0));
        Pane_SetPosXY(&me->page[1], q.x, q.y);
        me->arrow[0] = Screen_CreateButtonIcon(Screen_GetLayer(self, 9), 0);
        me->arrow[1] = Screen_CreateButtonIcon(Screen_GetLayer(self, 9), 1);
        Pane_SetRoot(me->arrow[0], 0);
        Pane_SetRoot(me->arrow[1], 0);
        Pane_SetPosXY(me->arrow[0], k.x, k.y);
        Pane_SetPosXY(me->arrow[1], l.x, l.y);
    }
    ListCursor_InitLine(me->menu, 3, 1, 0);
}
#pragma cplusplus reset
/* a point at the origin: the weak copy of the header's constructor */
#pragma dont_inline on
__declspec(weak) void Math_ClearVec4(void *point) {
    f32 *p = (f32 *)point;
    p[0] = p[1] = p[2] = 0.0f;
    p[3] = 1.0f;
}
#pragma cplusplus on
#pragma opt_strength_reduction reset
#pragma opt_common_subs reset
#pragma opt_lifetimes reset
#pragma dont_inline reset
#pragma cplusplus reset


/* Checks whether the Fielder editing button is shown with a lock overlay. */
u8 OrderMenu_IsFielderLocked(u8 *arg0) {
    return arg0[1];
}

/* Checks whether the Pitcher editing button is shown with a lock overlay. */
u8 OrderMenu_IsPitcherLocked(u8* arg0) {
    return arg0[2];
}
#pragma cplusplus on
#pragma fp_contract off
#pragma dont_inline on
typedef struct { f32 v[4]; } VF5C1C __attribute__((aligned(16)));
extern "C" {
void Layout_LoadPoint(void *, s32, s32);
u8 Match_CountTeamBench(s32);
u8 Match_CountTeamRelievers(s32);
u8 Match_CountTeamMinorFielders(s32);
u8 Match_CountTeamMinorPitchers(s32);
s32 Match_GetBenchPlayerIndex(s32, s32);
s32 Match_GetRelieverIndex(s32, s32);
s32 Match_GetMinorFielderIndex(s32, s32);
s32 Match_GetMinorPitcherIndex(s32, s32);
void ScrollBar_SetCount(void *, s32);
void OrderMenu_FillReserveRow(UnkF5FE8Obj *arg0, f32 arg1, f32 arg2, void *arg3, void *arg4);
void OrderMenu_SetTab(u8 *self, int mode);
}
class SceneF5C1C {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5C(); virtual void v60(); virtual void v64();
    virtual void v68(); virtual void v6C(); virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7C();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8C(); virtual void v90(); virtual void v94();
    virtual void v98(); virtual void v9C(); virtual void vA0(); virtual void vA4(); virtual void vA8(); virtual void vAC();
    virtual void vB0(); virtual void vB4(); virtual void vB8(); virtual void vBC(); virtual void vC0(); virtual void vC4();
    virtual void vC8(); virtual void vCC(); virtual void vD0(); virtual void vD4(); virtual void vD8(); virtual s32 activeTeam();
};
class IconF5C1C {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(); virtual void setName(void *);
};
class RowsF5C1C {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void *row(s32);
};
typedef struct SceneDataF5C1C {
    u8 pad0[0x30E0];
    void *bar0;
    s32 rows0;
    u8 pad30E8[0x3690 - 0x30E8];
    void *bar1;
    s32 rows1;
    u8 pad3698[0x3EC4 - 0x3698];
    void *grid;
    RowsF5C1C hitters;
    u8 pad3ECC[0x18];
    RowsF5C1C pitchers;
    u8 pad3EE8[0x18];
    RowsF5C1C hitters2;
    u8 pad3F04[0x18];
    RowsF5C1C pitchers2;
} SceneDataF5C1C;

/* Populates the starting lineup and the majors and minors bench and bullpen lists. */
extern "C" void OrderMenu_FillLists(void *arg0) {
    SceneDataF5C1C *self = (SceneDataF5C1C *)arg0;
    s32 k;
    s32 team;
    f32 d;
    
    team = Match_GetSide(((SceneF5C1C *)arg0)->activeTeam());
    s32 count = Lineup_CountStarters(team);
    for (s32 i = 0; i < count; i++) {
        void *name = Match_GetRowPlayerRecord(team, i);
        s32 q = Match_GetRowPosition(team, i);
        u8 r = Match_GetRowForm(team, i);
        ((IconF5C1C *)LineupColumn_GetPlate(self->grid, i))->setName(name);
        PositionBadge_SetPosition(LineupColumn_GetPositionBadge(self->grid, i), q);
        FormIcon_SetForm(LineupColumn_GetFormIcon(self->grid, i), r);
    }
    VF5C1C a;
    VF5C1C b;
    VF5C1C c;
    Math_ClearVec4(a.v);
    Math_ClearVec4(b.v);
    Math_ClearVec4(c.v);
    Layout_LoadPoint(a.v, 0x33, 0x40000110);
    Layout_LoadPoint(b.v, 0x33, 0x40000114);
    Layout_LoadPoint(c.v, 0x33, 0x40000118);
    d = c.v[1] - a.v[1];
    s32 n = Match_CountTeamBench(team) & 0xFF;
    s32 n2 = Match_CountTeamRelievers(team) & 0xFF;
    for (s32 i = 0; i < n; i++) {
        k = Match_GetBenchPlayerIndex(team, i);
        OrderMenu_FillReserveRow((UnkF5FE8Obj *)arg0, a.v[0], a.v[1] + d * (f32)i, self->hitters.row(i), (void *)(u8)k);
    }
    for (s32 i = 0; i < n2; i++) {
        k = Match_GetRelieverIndex(team, i);
        OrderMenu_FillReserveRow((UnkF5FE8Obj *)arg0, b.v[0], b.v[1] + d * (f32)i, self->pitchers.row(i), (void *)(u8)k);
    }
    self->rows0 = n > n2 ? n : n2;
    if (OrderMenu_IsMinorsTabVisible((u8 *)OrderMenu_GetFlags(arg0)) != 0) {
        n = Match_CountTeamMinorFielders(team) & 0xFF;
        n2 = Match_CountTeamMinorPitchers(team) & 0xFF;
        for (s32 i = 0; i < n; i++) {
            k = Match_GetMinorFielderIndex(team, i);
            OrderMenu_FillReserveRow((UnkF5FE8Obj *)arg0, a.v[0], a.v[1] + d * (f32)i, self->hitters2.row(i), (void *)(u8)k);
        }
        for (s32 i = 0; i < n2; i++) {
            k = Match_GetMinorPitcherIndex(team, i);
            OrderMenu_FillReserveRow((UnkF5FE8Obj *)arg0, b.v[0], b.v[1] + d * (f32)i, self->pitchers2.row(i), (void *)(u8)k);
        }
        self->rows1 = n > n2 ? n : n2;
    }
    ScrollBar_SetCount(self->bar0, self->rows0);
    ScrollBar_SetCount(self->bar1, self->rows1);
}
#pragma dont_inline reset
#pragma cplusplus reset
#pragma fp_contract reset


#pragma cplusplus on
/* Positions and fills a reserve player's name and condition icon in a list row. */
extern "C" void OrderMenu_FillReserveRow(UnkF5FE8Obj *arg0, f32 arg1, f32 arg2, void *arg3, void *arg4) {
    s32 p = Match_GetSide(arg0->vDC());
    Pane_SetPosXY(arg3, arg1, arg2);
    void *b = Match_GetPlayerRecord(p, arg4);
    PlayerRow_GetPlate(arg3)->vf44(b);
    u8 c = Match_GetPlayerForm(p, arg4);
    FormIcon_SetForm(PlayerRow_GetFormIcon(arg3), c);
}
#pragma cplusplus reset

#pragma cplusplus on
class UnkF6138Sub {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18();
    virtual s32 unk1C();
    virtual void vf20(); virtual void vf24();
    virtual void unk28();
    virtual s32 unk2C();
};

struct UnkF6138 {
    u8 pad0[0x3FB0];
    UnkF6138Sub unk3FB0;
};

class UnkF60B8Sub {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(s32);
};

extern "C" void Pane_GetWorldPos(f32 *, void *);
extern "C" void Pane_SetPosXY(void *, f32, f32);

/* Positions the cursor frame over the selected top button on the lineup overview screen. */
extern "C" void OrderMenu_DrawCursor(void *arg0) {
    f32 pos[2] __attribute__((aligned(16)));
    s32 idx;
    M2C_FIELD(arg0, UnkF60B8Sub **, 0x3EC0)->vf10(1);
    idx = ListCursor_GetIndex((u8 *)arg0 + 0x3F3C);
    Pane_GetWorldPos(pos, (u8 *)arg0 + (idx << 8) + 0x36A0);
    Pane_SetPosXY(M2C_FIELD(arg0, void **, 0x3EC0), pos[0], pos[1]);
}

/* Advances the reserve list scroll animation if one is running. */
extern "C" s32 OrderMenu_UpdateScroll(UnkF6138 *arg0) {
    if (arg0->unk3FB0.unk2C()) {
        if (arg0->unk3FB0.unk1C()) {
            arg0->unk3FB0.unk28();
            fn_1_F63C8(arg0);
        }
        return 1;
    }
    return 0;
}

#pragma cplusplus on
/* Scrolls the active reserve list up by one row. */
extern "C" void OrderMenu_ScrollUp(UnkF61C0 *arg0) {
    u8 *entry = (u8 *)arg0 + *(s32 *)((u8 *)arg0 + 0x3F38) * 0x5B0;
    s32 n;
    if (*(s32 *)(entry + 0x30E8) > 0) {
        f32 v = PlayerPlate_GetHeight();
        arg0->unk3FB0.vf28();
        arg0->unk3FB0.vf10(8, 0.0f, v);
        arg0->unk3FB0.vf18(entry + 0x2D00);
        n = --*(s32 *)(entry + 0x30E8);
        ScrollBar_SetPosition(*(void **)(entry + 0x30E0), n + 8, 0);
    }
}

#pragma cplusplus on
/* Scrolls the active reserve list down by one row. */
extern "C" void OrderMenu_ScrollDown(UnkF61C0 *arg0) {
    u8 *entry = (u8 *)arg0 + *(s32 *)((u8 *)arg0 + 0x3F38) * 0x5B0;
    s32 n;
    if (*(s32 *)(entry + 0x30E4) >= *(s32 *)(entry + 0x30E8) + 10) {
        f32 v = -PlayerPlate_GetHeight();
        arg0->unk3FB0.vf28();
        arg0->unk3FB0.vf10(8, 0.0f, v);
        arg0->unk3FB0.vf18(entry + 0x2D00);
        n = ++*(s32 *)(entry + 0x30E8);
        ScrollBar_SetPosition(*(void **)(entry + 0x30E0), n + 8, 0);
    }
}
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

/* Resets the active reserve tab's scroll position back to the top. */
void OrderMenu_ResetTabScroll(void *arg0) {
    u8 *p = (u8 *)arg0 + M2C_FIELD(arg0, s32 *, 0x3F38) * 0x5B0;
    M2C_FIELD(p, s32 *, 0x30E8) = 0;
    Pane_SetY(p + 0x2D00, 0.0f);
}

void fn_1_F63C8(void *arg0) {
}

#pragma cplusplus on
class UnkF668C {
public:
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
    virtual void vfB8(); virtual void vfBC(); virtual void vfC0();
    virtual void vfC4(); virtual void vfC8(); virtual void vfCC(); virtual void vfD0();
    virtual void vfD4(); virtual void vfD8(); virtual s32 vfDC();
};
class V_F63CC { public: virtual void v08(); virtual void v0C(); virtual void v10(int); };
#define E(o) ((V_F63CC *)(self + o))->v10
#define Q(o) (*(V_F63CC **)(self + o))->v10
#pragma dont_inline on
/* Switches the reserve list between the Major League and Minor League tabs. */
extern "C" void OrderMenu_SetTab(u8 *self, int mode) {
    if (!OrderMenu_IsMinorsTabVisible((u8 *)OrderMenu_GetFlags(self)) && mode == 1) return;
    *(s32 *)(self + 0x3f38) = mode;
    if (mode == 0) {
        E(0x2b40)(1);
        E(0x30f0)(0);
        if (OrderMenu_IsMinorsTabVisible((u8 *)OrderMenu_GetFlags(self))) {
            if (self[0x4038]) {
                E(0x3cc0)(0); E(0x3dc0)(0); Q(0x3cb0)(0); Q(0x3cb4)(0);
            } else {
                E(0x3cc0)(0); E(0x3dc0)(1); Q(0x3cb0)(0); Q(0x3cb4)(1);
            }
        }
    } else if (mode == 1) {
        E(0x2b40)(0);
        E(0x30f0)(1);
        if (OrderMenu_IsMinorsTabVisible((u8 *)OrderMenu_GetFlags(self))) {
            if (self[0x4038]) {
                E(0x3cc0)(0); E(0x3dc0)(0); Q(0x3cb0)(0); Q(0x3cb4)(0);
            } else {
                E(0x3cc0)(1); E(0x3dc0)(0); Q(0x3cb0)(1); Q(0x3cb4)(0);
            }
        }
    }
    OrderMenu_ResetTabScroll(self);
    u8 *p = self + *(s32 *)(self + 0x3f38) * 0x5b0;
    if (*(s32 *)(p + 0x30e4) >= 9) ScrollBar_SetPosition(*(void **)(p + 0x30e0), *(s32 *)(p + 0x30e8) + 8, 1);
}
#undef E
#undef Q
#pragma dont_inline reset


/* Checks whether the currently shown team is controlled by the CPU rather than a human player. */
extern "C" s32 OrderMenu_IsCpuSide(UnkF668C *arg0) {
    s32 r = 0;
    if (arg0->vfDC() == 0) {
        r = 1;
    } else if (arg0->vfDC() == 1 && Match_GetGameMode() == 0 && (Match_GetControlMode() == 1 || Match_GetControlMode() == 2)) {
        r = 1;
    }
    return r == 0;
}
#pragma cplusplus reset

const f32 lbl_1_rodata_EBF0[4] = { 214.0f, 139.0f, 465.0f, 390.0f };

extern void UpdateTask_TryCast(void);
extern void Screen_ForgetChild(void);
extern void Screen_RunState(void);
extern void Screen_AreFilesReady(void);
extern void Screen_WaitFiles(void);
extern void Screen_StartBuild(void);
extern void Screen_UpdateEnter(void);
extern void Screen_UpdateLeave(void);
extern void ScreenBase_UpdateDone(void);
extern void ScreenBase_UpdateExtraState(void);
extern void LineupMenu_UpdateSheet(void);
extern void Screen_EndSheet(void);
extern void ScreenBase_UpdateHelpOverlay(void);
extern void Screen_UpdateHide(void);
extern void fn_1_230DD0(void);
extern void Screen_UpdateReturn(void);
extern void MenuScreen_CompilePictures(void);
extern void MenuScreen_OpenSheet(void);
extern void MenuScreen_ShowSheet(void);
extern void MenuScreen_HideSheet(void);
extern void Screen_ShowMainLayers(void);
extern void Screen_Suspend(void);
extern void Screen_Resume(void);
extern void ScreenBase_OnSuspend(void);
extern void ScreenBase_OnResume(void);
extern void fn_1_14348(void);
extern void fn_1_14344(void);
extern void Screen_StartSlideIn(void);
extern void fn_1_14340(void);
extern void fn_1_1433C(void);
extern void Screen_IsEnterOver(void);
extern void fn_1_17308(void);
extern void fn_1_14338(void);
extern void fn_1_14334(void);
extern void Screen_StartSlideOut(void);
extern void fn_1_14330(void);
extern void Screen_IsLeaveOver(void);
extern void Screen_SetNextScene(void);
extern void fn_1_14320(void);
extern void Screen_GoToNextScene(void);
extern void fn_1_F68F0(void);
extern void fn_1_10CA0(void);
extern void MenuScreen_BuildBackground(void);
extern void LineupMenu_BuildParts(void);
extern void LineupMenu_GetSide(void);
extern void LineupMenu_GetTeam(void);

void *lbl_1_data_18AF0[86] = {
    0, 0, (void *)OrderMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState, (void
    *)OrderMenu_Release, (void *)OrderMenu_Init, (void *)Screen_AreFilesReady, (void *)OrderMenu_LoadFiles, (void
    *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)OrderMenu_Build, (void *)Screen_UpdateEnter, (void
    *)OrderMenu_Update, (void *)Screen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState, (void
    *)LineupMenu_UpdateSheet, (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay, (void *)Screen_UpdateHide, (void
    *)fn_1_230DD0, (void *)Screen_UpdateReturn, (void *)MenuScreen_CompilePictures, (void *)MenuScreen_OpenSheet,
    (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers, (void
    *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void
    *)fn_1_14344, (void *)OrderMenu_Refresh, (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C,
    (void *)Screen_IsEnterOver, (void *)fn_1_17308, (void *)fn_1_14338, (void *)fn_1_14334, (void
    *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver, (void *)OrderMenu_SelectOption, (void
    *)OrderMenu_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene, (void
    *)fn_1_F68F0, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground, (void *)LineupMenu_BuildParts, (void
    *)LineupMenu_GetSide, (void *)LineupMenu_GetTeam, (void *)OrderMenu_BuildParts, (void *)OrderMenu_FillLists,
    (void *)OrderMenu_DrawCursor, (void *)OrderMenu_IsCpuSide, (void *)OrderMenu_BuildHelp, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};
