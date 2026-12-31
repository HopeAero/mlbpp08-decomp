/* Functions from 0x00433024 to 0x00437210 of ovl_main, found by decomp-toolkit. */
#include "common.h"
/* A screen position packed as x in the high half and y in the low half. */
typedef struct PackedPos {
    s16 x;
    s16 y;
} PackedPos;
void *Memory_New(u32);
void Task_Start(void *, void *, s32);
void *Scene_GetManager(void);
void Scene_SetFiles(void *, void *, s32);
void Screen_SetState(void *, s32);
void *Engine_GetSound(void);
void Sound_PlayEffect(void *, s32);
void LifeCareerSheetMenu_Release(u8 *);

#pragma cplusplus on

struct SeqOwner6D37BC { u8 pad0; };
typedef void (SeqOwner6D37BC::*SeqFn6D37BC)();
#pragma cplusplus reset

/* The switch table and five sequence labels share the data pool with the
 * callbacks. The switch in LifeMenu_Choose will supply the table once recovered. */

void* SeasonScreen_Init(void);

#pragma optimize_for_size on

#pragma optimize_for_size reset

void Screen_StartBuild(void *);

void *Screen_GetLayer(void *, s32);
void Pane_SetRoot(void *, s32);
extern void SeasonScreen_Build(void *);

void Screen_RunState(void *);
void Screen_Update(void *);

s32 Input_IsRightPressed(s32);
s32 Input_IsLeftPressed(s32);
s32 Input_IsAcceptPressed(s32);
s32 Input_IsCancelPressed(s32);

void Screen_SetState(void *, s32);
#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset

#pragma opt_optimizecontrolflow off

#pragma opt_optimizecontrolflow reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset
void *Engine_GetSound(void);
void Sound_PlayEffect(void *, s32);
#pragma cplusplus on
#pragma opt_optimizecontrolflow off

#pragma opt_optimizecontrolflow reset
#pragma cplusplus reset

#pragma c99 on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma c99 off

extern void *lbl_1_data_135E30[];
static s32 lbl_1_data_135DF8[4] = { 0x400002B0, 0x40000340, 0x400002F8, 0x40000388 };
static s32 lbl_1_data_135E08[2] = { 0x40000060, 0 };
s32 lbl_1_data_135E10[4] = { 0x40000400, 0x40000490, 0x40000448, 0x400004D8 };
s32 lbl_1_data_135E20[2] = { 0x40000550, 0 };
s32 lbl_1_data_135E28[2] = { 0x40000064, 0x40000068 };
void LifeCareerSheetMenu_BuildButtons(void *);
void SeasonLayout_GetPicturePosition(f32 *, s32, s32);
void Screen_AddTitleAt(void *, s32, s32, f32, f32);
void *Memory_New(u32);
void Task_Start(void *, void *, s32);
void *LifeRumorsMenu_Create(void *);

extern const s32 gLifeCareerSheetFiles[];
void *Scene_GetManager(void);
void Scene_SetFiles(void *, void *, s32);

void LifeCareerSheetMenu_RequestFiles(void *arg0) {
    Scene_SetFiles(Scene_GetManager(), ((u8 *)gLifeCareerSheetFiles), 1);
    Screen_SetState(arg0, 2);
}

void LifeCareerSheetMenu_BuildStep(void *arg0) {
    f32 v[4] __attribute__((aligned(16)));
    SeasonScreen_Build(arg0);
    LifeCareerSheetMenu_BuildButtons(arg0);
    SeasonLayout_GetPicturePosition(v, 0x1052, lbl_1_data_135E08[0]);
    Screen_AddTitleAt(arg0, 0x1052, lbl_1_data_135DF8[*(s32 *)((u8 *)arg0 + 0x2B98)], v[0], v[1]);
    Screen_SetState(arg0, 5);
}
s32 Scene_GetCurrent();
void *Pane_GetPos();
void Pane_SetPos();
void LifeCareerSheetMenu_Update(void *self);
#pragma cplusplus on
class Obj4362D8 {
public:
    virtual void f8();
    virtual void fC();
    virtual void f10(s32 a);
    virtual void f14();
    virtual void f18();
    virtual void f1C();
    virtual void f20();
    virtual void f24();
    virtual void f28();
    virtual void f2C();
    virtual void f30();
    virtual void f34();
    virtual void f38();
    virtual void f3C();
    virtual void f40();
    virtual void f44();
    virtual void f48();
    virtual void f4C();
    virtual void f50();
    virtual void f54();
    virtual void f58();
    virtual void f5C();
    virtual void f60();
    virtual void f64();
    virtual void f68();
    virtual void f6C();
    virtual void f70();
    virtual void f74();
    virtual void f78();
    virtual void f7C();
    virtual void f80();
    virtual void f84();
    virtual void f88();
    virtual void f8C();
    virtual void f90();
    virtual void f94();
    virtual void f98();
    virtual void f9C();
    virtual void fA0();
    virtual void fA4();
    virtual void fA8();
    virtual void fAC();
    virtual void fB0();
    virtual void fB4();
    virtual void fB8();
    virtual void fBC();
    virtual void fC0(s32 a, s32 b);
    virtual void fC4();
    virtual void fC8();
    virtual void fCC();
    virtual void fD0();
    virtual void fD4();
    virtual void fD8();
    virtual void fDC();
    virtual void fE0();
    virtual void fE4();
    virtual void fE8();
    virtual void fEC();
    virtual void fF0();
    virtual void fF4();
    virtual void fF8();
    virtual void fFC();
    virtual void f100(s32 a);
    virtual void f104();
    virtual void f108();
};
#pragma opt_optimizecontrolflow off
void LifeCareerSheetMenu_Update(void *p) {
    s32 id;
    u8 *self = (u8 *)p;

    Screen_Update(self);
    if (self[0x2BB4] != 0) {
        if (Input_IsCancelPressed(0) != 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x1002);
            ((Obj4362D8 *)self)->fC0(0x186, 0);
            Screen_SetState(self, 7);
        }
        return;
    }
    if (Input_IsRightPressed(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
        if (++*(s32 *)(self + 0x2B98) == 4) {
            *(s32 *)(self + 0x2B98) = 0;
        }
        Pane_SetPos(*(void **)(self + 0x2BB0), Pane_GetPos(((void **)(self + 0x2B9C))[*(s32 *)(self + 0x2B98)]));
    } else if (Input_IsLeftPressed(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
        if (--*(s32 *)(self + 0x2B98) < 0) {
            *(s32 *)(self + 0x2B98) = 3;
        }
        Pane_SetPos(*(void **)(self + 0x2BB0), Pane_GetPos(((void **)(self + 0x2B9C))[*(s32 *)(self + 0x2B98)]));
    }
    if (Input_IsAcceptPressed(0) != 0) {
        {
            s32 n = *(s32 *)(self + 0x2B98);
            if (n == 0) goto k0;
            if (n == 1) goto k1;
            if (n == 2) goto k2;
            if (n == 3) goto k3;
            goto kd;
        }
        k0: id = 0x17E; goto done;
        k1: id = 0x17B; goto done;
        k2: id = 0x17C; goto done;
        k3: id = 0x17D; goto done;
        kd: id = 0x17E;
        done:
        if (id != Scene_GetCurrent(Scene_GetManager())) {
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
            ((Obj4362D8 *)self)->fC0(id, 0);
            Screen_SetState(self, 7);
        } else {
            Sound_PlayEffect(Engine_GetSound(), 0x1003);
        }
    }
    if (Input_IsCancelPressed(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
        ((Obj4362D8 *)self)->fC0(0x14F, 0);
        Screen_SetState(self, 7);
    }
}
#pragma opt_optimizecontrolflow reset
#pragma cplusplus reset
#pragma cplusplus on
class V436504 { public: virtual void v08(); virtual void v0C(); virtual void v10(s32); };
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) Vec436504;
typedef struct { u8 pad[0x2b9c]; V436504 *arr[4]; } Obj436504;
extern "C" void LifeCareerSheetMenu_Destroy(void);
extern "C" void LifeCareerSheetMenu_EndEnter(void);
extern "C" void LifeCareerSheetMenu_OnLeave(void);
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
extern "C" void Screen_SetNextScene(void);
extern "C" void Screen_ShowMainLayers(void);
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
extern "C" void fn_1_14348(void);
extern "C" void fn_1_230DD0(void);
extern "C" void fn_1_34748(void);
extern "C" void SeasonScreen_UpdateSceneAudio(void);
extern "C" void SeasonScreen_GetSceneHelpMode(void);
extern "C" void ScreenBase_UpdateDone(void);
extern "C" void ScreenBase_UpdateExtraState(void);
extern "C" void ScreenBase_OnSuspend(void);
extern "C" void ScreenBase_OnResume(void);
extern "C" void UpdateTask_TryCast(void);
const s32 gLifeCareerSheetFiles[2] = { 4178, 0 };

extern "C" void LifeCareerSheetMenu_BuildButtons(void *self_) {
    u8 *self = (u8 *)self_;
    extern s32 SeasonLayout_GetMarkerWidthByPair(s32, s32 *);
    extern V436504 *Picture_AddFromFile(void *, s32, s32, s32);
    extern V436504 *CursorFrame_New(void *, s32);
    extern void CursorFrame_FitPictureFromFile(void *, s32, s32, s32);
    extern void Pane_AddX(void *, f32);
    Vec436504 v;
    s32 width;
    s32 ofs;
    s32 i;
    switch (Scene_GetCurrent(Scene_GetManager())) {
    case 0x187:
        self[0x2bb4] = 1;
    case 0x159:
    case 0x17e:
        *(s32 *)(self + 0x2b98) = 0;
        break;
    case 0x188:
        self[0x2bb4] = 1;
    case 0x17b:
        *(s32 *)(self + 0x2b98) = 1;
        break;
    case 0x18a:
        self[0x2bb4] = 1;
    case 0x17c:
        *(s32 *)(self + 0x2b98) = 2;
        break;
    case 0x18b:
        self[0x2bb4] = 1;
    case 0x17d:
        *(s32 *)(self + 0x2b98) = 3;
        break;
    }
    if (self[0x2bb4] != 0) return;
    width = SeasonLayout_GetMarkerWidthByPair(0x1052, &lbl_1_data_135E28[0]);
    
    for (i = 0, ofs = 0; i < 4; i++, ofs += width) {
        ((Obj436504 *)self)->arr[i] = Picture_AddFromFile(Screen_GetLayer(self, 0xc), 0x1052, lbl_1_data_135E10[i], 0);
        Pane_SetRoot(((Obj436504 *)self)->arr[i], 0);
        SeasonLayout_GetPicturePosition((f32 *)&v, 0x1052, lbl_1_data_135E28[0]);
        Pane_SetPos(((Obj436504 *)self)->arr[i], &v);
        Pane_AddX(((Obj436504 *)self)->arr[i], (f32)ofs);
        ((Obj436504 *)self)->arr[i]->v10(1);
    }
    *(V436504 **)(self + 0x2bac) = Picture_AddFromFile(Screen_GetLayer(self, 0xc), 0x1052, lbl_1_data_135E20[0], 0);
    Pane_SetRoot(*(void **)(self + 0x2bac), 0);
    (*(V436504 **)(self + 0x2bac))->v10(1);
    *(V436504 **)(self + 0x2bb0) = CursorFrame_New(Screen_GetLayer(self, 0xc), 0);
    Pane_SetRoot(*(void **)(self + 0x2bb0), 0);
    CursorFrame_FitPictureFromFile(*(void **)(self + 0x2bb0), 0x1052, lbl_1_data_135E10[0], 1);
    (*(V436504 **)(self + 0x2bb0))->v10(1);
    Pane_SetPos(*(void **)(self + 0x2bac), Pane_GetPos(((V436504 **)(self + 0x2b9c))[*(s32 *)(self + 0x2b98)]));
    Pane_SetPos(*(void **)(self + 0x2bb0), Pane_GetPos(*(void **)(self + 0x2bac)));
}
#pragma cplusplus reset

void *LifeRumorsMenu_New(void *arg0) {
    void *p = Memory_New(0x3EE0);
    if (p != 0) {
        p = LifeRumorsMenu_Create(p);
    }
    Task_Start(p, arg0, -1);
    return p;
}

#pragma dont_inline on
#pragma function_align 4

void *lbl_1_data_135E30[60] = {
    0, 0, (void *)LifeCareerSheetMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild,
    (void *)Screen_RunState, (void *)LifeCareerSheetMenu_Release, (void *)SeasonScreen_Init,
    (void *)SeasonScreen_AreFilesReady, (void *)LifeCareerSheetMenu_RequestFiles, (void *)Screen_WaitFiles, (void *)Screen_StartBuild,
    (void *)LifeCareerSheetMenu_BuildStep, (void *)Screen_UpdateEnter, (void *)LifeCareerSheetMenu_Update, (void *)SeasonScreen_UpdateLeave,
    (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState, (void *)Screen_UpdateSheet, (void *)Screen_EndSheet,
    (void *)SeasonScreen_UpdateHelpOverlay, (void *)Screen_UpdateHide, (void *)fn_1_230DD0,
    (void *)Screen_UpdateReturn, (void *)SeasonScreen_FinishPictureBuild, (void *)MenuScreen_OpenSheet,
    (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers,
    (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)fn_1_14348,
    (void *)fn_1_14344, (void *)LifeCareerSheetMenu_EndEnter, (void *)Screen_StartSlideIn, (void *)fn_1_14340,
    (void *)fn_1_1433C, (void *)Screen_IsEnterOver, (void *)LifeCareerSheetMenu_OnLeave, (void *)fn_1_14338,
    (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver,
    (void *)fn_1_14328, (void *)Screen_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320,
    (void *)Screen_GoToNextScene, (void *)fn_1_1431C, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground,
    (void *)MenuScreen_BuildParts, (void *)SeasonScreen_UpdateSceneAudio, (void *)fn_1_34748, (void *)SeasonScreen_BuildSceneHelp,
    (void *)SeasonScreen_HasSceneHelpMode, (void *)SeasonScreen_GetSceneHelpMode
};
