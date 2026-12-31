/* Functions from 0x0043D86C to 0x0043E4E8 of ovl_main. */
#include "common.h"
extern s32 ListCursor_GetIndex(void *);
extern void Pane_Create(void *);
void SeasonScreen_Create(void *);
void ListCursor_Create(void *);
extern void Player_Unpack(void *, void *);


void *Task_Start(void *, void *, int);
void *Memory_New(u32);

void* Scene_GetManager(void);
void Scene_SetFiles(void *, const void *, s32);
void Screen_SetState(void *, s32);
extern void fn_1_14348(void *);
extern void fn_1_17308(void *);
extern void SeasonScreen_Init(void *);
extern s32 Scene_GetPrevious(void *);
void LooksEditor_Update(void *);
s32 fn_1_1310C(void *);
void Player_Pack(void *, void *);
#pragma cplusplus on
class Obj43B55C {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual s32 vf44();
    virtual s32 vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54();
    virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual void vf64();
    virtual void vf68(); virtual void vf6C(); virtual void vf70(); virtual void vf74();
    virtual void vf78(); virtual void vf7C(); virtual void vf80(); virtual void vf84();
    virtual void vf88(); virtual void vf8C(); virtual void vf90(); virtual void vf94();
    virtual void vf98(); virtual void vf9C(); virtual void vfA0(); virtual void vfA4();
    virtual void vfA8(); virtual void vfAC(); virtual void vfB0(); virtual void vfB4();
    virtual void vfB8(); virtual void vfBC(); virtual void vfC0(s32, s32); virtual void vfC4();
    virtual void vfC8(); virtual void vfCC(); virtual void *vfD0();
};
#pragma cplusplus reset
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
extern void *Life_GetNewPlayer(void);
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

extern void Picture_Destroy(void *, int);
extern void Picture_Create(void *);
extern void Pane_Create(void *);


extern void Pane_Destroy(void *, s32);
extern void ListCursor_Destroy(void *, s32);
extern void __destroy_arr(void *, void *, s32, s32);
extern void SeasonScreen_Destroy(void *, int);
extern void Memory_Delete(void *);

extern void fn_1_E4D1C(void *);
#pragma cplusplus on
class Obj43D0BC {
public:
    virtual ~Obj43D0BC();
};

#pragma cplusplus reset


extern void SeasonScreen_Build(void *);
extern void Screen_AddTitle(void *, s32, s32);
#pragma dont_inline on
void *LifePitchingStatsMenu_GetReturnScene(void);
void CursorFrame_SetStill(void *, s32);
#pragma dont_inline reset
#pragma cplusplus on
extern "C" void CursorFrame_FitPictureFromFile(void *, s32, s32, s32);
extern "C" void ListCursor_InitLine(void *, s32, s32, s32);
extern "C" void Vec_Subtract(void *, void *, void *);
#pragma fp_contract off
#pragma opt_common_subs off
#pragma opt_strength_reduction off
extern "C" void LifeLooksEditor_AreFilesReady(void);
extern "C" void LifeLooksEditor_BuildStep(void *arg0);
extern "C" void* LifeLooksEditor_Destroy(void* arg0, int arg1);
extern "C" void LifeLooksEditor_RequestFiles(void *arg0);
extern "C" void LifeLooksEditor_Update(Obj43B55C *arg0);
extern "C" void LifePitchingStatsMenu_BuildStep(u8 *arg0);
extern "C" void *LifePitchingStatsMenu_Destroy(void *arg0, s32 arg1);
extern "C" void LifePitchingStatsMenu_EndEnter(u8 *arg0);
extern "C" void LifePitchingStatsMenu_OnLeave(u8 *arg0);
extern "C" void LifePitchingStatsMenu_Release(u8 *arg0);
extern "C" void LifePitchingStatsMenu_RequestFiles(void *arg0);
extern "C" void LifePitchingStatsMenu_Update(u8 *self);
extern "C" void LooksEditor_HidePreview(void);
extern "C" void LooksEditor_ShowPreview(void);
extern "C" void LooksEditor_WaitFiles(void);
extern "C" void MenuScreen_BuildBackground(void);
extern "C" void MenuScreen_BuildParts(void);
extern "C" void MenuScreen_CompilePictures(void);
extern "C" void MenuScreen_HideSheet(void);
extern "C" void MenuScreen_Init(void);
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
extern "C" void fn_1_14314(void);
extern "C" void fn_1_14318(void);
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
extern "C" void ScreenBase_UpdateHelpOverlay(void);
extern "C" void ScreenBase_UpdateExtraState(void);
extern "C" void ScreenBase_OnSuspend(void);
extern "C" void ScreenBase_OnResume(void);
extern "C" void UpdateTask_TryCast(void);

#pragma opt_common_subs reset
#pragma fp_contract reset
#pragma cplusplus reset


extern s32 ListCursor_GetIndex(void *);
void Pane_SetPosXY(void *, f32, f32);


extern void *lbl_1_data_136E78[];
/* Starts the screen of pitching statistics. */
void *LifePitchingStatsMenu_Create(void *arg0) {
    SeasonScreen_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_136E78);
    Pane_Create((u8 *)arg0 + 0x2BA0);
    __construct_array((u8 *)arg0 + 0x2C80, Picture_Create, Picture_Destroy, 0x100, 3);
    Picture_Create((u8 *)arg0 + 0x2F80);
    *(s32 *)((u8 *)arg0 + 0x3080) = 0;
    *(s32 *)((u8 *)arg0 + 0x3084) = 0;
    Math_ClearVec4((u8 *)arg0 + 0x3090);
    Math_ClearVec4((u8 *)arg0 + 0x30A0);
    *(u8 *)((u8 *)arg0 + 0x30B0) = 0;
    ListCursor_Create((u8 *)arg0 + 0x30B4);
    return arg0;
}

extern void *LifeLooksEditor_Create(void *);
extern void *Life_GetNewPlayer(void);
extern void *LifePitchingStatsMenu_Create(void *);
extern void Player_Unpack(void *, void *);
extern void LooksEditor_Build(void *);
/* Deletes the screen of pitching statistics. */
void *LifePitchingStatsMenu_Destroy(void *arg0, s32 arg1) {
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

#pragma cplusplus on
/* Frees everything the screen of pitching statistics built. */
extern "C" void LifePitchingStatsMenu_Release(u8 *arg0) {
    if (*(Obj43D0BC **)(arg0 + 0x3084) != 0) {
        delete *(Obj43D0BC **)(arg0 + 0x3084);
        *(Obj43D0BC **)(arg0 + 0x3084) = 0;
    }
    fn_1_E4D1C(arg0);
}
/* Shows the cursor when the screen of pitching statistics is in. */
extern "C" void LifePitchingStatsMenu_EndEnter(u8 *arg0) {
    SeasonScreen_Refresh(arg0);
    (*(VBase658 **)(arg0 + 0x3084))->vf10(1);
}

/* Hides the cursor when the screen of pitching statistics leaves. */
extern "C" void LifePitchingStatsMenu_OnLeave(u8 *arg0) {
    fn_1_17308(arg0);
    (*(VBase658 **)(arg0 + 0x3084))->vf10(0);
}
#pragma cplusplus reset

const s32 lbl_1_rodata_2AAA8[4] = { 3943, 4004, 4279, 0 };
/* Asks for the files of the screen of pitching statistics. */
void LifePitchingStatsMenu_RequestFiles(void *arg0) {
    Scene_SetFiles(Scene_GetManager(), ((u8 *)lbl_1_rodata_2AAA8), 1);
    Screen_SetState(arg0, 2);
}

extern void* lbl_1_bss_1D5B8[];
extern void LifePitchingStatsMenu_Build(void *);
/* Builds the screen of pitching statistics when its files are in. */
void LifePitchingStatsMenu_BuildStep(u8 *arg0) {
    s32 mode;
    SeasonScreen_Build(arg0);
    mode = Scene_GetPrevious(Scene_GetManager());
    if (mode != 0x15E && mode != 0x15D && mode != 0x160) {
        *(s32 *)lbl_1_bss_1D5B8 = mode;
        arg0[0x30B0] = 1;
    }
    Screen_AddTitle(arg0, 0xF67, 0x40021D0C);
    LifePitchingStatsMenu_Build(arg0);
    Screen_SetState(arg0, 5);
}
#pragma dont_inline on
void LifePitchingStatsMenu_PlaceCursor(u8 *arg0);
void CursorFrame_SetStill(void *, s32);
s32 LifeStatsGrid_IsMoving(void *);
#pragma cplusplus on
class Self43DB54 { public:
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
class A43DB54 { public:
virtual void vf8();
virtual void vfc();
virtual void vf10(s32);
};
class B43DB54 { public:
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
#define F43DB54 (*(bool *)(self + 0x30B0))
/* Handles the pitching statistics: change page or move along the table by years. */
extern "C" void LifePitchingStatsMenu_Update(u8 *self) {
    Screen_Update(self);
    if (LifeStatsGrid_IsMoving(*(void **)(self + 0x3080))) {
        return;
    }
    if (((s32 (*)(s32))Input_IsAcceptPressed)(0)) {
        if (F43DB54) {
            if (((s32 (*)(void *))ListCursor_GetIndex)(self + 0x30B4) == 1) {
                (*(A43DB54 **)(self + 0x3084))->vf10(0);
                ((Self43DB54 *)self)->vfc0(0x160, 0);
                Screen_SetState(self, 7);
            } else if (((s32 (*)(void *))ListCursor_GetIndex)(self + 0x30B4) == 2) {
                (*(A43DB54 **)(self + 0x3084))->vf10(0);
                ((Self43DB54 *)self)->vfc0(0x15D, 0);
                Screen_SetState(self, 7);
            } else {
                F43DB54 = false;
                CursorFrame_SetStill(*(void **)(self + 0x3084), !F43DB54);
                (*(B43DB54 **)(self + 0x3080))->vf2c(F43DB54);
                ((A43DB54 *)(self + 0x2F80))->vf10(!F43DB54);
            }
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
        }
    } else if (((s32 (*)(s32))Input_IsCancelPressed)(0)) {
        if (F43DB54) {
            extern void *lbl_1_bss_1D5B8[];
            ((Self43DB54 *)self)->vfc0((s32)lbl_1_bss_1D5B8[0], 0);
            Screen_SetState(self, 7);
        } else {
            F43DB54 = true;
            CursorFrame_SetStill(*(void **)(self + 0x3084), !F43DB54);
            (*(B43DB54 **)(self + 0x3080))->vf2c(F43DB54);
            ((A43DB54 *)(self + 0x2F80))->vf10(!F43DB54);
        }
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
    } else if (((s32 (*)(s32))Input_IsLeftPressed)(0)) {
        if (F43DB54) {
            if (((s32 (*)(void *))ListCursor_MoveLeft)(self + 0x30B4)) {
                Sound_PlayEffect(Engine_GetSound(), 0x1000);
            }
        }
    } else if (((s32 (*)(s32))Input_IsRightPressed)(0)) {
        if (F43DB54) {
            if (((s32 (*)(void *))ListCursor_MoveRight)(self + 0x30B4)) {
                Sound_PlayEffect(Engine_GetSound(), 0x1000);
            }
        }
    }
    LifePitchingStatsMenu_PlaceCursor(self);
}
#pragma cplusplus reset
#pragma dont_inline reset
#pragma cplusplus on
extern "C" void CursorFrame_FitPictureFromFile(void *, s32, s32, s32);
extern "C" void *LifeStatsGrid_New(void *, s32, void *);
extern "C" void Life_GetMinorsStat(void *);
extern "C" void LifeStatsGrid_InitSetup(void *);
extern "C" void ListCursor_InitLine(void *, s32, s32, s32);
extern "C" void Vec_Subtract(void *, void *, void *);
#pragma fp_contract off
#pragma opt_common_subs off
#pragma opt_strength_reduction off
class O43DDDC { public: virtual void v08(); virtual void v0C(); virtual void v10(s32); virtual void v14(); virtual void v18(); virtual void v1C(s32); virtual void v20(); virtual void v24(); virtual void v28(f32, f32); virtual void v2C(s32); };
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) V43DDDC;
extern s32 lbl_1_data_136E68[4] ;
typedef struct { f32 x, y; } P43DDDC;
typedef struct { s32 x0, x4; u8 b8, b9, ba, bb, bc; u8 pad[0x13]; P43DDDC p[4]; } __attribute__((aligned(16))) S43DDDC;
typedef struct { u8 pad[0x2C80]; u8 part[3][0x100]; } W43DDDC;
/* Builds the pitching statistics: three buttons and the table by years. */
void LifePitchingStatsMenu_Build(void * self_) {
    u8 * self = (u8 *)self_;
    S43DDDC st;
    V43DDDC a;
    V43DDDC b;
    V43DDDC g2;
    V43DDDC i2;
    V43DDDC c;
    V43DDDC e;
    V43DDDC d;
    V43DDDC h2;
    V43DDDC k2;
    V43DDDC j2;
    V43DDDC m2;
    V43DDDC l2;
    V43DDDC o2;
    V43DDDC n2;
    u32 i;
    u32 j;
    Math_ClearVec4(&a);
    Math_ClearVec4(&b);
    Screen_AttachNode(self + 0x2BA0, Screen_GetLayer(self, 0xC));
    Pane_SetRoot(self + 0x2BA0, 0);
    for (i = 0; i < 3; i++) {
        Screen_AttachNode(((W43DDDC *)self)->part[(u8)i], self + 0x2BA0);
        Pane_SetRoot(((W43DDDC *)self)->part[(u8)i], 0);
    }
    SeasonLayout_GetPicturePosition(&c, 0xF67, 0x40021B60);
    Math_CopyVec4_F118(&a, &c);
    SeasonLayout_GetPicturePosition(&d, 0xF67, 0x40021B64);
    ((void (*)(V43DDDC *, V43DDDC *, V43DDDC *))Vec_Subtract)(&e, &d, &a);
    Math_CopyVec4_F118(&b, &e);
    Math_CopyVec4_F118(self + 0x3090, &a);
    Math_CopyVec4_F118(self + 0x30A0, &b);
    for (j = 0; j < 3; j++) {
        ((void (*)(void *, s32, s32))Picture_Load)(((W43DDDC *)self)->part[(u8)j], 0xF67, lbl_1_data_136E68[(u8)j]);
        Pane_SetPosXY(((W43DDDC *)self)->part[(u8)j], a.x + b.x * (f32)(u32)(u8)j, a.y);
        ((O43DDDC *)(((W43DDDC *)self)->part[(u8)j]))->v10(1);
    }
    ((void (*)(void *, s32, s32, s32))ListCursor_InitLine)(self + 0x30B4, 3, 1, 0);
    Screen_AttachNode(self + 0x2F80, self + 0x2BA0);
    Pane_SetRoot(self + 0x2F80, 0);
    Picture_Load(self + 0x2F80, (void *)0xF67, (void *)0x40021EC8);
    Pane_SetPosXY(self + 0x2F80, a.x, a.y);
    ((O43DDDC *)(self + 0x2F80))->v10(self[0x30B0] == 0);
    ((void (*)(S43DDDC *))LifeStatsGrid_InitSetup)(&st);
    st.x0 = 1;
    st.x4 = 2;
    st.b8 = 1;
    if (((s32 (*)(s32))Life_GetMinorsStat)(0x24)) {
        st.b9 = 1;
    }
    st.ba = 1;
    st.bb = 4;
    st.bc = 8;
    SeasonLayout_GetPicturePosition(&g2, 0xF67, 0x40021B6C);
    SeasonLayout_GetPicturePosition(&h2, 0xF67, 0x40021B78);
    ((void (*)(V43DDDC *, V43DDDC *, V43DDDC *))Vec_Subtract)(&i2, &h2, &g2);
    st.p[0].x = i2.x;
    st.p[0].y = i2.y;
    SeasonLayout_GetPicturePosition(&j2, 0xF67, 0x40021B88);
    ((void (*)(V43DDDC *, V43DDDC *, V43DDDC *))Vec_Subtract)(&k2, &j2, &g2);
    Math_CopyVec4_F118(&i2, &k2);
    st.p[1].x = i2.x;
    st.p[1].y = i2.y;
    SeasonLayout_GetPicturePosition(&l2, 0xF67, 0x40021B8C);
    ((void (*)(V43DDDC *, V43DDDC *, V43DDDC *))Vec_Subtract)(&m2, &l2, &g2);
    Math_CopyVec4_F118(&i2, &m2);
    st.p[2].x = i2.x;
    st.p[2].y = i2.y;
    SeasonLayout_GetPicturePosition(&n2, 0xF67, 0x40021B90);
    ((void (*)(V43DDDC *, V43DDDC *, V43DDDC *))Vec_Subtract)(&o2, &n2, &g2);
    Math_CopyVec4_F118(&i2, &o2);
    st.p[3].x = i2.x;
    st.p[3].y = i2.y;
    *(O43DDDC **)(self + 0x3080) = ((O43DDDC *(*)(void *, void *, S43DDDC *))LifeStatsGrid_New)(self, Screen_GetLayer(self, 0xB), &st);
    (*(O43DDDC **)(self + 0x3080))->v1C(0);
    (*(O43DDDC **)(self + 0x3080))->v28(g2.x, g2.y);
    (*(O43DDDC **)(self + 0x3080))->v2C(self[0x30B0]);
    *(void **)(self + 0x3084) = CursorFrame_New(self + 0x2BA0, 0);
    Pane_SetRoot(*(void **)(self + 0x3084), 0);
    ((void (*)(void *, s32, s32, s32))CursorFrame_FitPictureFromFile)(*(void **)(self + 0x3084), 0xF67, lbl_1_data_136E68[0], 1);
    (*(O43DDDC **)(self + 0x3084))->v10(0);
    CursorFrame_SetStill(*(void **)(self + 0x3084), self[0x30B0] == 0);
    LifePitchingStatsMenu_PlaceCursor(self);
}
#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma fp_contract reset
#pragma cplusplus reset


/* Puts the cursor of the screen of pitching statistics on the chosen option. */
void LifePitchingStatsMenu_PlaceCursor(u8 *arg0) {
    f32 ofs = *(f32 *)(arg0 + 0x30A0) * (f32)ListCursor_GetIndex(arg0 + 0x30B4);
    Pane_SetPosXY(*(void **)(arg0 + 0x3084), *(f32 *)(arg0 + 0x3090) + ofs, *(f32 *)(arg0 + 0x3094));
}

void* LifePitchingStatsMenu_GetReturnScene(void);
extern void* lbl_1_bss_1D5B8[];
/* Tells which screen the pitching statistics were opened from. */
void* LifePitchingStatsMenu_GetReturnScene(void) { return lbl_1_bss_1D5B8[0]; }

/* Creates the screen where the looks of the new player of MLB Life are chosen. */
void *LifeLooksEditor_New(void *arg0) {
    void *p = Memory_New(0x16A10);
    if (p != 0) {
        p = LifeLooksEditor_Create(p);
    }
    if (p == 0) {
        return 0;
    }
    Task_Start(p, arg0, -1);
    return p;
}

extern void *lbl_1_data_136F68[];
extern void LooksEditor_Create(void*);
/* Starts the appearance screen for MLB Life. */
void* LifeLooksEditor_Create(void* arg0) {
    void* result = arg0;
    LooksEditor_Create(result);
    M2C_FIELD(result, void**, 0) = ((u8 *)lbl_1_data_136F68);
    return result;
}

extern void LooksEditor_Destroy(void*, int);
/* Deletes the screen of the looks of the new player. */
void* LifeLooksEditor_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { LooksEditor_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

extern const s32 lbl_1_rodata_2AAC8[];
/* Asks for the files of the screen of looks. */
void LifeLooksEditor_RequestFiles(void *arg0) {
    Scene_SetFiles(Scene_GetManager(), ((u8 *)lbl_1_rodata_2AAC8), 1);
    Screen_SetState(arg0, 2);
}

void* Scene_GetManager(void);
extern void Scene_AreFilesLoaded(void*);
/* Tells whether the files of the screen of looks are in. */
void LifeLooksEditor_AreFilesReady(void) { Scene_AreFilesLoaded(Scene_GetManager()); }

/* Builds the screen of looks with the player being made. */
void LifeLooksEditor_BuildStep(void *arg0) {
    Player_Unpack((u8 *)arg0 + 0x293C, Life_GetNewPlayer());
    LooksEditor_Build(arg0);
    Screen_SetState(arg0, 5);
}

#pragma cplusplus on
/* Handles the screen of looks and, when accepted, keeps them and goes back to the sheet of the new player. */
extern "C" void LifeLooksEditor_Update(Obj43B55C *arg0) {
    LooksEditor_Update(arg0);
    if (fn_1_1310C(arg0) == 7) {
        if (*(s32 *)((u8 *)arg0 + 0x2A20) != 0) {
            Player_Pack(Life_GetNewPlayer(), (u8 *)arg0 + 0x293C);
            arg0->vfC0(0x143, 0);
        } else {
            arg0->vfC0(0x1A1, 0);
        }
    }
}
#pragma cplusplus reset

const s32 lbl_1_rodata_2AAC8[8] = { 31, 1607, 671, 1983, 1673, 3024, 0, 0 };
s32 lbl_1_data_136E68[4] = { 0x40021d78, 0x40021dc0, 0x40021e08, 0 };
void *lbl_1_data_136E78[60] = {
    0, 0, (void *)LifePitchingStatsMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild,
    (void *)Screen_RunState, (void *)LifePitchingStatsMenu_Release, (void *)SeasonScreen_Init,
    (void *)SeasonScreen_AreFilesReady, (void *)LifePitchingStatsMenu_RequestFiles, (void *)Screen_WaitFiles,
    (void *)Screen_StartBuild, (void *)LifePitchingStatsMenu_BuildStep, (void *)Screen_UpdateEnter,
    (void *)LifePitchingStatsMenu_Update, (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)SeasonScreen_UpdateHelpOverlay,
    (void *)Screen_UpdateHide, (void *)fn_1_230DD0, (void *)Screen_UpdateReturn,
    (void *)SeasonScreen_FinishPictureBuild, (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet,
    (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume,
    (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344,
    (void *)LifePitchingStatsMenu_EndEnter, (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C,
    (void *)Screen_IsEnterOver, (void *)LifePitchingStatsMenu_OnLeave, (void *)fn_1_14338, (void *)fn_1_14334,
    (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver, (void *)fn_1_14328,
    (void *)Screen_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene,
    (void *)fn_1_1431C, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts,
    (void *)SeasonScreen_UpdateSceneAudio, (void *)fn_1_34748, (void *)SeasonScreen_BuildSceneHelp,
    (void *)SeasonScreen_HasSceneHelpMode, (void *)SeasonScreen_GetSceneHelpMode
};
void *lbl_1_data_136F68[56] = {
    0, 0, (void *)LifeLooksEditor_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)fn_1_E4D1C, (void *)MenuScreen_Init, (void *)LifeLooksEditor_AreFilesReady,
    (void *)LifeLooksEditor_RequestFiles, (void *)Screen_WaitFiles, (void *)Screen_StartBuild,
    (void *)LifeLooksEditor_BuildStep, (void *)LooksEditor_WaitFiles, (void *)LifeLooksEditor_Update,
    (void *)fn_1_14314, (void *)fn_1_14318, (void *)ScreenBase_UpdateExtraState, (void *)Screen_UpdateSheet, (void *)Screen_EndSheet,
    (void *)ScreenBase_UpdateHelpOverlay, (void *)Screen_UpdateHide, (void *)fn_1_230DD0, (void *)Screen_UpdateReturn,
    (void *)MenuScreen_CompilePictures, (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet,
    (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume,
    (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344, (void *)LooksEditor_ShowPreview,
    (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver,
    (void *)LooksEditor_HidePreview, (void *)fn_1_14338, (void *)fn_1_14334, (void *)Screen_StartSlideOut,
    (void *)fn_1_14330, (void *)Screen_IsLeaveOver, (void *)fn_1_14328, (void *)Screen_GoBack,
    (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene, (void *)fn_1_1431C,
    (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts, 0
};
void * lbl_1_bss_1D5B8[2];
