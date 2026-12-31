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
typedef struct { s32 a[2]; } Pair2DD8;
typedef struct { u16 a[10]; } Tbl2DD8;
typedef struct { u8 pad[0xA8]; s32 tbl[2]; f32 a; f32 b; } Rodata2DD8;
extern const Rodata2DD8 lbl_1_rodata_2DD8;
void LogoTextMenu_SetOnKeyboard(void *, s32);
void Pane_Destroy(void *, s32);
void Camera_Destroy(void *, s32);
void Scene_Destroy(void *, s32);
void UniformPainter_Destroy(void *, s32);
void MenuScreen_Init(void *);
void fn_1_16070(void *, s32);
void OriginalTeamMenu_SetMode(int *, int);
void *OriginalTeamMenu_GetModeData(void *);
void *OriginalTeamBackground_Destroy(void *, s32);


void KeyboardScreen_Build(void *);
typedef struct { s32 a[3]; } Tbl2C94;
extern const Tbl2C94 lbl_1_rodata_2C94;
typedef struct { s32 a[4]; } Tbl2D50;
extern const Tbl2D50 tabTex42;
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
extern "C" s32 OriginalTeamMenu_HasClub(void *arg0);
extern "C" void OriginalTeamMenu_AskAccept(u8 *arg0);
extern "C" s32 Scene_GetCurrent(void *);
extern "C" void Scene_SaveCursor(void *, s32, s32);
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
void InitialMenu_UpdateButtons(void *);
s32 Keyboard_IsShowingVariants(void);
void InitialMenu_SetOnKeyboard(void *, s32);
void Screen_AddHelpItem(void *, s32);
void Screen_AddHelpButton(void *, s32, s32);
void ListCursor_SetIndex(void *, s32);
void TeamPanel_SetName(void *, void *);
void TeamPanel_SetInitial(void *, s32);
void TeamPanel_SetInitialColor(void *, s32);
void TeamPanel_SetCity(void *, s32);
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

extern const s32 lbl_1_rodata_2C50[];
void *Scene_GetManager(void);
void Scene_SetFiles(void *, void *, s32);
void *Memory_New(u32);
void Task_Start(void *, void *, s32);
void KeyboardScreen_Create(void *);
void ListCursor_Create(void *);
void PictureList_Create(void *);
void Picture_Create(void *);
void Text_Copy(void *, u16 *);
void Picture_Destroy(void *, s32);
void __construct_array(void *, void *, void *, s32, s32);
void PictureList_Destroy(void *, s32);
void ListCursor_Destroy(void *, s32);
void KeyboardScreen_Destroy(void *, s32);
void Memory_Delete(void *);
extern void *lbl_1_data_3BF8[];
extern u8 lbl_1_data_3E48[248];
extern s32 leftTex42[3];
extern s32 rightTex42[3];
void PageCounter_SetPage(void *, s32);
extern void *memcpy(void *, const void *, u32);
extern const u16 lbl_1_rodata_2C70[];
void *InitialMenu_Create(void *arg0);

/* Creates the Arrange screen where the initial of the team is chosen. */
void *InitialMenu_New(void *arg0) {
    void *p = Memory_New(0x2D00);
    if (p != 0) {
        p = InitialMenu_Create(p);
    }
    Task_Start(p, arg0, -1);
    return p;
}

/* Prepares the initial screen with the letter the team has. */
void *InitialMenu_Create(void *arg0) {
    u16 s[2];
    u8 *p;
    s32 i;
    KeyboardScreen_Create(arg0);
    M2C_FIELD(arg0, void **, 0) = ((u8 *)lbl_1_data_3BF8);
    ListCursor_Create((u8 *)arg0 + 0x2B5C);
    PictureList_Create((u8 *)arg0 + 0x2BD0);
    Picture_Create((u8 *)arg0 + 0x2BF0);
    M2C_FIELD(arg0, s32 *, 0x2BCC) = 0;
    M2C_FIELD(arg0, s32 *, 0x2B50) = 0;
    M2C_FIELD(arg0, s32 *, 0x2B54) = 0;
    M2C_FIELD(arg0, s32 *, 0x2B58) = 0;
    M2C_FIELD(arg0, s32 *, 0x2BC8) = 0;
    p = Arrange_GetEditedSlot();
    for (i = 0; i < 2; i++) {
        s[i] = ((u16 *)&lbl_1_rodata_2C70)[i];
    }
    s[0] = p[0x57] + 0xDC;
    Text_Copy((u8 *)arg0 + 0x2CF0, s);
    return arg0;
}

/* Frees the initial screen. */
void *InitialMenu_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        Picture_Destroy((u8 *)arg0 + 0x2BF0, -1);
        PictureList_Destroy((u8 *)arg0 + 0x2BD0, -1);
        ListCursor_Destroy((u8 *)arg0 + 0x2B5C, -1);
        KeyboardScreen_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

/* Base step before the files of the initial screen load. */
void InitialMenu_Init(void *arg0) {
    KeyboardScreen_Init(arg0);
}

extern void KeyboardScreen_Release(void *);
#pragma cplusplus on
/* Frees the parts of the initial screen when it closes. */
extern "C" void InitialMenu_Release(void *arg0) {
    u8 *self = (u8 *)arg0;
    VObjDel41418 *p = *(VObjDel41418 **)(self + 0x2B50);
    if (p != 0) {
        if (p != 0) {
            p->v08(1);
        }
        *(VObjDel41418 **)(self + 0x2B50) = 0;
    }
    p = *(VObjDel41418 **)(self + 0x2BCC);
    if (p != 0) {
        if (p != 0) {
            p->v08(1);
        }
        *(VObjDel41418 **)(self + 0x2BCC) = 0;
    }
    p = *(VObjDel41418 **)(self + 0x2B54);
    if (p != 0) {
        if (p != 0) {
            p->v08(1);
        }
        *(VObjDel41418 **)(self + 0x2B54) = 0;
    }
    p = *(VObjDel41418 **)(self + 0x2B58);
    if (p != 0) {
        if (p != 0) {
            p->v08(1);
        }
        *(VObjDel41418 **)(self + 0x2B58) = 0;
    }
    KeyboardScreen_Release(arg0);
}
#pragma cplusplus reset

/* Asks for the files of the initial screen. */
void InitialMenu_LoadFiles(void *arg0) {
    Scene_SetFiles(Scene_GetManager(), ((u8 *)lbl_1_rodata_2C50), 1);
    Screen_SetState(arg0, 2);
}

#pragma cplusplus on
/* Builds the initial screen. */
extern "C" void InitialMenu_Build(VObj41298 *arg0) {
    KeyboardScreen_Build(arg0);
    Screen_AddHelpItem(arg0, 0);
    Screen_AddHelpItem(arg0, 1);
    Screen_AddHelpItem(arg0, 4);
    arg0->vE8();
    arg0->vEC();
    Screen_SetState(arg0, 5);
}
#pragma cplusplus reset

#pragma cplusplus on
/* Draws the highlight of the initial screen again. */
extern "C" void InitialMenu_Refresh(VObj41298 *arg0) {
    MenuScreen_Refresh(arg0);
    arg0->vF0();
}
#pragma cplusplus reset
#pragma cplusplus on
/* One frame of the initial screen: on the buttons or on the keyboard. */
extern "C" void InitialMenu_Update(VObj41298 *arg0) {
    KeyboardScreen_Update(arg0);
    switch (*(s32 *)((u8 *)arg0 + 0x2BC8)) {
    case 0:
        InitialMenu_UpdateButtons(arg0);
        break;
    case 1:
        if (arg0->vDC(0) != 0) {
            fn_1_CA6F4(arg0);
            if (Keyboard_IsShowingVariants() == 0) {
                InitialMenu_SetOnKeyboard(arg0, 0);
            }
        }
        break;
    }
}
#pragma cplusplus reset

#pragma cplusplus reset
#pragma cplusplus on
extern "C" s32 ListCursor_GetIndex(void *);
extern "C" void TeamPanel_ShowInitial(void *, u16);
extern "C" s32 KeyboardScreen_CompareText(u16 *a, u16 *b, s32 n);
extern "C" s32 Keyboard_GoToLastColumn(...);
extern "C" s32 Keyboard_GoToFirstColumn(...);
class S41698 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18();
    virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40();
    virtual void v44(); virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54();
    virtual void v58(); virtual void v5C(); virtual void v60(); virtual void v64(); virtual void v68();
    virtual void v6C(); virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7C();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8C(); virtual void v90();
    virtual void v94(); virtual void v98(); virtual void v9C(); virtual void vA0(); virtual void vA4();
    virtual void vA8(); virtual void vAC(); virtual void vB0(); virtual void vB4(); virtual s32 fB8(s32);
    virtual s32 fBC(); virtual void vC0(); virtual void vC4(); virtual void vC8(); virtual void vCC();
    virtual void vD0(); virtual void vD4(); virtual void vD8(); virtual void vDC(); virtual void vE0();
    virtual void vE4(); virtual void vE8(); virtual void vEC(); virtual void fF0(); virtual void fF4();
};
class M41698 {
public:
    virtual void v08(); virtual void v0C(); virtual void f10(s32);
};
class N41698 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18();
    virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual s32 f3C();
};
#pragma dont_inline off
static inline s32 FB8_41698(void *o, s32 a) { return ((S41698 *)o)->fB8(a); }
static inline s32 FBC_41698(void *o) { return ((S41698 *)o)->fBC(); }
static inline void FF0_41698(void *o) { ((S41698 *)o)->fF0(); }
static inline void FF4_41698(void *o) { ((S41698 *)o)->fF4(); }
static inline void M10_41698(void *o, s32 a) { ((M41698 *)o)->f10(a); }
static inline s32 N3C_41698(void *o) { return ((N41698 *)o)->f3C(); }
#pragma cplusplus reset
s32 Input_IsAcceptPressed(s32);
s32 Input_IsCancelPressed(s32);
s32 Input_IsLeftPressed(s32);
s32 Input_IsRightPressed(s32);
s32 Input_IsUpPressed(s32);
s32 Input_IsDownPressed(s32);
void ListCursor_MoveUp(void *);
void ListCursor_MoveDown(void *);

/* Moves through the side buttons of the initial screen: letters, cancel and OK. */
void InitialMenu_UpdateButtons(void * self_) {
    u8 * self = (u8 *)self_;
    if (Input_IsAcceptPressed(0) != 0) {
        s32 state = ((s32 (*)(s32))ListCursor_GetIndex)((s32)(self + 0x2B5C));
        if (state == 0) goto s0;
        if (state == 1) goto s1;
        if (state == 2) goto s2;
        goto done;
    s0:
        InitialMenu_SetOnKeyboard(self, 1);
        ((void (*)(void *))Keyboard_GoToFirstColumn)(fn_1_CA6F4(self));
        Sound_PlayEffect(Engine_GetSound(), 0x1001);
        goto done;
    s1:
        if (KeyboardScreen_CompareText((u16 *)(self + 0x2CF0), (u16 *)TextField_GetChars(fn_1_CA6FC(self)), 1) != 0) {
            fn_1_E4000(fn_1_CA6FC(self), self + 0x2CF0);
            ((s32 (*)(s32, s32))TeamPanel_ShowInitial)((s32)(*(void **)(self + 0x2BCC)), (s32)(*(u16 *)TextField_GetChars(fn_1_CA6FC(self))));
            M10_41698(self + 0x2BF0, 1);
            Sound_PlayEffect(Engine_GetSound(), 0x1002);
        } else {
            Sound_PlayEffect(Engine_GetSound(), 0x1003);
        }
        goto done;
    s2:
        if (N3C_41698(fn_1_CA6FC(self)) != 0) {
            if (FB8_41698(self, ((s32 (*)(s32))ListCursor_GetIndex)((s32)(self + 0x2B5C))) != 0) {
                FF4_41698(self);
                Screen_SetState(self, 7);
                Sound_PlayEffect(Engine_GetSound(), 0x1001);
            }
        } else {
            Sound_PlayEffect(Engine_GetSound(), 0x1003);
        }
    done:;
    } else if (Input_IsCancelPressed(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
        if (((s32 (*)(s32))ListCursor_GetIndex)((s32)(self + 0x2B5C)) != 2) {
            ListCursor_SetIndex(self + 0x2B5C, 2);
            FF0_41698(self);
        } else if (FBC_41698(self) != 0) {
            Screen_SetState(self, 7);
        }
    } else if (Input_IsLeftPressed(0) != 0) {
        if (((s32 (*)(s32))ListCursor_GetIndex)((s32)(self + 0x2B5C)) == 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
            InitialMenu_SetOnKeyboard(self, 1);
            ((void (*)(void *))Keyboard_GoToLastColumn)(fn_1_CA6F4(self));
        }
    } else if (Input_IsRightPressed(0) != 0) {
        if (((s32 (*)(s32))ListCursor_GetIndex)((s32)(self + 0x2B5C)) == 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
            InitialMenu_SetOnKeyboard(self, 1);
            ((void (*)(void *))Keyboard_GoToFirstColumn)(fn_1_CA6F4(self));
        }
    } else if (Input_IsUpPressed(0) != 0) {
        ListCursor_MoveUp(self + 0x2B5C);
        FF0_41698(self);
        Sound_PlayEffect(Engine_GetSound(), 0x1004);
    } else if (Input_IsDownPressed(0) != 0) {
        ListCursor_MoveDown(self + 0x2B5C);
        FF0_41698(self);
        Sound_PlayEffect(Engine_GetSound(), 0x1004);
    }
}
#pragma dont_inline reset

#pragma function_align 4
/* Compares two texts letter by letter. */
s32 KeyboardScreen_CompareText(u16 *a, u16 *b, s32 n) {
    while (*a == *b) {
        a++;
        b++;
        if (--n <= 0) {
            return 0;
        }
    }
    return *a - *b;
}
#pragma function_align reset
#pragma cplusplus on
/* Leaves the initial screen. */
extern "C" s32 InitialMenu_SelectOption(VObjC0 *arg0) {
    arg0->vfC0(0x1A1, 0);
    return 1;
}
#pragma cplusplus reset

s32 TextField_TypeChar(void *, s32);
void TeamPanel_ShowInitial(void *, u16);
#pragma cplusplus on
#pragma inline_depth(0)
/* Takes the letter typed and shows it over the mark of the team. */
extern "C" void InitialMenu_TypeLetter(VObj41298 *arg0, s32 arg1) {
    u16 v;
    if (TextField_TypeChar(fn_1_CA6FC(arg0), arg1) != 0) {
        ListCursor_SetIndex((u8 *)arg0 + 0x2B5C, 2);
        arg0->vF0();
        InitialMenu_SetOnKeyboard(arg0, 0);
    }
    v = *(u16 *)TextField_GetChars(fn_1_CA6FC(arg0));
    TeamPanel_ShowInitial(M2C_FIELD(arg0, void **, 0x2BCC), v);
    if (KeyboardScreen_CompareText((u16 *)((u8 *)arg0 + 0x2CF0), (u16 *)TextField_GetChars(fn_1_CA6FC(arg0)), 1) != 0) {
        ((VObj41298 *)((u8 *)arg0 + 0x2BF0))->v10(0);
    } else {
        ((VObj41298 *)((u8 *)arg0 + 0x2BF0))->v10(1);
    }
}
#pragma inline_depth reset
#pragma cplusplus reset

#pragma cplusplus on
/* Goes back from the keyboard to the side buttons. */
extern "C" void InitialMenu_LeaveKeyboard(VObj41298 *arg0) {
    ListCursor_SetIndex((u8 *)arg0 + 0x2B5C, 0);
    arg0->vF0();
    InitialMenu_SetOnKeyboard(arg0, 0);
}
#pragma cplusplus reset

/* Saves the letter chosen as the initial of the arrange team. */
void Arrange_ConfirmInitial(void *arg0) {
    u8 *p = Arrange_GetEditedSlot();
    u16 v = *(u16 *)TextField_GetChars(M2C_FIELD(arg0, void **, 0x2944));
    if (v == 0) {
        p[0x57] = 0;
    } else {
        p[0x57] = v - 0xDC;
    }
    p[0x5D] |= 0x40;
}
#pragma cplusplus on
class C41BB8 { public: virtual void v0(); virtual void v1(); virtual void m2(s32); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void m13(f32, f32); };
typedef struct { f32 x, y; } V41BB8 __attribute__((aligned(16)));
extern "C" {
void Math_ClearVec4(void *);
void Layout_LoadPoint(void *, s32, s32);
s32 Screen_GetLayer(void *, s32);
void *Screen_CreatePanel(s32, s32);
void Pane_SetRoot(void *, s32);
void Pane_SetPosXY(void *, f32, f32);
void Panel_SetPalette(void *, s32);
void Screen_AddPictureGroup(void *, s32, s32, s32);
s32 TeamPanel_CreateIn(...);
void KeyboardScreen_BuildParts(void *, s32, s32, s32, s32);
void InitialMenu_BuildButtons(u8 *arg0);
void *CursorFrame_New(s32, s32);
void CursorFrame_SetSize(void *, f32, f32);
extern const s32 lbl_1_rodata_2C50[];
#define F(o) (*(f32 *)(tbl + (o)))
/* Creates the panels, the team panel and the buttons of the initial screen. */
void InitialMenu_BuildParts(u8 *p) {
    u8 *tbl = ((u8 *)lbl_1_rodata_2C50);
    V41BB8 v;
    C41BB8 *o;

    Math_ClearVec4(&v);
    Layout_LoadPoint(&v, 0x948, 0x40000070);
    o = (C41BB8 *)Screen_CreatePanel(Screen_GetLayer(p, 5), 0);
    *(C41BB8 **)(p + 0x2b54) = o;
    Pane_SetRoot(o, 0);
    (*(C41BB8 **)(p + 0x2b54))->m13(F(0x24), F(0x28));
    Pane_SetPosXY(*(C41BB8 **)(p + 0x2b54), v.x, v.y);
    Layout_LoadPoint(&v, 0x948, 0x40000074);
    o = (C41BB8 *)Screen_CreatePanel(Screen_GetLayer(p, 5), 0);
    *(C41BB8 **)(p + 0x2b58) = o;
    Pane_SetRoot(o, 0);
    (*(C41BB8 **)(p + 0x2b58))->m13(F(0x2c), F(0x30));
    Pane_SetPosXY(*(C41BB8 **)(p + 0x2b58), v.x, v.y);
    Panel_SetPalette(*(C41BB8 **)(p + 0x2b58), 3);
    Screen_AddPictureGroup(p, 0x948, 0x400006b8, 0xc);
    Layout_LoadPoint(&v, 0x948, 0x40000080);
    o = (C41BB8 *)((s32 (*)(s32, s32, s32))TeamPanel_CreateIn)(Screen_GetLayer(p, 0xc), 0, 0);
    *(C41BB8 **)(p + 0x2bcc) = o;
    Pane_SetRoot(o, 0);
    Pane_SetPosXY(*(C41BB8 **)(p + 0x2bcc), v.x, v.y);
    KeyboardScreen_BuildParts(p, Screen_GetLayer(p, 0xb), 1, 1, 0);
    InitialMenu_BuildButtons(p);
    o = (C41BB8 *)CursorFrame_New(Screen_GetLayer(p, 0xb), 6);
    *(C41BB8 **)(p + 0x2b50) = o;
    Pane_SetRoot(o, 0);
    CursorFrame_SetSize(*(C41BB8 **)(p + 0x2b50), F(0x34), F(0x38));
    (*(C41BB8 **)(p + 0x2b50))->m2(0);
}
}
#undef F
#pragma cplusplus reset


/* Shows the name, initial and city the team has now. */
void InitialMenu_Start(void *arg0) {
    u8 *p = Arrange_GetEditedSlot() + 0x42;
    TeamPanel_SetName(M2C_FIELD(arg0, void **, 0x2BCC), p);
    TeamPanel_SetInitial(M2C_FIELD(arg0, void **, 0x2BCC), p[0x15]);
    TeamPanel_SetInitialColor(M2C_FIELD(arg0, void **, 0x2BCC), p[0x1C]);
    TeamPanel_SetCity(M2C_FIELD(arg0, void **, 0x2BCC), p[0x16]);
    fn_1_E4000(fn_1_CA6FC(arg0), (u8 *)arg0 + 0x2CF0);
    InitialMenu_SetOnKeyboard(arg0, 0);
    Keyboard_SetLetterSet(fn_1_CA6F4(arg0), 6);
    fn_1_CC690(fn_1_CA6F4(arg0), 0);
}

#pragma cplusplus on
/* Creates the three side buttons of the initial screen and the grey OK. */
extern "C" void InitialMenu_BuildButtons(u8 *arg0) {
    Tbl2C94 tbl;
    s32 i;
    Screen_GetLayer(arg0, 0xC);
    tbl = lbl_1_rodata_2C94;
    for (i = 0; i < 3; i++) {
        ((V41E48 *)(arg0 + 0x2BD0))->vf10(Picture_AddFromFile(Screen_GetLayer(arg0, 0xB), 0x948, tbl.a[i], 0));
    }
    ListCursor_InitLine(arg0 + 0x2B5C, 3, 0, 0);
    Screen_AttachNode(arg0 + 0x2BF0, (void *)Screen_GetLayer(arg0, 0xB));
    Pane_SetRoot(arg0 + 0x2BF0, 0);
    Picture_Load(arg0 + 0x2BF0, 0x948, 0x400004C0);
    ((V41E48 *)(arg0 + 0x2BF0))->vf10((void *)1);
}
#pragma cplusplus reset

extern s32 ListCursor_GetIndex(void *);
extern void Pane_GetWorldPos(void *, void *);
extern void Pane_SetPosXY(void *, f32, f32);
void Keyboard_ShowCursors(void *, s32);
#pragma cplusplus on
struct VObj41F54 {
    virtual void v08(); virtual void v0C(); virtual void v10(s32); virtual void *v14(s32);
};
/* Puts the highlight on the chosen side button of the initial screen. */
extern "C" void InitialMenu_MoveHighlight(void *arg0) {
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

void Keyboard_ShowFrame(void *, s32);
void CursorFrame_SetStill(void *, s32);
void Sprite_LoadImage(void *, s32, void *);
void TeamInitial_SetLetter(void *arg0, s32 arg1);
/* Passes the control to the keyboard or to the side buttons. */
void InitialMenu_SetOnKeyboard(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x2BC8) = arg1;
    if (arg1 == 1) {
        Keyboard_ShowFrame(fn_1_CA6F4(arg0), 1);
        CursorFrame_SetStill(M2C_FIELD(arg0, void **, 0x2B50), 1);
    } else if (arg1 == 0) {
        Keyboard_ShowFrame(fn_1_CA6F4(arg0), 0);
        CursorFrame_SetStill(M2C_FIELD(arg0, void **, 0x2B50), 0);
    }
}
/* header of a sprite picture in memory */
typedef struct {
    u32 id;
    u32 size;
    u32 image;
    u32 palette;
    u16 x;
    u16 y;
    u16 u;
    u16 v;
    u16 w;
    u16 h;
} Sprite42090;

extern void *lbl_1_data_3DF0[];
void Sprite_Create(void *);
void TeamInitial_SetLetter(void *, s32);
extern void KeyboardScreen_ReceiveKey(void);
extern void KeyboardScreen_UpdateKeyboard(void);
extern void MenuScreen_BuildBackground(void);
extern void MenuScreen_BuildParts(void);
extern void MenuScreen_CompilePictures(void);
extern void MenuScreen_HideSheet(void);
extern void MenuScreen_OpenSheet(void);
extern void MenuScreen_ShowSheet(void);
extern void Screen_AreFilesReady(void);
extern void Screen_AttachNodeAt(void);
extern void Screen_EndSheet(void);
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
extern s32 TeamInitial_Destroy(s32 arg0, int arg1);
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
extern void ScreenBase_UpdateDone(void);
extern void ScreenBase_UpdateHelpOverlay(void);
extern void ScreenBase_UpdateExtraState(void);
extern void ScreenBase_OnSuspend(void);
extern void ScreenBase_OnResume(void);
extern void Node_SetVisible(void);
extern void Node_DrawEntry(void);
extern void Node_DrawChildren(void);
extern void Pane_Update(void);
extern void Pane_Draw(void);
extern void Pane_UpdateMatrix(void);
extern void Pane_ClearChanged(void);
extern void Pane_EndClip(void);
extern void Sprite_TryCast(void);
extern void Sprite_GetLocalRect(void);
extern void Sprite_Draw(void);
extern void UpdateTask_TryCast(void);
const s32 lbl_1_rodata_2C50[8] = { 31, 1671, 3037, 515, 2363, 537, 2376, 0 };
const u16 lbl_1_rodata_2C70[18] = {
    0, 65535, 17385, 0, 16960, 0, 17326, 0, 17146, 0, 17086, 0, 16856, 0, 0, 0, 16256, 0
};
const Tbl2C94 lbl_1_rodata_2C94 = { { 0x400006f4, 0x4000073c, 0x40000478 } };


extern u32 lbl_1_data_3CF0[32];
extern u32 lbl_1_data_3D70[32];
__declspec(section ".rodata") static void *lbl_1_rodata_2CA0[2] = { (void *)lbl_1_data_3CF0, (void *)lbl_1_data_3D70 };
/* Creates the letter drawn over a team's mark. */
void *TeamInitial_Create(void *arg0, s32 n) {
    static Sprite42090 sprite;
    u8 *p = arg0;
    Sprite42090 *dst;

    Sprite_Create(p);
    *(s32 *)(p + 0x10C) = n;
    *(void **)p = ((u8 *)lbl_1_data_3DF0);
    *(s32 *)(p + 0x130) = *(s32 *)(p + 0x12C) = 0;
    switch (n) {
    case 0: {
        Sprite42090 t = {0x53505244, 0x1C, 0x40022CA0, 0x40026D20, 0, 0, 0, 0, 0x15, 0x1F};
        sprite.id = t.id;
        sprite.size = t.size;
        sprite.image = t.image;
        sprite.palette = t.palette;
        sprite.x = t.x;
        sprite.y = t.y;
        sprite.u = t.u;
        sprite.v = t.v;
        sprite.w = t.w;
        sprite.h = t.h;
        break;
    }
    case 1: {
        Sprite42090 t = {0x53505244, 0x1C, 0x400209A0, 0x40027520, 0, 0, 0, 0, 0x11, 0x1A};
        sprite.id = t.id;
        sprite.size = t.size;
        sprite.image = t.image;
        sprite.palette = t.palette;
        sprite.x = t.x;
        sprite.y = t.y;
        sprite.u = t.u;
        sprite.v = t.v;
        sprite.w = t.w;
        sprite.h = t.h;
        break;
    }
    }
    dst = (Sprite42090 *)(p + 0x110);
    dst->id = sprite.id;
    dst->size = sprite.size;
    dst->image = sprite.image;
    dst->palette = sprite.palette;
    dst->x = sprite.x;
    dst->y = sprite.y;
    dst->u = sprite.u;
    dst->v = sprite.v;
    dst->w = sprite.w;
    dst->h = sprite.h;
    TeamInitial_SetLetter(p, 0);
    return p;
}


extern void Sprite_Destroy(void*, int);
extern void Memory_Delete(void*);
/* Frees the letter drawn over a team's mark. */
s32 TeamInitial_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        Sprite_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

/* Changes the initial from a letter of the keyboard; without one it is left empty. */
void TeamInitial_SetChar(void *arg0, s32 arg1) {
    TeamInitial_SetLetter(arg0, arg1 == 0 ? 0x1A : arg1 - 0xDC);
}

/* Changes the letter drawn over a team's mark. */
void TeamInitial_SetLetter(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x12C) = arg1;
    switch (M2C_FIELD(arg0, s32 *, 0x10C)) {
    case 0:
        M2C_FIELD(arg0, s16 *, 0x124) = (arg1 % 12) * M2C_FIELD(arg0, s16 *, 0x128);
        M2C_FIELD(arg0, s16 *, 0x126) = (arg1 / 12) * M2C_FIELD(arg0, s16 *, 0x12A);
        break;
    case 1:
        M2C_FIELD(arg0, s16 *, 0x124) = (arg1 % 13) * M2C_FIELD(arg0, s16 *, 0x128);
        M2C_FIELD(arg0, s16 *, 0x126) = (arg1 / 13) * M2C_FIELD(arg0, s16 *, 0x12A);
        break;
    }
    Sprite_LoadImage(arg0, 0x219, (u8 *)arg0 + 0x110);
}

extern u32 lbl_1_data_3CF0[32];
extern u32 lbl_1_data_3D70[32];
/* Changes the colour of the letter drawn over a team's mark. */
void TeamInitial_SetColor(void *arg0, s32 arg1) {
    struct Tbl423A0 { s32 *v[2]; } t;
    s32 *p;
    M2C_FIELD(arg0, s32 *, 0x130) = arg1;
    t = *(struct Tbl423A0 *)lbl_1_rodata_2CA0;
    if ((u32)M2C_FIELD(arg0, s32 *, 0x10C) <= 1) {
        p = t.v[M2C_FIELD(arg0, s32 *, 0x10C)];
    } else {
        p = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x11C) = p[M2C_FIELD(arg0, s32 *, 0x130)];
    Sprite_LoadImage(arg0, 0x219, (u8 *)arg0 + 0x110);
}

void *Memory_NewInHeap(u32, s32);
void *TeamInitial_Create(void *, s32);
#pragma cplusplus on
class VObj42410 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(void *, s32);
};
/* Creates the letter of a team, in one of two sizes, and hangs it from a part of the screen. */
extern "C" VObj42410 *TeamInitial_CreateIn(void *arg0, s32 arg1) {
    VObj42410 *p = (VObj42410 *)Memory_NewInHeap(0x140, 1);
    if (p != 0) {
        p = (VObj42410 *)TeamInitial_Create(p, arg1);
    }
    if (p != 0) {
        p->v20(arg0, -1);
    }
    return p;
}
#pragma cplusplus reset

#pragma dont_inline on
/* Turns the letters of a team's logo into letters of the keyboard. */
void LogoText_ToChars(u16 *arg0, u8 *arg1) {
    u16 *p = arg0;
    u8 c;
    s32 n = 0;
    while ((c = *arg1) != 0xFF) {
        if (c == 0) {
            *p = 0;
        } else {
            *p = c + 0xDB;
        }
        p++;
        n++;
        arg1++;
    }
    arg0[n] = 0xFFFF;
}

#pragma dont_inline on
/* Turns the letters typed into those kept for the logo of a team. */
void LogoText_FromChars(void *arg0, s32 arg1) {
    u8 *dst = (u8 *)arg0;
    u16 *src = (u16 *)arg1;
    u16 c;
    while ((c = *src) != 0xFFFF) {
        if (c == 0) {
            *dst = 0;
        } else {
            *dst = c - 0xDB;
        }
        src++;
        dst++;
    }
}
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

void *lbl_1_data_3BF8[62] = {
    0, 0, (void *)InitialMenu_Destroy, (void *)UpdateTask_TryCast, (void *)KeyboardScreen_ReceiveKey,
    (void *)Screen_RunState, (void *)InitialMenu_Release, (void *)InitialMenu_Init, (void *)Screen_AreFilesReady,
    (void *)InitialMenu_LoadFiles, (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)InitialMenu_Build,
    (void *)Screen_UpdateEnter, (void *)InitialMenu_Update, (void *)Screen_UpdateLeave, (void *)ScreenBase_UpdateDone,
    (void *)ScreenBase_UpdateExtraState, (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay,
    (void *)Screen_UpdateHide, (void *)fn_1_230DD0, (void *)Screen_UpdateReturn, (void *)MenuScreen_CompilePictures,
    (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet,
    (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend,
    (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344, (void *)InitialMenu_Refresh,
    (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver,
    (void *)fn_1_17308, (void *)fn_1_14338, (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330,
    (void *)Screen_IsLeaveOver, (void *)InitialMenu_SelectOption, (void *)Screen_GoBack,
    (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene, (void *)fn_1_1431C,
    (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts,
    (void *)KeyboardScreen_UpdateKeyboard, (void *)InitialMenu_TypeLetter, (void *)InitialMenu_LeaveKeyboard,
    (void *)InitialMenu_BuildParts, (void *)InitialMenu_Start, (void *)InitialMenu_MoveHighlight,
    (void *)Arrange_ConfirmInitial
};
u32 lbl_1_data_3CF0[32] = {
    0x40026D20, 0x40026D60, 0x40026DA0, 0x40026DE0, 0x40026E20, 0x40026E60, 0x40026EA0, 0x40026EE0,
    0x40026F20, 0x40026F60, 0x40026FA0, 0x40026FE0, 0x40027020, 0x40027060, 0x400270A0, 0x400270E0,
    0x40027120, 0x40027160, 0x400271A0, 0x400271E0, 0x40027220, 0x40027260, 0x400272A0, 0x400272E0,
    0x40027320, 0x40027360, 0x400273A0, 0x400273E0, 0x40027420, 0x40027460, 0x400274A0, 0x400274E0
};
u32 lbl_1_data_3D70[32] = {
    0x40027520, 0x40027560, 0x400275A0, 0x400275E0, 0x40027620, 0x40027660, 0x400276A0, 0x400276E0,
    0x40027720, 0x40027760, 0x400277A0, 0x400277E0, 0x40027820, 0x40027860, 0x400278A0, 0x400278E0,
    0x40027920, 0x40027960, 0x400279A0, 0x400279E0, 0x40027A20, 0x40027A60, 0x40027AA0, 0x40027AE0,
    0x40027B20, 0x40027B60, 0x40027BA0, 0x40027BE0, 0x40027C20, 0x40027C60, 0x40027CA0, 0x40027CE0
};
void *lbl_1_data_3DF0[16] = {
    0, 0, (void *)TeamInitial_Destroy, (void *)Sprite_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw,
    (void *)Pane_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix,
    (void *)Pane_ClearChanged, (void *)Sprite_Draw, (void *)Pane_EndClip, (void *)Sprite_GetLocalRect, 0
};
