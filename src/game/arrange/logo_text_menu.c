/* LogoTextMenu, TextField and LogoColorMenu. Code from 0x42524 to 0x439E0 of ovl_main. */
#include "common.h"
#include "game/roster/offset_of.h"
#include "engine/file/files.h"
#include "game/arrange/types.h"
#include "game/screen.h"
#include "engine/sound/sound.h"
#include "engine/file/surf_builder.h"
#include "engine/2d/update_task.h"
#include "engine/2d/picture.h"
#include "engine/system/engine.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "game/arrange/batting_order_menu.h"
#include "game/arrange/initial_menu.h"
#include "game/arrange/logo_letters.h"
#include "game/arrange/logo_text_menu.h"
#include "game/edit/looks_editor.h"
#include "game/menu/keyboard.h"
#include "game/menu/keyboard_screen.h"
#include "game/menu/name_keyboard.h"
#include "game/mii/mii.h"
#include "game/roster/player_code.h"
#include "game/season/ui/travel_map.h"
#include "engine/2d/picture_group.h"
#include "game/ui/batter_grade_row.h"
#include "game/edit/pitch_name_keyboard.h"
#include "game/ui/panel.h"
#include "game/ui/stretch_frame.h"
#include "game/ui/text_field_data.h"

/* Logo Text Menu: 0x3130 bytes. */
typedef struct LogoTextMenu {
    /* 0000 */ void *vtable;
    u8 pad4[0x2B4C];
    /* 2B50 */ void *unk2B50;
    /* 2B54 */ s32 unk2B54;
    /* 2B58 */ s32 unk2B58;
    /* 2B5C */ u8 obj2B5C[0x6C];
    /* 2BC8 */ s32 unk2BC8;
    /* 2BCC */ void *unk2BCC;
    /* 2BD0 */ u8 obj2BD0[0x20];
    /* 2BF0 */ u8 obj2BF0[0x100];
    /* 2CF0 */ u8 obj2CF0[0x10];
    /* 2D00 */ void *unk2D00;
    /* 2D04 */ u8 pad2D04[0xC];
    /* 2D10 */ u8 obj2D10[0x100];
    /* 2E10 */ u8 obj2E10[0x100];
    /* 2F10 */ u8 obj2F10[0x100];
    /* 3010 */ void *surfBuilder;
    /* 3014 */ u8 pad3014[0xC];
    /* 3020 */ u8 obj3020[0x100];
    /* 3120 */ void *unk3120;
    /* 3124 */ s32 unk3124;
    /* 3128 */ s32 unk3128;
    u8 pad312C[0x4];
} LogoTextMenu;

typedef struct { s32 a[4]; } Tbl2D50;
void *Picture_AddFromFile(s32, s32, s32, s32);
#pragma cplusplus on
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
s32 Keyboard_IsShowingVariants(void);
void Screen_AddHelpItem(void *, s32);
void Screen_AddHelpButton(void *, s32, s32);
extern u8 *Arrange_GetEditedSlot(void);
s32 TextField_GetChars(void *);
void TextField_EraseAt(void *, s32);
void TextField_CursorLeft(void *);
void fn_1_E4000(void *, void *);
void fn_1_CC690(void *, s32);
void Keyboard_SetLetterSet(void *, s32);

void __construct_array(void *, void *, void *, s32, s32);
extern void *lbl_1_data_3E48[];
extern void *memcpy(void *, const void *, u32);

#pragma cplusplus reset
#pragma cplusplus on
#pragma dont_inline off
#pragma cplusplus reset
s32 Input_IsAcceptPressed(s32);
s32 Input_IsCancelPressed(s32);
s32 Input_IsLeftPressed(s32);
s32 Input_IsRightPressed(s32);
s32 Input_IsUpPressed(s32);
s32 Input_IsDownPressed(s32);
s32 ListCursor_MoveUp(void *);
s32 ListCursor_MoveDown(void *);

#pragma dont_inline reset

#pragma function_align 4

#pragma function_align reset

s32 TextField_TypeChar(void *, u16 *);
#pragma cplusplus on
#pragma inline_depth(0)

#pragma inline_depth reset
#pragma cplusplus reset

#pragma cplusplus on
typedef struct { f32 x, y; } V41BB8 __attribute__((aligned(16)));
extern "C" {
void Panel_SetPalette(void *, s32);
void KeyboardScreen_BuildParts(void *, void *, s32, s32, s32);
void CursorFrame_SetSize(void *, f32, f32);
#define F(o) (*(f32 *)(tbl + (o)))

}
#undef F
#pragma cplusplus reset

void Keyboard_ShowCursors(void *, s32);

void Keyboard_ShowFrame(void *, s32);
void CursorFrame_SetStill(void *, s32);

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

void *LogoTextMenu_Create(LogoTextMenu *);
void __destroy_arr(void *, void *, s32, s32);

const s32 screenFiles42[9] = { FILE_env_common, FILE_env_team_logo, FILE_env_team_logo_bg, FILE_env_keyboard,
    FILE_env_arrange_original_common, FILE_env_arrange_teamlogo, FILE_env_arrange_teamflag, FILE_env_arrange_team_logo,
    0 };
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
void *LogoTextMenu_Create(LogoTextMenu *self) {
    u32 text[2];
    u8 *src;

    KeyboardScreen_Create(self);
    self->vtable = ((u8 *)lbl_1_data_3E48);
    ListCursor_Create(((LogoTextMenu *)self)->obj2B5C);
    PictureList_Create(((LogoTextMenu *)self)->obj2BD0);
    Picture_Create(((LogoTextMenu *)self)->obj2BF0);
    __construct_array(((LogoTextMenu *)self)->obj2D10, Picture_Create, Picture_Destroy, 0x100, 2);
    Picture_Create(((LogoTextMenu *)self)->obj2F10);
    Picture_Create(((LogoTextMenu *)self)->obj3020);
    *(s32 *)&((LogoTextMenu *)self)->unk2BCC = 0;
    *(s32 *)&((LogoTextMenu *)self)->unk2B50 = 0;
    self->unk2B54 = 0;
    self->unk2B58 = 0;
    self->unk2BC8 = 0;
    *(s32 *)&((LogoTextMenu *)self)->unk2D00 = 0;
    src = Arrange_GetEditedSlot();
    text[0] = 0;
    text[1] = 0;
    memcpy(text, src + 0x72, 7);
    ((u8 *)text)[7] = 0xFF;
    LogoText_ToChars((u16 *)(((LogoTextMenu *)self)->obj2CF0), (u8 *)text);
    return self;
}

/* Destroys the Logo Text screen. */
void *LogoTextMenu_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        Picture_Destroy(((LogoTextMenu *)arg0)->obj3020, -1);
        Picture_Destroy(((LogoTextMenu *)arg0)->obj2F10, -1);
        __destroy_arr(((LogoTextMenu *)arg0)->obj2D10, Picture_Destroy, 0x100, 2);
        Picture_Destroy(((LogoTextMenu *)arg0)->obj2BF0, -1);
        PictureList_Destroy(((LogoTextMenu *)arg0)->obj2BD0, -1);
        ListCursor_Destroy(((LogoTextMenu *)arg0)->obj2B5C, -1);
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
/* Frees what the Logo Text screen made. */
extern "C" void LogoTextMenu_Release(void *arg0) {
    u8 *self = (u8 *)arg0;
    VObjDel41418 *p = ((VObjDel41418 *)((LogoTextMenu *)self)->unk2BCC);
    if (p != 0) {
        if (p != 0) { p->v08(1); }
        *(VObjDel41418 **)((u8 *)&((LogoTextMenu *)self)->unk2BCC) = 0;
    }
    p = ((VObjDel41418 *)((LogoTextMenu *)self)->unk2B50);
    if (p != 0) {
        if (p != 0) { p->v08(1); }
        *(VObjDel41418 **)((u8 *)&((LogoTextMenu *)self)->unk2B50) = 0;
    }
    p = *(VObjDel41418 **)((u8 *)&((LogoTextMenu *)self)->unk2B54);
    if (p != 0) {
        if (p != 0) { p->v08(1); }
        *(VObjDel41418 **)((u8 *)&((LogoTextMenu *)self)->unk2B54) = 0;
    }
    p = *(VObjDel41418 **)((u8 *)&((LogoTextMenu *)self)->unk2B58);
    if (p != 0) {
        if (p != 0) { p->v08(1); }
        *(VObjDel41418 **)((u8 *)&((LogoTextMenu *)self)->unk2B58) = 0;
    }
    p = ((VObjDel41418 *)((LogoTextMenu *)self)->unk2D00);
    if (p != 0) {
        if (p != 0) { p->v08(1); }
        *(VObjDel41418 **)((u8 *)&((LogoTextMenu *)self)->unk2D00) = 0;
    }
    p = ((VObjDel41418 *)((LogoTextMenu *)self)->surfBuilder);
    if (p != 0) {
        if (p != 0) { p->v08(1); }
        *(VObjDel41418 **)((u8 *)&((LogoTextMenu *)self)->surfBuilder) = 0;
    }
    p = ((VObjDel41418 *)((LogoTextMenu *)self)->unk3120);
    if (p != 0) {
        if (p != 0) { p->v08(1); }
        *(VObjDel41418 **)((u8 *)&((LogoTextMenu *)self)->unk3120) = 0;
    }
    KeyboardScreen_Release(arg0);
}
#pragma cplusplus reset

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
extern "C" void LogoTextMenu_UpdateButtons(void *);
extern "C" void LogoTextMenu_ChangeUnderline(void *, u32);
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
    switch (((LogoTextMenu *)arg0)->unk2BC8) {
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
void (LogoTextMenu_DeleteLetter)(void *arg0);
void (LogoTextMenu_SetOnKeyboard)(void *arg0, s32 arg1);
extern "C" s32 Input_IsUpPressed(s32);
extern "C" s32 Input_IsDownPressed(s32);
extern "C" s32 Input_IsRightPressed(s32);
extern "C" s32 Input_IsLeftPressed(s32);
extern "C" s32 Input_IsAcceptPressed(s32);
extern "C" s32 Input_IsCancelPressed(s32);
extern "C" s32 ListCursor_MoveUp(void *);
extern "C" s32 ListCursor_MoveDown(void *);
extern "C" void fn_1_E4000(void *, void *);
extern "C" s32 TextField_GetChars(void *);
/* Moves through the side buttons of the Logo Text screen: letters, delete, cancel and OK. */
void LogoTextMenu_UpdateButtons(void * self_) {
    u8 * self = (u8 *)self_;
    if (Input_IsAcceptPressed(0)) {
        s32 n = ListCursor_GetIndex(((LogoTextMenu *)self)->obj2B5C);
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
        if (KeyboardScreen_CompareText((u16 *)(((LogoTextMenu *)self)->obj2CF0), (u16 *)TextField_GetChars(fn_1_CA6FC(self)), 7)) {
            fn_1_E4000(fn_1_CA6FC(self), (u8 *)&((LogoTextMenu *)self)->vtable + OFFSET_OF(LogoTextMenu, obj2CF0));
            LogoLetters_SetText(((LogoTextMenu *)self)->unk2BCC, (u16 *)TextField_GetChars(fn_1_CA6FC(self)));
            ((V42AC4 *)(((LogoTextMenu *)self)->obj2BF0))->v10(1);
            Sound_PlayEffect(Engine_GetSound(), 0x1002);
        } else {
            Sound_PlayEffect(Engine_GetSound(), 0x1003);
        }
        return;
    c3:
        if (((V42AC4 *)fn_1_CA6FC(self))->v3C()) {
            if (((V42AC4 *)self)->vB8(ListCursor_GetIndex((u8 *)&((LogoTextMenu *)self)->vtable + OFFSET_OF(LogoTextMenu, obj2B5C)))) {
                ((V42AC4 *)self)->vF4();
                Screen_SetState(self, 7);
                Sound_PlayEffect(Engine_GetSound(), 0x1001);
            }
        } else {
            Sound_PlayEffect(Engine_GetSound(), 0x1003);
        }
    } else if (Input_IsCancelPressed(0)) {
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
        if (ListCursor_GetIndex(((LogoTextMenu *)self)->obj2B5C) != 3) {
            ListCursor_SetIndex((u8 *)&((LogoTextMenu *)self)->vtable + OFFSET_OF(LogoTextMenu, obj2B5C), 3);
            ((V42AC4 *)self)->vF0();
        } else if (((V42AC4 *)self)->vBC()) {
            Screen_SetState(self, 7);
        }
    } else if (Input_IsLeftPressed(0)) {
        if (ListCursor_GetIndex(((LogoTextMenu *)self)->obj2B5C) == 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
            (LogoTextMenu_SetOnKeyboard)(self, 1);
            ((s32 (*)(void *))Keyboard_GoToLastColumn)(fn_1_CA6F4(self));
        }
    } else if (Input_IsRightPressed(0)) {
        if (ListCursor_GetIndex(((LogoTextMenu *)self)->obj2B5C) == 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
            (LogoTextMenu_SetOnKeyboard)(self, 1);
            ((s32 (*)(void *))Keyboard_GoToFirstColumn)(fn_1_CA6F4(self));
        }
    } else if (Input_IsUpPressed(0)) {
        ListCursor_MoveUp(((LogoTextMenu *)self)->obj2B5C);
        ((V42AC4 *)self)->vF0();
        Sound_PlayEffect(Engine_GetSound(), 0x1004);
    } else if (Input_IsDownPressed(0)) {
        ListCursor_MoveDown(((LogoTextMenu *)self)->obj2B5C);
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

extern s32 TextField_TypeChar(void *, u16 *);
#pragma cplusplus on
/* Adds a letter to the team's logo. */
extern "C" void LogoTextMenu_TypeLetter(LogoTextMenu *self, s32 arg1) {
    if (TextField_TypeChar(fn_1_CA6FC(((VObj41298 *)self)), (u16 *)arg1) != 0) {
        ListCursor_SetIndex((u8 *)((VObj41298 *)self) + 0x2B5C, 3);
        ((VObj41298 *)self)->vF0();
        LogoTextMenu_SetOnKeyboard(((VObj41298 *)self), 0);
    }
    LogoLetters_SetText(self->unk2BCC, (u16 *)TextField_GetChars(fn_1_CA6FC(((VObj41298 *)self))));
    if (KeyboardScreen_CompareText((u16 *)((u8 *)((VObj41298 *)self) + 0x2CF0), (u16 *)TextField_GetChars(fn_1_CA6FC(((VObj41298 *)self))), 7) != 0) {
        ((VObj41F54 *)((u8 *)((VObj41298 *)self) + 0x2BF0))->v10(0);
    } else {
        ((VObj41F54 *)((u8 *)((VObj41298 *)self) + 0x2BF0))->v10(1);
    }
}
#pragma cplusplus reset

/* Goes back from the keyboard to the side buttons of Logo Text. */
extern "C" void LogoTextMenu_LeaveKeyboard(VObj41298 *arg0) {
    ListCursor_SetIndex(((LogoTextMenu *)arg0)->obj2B5C, 0);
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
    LogoLetters_SetText(((LogoTextMenu *)arg0)->unk2BCC, (u16 *)TextField_GetChars(fn_1_CA6FC(arg0)));
    if (KeyboardScreen_CompareText((u16 *)(((LogoTextMenu *)arg0)->obj2CF0), (u16 *)TextField_GetChars(fn_1_CA6FC(arg0)), 7) != 0) {
        ((VObj41F54 *)(((LogoTextMenu *)arg0)->obj2BF0))->v10(0);
    } else {
        ((VObj41F54 *)(((LogoTextMenu *)arg0)->obj2BF0))->v10(1);
    }
}
#pragma cplusplus reset

#pragma cplusplus reset

s32 TextField_GetChars(void *);
void fn_1_E4000(void *, void *);
void *memset(void *, int, unsigned long);
/* Tells which letter of the text being written the cursor is on. */
s32 TextField_GetCursor(void *arg0) {
    return ((TextField *)arg0)->cursor;
}

/* Changes the underline of the team's logo: there are three choices. */
void LogoTextMenu_ChangeUnderline(void *arg0, u32 arg1) {
    LogoTextMenu *self = (LogoTextMenu *)arg0;
    Arrange_GetEditedSlot();
    if (arg1 == 1) {
        Arrange_GetEditedSlot()[0x56]++;
    }
    Arrange_GetEditedSlot()[0x56] %= 3;
    PageCounter_SetPage((u8 *)self->unk3120, Arrange_GetEditedSlot()[0x56] + 1);
    LogoLetters_ShowRecord(self->unk2BCC, Arrange_GetEditedSlot() + 0x42);
    LogoLetters_SetText(self->unk2BCC, (u16 *)TextField_GetChars(fn_1_CA6FC(self)));
    Picture_Load(((LogoTextMenu *)self)->obj2D10, FILE_env_arrange_team_logo, leftTex42[Arrange_GetEditedSlot()[0x56]]);
    Picture_Load(((LogoTextMenu *)self)->obj2E10, FILE_env_arrange_team_logo, rightTex42[Arrange_GetEditedSlot()[0x56]]);
}

/* Keeps the letters written as the logo of the team. */
void LogoTextMenu_Confirm(void *arg0) {
    u8 *p = Arrange_GetEditedSlot();
    memset(p + 0x72, 0, 7);
    LogoText_FromChars(p + 0x72, TextField_GetChars(fn_1_CA6FC(arg0)));
    p[0x5D] |= 0x10;
}
#pragma cplusplus on
typedef struct { f32 x, y; } V431E4 __attribute__((aligned(16)));
extern "C" {
void LogoTextMenu_BuildButtons(u8 *arg0);
u8 *Arrange_GetEditedSlot(void);
void LogoTextMenu_ChangeUnderline(void *arg0, u32 arg1);
#define OB(o) (*(C431E4 **)(p + (o)))
/* Builds the Logo Text screen: preview, keyboard, buttons and underline. */
void LogoTextMenu_Build(u8 *p) {
    V431E4 v;
    void *o;
    s32 i;

    Math_ClearVec4(&v);
    Layout_LoadPoint(&v, FILE_env_arrange_team_logo, 0x400000e0);
    o = Screen_CreatePanel((void *)Screen_GetLayer(p, 5), 0);
    *(void **)((u8 *)&((LogoTextMenu *)p)->unk2B54) = o;
    Pane_SetRoot(o, 0);
    OB(0x2b54)->m13(466.0f, 48.0f);
    Pane_SetPosXY(OB(0x2b54), v.x, v.y);
    Layout_LoadPoint(&v, FILE_env_arrange_team_logo, 0x400000e4);
    o = Screen_CreatePanel((void *)Screen_GetLayer(p, 5), 0);
    *(void **)((u8 *)&((LogoTextMenu *)p)->unk2B58) = o;
    Pane_SetRoot(o, 0);
    OB(0x2b58)->m13(466.0f, 125.0f);
    Pane_SetPosXY(OB(0x2b58), v.x, v.y);
    Panel_SetPalette(OB(0x2b58), 3);
    Screen_AddPictureGroup(p, FILE_env_arrange_team_logo, 0x40001044, 0xc);
    Screen_AddPictureGroup(p, FILE_env_arrange_team_logo, 0x40000e3c, 0xc);
    Screen_AddPictureGroup(p, FILE_env_arrange_team_logo, 0x40000f40, 0xc);
    Layout_LoadPoint(&v, FILE_env_arrange_team_logo, 0x400000f4);
    o = LogoLetters_Create((void *)Screen_GetLayer(p, 0xc));
    ((LogoTextMenu *)p)->unk2BCC = o;
    Pane_SetRoot(o, 0);
    LogoLetters_SetMode(OB(0x2bcc), 1);
    Pane_SetPosXY(OB(0x2bcc), v.x, v.y);
    KeyboardScreen_BuildParts(p, (void *)Screen_GetLayer(p, 0xb), 7, 1, 0);
    LogoTextMenu_BuildButtons(p);
    o = CursorFrame_New((void *)Screen_GetLayer(p, 0xb), 6);
    ((LogoTextMenu *)p)->unk2B50 = o;
    Pane_SetRoot(o, 0);
    CursorFrame_SetSize(OB(0x2b50), 95.0f, 27.0f);
    OB(0x2b50)->m2(0);
    Layout_LoadPoint(&v, FILE_env_arrange_team_logo, 0x400000f0);
    o = Screen_CreatePanel((void *)Screen_GetLayer(p, 5), 1);
    ((LogoTextMenu *)p)->unk2D00 = o;
    Panel_SetPalette(o, 0);
    OB(0x2d00)->m13(156.0f, 80.0f);
    Pane_SetRoot(OB(0x2d00), 0);
    Pane_SetPosXY(OB(0x2d00), v.x, v.y);
    OB(0x2d00)->m2(1);
    ((LogoTextMenu *)p)->surfBuilder = SurfBuilder_Create(0x40);
    SurfBuilder_AddGroup(((LogoTextMenu *)p)->surfBuilder, FILE_env_arrange_team_logo, 0x40001414);
    Screen_AttachNode(((LogoTextMenu *)p)->obj3020, (void *)Screen_GetLayer(p, 5));
    Pane_SetRoot(((LogoTextMenu *)p)->obj3020, 0);
    Picture_SetData(((LogoTextMenu *)p)->obj3020, SurfBuilder_Build(((LogoTextMenu *)p)->surfBuilder, 1));
    ((C431E4 *)(((LogoTextMenu *)p)->obj3020))->m2(1);
    Pane_SetPosXY(((LogoTextMenu *)p)->obj3020, v.x, v.y);
    Screen_AttachNode(((LogoTextMenu *)p)->obj2D10, ((LogoTextMenu *)p)->obj3020);
    Pane_SetRoot(((LogoTextMenu *)p)->obj2D10, 0);
    Picture_Load(((LogoTextMenu *)p)->obj2D10, FILE_env_arrange_team_logo, leftTex42[Arrange_GetEditedSlot()[0x56]]);
    ((C431E4 *)(((LogoTextMenu *)p)->obj2D10))->m2(1);
    Pane_SetPosXY(((LogoTextMenu *)p)->obj2D10, 10.0f, 2.0f);
    Screen_AttachNode(((LogoTextMenu *)p)->obj2F10, (void *)Screen_GetLayer(p, 0xd));
    Pane_SetRoot(((LogoTextMenu *)p)->obj2F10, 0);
    v.x = 336.0f;
    v.y = 88.0f;
    Pane_SetPosXY(((LogoTextMenu *)p)->obj2F10, v.x, v.y);
    Screen_AttachNode(((LogoTextMenu *)p)->obj2E10, ((LogoTextMenu *)p)->obj2F10);
    Pane_SetRoot(((LogoTextMenu *)p)->obj2E10, 0);
    Picture_Load(((LogoTextMenu *)p)->obj2E10, FILE_env_arrange_team_logo, rightTex42[Arrange_GetEditedSlot()[0x56]]);
    o = PageCounter_New(((LogoTextMenu *)p)->unk2D00, 1);
    ((LogoTextMenu *)p)->unk3120 = o;
    Pane_SetRoot(o, 0);
    PageCounter_SetColor(((LogoTextMenu *)p)->unk3120, 0);
    Pane_SetPosXY(((LogoTextMenu *)p)->unk3120, 124.0f, 64.0f);
    for (i = 0; i < 3; i++) {
        PageCounter_SetPartPos(((LogoTextMenu *)p)->unk3120, i, i * 10, 0.0f);
    }
    ((LogoTextMenu *)p)->unk3124 = Arrange_GetEditedSlot()[0x56] + 1;
    ((LogoTextMenu *)p)->unk3128 = 3;
    PageCounter_SetPage((u8 *)(((LogoTextMenu *)p)->unk3120), ((LogoTextMenu *)p)->unk3124);
    PageCounter_SetTotal(((LogoTextMenu *)p)->unk3120, ((LogoTextMenu *)p)->unk3128);
    LogoTextMenu_ChangeUnderline(p, 0);
}
}
#undef OB
#pragma cplusplus reset

/* Puts the logo the team has now in the Logo Text screen. */
void LogoTextMenu_Start(LogoTextMenu *self) {
    u8 *p = Arrange_GetEditedSlot();
    LogoLetters_ShowRecord(self->unk2BCC, Arrange_GetEditedSlot() + 0x42);
    LogoLetters_SetLetters(self->unk2BCC, p + 0x72);
    LogoLetters_SetColor(self->unk2BCC, p[0x5B]);
    fn_1_E4000(fn_1_CA6FC(self), ((LogoTextMenu *)self)->obj2CF0);
    LogoTextMenu_SetOnKeyboard(self, 0);
    fn_1_CC690(fn_1_CA6F4(self), 0);
    Keyboard_SetLetterSet(fn_1_CA6F4(self), 6);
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
        ((V41E48 *)(arg0 + OFFSET_OF(LogoTextMenu, obj2BD0)))->vf10(Picture_AddFromFile(Screen_GetLayer(arg0, 0xB), FILE_env_arrange_team_logo, tbl.a[i], 0));
    }
    ListCursor_InitLine(((LogoTextMenu *)arg0)->obj2B5C, 4, 0, 0);
    Screen_AttachNode(((LogoTextMenu *)arg0)->obj2BF0, (void *)Screen_GetLayer(arg0, 0xB));
    Pane_SetRoot((u8 *)&((LogoTextMenu *)arg0)->vtable + OFFSET_OF(LogoTextMenu, obj2BF0), 0);
    Picture_Load(arg0 + OFFSET_OF(LogoTextMenu, obj2BF0), FILE_env_arrange_team_logo, 0x40000C20);
    ((V41E48 *)(arg0 + OFFSET_OF(LogoTextMenu, obj2BF0)))->vf10((void *)1);
}
#pragma cplusplus reset

#pragma cplusplus on
/* Puts the highlight on the chosen side button of the Logo Text screen. */
extern "C" void LogoTextMenu_MoveHighlight(LogoTextMenu *self) {
    f32 v[2] __attribute__((aligned(16)));
    s32 n;
    ((VObj41F54 *)((LogoTextMenu *)self)->unk2B50)->v10(1);
    n = ListCursor_GetIndex(((LogoTextMenu *)self)->obj2B5C);
    Pane_GetWorldPos(v, ((VObj41F54 *)(((LogoTextMenu *)self)->obj2BD0))->v14(n));
    Pane_SetPosXY(self->unk2B50, v[0], v[1]);
    switch (n) {
    case 0:
        Keyboard_ShowCursors(fn_1_CA6F4(self), 1);
        break;
    case 1:
    case 2:
    default:
        Keyboard_ShowCursors(fn_1_CA6F4(self), 0);
        break;
    }
}
#pragma cplusplus reset

/* Passes the control to the keyboard or to the side buttons of Logo Text. */
void LogoTextMenu_SetOnKeyboard(void *arg0, s32 arg1) {
    LogoTextMenu *self = (LogoTextMenu *)arg0;
    self->unk2BC8 = arg1;
    if (arg1 == 1) {
        Keyboard_ShowFrame(fn_1_CA6F4(self), 1);
        CursorFrame_SetStill(self->unk2B50, 1);
    } else if (arg1 == 0) {
        Keyboard_ShowFrame(fn_1_CA6F4(self), 0);
        CursorFrame_SetStill(self->unk2B50, 0);
    }
}

/* Creates the Arrange screen where the colour of the logo is chosen. */
void *LogoColorMenu_New(void *arg0) {
    void *p = Memory_New(0x3610);
    if (p != 0) {
        p = LogoColorMenu_Create(p);
    }
    Task_Start(p, arg0, -1);
    return p;
}

/* Prepares the logo colour screen, with twelve colours. */

s32 Input_IsUpPressed(s32);
s32 Input_IsDownPressed(s32);
s32 Input_IsRightPressed(s32);
s32 Input_IsLeftPressed(s32);
s32 Input_IsAcceptPressed(s32);
s32 Input_IsCancelPressed(s32);
s32 ListCursor_MoveUp(void *);
s32 ListCursor_MoveDown(void *);

#pragma cplusplus on
#pragma dont_inline on
#pragma fp_contract off
extern "C" void KeyboardScreen_ReceiveKey(void *, void *);
extern "C" void MenuScreen_BuildBackground(void *);
extern "C" void MenuScreen_BuildParts(void *);
extern "C" void MenuScreen_CompilePictures(void *);
extern "C" void MenuScreen_HideSheet(void *);
extern "C" void MenuScreen_OpenSheet(void *);
extern "C" void MenuScreen_ShowSheet(void *);
extern "C" void Screen_EndSheet(void *);
extern "C" void Screen_GoToNextScene(void *);
extern "C" void Screen_Resume(void *);
extern "C" void Screen_RunState(void *);
extern "C" void Screen_Suspend(void *);
extern "C" void Screen_UpdateLeave(void *);
extern "C" void Screen_UpdateReturn(void *);
extern "C" void Screen_UpdateSheet(void *);
extern "C" void Screen_WaitFiles(void *);

#pragma fp_contract reset
#pragma dont_inline reset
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
