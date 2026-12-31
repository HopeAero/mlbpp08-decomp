/* Functions from 0x00041298 to 0x00048D90 of ovl_main, found by decomp-toolkit. */
#include "common.h"
#pragma cplusplus on
class V46924 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(f32, f32);
};
#pragma cplusplus reset
void LogoTextMenu_SetOnKeyboard(void *, s32);
void MenuScreen_Init(void *);
void fn_1_16070(void *, s32);


s32 Screen_GetLayer(void *, s32);
void Pane_SetRoot(void *, s32);
void Screen_AttachNode(void *, void *);
#pragma cplusplus on
class VObj41298 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(s32); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54();
    virtual void v58(); virtual void v5C(); virtual void v60(); virtual void v64();
    virtual void v68(); virtual void v6C(); virtual void v70(); virtual void v74();
    virtual void v78(); virtual void v7C(); virtual void v80(); virtual void v84();
    virtual void v88(); virtual void v8C(); virtual void v90(); virtual void v94();
    virtual void v98(); virtual void v9C(); virtual void vA0(); virtual void vA4();
    virtual void vA8(); virtual void vAC(); virtual void vB0(); virtual void vB4();
    virtual s32 vB8(s32); virtual s32 vBC(); virtual void vC0(); virtual void vC4();
    virtual void vC8(); virtual void vCC(); virtual void *vD0(); virtual void vD4();
    virtual void vD8(); virtual s32 vDC(s32);
    virtual void vE0(); virtual void vE4(); virtual void vE8(); virtual void vEC();
    virtual void vF0();
};
struct VObjC0 {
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
};
#pragma cplusplus reset
void Screen_SetState(void *, s32);
void MenuScreen_Refresh(void *);
void Screen_AddHelpItem(void *, s32);
void ListCursor_SetIndex(void *, s32);
extern u8 *Arrange_GetEditedSlot(void);
void *Engine_GetSound(void);
void Sound_PlayEffect(void *, s32);

void *Scene_GetManager(void);
void Scene_SetFiles(void *, void *, s32);
void ListCursor_Create(void *);
void Picture_Create(void *);
void Picture_Destroy(void *, s32);
void __construct_array(void *, void *, void *, s32, s32);
void ListCursor_Destroy(void *, s32);
void Memory_Delete(void *);


#pragma cplusplus reset
#pragma cplusplus on
extern "C" s32 ListCursor_GetIndex(void *);
#pragma dont_inline off
#pragma cplusplus reset
s32 Input_IsAcceptPressed(s32);
s32 Input_IsCancelPressed(s32);
s32 Input_IsLeftPressed(s32);
s32 Input_IsRightPressed(s32);
s32 Input_IsUpPressed(s32);
s32 Input_IsDownPressed(s32);
void ListCursor_MoveUp(void *);
void ListCursor_MoveDown(void *);

#pragma dont_inline reset

#pragma function_align 4

#pragma function_align reset

#pragma cplusplus on
#pragma inline_depth(0)

#pragma inline_depth reset
#pragma cplusplus reset


#pragma cplusplus on
typedef struct { f32 x, y; } V41BB8 __attribute__((aligned(16)));
extern "C" {
void Layout_LoadPoint(void *, s32, s32);
s32 Screen_GetLayer(void *, s32);
void *Screen_CreatePanel(s32, s32);
void Pane_SetRoot(void *, s32);
void Pane_SetPosXY(void *, f32, f32);
void Screen_AddPictureGroup(void *, s32, s32, s32);
void *CursorFrame_New(s32, s32);
void CursorFrame_SetSize(void *, f32, f32);
#define F(o) (*(f32 *)(tbl + (o)))

}
#undef F
#pragma cplusplus reset


extern s32 ListCursor_GetIndex(void *);
extern void Pane_GetWorldPos(void *, void *);
extern void Pane_SetPosXY(void *, f32, f32);


extern void Memory_Delete(void*);


#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

void Picture_Destroy(void *, s32);
void __destroy_arr(void *, void *, s32, s32);
void ListCursor_Destroy(void *, s32);
void Memory_Delete(void *);

#pragma cplusplus on
extern "C" __attribute__((never_inline)) inline void Math_ClearVec4(void *arg) {
    f32 *v = (f32 *)arg;
    v[0] = v[1] = v[2] = 0.0f;
    v[3] = 1.0f;
}
#pragma cplusplus reset


void *Scene_GetManager(void);
void Scene_SetFiles(void *, void *, s32);


#pragma cplusplus on
extern "C" void LogoTextMenu_DeleteLetter(void *);
#pragma cplusplus reset

#pragma cplusplus on

#pragma opt_optimizecontrolflow off
extern "C" {
extern "C" void Screen_SetState(void *, s32);
void (LogoTextMenu_DeleteLetter)(void *arg0);
void (LogoTextMenu_SetOnKeyboard)(void *arg0, s32 arg1);
extern "C" s32 Input_IsUpPressed(s32);
extern "C" s32 Input_IsDownPressed(s32);
extern "C" s32 Input_IsRightPressed(s32);
extern "C" s32 Input_IsLeftPressed(s32);
extern "C" s32 Input_IsAcceptPressed(s32);
extern "C" s32 Input_IsCancelPressed(s32);
extern "C" void ListCursor_SetIndex(void *, s32);
extern "C" s32 ListCursor_GetIndex(void *);
extern "C" void ListCursor_MoveUp(void *);
extern "C" void ListCursor_MoveDown(void *);
extern "C" void *Engine_GetSound(void);
extern "C" void Sound_PlayEffect(void *, s32);
}
#pragma opt_optimizecontrolflow reset


#pragma cplusplus on
/* Deletes the last letter of the team's logo. */
extern "C" void LogoTextMenu_DeleteLetter(void *arg0);
#pragma cplusplus reset

#pragma cplusplus reset

extern u8 *Arrange_GetEditedSlot(void);
void *Engine_GetSound(void);
void Sound_PlayEffect(void *, s32);
void LogoLetters_ShowRecord(void *, void *);
void LogoLetters_SetLetters(u8 *, u8 *);
void LogoLetters_SetColor(void *, s32);
void LogoTextMenu_SetOnKeyboard(void *, s32);


#pragma cplusplus on
class C431E4 { public: virtual void v0(); virtual void v1(); virtual void m2(s32); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void m13(f32, f32); };
typedef struct { f32 x, y; } V431E4 __attribute__((aligned(16)));
extern "C" {
void Math_ClearVec4(void *);
void Layout_LoadPoint(void *, s32, s32);
s32 Screen_GetLayer(void *, s32);
void *Screen_CreatePanel(s32, s32);
void Pane_SetRoot(void *, s32);
void Pane_SetPosXY(void *, f32, f32);
void Screen_AddPictureGroup(void *, s32, s32, s32);
void *LogoLetters_Create(void *arg0);
void LogoLetters_SetMode(void *arg0, s32 arg1);
void *CursorFrame_New(s32, s32);
void CursorFrame_SetSize(void *, f32, f32);
void *SurfBuilder_Create(s32);
void SurfBuilder_AddGroup(void *, s32, s32);
void *SurfBuilder_Build(void *, s32);
void Screen_AttachNode(void *, void *);
void Picture_SetData(void *, void *);
u8 *Arrange_GetEditedSlot(void);
#define OB(o) (*(C431E4 **)(p + (o)))
}
#undef OB
#pragma cplusplus reset


/* Passes the control to the keyboard or to the side buttons of Logo Text. */
void LogoTextMenu_SetOnKeyboard(void *arg0, s32 arg1);

void *LogoColorMenu_Create(void *arg0);

extern void *lbl_1_data_3F40[];
void MenuScreen_Create(void *);
void ListCursor_Create(void *);
void Picture_Create(void *);
void __construct_array(void *, void *, void *, s32, s32);
/* Prepares the logo colour screen, with twelve colours. */
void *LogoColorMenu_Create(void *arg0) {
    MenuScreen_Create(arg0);
    M2C_FIELD(arg0, void **, 0) = ((u8 *)lbl_1_data_3F40);
    ListCursor_Create((u8 *)arg0 + 0x293C);
    __construct_array((u8 *)arg0 + 0x29D0, Picture_Create, Picture_Destroy, 0x100, 0xC);
    M2C_FIELD(arg0, s32 *, 0x2938) = 0;
    M2C_FIELD(arg0, s32 *, 0x29BC) = 0;
    M2C_FIELD(arg0, s32 *, 0x29B4) = 0;
    M2C_FIELD(arg0, s32 *, 0x29A8) = 0;
    M2C_FIELD(arg0, s32 *, 0x29AC) = 0;
    M2C_FIELD(arg0, s32 *, 0x29B0) = 0;
    M2C_FIELD(arg0, s32 *, 0x29C0) = 0;
    M2C_FIELD(arg0, s32 *, 0x29B8) = 0;
    M2C_FIELD(arg0, s32 *, 0x3600) = 0;
    M2C_FIELD(arg0, s32 *, 0x35D0) = 0;
    M2C_FIELD(arg0, s32 *, 0x35D4) = 0;
    M2C_FIELD(arg0, s32 *, 0x35D8) = 0;
    M2C_FIELD(arg0, s32 *, 0x35DC) = 0;
    M2C_FIELD(arg0, s32 *, 0x35E0) = 0;
    M2C_FIELD(arg0, s32 *, 0x35E4) = 0;
    M2C_FIELD(arg0, s32 *, 0x35E8) = 0;
    M2C_FIELD(arg0, s32 *, 0x35EC) = 0;
    M2C_FIELD(arg0, s32 *, 0x35F0) = 0;
    M2C_FIELD(arg0, s32 *, 0x35F4) = 0;
    M2C_FIELD(arg0, s32 *, 0x35F8) = 0;
    M2C_FIELD(arg0, s32 *, 0x35FC) = 0;
    return arg0;
}

void MenuScreen_Destroy(void *, s32);
/* Frees the logo colour screen. */
void *LogoColorMenu_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        __destroy_arr((u8 *)arg0 + 0x29D0, Picture_Destroy, 0x100, 0xC);
        ListCursor_Destroy((u8 *)arg0 + 0x293C, -1);
        MenuScreen_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

extern const s32 lbl_1_rodata_2D60[];
#pragma cplusplus on
/* Gets the logo colour screen ready before its files load. */
extern "C" void LogoColorMenu_Init(VObj41298 *arg0) {
    MenuScreen_Init(arg0);
    fn_1_16070(arg0->vD0(), 0);
}
#pragma cplusplus reset
#pragma cplusplus on
class O43B64 { public: virtual ~O43B64(); };
struct S43B64 { u8 a[0x35D0]; O43B64 *many[0xC]; };
extern "C" void fn_1_E4D1C(void *);
/* Frees the parts of the logo colour screen when it closes. */
extern "C" void LogoColorMenu_Release(void *self) {
    u8 *s = (u8 *)self;
    s32 i;
    if (*(O43B64 **)(s + 0x2938) != 0) {
        delete *(O43B64 **)(s + 0x2938);
        *(O43B64 **)(s + 0x2938) = 0;
    }
    if (*(O43B64 **)(s + 0x29bc) != 0) {
        delete *(O43B64 **)(s + 0x29bc);
        *(O43B64 **)(s + 0x29bc) = 0;
    }
    if (*(O43B64 **)(s + 0x29b4) != 0) {
        delete *(O43B64 **)(s + 0x29b4);
        *(O43B64 **)(s + 0x29b4) = 0;
    }
    if (*(O43B64 **)(s + 0x29a8) != 0) {
        delete *(O43B64 **)(s + 0x29a8);
        *(O43B64 **)(s + 0x29a8) = 0;
    }
    if (*(O43B64 **)(s + 0x29ac) != 0) {
        delete *(O43B64 **)(s + 0x29ac);
        *(O43B64 **)(s + 0x29ac) = 0;
    }
    if (*(O43B64 **)(s + 0x29b0) != 0) {
        delete *(O43B64 **)(s + 0x29b0);
        *(O43B64 **)(s + 0x29b0) = 0;
    }
    if (*(O43B64 **)(s + 0x29c0) != 0) {
        delete *(O43B64 **)(s + 0x29c0);
        *(O43B64 **)(s + 0x29c0) = 0;
    }
    if (*(O43B64 **)(s + 0x29b8) != 0) {
        delete *(O43B64 **)(s + 0x29b8);
        *(O43B64 **)(s + 0x29b8) = 0;
    }
    if (*(O43B64 **)(s + 0x3600) != 0) {
        delete *(O43B64 **)(s + 0x3600);
        *(O43B64 **)(s + 0x3600) = 0;
    }
    for (i = 0; i < 0xC; i++) {
        if (((S43B64 *)self)->many[i] != 0) {
            delete ((S43B64 *)self)->many[i];
            ((S43B64 *)self)->many[i] = 0;
        }
    }
    fn_1_E4D1C(self);
}
#pragma cplusplus reset


/* Asks for the files of the logo colour screen. */
void LogoColorMenu_LoadFiles(void *arg0) {
    Scene_SetFiles(Scene_GetManager(), ((u8 *)lbl_1_rodata_2D60), 1);
    Screen_SetState(arg0, 2);
}

void MenuScreen_Build(void *);
void LogoColorMenu_Build(void *);
void LogoColorMenu_DrawPreview(void *arg0);
/* The step in which the logo colour screen is built. */
void LogoColorMenu_BuildStep(void *arg0) {
    MenuScreen_Build(arg0);
    Screen_AddHelpItem(arg0, 0);
    Screen_AddHelpItem(arg0, 1);
    Screen_AddHelpItem(arg0, 4);
    LogoColorMenu_Build(arg0);
    LogoColorMenu_DrawPreview(arg0);
    Screen_SetState(arg0, 5);
}

void LogoColorMenu_DrawCursor(void *);
void MenuScreen_Refresh(void *);
s32 Input_IsUpPressed(s32);
s32 Input_IsDownPressed(s32);
s32 Input_IsRightPressed(s32);
s32 Input_IsLeftPressed(s32);
s32 Input_IsAcceptPressed(s32);
s32 Input_IsCancelPressed(s32);
s32 ListCursor_MoveLeft(void *);
s32 ListCursor_MoveRight(void *);
void ListCursor_MoveUp(void *);
void ListCursor_MoveDown(void *);
void Screen_Update(void *);
#pragma cplusplus on
class Obj43E68 {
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
    virtual s32 vfB8(s32); virtual s32 vfBC(); virtual void vfC0(); virtual void vfC4();
    virtual void vfC8(); virtual void vfCC(); virtual void vfD0(); virtual void vfD4();
    virtual void vfD8(); virtual void vfDC();
};
#pragma cplusplus reset
/* Draws the cursor of the logo colour screen again. */
void LogoColorMenu_Refresh(void *arg0) {
    MenuScreen_Refresh(arg0);
    LogoColorMenu_DrawCursor(arg0);
}

s32 ListCursor_GetIndex(void *);
#pragma cplusplus on
/* One frame of the logo colour screen: moves in the colours, accepts or goes back. */
extern "C" void LogoColorMenu_Update(void *arg0) {
    Obj43E68 *obj = (Obj43E68 *)arg0;
    Screen_Update(arg0);
    if (Input_IsAcceptPressed(0)) {
        if (obj->vfB8(ListCursor_GetIndex((u8 *)arg0 + 0x293C))) {
            obj->vfDC();
            Screen_SetState(arg0, 7);
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
        }
    } else if (Input_IsCancelPressed(0)) {
        if (obj->vfBC()) {
            Screen_SetState(arg0, 7);
            Sound_PlayEffect(Engine_GetSound(), 0x1002);
        }
    } else if (Input_IsLeftPressed(0)) {
        if (ListCursor_MoveLeft((u8 *)arg0 + 0x293C)) {
            LogoColorMenu_DrawCursor(arg0);
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsRightPressed(0)) {
        if (ListCursor_MoveRight((u8 *)arg0 + 0x293C)) {
            LogoColorMenu_DrawCursor(arg0);
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsUpPressed(0)) {
        ListCursor_MoveUp((u8 *)arg0 + 0x293C);
        LogoColorMenu_DrawCursor(arg0);
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    } else if (Input_IsDownPressed(0)) {
        ListCursor_MoveDown((u8 *)arg0 + 0x293C);
        LogoColorMenu_DrawCursor(arg0);
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    }
}
#pragma cplusplus reset

#pragma cplusplus on
/* Leaves the logo colour screen. */
extern "C" s32 LogoColorMenu_SelectOption(VObjC0 *arg0) {
    arg0->vfC0(0x1A1, 0);
    return 1;
}
#pragma cplusplus reset

extern u8 *Arrange_GetEditedRecord(void);
s32 LogoColorMenu_GetColor(void *arg0);
/* Saves the colour chosen for the logo of the arrange team. */
void Arrange_ConfirmLogoColor(void *arg0) {
    u8 *p = Arrange_GetEditedRecord();
    p[0x19] = LogoColorMenu_GetColor(arg0);
    p[0x1B] |= 0x10;
}
#pragma cplusplus on
extern "C" void Screen_AddPictureAt(void *arg0, s32 arg1, s32 arg2, s32 arg3, f32 farg0, f32 farg1);
#pragma cplusplus reset
#pragma cplusplus on
extern "C" void *TeamMark_CreateIn(void *arg0, s32 arg1);
#pragma cplusplus reset
#pragma cplusplus on
extern "C" void TeamMark_ShowRecord(u8 *arg0, u8 *arg1);
#pragma cplusplus reset
#pragma cplusplus on
extern "C" void TeamMark_ShowTeam(u8 *arg0, u8 *arg1);
#pragma cplusplus reset
void LogoColorMenu_BuildHelp(void *arg0);
void LogoColorMenu_BuildPanels(u8 *arg0);
void ColorNumberLabel_SetNumber(void *, s32);
typedef __attribute__((aligned(16))) struct { f32 x, y, z, w; } V44098;
typedef struct Obj44098 { u8 pad[0x29d0]; u8 spr[12][0x100]; void *arr[12]; } Obj44098;
void Math_ClearVec4(void *);
void Layout_LoadPoint(void *, s32, s32);
int fn_1_26080();
int ColorNumberLabel_Create();
int ListCursor_SetOrientation();
int ListCursor_SetCount();
int ListCursor_SetColumns();
int Match_IsSeasonMode();
#pragma cplusplus on
class O44098 { public: virtual void m0(); virtual void m1(); virtual void m2(s32); };
#pragma dont_inline on
#pragma fp_contract off
extern "C" void MenuScreen_BuildBackground(void);
extern "C" void MenuScreen_BuildParts(void);
extern "C" void MenuScreen_CompilePictures(void);
extern "C" void MenuScreen_HideSheet(void);
extern "C" void MenuScreen_OpenSheet(void);
extern "C" void MenuScreen_ShowSheet(void);
extern "C" void Screen_AreFilesReady(void);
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
extern "C" void Screen_UpdateLeave(void);
extern "C" void Screen_UpdateReturn(void);
extern "C" void Screen_UpdateSheet(void);
extern "C" void Screen_WaitFiles(void);
extern "C" void fn_1_10CA0(void);
extern "C" void fn_1_1431C(void);
extern "C" void fn_1_14320(void);
extern "C" void fn_1_14330(void);
extern "C" void fn_1_14334(void);
extern "C" void fn_1_14338(void);
extern "C" void fn_1_1433C(void);
extern "C" void fn_1_14340(void);
extern "C" void fn_1_14344(void);
extern "C" void fn_1_14348(void);
extern "C" void fn_1_17308(void);
extern "C" void fn_1_230DD0(void);
extern "C" void ScreenBase_UpdateDone(void);
extern "C" void ScreenBase_UpdateHelpOverlay(void);
extern "C" void ScreenBase_UpdateExtraState(void);
extern "C" void ScreenBase_OnSuspend(void);
extern "C" void ScreenBase_OnResume(void);
extern "C" void UpdateTask_TryCast(void);
const s32 lbl_1_rodata_2D60[8] = { 31, 1671, 3037, 2363, 537, 538, 2379, 0 };

/* Creates the logo, the mark and the twelve colours, six per line, with the cursor on the present one. */
extern "C" void LogoColorMenu_Build(void *self_) {
    V44098 a;
    V44098 b;
    V44098 c;
    V44098 d;
    V44098 e;
    V44098 f;
    f32 dx;
    V44098 g;
    V44098 h;
    u8 *season = (u8 *)Arrange_GetEditedSlot();
    u8 *record = (u8 *)Arrange_GetEditedRecord();
    void *tex;
    int i;
    f32 dy;
    f32 x;
    f32 y;
    u8 *self = (u8 *)self_;
    LogoColorMenu_BuildPanels(self);
    ((s32 (*)(void *, s32, s32, s32))Screen_AddPictureGroup)(self, 0x94b, 0x40001ad4, 0xc);
    ((s32 (*)(void *, s32, s32, s32))Screen_AddPictureGroup)(self, 0x94b, 0x40001814, 0xc);
    ((s32 (*)(void *, s32, s32, s32))Screen_AddPictureGroup)(self, 0x94b, 0x40001918, 0xc);
    ((s32 (*)(void *, s32, s32, s32))Screen_AddPictureGroup)(self, 0x94b, 0x400019d0, 0xc);
    Math_ClearVec4(&a);
    {
        int t = fn_1_26080(0);
        Layout_LoadPoint(&a, 0x94b, 0x400000f4);
        Screen_AddPictureAt(self, 0x93b, t, 0xc, a.x, a.y);
    }
    Math_ClearVec4(&b);
    Layout_LoadPoint(&b, 0x94b, 0x400000c0);
    *(void **)(self + 0x29bc) = (void *)LogoLetters_Create((void *)Screen_GetLayer(self, 0xc));
    Pane_SetRoot(*(void **)(self + 0x29bc), 0);
    LogoLetters_SetMode(*(void **)(self + 0x29bc), 1);
    Pane_SetPosXY(*(void **)(self + 0x29bc), b.x, b.y);
    *(void **)(self + 0x29b8) = (void *)SurfBuilder_Create(0x40);
    SurfBuilder_AddGroup(*(void **)(self + 0x29b8), 0x94b, 0x40001548);
    tex = (void *)SurfBuilder_Build(*(void **)(self + 0x29b8), 1);
    Math_ClearVec4(&c);
    Math_ClearVec4(&d);
    Math_ClearVec4(&e);
    Math_ClearVec4(&f);
    Layout_LoadPoint(&c, 0x94b, 0x400000c4);
    Layout_LoadPoint(&d, 0x94b, 0x400000c8);
    Layout_LoadPoint(&e, 0x94b, 0x400000cc);
    Layout_LoadPoint(&f, 0x94b, 0x400000d4);
    dx = d.x - c.x;
    i = 0;
    for (dy = e.y - c.y; i < 12; i++) {
        x = c.x + (f32)(i / 6) * dx;
        y = c.y + (f32)(i % 6) * dy;
        Screen_AttachNode(((Obj44098 *)self)->spr[i], (void *)Screen_GetLayer(self, 5));
        Pane_SetRoot(((Obj44098 *)self)->spr[i], 0);
        Picture_SetData(((Obj44098 *)self)->spr[i], tex);
        Pane_SetPosXY(((Obj44098 *)self)->spr[i], x, y);
        x += f.x;
        y += f.y;
        ((Obj44098 *)self)->arr[i] = (void *)ColorNumberLabel_Create(Screen_GetLayer(self, 0xc));
        Pane_SetRoot(((Obj44098 *)self)->arr[i], 0);
        Pane_SetPosXY(((Obj44098 *)self)->arr[i], x, y);
        ((s32 (*)(void *, s32))ColorNumberLabel_SetNumber)(((Obj44098 *)self)->arr[i], i + 1);
    }
    ((s32 (*)(void *, s32, s32, s32))Screen_AddPictureGroup)(self, 0x94b, 0x4000127c, 0xc);
    Math_ClearVec4(&g);
    Layout_LoadPoint(&g, 0x94b, 0x400000f8);
    *(void **)(self + 0x3600) = (void *)ColorNumberLabel_Create(Screen_GetLayer(self, 0xc));
    Pane_SetRoot(*(void **)(self + 0x3600), 0);
    Pane_SetPosXY(*(void **)(self + 0x3600), g.x, g.y);
    ((s32 (*)(void *, s32))ColorNumberLabel_SetNumber)(*(void **)(self + 0x3600), 0);
    Math_ClearVec4(&h);
    Layout_LoadPoint(&h, 0x94b, 0x400000bc);
    *(s32 *)(self + 0x29c0) = (s32)TeamMark_CreateIn((void *)Screen_GetLayer(self, 0xc), -1);
    Pane_SetRoot(*(void **)(self + 0x29c0), 0);
    Pane_SetPosXY(*(void **)(self + 0x29c0), h.x, h.y);
    if (Match_IsSeasonMode()) {
        TeamMark_ShowRecord(*(u8 **)(self + 0x29c0), record);
    } else {
        TeamMark_ShowTeam(*(u8 **)(self + 0x29c0), season);
    }
    LogoColorMenu_BuildHelp(self);
    *(void **)(self + 0x2938) = (void *)((s32 (*)(s32, s32))CursorFrame_New)(Screen_GetLayer(self, 0xc), 6);
    Pane_SetRoot(*(void **)(self + 0x2938), 0);
    (*(O44098 **)(self + 0x2938))->m2(0);
    ((void(*)(void *, f32, f32))CursorFrame_SetSize)(*(void **)(self + 0x2938), 124.0f, 34.0f);
    ListCursor_SetOrientation(self + 0x293c, 0);
    ListCursor_SetCount(self + 0x293c, 0xc);
    ListCursor_SetColumns(self + 0x293c, 6);
    if (!(record[0x1b] & 0x10)) {
        ListCursor_SetIndex(self + 0x293c, 0);
    } else {
        ListCursor_SetIndex(self + 0x293c, record[0x19]);
    }
}
#pragma fp_contract reset
#pragma dont_inline reset
#pragma cplusplus reset


extern s32 ListCursor_GetIndex(void *);
extern void Pane_GetWorldPos(void *, void *);
extern void Pane_SetPosXY(void *, f32, f32);
s32 LogoColorMenu_GetColor(void *arg0);
void LogoColorMenu_DrawPreview(void *arg0);
#pragma cplusplus on
extern "C" void Pane_GetWorldPos(void *, void *);
extern "C" void Pane_SetPosXY(void *, f32, f32);
extern "C" s32 LogoColorMenu_GetColor(void *);
extern "C" void LogoColorMenu_DrawPreview(void *);
/* Puts the cursor on the chosen colour and tries it on the logo. */
extern "C" void LogoColorMenu_DrawCursor(void *arg0) {
    f32 v[2] __attribute__((aligned(16)));
    M2C_FIELD(arg0, VObj41298 **, 0x2938)->v10(1);
    Pane_GetWorldPos(v, (u8 *)arg0 + (LogoColorMenu_GetColor(arg0) << 8) + 0x29D0);
    Pane_SetPosXY(M2C_FIELD(arg0, void **, 0x2938), 3.0f + v[0], 2.0f + v[1]);
    LogoColorMenu_DrawPreview(arg0);
}
#pragma cplusplus reset
void ColorNumberLabel_SetNumber(void *, s32);
/* Shows the logo of the team in the colour under the cursor. */
void LogoColorMenu_DrawPreview(void *arg0) {
    s32 idx = LogoColorMenu_GetColor(arg0);
    u8 *s = Arrange_GetEditedSlot();
    LogoLetters_ShowRecord(M2C_FIELD(arg0, void **, 0x29BC), Arrange_GetEditedSlot() + 0x42);
    LogoLetters_SetLetters(M2C_FIELD(arg0, void **, 0x29BC), s + 0x72);
    LogoLetters_SetColor(M2C_FIELD(arg0, void **, 0x29BC), idx);
    ColorNumberLabel_SetNumber(M2C_FIELD(arg0, void **, 0x3600), idx + 1);
}

/* Tells which colour the cursor is on. */
s32 LogoColorMenu_GetColor(void *arg0) {
    return ListCursor_GetIndex((u8 *)arg0 + 0x293C);
}

void Math_ClearVec4(void *);
void Layout_LoadPoint(void *, s32, s32);
s32 Screen_GetLayer(void *, s32);
void *HelpBox_New(s32, s32, s32);
void Pane_SetRoot(void *, s32);
void HelpBox_SetLines(void *, s32);
void HelpBox_SetText(void *, void *);
void *Arrange_GetHelpText(s32);
#pragma cplusplus on
extern "C" void *Screen_CreatePanel(s32, s32);
/* Creates the three panels of the logo colour screen. */
extern "C" void LogoColorMenu_BuildPanels(u8 *arg0) {
    f32 v[2] __attribute__((aligned(16)));
    u8 *c = ((u8 *)lbl_1_rodata_2D60);
    s32 base = Screen_GetLayer(arg0, 5);
    Math_ClearVec4(v);
    Layout_LoadPoint(v, 0x94B, 0x400000B0);
    *(void **)(arg0 + 0x29A8) = Screen_CreatePanel(Screen_GetLayer(arg0, 5), 0);
    Pane_SetRoot(*(void **)(arg0 + 0x29A8), 0);
    (*(V46924 **)(arg0 + 0x29A8))->v3C(*(f32 *)(c + 0x40), *(f32 *)(c + 0x44));
    Pane_SetPosXY(*(void **)(arg0 + 0x29A8), v[0], v[1]);
    Layout_LoadPoint(v, 0x94B, 0x400000B4);
    *(void **)(arg0 + 0x29AC) = Screen_CreatePanel(base, 0);
    Pane_SetRoot(*(void **)(arg0 + 0x29AC), 0);
    (*(V46924 **)(arg0 + 0x29AC))->v3C(*(f32 *)(c + 0x48), *(f32 *)(c + 0x4C));
    Pane_SetPosXY(*(void **)(arg0 + 0x29AC), v[0], v[1]);
    Layout_LoadPoint(v, 0x94B, 0x400000B8);
    *(void **)(arg0 + 0x29B0) = Screen_CreatePanel(base, 1);
    Pane_SetRoot(*(void **)(arg0 + 0x29B0), 0);
    (*(V46924 **)(arg0 + 0x29B0))->v3C(*(f32 *)(c + 0x50), *(f32 *)(c + 0x54));
    Pane_SetPosXY(*(void **)(arg0 + 0x29B0), v[0], v[1]);
}
#pragma cplusplus reset
/* Creates the help line of the logo colour screen. */
void LogoColorMenu_BuildHelp(void *arg0) {
    f32 pos[2] __attribute__((aligned(16)));
    Math_ClearVec4(pos);
    Layout_LoadPoint(pos, 0x94B, 0x400000F0);
    M2C_FIELD(arg0, void **, 0x29B4) = HelpBox_New(Screen_GetLayer(arg0, 4), 0x100, 0x30);
    Pane_SetRoot(M2C_FIELD(arg0, void **, 0x29B4), 0);
    Pane_SetPosXY(M2C_FIELD(arg0, void **, 0x29B4), pos[0], pos[1]);
    HelpBox_SetLines(M2C_FIELD(arg0, void **, 0x29B4), 1);
    HelpBox_SetText(M2C_FIELD(arg0, void **, 0x29B4), Arrange_GetHelpText(0x14));
}

#pragma cplusplus on

void *lbl_1_data_3F40[56] = {
    0, 0, (void *)LogoColorMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)LogoColorMenu_Release, (void *)LogoColorMenu_Init, (void *)Screen_AreFilesReady,
    (void *)LogoColorMenu_LoadFiles, (void *)Screen_WaitFiles, (void *)Screen_StartBuild,
    (void *)LogoColorMenu_BuildStep, (void *)Screen_UpdateEnter, (void *)LogoColorMenu_Update,
    (void *)Screen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState, (void *)Screen_UpdateSheet,
    (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay, (void *)Screen_UpdateHide, (void *)fn_1_230DD0,
    (void *)Screen_UpdateReturn, (void *)MenuScreen_CompilePictures, (void *)MenuScreen_OpenSheet,
    (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers,
    (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)fn_1_14348,
    (void *)fn_1_14344, (void *)LogoColorMenu_Refresh, (void *)Screen_StartSlideIn, (void *)fn_1_14340,
    (void *)fn_1_1433C, (void *)Screen_IsEnterOver, (void *)fn_1_17308, (void *)fn_1_14338, (void *)fn_1_14334,
    (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver,
    (void *)LogoColorMenu_SelectOption, (void *)Screen_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320,
    (void *)Screen_GoToNextScene, (void *)fn_1_1431C, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground,
    (void *)MenuScreen_BuildParts, (void *)Arrange_ConfirmLogoColor
};
const f32 lbl_1_rodata_2DA0[8] = { 486.0f, 287.0f, 466.0f, 48.0f, 198.0f, 256.0f, 3.0f, 2.0f };
