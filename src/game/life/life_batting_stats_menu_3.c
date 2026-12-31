/* Functions from 0x00427708 to 0x00427F04 of ovl_main. */
#include "common.h"
void SeasonLayout_GetPicturePosition(void *, s32, s32);
void Math_CopyVec4_F118(void *, void *);
void Screen_AddTitleAt(void *, f32, f32, s32, s32);
extern void SurfBuilder_AddFromFile(s32, s32, s32);
#pragma cplusplus on
extern "C" void Screen_Update(void *);
#pragma cplusplus reset
void ListCursor_InitLine(void *, s32, s32, s32);
void LifeContactMenu_Build(void *);
extern void CursorFrame_FitPictureFromFile(void *, s32, void *, s32);
extern void *CursorFrame_New(s32, s32);
extern void Math_ClearVec4(void *);
extern s32 Screen_GetLayer(void *, s32);
extern void Picture_Destroy(void *, int);
extern void Picture_Create(void *);
void Math_ClearVec4(void *);
extern void Memory_Delete(void *);
extern void *SeasonScreen_Create(void *);
extern void Pane_Create(void *);
extern void Pane_Destroy(void *, s32);
extern void ListCursor_Create(void *);
extern void ListCursor_Destroy(void *, s32);
extern void SeasonScreen_Destroy(void *, s32);
extern void SeasonScreen_Build(void *);
extern void Screen_SetState(void *, s32);
extern void fn_1_E4D1C(void *);
extern s32 ListCursor_GetIndex(void *);
void Pane_SetPosXY(void *, f32, f32);
#pragma cplusplus on
class Obj425D84 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(int);
};
class Obj427380 {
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
    virtual void vfB8(); virtual void vfBC(); virtual void vfC0(int, int); virtual void vfC4();
    virtual void vfC8(); virtual void vfCC(); virtual void vfD0(); virtual void vfD4();
    virtual void vfD8(); virtual void vfDC(); virtual void vfE0(); virtual void vfE4();
    virtual void vfE8(); virtual void vfEC(); virtual void vfF0(); virtual void vfF4(int);
};
class Obj425D24 {
public:
    virtual ~Obj425D24();
};
#pragma cplusplus reset


void Picture_Load(void *, s32, s32);


extern void SeasonScreen_Init(void *);
void *Scene_GetManager(void);
void Scene_SetFiles(void *, void *, s32);
extern void SeasonScreen_Refresh(void *);
extern void fn_1_17308(void *);

#pragma cplusplus reset

#pragma push
#pragma cplusplus  on
#pragma cplusplus on
extern "C" s32 Input_IsAcceptPressed(s32);
extern "C" s32 Input_IsCancelPressed(s32);
extern "C" s32 Input_IsLeftPressed(s32);
extern "C" s32 Input_IsRightPressed(s32);
extern "C" s32 ListCursor_GetIndex(void *);
extern "C" s32 ListCursor_MoveLeft(void *);
extern "C" s32 ListCursor_MoveRight(void *);
extern "C" void Screen_Update(void *);
extern "C" void Screen_SetState(void *, s32);
extern "C" void *Engine_GetSound(void);
extern "C" void Sound_PlayEffect(void *, s32);
#pragma cplusplus reset

#pragma cplusplus off
#pragma opt_common_subs off
#pragma fp_contract off
#pragma ppc_iro_level 0
extern void MenuScreen_BuildBackground(void);
extern void MenuScreen_BuildParts(void);
extern void MenuScreen_HideSheet(void);
extern void MenuScreen_OpenSheet(void);
extern void MenuScreen_ShowSheet(void);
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
extern void SeasonScreen_AreFilesReady(void);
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
extern void fn_1_14348(void);
extern void fn_1_230DD0(void);
extern void fn_1_34748(void);
extern void SeasonScreen_UpdateSceneAudio(void);
extern void SeasonScreen_GetSceneHelpMode(void);
extern void ScreenBase_UpdateDone(void);
extern void ScreenBase_UpdateExtraState(void);
extern void ScreenBase_OnSuspend(void);
extern void ScreenBase_OnResume(void);
extern void UpdateTask_TryCast(void);

#pragma pop


#pragma cplusplus on
extern "C" s32 ListCursor_MoveRight(void *);
extern "C" s32 Input_IsRightPressed(s32);
extern "C" s32 ListCursor_MoveLeft(void *);
extern "C" s32 Input_IsLeftPressed(s32);
extern "C" s32 Input_IsCancelPressed(s32);
extern "C" void Sound_PlayEffect(void *, s32);
extern "C" void *Engine_GetSound(void);
extern "C" s32 Input_IsAcceptPressed(s32);
class O426898 { public: virtual void v08(); virtual void v0C(); virtual void v10(s32); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(s32); };
class V426898 { public:
    virtual void u0();
    virtual void u1();
    virtual void u2();
    virtual void u3();
    virtual void u4();
    virtual void u5();
    virtual void u6();
    virtual void u7();
    virtual void u8();
    virtual void u9();
    virtual void u10();
    virtual void u11();
    virtual void u12();
    virtual void u13();
    virtual void u14();
    virtual void u15();
    virtual void u16();
    virtual void u17();
    virtual void u18();
    virtual void u19();
    virtual void u20();
    virtual void u21();
    virtual void u22();
    virtual void u23();
    virtual void u24();
    virtual void u25();
    virtual void u26();
    virtual void u27();
    virtual void u28();
    virtual void u29();
    virtual void u30();
    virtual void u31();
    virtual void u32();
    virtual void u33();
    virtual void u34();
    virtual void u35();
    virtual void u36();
    virtual void u37();
    virtual void u38();
    virtual void u39();
    virtual void u40();
    virtual void u41();
    virtual void u42();
    virtual void u43();
    virtual void u44();
    virtual void u45();
    virtual void msg(void *, s32);
};
static inline void msg426898(void *p, void *m, s32 a) { ((V426898 *)p)->msg(m, a); }
static inline void on426898(void *p, s32 v) { ((O426898 *)p)->v10(v); }
#define SND(x) Sound_PlayEffect(Engine_GetSound(), x)
#define PICK(m) on426898(*(void **)(self + 0x3084), 0); msg426898(self, (void *)m, 0); Screen_SetState(self, 7)
#pragma cplusplus reset


#pragma dont_inline on
#pragma dont_inline reset

extern void Memory_Delete(void *);


#pragma dont_inline on


extern void *lbl_1_data_1357F8[];
void *LifeContactMenu_Create(void *arg0);


/* Starts the screen of friends and acquaintances. */
void *LifeContactMenu_Create(void *arg0) {
    SeasonScreen_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_1357F8);
    Pane_Create((u8 *)arg0 + 0x2BA0);
    *(s32 *)((u8 *)arg0 + 0x2C80) = 0;
    Picture_Create((u8 *)arg0 + 0x2C90);
    *(s32 *)((u8 *)arg0 + 0x2D90) = 0;
    *(s32 *)((u8 *)arg0 + 0x2D94) = 0;
    ListCursor_Create((u8 *)arg0 + 0x2D98);
    Math_ClearVec4((u8 *)arg0 + 0x2E10);
    Math_ClearVec4((u8 *)arg0 + 0x2E20);
    return arg0;
}

/* Deletes the screen of friends and acquaintances. */
void *LifeContactMenu_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        ListCursor_Destroy((u8 *)arg0 + 0x2D98, -1);
        Picture_Destroy((u8 *)arg0 + 0x2C90, -1);
        Pane_Destroy((u8 *)arg0 + 0x2BA0, -1);
        SeasonScreen_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma cplusplus on
/* Frees everything the screen of friends and acquaintances built. */
extern "C" void LifeContactMenu_Release(u8 *arg0) {
    if (*(Obj425D24 **)(arg0 + 0x2D90) != 0) {
        delete *(Obj425D24 **)(arg0 + 0x2D90);
        *(Obj425D24 **)(arg0 + 0x2D90) = 0;
    }
    if (*(Obj425D24 **)(arg0 + 0x2D94) != 0) {
        delete *(Obj425D24 **)(arg0 + 0x2D94);
        *(Obj425D24 **)(arg0 + 0x2D94) = 0;
    }
    fn_1_E4D1C(arg0);
}

#pragma cplusplus on
/* Shows the cursor when the screen of friends and acquaintances is in. */
extern "C" void LifeContactMenu_EndEnter(u8 *arg0) {
    SeasonScreen_Refresh(arg0);
    (*(Obj425D84 **)(arg0 + 0x2D94))->vf10(1);
}

#pragma cplusplus on
/* Hides the cursor when the screen of friends and acquaintances leaves. */
extern "C" void LifeContactMenu_OnLeave(u8 *arg0) {
    fn_1_17308(arg0);
    (*(Obj425D84 **)(arg0 + 0x2D94))->vf10(0);
}
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

const s32 lbl_1_rodata_2A268[4] = { 3998, 4053, 4248, 0 };
/* Asks for the files of the screen of friends and acquaintances. */
void LifeContactMenu_RequestFiles(void *arg0) {
    Scene_SetFiles(Scene_GetManager(), ((u8 *)lbl_1_rodata_2A268), 1);
    Screen_SetState(arg0, 2);
}

/* Builds the screen of friends and acquaintances when its files are in. */
void LifeContactMenu_BuildStep(void *arg0) {
    f32 a[2] __attribute__((aligned(16)));
    f32 b[2] __attribute__((aligned(16)));
    SeasonScreen_Build(arg0);
    Math_ClearVec4(a);
    SeasonLayout_GetPicturePosition(b, 0xF9E, 0x40000080);
    Math_CopyVec4_F118(a, b);
    Screen_AddTitleAt(arg0, a[0], a[1], 0xF9E, 0x40000348);
    LifeContactMenu_Build(arg0);
    ListCursor_InitLine((u8 *)arg0 + 0x2D98, 3, 1, 2);
    Screen_SetState(arg0, 5);
}

#pragma cplusplus on
extern "C" s32 Input_IsLeftPressed(s32);
extern "C" s32 Input_IsRightPressed(s32);
extern "C" s32 Input_IsAcceptPressed(s32);
extern "C" s32 Input_IsCancelPressed(s32);
extern "C" s32 ListCursor_MoveLeft(void *);
extern "C" s32 ListCursor_MoveRight(void *);
extern "C" s32 ListCursor_GetIndex(void *);
extern "C" void *Engine_GetSound(void);
extern "C" void Sound_PlayEffect(void *, s32);
extern "C" void Screen_SetState(void *, s32);
extern "C" s32 LifeContactPanel_AreFacesReady(void *);
extern "C" void LifeContactPanel_SetFaceVisible(void *, s32, u8);
extern "C" void LifeContactPanel_SetFollowsCursor(void *, s32);
extern "C" void LifeContactMenu_PlaceCursor(u8 *);
/* Handles the three buttons above the contacts: items, property and friends. */
extern "C" void LifeContactMenu_Update(Obj427380 *arg0) {
    u8 *p = (u8 *)arg0;
    Screen_Update(arg0);
    if (Input_IsLeftPressed(0)) {
        if (ListCursor_MoveLeft(p + 0x2D98)) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsRightPressed(0)) {
        if (ListCursor_MoveRight(p + 0x2D98)) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsAcceptPressed(0)) {
        BOOL done = FALSE;
        switch (ListCursor_GetIndex(p + 0x2D98)) {
        case 0:
            arg0->vfC0(0x15C, 0);
            Screen_SetState(arg0, 7);
            done = TRUE;
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
            break;
        case 1:
            arg0->vfC0(0x17F, 0);
            Screen_SetState(arg0, 7);
            done = TRUE;
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
            break;
        case 2:
            Sound_PlayEffect(Engine_GetSound(), 0x1003);
            break;
        }
        if (LifeContactPanel_AreFacesReady(*(void **)(p + 0x2C80)) && done) {
            for (u32 i = 0; i < 4; i++) {
                LifeContactPanel_SetFaceVisible(*(void **)(p + 0x2C80), 0, i);
            }
            LifeContactPanel_SetFollowsCursor(*(void **)(p + 0x2C80), 0);
        }
    } else if (Input_IsCancelPressed(0)) {
        if (LifeContactPanel_AreFacesReady(*(void **)(p + 0x2C80))) {
            for (u32 i = 0; i < 4; i++) {
                LifeContactPanel_SetFaceVisible(*(void **)(p + 0x2C80), 0, i);
            }
            LifeContactPanel_SetFollowsCursor(*(void **)(p + 0x2C80), 0);
        }
        arg0->vfC0(0x14F, 0);
        Screen_SetState(arg0, 7);
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
    }
    LifeContactMenu_PlaceCursor(p);
}

#pragma cplusplus on
extern "C" void Math_ClearVec4(void *);
extern "C" s32 SurfBuilder_Build(s32, s32);
extern "C" s32 SurfBuilder_Create(s32);
extern "C" void Pane_SetRoot(void *, s32);
extern "C" void Screen_AttachNode(void *, s32);
#pragma fp_contract off
class V427C2C {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(s32); virtual void v14();
    virtual void v18(); virtual void v1C(s32); virtual void v20(); virtual void v24();
    virtual void v28(f32, f32);
};
#pragma opt_common_subs off
#pragma ppc_iro_level 0
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) Vec427C2C;
/* Builds the screen of friends and acquaintances: panel with tabs, three buttons and cursor. */
extern "C" void LifeContactMenu_Build(void *self_) {
    extern void *LifeContactPanel_New(void *, void *, s32);
    extern void SeasonLayout_GetPicturePosition(void *, s32, s32);
    extern void SurfBuilder_AddFromFileAt(void *, s32, s32, s16, s16);
    extern void Vec_Subtract(void *, void *, void *);
    extern u32 lbl_1_data_1357E8[];
    Vec427C2C a;
    Vec427C2C b;
    Vec427C2C c;
    Vec427C2C d;
    Vec427C2C e;
    Vec427C2C f;
    u8 i;
    u8 *self = (u8 *)self_;
    Math_ClearVec4(&a);
    Screen_AttachNode(self + 0x2ba0, Screen_GetLayer(self, 0xb));
    Pane_SetRoot(self + 0x2ba0, 0);
    *(void **)(self + 0x2c80) = LifeContactPanel_New(self, self + 0x2ba0, 0);
    (*(V427C2C **)(self + 0x2c80))->v1C(0);
    SeasonLayout_GetPicturePosition(&b, 0xf9e, 0x4000009c);
    Math_CopyVec4_F118(&a, &b);
    (*(V427C2C **)(self + 0x2c80))->v28(a.x, a.y);
    *(s32 *)(self + 0x2d90) = SurfBuilder_Create(0x40);
    SeasonLayout_GetPicturePosition(&c, 0xf9e, 0x4000008c);
    Math_CopyVec4_F118(&a, &c);
    for (i = 0; i < 4; i++) {
        if (i < 3) SurfBuilder_AddFromFile(*(s32 *)(self + 0x2d90), 0xf9e, lbl_1_data_1357E8[i]);
        else SurfBuilder_AddFromFileAt(*(void **)(self + 0x2d90), 0xf9e, lbl_1_data_1357E8[i], a.x, a.y);
    }
    Screen_AttachNode(self + 0x2c90, Screen_GetLayer(self, 0xc));
    Pane_SetRoot(self + 0x2c90, 0);
    Picture_Load(self + 0x2c90, 0xf9e, SurfBuilder_Build(*(s32 *)(self + 0x2d90), 1));
    *(void **)(self + 0x2d94) = CursorFrame_New((s32)(self + 0x2ba0), 0);
    Pane_SetRoot(*(void **)(self + 0x2d94), 0);
    CursorFrame_FitPictureFromFile(*(void **)(self + 0x2d94), 0xf9e, (void *)0x40000494, 1);
    (*(V427C2C **)(self + 0x2d94))->v10(0);
    SeasonLayout_GetPicturePosition(&d, 0xf9e, 0x40000084);
    Math_CopyVec4_F118(self + 0x2e10, &d);
    SeasonLayout_GetPicturePosition(&f, 0xf9e, 0x40000088);
    Vec_Subtract(&e, &f, self + 0x2e10);
    Math_CopyVec4_F118(self + 0x2e20, &e);
    Pane_SetPosXY(*(void **)(self + 0x2d94), *(f32 *)(self + 0x2e10) + 2.0f * *(f32 *)(self + 0x2e20), *(f32 *)(self + 0x2e14));
}
#pragma ppc_iro_level reset
#pragma opt_common_subs reset
#pragma fp_contract reset
#pragma cplusplus reset

#pragma cplusplus reset

/* Puts the cursor of the screen of friends and acquaintances on the chosen option. */
void LifeContactMenu_PlaceCursor(u8 *arg0) {
    f32 ofs = *(f32 *)(arg0 + 0x2E20) * (f32)ListCursor_GetIndex(arg0 + 0x2D98);
    Pane_SetPosXY(*(void **)(arg0 + 0x2D94), *(f32 *)(arg0 + 0x2E10) + ofs, *(f32 *)(arg0 + 0x2E14));
}

u32 lbl_1_data_1357E8[4] = { 0x40000494, 0x40000428, 0x400003bc, 0x40000500 };

void *lbl_1_data_1357F8[60] = {
    0, 0, (void *)LifeContactMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)LifeContactMenu_Release, (void *)SeasonScreen_Init, (void *)SeasonScreen_AreFilesReady,
    (void *)LifeContactMenu_RequestFiles, (void *)Screen_WaitFiles, (void *)Screen_StartBuild,
    (void *)LifeContactMenu_BuildStep, (void *)Screen_UpdateEnter, (void *)LifeContactMenu_Update,
    (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState, (void *)Screen_UpdateSheet,
    (void *)Screen_EndSheet, (void *)SeasonScreen_UpdateHelpOverlay, (void *)Screen_UpdateHide, (void *)fn_1_230DD0,
    (void *)Screen_UpdateReturn, (void *)SeasonScreen_FinishPictureBuild, (void *)MenuScreen_OpenSheet,
    (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers,
    (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)fn_1_14348,
    (void *)fn_1_14344, (void *)LifeContactMenu_EndEnter, (void *)Screen_StartSlideIn, (void *)fn_1_14340,
    (void *)fn_1_1433C, (void *)Screen_IsEnterOver, (void *)LifeContactMenu_OnLeave, (void *)fn_1_14338,
    (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver,
    (void *)fn_1_14328, (void *)Screen_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320,
    (void *)Screen_GoToNextScene, (void *)fn_1_1431C, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground,
    (void *)MenuScreen_BuildParts, (void *)SeasonScreen_UpdateSceneAudio, (void *)fn_1_34748, (void *)SeasonScreen_BuildSceneHelp,
    (void *)SeasonScreen_HasSceneHelpMode, (void *)SeasonScreen_GetSceneHelpMode
};
