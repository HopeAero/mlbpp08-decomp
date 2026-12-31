/* Functions from 0x00041298 to 0x00048D90 of ovl_main, found by decomp-toolkit. */
#include "common.h"
void LogoTextMenu_SetOnKeyboard(void *, s32);


void KeyboardScreen_Build(void *);
typedef struct { s32 a[4]; } Tbl2D50;
s32 Screen_GetLayer(void *, s32);
void Pane_SetRoot(void *, s32);
void Screen_AttachNode(void *, void *);
void *Picture_AddFromFile(s32, s32, s32, s32);
void ListCursor_InitLine(void *, s32, s32, s32);
void Picture_Load(void *, s32, s32);
#pragma cplusplus on
class V41E48 { public: virtual void v0(); virtual void v1(); virtual void vf10(void *); virtual void v3(); };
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
class VObjDel41418 { public: virtual void v08(s32); };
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
void KeyboardScreen_Init(void *);
void MenuScreen_Refresh(void *);
void *fn_1_CA6F4(void *);
void KeyboardScreen_Update(void *);
s32 Keyboard_IsShowingVariants(void);
void Screen_AddHelpItem(void *, s32);
void Screen_AddHelpButton(void *, s32, s32);
void ListCursor_SetIndex(void *, s32);
extern u8 *Arrange_GetEditedSlot(void);
void *fn_1_CA6FC(void *);
s32 TextField_GetChars(void *);
s32 TextField_GetCursor(void *);
void *Engine_GetSound(void);
void Sound_PlayEffect(void *, s32);
void TextField_EraseAt(void *, s32);
void TextField_CursorLeft(void *);
void fn_1_E4000(void *, void *);
void fn_1_CC690(void *, s32);
void Keyboard_SetLetterSet(void *, s32);

void *Scene_GetManager(void);
void Scene_SetFiles(void *, void *, s32);
void *Memory_New(u32);
void Task_Start(void *, void *, s32);
void KeyboardScreen_Create(void *);
void ListCursor_Create(void *);
void PictureList_Create(void *);
void Picture_Create(void *);
void Picture_Destroy(void *, s32);
void __construct_array(void *, void *, void *, s32, s32);
void PictureList_Destroy(void *, s32);
void ListCursor_Destroy(void *, s32);
void KeyboardScreen_Destroy(void *, s32);
void Memory_Delete(void *);
extern void *lbl_1_data_3E48[];
void PageCounter_SetPage(void *, s32);
extern void *memcpy(void *, const void *, u32);

extern void KeyboardScreen_Release(void *);


#pragma cplusplus reset
#pragma cplusplus on
extern "C" s32 ListCursor_GetIndex(void *);
extern "C" s32 KeyboardScreen_CompareText(u16 *a, u16 *b, s32 n);
extern "C" s32 Keyboard_GoToLastColumn(...);
extern "C" s32 Keyboard_GoToFirstColumn(...);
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

s32 TextField_TypeChar(void *, s32);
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
void Panel_SetPalette(void *, s32);
void Screen_AddPictureGroup(void *, s32, s32, s32);
void KeyboardScreen_BuildParts(void *, s32, s32, s32, s32);
void *CursorFrame_New(s32, s32);
void CursorFrame_SetSize(void *, f32, f32);
#define F(o) (*(f32 *)(tbl + (o)))

}
#undef F
#pragma cplusplus reset


extern s32 ListCursor_GetIndex(void *);
extern void Pane_GetWorldPos(void *, void *);
extern void Pane_SetPosXY(void *, f32, f32);
void Keyboard_ShowCursors(void *, s32);
#pragma cplusplus on
struct VObj41F54 {
    virtual void v08(); virtual void v0C(); virtual void v10(s32); virtual void *v14(s32);
};

#pragma cplusplus reset

void Keyboard_ShowFrame(void *, s32);
void CursorFrame_SetStill(void *, s32);

extern void Memory_Delete(void*);


#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

void *Memory_New(u32);
void *LogoTextMenu_Create(void *);
void Task_Start(void *, void *, s32);
void Picture_Destroy(void *, s32);
void __destroy_arr(void *, void *, s32, s32);
void PictureList_Destroy(void *, s32);
void ListCursor_Destroy(void *, s32);
void KeyboardScreen_Destroy(void *, s32);
void Memory_Delete(void *);

const s32 screenFiles42[9] = { 0x1F, 0x687, 0xBDD, 0x203, 0x93B, 0x21A, 0x219, 0x94A, 0 };
extern s32 leftTex42[3] ;
extern s32 rightTex42[3] ;
#pragma cplusplus on
extern "C" __attribute__((never_inline)) inline void Math_ClearVec4(void *arg) {
    f32 *v = (f32 *)arg;
    v[0] = v[1] = v[2] = 0.0f;
    v[3] = 1.0f;
}
#pragma cplusplus reset
/* Creates the Logo Text screen for the scene manager. */
void *LogoTextMenu_New(void *arg0) {
    void *p = Memory_New(0x3130);
    if (p != 0) {
        p = LogoTextMenu_Create(p);
    }
    Task_Start(p, arg0, -1);
    return p;
}

/* Starts the Logo Text screen, where the letters of the team's logo are written. */
void *LogoTextMenu_Create(void *arg0) {
    u32 text[2];
    u8 *src;

    KeyboardScreen_Create(arg0);
    M2C_FIELD(arg0, void **, 0) = ((u8 *)lbl_1_data_3E48);
    ListCursor_Create((u8 *)arg0 + 0x2B5C);
    PictureList_Create((u8 *)arg0 + 0x2BD0);
    Picture_Create((u8 *)arg0 + 0x2BF0);
    __construct_array((u8 *)arg0 + 0x2D10, Picture_Create, Picture_Destroy, 0x100, 2);
    Picture_Create((u8 *)arg0 + 0x2F10);
    Picture_Create((u8 *)arg0 + 0x3020);
    M2C_FIELD(arg0, s32 *, 0x2BCC) = 0;
    M2C_FIELD(arg0, s32 *, 0x2B50) = 0;
    M2C_FIELD(arg0, s32 *, 0x2B54) = 0;
    M2C_FIELD(arg0, s32 *, 0x2B58) = 0;
    M2C_FIELD(arg0, s32 *, 0x2BC8) = 0;
    M2C_FIELD(arg0, s32 *, 0x2D00) = 0;
    src = Arrange_GetEditedSlot();
    text[0] = 0;
    text[1] = 0;
    memcpy(text, src + 0x72, 7);
    ((u8 *)text)[7] = 0xFF;
    LogoText_ToChars((u16 *)((u8 *)arg0 + 0x2CF0), (u8 *)text);
    return arg0;
}

/* Destroys the Logo Text screen. */
void *LogoTextMenu_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        Picture_Destroy((u8 *)arg0 + 0x3020, -1);
        Picture_Destroy((u8 *)arg0 + 0x2F10, -1);
        __destroy_arr((u8 *)arg0 + 0x2D10, Picture_Destroy, 0x100, 2);
        Picture_Destroy((u8 *)arg0 + 0x2BF0, -1);
        PictureList_Destroy((u8 *)arg0 + 0x2BD0, -1);
        ListCursor_Destroy((u8 *)arg0 + 0x2B5C, -1);
        KeyboardScreen_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

/* Base step before the files of the Logo Text screen load. */
void LogoTextMenu_Init(void *arg0) {
    KeyboardScreen_Init(arg0);
}

#pragma cplusplus on
extern "C" void KeyboardScreen_Release(void *);
/* Frees what the Logo Text screen made. */
extern "C" void LogoTextMenu_Release(void *arg0) {
    u8 *self = (u8 *)arg0;
    VObjDel41418 *p = *(VObjDel41418 **)(self + 0x2BCC);
    if (p != 0) {
        if (p != 0) { p->v08(1); }
        *(VObjDel41418 **)(self + 0x2BCC) = 0;
    }
    p = *(VObjDel41418 **)(self + 0x2B50);
    if (p != 0) {
        if (p != 0) { p->v08(1); }
        *(VObjDel41418 **)(self + 0x2B50) = 0;
    }
    p = *(VObjDel41418 **)(self + 0x2B54);
    if (p != 0) {
        if (p != 0) { p->v08(1); }
        *(VObjDel41418 **)(self + 0x2B54) = 0;
    }
    p = *(VObjDel41418 **)(self + 0x2B58);
    if (p != 0) {
        if (p != 0) { p->v08(1); }
        *(VObjDel41418 **)(self + 0x2B58) = 0;
    }
    p = *(VObjDel41418 **)(self + 0x2D00);
    if (p != 0) {
        if (p != 0) { p->v08(1); }
        *(VObjDel41418 **)(self + 0x2D00) = 0;
    }
    p = *(VObjDel41418 **)(self + 0x3010);
    if (p != 0) {
        if (p != 0) { p->v08(1); }
        *(VObjDel41418 **)(self + 0x3010) = 0;
    }
    p = *(VObjDel41418 **)(self + 0x3120);
    if (p != 0) {
        if (p != 0) { p->v08(1); }
        *(VObjDel41418 **)(self + 0x3120) = 0;
    }
    KeyboardScreen_Release(arg0);
}
#pragma cplusplus reset

void *Scene_GetManager(void);
void Scene_SetFiles(void *, void *, s32);
/* Asks for the files of the Logo Text screen. */
void LogoTextMenu_LoadFiles(void *arg0) {
    Scene_SetFiles(Scene_GetManager(), (void *)screenFiles42, 1);
    Screen_SetState(arg0, 2);
}

#pragma cplusplus on
/* The step in which the Logo Text screen is built. */
extern "C" void LogoTextMenu_BuildStep(VObj41298 *arg0) {
    KeyboardScreen_Build(arg0);
    Screen_AddHelpItem(arg0, 0);
    Screen_AddHelpItem(arg0, 1);
    Screen_AddHelpItem(arg0, 4);
    Screen_AddHelpButton(arg0, 0xC, 5);
    arg0->vE8();
    arg0->vEC();
    Screen_SetState(arg0, 5);
}
#pragma cplusplus reset

#pragma cplusplus on
struct VObjDC {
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
    virtual void vfD8(); virtual s32 vfDC(s32);
};
extern "C" void LogoTextMenu_UpdateButtons(void *);
extern "C" void LogoTextMenu_ChangeUnderline(void *, u32);
extern "C" void LogoTextMenu_DeleteLetter(void *);
extern "C" s32 Input_IsPreviousTabPressed(s32);
extern "C" s32 Input_IsNextTabPressed(s32);
extern "C" s32 Input_IsDeletePressed(s32);
extern "C" s32 Input_IsMinusPressed(s32);
extern "C" void TextField_CursorRight(void *);
#pragma cplusplus reset

#pragma cplusplus on
/* Draws the highlight of the Logo Text screen again. */
extern "C" void LogoTextMenu_Refresh(VObj41298 *arg0) {
    MenuScreen_Refresh(arg0);
    arg0->vF0();
}

/* One frame of the Logo Text screen: keyboard, side buttons, moving in the text, delete and underline. */
extern "C" void LogoTextMenu_Update(void *arg0) {
    KeyboardScreen_Update(arg0);
    switch (*(s32 *)((u8 *)arg0 + 0x2BC8)) {
    case 0:
        LogoTextMenu_UpdateButtons(arg0);
        break;
    case 1:
        if (((VObjDC *)arg0)->vfDC(0) != 0) {
            fn_1_CA6F4(arg0);
            if (Keyboard_IsShowingVariants() == 0) {
                LogoTextMenu_SetOnKeyboard(arg0, 0);
            }
        }
        break;
    }
    if (Input_IsPreviousTabPressed(0) != 0) {
        TextField_CursorLeft(fn_1_CA6FC(arg0));
        Sound_PlayEffect(Engine_GetSound(), 0x1004);
    } else if (Input_IsNextTabPressed(0) != 0) {
        TextField_CursorRight(fn_1_CA6FC(arg0));
        Sound_PlayEffect(Engine_GetSound(), 0x1004);
    } else if (Input_IsDeletePressed(0) != 0) {
        LogoTextMenu_DeleteLetter(arg0);
    } else if (Input_IsMinusPressed(0) != 0) {
        LogoTextMenu_ChangeUnderline(arg0, 1);
        Sound_PlayEffect(Engine_GetSound(), 0x100e);
    }
}
#pragma opt_optimizecontrolflow off
class V42AC4 {
public:
    virtual void v08();
    virtual void v0C();
    virtual void v10(s32);
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual s32 v3C();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4C();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5C();
    virtual void v60();
    virtual void v64();
    virtual void v68();
    virtual void v6C();
    virtual void v70();
    virtual void v74();
    virtual void v78();
    virtual void v7C();
    virtual void v80();
    virtual void v84();
    virtual void v88();
    virtual void v8C();
    virtual void v90();
    virtual void v94();
    virtual void v98();
    virtual void v9C();
    virtual void vA0();
    virtual void vA4();
    virtual void vA8();
    virtual void vAC();
    virtual void vB0();
    virtual void vB4();
    virtual s32 vB8(s32);
    virtual s32 vBC();
    virtual void vC0();
    virtual void vC4();
    virtual void vC8();
    virtual void vCC();
    virtual void vD0();
    virtual void vD4();
    virtual void vD8();
    virtual void vDC();
    virtual void vE0();
    virtual void vE4();
    virtual void vE8();
    virtual void vEC();
    virtual void vF0();
    virtual void vF4();
};
extern "C" {
extern "C" void Screen_SetState(void *, s32);
extern "C" s32 KeyboardScreen_CompareText(u16 *a, u16 *b, s32 n);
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
extern "C" void *fn_1_CA6F4(void *);
extern "C" void *fn_1_CA6FC(void *);
extern "C" void fn_1_E4000(void *, void *);
extern "C" s32 TextField_GetChars(void *);
extern "C" void *Engine_GetSound(void);
extern "C" void Sound_PlayEffect(void *, s32);
extern "C" void LogoLetters_SetText(void *, u16 *);
/* Moves through the side buttons of the Logo Text screen: letters, delete, cancel and OK. */
void LogoTextMenu_UpdateButtons(void * self_) {
    u8 * self = (u8 *)self_;
    if (Input_IsAcceptPressed(0)) {
        s32 n = ListCursor_GetIndex(self + 0x2B5C);
        if (n == 0) goto c0;
        if (n == 1) goto c1;
        if (n == 2) goto c2;
        if (n == 3) goto c3;
        return;
    c0:
        (LogoTextMenu_SetOnKeyboard)(self, 1);
        ((s32 (*)(void *))Keyboard_GoToFirstColumn)(fn_1_CA6F4(self));
        Sound_PlayEffect(Engine_GetSound(), 0x1001);
        return;
    c1:
        (LogoTextMenu_DeleteLetter)(self);
        return;
    c2:
        if (KeyboardScreen_CompareText((u16 *)(self + 0x2CF0), (u16 *)TextField_GetChars(fn_1_CA6FC(self)), 7)) {
            fn_1_E4000(fn_1_CA6FC(self), self + 0x2CF0);
            LogoLetters_SetText(*(void **)(self + 0x2BCC), (u16 *)TextField_GetChars(fn_1_CA6FC(self)));
            ((V42AC4 *)(self + 0x2BF0))->v10(1);
            Sound_PlayEffect(Engine_GetSound(), 0x1002);
        } else {
            Sound_PlayEffect(Engine_GetSound(), 0x1003);
        }
        return;
    c3:
        if (((V42AC4 *)fn_1_CA6FC(self))->v3C()) {
            if (((V42AC4 *)self)->vB8(ListCursor_GetIndex(self + 0x2B5C))) {
                ((V42AC4 *)self)->vF4();
                Screen_SetState(self, 7);
                Sound_PlayEffect(Engine_GetSound(), 0x1001);
            }
        } else {
            Sound_PlayEffect(Engine_GetSound(), 0x1003);
        }
    } else if (Input_IsCancelPressed(0)) {
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
        if (ListCursor_GetIndex(self + 0x2B5C) != 3) {
            ListCursor_SetIndex(self + 0x2B5C, 3);
            ((V42AC4 *)self)->vF0();
        } else if (((V42AC4 *)self)->vBC()) {
            Screen_SetState(self, 7);
        }
    } else if (Input_IsLeftPressed(0)) {
        if (ListCursor_GetIndex(self + 0x2B5C) == 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
            (LogoTextMenu_SetOnKeyboard)(self, 1);
            ((s32 (*)(void *))Keyboard_GoToLastColumn)(fn_1_CA6F4(self));
        }
    } else if (Input_IsRightPressed(0)) {
        if (ListCursor_GetIndex(self + 0x2B5C) == 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
            (LogoTextMenu_SetOnKeyboard)(self, 1);
            ((s32 (*)(void *))Keyboard_GoToFirstColumn)(fn_1_CA6F4(self));
        }
    } else if (Input_IsUpPressed(0)) {
        ListCursor_MoveUp(self + 0x2B5C);
        ((V42AC4 *)self)->vF0();
        Sound_PlayEffect(Engine_GetSound(), 0x1004);
    } else if (Input_IsDownPressed(0)) {
        ListCursor_MoveDown(self + 0x2B5C);
        ((V42AC4 *)self)->vF0();
        Sound_PlayEffect(Engine_GetSound(), 0x1004);
    }
}
}
#pragma opt_optimizecontrolflow reset


/* Leaves the Logo Text screen. */
extern "C" int LogoTextMenu_SelectOption(void *arg0) {
    ((struct VObjC0 *)arg0)->vfC0(0x1A1, 0);
    return 1;
}

extern s32 TextField_TypeChar(void *, s32);
extern "C" void LogoLetters_SetText(void *, u16 *);
#pragma cplusplus on
/* Adds a letter to the team's logo. */
extern "C" void LogoTextMenu_TypeLetter(VObj41298 *arg0, s32 arg1) {
    if (TextField_TypeChar(fn_1_CA6FC(arg0), arg1) != 0) {
        ListCursor_SetIndex((u8 *)arg0 + 0x2B5C, 3);
        arg0->vF0();
        LogoTextMenu_SetOnKeyboard(arg0, 0);
    }
    LogoLetters_SetText(M2C_FIELD(arg0, void **, 0x2BCC), (u16 *)TextField_GetChars(fn_1_CA6FC(arg0)));
    if (KeyboardScreen_CompareText((u16 *)((u8 *)arg0 + 0x2CF0), (u16 *)TextField_GetChars(fn_1_CA6FC(arg0)), 7) != 0) {
        ((VObj41F54 *)((u8 *)arg0 + 0x2BF0))->v10(0);
    } else {
        ((VObj41F54 *)((u8 *)arg0 + 0x2BF0))->v10(1);
    }
}
#pragma cplusplus reset

/* Goes back from the keyboard to the side buttons of Logo Text. */
extern "C" void LogoTextMenu_LeaveKeyboard(VObj41298 *arg0) {
    ListCursor_SetIndex((u8 *)arg0 + 0x2B5C, 0);
    arg0->vF0();
    LogoTextMenu_SetOnKeyboard(arg0, 0);
}

#pragma cplusplus on
/* Deletes the last letter of the team's logo. */
extern "C" void LogoTextMenu_DeleteLetter(void *arg0) {
    u16 v = *(u16 *)TextField_GetChars(fn_1_CA6FC(arg0));
    s32 n = TextField_GetCursor(fn_1_CA6FC(arg0));
    TextField_EraseAt(fn_1_CA6FC(arg0), n);
    if (n > 0) {
        TextField_CursorLeft(fn_1_CA6FC(arg0));
        Sound_PlayEffect(Engine_GetSound(), 0x1005);
    } else if (n == 0 && v != 0xFFFF && v != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1005);
    }
    LogoLetters_SetText(M2C_FIELD(arg0, void **, 0x2BCC), (u16 *)TextField_GetChars(fn_1_CA6FC(arg0)));
    if (KeyboardScreen_CompareText((u16 *)((u8 *)arg0 + 0x2CF0), (u16 *)TextField_GetChars(fn_1_CA6FC(arg0)), 7) != 0) {
        ((VObj41F54 *)((u8 *)arg0 + 0x2BF0))->v10(0);
    } else {
        ((VObj41F54 *)((u8 *)arg0 + 0x2BF0))->v10(1);
    }
}
#pragma cplusplus reset

#pragma cplusplus reset

extern u8 *Arrange_GetEditedSlot(void);
void *fn_1_CA6FC(void *);
void *fn_1_CA6F4(void *);
s32 TextField_GetChars(void *);
s32 TextField_GetCursor(void *);
void *Engine_GetSound(void);
void Sound_PlayEffect(void *, s32);
void TextField_EraseAt(void *, s32);
void TextField_CursorLeft(void *);
void fn_1_E4000(void *, void *);
void LogoText_FromChars(void *, s32);
void LogoLetters_ShowRecord(void *, void *);
void LogoLetters_SetLetters(u8 *, u8 *);
void LogoLetters_SetColor(void *, s32);
void LogoTextMenu_SetOnKeyboard(void *, s32);
void fn_1_CC690(void *, s32);
void Keyboard_SetLetterSet(void *, s32);
void *memset(void *, int, unsigned long);
/* Tells which letter of the text being written the cursor is on. */
s32 TextField_GetCursor(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x1F0);
}

/* Changes the underline of the team's logo: there are three choices. */
void LogoTextMenu_ChangeUnderline(void *arg0, u32 arg1) {
    Arrange_GetEditedSlot();
    if (arg1 == 1) {
        Arrange_GetEditedSlot()[0x56]++;
    }
    Arrange_GetEditedSlot()[0x56] %= 3;
    PageCounter_SetPage(M2C_FIELD(arg0, void **, 0x3120), Arrange_GetEditedSlot()[0x56] + 1);
    LogoLetters_ShowRecord(M2C_FIELD(arg0, void **, 0x2BCC), Arrange_GetEditedSlot() + 0x42);
    LogoLetters_SetText(M2C_FIELD(arg0, void **, 0x2BCC), (u16 *)TextField_GetChars(fn_1_CA6FC(arg0)));
    Picture_Load((u8 *)arg0 + 0x2D10, 0x94A, leftTex42[Arrange_GetEditedSlot()[0x56]]);
    Picture_Load((u8 *)arg0 + 0x2E10, 0x94A, rightTex42[Arrange_GetEditedSlot()[0x56]]);
}

/* Keeps the letters written as the logo of the team. */
void LogoTextMenu_Confirm(void *arg0) {
    u8 *p = Arrange_GetEditedSlot();
    memset(p + 0x72, 0, 7);
    LogoText_FromChars(p + 0x72, TextField_GetChars(fn_1_CA6FC(arg0)));
    p[0x5D] |= 0x10;
}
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
void Panel_SetPalette(void *, s32);
void Screen_AddPictureGroup(void *, s32, s32, s32);
void *LogoLetters_Create(void *arg0);
void LogoLetters_SetMode(void *arg0, s32 arg1);
void KeyboardScreen_BuildParts(void *, s32, s32, s32, s32);
void LogoTextMenu_BuildButtons(u8 *arg0);
void *CursorFrame_New(s32, s32);
void CursorFrame_SetSize(void *, f32, f32);
void *SurfBuilder_Create(s32);
void SurfBuilder_AddGroup(void *, s32, s32);
void *SurfBuilder_Build(void *, s32);
void Screen_AttachNode(void *, void *);
void Picture_SetData(void *, void *);
u8 *Arrange_GetEditedSlot(void);
void Picture_Load(void *, s32, s32);
void *PageCounter_New(void *, s32);
void PageCounter_SetColor(void *, s32);
void PageCounter_SetPartPos(void *, s32, f32, f32);
void PageCounter_SetPage(void *, s32);
void PageCounter_SetTotal(void *, s32);
void LogoTextMenu_ChangeUnderline(void *arg0, u32 arg1);
#define OB(o) (*(C431E4 **)(p + (o)))
/* Builds the Logo Text screen: preview, keyboard, buttons and underline. */
void LogoTextMenu_Build(u8 *p) {
    V431E4 v;
    void *o;
    s32 i;

    Math_ClearVec4(&v);
    Layout_LoadPoint(&v, 0x94a, 0x400000e0);
    o = Screen_CreatePanel(Screen_GetLayer(p, 5), 0);
    *(void **)(p + 0x2b54) = o;
    Pane_SetRoot(o, 0);
    OB(0x2b54)->m13(466.0f, 48.0f);
    Pane_SetPosXY(OB(0x2b54), v.x, v.y);
    Layout_LoadPoint(&v, 0x94a, 0x400000e4);
    o = Screen_CreatePanel(Screen_GetLayer(p, 5), 0);
    *(void **)(p + 0x2b58) = o;
    Pane_SetRoot(o, 0);
    OB(0x2b58)->m13(466.0f, 125.0f);
    Pane_SetPosXY(OB(0x2b58), v.x, v.y);
    Panel_SetPalette(OB(0x2b58), 3);
    Screen_AddPictureGroup(p, 0x94a, 0x40001044, 0xc);
    Screen_AddPictureGroup(p, 0x94a, 0x40000e3c, 0xc);
    Screen_AddPictureGroup(p, 0x94a, 0x40000f40, 0xc);
    Layout_LoadPoint(&v, 0x94a, 0x400000f4);
    o = LogoLetters_Create((void *)Screen_GetLayer(p, 0xc));
    *(void **)(p + 0x2bcc) = o;
    Pane_SetRoot(o, 0);
    LogoLetters_SetMode(OB(0x2bcc), 1);
    Pane_SetPosXY(OB(0x2bcc), v.x, v.y);
    KeyboardScreen_BuildParts(p, Screen_GetLayer(p, 0xb), 7, 1, 0);
    LogoTextMenu_BuildButtons(p);
    o = CursorFrame_New(Screen_GetLayer(p, 0xb), 6);
    *(void **)(p + 0x2b50) = o;
    Pane_SetRoot(o, 0);
    CursorFrame_SetSize(OB(0x2b50), 95.0f, 27.0f);
    OB(0x2b50)->m2(0);
    Layout_LoadPoint(&v, 0x94a, 0x400000f0);
    o = Screen_CreatePanel(Screen_GetLayer(p, 5), 1);
    *(void **)(p + 0x2d00) = o;
    Panel_SetPalette(o, 0);
    OB(0x2d00)->m13(156.0f, 80.0f);
    Pane_SetRoot(OB(0x2d00), 0);
    Pane_SetPosXY(OB(0x2d00), v.x, v.y);
    OB(0x2d00)->m2(1);
    *(void **)(p + 0x3010) = SurfBuilder_Create(0x40);
    SurfBuilder_AddGroup(*(void **)(p + 0x3010), 0x94a, 0x40001414);
    Screen_AttachNode(p + 0x3020, (void *)Screen_GetLayer(p, 5));
    Pane_SetRoot(p + 0x3020, 0);
    Picture_SetData(p + 0x3020, SurfBuilder_Build(*(void **)(p + 0x3010), 1));
    ((C431E4 *)(p + 0x3020))->m2(1);
    Pane_SetPosXY(p + 0x3020, v.x, v.y);
    Screen_AttachNode(p + 0x2d10, p + 0x3020);
    Pane_SetRoot(p + 0x2d10, 0);
    Picture_Load(p + 0x2d10, 0x94a, leftTex42[Arrange_GetEditedSlot()[0x56]]);
    ((C431E4 *)(p + 0x2d10))->m2(1);
    Pane_SetPosXY(p + 0x2d10, 10.0f, 2.0f);
    Screen_AttachNode(p + 0x2f10, (void *)Screen_GetLayer(p, 0xd));
    Pane_SetRoot(p + 0x2f10, 0);
    v.x = 336.0f;
    v.y = 88.0f;
    Pane_SetPosXY(p + 0x2f10, v.x, v.y);
    Screen_AttachNode(p + 0x2e10, p + 0x2f10);
    Pane_SetRoot(p + 0x2e10, 0);
    Picture_Load(p + 0x2e10, 0x94a, rightTex42[Arrange_GetEditedSlot()[0x56]]);
    o = PageCounter_New(*(void **)(p + 0x2d00), 1);
    *(void **)(p + 0x3120) = o;
    Pane_SetRoot(o, 0);
    PageCounter_SetColor(*(void **)(p + 0x3120), 0);
    Pane_SetPosXY(*(void **)(p + 0x3120), 124.0f, 64.0f);
    for (i = 0; i < 3; i++) {
        PageCounter_SetPartPos(*(void **)(p + 0x3120), i, i * 10, 0.0f);
    }
    *(s32 *)(p + 0x3124) = Arrange_GetEditedSlot()[0x56] + 1;
    *(s32 *)(p + 0x3128) = 3;
    PageCounter_SetPage(*(void **)(p + 0x3120), *(s32 *)(p + 0x3124));
    PageCounter_SetTotal(*(void **)(p + 0x3120), *(s32 *)(p + 0x3128));
    LogoTextMenu_ChangeUnderline(p, 0);
}
}
#undef OB
#pragma cplusplus reset


/* Puts the logo the team has now in the Logo Text screen. */
void LogoTextMenu_Start(void *arg0) {
    u8 *p = Arrange_GetEditedSlot();
    LogoLetters_ShowRecord(M2C_FIELD(arg0, void **, 0x2BCC), Arrange_GetEditedSlot() + 0x42);
    LogoLetters_SetLetters(M2C_FIELD(arg0, void **, 0x2BCC), p + 0x72);
    LogoLetters_SetColor(M2C_FIELD(arg0, void **, 0x2BCC), p[0x5B]);
    fn_1_E4000(fn_1_CA6FC(arg0), (u8 *)arg0 + 0x2CF0);
    LogoTextMenu_SetOnKeyboard(arg0, 0);
    fn_1_CC690(fn_1_CA6F4(arg0), 0);
    Keyboard_SetLetterSet(fn_1_CA6F4(arg0), 6);
}

#pragma cplusplus on
__declspec(section ".rodata") static Tbl2D50 tabTex42 = { 0x40001080, 0x400010C8, 0x40001110, 0x40000BD8 };
/* Creates the four side buttons of Logo Text and the grey OK. */
extern "C" void LogoTextMenu_BuildButtons(u8 *arg0) {
    Tbl2D50 tbl;
    s32 i;
    Screen_GetLayer(arg0, 0xC);
    tbl = tabTex42;
    for (i = 0; i < 4; i++) {
        ((V41E48 *)(arg0 + 0x2BD0))->vf10(Picture_AddFromFile(Screen_GetLayer(arg0, 0xB), 0x94A, tbl.a[i], 0));
    }
    ListCursor_InitLine(arg0 + 0x2B5C, 4, 0, 0);
    Screen_AttachNode(arg0 + 0x2BF0, (void *)Screen_GetLayer(arg0, 0xB));
    Pane_SetRoot(arg0 + 0x2BF0, 0);
    Picture_Load(arg0 + 0x2BF0, 0x94A, 0x40000C20);
    ((V41E48 *)(arg0 + 0x2BF0))->vf10((void *)1);
}
#pragma cplusplus reset

#pragma cplusplus on
/* Puts the highlight on the chosen side button of the Logo Text screen. */
extern "C" void LogoTextMenu_MoveHighlight(void *arg0) {
    f32 v[2] __attribute__((aligned(16)));
    s32 n;
    M2C_FIELD(arg0, VObj41F54 **, 0x2B50)->v10(1);
    n = ListCursor_GetIndex((u8 *)arg0 + 0x2B5C);
    Pane_GetWorldPos(v, ((VObj41F54 *)((u8 *)arg0 + 0x2BD0))->v14(n));
    Pane_SetPosXY(M2C_FIELD(arg0, void **, 0x2B50), v[0], v[1]);
    switch (n) {
    case 0:
        Keyboard_ShowCursors(fn_1_CA6F4(arg0), 1);
        break;
    case 1:
    case 2:
    default:
        Keyboard_ShowCursors(fn_1_CA6F4(arg0), 0);
        break;
    }
}
#pragma cplusplus reset

/* Passes the control to the keyboard or to the side buttons of Logo Text. */
void LogoTextMenu_SetOnKeyboard(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x2BC8) = arg1;
    if (arg1 == 1) {
        Keyboard_ShowFrame(fn_1_CA6F4(arg0), 1);
        CursorFrame_SetStill(M2C_FIELD(arg0, void **, 0x2B50), 1);
    } else if (arg1 == 0) {
        Keyboard_ShowFrame(fn_1_CA6F4(arg0), 0);
        CursorFrame_SetStill(M2C_FIELD(arg0, void **, 0x2B50), 0);
    }
}

void *LogoColorMenu_Create(void *arg0);
/* Creates the Arrange screen where the colour of the logo is chosen. */
void *LogoColorMenu_New(void *arg0) {
    void *p = Memory_New(0x3610);
    if (p != 0) {
        p = LogoColorMenu_Create(p);
    }
    Task_Start(p, arg0, -1);
    return p;
}

void ListCursor_Create(void *);
void Picture_Create(void *);
void __construct_array(void *, void *, void *, s32, s32);
/* Prepares the logo colour screen, with twelve colours. */
void *LogoColorMenu_Create(void *arg0);


void MenuScreen_Refresh(void *);
s32 Input_IsUpPressed(s32);
s32 Input_IsDownPressed(s32);
s32 Input_IsRightPressed(s32);
s32 Input_IsLeftPressed(s32);
s32 Input_IsAcceptPressed(s32);
s32 Input_IsCancelPressed(s32);
void ListCursor_MoveUp(void *);
void ListCursor_MoveDown(void *);

s32 ListCursor_GetIndex(void *);


void Math_ClearVec4(void *);
void Layout_LoadPoint(void *, s32, s32);
#pragma cplusplus on
#pragma dont_inline on
#pragma fp_contract off
extern "C" void KeyboardScreen_ReceiveKey(void);
extern "C" void KeyboardScreen_UpdateKeyboard(void);
extern "C" void MenuScreen_BuildBackground(void);
extern "C" void MenuScreen_BuildParts(void);
extern "C" void MenuScreen_CompilePictures(void);
extern "C" void MenuScreen_HideSheet(void);
extern "C" void MenuScreen_OpenSheet(void);
extern "C" void MenuScreen_ShowSheet(void);
extern "C" void Screen_AreFilesReady(void);
extern "C" void Screen_EndSheet(void);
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

#pragma fp_contract reset
#pragma dont_inline reset
#pragma cplusplus reset


extern s32 ListCursor_GetIndex(void *);
extern void Pane_GetWorldPos(void *, void *);
extern void Pane_SetPosXY(void *, f32, f32);
#pragma cplusplus on
extern "C" void Pane_GetWorldPos(void *, void *);
extern "C" void Pane_SetPosXY(void *, f32, f32);
#pragma cplusplus reset


void Math_ClearVec4(void *);
void Layout_LoadPoint(void *, s32, s32);
s32 Screen_GetLayer(void *, s32);
void Pane_SetRoot(void *, s32);
#pragma cplusplus on
extern "C" void *Screen_CreatePanel(s32, s32);
#pragma cplusplus reset

#pragma cplusplus on

s32 leftTex42[3] = { 0x40001554, 0x4000159c, 0x400015e4 };
s32 rightTex42[3] = { 0x40001658, 0x400016a0, 0x400016e8 };
void *lbl_1_data_3E48[62] = {
    0, 0, (void *)LogoTextMenu_Destroy, (void *)UpdateTask_TryCast, (void *)KeyboardScreen_ReceiveKey,
    (void *)Screen_RunState, (void *)LogoTextMenu_Release, (void *)LogoTextMenu_Init, (void *)Screen_AreFilesReady,
    (void *)LogoTextMenu_LoadFiles, (void *)Screen_WaitFiles, (void *)Screen_StartBuild,
    (void *)LogoTextMenu_BuildStep, (void *)Screen_UpdateEnter, (void *)LogoTextMenu_Update,
    (void *)Screen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState, (void *)Screen_UpdateSheet,
    (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay, (void *)Screen_UpdateHide, (void *)fn_1_230DD0,
    (void *)Screen_UpdateReturn, (void *)MenuScreen_CompilePictures, (void *)MenuScreen_OpenSheet,
    (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers,
    (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)fn_1_14348,
    (void *)fn_1_14344, (void *)LogoTextMenu_Refresh, (void *)Screen_StartSlideIn, (void *)fn_1_14340,
    (void *)fn_1_1433C, (void *)Screen_IsEnterOver, (void *)fn_1_17308, (void *)fn_1_14338, (void *)fn_1_14334,
    (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver, (void *)LogoTextMenu_SelectOption,
    (void *)Screen_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene,
    (void *)fn_1_1431C, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts,
    (void *)KeyboardScreen_UpdateKeyboard, (void *)LogoTextMenu_TypeLetter, (void *)LogoTextMenu_LeaveKeyboard,
    (void *)LogoTextMenu_Build, (void *)LogoTextMenu_Start, (void *)LogoTextMenu_MoveHighlight,
    (void *)LogoTextMenu_Confirm
};
