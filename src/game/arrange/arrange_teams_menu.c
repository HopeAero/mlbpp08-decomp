/* Functions from 0x0005791C to 0x00063E10 of ovl_main, found by decomp-toolkit. */
#include "common.h"


#pragma cplusplus on
struct VObj5A2C0 {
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
    virtual void vfB8(); virtual void vfBC(); virtual void vfC0(); virtual void vfC4();
    virtual void vfC8(); virtual void vfCC(); virtual void vfD0(); virtual void vfD4();
    virtual void vfD8(); virtual void vfDC(); virtual void vfE0(); virtual void vfE4();
    virtual void vfE8(); virtual void vfEC(); virtual void vfF0(); virtual void vfF4();
    virtual void vfF8(); virtual void vfFC(); virtual void vf100(int, void *);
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
    virtual void vfB8(); virtual void vfBC();
    virtual void vfC0(void *, int);
};
#pragma cplusplus reset
#pragma cplusplus on
struct fn_1_59E98_Obj {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(f32, f32);
};
#pragma cplusplus reset
extern s32 TeamGrid_GetTeam(void *, s32);
extern s32 Arrange_IsTeamUsed(s32);
extern s32 ArrangeTeamsMenu_GetTab(void *);
extern void ArrangeTeamsMenu_SetStep(void *, s32);
extern void Screen_SetState(void *, s32);
extern void *Engine_GetSound(void);
extern void Sound_PlayEffect(void *, s32);
#pragma cplusplus on
struct V5813C {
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
    virtual s32 vfB8(s32);
};
#pragma cplusplus reset
extern const f32 lbl_1_rodata_3910;
extern const f32 lbl_1_rodata_3914;
extern void *Screen_GetLayer(void *, s32);
extern void *Screen_CreatePanel(void *, s32);
extern void Screen_AddPictureGroup(void *, s32, s32, s32);
extern void Pane_SetRoot(void *, s32);
extern u8 lbl_1_data_5558[];
extern void *Picture_GetData(void *);
extern void Vec4_Set(void *, f32, f32, f32, f32);


extern const u32 lbl_1_rodata_3870[];
void *Scene_GetManager(void);
void Scene_SetFiles(void *, void *, s32);
extern void LineTypeWindow_Refresh(void *);
extern void *Memory_New(u32);
extern void *Memory_NewInHeap(s32, s32);
extern void Screen_AttachNode(void *, void *);
extern void Pane_Create(void *);
extern void *Picture_ResolveData(s32, void *);
extern void MenuScreen_Refresh(void *);
extern s32 Scene_GetCurrent(void *);
extern s32 Scene_HasCursor(void *, s32);
extern void *Scene_LoadCursor(void *, s32, s32);
extern void TeamGrid_SetTeam(void *, void *, s32);
extern void fn_1_244AE8(void *, s32);
extern void ArrangeTeamsMenu_DrawTabs(u8 *);
extern void MenuScreen_Build(void *);
extern void Screen_AddHelpItem(void *, s32);
extern void ArrangeTeamsMenu_BuildParts(void *);
extern void Screen_SetState(void *, s32);
extern s32 FileData_LoadPalette(s32, s32);
extern void *ButtonIcon_GetKindData(u32);
extern void Picture_SetPalettes(void *, void *);
extern void Pane_SetPosXY(void *, f32, f32);
extern const f32 lbl_1_rodata_3918;
#pragma cplusplus on
class Item5A580 { public: virtual void v08(); virtual void v0C(); virtual void v10(s32); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44(void *); };
struct Rec5A580 { u8 data[0xE4]; };
#pragma cplusplus reset
extern void *ArrangeTeamsMenu_Create(void *);
extern void Task_Start(void *, void *, int);
extern void Picture_Destroy(void *, int);
extern void Memory_Delete(void *);
extern void MenuScreen_Init(void);
extern void TeamListsMenu_Create(void *);
extern void TeamListsMenu_Init(void *);
extern void TeamListsMenu_Release(void *);
extern void *lbl_1_data_5320[];
#pragma cplusplus on
class Obj59BB0 {
public:
    virtual ~Obj59BB0();
};
#pragma cplusplus reset
extern void *Picture_Create(void *);
extern void Picture_Load(void *, s32, s32);
extern void SurfBuilder_Clear(void *);
extern void SurfBuilder_AddGroup(void *, s32, s32);
extern void *SurfBuilder_Build(void *, s32);
extern void Picture_SetData(void *, void *);
extern __declspec(section ".rodata") s32 lbl_1_rodata_3900[];
extern __declspec(section ".rodata") s32 lbl_1_rodata_38E0[];
#pragma cplusplus on
class L59A28_VObj {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(int);
};
struct Fn5A778Base {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual struct Fn5A778Obj *vf20(void *, s32);
    virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30();
    virtual void vf34(); virtual void vf38(); virtual void vf3C();
};
struct Fn5A778Obj : Fn5A778Base {
    u8 pad[0x1DC];
    s32 kind;
    u8 frame;
    s32 frameTimer;
    u8 animated;
    u8 built;
};
#pragma cplusplus reset
extern void *lbl_1_data_5518[];
#pragma cplusplus on
class L617C8_Obj {
public:
    u8 pad0[4];
    L617C8_Obj *unk4;
    u8 pad8[8];
    virtual ~L617C8_Obj(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C();
};
class L624E8_Sub {
public:
    u8 pad0[4];
    virtual void vf08(); virtual s32 vf0C(); virtual void vf10(); virtual void vf14();
    virtual s32 vf18(s32);
};
class L624E8_Obj {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual L624E8_Sub *vf20(); virtual s32 *vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual s32 vf40(); virtual s32 vf44();
    virtual void vf48(); virtual void vf4C(); virtual void *vf50();
    virtual void vf54(); virtual void vf58(); virtual void vf5C(); virtual void vf60();
    u8 pad4[0x34];
    s32 unk38;
    L617C8_Obj *unk3C;
    u8 pad40[0x40];
    s32 unk80;
    void (L624E8_Obj::*unk84)(int);
    u8 unk90;
};
extern "C" void (L624E8_Obj::*lbl_1_data_6B68)(int);
#pragma cplusplus reset
typedef struct L598A0_Tbl { s32 v[3]; } L598A0_Tbl;
typedef struct L597EC_Tbl { s32 v[8]; } L597EC_Tbl;
/* Refreshes the line type window when its list asks for it. */
void LineTypeWindow_RefreshFromList(void *arg0) {
    LineTypeWindow_Refresh((u8 *)arg0 - 0xDC);
}

extern void LineTypeWindow_Hide(void *);
/* Same as hiding the line type window, called through the editor's common part. */
void LineTypeWindow_HideThunk(void *arg0) {
    LineTypeWindow_Hide((u8 *)arg0 - 0xDC);
}

extern void LineTypeWindow_HideCursor(void *);
/* Same as hiding its cursor, called through the editor's common part. */
void LineTypeWindow_HideCursorThunk(void *arg0) {
    LineTypeWindow_HideCursor((u8 *)arg0 - 0xDC);
}

extern void LineTypeWindow_ShowCursor(void *);
/* Same as showing its cursor, called through the editor's common part. */
void LineTypeWindow_ShowCursorThunk(void *arg0) {
    LineTypeWindow_ShowCursor((u8 *)arg0 - 0xDC);
}

extern void LineTypeWindow_Show(void *);
/* Same as showing the line type window, called through the editor's common part. */
void LineTypeWindow_ShowThunk(void *arg0) {
    LineTypeWindow_Show((u8 *)arg0 - 0xDC);
}

extern void UniformWindow_GetList(void *);
/* Same as giving the list of the window, called through the editor's common part. */
void UniformWindow_GetListThunk(void *arg0) {
    UniformWindow_GetList((u8 *)arg0 - 0xDC);
}

extern void ColorWindow_Refresh(void *);
/* Same as refreshing the colour window, called through the editor's common part. */
void ColorWindow_RefreshThunk(void *arg0) {
    ColorWindow_Refresh((u8 *)arg0 - 0xDC);
}

extern void ColorWindow_Hide(void *);
/* Same as hiding the colour window, called through the editor's common part. */
void ColorWindow_HideThunk(void *arg0) {
    ColorWindow_Hide((u8 *)arg0 - 0xDC);
}

extern void ColorWindow_HideCursor(void *);
/* Same as hiding its cursor, called through the editor's common part. */
void ColorWindow_HideCursorThunk(void *arg0) {
    ColorWindow_HideCursor((u8 *)arg0 - 0xDC);
}

extern void ColorWindow_ShowCursor(void *);
/* Same as showing its cursor, called through the editor's common part. */
void ColorWindow_ShowCursorThunk(void *arg0) {
    ColorWindow_ShowCursor((u8 *)arg0 - 0xDC);
}

extern void ColorWindow_Show(void *);
/* Same as showing the colour window, called through the editor's common part. */
void ColorWindow_ShowThunk(void *arg0) {
    ColorWindow_Show((u8 *)arg0 - 0xDC);
}

/* Creates the first screen of Arrange, with the 32 places for teams. */
void *ArrangeTeamsMenu_New(void *arg0) {
    void *obj = Memory_New(0x39F0);
    if (obj != 0) {
        obj = ArrangeTeamsMenu_Create(obj);
    }
    Task_Start(obj, arg0, -1);
    return obj;
}

/* Prepares the screen of the 32 Arrange teams: create or edit, delete and copy. */
void *ArrangeTeamsMenu_Create(void *arg0) {
    extern void MenuScreen_Create(void *);
    extern void ListCursor_Create(void *);
    extern void *lbl_1_data_5244[];
    extern void __construct_array(void *, void *, void *, s32, s32);
    extern void *ArrangeTeamsTab_Create(void *);
    extern void *ArrangeTeamsTab_Destroy(void *, int);
    extern void Arrange_ClearBackups(void);
    extern void *Scene_GetManager(void);
    extern s32 Scene_GetPrevious(void *);
    extern void Arrange_ClearChanged(void);
    extern void *ArrangeSave_Get(void);
    extern void fn_1_2E9F4(void *);
    MenuScreen_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_5244);
    ListCursor_Create((u8 *)arg0 + 0x293C);
    Picture_Create((u8 *)arg0 + 0x29C0);
    Picture_Create((u8 *)arg0 + 0x2AC0);
    __construct_array((u8 *)arg0 + 0x2BD0, ArrangeTeamsTab_Create, ArrangeTeamsTab_Destroy, 0x310, 3);
    Pane_Create((u8 *)arg0 + 0x3510);
    Picture_Create((u8 *)arg0 + 0x35F0);
    Picture_Create((u8 *)arg0 + 0x36F0);
    Pane_Create((u8 *)arg0 + 0x3800);
    Picture_Create((u8 *)arg0 + 0x38E0);
    *(s32 *)((u8 *)arg0 + 0x29A8) = 0;
    *(s32 *)((u8 *)arg0 + 0x29AC) = 0;
    *(s32 *)((u8 *)arg0 + 0x29B8) = 0;
    *(s32 *)((u8 *)arg0 + 0x29BC) = 0;
    *(s32 *)((u8 *)arg0 + 0x37F0) = 0;
    *(s32 *)((u8 *)arg0 + 0x39E0) = 0;
    *(s32 *)((u8 *)arg0 + 0x39E4) = 0;
    *(s32 *)((u8 *)arg0 + 0x2BC0) = 0;
    *(s32 *)((u8 *)arg0 + 0x3500) = 0;
    *(s32 *)((u8 *)arg0 + 0x2938) = 0;
    *((u8 *)arg0 + 0x37F4) = 0;
    *(s32 *)((u8 *)arg0 + 0x29B0) = 0;
    *(s32 *)((u8 *)arg0 + 0x29B4) = 0;
    Arrange_ClearBackups();
    if (Scene_GetPrevious(Scene_GetManager()) == 5) {
        Arrange_ClearChanged();
        fn_1_2E9F4(ArrangeSave_Get());
    }
    return arg0;
}

/* Frees one of the three tabs of that screen. */
void *ArrangeTeamsTab_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        Picture_Destroy((u8 *)arg0 + 0x200, -1);
        Picture_Destroy((u8 *)arg0 + 0x100, -1);
        Picture_Destroy(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

/* Frees the screen of the Arrange teams. */
void *ArrangeTeamsMenu_Destroy(void *arg0, int arg1) {
    extern void Picture_Destroy(void *, int);
    extern void Pane_Destroy(void *, s32);
    extern void __destroy_arr(void *, void *, s32, s32);
    extern void ListCursor_Destroy(void *, s32);
    extern void MenuScreen_Destroy(void *, s32);
    extern void Memory_Delete(void *);
    if (arg0 != 0) {
        Picture_Destroy((u8 *)arg0 + 0x38E0, -1);
        Pane_Destroy((u8 *)arg0 + 0x3800, -1);
        Picture_Destroy((u8 *)arg0 + 0x36F0, -1);
        Picture_Destroy((u8 *)arg0 + 0x35F0, -1);
        Pane_Destroy((u8 *)arg0 + 0x3510, -1);
        __destroy_arr((u8 *)arg0 + 0x2BD0, ArrangeTeamsTab_Destroy, 0x310, 3);
        Picture_Destroy((u8 *)arg0 + 0x2AC0, -1);
        Picture_Destroy((u8 *)arg0 + 0x29C0, -1);
        ListCursor_Destroy((u8 *)arg0 + 0x293C, -1);
        MenuScreen_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

/* Base step before the files of the screen of the Arrange teams load. */
void ArrangeTeamsMenu_Init(void) {
    MenuScreen_Init();
}

#pragma cplusplus on
extern "C" void ArrangeTeamsTab_Release(void *);
extern "C" void fn_1_E4D1C(void *);
/* Frees the parts of the screen of the Arrange teams when it closes. */
extern "C" void ArrangeTeamsMenu_Release(u8 *arg0) {
    s32 i;
    u8 *p;
    u8 *cursor;
    s32 index;
    Obj59BB0 *object;
    object = *(Obj59BB0 **)(arg0 + 0x29A8);
    if (object) { delete object; *(Obj59BB0 **)(arg0 + 0x29A8) = 0; }
    object = *(Obj59BB0 **)(arg0 + 0x29AC);
    if (object) { delete object; *(Obj59BB0 **)(arg0 + 0x29AC) = 0; }
    object = *(Obj59BB0 **)(arg0 + 0x37F0);
    if (object) { delete object; *(Obj59BB0 **)(arg0 + 0x37F0) = 0; }
    object = *(Obj59BB0 **)(arg0 + 0x39E0);
    if (object) { delete object; *(Obj59BB0 **)(arg0 + 0x39E0) = 0; }
    object = *(Obj59BB0 **)(arg0 + 0x39E4);
    if (object) { delete object; *(Obj59BB0 **)(arg0 + 0x39E4) = 0; }
    object = *(Obj59BB0 **)(arg0 + 0x2BC0);
    if (object) { delete object; *(Obj59BB0 **)(arg0 + 0x2BC0) = 0; }
    p = arg0 + 0x2BD0;
    for (i = 0; i < 3; i++, p += 0x310) {
        ArrangeTeamsTab_Release(p);
    }
    cursor = arg0;
    for (index = 0; index < 2; index++, cursor += 4) {
        object = *(Obj59BB0 **)(cursor + 0x29B0);
        if (object) { delete object; *(Obj59BB0 **)(cursor + 0x29B0) = 0; }
    }
    fn_1_E4D1C(arg0);
}
#pragma cplusplus reset

extern void Screen_SetState(void *, s32);
/* Asks for the files of the screen of the Arrange teams. */
void ArrangeTeamsMenu_LoadFiles(void *arg0) {
    Scene_SetFiles(Scene_GetManager(), ((u8 *)lbl_1_rodata_3870), 1);
    Screen_SetState(arg0, 2);
}

/* Builds the screen of the Arrange teams. */
void ArrangeTeamsMenu_Build(void *arg0) {
    MenuScreen_Build(arg0);
    Screen_AddHelpItem(arg0, 0);
    Screen_AddHelpItem(arg0, 1);
    Screen_AddHelpItem(arg0, 8);
    Screen_AddHelpItem(arg0, 4);
    ArrangeTeamsMenu_BuildParts(arg0);
    Screen_SetState(arg0, 5);
}

/* Puts the cursor on the team chosen last time and draws the tabs. */
void ArrangeTeamsMenu_Refresh(u8 *arg0) {
    s32 id;
    MenuScreen_Refresh(arg0);
    id = Scene_GetCurrent(Scene_GetManager());
    if (Scene_HasCursor(Scene_GetManager(), id) != 0) {
        TeamGrid_SetTeam(*(void **)(arg0 + 0x29B8), Scene_LoadCursor(Scene_GetManager(), id, 1), 0);
    }
    fn_1_244AE8(*(void **)(arg0 + 0x29B8), 1);
    ArrangeTeamsMenu_DrawTabs(arg0);
}

extern void Screen_Update(void *);
extern void *Engine_GetSound(void);
extern void Sound_PlayEffect(void *, s32);
void ArrangeTeamsMenu_UpdateChoice(void *);
void ArrangeTeamsMenu_UpdateBaseClub(void *);
void ArrangeTeamsMenu_UpdateCopyTarget(void *);
void ArrangeTeamsMenu_UpdateCopyConfirm(void *);
void ArrangeTeamsMenu_UpdateSaveQuestion(void *);
void ArrangeTeamsMenu_WaitSave(void *);
/* One frame of the screen of the Arrange teams, by its step. */
void ArrangeTeamsMenu_Update(void *arg0) {
    Screen_Update(arg0);
    switch (*(s32 *)((char *)arg0 + 0x2938)) {
    case 0:
        ArrangeTeamsMenu_UpdateChoice(arg0);
        break;
    case 1:
        ArrangeTeamsMenu_UpdateBaseClub(arg0);
        break;
    case 2:
        ArrangeTeamsMenu_UpdateCopyTarget(arg0);
        break;
    case 3:
        ArrangeTeamsMenu_UpdateCopyConfirm(arg0);
        break;
    case 4:
        ArrangeTeamsMenu_UpdateSaveQuestion(arg0);
        break;
    case 5:
        ArrangeTeamsMenu_WaitSave(arg0);
        break;
    }
}

extern s32 TeamGrid_IsScrolling(void *);
extern s32 Input_IsUpPressed(s32);
extern s32 Input_IsDownPressed(s32);
extern s32 Input_IsPreviousTabPressed(s32);
extern s32 Input_IsNextTabPressed(s32);
extern s32 Input_IsMinusPressed(s32);
extern s32 Input_IsAcceptPressed(s32);
extern s32 Input_IsCancelPressed(s32);
extern s32 Input_IsLeftPressed(s32);
extern s32 Input_IsRightPressed(s32);
extern void ArrangeTeamsMenu_Accept(void *);
extern void ArrangeTeamsMenu_Leave(void *);
extern void ArrangeTeamsMenu_OpenStrength(void *);
extern void *TeamGrid_MoveLeft(void *);
extern void *TeamGrid_MoveRight(void *);
extern void *TeamGrid_MoveUp(void *);
extern void *TeamGrid_MoveDown(void *);
extern void ListCursor_MoveLeft(void *);
extern void ListCursor_MoveRight(void *);
/* Reads the buttons on the 32 teams: accept, back, strength, moving and changing tab. */
void ArrangeTeamsMenu_UpdateChoice(void *arg0) {
    u8 *p = (u8 *)arg0;
    if (TeamGrid_IsScrolling(*(void **)(p + 0x29B8)) != 0) {
        return;
    }
    if (Input_IsAcceptPressed(0) != 0) {
        ArrangeTeamsMenu_Accept(arg0);
    } else if (Input_IsCancelPressed(0) != 0) {
        ArrangeTeamsMenu_Leave(arg0);
    } else if (Input_IsMinusPressed(0) != 0) {
        ArrangeTeamsMenu_OpenStrength(arg0);
    } else if (Input_IsLeftPressed(0) != 0) {
        TeamGrid_MoveLeft(*(void **)(p + 0x29B8));
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    } else if (Input_IsRightPressed(0) != 0) {
        TeamGrid_MoveRight(*(void **)(p + 0x29B8));
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    } else if (Input_IsUpPressed(0) != 0) {
        TeamGrid_MoveUp(*(void **)(p + 0x29B8));
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    } else if (Input_IsDownPressed(0) != 0) {
        TeamGrid_MoveDown(*(void **)(p + 0x29B8));
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    } else if (Input_IsPreviousTabPressed(0) != 0) {
        ListCursor_MoveLeft(p + 0x293C);
        ArrangeTeamsMenu_DrawTabs(p);
        Sound_PlayEffect(Engine_GetSound(), 0x1004);
    } else if (Input_IsNextTabPressed(0) != 0) {
        ListCursor_MoveRight(p + 0x293C);
        ArrangeTeamsMenu_DrawTabs(p);
        Sound_PlayEffect(Engine_GetSound(), 0x1004);
    }
}

#pragma cplusplus on
/* Edits, creates, deletes or copies the team under the cursor, by the tab that is open. */
extern "C" void ArrangeTeamsMenu_Accept(void *arg0) {
    s32 v = TeamGrid_GetTeam(*(void **)((u8 *)arg0 + 0x29B8), 0);
    s32 sel = ArrangeTeamsMenu_GetTab(arg0);
    switch (sel) {
    case 0:
        if (Arrange_IsTeamUsed(v) != 0) {
            if (((V5813C *)arg0)->vfB8(sel) != 0) {
                Screen_SetState(arg0, 7);
            }
        } else {
            ArrangeTeamsMenu_SetStep(arg0, 1);
        }
        Sound_PlayEffect(Engine_GetSound(), 0x1001);
        break;
    case 1:
        if (Arrange_IsTeamUsed(v) != 0) {
            if (((V5813C *)arg0)->vfB8(sel) != 0) {
                Screen_SetState(arg0, 7);
                Sound_PlayEffect(Engine_GetSound(), 0x1001);
            }
        } else {
            Sound_PlayEffect(Engine_GetSound(), 0x1003);
        }
        break;
    case 2:
        if (Arrange_IsTeamUsed(v) != 0) {
            ArrangeTeamsMenu_SetStep(arg0, 2);
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
        } else {
            Sound_PlayEffect(Engine_GetSound(), 0x1003);
        }
        break;
    }
}
#pragma cplusplus reset

extern s32 Arrange_IsChanged(void);
extern void *ArrangeSave_Get(void);
extern s32 fn_1_2E9EC(void *);
void ArrangeTeamsMenu_SetStep(void *, s32);
extern void *Engine_GetSound(void);
extern void Sound_PlayEffect(void *, s32);
extern s32 TeamGrid_GetTeam(void *, s32);
extern u8 *Arrange_GetTeam(u32);
extern void Arrange_SetEditedSlot(u32);
extern void Arrange_KeepBackup(void);
extern s32 Arrange_IsTeamUsed(s32);
extern s32 Scene_GetCurrent(void *);
extern void Scene_SaveCursor(void *, s32, s32);
#pragma cplusplus on
extern "C" s32 Input_IsAcceptPressed(s32);
extern "C" s32 Input_IsCancelPressed(s32);
extern "C" s32 Input_IsLeftPressed(s32);
extern "C" s32 Input_IsRightPressed(s32);
extern "C" void ArrangeTeamsMenu_DrawAnswerCursor(void *);
extern "C" void Arrange_CopyTeam(s32, s32);
extern "C" void Arrange_MarkChanged(void);
extern "C" void TeamGrid_RefreshArrangeTeams(void *);
class V5829C {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual s32 vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54();
    virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual void vf64();
    virtual void vf68(); virtual void vf6C(); virtual void vf70(); virtual void vf74();
    virtual void vf78(); virtual void vf7C(); virtual void vf80(); virtual void vf84();
    virtual void vf88(); virtual void vf8C(); virtual void vf90(); virtual void vf94();
    virtual void vf98(); virtual void vf9C(); virtual void vfA0(); virtual void vfA4();
    virtual void vfA8(); virtual void vfAC(); virtual void vfB0(); virtual void vfB4();
    virtual s32 vfB8(s32); virtual s32 vfBC(); virtual void vfC0(s32, s32);
};
class V59CEC : public V5829C {
public:
    virtual void vfC4(); virtual void vfC8(); virtual void vfCC(); virtual void vfD0();
    virtual void vfD4(); virtual void vfD8(); virtual void vfDC();
};
/* Leaves Arrange, asking first whether to save if something changed. */
extern "C" void ArrangeTeamsMenu_Leave(void *arg0) {
    if (Arrange_IsChanged() != 0 || fn_1_2E9EC(ArrangeSave_Get()) != 0) {
        ArrangeTeamsMenu_SetStep(arg0, 4);
    } else if (((V5829C *)arg0)->vfBC() != 0) {
        Screen_SetState(arg0, 7);
    }
    Sound_PlayEffect(Engine_GetSound(), 0x1002);
}

#pragma cplusplus on
/* Opens the screen that compares the strength of the teams. */
extern "C" void ArrangeTeamsMenu_OpenStrength(void *arg0) {
    s32 v;
    s32 id;
    v = TeamGrid_GetTeam(*(void **)((char *)arg0 + 0x29B8), 0);
    if (Arrange_IsTeamUsed(v) == 0) {
        return;
    }
    ((V5829C *)arg0)->vfC0(0x50, 0);
    Screen_SetState(arg0, 7);
    id = Scene_GetCurrent(Scene_GetManager());
    Scene_SaveCursor(Scene_GetManager(), id, v);
    Sound_PlayEffect(Engine_GetSound(), 0x1001);
}

extern "C" void Arrange_CreateTeam(s32, s32);
extern "C" void *ArrangeSave_Get(void);
extern "C" void fn_1_2E9E0(void *);
/* Lets the user choose the club a new team starts from, and creates it. */
extern "C" void ArrangeTeamsMenu_UpdateBaseClub(void *arg0) {
    if (TeamGrid_IsScrolling(*(void **)((u8 *)arg0 + 0x29BC)) == 0) {
        if (Input_IsAcceptPressed(0) != 0) {
            s32 a = TeamGrid_GetTeam(*(void **)((u8 *)arg0 + 0x29B8), 0);
            Arrange_CreateTeam(a, TeamGrid_GetTeam(*(void **)((u8 *)arg0 + 0x29BC), 0));
            if (((V5813C *)arg0)->vfB8(ArrangeTeamsMenu_GetTab(arg0)) != 0) {
                fn_1_2E9E0(ArrangeSave_Get());
                Screen_SetState(arg0, 7);
            }
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
        } else if (Input_IsCancelPressed(0) != 0) {
            ArrangeTeamsMenu_SetStep(arg0, 0);
            Sound_PlayEffect(Engine_GetSound(), 0x1002);
        } else if (Input_IsLeftPressed(0) != 0) {
            TeamGrid_MoveLeft(*(void **)((u8 *)arg0 + 0x29BC));
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        } else if (Input_IsRightPressed(0) != 0) {
            TeamGrid_MoveRight(*(void **)((u8 *)arg0 + 0x29BC));
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        } else if (Input_IsUpPressed(0) != 0) {
            TeamGrid_MoveUp(*(void **)((u8 *)arg0 + 0x29BC));
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        } else if (Input_IsDownPressed(0) != 0) {
            TeamGrid_MoveDown(*(void **)((u8 *)arg0 + 0x29BC));
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    }
}
extern "C" void ArrangeTeamsMenu_SetNotice(void *, s32);
/* Lets the user choose the free place where a team is copied. */
void ArrangeTeamsMenu_UpdateCopyTarget(void * self_) {
    u8 * self = (u8 *)self_;
    if (TeamGrid_IsScrolling(*(void **)(self + 0x29B8)) == 0) {
        if (Input_IsAcceptPressed(0) != 0) {
            if (Arrange_IsTeamUsed(TeamGrid_GetTeam(*(void **)(self + 0x29B8), 1)) != 0) {
                ArrangeTeamsMenu_SetNotice(self, 5);
            } else {
                ArrangeTeamsMenu_SetStep(self, 3);
            }
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
        } else if (Input_IsCancelPressed(0) != 0) {
            if (*(s32 *)(self + 0x3500) == 5) {
                ArrangeTeamsMenu_SetNotice(self, 4);
            } else {
                ArrangeTeamsMenu_SetStep(self, 0);
                Sound_PlayEffect(Engine_GetSound(), 0x1002);
            }
        } else if (Input_IsLeftPressed(0) != 0) {
            TeamGrid_MoveLeft(*(void **)(self + 0x29B8));
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
            if (*(s32 *)(self + 0x3500) == 5) {
                ArrangeTeamsMenu_SetNotice(self, 4);
            }
        } else if (Input_IsRightPressed(0) != 0) {
            TeamGrid_MoveRight(*(void **)(self + 0x29B8));
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
            if (*(s32 *)(self + 0x3500) == 5) {
                ArrangeTeamsMenu_SetNotice(self, 4);
            }
        } else if (Input_IsUpPressed(0) != 0) {
            TeamGrid_MoveUp(*(void **)(self + 0x29B8));
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
            if (*(s32 *)(self + 0x3500) == 5) {
                ArrangeTeamsMenu_SetNotice(self, 4);
            }
        } else if (Input_IsDownPressed(0) != 0) {
            TeamGrid_MoveDown(*(void **)(self + 0x29B8));
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
            if (*(s32 *)(self + 0x3500) == 5) {
                ArrangeTeamsMenu_SetNotice(self, 4);
            }
        }
    }
}


/* Waits for yes or no and copies the team to the place chosen. */
extern "C" void ArrangeTeamsMenu_UpdateCopyConfirm(void *arg0) {
    if (Input_IsAcceptPressed(0) != 0) {
        if (((u8 *)arg0)[0x37F4] != 0) {
            s32 a = TeamGrid_GetTeam(*(void **)((u8 *)arg0 + 0x29B8), 0);
            Arrange_CopyTeam(a, TeamGrid_GetTeam(*(void **)((u8 *)arg0 + 0x29B8), 1));
            Arrange_MarkChanged();
            TeamGrid_RefreshArrangeTeams(*(void **)((u8 *)arg0 + 0x29B8));
            ArrangeTeamsMenu_SetStep(arg0, 0);
        } else {
            ArrangeTeamsMenu_SetStep(arg0, 2);
        }
        Sound_PlayEffect(Engine_GetSound(), 0x1001);
    } else if (Input_IsCancelPressed(0) != 0) {
        ArrangeTeamsMenu_SetStep(arg0, 2);
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
    } else if (Input_IsLeftPressed(0) != 0) {
        if (((u8 *)arg0)[0x37F4] == 0) {
            ((u8 *)arg0)[0x37F4] = 1;
            ArrangeTeamsMenu_DrawAnswerCursor(arg0);
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsRightPressed(0) != 0) {
        if (((u8 *)arg0)[0x37F4] != 0) {
            ((u8 *)arg0)[0x37F4] = 0;
            ArrangeTeamsMenu_DrawAnswerCursor(arg0);
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    }
}

extern "C" s32 Input_IsAcceptPressed(s32);
extern "C" s32 Input_IsCancelPressed(s32);
extern "C" s32 Input_IsLeftPressed(s32);
extern "C" s32 Input_IsRightPressed(s32);
extern "C" void ArrangeTeamsMenu_DrawAnswerCursor(void *);
/* Waits for yes or no to save the teams before leaving. */
extern "C" void ArrangeTeamsMenu_UpdateSaveQuestion(void *arg0) {
    if (Input_IsAcceptPressed(0) != 0) {
        if (((u8 *)arg0)[0x37F4] != 0) {
            ArrangeTeamsMenu_SetStep(arg0, 5);
            ((V5829C *)ArrangeSave_Get())->vf78();
        } else {
            Screen_SetState(arg0, 7);
        }
        Sound_PlayEffect(Engine_GetSound(), 0x1001);
    } else if (Input_IsCancelPressed(0) != 0) {
        ArrangeTeamsMenu_SetStep(arg0, 0);
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
    } else if (Input_IsLeftPressed(0) != 0) {
        if (((u8 *)arg0)[0x37F4] == 0) {
            ((u8 *)arg0)[0x37F4] = 1;
            ArrangeTeamsMenu_DrawAnswerCursor(arg0);
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsRightPressed(0) != 0) {
        if (((u8 *)arg0)[0x37F4] != 0) {
            ((u8 *)arg0)[0x37F4] = 0;
            ArrangeTeamsMenu_DrawAnswerCursor(arg0);
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    }
}

#pragma cplusplus reset
/* Waits until the teams are saved and leaves. */
extern "C" void ArrangeTeamsMenu_WaitSave(void *arg0) {
    if (((V5829C *)ArrangeSave_Get())->vf38() != 0) {
        ((V5829C *)arg0)->vfC0(0x1A1, 0);
        Screen_SetState(arg0, 7);
    }
}
#pragma cplusplus reset

s32 ArrangeTeamsMenu_GetTab(void *arg0);
void ButtonIcon_SetBlinking(void *arg0, s32 arg1);
void ButtonIcon_SetFrame(void *arg0, s32 arg1);
void ArrangeTeamsTab_SetOpen(void *arg0, s32 arg1);
void ArrangeTeamsMenu_DrawTitle(void *arg0, s32 arg1);
void ArrangeTeamsMenu_SetNotice(void *arg0, s32 arg1);
extern const s32 lbl_1_rodata_38D0[];
typedef struct L5973C_Tbl { s32 v[3]; } L5973C_Tbl;
#pragma cplusplus on
class VObj {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
};
extern "C" void TeamGrid_Show(u8 *arg0);
class V589F8 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(s32); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(void *); virtual void v44(s32);
};
typedef struct { f32 x, y, z, w; } T589F8 __attribute__((aligned(16)));
struct S589F8 { u8 p0[0x2AC0]; V589F8 m2AC0; u8 p1[0x3510 - 0x2AC4]; V589F8 m3510; u8 p2[0x3800 - 0x3514]; V589F8 m3800; };
extern "C" {
extern "C" void TeamGrid_SetCursorInUse(void *, s32);
extern "C" s32 TeamGrid_GetTeam(void *, s32);
extern "C" void TeamGrid_SetTeam(void *, void *, s32);
extern "C" u8 *Arrange_GetTeam(u32);
extern "C" void ButtonIcon_SetPressed(void *arg0, s32 arg1);
extern "C" void ArrangeTeamsMenu_DrawAnswerCursor(void *arg0);
extern "C" void ArrangeTeamsMenu_DrawTabs(u8 *arg0);
extern "C" void ArrangeTeamsMenu_SetNotice(void *arg0, s32 arg1);
extern "C" void Math_ClearVec4(void *);
extern "C" void Pane_SetPosXY(void *, f32, f32);
extern "C" void Layout_LoadPoint(void *, s32, u32);
#define D58(o, n) ((void (*)(void *, s32))TeamGrid_Show)(o, n)
#define P(o) (*(void **)(self + o))
#define M(o) ((V589F8 *)(self + o))
#define Q(o) (*(V589F8 **)(self + o))
/* Goes to another step of the screen and shows only what that step needs. */
extern "C" void ArrangeTeamsMenu_SetStep(void *self_, s32 state) {
    s32 old;
    s32 b;
    u8 *c;
    u8 *d;
    u8 *self = (u8 *)self_;
    D58(P(0x29B8), 0);
    D58(P(0x29BC), 0);
    ((S589F8 *)self)->m3510.v10(0);
    ((S589F8 *)self)->m2AC0.v10(0);
    ((S589F8 *)self)->m3800.v10(0);
    old = *(s32 *)(self + 0x2938);
    *(s32 *)(self + 0x2938) = state;
    switch (state) {
    case 0:
        D58(P(0x29B8), 1);
        TeamGrid_SetCursorInUse(P(0x29B8), 0);
        ArrangeTeamsMenu_DrawTabs(self);
        break;
    case 1:
        D58(P(0x29BC), 1);
        ArrangeTeamsMenu_SetNotice(self, 1);
        ((S589F8 *)self)->m2AC0.v10(1);
        break;
    case 2:
        D58(P(0x29B8), 1);
        TeamGrid_SetCursorInUse(P(0x29B8), 1);
        if (old != 3) {
            TeamGrid_SetTeam(P(0x29B8), (void *)TeamGrid_GetTeam(P(0x29B8), 0), 0);
        }
        ArrangeTeamsMenu_SetNotice(self, 4);
        ((S589F8 *)self)->m2AC0.v10(1);
        break;
    case 3:
        {
            T589F8 v0;
            T589F8 v1;
            D58(P(0x29B8), 1);
            ((S589F8 *)self)->m3510.v10(1);
            ((S589F8 *)self)->m3800.v10(1);
            old = TeamGrid_GetTeam(P(0x29B8), 0);
            b = TeamGrid_GetTeam(P(0x29B8), 1);
            c = Arrange_GetTeam(old);
            d = Arrange_GetTeam(b);
            Q(0x39E0)->v40(c);
            Q(0x39E4)->v40(d);
            Q(0x39E0)->v44(old);
            Q(0x39E4)->v44(b);
            Math_ClearVec4(&v0);
            Math_ClearVec4(&v1);
            Layout_LoadPoint(&v0, 0xA88, 0x400001E8);
            Layout_LoadPoint(&v1, 0xA88, 0x400001EC);
            Pane_SetPosXY(self + 0x35F0, v0.x, v0.y);
            Pane_SetPosXY(self + 0x36F0, v1.x, v1.y);
            self[0x37F4] = 0;
            ArrangeTeamsMenu_DrawAnswerCursor(self);
            ArrangeTeamsMenu_SetNotice(self, 6);
        }
        break;
    case 4:
        {
            T589F8 v2;
            T589F8 v3;
            D58(P(0x29B8), 1);
            ((S589F8 *)self)->m3510.v10(1);
            Math_ClearVec4(&v2);
            Math_ClearVec4(&v3);
            Layout_LoadPoint(&v2, 0xA88, 0x400001F0);
            Layout_LoadPoint(&v3, 0xA88, 0x400001F4);
            Pane_SetPosXY(self + 0x35F0, v2.x, v2.y);
            Pane_SetPosXY(self + 0x36F0, v3.x, v3.y);
            self[0x37F4] = 0;
            ArrangeTeamsMenu_DrawAnswerCursor(self);
            ArrangeTeamsMenu_SetNotice(self, 7);
        }
        break;
    case 5:
        D58(P(0x29B8), 1);
        ((S589F8 *)self)->m3510.v10(1);
        ButtonIcon_SetPressed(P(0x37F0), 1);
        break;
    }
}
#undef D58
#undef P
#undef M
#undef Q
}

/* Shows or hides a grid of teams. */
extern "C" void TeamGrid_Show(u8 *arg0) {
    ((VObj *)(arg0 + 0x140))->vf10();
}
#pragma cplusplus reset

/* Leaves a button picture still in its first form, or lets it blink again. */
void ButtonIcon_SetPressed(void *arg0, s32 arg1) {
    if (arg1) {
        ButtonIcon_SetBlinking(arg0, 0);
        ButtonIcon_SetFrame(arg0, 0);
    } else {
        ButtonIcon_SetBlinking(arg0, 1);
    }
}

extern void Math_ClearVec4(void *);
extern void Layout_LoadPoint(void *, s32, u32);
extern void Pane_SetPosXY(void *, f32, f32);

/* Sets whether a button picture blinks. */
void ButtonIcon_SetBlinking(void *arg0, s32 arg1) {
    ((u8 *)arg0)[0x1ec] = arg1;
}

/* Puts the cursor on YES or NO in the questions of that screen. */
void ArrangeTeamsMenu_DrawAnswerCursor(void *arg0) {
    f32 a[4] __attribute__((aligned(16)));
    s32 mode;
    Math_ClearVec4(a);
    mode = *(s32 *)((u8 *)arg0 + 0x2938);
    if (mode == 3) {
        if (*(u8 *)((u8 *)arg0 + 0x37F4) != 0) {
            Layout_LoadPoint(a, 0xA88, 0x400001C0);
        } else {
            Layout_LoadPoint(a, 0xA88, 0x400001C4);
        }
    } else if (mode == 4) {
        if (*(u8 *)((u8 *)arg0 + 0x37F4) != 0) {
            Layout_LoadPoint(a, 0xA88, 0x400001C8);
        } else {
            Layout_LoadPoint(a, 0xA88, 0x400001CC);
        }
    }
    Pane_SetPosXY(*(void **)((u8 *)arg0 + 0x37F0), a[0], a[1]);
}

extern u8 *Arrange_GetTeam(u32);
extern void Arrange_SetEditedSlot(u32);
extern void Arrange_KeepBackup(void);
#pragma cplusplus on
/* Opens the menu of the team chosen, or the screen that deletes it. */
extern "C" s32 ArrangeTeamsMenu_SelectOption(V5829C *self, s32 mode) {
    s32 value;
    s32 id;
    value = TeamGrid_GetTeam(*(void **)((u8 *)self + 0x29B8), 0);
    switch (mode) {
    case 0:
        Arrange_SetEditedSlot((u32)Arrange_GetTeam(value));
        Arrange_KeepBackup();
        self->vfC0(0x51, 0);
        break;
    case 1:
        Arrange_SetEditedSlot((u32)Arrange_GetTeam(value));
        self->vfC0(0x4F, 0);
        break;
    default:
        return 0;
    }
    id = Scene_GetCurrent(Scene_GetManager());
    Scene_SaveCursor(Scene_GetManager(), id, value);
    return 1;
}

/* Leaves the screen of the Arrange teams. */
extern "C" int ArrangeTeamsMenu_GoBack(void *arg0) {
    ((struct VObjC0 *)arg0)->vfC0((void *)0x1A1, 0);
    return 1;
}

#pragma cplusplus reset
#pragma cplusplus on
class C58FF8 { public: virtual void v0(); virtual void v1(); virtual void m2(s32); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void m13(f32, f32); };
typedef struct { f32 x, y; } V58FF8 __attribute__((aligned(16)));
extern "C" {
void Math_ClearVec4(void *);
void Layout_LoadPoint(void *, s32, u32);
void *Screen_GetLayer(void *, s32);
void *Screen_CreatePanel(void *, s32);
void Pane_SetRoot(void *, s32);
void Pane_SetPosXY(void *, f32, f32);
void Picture_Load(void *, s32, s32);
void Screen_AttachNode(void *, void *);
void TeamGrid_Show(u8 *arg0);
void ArrangeTeamsMenu_BuildTabs(u8 *self);
void *Screen_CreateButtonIcon(void *arg0, s32 arg1);
void Input_GetButtonPicture(void* arg0, void* arg1);
s32 Input_IsWiiRemote(s32);
void fn_1_244AE8(void *, s32);
void *SurfBuilder_Create(s32);
void fn_1_E5030(void *, s32, s32);
void Screen_AddPictureAt(void *, s32, void *, s32, f32, f32);
void *TeamCell_Create(void *, s32, s32);
void *TeamGrid_New(void *, void *, s32, s32, s32, s32, s32, s32, f32);
void fn_1_3EAEC(void *, s32);
void TeamGrid_SetPos(void *, f32, f32);
void ListCursor_InitLine(void *, s32, s32, s32);
extern s32 lbl_1_data_5240;
extern const u32 lbl_1_rodata_3870[];
#define F(o) (*(f32 *)(tbl + (o)))
#define OB(o) (*(C58FF8 **)(p + (o)))
/* Creates the tabs, the grid of 32 teams, the grid of clubs and the questions. */
void ArrangeTeamsMenu_BuildParts(void * p_) {
    u8 * p = (u8 *)p_;
    u8 *tbl = ((u8 *)lbl_1_rodata_3870);
    V58FF8 v90, v80, v70, v60, v50, v40, v30, v20, v10;
    void *o;

    fn_1_E5030(p, 0xa88, lbl_1_data_5240);
    ArrangeTeamsMenu_BuildTabs(p);
    Math_ClearVec4(&v70);
    Math_ClearVec4(&v60);
    Layout_LoadPoint(&v70, 0xa88, 0x400001e0);
    Layout_LoadPoint(&v60, 0xa88, 0x400001e4);
    o = Screen_CreatePanel(Screen_GetLayer(p, 0xb), 1);
    *(void **)(p + 0x29a8) = o;
    Pane_SetRoot(o, 0);
    OB(0x29a8)->m13(F(0x20), F(0x24));
    Pane_SetPosXY(OB(0x29a8), v70.x, v70.y);
    o = Screen_CreatePanel(Screen_GetLayer(p, 0xb), 1);
    *(void **)(p + 0x29ac) = o;
    Pane_SetRoot(o, 0);
    OB(0x29ac)->m13(F(0x20), F(0x28));
    Pane_SetPosXY(OB(0x29ac), v60.x, v60.y);
    Math_ClearVec4(&v50);
    Math_ClearVec4(&v40);
    if (Input_IsWiiRemote(0) == 1) {
        Layout_LoadPoint(&v50, 0xa88, 0x400001d8);
        Layout_LoadPoint(&v40, 0xa88, 0x400001dc);
    } else {
        Layout_LoadPoint(&v50, 0xa88, 0x400001b0);
        Layout_LoadPoint(&v40, 0xa88, 0x400001b4);
    }
    o = ((void *(*)(s32, s32))Input_GetButtonPicture)(4, 0);
    Screen_AddPictureAt(p, 0x1f, o, 0xb, v50.x, v50.y);
    o = ((void *(*)(s32, s32))Input_GetButtonPicture)(5, 0);
    Screen_AddPictureAt(p, 0x1f, o, 0xb, v40.x, v40.y);
    Math_ClearVec4(&v30);
    Math_ClearVec4(&v20);
    if (Input_IsWiiRemote(0) == 1) {
        Layout_LoadPoint(&v30, 0xa88, 0x400001d0);
        Layout_LoadPoint(&v20, 0xa88, 0x400001d4);
    } else {
        Layout_LoadPoint(&v30, 0xa88, 0x400001b8);
        Layout_LoadPoint(&v20, 0xa88, 0x400001bc);
    }
    *(void **)(p + 0x29b0) = Screen_CreateButtonIcon(Screen_GetLayer(p, 0xb), 0);
    *(void **)(p + 0x29b4) = Screen_CreateButtonIcon(Screen_GetLayer(p, 0xb), 1);
    Pane_SetRoot(OB(0x29b0), 0);
    Pane_SetRoot(OB(0x29b4), 0);
    Pane_SetPosXY(OB(0x29b0), v30.x, v30.y);
    Pane_SetPosXY(OB(0x29b4), v20.x, v20.y);
    Math_ClearVec4(&v10);
    Layout_LoadPoint(&v10, 0xa88, 0x400001f8);
    o = TeamGrid_New(p, Screen_GetLayer(p, 0xb), 4, 0xa, 4, 0x92, 0, 1, F(0x18));
    *(void **)(p + 0x29b8) = o;
    fn_1_3EAEC(o, 0);
    TeamGrid_SetPos(OB(0x29b8), v10.x, v10.y);
    fn_1_244AE8(OB(0x29b8), 0);
    o = TeamGrid_New(p, Screen_GetLayer(p, 0xb), 1, 0xa, 4, 0x92, 0, 1, F(0x18));
    *(void **)(p + 0x29bc) = o;
    fn_1_3EAEC(o, 0);
    TeamGrid_SetPos(OB(0x29bc), v10.x, v10.y);
    ((void (*)(void *, s32))TeamGrid_Show)(OB(0x29bc), 0);
    Screen_AttachNode(p + 0x29c0, Screen_GetLayer(p, 0xb));
    Pane_SetRoot(p + 0x29c0, 0);
    *(void **)(p + 0x2bc0) = SurfBuilder_Create(0x40);
    Screen_AttachNode(p + 0x2ac0, Screen_GetLayer(p, 0xb));
    Pane_SetRoot(p + 0x2ac0, 0);
    ListCursor_InitLine(p + 0x293c, 3, 1, 0);
    Screen_AttachNode(p + 0x3510, Screen_GetLayer(p, 0xb));
    Pane_SetRoot(p + 0x3510, 0);
    o = Screen_CreateButtonIcon(p + 0x3510, 0xa);
    *(void **)(p + 0x37f0) = o;
    Pane_SetRoot(o, 0);
    Screen_AttachNode(p + 0x35f0, p + 0x3510);
    Pane_SetRoot(p + 0x35f0, 0);
    Screen_AttachNode(p + 0x36f0, p + 0x3510);
    Pane_SetRoot(p + 0x36f0, 0);
    Picture_Load(p + 0x35f0, 0x1f, 0x40099034);
    Picture_Load(p + 0x36f0, 0x1f, 0x4009907c);
    ((C58FF8 *)(p + 0x3510))->m2(0);
    Screen_AttachNode(p + 0x3800, Screen_GetLayer(p, 0xb));
    Pane_SetRoot(p + 0x3800, 0);
    Screen_AttachNode(p + 0x38e0, p + 0x3800);
    Pane_SetRoot(p + 0x38e0, 0);
    Picture_Load(p + 0x38e0, 0xa88, 0x4000260c);
    Math_ClearVec4(&v80);
    Math_ClearVec4(&v90);
    Layout_LoadPoint(&v80, 0xa88, 0x40000208);
    Layout_LoadPoint(&v90, 0xa88, 0x4000020c);
    o = TeamCell_Create(p + 0x3800, 0, 1);
    *(void **)(p + 0x39e0) = o;
    Pane_SetRoot(o, 0);
    Pane_SetPosXY(OB(0x39e0), v80.x, v80.y);
    o = TeamCell_Create(p + 0x3800, 0, 1);
    *(void **)(p + 0x39e4) = o;
    Pane_SetRoot(o, 0);
    Pane_SetPosXY(OB(0x39e4), v90.x, v90.y);
    ((C58FF8 *)(p + 0x3800))->m2(0);
}
}
#undef F
#undef OB
#pragma cplusplus reset

#pragma use_lmw_stmw on
extern void ButtonIcon_Build(u8 *arg0);
extern void *ButtonIcon_Destroy(void *arg0, s32 arg1);
extern void ButtonIcon_Update(u8 *arg0);
extern void DeleteTeamMenu_Build(void *arg0);
extern void DeleteTeamMenu_BuildParts(void *arg0);
extern void *DeleteTeamMenu_Destroy(void *arg0, int arg1);
extern void DeleteTeamMenu_DrawCursor(void *arg0);
extern void DeleteTeamMenu_Init(void *arg0);
extern void DeleteTeamMenu_Refresh(void *arg0);
extern void DeleteTeamMenu_Release(void *arg0);
extern int DeleteTeamMenu_SelectOption(void *arg0);
extern void DeleteTeamMenu_Update(void *arg0);
extern void MenuScreen_BuildBackground(void);
extern void MenuScreen_BuildParts(void);
extern void MenuScreen_CompilePictures(void);
extern void MenuScreen_HideSheet(void);
extern void MenuScreen_OpenSheet(void *);
extern void MenuScreen_ShowSheet(void);
extern void Screen_AreFilesReady(void);
extern void Screen_AttachNodeAt(void);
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
extern void Screen_UpdateLeave(void);
extern void Screen_UpdateReturn(void);
extern void Screen_UpdateSheet(void);
extern void Screen_WaitFiles(void);
extern void SeasonScreen_AreFilesReady(void);
extern void SeasonScreen_BuildSceneHelp(void);
extern void SeasonScreen_FinishPictureBuild(void);
extern void SeasonScreen_HasSceneHelpMode(void);
extern void SeasonScreen_UpdateHelpOverlay(void);
extern void SeasonScreen_UpdateLeave(void);
extern void SeasonUniformNumberMenu_Refresh(void);
extern void SeasonUniformNumberMenu_Release(void);
extern void SeasonUniformNumberMenu_StartEnter(void);
extern void SeasonUniformNumberMenu_StartLeave(void);
extern void SeasonUniformNumberMenu_Update(void);
extern void TeamListsMenu_BuildLogo(void);
extern void TeamListsMenu_FillLists(void);
extern void TeamListsMenu_LoadFiles(void);
extern void UniformNumberMenu_Build(void *arg0);
extern void *UniformNumberMenu_Destroy(void *arg0, int arg1);
extern s32 UniformNumberMenu_FillRows(s32 *self);
extern u8 UniformNumberMenu_GetClub(void);
extern void UniformNumberMenu_Init(void *arg0);
extern void UniformNumberMenu_KeepNumbers(struct VObj5A2C0 *self, void **list);
extern void UniformNumberMenu_ListNumbers(u8 *self, s32 *n1, s32 *n2, s32 *out);
extern void UniformNumberMenu_LoadFiles(void *arg0);
extern void UniformNumberMenu_OpenSheet(void *arg0);
extern int UniformNumberMenu_SelectOption(void *arg0);
extern void UniformNumberMenu_SetPlayerNumber(void *arg0, s32 arg1, s32 arg2);
extern void fn_1_10CA0(void);
extern void fn_1_1431C(void);
extern void fn_1_14320(void);
extern void fn_1_14330(void);
extern void fn_1_14334(void);
extern void fn_1_14338(void);
extern void fn_1_1433C(void);
extern void fn_1_14340(void);
extern void fn_1_14344(void);
extern void fn_1_14348(void);
extern void fn_1_17308(void);
extern void fn_1_230DD0(void);
extern void fn_1_34748(void);
extern void SeasonScreen_UpdateSceneAudio(void);
extern void SeasonScreen_GetSceneHelpMode(void);
extern void ScreenBase_UpdateDone(void);
extern void ScreenBase_UpdateHelpOverlay(void);
extern void ScreenBase_UpdateExtraState(void);
extern void ScreenBase_OnSuspend(void);
extern void ScreenBase_OnResume(void);
extern void Node_SetVisible(void);
extern void Node_DrawEntry(void);
extern void Node_DrawChildren(void);
extern void Pane_TryCast(void);
extern void Pane_GetLocalRect(void);
extern void Pane_Update(void);
extern s32 Pane_Draw(...);
extern void Pane_UpdateMatrix(void);
extern void Pane_ClearChanged(void);
extern void Pane_StartClip(void);
extern void Pane_EndClip(void);
extern void UpdateTask_TryCast(void);
const u32 lbl_1_rodata_3870[12] = {
    31, 1671, 3037, 2696, 537, 0, 0, 0x3f800000, 0x43ea0000, 0x433d0000, 0x42cc0000, 0
};

/* Creates the three tabs: edit, delete and copy. */
void ArrangeTeamsMenu_BuildTabs(u8 *self) {
    extern void *Screen_GetLayer(void *, s32);
    extern void Screen_AttachNode(void *, void *);
    extern void *SurfBuilder_Create(s32);
    extern void SurfBuilder_AddGroup(void *, s32, s32);
    extern void *SurfBuilder_Build(void *, s32);
    extern void Pane_SetRoot(void *, s32);
    extern void Picture_SetData(void *, void *);
    typedef struct { u8 sub[3][0x100]; void *res[3]; u8 pad[4]; } S59584;
    s32 tbl[3][4] = {
        {0x40001768, 0x40001450, 0x400557EC, 0x400556A8},
        {0x40001BF0, 0x400018D8, 0x40055858, 0x40055714},
        {0x40002078, 0x40001D60, 0x400558C4, 0x40055780},
    };
    S59584 *o = (S59584 *)(self + 0x2BD0);
    int i;
    for (i = 0; i < 3; i++, o++) {
        o->res[0] = SurfBuilder_Create(0x40);
        SurfBuilder_AddGroup(o->res[0], 0xA88, tbl[i][1]);
        SurfBuilder_AddGroup(o->res[0], 0xA88, tbl[i][3]);
        Screen_AttachNode(o->sub[0], Screen_GetLayer(self, 0xB));
        Pane_SetRoot(o->sub[0], 0);
        Picture_SetData(o->sub[0], SurfBuilder_Build(o->res[0], 1));
        o->res[1] = SurfBuilder_Create(0x40);
        SurfBuilder_AddGroup(o->res[1], 0xA88, tbl[i][2]);
        Screen_AttachNode(o->sub[1], Screen_GetLayer(self, 0xB));
        Pane_SetRoot(o->sub[1], 0);
        Picture_SetData(o->sub[1], SurfBuilder_Build(o->res[1], 1));
        o->res[2] = SurfBuilder_Create(0x40);
        SurfBuilder_AddGroup(o->res[2], 0xA88, tbl[i][0]);
        Screen_AttachNode(o->sub[2], Screen_GetLayer(self, 0xB));
        Pane_SetRoot(o->sub[2], 0);
        Picture_SetData(o->sub[2], SurfBuilder_Build(o->res[2], 1));
    }
}
#pragma use_lmw_stmw reset


/* Lights up the open tab and changes its title and notice. */
void ArrangeTeamsMenu_DrawTabs(u8 *arg0) {
    L5973C_Tbl t;
    u8 *p;
    s32 sel;
    s32 i;
    sel = ArrangeTeamsMenu_GetTab(arg0);
    p = arg0 + 0x2bd0;
    for (i = 0; i < 3; i++) {
        ArrangeTeamsTab_SetOpen(p, i == sel);
        p += 0x310;
    }
    ArrangeTeamsMenu_DrawTitle(arg0, sel);
    t = *(L5973C_Tbl *)lbl_1_rodata_38D0;
    ArrangeTeamsMenu_SetNotice(arg0, t.v[sel]);
}

/* Changes the notice at the foot of the screen of the Arrange teams. */
void ArrangeTeamsMenu_SetNotice(void *arg0, s32 arg1) {
    L597EC_Tbl t = *(L597EC_Tbl *)lbl_1_rodata_38E0;
    SurfBuilder_Clear(*(void **)((char *)arg0 + 0x2BC0));
    SurfBuilder_AddGroup(*(void **)((char *)arg0 + 0x2BC0), 0xA88, t.v[arg1]);
    Picture_SetData((char *)arg0 + 0x29C0, SurfBuilder_Build(*(void **)((char *)arg0 + 0x2BC0), 1));
    *(s32 *)((char *)arg0 + 0x3500) = arg1;
}

#pragma cplusplus on
/* Changes the title for the tab that is open. */
extern "C" void ArrangeTeamsMenu_DrawTitle(void *arg0, s32 arg1) {
    L598A0_Tbl t = *(L598A0_Tbl *)lbl_1_rodata_3900;
    ((L59A28_VObj *)((char *)arg0 + 0x2AC0))->vf10(1);
    Picture_Load(&((u8 *)arg0)[0x2AC0], 0xA88, t.v[arg1]);
}
#pragma cplusplus reset

extern s32 ListCursor_GetIndex(void *);
s32 ArrangeTeamsMenu_GetTab(void *arg0);
/* Tells which tab is open: edit, delete or copy. */
s32 ArrangeTeamsMenu_GetTab(void *arg0) {
    return ListCursor_GetIndex((u8 *)arg0 + 0x293C);
}

/* Prepares an empty tab of that screen. */
void *ArrangeTeamsTab_Create(void *arg0) {
    Picture_Create(arg0);
    Picture_Create((char *)arg0 + 0x100);
    Picture_Create((char *)arg0 + 0x200);
    *(int *)((char *)arg0 + 0x308) = 0;
    *(int *)((char *)arg0 + 0x300) = 0;
    *(int *)((char *)arg0 + 0x304) = 0;
    return arg0;
}

extern u8 *Arrange_GetEditedSlot(void);
extern void Player_SetUniformNumber(void *, u16);
#pragma cplusplus on
/* Frees the pictures of a tab. */
extern "C" void ArrangeTeamsTab_Release(void *arg0) {
    Obj59BB0 *p;
    p = *(Obj59BB0 **)((char *)arg0 + 0x308);
    if (p != 0) {
        delete p;
        *(Obj59BB0 **)((char *)arg0 + 0x308) = 0;
    }
    p = *(Obj59BB0 **)((char *)arg0 + 0x300);
    if (p != 0) {
        delete p;
        *(Obj59BB0 **)((char *)arg0 + 0x300) = 0;
    }
    p = *(Obj59BB0 **)((char *)arg0 + 0x304);
    if (p != 0) {
        delete p;
        *(Obj59BB0 **)((char *)arg0 + 0x304) = 0;
    }
}
#pragma cplusplus reset

#pragma cplusplus on
/* Shows a tab as open or closed. */
extern "C" void ArrangeTeamsTab_SetOpen(void *arg0, s32 arg1) {
    ((L59A28_VObj *)((char *)arg0 + 0x200))->vf10(arg1);
    ((L59A28_VObj *)arg0)->vf10(arg1);
    ((L59A28_VObj *)((char *)arg0 + 0x100))->vf10(arg1 == 0);
}

#pragma cplusplus reset

extern void *DeleteTeamMenu_Create(void *);
/* Creates the Arrange screen that asks whether to delete a team. */
void *DeleteTeamMenu_New(void *arg0) {
    void *p = Memory_New(0x3320);
    if (p != 0) {
        p = DeleteTeamMenu_Create(p);
    }
    Task_Start(p, arg0, -1);
    return p;
}

/* Prepares the screen that deletes a team. */
void *DeleteTeamMenu_Create(void *arg0) {
    TeamListsMenu_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_5320);
    *(u8 *)((u8 *)arg0 + 0x3310) = 1;
    *(s32 *)((u8 *)arg0 + 0x3308) = 0;
    *(s32 *)((u8 *)arg0 + 0x330C) = 0;
    return arg0;
}

extern void TeamListsMenu_Destroy(void *, int);
extern void Memory_Delete(void *);
#pragma scheduling on
/* Frees the screen that deletes a team. */
void *DeleteTeamMenu_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        TeamListsMenu_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
/* Base step before its files load. */
void DeleteTeamMenu_Init(void *arg0) {
    TeamListsMenu_Init(arg0);
}

#pragma scheduling reset
#pragma cplusplus on
/* Frees its parts when it closes. */
extern "C" void DeleteTeamMenu_Release(void *arg0) {
    Obj59BB0 *p = *(Obj59BB0 **)((u8 *)arg0 + 0x3308);
    if (p != 0) {
        delete p;
        *(void **)((u8 *)arg0 + 0x3308) = 0;
    }
    p = *(Obj59BB0 **)((u8 *)arg0 + 0x330C);
    if (p != 0) {
        delete p;
        *(void **)((u8 *)arg0 + 0x330C) = 0;
    }
    TeamListsMenu_Release(arg0);
}
#pragma cplusplus reset

extern void TeamListsMenu_Build(void *);
extern void TeamListsMenu_Refresh(void *);
extern void Screen_AddHelpItem(void *, s32);
extern void Screen_SetState(void *, s32);
extern void Math_ClearVec4(void *);
extern void Layout_LoadPoint(void *, s32, u32);
extern void Pane_SetPosXY(void *, f32, f32);
#pragma cplusplus on
class V59C3C {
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
    virtual void vfB8(); virtual void vfBC(); virtual void vfC0(); virtual void vfC4();
    virtual void vfC8(); virtual void vfCC(); virtual void vfD0(); virtual void vfD4();
    virtual void vfD8(); virtual void vfDC(); virtual void vfE0(); virtual void vfE4();
    virtual void vfE8();
};
#pragma cplusplus reset

#pragma cplusplus on
/* Builds the screen that deletes a team. */
extern "C" void DeleteTeamMenu_Build(void *arg0) {
    TeamListsMenu_Build(arg0);
    Screen_AddHelpItem(arg0, 0);
    Screen_AddHelpItem(arg0, 1);
    Screen_AddHelpItem(arg0, 4);
    ((V59C3C *)arg0)->vfE8();
    Screen_SetState(arg0, 5);
}
#pragma cplusplus reset

#pragma cplusplus on
/* Draws the cursor of that screen again. */
extern "C" void DeleteTeamMenu_Refresh(void *arg0) {
    TeamListsMenu_Refresh(arg0);
    ((V59C3C *)arg0)->vfDC();
}

extern "C" void fn_1_16660(void *);
extern "C" s32 TeamListsMenu_UpdateTabs(void *);
extern "C" u8 *Arrange_GetEditedSlot(void);
extern "C" void Arrange_DeleteTeam(u8 *);
/* One frame of that screen: with yes deletes the team and leaves. */
extern "C" void DeleteTeamMenu_Update(void *arg0) {
    fn_1_16660(arg0);
    if (TeamListsMenu_UpdateTabs(arg0) == 0) {
        if (Input_IsAcceptPressed(0) != 0) {
            if (((u8 *)arg0)[0x3310] != 0) {
                Arrange_DeleteTeam(Arrange_GetEditedSlot());
                Arrange_MarkChanged();
            }
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
            if (((V59CEC *)arg0)->vfB8(0) != 0) {
                Screen_SetState(arg0, 7);
            }
        } else if (Input_IsCancelPressed(0) != 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x1002);
            if (((V59CEC *)arg0)->vfBC() != 0) {
                Screen_SetState(arg0, 7);
            }
        } else if (Input_IsLeftPressed(0) != 0) {
            if (((u8 *)arg0)[0x3310] == 0) {
                ((u8 *)arg0)[0x3310] = 1;
                ((V59CEC *)arg0)->vfDC();
                Sound_PlayEffect(Engine_GetSound(), 0x1000);
            }
        } else if (Input_IsRightPressed(0) != 0) {
            if (((u8 *)arg0)[0x3310] != 0) {
                ((u8 *)arg0)[0x3310] = 0;
                ((V59CEC *)arg0)->vfDC();
                Sound_PlayEffect(Engine_GetSound(), 0x1000);
            }
        }
    }
}

extern "C" void *Screen_CreateButtonIcon(void *, s32);
/* Goes back to the list of teams. */
extern "C" int DeleteTeamMenu_SelectOption(void *arg0) {
    ((struct VObjC0 *)arg0)->vfC0((void *)0x1A1, 0);
    return 1;
}

extern void *Screen_GetLayer(void *, s32);
extern void *Screen_CreatePanel(void *, s32);
extern void Screen_AddPictureGroup(void *, s32, s32, s32);
extern void Pane_SetRoot(void *, s32);
#pragma cplusplus on
/* Creates the question and its cursor. */
extern "C" void DeleteTeamMenu_BuildParts(void *arg0) {
    f32 v[4] __attribute__((aligned(16)));
    Math_ClearVec4(v);
    Layout_LoadPoint(v, 0xA99, 0x40023AF0U);
    M2C_FIELD(arg0, void **, 0x3308) = Screen_CreatePanel(Screen_GetLayer(arg0, 5), 0);
    Pane_SetRoot(M2C_FIELD(arg0, void **, 0x3308), 0);
    ((fn_1_59E98_Obj *)M2C_FIELD(arg0, void **, 0x3308))->vf3C(lbl_1_rodata_3910, lbl_1_rodata_3914);
    Pane_SetPosXY(M2C_FIELD(arg0, void **, 0x3308), v[0], v[1]);
    Screen_AddPictureGroup(arg0, 0xA99, 0x40023F54, 0xC);
    Screen_AddPictureGroup(arg0, 0xA99, 0x40023EE8, 0xC);
    M2C_FIELD(arg0, void **, 0x330C) = Screen_CreateButtonIcon(Screen_GetLayer(arg0, 5), 3);
    Pane_SetRoot(M2C_FIELD(arg0, void **, 0x330C), 0);
}
#pragma cplusplus reset

#pragma cplusplus reset

/* Puts the cursor on YES or NO. */
void DeleteTeamMenu_DrawCursor(void *arg0) {
    f32 a[4] __attribute__((aligned(16)));
    Math_ClearVec4(a);
    if (*(u8 *)((u8 *)arg0 + 0x3310) != 0) {
        Layout_LoadPoint(a, 0xA99, 0x40023AF4);
    } else {
        Layout_LoadPoint(a, 0xA99, 0x40023AF8);
    }
    Pane_SetPosXY(*(void **)((u8 *)arg0 + 0x330C), a[0], a[1]);
}

#pragma scheduling reset

extern void *lbl_1_data_5410[];
void *UniformNumberMenu_Create(void *arg0);
/* Creates the Arrange screen of the uniform numbers. */
void *UniformNumberMenu_New(void *arg0) {
    void *obj = Memory_New(0x5490);
    if (obj != 0) {
        obj = UniformNumberMenu_Create(obj);
    }
    Task_Start(obj, arg0, -1);
    return obj;
}

/* Prepares the uniform number screen with copies of the forty players. */
void *UniformNumberMenu_Create(void *arg0) {
    extern void SeasonUniformNumberMenu_Create(void *);
    extern void __construct_array(void *, void *, void *, s32, s32);
    extern void Player_Create(void *);
    extern void Player_Destroy(void *, s32);
    SeasonUniformNumberMenu_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_5410);
    __construct_array((u8 *)arg0 + 0x30E4, Player_Create, Player_Destroy, 0xE4, 0x28);
    return arg0;
}

/* Frees the uniform number screen. */
void *UniformNumberMenu_Destroy(void *arg0, int arg1) {
    extern void __destroy_arr(void *, void *, s32, s32);
    extern void Player_Destroy(void *, s32);
    extern void SeasonUniformNumberMenu_Destroy(void *, s32);
    extern void Memory_Delete(void *);
    register int deleteFlag = arg1;
    register void *object = arg0;
    if ((s32)object != 0) {
        __destroy_arr((u8 *)object + 0x30E4, Player_Destroy, 0xE4, 0x28);
        SeasonUniformNumberMenu_Destroy(object, 0);
        if (deleteFlag > 0) Memory_Delete(object);
    }
    return object;
}


#pragma cplusplus on
/* Gets the uniform number screen ready before its files load. */
extern "C" void UniformNumberMenu_Init(void *arg0) {
    class V {
    public:
        virtual void v08() = 0; virtual void v0C() = 0; virtual void v10() = 0; virtual void v14() = 0;
        virtual void v18() = 0; virtual void v1C() = 0; virtual void v20() = 0; virtual void v24() = 0;
        virtual void v28() = 0; virtual void v2C() = 0; virtual void v30() = 0; virtual void v34() = 0;
        virtual void v38() = 0; virtual void v3C() = 0; virtual void v40() = 0; virtual void v44() = 0;
        virtual void v48() = 0; virtual void v4C() = 0; virtual void v50() = 0; virtual void v54() = 0;
        virtual void v58() = 0; virtual void v5C() = 0; virtual void v60() = 0; virtual void v64() = 0;
        virtual void v68() = 0; virtual void v6C() = 0; virtual void v70() = 0; virtual void v74() = 0;
        virtual void v78() = 0; virtual void v7C() = 0; virtual void v80() = 0; virtual void v84() = 0;
        virtual void v88() = 0; virtual void v8C() = 0; virtual void v90() = 0; virtual void v94() = 0;
        virtual void v98() = 0; virtual void v9C() = 0; virtual void vA0() = 0; virtual void vA4() = 0;
        virtual void vA8() = 0; virtual void vAC() = 0; virtual void vB0() = 0; virtual void vB4() = 0;
        virtual void vB8() = 0; virtual void vBC() = 0; virtual void vC0() = 0; virtual void vC4() = 0;
        virtual void vC8() = 0; virtual void vCC() = 0;
        virtual void *vD0() = 0;
    };
    extern int SeasonScreen_Init(void *);
    extern void fn_1_10C98(void *, s32);
    SeasonScreen_Init(arg0);
    fn_1_10C98(((V *)arg0)->vD0(), 1);
}
#pragma cplusplus reset
/* Asks for the files of the uniform number screen. */
void UniformNumberMenu_LoadFiles(void *arg0) {
    extern void SeasonUniformNumberMenu_RequestFiles(void *);
    void *Scene_GetManager(void);
    extern void Scene_AddFile(void *, s32);
    SeasonUniformNumberMenu_RequestFiles(arg0);
    Scene_AddFile(Scene_GetManager(), 0x29);
    Scene_AddFile(Scene_GetManager(), 0x689);
    Scene_AddFile(Scene_GetManager(), 0xADF);
    Scene_AddFile(Scene_GetManager(), 0x29F);
    Scene_AddFile(Scene_GetManager(), 0x7BF);
}

/* Builds the uniform number screen. */
void UniformNumberMenu_Build(void *arg0) {
    extern void SeasonUniformNumberMenu_Build(void *);
    extern void Screen_AddHelpItem(void *, s32);
    SeasonUniformNumberMenu_Build(arg0);
    Screen_AddHelpItem(arg0, 0);
    Screen_AddHelpItem(arg0, 1);
    Screen_AddHelpItem(arg0, 3);
    Screen_AddHelpItem(arg0, 4);
}

/* Opens the big sheet of the player under the cursor. */
void UniformNumberMenu_OpenSheet(void *arg0) {
    extern s32 SeasonUniformNumberMenu_GetSelectedRosterIndex(void *);
    extern void *fn_1_E4E08(void *);
    extern void PlayerSheet_ShowPlayer(void *, void *);
    extern void MenuScreen_OpenSheet(void *);
    u8 *p = (u8 *)arg0 + SeasonUniformNumberMenu_GetSelectedRosterIndex(arg0) * 0xE4;
    PlayerSheet_ShowPlayer(fn_1_E4E08(arg0), p + 0x30E4);
    MenuScreen_OpenSheet(arg0);
}

/* Gives the club the edited team comes from. */
u8 UniformNumberMenu_GetClub(void) {
    return Arrange_GetEditedSlot()[2];
}

#pragma cplusplus on
extern "C" u8 Arrange_CountPlayers(void);
extern "C" u8 fn_1_16EA4(void *);
#pragma use_lmw_stmw on
/* Writes the new numbers in the players, majors first and minors after. */
extern "C" void UniformNumberMenu_KeepNumbers(VObj5A2C0 *self, void **list) {
    s32 n = Arrange_CountPlayers();
    s32 count = 0;

    for (s32 i = 0; i < n; i++) {
        if (fn_1_16EA4(Arrange_GetEditedSlot() + i * 0xE4 + 0x7C) == 1) {
            self->vf100(i, list[count]);
            count++;
        }
    }
    for (s32 i = 0; i < n; i++) {
        if (fn_1_16EA4(Arrange_GetEditedSlot() + i * 0xE4 + 0x7C) == 2) {
            self->vf100(i, list[count]);
            count++;
        }
    }
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

/* Sets the uniform number of a player of the edited team. */
void UniformNumberMenu_SetPlayerNumber(void *arg0, s32 arg1, s32 arg2) {
    Player_SetUniformNumber(Arrange_GetEditedSlot() + arg1 * 0xE4 + 0x7C, arg2);
}
typedef struct { u8 pad[0xE4]; } E_5A404;
#pragma use_lmw_stmw on
extern int Player_GetUniformNumber(void *);
extern void Player_Copy(void *, void *);
static inline u8 *Get_5A404(s32 i) {
    return (u8 *)&((E_5A404 *)Arrange_GetEditedSlot())[i];
}
/* Lists the players of the majors and then of the minors with their numbers. */
void UniformNumberMenu_ListNumbers(u8 *self, s32 *n1, s32 *n2, s32 *out) {
    s32 count;
    s32 j;
    s32 i;
    count = Arrange_CountPlayers();
    for (i = 0; i < count; i++) {
        u8 *p = Get_5A404(i) + 0x7C;
        if (fn_1_16EA4(p) == 1) {
            out[*n1] = (u16)Player_GetUniformNumber(p);
            if (out[*n1] == 0) {
                out[*n1] = 0x400;
            }
            Player_Copy(self + *n1 * 0xE4 + 0x30E4, p);
            (*n1)++;
        }
    }
    for (j = 0; j < count; j++) {
        u8 *p = Get_5A404(j) + 0x7C;
        if (fn_1_16EA4(p) == 2) {
            out[*n2 + *n1] = (u16)Player_GetUniformNumber(p);
            if (out[*n2 + *n1] == 0) {
                out[*n2 + *n1] = 0x400;
            }
            Player_Copy(self + (*n2 + *n1) * 0xE4 + 0x30E4, p);
            (*n2)++;
        }
    }
}
#pragma use_lmw_stmw reset


#pragma cplusplus on
extern "C" s32 UniformNumberMenu_GetRow(s32 *, s32);
extern "C" s32 UniformNumberMenu_GetTabs(void *);
extern "C" s32 PageArrows_GetIndex(s32);
extern "C" void SeasonRosterNameRow_ShowEmptyRow(s32);
#pragma use_lmw_stmw on
/* Fills the rows with the players of the majors or of the minors, by the tab. */
extern "C" s32 UniformNumberMenu_FillRows(s32 *self) {
    s32 count = 0;
    s32 n = Arrange_CountPlayers();
    s32 i;
    Rec5A580 *items = (Rec5A580 *)((u8 *)self + 0x30E4);
    for (i = 0; i < n; i++) {
        s32 mode;
        ((Item5A580 *)UniformNumberMenu_GetRow(self, i))->v10(0);
        mode = PageArrows_GetIndex(UniformNumberMenu_GetTabs(self));
        if ((mode == 0 && fn_1_16EA4(&items[i]) == 1) || (mode == 1 && fn_1_16EA4(&items[i]) == 2)) {
            ((Item5A580 *)UniformNumberMenu_GetRow(self, count))->v44((u8 *)self + 0x30E4 + i * 0xE4);
            ((Item5A580 *)UniformNumberMenu_GetRow(self, count))->v10(1);
            count++;
        }
    }
    if (count == 0) {
        SeasonRosterNameRow_ShowEmptyRow(UniformNumberMenu_GetRow(self, 0));
        ((Item5A580 *)UniformNumberMenu_GetRow(self, 0))->v10(1);
    }
    return count;
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

/* Gives one row of the uniform number screen. */
s32 UniformNumberMenu_GetRow(s32 *arg0, s32 arg1) {
    return arg0[arg1 + 0xB9C];
}

/* Gives the part that chooses between majors and minors. */
s32 UniformNumberMenu_GetTabs(void *arg0) {
    return *(s32 *)((u8 *)arg0 + 0x2E58);
}

/* Leaves the uniform number screen. */
int UniformNumberMenu_SelectOption(void *arg0) {
    ((struct VObjC0 *)arg0)->vfC0((void *)0x1A1, 0);
    return 1;
}

extern void Pane_Destroy(void *, s32);
/* Frees the small picture of a button or arrow. */
void *ButtonIcon_Destroy(void *arg0, s32 arg1) {
    void Pane_Destroy(void *, s32);
    if (arg0 != 0) {
        Picture_Destroy((u8 *)arg0 + 0xE0, -1);
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma cplusplus on
/* Creates the small picture of a button of the controller for the help lines. */
extern "C" void *Screen_CreateButtonIcon(void *arg0, s32 arg1) {
    Fn5A778Obj *obj = (Fn5A778Obj *)Memory_NewInHeap(0x200, 1);
    if (obj != 0) {
        Pane_Create(obj);
        *(void **)obj = ((u8 *)lbl_1_data_5518);
        Picture_Create((u8 *)obj + 0xE0);
        obj->kind = arg1;
        obj->frame = 0xFF;
        obj->frameTimer = 0;
        obj->animated = 1;
        obj->built = 0;
    }
    if (obj != 0 && arg0 != 0) {
        obj = obj->vf20(arg0, -1);
    }
    obj->vf3C();
    return obj;
}
extern "C" s32 Pane_Draw(...);
extern void* gFrameCount[];
static inline void SetFrame_5A84C(u8 *arg0, s32 arg1) {
    u8 *p;
    if (arg0[0x1E4] != (u32)arg1) {
        p = (u8 *)ButtonIcon_GetKindData(*(u32 *)(arg0 + 0x1E0));
        if ((u32)arg1 < p[4]) {
            arg0[0x1E4] = arg1;
            *(s32 *)(arg0 + 0x1F8) = FileData_LoadPalette(*(s32 *)p, ((s32 *)(p + 0xC))[(u8)arg1]);
        }
    }
}
/* Makes the small picture of a button or arrow blink. */
extern "C" void ButtonIcon_Update(u8 *arg0) {
    if (arg0[0x1ED] != 0) {
        if (arg0[0x1EC] != 0) {
            u8 *p = (u8 *)ButtonIcon_GetKindData(*(u32 *)(arg0 + 0x1E0));
            u32 t = (u32)gFrameCount[0];
            if ((t & 7) == 0) {
                u8 idx = (t >> 3) % p[4];
                SetFrame_5A84C(arg0, idx);
            }
        }
    } else {
        if (++*(s32 *)(arg0 + 0x1E8) >= 8) {
            if (arg0[0x1EC] != 0) {
                u8 *p = (u8 *)ButtonIcon_GetKindData(*(u32 *)(arg0 + 0x1E0));
                u8 idx = arg0[0x1E4] + 1;
                if (idx >= p[4]) idx = 0;
                SetFrame_5A84C(arg0, idx);
            }
            *(s32 *)(arg0 + 0x1E8) = 0;
        }
    }
    ((s32 (*)(s32))Pane_Draw)((s32)(arg0));
}


/* Creates the picture of a button or arrow of the kind asked for. */
extern "C" void ButtonIcon_Build(u8 *arg0) {
    u8 *p;
    Screen_AttachNode(arg0 + 0xE0, arg0);
    Pane_SetRoot(arg0 + 0xE0, 0);
    p = (u8 *)ButtonIcon_GetKindData(*(s32 *)(arg0 + 0x1E0));
    if (p != 0 && p[4] != 0) {
        Picture_SetData(arg0 + 0xE0, Picture_ResolveData(*(s32 *)p, *(void **)(p + 8)));
        *(s32 *)(arg0 + 0x1F8) = FileData_LoadPalette(*(s32 *)p, *(s32 *)(p + 0xC));
        *(s32 *)(arg0 + 0x1F0) = 1;
        *(void **)(arg0 + 0x1F4) = arg0 + 0x1F8;
        Picture_SetPalettes(arg0 + 0xE0, arg0 + 0x1F0);
        if (arg0[0x1E4] != 0) {
            u8 *q = (u8 *)ButtonIcon_GetKindData(*(s32 *)(arg0 + 0x1E0));
            if (q[4] != 0) {
                arg0[0x1E4] = 0;
                *(s32 *)(arg0 + 0x1F8) = FileData_LoadPalette(*(s32 *)q, *(s32 *)(q + 0xC));
            }
        }
        arg0[0x1ED] = 1;
        Pane_SetPosXY(arg0, lbl_1_rodata_3918, lbl_1_rodata_3918);
    }
}

#pragma cplusplus reset

/* Shows one of the forms of a button picture. */
void ButtonIcon_SetFrame(void *arg0, s32 arg1) {
    u8 *p;
    if (*(u8 *)((u8 *)arg0 + 0x1E4) != (u32)arg1) {
        p = (u8 *)ButtonIcon_GetKindData(*(u32 *)((u8 *)arg0 + 0x1E0));
        if ((u32)arg1 < p[4]) {
            *(u8 *)((u8 *)arg0 + 0x1E4) = arg1;
            *(s32 *)((u8 *)arg0 + 0x1F8) = FileData_LoadPalette(*(s32 *)p, ((s32 *)(p + 0xC))[(u8)arg1]);
        }
    }
}

extern s32 FileData_LoadPalette(s32, s32);
extern void *ButtonIcon_GetKindData(u32);
#pragma scheduling on
/* Shows a button picture in its last colours, for when it cannot be used. */
void ButtonIcon_SetGrey(void *arg0) {
    s32 *p = (s32 *)ButtonIcon_GetKindData(*(u32 *)((u8 *)arg0 + 0x1E0));
    if (FileData_LoadPalette(p[0], p[7]) != 0) {
        *(s32 *)((u8 *)arg0 + 0x1F8) = FileData_LoadPalette(p[0], p[7]);
    }
}
const s32 lbl_1_rodata_38D0[4] = { 0, 2, 3, 0 };
__declspec(section ".rodata") s32 lbl_1_rodata_38E0[8] = {
    0x40055a74, 0x40055ae0, 0x40055b4c, 0x40055bb8, 0x40055c70, 0x40055cdc, 0x40055d94, 0x40055e00
};
__declspec(section ".rodata") s32 lbl_1_rodata_3900[4] = { 0x40055900, 0x4005596c, 0x400559d8, 0 };
const f32 lbl_1_rodata_3910 = 498.0f;
const f32 lbl_1_rodata_3914 = 80.0f;


/* Tells how wide and tall a button picture is. */
void ButtonIcon_GetSize(u8 *arg0, void *arg1) {
    u8 *p = (u8 *)Picture_GetData(arg0 + 0xe0);
    if (p != 0 && *(u16 *)(p + 0x16) != 0) {
        s16 *r = *(s16 **)(p + 0x18);
        Vec4_Set(arg1, (f32)(r[4] - r[2]), (f32)(r[5] - r[3]), 0.0f, 1.0f);
    }
}

extern void Picture_SetPalettes(void *, void *);
/* Changes which button or arrow a picture shows. */
void ButtonIcon_SetKind(u8 *arg0, u32 arg1) {
    u8 *p;
    u8 idx;
    *(u32 *)(arg0 + 0x1E0) = arg1;
    p = (u8 *)ButtonIcon_GetKindData(arg1);
    if (p != 0) {
        Picture_SetData(arg0 + 0xE0, Picture_ResolveData(*(s32 *)p, *(void **)(p + 8)));
        *(s32 *)(arg0 + 0x1F8) = FileData_LoadPalette(*(s32 *)p, *(s32 *)(p + 0xC));
        *(s32 *)(arg0 + 0x1F0) = 1;
        *(void **)(arg0 + 0x1F4) = arg0 + 0x1F8;
        Picture_SetPalettes(arg0 + 0xE0, arg0 + 0x1F0);
        idx = (arg0[0x1E4] < p[4]) ? arg0[0x1E4] : 0;
        arg0[0x1E4] = 0xFF;
        ButtonIcon_SetFrame(arg0, idx);
    }
}

/* Gives the pictures and colours of one of the 11 kinds of button. */
void *ButtonIcon_GetKindData(u32 arg0) {
    void *ret = 0;
    if (arg0 <= 10) {
        ret = lbl_1_data_5558 + arg0 * 0x20;
    }
    return ret;
}


#pragma use_lmw_stmw on
#pragma opt_propagation off
#pragma opt_propagation off


s32 lbl_1_data_5240 = 0x4005563c;
void * lbl_1_data_5244[55] = {
    0, 0, (void *)ArrangeTeamsMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild,
    (void *)Screen_RunState, (void *)ArrangeTeamsMenu_Release, (void *)ArrangeTeamsMenu_Init,
    (void *)Screen_AreFilesReady, (void *)ArrangeTeamsMenu_LoadFiles, (void *)Screen_WaitFiles,
    (void *)Screen_StartBuild, (void *)ArrangeTeamsMenu_Build, (void *)Screen_UpdateEnter,
    (void *)ArrangeTeamsMenu_Update, (void *)Screen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay, (void *)Screen_UpdateHide,
    (void *)fn_1_230DD0, (void *)Screen_UpdateReturn, (void *)MenuScreen_CompilePictures,
    (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet,
    (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend,
    (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344, (void *)ArrangeTeamsMenu_Refresh,
    (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver,
    (void *)fn_1_17308, (void *)fn_1_14338, (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330,
    (void *)Screen_IsLeaveOver, (void *)ArrangeTeamsMenu_SelectOption, (void *)ArrangeTeamsMenu_GoBack,
    (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene, (void *)fn_1_1431C,
    (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts
};
void * lbl_1_data_5320[60] = {
    0, 0, (void *)DeleteTeamMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)DeleteTeamMenu_Release, (void *)DeleteTeamMenu_Init, (void *)Screen_AreFilesReady,
    (void *)TeamListsMenu_LoadFiles, (void *)Screen_WaitFiles, (void *)Screen_StartBuild,
    (void *)DeleteTeamMenu_Build, (void *)Screen_UpdateEnter, (void *)DeleteTeamMenu_Update,
    (void *)Screen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState, (void *)Screen_UpdateSheet,
    (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay, (void *)Screen_UpdateHide, (void *)fn_1_230DD0,
    (void *)Screen_UpdateReturn, (void *)MenuScreen_CompilePictures, (void *)MenuScreen_OpenSheet,
    (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers,
    (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)fn_1_14348,
    (void *)fn_1_14344, (void *)DeleteTeamMenu_Refresh, (void *)Screen_StartSlideIn, (void *)fn_1_14340,
    (void *)fn_1_1433C, (void *)Screen_IsEnterOver, (void *)fn_1_17308, (void *)fn_1_14338, (void *)fn_1_14334,
    (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver,
    (void *)DeleteTeamMenu_SelectOption, (void *)Screen_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320,
    (void *)Screen_GoToNextScene, (void *)fn_1_1431C, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground,
    (void *)MenuScreen_BuildParts, (void *)DeleteTeamMenu_DrawCursor, (void *)TeamListsMenu_BuildLogo,
    (void *)TeamListsMenu_FillLists, (void *)DeleteTeamMenu_BuildParts, 0
};
void * lbl_1_data_5410[66] = {
    0, 0, (void *)UniformNumberMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild,
    (void *)Screen_RunState, (void *)SeasonUniformNumberMenu_Release, (void *)UniformNumberMenu_Init,
    (void *)SeasonScreen_AreFilesReady, (void *)UniformNumberMenu_LoadFiles, (void *)Screen_WaitFiles,
    (void *)Screen_StartBuild, (void *)UniformNumberMenu_Build, (void *)Screen_UpdateEnter,
    (void *)SeasonUniformNumberMenu_Update, (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone,
    (void *)ScreenBase_UpdateExtraState, (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)SeasonScreen_UpdateHelpOverlay,
    (void *)Screen_UpdateHide, (void *)fn_1_230DD0, (void *)Screen_UpdateReturn,
    (void *)SeasonScreen_FinishPictureBuild, (void *)UniformNumberMenu_OpenSheet, (void *)MenuScreen_ShowSheet,
    (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume,
    (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)SeasonUniformNumberMenu_StartEnter, (void *)fn_1_14344,
    (void *)SeasonUniformNumberMenu_Refresh, (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C,
    (void *)Screen_IsEnterOver, (void *)SeasonUniformNumberMenu_StartLeave, (void *)fn_1_14338, (void *)fn_1_14334,
    (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver,
    (void *)UniformNumberMenu_SelectOption, (void *)Screen_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320,
    (void *)Screen_GoToNextScene, (void *)fn_1_1431C, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground,
    (void *)MenuScreen_BuildParts, (void *)SeasonScreen_UpdateSceneAudio, (void *)fn_1_34748, (void *)SeasonScreen_BuildSceneHelp,
    (void *)SeasonScreen_HasSceneHelpMode, (void *)SeasonScreen_GetSceneHelpMode, (void *)UniformNumberMenu_GetClub,
    (void *)UniformNumberMenu_ListNumbers, (void *)UniformNumberMenu_FillRows,
    (void *)UniformNumberMenu_KeepNumbers, (void *)UniformNumberMenu_SetPlayerNumber, 0
};
void * lbl_1_data_5518[16] = {
    0, 0, (void *)ButtonIcon_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)ButtonIcon_Update,
    (void *)Pane_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix,
    (void *)Pane_ClearChanged, (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)ButtonIcon_Build
};
u8 lbl_1_data_5558[352] = {
    0, 0, 0, 31, 2, 0, 0, 0, 64, 8, 141, 232, 64, 8, 182, 32, 64, 8, 184, 64, 0, 0, 0, 0, 0, 0, 0, 0, 64, 8, 186,
    96, 0, 0, 0, 31, 2, 0, 0, 0, 64, 8, 141, 160, 64, 8, 182, 32, 64, 8, 184, 64, 0, 0, 0, 0, 0, 0, 0, 0, 64, 8,
    186, 96, 0, 0, 0, 31, 2, 0, 0, 0, 64, 8, 142, 120, 64, 8, 182, 32, 64, 8, 184, 64, 0, 0, 0, 0, 0, 0, 0, 0, 64,
    8, 186, 96, 0, 0, 0, 31, 2, 0, 0, 0, 64, 8, 143, 8, 64, 8, 182, 32, 64, 8, 184, 64, 0, 0, 0, 0, 0, 0, 0, 0, 64,
    8, 186, 96, 0, 0, 0, 31, 2, 0, 0, 0, 64, 8, 142, 48, 64, 8, 182, 32, 64, 8, 184, 64, 0, 0, 0, 0, 0, 0, 0, 0, 64,
    8, 186, 96, 0, 0, 0, 31, 2, 0, 0, 0, 64, 8, 142, 192, 64, 8, 182, 32, 64, 8, 184, 64, 0, 0, 0, 0, 0, 0, 0, 0,
    64, 8, 186, 96, 0, 0, 0, 31, 2, 0, 0, 0, 64, 8, 143, 80, 64, 8, 182, 32, 64, 8, 184, 64, 0, 0, 0, 0, 0, 0, 0, 0,
    64, 8, 186, 96, 0, 0, 0, 31, 2, 0, 0, 0, 64, 8, 143, 152, 64, 8, 182, 32, 64, 8, 184, 64, 0, 0, 0, 0, 0, 0, 0,
    0, 64, 8, 186, 96, 0, 0, 0, 31, 2, 0, 0, 0, 64, 8, 144, 40, 64, 8, 182, 32, 64, 8, 184, 64, 0, 0, 0, 0, 0, 0, 0,
    0, 64, 8, 186, 96, 0, 0, 0, 31, 2, 0, 0, 0, 64, 8, 143, 224, 64, 8, 182, 32, 64, 8, 184, 64, 0, 0, 0, 0, 0, 0,
    0, 0, 64, 8, 186, 96, 0, 0, 0, 31, 2, 0, 0, 0, 64, 8, 144, 112, 64, 8, 182, 32, 64, 8, 184, 64, 0, 0, 0, 0, 0,
    0, 0, 0, 64, 8, 186, 96
};
#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset
#pragma opt_propagation reset
#pragma opt_propagation reset
#pragma use_lmw_stmw reset


#pragma optimize_for_size on

#pragma cplusplus on
#pragma scheduling on
#pragma use_lmw_stmw on

