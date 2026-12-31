/* Functions from 0x0043CF8C to 0x0043D86C of ovl_main. */
#include "common.h"
extern s32 ListCursor_GetIndex(void *);
extern void Pane_Create(void *);
void SeasonScreen_Create(void *);
void ListCursor_Create(void *);


void *Task_Start(void *, void *, int);
void *Memory_New(u32);

void* Scene_GetManager(void);
void Scene_SetFiles(void *, const void *, s32);
void Screen_SetState(void *, s32);
extern void fn_1_14348(void *);
extern void fn_1_17308(void *);
extern void SeasonScreen_Init(void *);
void Pane_SetPosXY(void *, f32, f32);


extern void SeasonScreen_Create(void *);
extern void SeasonScreen_Destroy(void*, int);
extern void ListCursor_Create(void *);
extern void ListCursor_Destroy(void *, s32);
extern void __construct_array(void *, void *, void *, s32, s32);
extern void Math_ClearVec4(void *);
extern void __destroy_arr(void *, void *, s32, s32);
extern void *LifePitchingStatsMenu_Create(void *);
extern void Memory_Delete(void*);
extern void *Screen_GetLayer(void *, s32);
#pragma cplusplus on
#ifndef VOBJ445428_DEFINED
#define VOBJ445428_DEFINED
#endif
extern "C" void Picture_Load(void *, void *, void *);
#pragma cplusplus reset
void Screen_Update(void *);
s32 Input_IsRightPressed(s32);
s32 Input_IsLeftPressed(s32);
s32 Input_IsAcceptPressed(s32);
s32 Input_IsCancelPressed(s32);
s32 ListCursor_MoveLeft(void *);
s32 ListCursor_MoveRight(void *);
void *Engine_GetSound(void);
void Sound_PlayEffect(void *, s32);

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset


#pragma cplusplus on
extern "C" void fn_1_E4D1C(void *);

#pragma cplusplus reset

void Screen_SetState(void *, s32);
void SeasonScreen_Build(void *);
#pragma cplusplus on
struct VBase658 {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(s32);
};

extern "C" void SeasonScreen_Refresh(void *);

extern "C" void fn_1_17308(void *);

#pragma cplusplus reset


void Math_CopyVec4_F118(void *, void *);

#pragma dont_inline on


#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on

extern "C" void Pane_SetRoot(void *, s32);

#pragma cplusplus on
extern "C" void Pane_SetRoot(void *, s32);

#pragma cplusplus reset

#pragma cplusplus reset

extern void *CursorFrame_New(void *, s32);
extern void Pane_SetRoot(void *, s32);


#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset


#pragma cplusplus reset


#pragma cplusplus on
extern "C" void SeasonLayout_GetPicturePosition(void *, s32, s32);
extern "C" void Math_CopyVec4_F118(void *, void *);
extern "C" void *CursorFrame_New(void *, s32);
#pragma cplusplus on

#pragma cplusplus off

extern void SeasonScreen_Destroy(void*, int);

void *Task_Start(void *, void *, int);
void *Memory_New(u32);
#pragma dont_inline on

#pragma dont_inline reset

extern void fn_1_E4D1C(void *);


extern void Screen_Update(void *);


#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off
extern "C" void Pane_Destroy(void *, s32);

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset


#pragma cplusplus on
#pragma fp_contract off

#pragma fp_contract on
#pragma cplusplus reset

#pragma cplusplus on
#pragma optimization_level 3


#pragma optimization_level reset
#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset


#pragma cplusplus on
#pragma fp_contract off
extern "C" void Pane_SetPosXY(void *, f32, f32);

#pragma fp_contract on
#pragma cplusplus reset

#pragma cplusplus on
#pragma fp_contract off
#pragma opt_common_subs off
extern "C" void Screen_AttachNode(void *, void *);
extern "C" void Screen_AddTitle(void *, s32, s32);

#pragma opt_common_subs reset
#pragma fp_contract on
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset


extern void fn_1_E4D1C(void *);

#pragma dont_inline on

#pragma dont_inline reset

extern s32 Input_IsRightPressed(s32);
extern s32 Input_IsLeftPressed(s32);
extern s32 Input_IsAcceptPressed(s32);
extern s32 Input_IsCancelPressed(s32);


void *Task_Start(void *, void *, int);
void *Memory_New(u32);
void *LifePitcherStatsMenu_Create(void *arg0);

extern void Picture_Destroy(void *, int);
extern void Picture_Create(void *);
extern void Pane_Create(void *);
void *LifePitcherStatsMenu_Create(void *arg0);
extern void *lbl_1_data_136D78[];

/* Starts the second page of a pitcher's statistics. */
void *LifePitcherStatsMenu_Create(void *arg0) {
    SeasonScreen_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_136D78);
    Pane_Create((u8 *)arg0 + 0x2BA0);
    __construct_array((u8 *)arg0 + 0x2C80, Picture_Create, Picture_Destroy, 0x100, 3);
    Picture_Create((u8 *)arg0 + 0x2F80);
    *(s32 *)((u8 *)arg0 + 0x3084) = 0;
    Math_ClearVec4((u8 *)arg0 + 0x3090);
    Math_ClearVec4((u8 *)arg0 + 0x30A0);
    *(u8 *)((u8 *)arg0 + 0x30B0) = 0;
    ListCursor_Create((u8 *)arg0 + 0x30B4);
    return arg0;
}

extern void Pane_Destroy(void *, s32);
extern void ListCursor_Destroy(void *, s32);
extern void __destroy_arr(void *, void *, s32, s32);
extern void SeasonScreen_Destroy(void *, int);
extern void Memory_Delete(void *);
/* Deletes the second page of a pitcher's statistics. */
void *LifePitcherStatsMenu_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        ListCursor_Destroy((u8 *)arg0 + 0x30B4, -1);
        Picture_Destroy((u8 *)arg0 + 0x2F80, -1);
        __destroy_arr((u8 *)arg0 + 0x2C80, Picture_Destroy, 0x100, 3);
        Pane_Destroy((u8 *)arg0 + 0x2BA0, -1);
        SeasonScreen_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern void fn_1_E4D1C(void *);
#pragma cplusplus on
class Obj43D0BC {
public:
    virtual ~Obj43D0BC();
};
#pragma cplusplus on
/* Frees everything the second page of a pitcher's statistics built. */
extern "C" void LifePitcherStatsMenu_Release(u8 *arg0) {
    if (*(Obj43D0BC **)(arg0 + 0x3084) != 0) {
        delete *(Obj43D0BC **)(arg0 + 0x3084);
        *(Obj43D0BC **)(arg0 + 0x3084) = 0;
    }
    fn_1_E4D1C(arg0);
}
#pragma cplusplus reset
/* Shows the cursor when the second page of a pitcher's statistics is in. */
extern "C" void LifePitcherStatsMenu_EndEnter(u8 *arg0) {
    SeasonScreen_Refresh(arg0);
    (*(VBase658 **)(arg0 + 0x3084))->vf10(1);
}

/* Hides the cursor when the second page of a pitcher's statistics leaves. */
extern "C" void LifePitcherStatsMenu_OnLeave(u8 *arg0) {
    fn_1_17308(arg0);
    (*(VBase658 **)(arg0 + 0x3084))->vf10(0);
}
#pragma cplusplus reset

extern const s32 screenFiles43D1A4[];
/* Asks for the files of the second page of a pitcher's statistics. */
void LifePitcherStatsMenu_RequestFiles(void *arg0) {
    Scene_SetFiles(Scene_GetManager(), (void *)screenFiles43D1A4, 1);
    Screen_SetState(arg0, 2);
}

extern void SeasonScreen_Build(void *);
extern void Screen_AddTitle(void *, s32, s32);
extern void LifePitcherStatsMenu_Build(u8 *self);
/* Builds the second page of a pitcher's statistics when its files are in. */
void LifePitcherStatsMenu_BuildStep(void *arg0) {
    SeasonScreen_Build(arg0);
    Screen_AddTitle(arg0, 0xF67, 0x40021D0C);
    LifePitcherStatsMenu_Build(arg0);
    Screen_SetState(arg0, 5);
}
#pragma dont_inline on
void LifePitcherStatsMenu_PlaceCursor(u8 *arg0);
void *LifePitchingStatsMenu_GetReturnScene(void);
void CursorFrame_SetStill(void *, s32);
#pragma cplusplus on
class Self43D240 { public:
virtual void vf8();
virtual void vfc();
virtual void vf10();
virtual void vf14();
virtual void vf18();
virtual void vf1c();
virtual void vf20();
virtual void vf24();
virtual void vf28();
virtual void vf2c();
virtual void vf30();
virtual void vf34();
virtual void vf38();
virtual void vf3c();
virtual void vf40();
virtual void vf44();
virtual void vf48();
virtual void vf4c();
virtual void vf50();
virtual void vf54();
virtual void vf58();
virtual void vf5c();
virtual void vf60();
virtual void vf64();
virtual void vf68();
virtual void vf6c();
virtual void vf70();
virtual void vf74();
virtual void vf78();
virtual void vf7c();
virtual void vf80();
virtual void vf84();
virtual void vf88();
virtual void vf8c();
virtual void vf90();
virtual void vf94();
virtual void vf98();
virtual void vf9c();
virtual void vfa0();
virtual void vfa4();
virtual void vfa8();
virtual void vfac();
virtual void vfb0();
virtual void vfb4();
virtual void vfb8();
virtual void vfbc();
virtual void vfc0(s32, s32);
};
class A43D240 { public:
virtual void vf8();
virtual void vfc();
virtual void vf10(s32);
};
class B43D240 { public:
virtual void vf8();
virtual void vfc();
virtual void vf10();
virtual void vf14();
virtual void vf18();
virtual void vf1c();
virtual void vf20();
virtual void vf24();
virtual void vf28();
virtual void vf2c(s32);
};
/* Handles the second page of a pitcher's statistics: change page or move along the table. */
extern "C" void LifePitcherStatsMenu_Update(u8 *self) {
    Screen_Update(self);
    if (((s32 (*)(s32))Input_IsAcceptPressed)(0)) {
        if (self[0x30B0]) {
            if (((s32 (*)(void *))ListCursor_GetIndex)(self + 0x30B4) == 0) {
                (*(A43D240 **)(self + 0x3084))->vf10(0);
                ((Self43D240 *)self)->vfc0(0x15F, 0);
                Screen_SetState(self, 7);
            } else if (((s32 (*)(void *))ListCursor_GetIndex)(self + 0x30B4) == 1) {
                CursorFrame_SetStill(*(void **)(self + 0x3084), 1);
                ((A43D240 *)(self + 0x2F80))->vf10(1);
                self[0x30B0] = 0;
            } else {
                (*(A43D240 **)(self + 0x3084))->vf10(0);
                ((Self43D240 *)self)->vfc0(0x15D, 0);
                Screen_SetState(self, 7);
            }
            (*(B43D240 **)(self + 0x3080))->vf2c(0);
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
        }
    } else if (((s32 (*)(s32))Input_IsCancelPressed)(0)) {
        if (self[0x30B0]) {
            ((Self43D240 *)self)->vfc0((s32)LifePitchingStatsMenu_GetReturnScene(), 0);
            Screen_SetState(self, 7);
        } else {
            (*(B43D240 **)(self + 0x3080))->vf2c(1);
            CursorFrame_SetStill(*(void **)(self + 0x3084), 0);
            ((A43D240 *)(self + 0x2F80))->vf10(0);
            self[0x30B0] = 1;
        }
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
    } else if (((s32 (*)(s32))Input_IsLeftPressed)(0)) {
        if (self[0x30B0]) {
            if (((s32 (*)(void *))ListCursor_MoveLeft)(self + 0x30B4)) {
                Sound_PlayEffect(Engine_GetSound(), 0x1000);
            }
        }
    } else if (((s32 (*)(s32))Input_IsRightPressed)(0)) {
        if (self[0x30B0]) {
            if (((s32 (*)(void *))ListCursor_MoveRight)(self + 0x30B4)) {
                Sound_PlayEffect(Engine_GetSound(), 0x1000);
            }
        }
    }
    LifePitcherStatsMenu_PlaceCursor(self);
}
#pragma cplusplus reset
#pragma dont_inline reset
#pragma cplusplus on
extern "C" void CursorFrame_FitPictureFromFile(void *, s32, s32, s32);
extern "C" void *LifeStatsList_New(void *, s32, void *);
extern "C" void *Math_SetPoint(void *, f32, f32);
extern "C" void *Vec2_InitZero(void *arg0);
extern "C" void ListCursor_InitLine(void *, s32, s32, s32);
extern "C" void Vec_Subtract(void *, void *, void *);
#pragma fp_contract off
#pragma opt_common_subs off
#pragma opt_strength_reduction off
class O43D4A0 { public: virtual void v08(); virtual void v0C(); virtual void v10(s32); virtual void v14(); virtual void v18(); virtual void v1C(s32); virtual void v20(); virtual void v24(); virtual void v28(f32, f32); virtual void v2C(s32); };
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) V43D4A0;
extern s32 lbl_1_data_136D68[4] ;
typedef struct { u8 pad[0x2C80]; u8 part[3][0x100]; } W43D4A0;
extern "C" void MenuScreen_BuildBackground(void);
extern "C" void MenuScreen_BuildParts(void);
extern "C" void MenuScreen_HideSheet(void);
extern "C" void MenuScreen_OpenSheet(void);
extern "C" void MenuScreen_ShowSheet(void);
extern "C" void Screen_EndSheet(void);
extern "C" void Screen_ForgetChild(void);
extern "C" void Screen_GoBack(void);
extern "C" void Screen_GoToNextScene(void);
extern "C" void Screen_IsEnterOver(void);
extern "C" void Screen_IsLeaveOver(void);
extern "C" void Screen_Resume(void);
extern "C" void Screen_RunState(void);
extern "C" void Screen_SetNextScene(void);
extern "C" void Screen_ShowMainLayers(void);
extern "C" void Screen_StartBuild(void);
extern "C" void Screen_StartSlideIn(void);
extern "C" void Screen_StartSlideOut(void);
extern "C" void Screen_Suspend(void);
extern "C" void Screen_UpdateEnter(void);
extern "C" void Screen_UpdateHide(void);
extern "C" void Screen_UpdateReturn(void);
extern "C" void Screen_UpdateSheet(void);
extern "C" void Screen_WaitFiles(void);
extern "C" void SeasonScreen_AreFilesReady(void);
extern "C" void SeasonScreen_BuildSceneHelp(void);
extern "C" void SeasonScreen_FinishPictureBuild(void);
extern "C" void SeasonScreen_HasSceneHelpMode(void);
extern "C" void SeasonScreen_UpdateHelpOverlay(void);
extern "C" void SeasonScreen_UpdateLeave(void);
extern "C" void fn_1_10CA0(void);
extern "C" void fn_1_1431C(void);
extern "C" void fn_1_14320(void);
extern "C" void fn_1_14328(void);
extern "C" void fn_1_14330(void);
extern "C" void fn_1_14334(void);
extern "C" void fn_1_14338(void);
extern "C" void fn_1_1433C(void);
extern "C" void fn_1_14340(void);
extern "C" void fn_1_14344(void);
extern "C" void fn_1_230DD0(void);
extern "C" void fn_1_34748(void);
extern "C" void SeasonScreen_UpdateSceneAudio(void);
extern "C" void SeasonScreen_GetSceneHelpMode(void);
extern "C" void ScreenBase_UpdateDone(void);
extern "C" void ScreenBase_UpdateExtraState(void);
extern "C" void ScreenBase_OnSuspend(void);
extern "C" void ScreenBase_OnResume(void);
extern "C" void UpdateTask_TryCast(void);
const s32 screenFiles43D1A4[4] = { 3943, 4004, 0, 0 };

/* Builds the second page of a pitcher's statistics: three buttons and the table. */
extern "C" void LifePitcherStatsMenu_Build(u8 *self)
{
    V43D4A0 a;
    V43D4A0 b;
    V43D4A0 f;
    V43D4A0 g;
    V43D4A0 c;
    V43D4A0 e;
    V43D4A0 d;
    V43D4A0 h;
    u8 i;
    u8 j;
    Math_ClearVec4(&a);
    Math_ClearVec4(&b);
    Screen_AttachNode(self + 0x2BA0, Screen_GetLayer(self, 0xC));
    Pane_SetRoot(self + 0x2BA0, 0);
    for (i = 0; i < 3; i++) {
        Screen_AttachNode(((W43D4A0 *)self)->part[(u8)i], self + 0x2BA0);
        Pane_SetRoot(((W43D4A0 *)self)->part[(u8)i], 0);
    }
    SeasonLayout_GetPicturePosition(&c, 0xF67, 0x40021B60);
    Math_CopyVec4_F118(&a, &c);
    SeasonLayout_GetPicturePosition(&d, 0xF67, 0x40021B64);
    ((void (*)(V43D4A0 *, V43D4A0 *, V43D4A0 *))Vec_Subtract)(&e, &d, &a);
    Math_CopyVec4_F118(&b, &e);
    Math_CopyVec4_F118(self + 0x3090, &a);
    Math_CopyVec4_F118(self + 0x30A0, &b);
    for (j = 0; j < 3; j++) {
        ((void (*)(void *, s32, s32))Picture_Load)(((W43D4A0 *)self)->part[(u8)j], 0xF67, lbl_1_data_136D68[(u8)j]);
        Pane_SetPosXY(((W43D4A0 *)self)->part[(u8)j], a.x + b.x * (f32)(u32)(u8)j, a.y);
        ((O43D4A0 *)(((W43D4A0 *)self)->part[(u8)j]))->v10(1);
    }
    ((void (*)(void *, s32, s32, s32))ListCursor_InitLine)(self + 0x30B4, 3, 1, 1);
    Screen_AttachNode(self + 0x2F80, self + 0x2BA0);
    Pane_SetRoot(self + 0x2F80, 0);
    Picture_Load(self + 0x2F80, (void *)0xF67, (void *)0x40021EC8);
    Pane_SetPosXY(self + 0x2F80, a.x + b.x, a.y);
    ((void (*)(V43D4A0 *))Vec2_InitZero)(&f);
    SeasonLayout_GetPicturePosition(&g, 0xF67, 0x40021B6C);
    Math_CopyVec4_F118(&f, ((V43D4A0 *(*)(V43D4A0 *, f32, f32))Math_SetPoint)(&h, g.x, g.y));
    *(O43D4A0 **)(self + 0x3080) = ((O43D4A0 *(*)(void *, void *, V43D4A0 *))LifeStatsList_New)(self, Screen_GetLayer(self, 0xB), &f);
    (*(O43D4A0 **)(self + 0x3080))->v1C(0);
    (*(O43D4A0 **)(self + 0x3080))->v28(g.x, g.y);
    *(void **)(self + 0x3084) = CursorFrame_New(self + 0x2BA0, 0);
    Pane_SetRoot(*(void **)(self + 0x3084), 0);
    ((void (*)(void *, s32, s32, s32))CursorFrame_FitPictureFromFile)(*(void **)(self + 0x3084), 0xF67, lbl_1_data_136D68[0], 1);
    (*(O43D4A0 **)(self + 0x3084))->v10(0);
    CursorFrame_SetStill(*(void **)(self + 0x3084), 1);
    LifePitcherStatsMenu_PlaceCursor(self);
}
#pragma opt_common_subs reset
#pragma fp_contract reset
#pragma cplusplus reset


extern s32 ListCursor_GetIndex(void *);
void Pane_SetPosXY(void *, f32, f32);
/* Puts the cursor of the second page of a pitcher's statistics on the chosen option. */
void LifePitcherStatsMenu_PlaceCursor(u8 *arg0) {
    f32 ofs = *(f32 *)(arg0 + 0x30A0) * (f32)ListCursor_GetIndex(arg0 + 0x30B4);
    Pane_SetPosXY(*(void **)(arg0 + 0x3084), *(f32 *)(arg0 + 0x3090) + ofs, *(f32 *)(arg0 + 0x3094));
}

/* Creates the screen of pitching statistics. */
void *LifePitchingStatsMenu_New(void *arg0) {
    void *p = Memory_New(0x3120);
    if (p != 0) {
        p = LifePitchingStatsMenu_Create(p);
    }
    Task_Start(p, arg0, -1);
    return p;
}

/* Starts the screen of pitching statistics. */
void *LifePitchingStatsMenu_Create(void *arg0);

extern void *LifePitchingStatsMenu_Create(void *);


#pragma dont_inline on
void CursorFrame_SetStill(void *, s32);
#pragma cplusplus on
#define F43DB54 (*(bool *)(self + 0x30B0))
#pragma cplusplus reset
#pragma dont_inline reset
#pragma cplusplus on
extern "C" void CursorFrame_FitPictureFromFile(void *, s32, s32, s32);
extern "C" void ListCursor_InitLine(void *, s32, s32, s32);
extern "C" void Vec_Subtract(void *, void *, void *);
#pragma fp_contract off
#pragma opt_common_subs off
#pragma opt_strength_reduction off
#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma fp_contract reset
#pragma cplusplus reset


void* LifePitchingStatsMenu_GetReturnScene(void);
/* Tells which screen the pitching statistics were opened from. */
void* LifePitchingStatsMenu_GetReturnScene(void);


void* Scene_GetManager(void);


s32 lbl_1_data_136D68[4] = { 0x40021d78, 0x40021dc0, 0x40021e08, 0 };
void *lbl_1_data_136D78[60] = {
    0, 0, (void *)LifePitcherStatsMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild,
    (void *)Screen_RunState, (void *)LifePitcherStatsMenu_Release, (void *)SeasonScreen_Init,
    (void *)SeasonScreen_AreFilesReady, (void *)LifePitcherStatsMenu_RequestFiles, (void *)Screen_WaitFiles,
    (void *)Screen_StartBuild, (void *)LifePitcherStatsMenu_BuildStep, (void *)Screen_UpdateEnter,
    (void *)LifePitcherStatsMenu_Update, (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)SeasonScreen_UpdateHelpOverlay,
    (void *)Screen_UpdateHide, (void *)fn_1_230DD0, (void *)Screen_UpdateReturn,
    (void *)SeasonScreen_FinishPictureBuild, (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet,
    (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume,
    (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344,
    (void *)LifePitcherStatsMenu_EndEnter, (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C,
    (void *)Screen_IsEnterOver, (void *)LifePitcherStatsMenu_OnLeave, (void *)fn_1_14338, (void *)fn_1_14334,
    (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver, (void *)fn_1_14328,
    (void *)Screen_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene,
    (void *)fn_1_1431C, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts,
    (void *)SeasonScreen_UpdateSceneAudio, (void *)fn_1_34748, (void *)SeasonScreen_BuildSceneHelp,
    (void *)SeasonScreen_HasSceneHelpMode, (void *)SeasonScreen_GetSceneHelpMode
};
