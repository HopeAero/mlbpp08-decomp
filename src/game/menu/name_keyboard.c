/* NameKeyboard, CallText and NameList. Code from 0x22CF0C to 0x22FF1C of ovl_main. */
#include "common.h"
#include "engine/file/files.h"
#include "game/types.h"
#include "game/menu/types.h"
#include "game/screen.h"
#include "engine/sound/sound.h"
#include "engine/file/surf_builder.h"
#include "engine/scene/node.h"
#include "engine/2d/update_task.h"
#include "engine/2d/picture.h"
#include "engine/system/engine.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "game/arrange/batting_order_menu.h"
#include "game/arrange/fielder_select_menu.h"
#include "game/menu/keyboard_screen.h"
#include "game/mii/mii.h"
#include "game/roster/player_code.h"
#include "game/season/ui/travel_map.h"
#include "game/success/success_game_over.h"
#include "game/ui/label_and_slides.h"
#include "game/ui/panel.h"
#include "game/ui/stretch_frame.h"
#include "engine/2d/picture_group.h"
#include "game/life/life_trait_panel.h"
#include "game/ui/batter_grade_row.h"
#include "game/arrange/logo_text_menu.h"
#include "game/edit/looks_editor.h"
#include "game/menu/keyboard.h"

/* Name Keyboard: 0x2F00 bytes. */
typedef struct NameKeyboard {
    /* 0000 */ u8 pad0[0x2B50];
    /* 2B50 */ void *unk2B50;
    /* 2B54 */ void *unk2B54;
    /* 2B58 */ void *unk2B58;
    /* 2B5C */ u8 obj2B5C[0x6C];
    /* 2BC8 */ u8 obj2BC8[0x6C];
    /* 2C34 */ s32 unk2C34;
    /* 2C38 */ s32 unk2C38;
    /* 2C3C */ u8 obj2C3C[0x1C];
    /* 2C58 */ u8 obj2C58[0x1C];
    /* 2C74 */ u8 obj2C74[0x1C];
    /* 2C90 */ void *unk2C90;
    /* 2C94 */ s32 unk2C94;
    /* 2C98 */ void *unk2C98;
    /* 2C9C */ void *unk2C9C;
    /* 2CA0 */ void *unk2CA0;
    /* 2CA4 */ void *unk2CA4;
    /* 2CA8 */ void *unk2CA8;
    /* 2CAC */ u8 obj2CAC[0x14];
    /* 2CC0 */ u16 unk2CC0;
    /* 2CC2 */ u16 unk2CC2;
    /* 2CC4 */ u8 pad2CC4[0x1C];
    /* 2CE0 */ u8 obj2CE0[0xE0];
    /* 2DC0 */ void *unk2DC0;
    /* 2DC4 */ void *unk2DC4;
    /* 2DC8 */ void *unk2DC8;
    /* 2DCC */ u8 pad2DCC[0x4];
    /* 2DD0 */ u8 obj2DD0[0x100];
    /* 2ED0 */ s32 unk2ED0;
    /* 2ED4 */ s32 unk2ED4;
    /* 2ED8 */ s16 unk2ED8;
    /* 2EDA */ s16 unk2EDA;
    /* 2EDC */ s16 unk2EDC;
    /* 2EDE */ u8 pad2EDE[0x2];
    /* 2EE0 */ u8 obj2EE0[0x4];
    /* 2EE4 */ u8 pad2EE4[0x1C];
} NameKeyboard;
extern void *memset(void *, int, u32);
extern void *memcpy(void *, const void *, u32);
#pragma cplusplus on
class VObj22E37C {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(f32, f32);
};
extern "C" const u32 lbl_1_rodata_14CE8;
class VObj22E214Self {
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
    virtual void vfE8(); virtual void vfEC(); virtual void vfF0();
};
#pragma cplusplus reset
void NameKeyboard_BuildTexts(void *);
void NameKeyboard_BuildTabs(u8 *);
void NameKeyboard_BuildPanel(void *);
void NameKeyboard_BuildNameList(void *);
void NameKeyboard_BuildSideButtons(void *);
void CursorFrame_SetSize(void *, f32, f32);
s32 fn_1_22FA40(void *);
s32 NameKeyboard_GetTextField(void *);
s32 TextField_TypeChar(void *, u16 *);
s32 fn_1_E44F8(s32);
void NameKeyboard_DrawCursor(void *);
void NameKeyboard_ShowSidePreview(void *);
void fn_1_22FB2C(void *);
void NameKeyboard_SetFocus(void *, s32);
void NameKeyboard_ShowText(NameKeyboard *);
void *TextField_GetChars(s32);

extern s32 Node_IsVisible(void *);
extern const s32 lbl_1_rodata_1AD5C[3];
extern s32 lbl_1_data_60164[3];
extern s32 lbl_1_data_60268[];
extern void Button_SetPicture(void *, s32, s32);
#pragma cplusplus on
class VObj22F034 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(void *);
    virtual void vf44(); virtual void vf48(); virtual void vf4C(void *, s32, s32);
};
class VObj22D454 {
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
    virtual void vfD8(); virtual s32 vfDC(s32);
};
struct fn_1_22FC58_Holder;
extern "C" void NameKeyboard_UpdateTabs(void *);
extern "C" void NameKeyboard_UpdateSideButtons(void *);
extern "C" s32 Input_IsAcceptPressed(s32);
extern "C" s32 Input_IsCancelPressed(s32);
extern "C" s32 Input_IsUpPressed(s32);
extern "C" s32 Input_IsDownPressed(s32);
extern "C" s32 ListCursor_MoveUp(void *);
extern "C" s32 ListCursor_MoveDown(void *);
extern "C" void NameKeyboard_SelectText(void *, s32);
extern "C" void NameKeyboard_EnableSideButton(u8 *, s32, s32);
extern "C" void NameKeyboard_KeepText(u8 *);
extern "C" s32 Keyboard_IsShowingVariants(void *);
extern "C" s32 NameKeyboard_UpdateNameList(void *);
extern "C" void NameList_HideCursor(fn_1_22FC58_Holder *);
extern "C" s32 Input_IsPreviousTabPressed(s32);
extern "C" s32 Input_IsNextTabPressed(s32);
extern "C" s32 Input_IsDeletePressed(s32);
extern "C" s32 Input_IsFinishPressed(s32);
extern "C" void TextField_CursorLeft(void *);
extern "C" void TextField_CursorRight(void *);
extern "C" void NameKeyboard_DeleteLetter(void *);
extern "C" s32 NameKeyboard_CanFinish(u8 *);
extern "C" void NameKeyboard_Store(VObj22E1A8 *);
class VObj22F370 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual VObj22FCAC *vf14();
};
class VObj22ECD0Item {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(void *, s32, s32);
};
class VObj22ECD0List {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual VObj22ECD0Item *vf14(s32);
    virtual void vf18(); virtual void vf1C(s32);
};
#pragma cplusplus reset
extern const u16 *lbl_1_data_600D0[37];

extern void Screen_AddHelpItem(void *, s32);
extern void Screen_AddHelpButtonPicture(void *, s32, void *);
extern void Screen_AddHelpPicture(void *, s32, s32);
extern void NameKeyboard_BuildParts(void *);
extern void NameKeyboard_Start(void *);
#pragma cplusplus on

extern "C" void *Picture_AddFromFile(void *, s32, u32, s32);

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_strength_reduction off

#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma opt_propagation off

#pragma opt_propagation reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

s32 Text_HasOnlyIconCodes(u16 *p);
void *NameKeyboard_Create(void *arg0);
#pragma dont_inline on

/* Tells whether a text is made only of codes F00 to FFF, the ones of the list of short names. */
s32 Text_IsAllIcons(u16 *p) {
    return (*p == 0xFFFF) ? 0 : Text_HasOnlyIconCodes(p);
}
#pragma dont_inline reset

#pragma optimize_for_size on
/* Tells whether all the letters of a text are codes F00 to FFF. */
s32 Text_HasOnlyIconCodes(u16 *p) {
    while (*p != 0xFFFF) {
        if ((*p & 0xF00) != 0xF00) {
            return 0;
        }
        p++;
    }
    return 1;
}
#pragma optimize_for_size reset
/* Creates the screen where a player's names are written. */
void *NameKeyboard_New(void *arg0) {
    void *r = Memory_New(0x2F00);
    if (r != NULL) {
        r = NameKeyboard_Create(r);
    }
    Task_Start(r, arg0, -1);
    return r;
}

extern void *lbl_1_data_60170[];
u8 *NameList_Create(u8 *);
void NameKeyboard_SetListName(u8 *, void *);
void *NameList_Destroy(u8 *, int);

/* Prepares the screen where a player's names are written: three texts and a list of ready made short names. */
void *NameKeyboard_Create(void *arg0) {
    KeyboardScreen_Create(arg0);
    *(void **)arg0 = lbl_1_data_60170;
    ListCursor_Create(((NameKeyboard *)arg0)->obj2B5C);
    ListCursor_Create(((NameKeyboard *)arg0)->obj2BC8);
    PictureList_Create(((NameKeyboard *)arg0)->obj2C3C);
    PictureList_Create(((NameKeyboard *)arg0)->obj2C58);
    PictureList_Create(((NameKeyboard *)arg0)->obj2C74);
    NameList_Create(((NameKeyboard *)arg0)->obj2CE0);
    M2C_FIELD(arg0, s32 *, 0x2B54) = 0;
    M2C_FIELD(arg0, s32 *, 0x2B50) = 0;
    M2C_FIELD(arg0, s32 *, 0x2B58) = 0;
    ((NameKeyboard *)arg0)->unk2C34 = 1;
    ((NameKeyboard *)arg0)->unk2C38 = 0;
    M2C_FIELD(arg0, s32 *, 0x2C9C) = 0;
    M2C_FIELD(arg0, s32 *, 0x2CA0) = 0;
    M2C_FIELD(arg0, s32 *, 0x2CA8) = 0;
    M2C_FIELD(arg0, s32 *, 0x2CA4) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C90) = 0;
    ((NameKeyboard *)arg0)->unk2C94 = 0;
    M2C_FIELD(arg0, s32 *, 0x2C98) = 0;
    ((NameKeyboard *)arg0)->unk2CC2 = 0xFFFF;
    NameKeyboard_SetListName((u8 *)arg0, 0);
    return arg0;
}

/* Puts away the screen of a player's names. */
void *NameKeyboard_Destroy(void *arg0, int arg1) {
    if (arg0 != NULL) {
        NameList_Destroy(((NameKeyboard *)arg0)->obj2CE0, -1);
        PictureList_Destroy(((NameKeyboard *)arg0)->obj2C74, -1);
        PictureList_Destroy(((NameKeyboard *)arg0)->obj2C58, -1);
        PictureList_Destroy(((NameKeyboard *)arg0)->obj2C3C, -1);
        ListCursor_Destroy(((NameKeyboard *)arg0)->obj2BC8, -1);
        ListCursor_Destroy(((NameKeyboard *)arg0)->obj2B5C, -1);
        KeyboardScreen_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus on
class VObj22D118 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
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
    virtual void vB8(); virtual void vBC(); virtual void vC0(); virtual void vC4();
    virtual void vC8(); virtual void vCC(); virtual void *vfD0();
};
/* Sets the usual parts of the screen of the names. */
extern "C" void NameKeyboard_Init(VObj22D118 *arg0) {
    KeyboardScreen_Init(arg0);
    fn_1_16070(arg0->vfD0(), 1);
}

#pragma cplusplus on
/* Frees the pieces of the screen of the names. */
extern "C" void NameKeyboard_Release(u8 *arg0) {
    u8 *cursor;
    s32 index;
    VObj231348 *object;
    object = ((VObj231348 *)((NameKeyboard *)arg0)->unk2B54);
    if (object) { delete object; *(VObj231348 **)((u8 *)&((NameKeyboard *)arg0)->unk2B54) = 0; }
    object = ((VObj231348 *)((NameKeyboard *)arg0)->unk2B50);
    if (object) { delete object; *(VObj231348 **)((u8 *)&((NameKeyboard *)arg0)->unk2B50) = 0; }
    object = ((VObj231348 *)((NameKeyboard *)arg0)->unk2B58);
    if (object) { delete object; *(VObj231348 **)((u8 *)&((NameKeyboard *)arg0)->unk2B58) = 0; }
    object = ((VObj231348 *)((NameKeyboard *)arg0)->unk2C9C);
    if (object) { delete object; *(VObj231348 **)((u8 *)&((NameKeyboard *)arg0)->unk2C9C) = 0; }
    object = ((VObj231348 *)((NameKeyboard *)arg0)->unk2CA0);
    if (object) { delete object; *(VObj231348 **)((u8 *)&((NameKeyboard *)arg0)->unk2CA0) = 0; }
    object = ((VObj231348 *)((NameKeyboard *)arg0)->unk2CA8);
    if (object) { delete object; *(VObj231348 **)((u8 *)&((NameKeyboard *)arg0)->unk2CA8) = 0; }
    object = ((VObj231348 *)((NameKeyboard *)arg0)->unk2CA4);
    if (object) { delete object; *(VObj231348 **)((u8 *)&((NameKeyboard *)arg0)->unk2CA4) = 0; }
    cursor = arg0;
    for (index = 0; index < 3; index++, cursor += 4) {
        object = ((VObj231348 *)((NameKeyboard *)cursor)->unk2C90);
        if (object) { delete object; *(VObj231348 **)((u8 *)&((NameKeyboard *)cursor)->unk2C90) = 0; }
    }
    KeyboardScreen_Release(arg0);
}
#pragma cplusplus reset

#pragma cplusplus reset

/* the screen files of the names */
const s32 lbl_1_rodata_1ACB8[4] = { FILE_env_common, FILE_env_keyboard, FILE_env_nameentry, 0 };
/* Asks for the files of the screen of the names. */
void NameKeyboard_LoadFiles(void *arg0) {
    Scene_SetFiles(Scene_GetManager(), (void *)lbl_1_rodata_1ACB8, 1);
    Screen_SetState(arg0, 2);
}

/* texts of one letter code each, ended by 0xFFFF */
const u16 lbl_1_rodata_1ACC8[] = { 0xF00, 0xFFFF };
const u16 lbl_1_rodata_1ACCC[] = { 0xF01, 0xFFFF };
const u16 lbl_1_rodata_1ACD0[] = { 0xF02, 0xFFFF };
const u16 lbl_1_rodata_1ACD4[] = { 0xF03, 0xFFFF };
const u16 lbl_1_rodata_1ACD8[] = { 0xF04, 0xFFFF };
const u16 lbl_1_rodata_1ACDC[] = { 0xF05, 0xFFFF };
const u16 lbl_1_rodata_1ACE0[] = { 0xF06, 0xFFFF };
const u16 lbl_1_rodata_1ACE4[] = { 0xF07, 0xFFFF };
const u16 lbl_1_rodata_1ACE8[] = { 0xF08, 0xFFFF };
const u16 lbl_1_rodata_1ACEC[] = { 0xF09, 0xFFFF };
const u16 lbl_1_rodata_1ACF0[] = { 0xF0A, 0xFFFF };
const u16 lbl_1_rodata_1ACF4[] = { 0xF0B, 0xFFFF };
const u16 lbl_1_rodata_1ACF8[] = { 0xF0C, 0xFFFF };
const u16 lbl_1_rodata_1ACFC[] = { 0xF0D, 0xFFFF };
const u16 lbl_1_rodata_1AD00[] = { 0xF10, 0xFFFF };
const u16 lbl_1_rodata_1AD04[] = { 0xF11, 0xFFFF };
const u16 lbl_1_rodata_1AD08[] = { 0xF13, 0xFFFF };
const u16 lbl_1_rodata_1AD0C[] = { 0xF14, 0xFFFF };
const u16 lbl_1_rodata_1AD10[] = { 0xF16, 0xFFFF };
const u16 lbl_1_rodata_1AD14[] = { 0xF17, 0xFFFF };
const u16 lbl_1_rodata_1AD18[] = { 0xF19, 0xFFFF };
const u16 lbl_1_rodata_1AD1C[] = { 0xF1B, 0xFFFF };
const u16 lbl_1_rodata_1AD20[] = { 0xF1C, 0xFFFF };
const u16 lbl_1_rodata_1AD24[] = { 0xF20, 0xFFFF };
const u16 lbl_1_rodata_1AD28[] = { 0xF22, 0xFFFF };
const u16 lbl_1_rodata_1AD2C[] = { 0xF23, 0xFFFF };
const u16 lbl_1_rodata_1AD30[] = { 0xF25, 0xFFFF };
const u16 lbl_1_rodata_1AD34[] = { 0xF29, 0xFFFF };
const u16 lbl_1_rodata_1AD38[] = { 0xF2C, 0xFFFF };
const u16 lbl_1_rodata_1AD3C[] = { 0xF2F, 0xFFFF };
const u16 lbl_1_rodata_1AD40[] = { 0xF30, 0xFFFF };
const u16 lbl_1_rodata_1AD44[] = { 0xF35, 0xFFFF };
const u16 lbl_1_rodata_1AD48[] = { 0xF37, 0xFFFF };
const u16 lbl_1_rodata_1AD4C[] = { 0xF38, 0xFFFF };
const u16 lbl_1_rodata_1AD50[] = { 0xF39, 0xFFFF };
const u16 lbl_1_rodata_1AD54[] = { 0xF3B, 0xFFFF };
const u16 lbl_1_rodata_1AD58[] = { 0xF3C, 0xFFFF };
const u16 *lbl_1_data_600D0[37] = {
    lbl_1_rodata_1ACC8, lbl_1_rodata_1ACCC, lbl_1_rodata_1ACD0,
    lbl_1_rodata_1ACD4, lbl_1_rodata_1ACD8, lbl_1_rodata_1ACDC,
    lbl_1_rodata_1ACE0, lbl_1_rodata_1ACE4, lbl_1_rodata_1ACE8,
    lbl_1_rodata_1ACEC, lbl_1_rodata_1ACF0, lbl_1_rodata_1ACF4,
    lbl_1_rodata_1ACF8, lbl_1_rodata_1ACFC, lbl_1_rodata_1AD00,
    lbl_1_rodata_1AD04, lbl_1_rodata_1AD08, lbl_1_rodata_1AD0C,
    lbl_1_rodata_1AD10, lbl_1_rodata_1AD14, lbl_1_rodata_1AD18,
    lbl_1_rodata_1AD1C, lbl_1_rodata_1AD20, lbl_1_rodata_1AD24,
    lbl_1_rodata_1AD28, lbl_1_rodata_1AD2C, lbl_1_rodata_1AD30,
    lbl_1_rodata_1AD34, lbl_1_rodata_1AD38, lbl_1_rodata_1AD3C,
    lbl_1_rodata_1AD40, lbl_1_rodata_1AD44, lbl_1_rodata_1AD48,
    lbl_1_rodata_1AD4C, lbl_1_rodata_1AD50, lbl_1_rodata_1AD54,
    lbl_1_rodata_1AD58
};
s32 lbl_1_data_60164[3] = { 3, 3, 1 };
const s32 lbl_1_rodata_1AD5C[3] = { 14, 14, 10 };

/* Builds the screen of the names with its help bar. */
void NameKeyboard_Build(void *arg0) {
    KeyboardScreen_Build(arg0);
    Screen_AddHelpItem(arg0, 0);
    Screen_AddHelpItem(arg0, 1);
    Screen_AddHelpItem(arg0, 0x14);
    Scene_GetCurrent(Scene_GetManager());
    if (Scene_GetCurrent(Scene_GetManager()) == 0x19E) {
        Screen_AddHelpButtonPicture(arg0, 0xD, 0);
        Screen_AddHelpPicture(arg0, FILE_env_common, 0x400C0000 - 0x7AE4);
    }
    Screen_AddHelpItem(arg0, 4);
    NameKeyboard_BuildParts(arg0);
    NameKeyboard_Start(arg0);
    Screen_SetState(arg0, 5);
}

void NameKeyboard_DrawCursor(void *);
/* When the screen of the names is in, draws its cursor. */
void NameKeyboard_Refresh(void *arg0) {
    MenuScreen_Refresh(arg0);
    NameKeyboard_DrawCursor(arg0);
}

#pragma cplusplus on
/* One frame of the screen of the names, by what has the cursor. */
extern "C" void NameKeyboard_Update(u8 *arg0) {
    KeyboardScreen_Update(arg0);
    switch (((NameKeyboard *)arg0)->unk2C34) {
    case 0:
        NameKeyboard_UpdateTabs(arg0);
        break;
    case 1:
        NameKeyboard_UpdateSideButtons(arg0);
        break;
    case 2:
        if (((VObj22D454 *)arg0)->vfDC(0) != 0 && Keyboard_IsShowingVariants(fn_1_CA6F4(arg0)) == 0) {
            NameKeyboard_SetFocus(arg0, 1);
        }
        break;
    case 3:
        if (NameKeyboard_UpdateNameList(arg0) != 0) {
            NameList_HideCursor((fn_1_22FC58_Holder *)(((NameKeyboard *)arg0)->obj2CE0));
            NameKeyboard_SetFocus(arg0, 1);
        }
        break;
    }
    if (((NameKeyboard *)arg0)->unk2C34 == 1 || ((NameKeyboard *)arg0)->unk2C34 == 2) {
        if (Input_IsPreviousTabPressed(0) != 0) {
            TextField_CursorLeft((void *)NameKeyboard_GetTextField(arg0));
            Sound_PlayEffect(Engine_GetSound(), 0x1004);
        } else if (Input_IsNextTabPressed(0) != 0) {
            TextField_CursorRight((void *)NameKeyboard_GetTextField(arg0));
            Sound_PlayEffect(Engine_GetSound(), 0x1004);
        } else if (Input_IsDeletePressed(0) != 0) {
            NameKeyboard_DeleteLetter(arg0);
        }
        fn_1_22FB2C(arg0);
    }
    if (Input_IsFinishPressed(0) != 0 && NameKeyboard_CanFinish(arg0) != 0 && ((VObj22D454 *)arg0)->vfB8(0) != 0) {
        NameKeyboard_Store((VObj22E1A8 *)arg0);
        Sound_PlayEffect(Engine_GetSound(), 0x1001);
        Screen_SetState(arg0, 7);
    }
}

#pragma cplusplus on
#pragma opt_common_subs off
/* Buttons while one of the three names or OK is being chosen. */
extern "C" void NameKeyboard_UpdateTabs(void *arg0) {
    if (Input_IsAcceptPressed(0) != 0) {
        switch (ListCursor_GetIndex(((NameKeyboard *)arg0)->obj2B5C)) {
        case 0:
        case 1:
        case 2: {
            s32 sel = ListCursor_GetIndex(((NameKeyboard *)arg0)->obj2B5C);
            NameKeyboard_SetFocus(arg0, 1);
            NameKeyboard_SelectText(arg0, sel);
            if (sel == 0 || sel == 1) {
                NameKeyboard_EnableSideButton((u8 *)arg0, 0xFF, 0);
                NameKeyboard_EnableSideButton((u8 *)arg0, 0x101, 0);
                NameKeyboard_EnableSideButton((u8 *)arg0, 1, 0);
                ListCursor_SetIndex(((NameKeyboard *)arg0)->obj2BC8, 0);
            } else {
                ListCursor_SetIndex(((NameKeyboard *)arg0)->obj2BC8, 0);
            }
            NameKeyboard_DrawCursor(arg0);
            NameKeyboard_ShowSidePreview(arg0);
            NameKeyboard_KeepText((u8 *)arg0);
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
            break;
        }
        case 3:
            if (((VObj22D454 *)arg0)->vfB8(3) != 0) {
                NameKeyboard_Store((VObj22E1A8 *)arg0);
                Sound_PlayEffect(Engine_GetSound(), 0x1001);
                Screen_SetState(arg0, 7);
            } else {
                Sound_PlayEffect(Engine_GetSound(), 0x1003);
            }
            break;
        }
    } else if (Input_IsCancelPressed(0) != 0) {
        if (((VObj22D454 *)arg0)->vfBC() != 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x1002);
            Screen_SetState(arg0, 7);
        } else {
            Sound_PlayEffect(Engine_GetSound(), 0x1003);
        }
    } else if (Input_IsUpPressed(0) != 0) {
        ListCursor_MoveUp(((NameKeyboard *)arg0)->obj2B5C);
        NameKeyboard_DrawCursor(arg0);
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    } else if (Input_IsDownPressed(0) != 0) {
        ListCursor_MoveDown(((NameKeyboard *)arg0)->obj2B5C);
        NameKeyboard_DrawCursor(arg0);
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    }
}

#pragma cplusplus on
#pragma optimize_for_size on
/* Buttons on the options beside the keyboard: kind of letter, list of names, delete and OK. */
extern "C" void NameKeyboard_UpdateSideButtons(void *arg0) {
    s32 Text_HasSmallSymbols(u16 *);
    s32 Text_HasSpecialLetters(u16 *);
    s32 NameKeyboard_IsSideButtonEnabled(u8 *, s32);
    s32 Input_IsRightPressed(s32);
    s32 Input_IsLeftPressed(s32);
    void NameList_GoToStart(void *);
    void NameList_GoToRight(void *);
    void fn_1_E4000(void *, void *);
    void TextField_Clear(void *);
    void TextField_MarkCells(u8 *, s32, s32);
    void TextField_UnmarkCells(u8 *);
    void TextField_SetLimit(void *, s32);
    s32 sel = ListCursor_GetIndex(((NameKeyboard *)arg0)->obj2BC8);

    if (Input_IsAcceptPressed(0) != 0) {
        switch (sel) {
        case 0xFF:
        case 0x100:
        case 0x101:
        case 0:
            if (NameKeyboard_IsSideButtonEnabled((u8 *)arg0, sel) != 0) {
                NameKeyboard_SetFocus(arg0, 2);
                Keyboard_GoToFirstColumn((u8 *)fn_1_CA6F4(arg0));
                Sound_PlayEffect(Engine_GetSound(), 0x1001);
            } else {
                Sound_PlayEffect(Engine_GetSound(), 0x1003);
            }
            break;
        case 1:
            if (NameKeyboard_IsSideButtonEnabled((u8 *)arg0, 1) != 0) {
                NameKeyboard_SetFocus(arg0, 3);
                NameList_GoToStart(((NameKeyboard *)arg0)->obj2CE0);
                NameKeyboard_DrawCursor(arg0);
                Sound_PlayEffect(Engine_GetSound(), 0x1001);
            } else {
                Sound_PlayEffect(Engine_GetSound(), 0x1003);
            }
            break;
        case 2:
            if (fn_1_22FA40(arg0) != 0) {
                Sound_PlayEffect(Engine_GetSound(), 0x1005);
            }
            NameKeyboard_DeleteLetter(arg0);
            break;
        case 3:
            NameKeyboard_SetFocus(arg0, 0);
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
            break;
        }
    } else if (Input_IsCancelPressed(0) != 0) {
        if (sel == 3) {
            if (((NameKeyboard *)arg0)->unk2C38 == 2) {
                NameKeyboard_SetListName((u8 *)arg0, 0);
            }
            if (Text_IsAllIcons((u16 *)((u8 *)&((NameKeyboard *)arg0)->unk2CC2)) != 0) {
                TextField_Clear((void *)NameKeyboard_GetTextField(arg0));
                NameKeyboard_SetListName((u8 *)arg0, (u8 *)&((NameKeyboard *)arg0)->unk2CC2);
            } else {
                if (((NameKeyboard *)arg0)->unk2C38 == 2) {
                    void *input = ((NameKeyboard *)arg0)->unk2C98;
                    if (Text_HasSmallSymbols((u16 *)((u8 *)&((NameKeyboard *)arg0)->unk2CC2)) != 0 || Text_HasSpecialLetters((u16 *)((u8 *)&((NameKeyboard *)arg0)->unk2CC2)) != 0) {
                        TextField_SetLimit(input, 6);
                        TextField_MarkCells((u8 *)input, 6, 4);
                    } else {
                        TextField_SetLimit(input, 10);
                        TextField_UnmarkCells((u8 *)input);
                    }
                }
                fn_1_E4000((void *)NameKeyboard_GetTextField(arg0), (u8 *)&((NameKeyboard *)arg0)->unk2CC2);
            }
            if (((NameKeyboard *)arg0)->unk2C38 == 0) {
                ((VObj22F034 *)((NameKeyboard *)arg0)->unk2C9C)->vf40((u8 *)&((NameKeyboard *)arg0)->unk2CC2);
            } else if (((NameKeyboard *)arg0)->unk2C38 == 1) {
                ((VObj22F034 *)((NameKeyboard *)arg0)->unk2CA0)->vf40((u8 *)&((NameKeyboard *)arg0)->unk2CC2);
            } else if (((NameKeyboard *)arg0)->unk2C38 == 2) {
                ((VObj22F034 *)((NameKeyboard *)arg0)->unk2CA8)->vf4C((u8 *)&((NameKeyboard *)arg0)->unk2CC2, 0, 6);
            }
            NameKeyboard_SetFocus(arg0, 0);
        } else {
            ListCursor_SetIndex(((NameKeyboard *)arg0)->obj2BC8, 3);
            NameKeyboard_DrawCursor(arg0);
            NameKeyboard_ShowSidePreview(arg0);
        }
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
    } else if (Input_IsLeftPressed(0) != 0) {
        switch (sel) {
        case 0xFF:
        case 0x100:
        case 0x101:
        case 0:
            if (NameKeyboard_IsSideButtonEnabled((u8 *)arg0, sel) != 0) {
                Sound_PlayEffect(Engine_GetSound(), 0x1000);
                NameKeyboard_SetFocus(arg0, 2);
                Keyboard_GoToLastColumn((u8 *)fn_1_CA6F4(arg0));
            }
            break;
        case 1:
            if (NameKeyboard_IsSideButtonEnabled((u8 *)arg0, 1) != 0) {
                Sound_PlayEffect(Engine_GetSound(), 0x1000);
                NameKeyboard_SetFocus(arg0, 3);
                NameList_GoToRight(((NameKeyboard *)arg0)->obj2CE0);
                NameKeyboard_DrawCursor(arg0);
            }
            break;
        }
    } else if (Input_IsRightPressed(0) != 0) {
        switch (sel) {
        case 0xFF:
        case 0x100:
        case 0x101:
        case 0:
            if (NameKeyboard_IsSideButtonEnabled((u8 *)arg0, sel) != 0) {
                Sound_PlayEffect(Engine_GetSound(), 0x1000);
                NameKeyboard_SetFocus(arg0, 2);
                Keyboard_GoToFirstColumn((u8 *)fn_1_CA6F4(arg0));
            }
            break;
        case 1:
            if (NameKeyboard_IsSideButtonEnabled((u8 *)arg0, 1) != 0) {
                Sound_PlayEffect(Engine_GetSound(), 0x1000);
                NameKeyboard_SetFocus(arg0, 3);
                NameList_GoToStart(((NameKeyboard *)arg0)->obj2CE0);
                NameKeyboard_DrawCursor(arg0);
            }
            break;
        }
    } else if (Input_IsUpPressed(0) != 0) {
        ListCursor_MoveUp(((NameKeyboard *)arg0)->obj2BC8);
        NameKeyboard_DrawCursor(arg0);
        NameKeyboard_ShowSidePreview(arg0);
        Sound_PlayEffect(Engine_GetSound(), 0x1004);
    } else if (Input_IsDownPressed(0) != 0) {
        ListCursor_MoveDown(((NameKeyboard *)arg0)->obj2BC8);
        NameKeyboard_DrawCursor(arg0);
        NameKeyboard_ShowSidePreview(arg0);
        Sound_PlayEffect(Engine_GetSound(), 0x1004);
    }
}
#pragma optimize_for_size reset
#pragma cplusplus reset

#pragma opt_common_subs reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma optimize_for_size on
/* Tells whether a text has any of the letters 11B to 16C. */
s32 Text_HasSmallSymbols(u16 *arg0) {
    while (*arg0 != 0xFFFF) {
        if ((u16)(*arg0 + 0xFEE5) <= 0x51) {
            return 1;
        }
        arg0++;
    }
    return 0;
}

/* Tells whether a text has any letter from 2C2 on. */
s32 Text_HasSpecialLetters(u16 *arg0) {
    while (*arg0 != 0xFFFF) {
        if (*arg0 >= 0x2C2) {
            return 1;
        }
        arg0++;
    }
    return 0;
}

#pragma optimize_for_size reset
#pragma cplusplus on
/* Buttons on the list of ready made short names; tells when it is over. */
extern "C" s32 NameKeyboard_UpdateNameList(void *arg0) {
    s32 Input_IsRightPressed(s32);
    s32 Input_IsLeftPressed(s32);
    void TextField_Clear(void *);
    void NameKeyboard_FillNameList(void *);
    s32 done = 0;

    if (Input_IsUpPressed(0) != 0) {
        if (--((NameKeyboard *)arg0)->unk2ED4 < 0) {
            ((NameKeyboard *)arg0)->unk2ED4 = 4;
            if (--((NameKeyboard *)arg0)->unk2EDA < 0) {
                ((NameKeyboard *)arg0)->unk2EDA = ((NameKeyboard *)arg0)->unk2EDC - 1;
            }
            NameKeyboard_FillNameList(arg0);
        }
        NameKeyboard_DrawCursor(arg0);
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    } else if (Input_IsDownPressed(0) != 0) {
        if (++((NameKeyboard *)arg0)->unk2ED4 > 4) {
            ((NameKeyboard *)arg0)->unk2ED4 = 0;
            if (++((NameKeyboard *)arg0)->unk2EDA > ((NameKeyboard *)arg0)->unk2EDC - 1) {
                ((NameKeyboard *)arg0)->unk2EDA = 0;
            }
            NameKeyboard_FillNameList(arg0);
        }
        NameKeyboard_DrawCursor(arg0);
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    } else if (Input_IsLeftPressed(0) != 0) {
        if (--((NameKeyboard *)arg0)->unk2ED0 < 0) {
            ((NameKeyboard *)arg0)->unk2ED0 = 2;
            done = 1;
        }
        NameKeyboard_DrawCursor(arg0);
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    } else if (Input_IsRightPressed(0) != 0) {
        if (++((NameKeyboard *)arg0)->unk2ED0 > 2) {
            ((NameKeyboard *)arg0)->unk2ED0 = 0;
            done = 1;
        }
        NameKeyboard_DrawCursor(arg0);
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    } else if (Input_IsAcceptPressed(0) != 0) {
        s32 index = ((NameKeyboard *)arg0)->unk2ED0 + ((NameKeyboard *)arg0)->unk2ED4 * 3 + ((NameKeyboard *)arg0)->unk2EDA * 15;
        if (index < ((NameKeyboard *)arg0)->unk2ED8) {
            void *text = (void *)lbl_1_data_600D0[index];
            ((VObj22F034 *)((NameKeyboard *)arg0)->unk2CA8)->vf4C(text, 0, 6);
            NameKeyboard_SetListName((u8 *)arg0, text);
            TextField_Clear((void *)NameKeyboard_GetTextField(arg0));
            ListCursor_SetIndex(((NameKeyboard *)arg0)->obj2BC8, 3);
            NameKeyboard_DrawCursor(arg0);
            NameKeyboard_ShowSidePreview(arg0);
            NameKeyboard_SetFocus(arg0, 1);
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
            done = 1;
        } else {
            Sound_PlayEffect(Engine_GetSound(), 0x1003);
        }
    } else if (Input_IsCancelPressed(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
        done = 1;
    }
    return done;
}
#pragma cplusplus reset

#pragma optimize_for_size reset

#pragma cplusplus on
/* Leaves the screen of the names for the one before. */
extern "C" int NameKeyboard_GoBack(VObjC0_22 *self) {
    self->vfC0((void *)0x1A1, 0);
    return 1;
}
#pragma cplusplus reset

/* Writes the chosen letter; when the text is full passes to the side buttons. */
void NameKeyboard_TypeLetter(void *arg0, s32 arg1) {
    s32 a = TextField_GetCursor((void *)NameKeyboard_GetTextField(arg0));
    s32 b;
    TextField_TypeChar((void *)NameKeyboard_GetTextField(arg0), (u16 *)arg1);
    fn_1_22FB2C(arg0);
    b = TextField_GetCursor((void *)NameKeyboard_GetTextField(arg0));
    if (b == fn_1_E44F8(NameKeyboard_GetTextField(arg0)) - 1 && b == a) {
        ListCursor_SetIndex(((NameKeyboard *)arg0)->obj2BC8, 3);
        NameKeyboard_DrawCursor(arg0);
        NameKeyboard_ShowSidePreview(arg0);
        NameKeyboard_SetFocus(arg0, 1);
    }
    NameKeyboard_ShowText(arg0);
}

extern s32 Keyboard_IsShowingVariants(void *);
extern void Keyboard_SetLetterSet(void *, s32);
extern void NameKeyboard_SetFocus(void *, s32);
/* Goes out of the keyboard: to its other part, or to the side buttons. */
void NameKeyboard_LeaveLetters(void *arg0) {
    if (Keyboard_IsShowingVariants(fn_1_CA6F4(arg0))) {
        Keyboard_SetLetterSet(fn_1_CA6F4(arg0), 3);
    } else {
        NameKeyboard_SetFocus(arg0, 1);
    }
}

extern void TextField_EraseAt(void *, s32);
extern void TextField_CursorLeft(void *);
extern void NameKeyboard_ShowText(NameKeyboard *);
/* Erases the letter under the cursor and steps back. */
void NameKeyboard_DeleteLetter(void *arg0) {
    u16 v = *(u16 *)TextField_GetChars(NameKeyboard_GetTextField(arg0));
    s32 n = TextField_GetCursor((void *)NameKeyboard_GetTextField(arg0));
    TextField_EraseAt((void *)NameKeyboard_GetTextField(arg0), n);
    if (n > 0) {
        TextField_CursorLeft((void *)NameKeyboard_GetTextField(arg0));
        Sound_PlayEffect(Engine_GetSound(), 0x1005);
    } else if (n == 0 && v != 0xFFFF && v != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1005);
    }
    NameKeyboard_ShowText(arg0);
}

#pragma cplusplus on
/* Keeps the names written, each screen in its own way. */
extern "C" void NameKeyboard_Store(VObj22E1A8 *self) { self->vfEC(); }
#pragma cplusplus reset

void fn_1_22E1B8(void) {
}

/* Tells whether the start button may finish the screen; if a text is open, closes it first. */
s32 NameKeyboard_CanFinish(u8 *arg0) {
    if (((NameKeyboard *)arg0)->unk2C34 == 0) {
        return 1;
    }
    Sound_PlayEffect(Engine_GetSound(), 0x1001);
    NameKeyboard_SetFocus(arg0, 0);
    return 0;
}

#pragma cplusplus on
#pragma pool_data off
/* Makes the pieces of the screen of the names. */
extern "C" void NameKeyboard_BuildParts(void *self) {
    u8 *arg0 = (u8 *)self;
    void *o;
    ((VObj22E214Self *)arg0)->vfF0();
    NameKeyboard_BuildPanel(arg0);
    NameKeyboard_BuildTexts(arg0);
    NameKeyboard_BuildNameList(arg0);
    NameKeyboard_BuildTabs(arg0);
    NameKeyboard_BuildSideButtons(arg0);
    o = CursorFrame_New((void *)Screen_GetLayer(arg0, 0xB), 6);
    ((NameKeyboard *)arg0)->unk2B54 = o;
    Pane_SetRoot(o, 0);
    CursorFrame_SetSize(((NameKeyboard *)arg0)->unk2B54, 95.0f, 27.0f);
    (((VObj22E214 *)((NameKeyboard *)arg0)->unk2B54))->vf10(0);
    o = CursorFrame_New((void *)Screen_GetLayer(arg0, 0xC), 6);
    ((NameKeyboard *)arg0)->unk2B50 = o;
    Pane_SetRoot(o, 0);
    CursorFrame_SetSize(((NameKeyboard *)arg0)->unk2B50, 147.0f, 27.0f);
    (((VObj22E214 *)((NameKeyboard *)arg0)->unk2B50))->vf10(0);
}
#pragma pool_data on
#pragma cplusplus reset

extern void NameKeyboard_SelectText(void *, s32);
#pragma cplusplus on
/* Starts the screen of the names on its first tab, with the names it had. */
extern "C" void NameKeyboard_Start(void *arg0) {
    NameKeyboard_SetFocus(arg0, 0);
    NameKeyboard_SelectText(arg0, 0);
    ((VObj22E1A8 *)arg0)->vfE8();
}
#pragma cplusplus reset

void fn_1_22E368(void) {
}

extern void Screen_AddTitle(void *, s32, s32);
/* Puts the title of the screen of the names. */
void NameKeyboard_AddTitle(void *arg0) {
    Screen_AddTitle(arg0, FILE_env_nameentry, 0x4002BD08);
}

#pragma cplusplus on
extern "C" void Panel_SetPalette(void *, s32);
extern "C" void Screen_AddPictureGroup(void *, s32, s32, s32);
extern "C" void Screen_AddPicture(void *, s32, s32, s32);
extern "C" void *Label_Add(void *, s32, u16);
extern "C" void *PlayerPlate_New(void *, s32);
#pragma pool_data off
/* Makes the panel where the three names are shown. */
extern "C" void NameKeyboard_BuildPanel(void *self) {
    u8 *arg0 = (u8 *)self;
    f32 pos[2] __attribute__((aligned(16)));

    Math_ClearVec4(pos);
    Layout_LoadPoint(pos, FILE_env_nameentry, 0x400000B0);
    ((NameKeyboard *)arg0)->unk2B58 = Screen_CreatePanel((void *)Screen_GetLayer(arg0, 5), 0);
    Pane_SetRoot(((NameKeyboard *)arg0)->unk2B58, 0);
    (((VObj22E37C *)((NameKeyboard *)arg0)->unk2B58))->vf3C(446.0f, 120.0f);
    Pane_SetPosXY(((NameKeyboard *)arg0)->unk2B58, pos[0], pos[1]);
    Panel_SetPalette(((NameKeyboard *)arg0)->unk2B58, 3);
    Screen_AddPictureGroup(arg0, FILE_env_nameentry, 0x40000DCC, 0xC);
    Screen_AddPicture(arg0, FILE_env_nameentry, 0x40000BB4, 0xC);

    Layout_LoadPoint(pos, FILE_env_nameentry, 0x400000BC);
    ((NameKeyboard *)arg0)->unk2C9C = Label_Add((void *)Screen_GetLayer(arg0, 0xC), 0xF, lbl_1_rodata_14CE8);
    Pane_SetRoot(((NameKeyboard *)arg0)->unk2C9C, 0);
    Pane_SetPosXY(((NameKeyboard *)arg0)->unk2C9C, pos[0], (-5.0f) + pos[1]);

    Layout_LoadPoint(pos, FILE_env_nameentry, 0x400000C4);
    ((NameKeyboard *)arg0)->unk2CA0 = Label_Add((void *)Screen_GetLayer(arg0, 0xC), 0xF, lbl_1_rodata_14CE8);
    Pane_SetRoot(((NameKeyboard *)arg0)->unk2CA0, 0);
    Pane_SetPosXY(((NameKeyboard *)arg0)->unk2CA0, pos[0], (-5.0f) + pos[1]);

    ((NameKeyboard *)arg0)->unk2CA8 = PlayerPlate_New((void *)Screen_GetLayer(arg0, 0xC), 1);
    Pane_SetRoot(((NameKeyboard *)arg0)->unk2CA8, 0);
    Pane_SetPosXY(((NameKeyboard *)arg0)->unk2CA8, 199.0f, 125.0f);
    PlayerPlate_SetBackVisible(((NameKeyboard *)arg0)->unk2CA8, 0);
}
#pragma pool_data on
#pragma cplusplus reset

extern void *Picture_AddFromFile(void *, s32, u32, s32);
#pragma cplusplus on
/* Makes the four options at the top: the three names and OK. */
extern "C" void NameKeyboard_BuildTabs(u8 *arg0) {
    s32 tbl[4] = { 0x4002BA68, 0x4002BAB0, 0x4002BAF8, 0x4002BB40 };
    s32 i;
    for (i = 0; i < 4; i++) {
        ((VObj22FCAC *)(arg0 + 0x2C74))->vf10((s32)Picture_AddFromFile((void *)Screen_GetLayer(arg0, 0xC), FILE_env_nameentry, tbl[i], 0));
    }
    ListCursor_InitLine(((NameKeyboard *)arg0)->obj2B5C, 4, 0, 0);
}

#pragma use_lmw_stmw on
/* Makes the four buttons beside the keyboard, each with the picture that greys it. */
extern "C" void NameKeyboard_BuildSideButtons(void *self) {
    s32 tbl[4] = { 0x4002BBB8, 0x4002BC00, 0x4002BC48, 0x4002BC90 };
    void *tex;
    VObj22FCAC *icon;
    VObj22FCAC *label;
    s32 i;
    u8 *arg0 = (u8 *)self;
    f32 w;
    f32 h;
    ((NameKeyboard *)arg0)->unk2CA4 = SurfBuilder_Create(0x40);
    SurfBuilder_AddGroup(((NameKeyboard *)arg0)->unk2CA4, FILE_env_nameentry, 0x40000ED0);
    tex = SurfBuilder_Build(((NameKeyboard *)arg0)->unk2CA4, 1);
    for (i = 0; i < 4; i++) {
        icon = (VObj22FCAC *)Picture_AddFromFile((void *)Screen_GetLayer(arg0, 0xB), FILE_env_nameentry, tbl[i], 0);
        ((VObj22FCAC *)(arg0 + 0x2C3C))->vf10((s32)icon);
        h = Pane_GetY(icon);
        w = Pane_GetX(icon);
        label = (VObj22FCAC *)Picture_AddFromImageAt((void *)Screen_GetLayer(arg0, 0xB), tex, w, h);
        label->vf10(0);
        ((VObj22FCAC *)(arg0 + 0x2C58))->vf10((s32)label);
    }
    ListCursor_InitLine(((NameKeyboard *)arg0)->obj2BC8, 4, 0, 0);
}
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
/* Makes the keyboard and the three text boxes, with 14, 14 and 10 letters. */
extern "C" void NameKeyboard_BuildTexts(void *arg0) {
    f32 pos[2] __attribute__((aligned(16)));
    s32 *p2;
    const s32 *p1;
    u8 *p0;
    void *p;
    s32 i;

    Math_ClearVec4(pos);
    p = (void *)Screen_GetLayer(arg0, 4);
    KeyboardScreen_CreatePanels(arg0, p, 0);
    KeyboardScreen_CreateKeyboard(arg0, p, 0);
    KeyboardScreen_CreateCursorIcons(arg0, p, 0xE);
    KeyboardScreen_CreateButtonPictures(arg0, p, 0xE);
    p2 = lbl_1_data_60164;
    p1 = lbl_1_rodata_1AD5C;
    p0 = (u8 *)arg0;
    for (i = 0; i < 3; i++, p2++, p1++, p0 += 4) {
        VObj22FCAC *obj = (VObj22FCAC *)KeyboardScreen_CreateTextField(arg0, p, *p1, *p2);
        *(VObj22FCAC **)((u8 *)&((NameKeyboard *)p0)->unk2C90) = obj;
        obj->vf10(0);
    }
}

extern "C" void CursorFrame_SetKind(void *, s32);
extern "C" void *ScrollBar_Add(void *, void *, s32, s32, s32, s32, s32, s32, f32);
#pragma fp_contract off
/* Makes the list of ready made short names with its scroll bar. */
extern "C" void NameKeyboard_BuildNameList(void *self) {
    u8 *list;
    u8 *arg0 = (u8 *)self;
    f32 origin[4] __attribute__((aligned(16)));
    f32 right[4] __attribute__((aligned(16)));
    f32 below[4] __attribute__((aligned(16)));
    f32 barTop[4] __attribute__((aligned(16)));
    f32 barEnd[4] __attribute__((aligned(16)));
    f32 dx;
    f32 dy;

    Math_ClearVec4(origin);
    Math_ClearVec4(right);
    Math_ClearVec4(below);
    Layout_LoadPoint(origin, FILE_env_nameentry, 0x400000EC);
    Layout_LoadPoint(right, FILE_env_nameentry, 0x400000F0);
    Layout_LoadPoint(below, FILE_env_nameentry, 0x400000F8);
    dx = right[0] - origin[0];
    dy = below[1] - origin[1];

    Screen_AttachNode(((NameKeyboard *)arg0)->obj2CE0, (void *)Screen_GetLayer(arg0, 4));
    Pane_SetRoot(((NameKeyboard *)arg0)->obj2CE0, 0);
    ((VObj22FCAC *)(((NameKeyboard *)arg0)->obj2CE0))->vf10(0);
    list = ((NameKeyboard *)arg0)->obj2CE0;

    ((NameKeyboard *)arg0)->unk2DC4 = SurfBuilder_Create(0x40);
    for (s32 i = 0; i < 15; i++) {
        SurfBuilder_AddGroupAt(((NameKeyboard *)arg0)->unk2DC4, FILE_env_nameentry, 0x4000108C, (s16)(origin[0] + dx * (f32)(i % 3)),
                    (s16)(origin[1] + dy * (f32)(i / 3)));
    }
    Screen_AttachNode(((NameKeyboard *)arg0)->obj2DD0, list);
    Pane_SetRoot(((NameKeyboard *)arg0)->obj2DD0, 0);
    Picture_SetData(((NameKeyboard *)arg0)->obj2DD0, SurfBuilder_Build(((NameKeyboard *)arg0)->unk2DC4, 1));

    for (s32 i = 0; i < 15; i++) {
        VObj22FCAC *item = (VObj22FCAC *)PlayerPlate_New(list, 1);
        Pane_SetRoot(item, 0);
        PlayerPlate_SetBackVisible(item, 0);
        Pane_SetPosXY(item, origin[0] + dx * (f32)(i % 3), 2.0f + (origin[1] + dy * (f32)(i / 3)));
        item->vf10(0);
        ((VObj22FCAC *)(((NameKeyboard *)arg0)->obj2EE0))->vf10((s32)item);
    }

    void *cursor = CursorFrame_New(list, 1);
    ((NameKeyboard *)arg0)->unk2DC0 = cursor;
    CursorFrame_SetKind(cursor, 2);
    Pane_SetRoot(((NameKeyboard *)arg0)->unk2DC0, 0);
    (((VObj22FCAC *)((NameKeyboard *)arg0)->unk2DC0))->vf10(0);

    ((NameKeyboard *)arg0)->unk2ED8 = 37;
    s32 count = ((NameKeyboard *)arg0)->unk2ED8;
    if (count > 15) {
        count = 15;
    }
    for (s32 i = 0; i < count; i++) {
        VObj22ECD0Item *item = ((VObj22ECD0List *)(((NameKeyboard *)arg0)->obj2EE0))->vf14(i);
        item->vf10(1);
        item->vf4C((void *)lbl_1_data_600D0[i], 0, 6);
    }
    ((NameKeyboard *)arg0)->unk2EDC = (((NameKeyboard *)arg0)->unk2ED8 + 14) / 15;

    Math_ClearVec4(barTop);
    Math_ClearVec4(barEnd);
    Layout_LoadPoint(barTop, FILE_env_keyboard, 0x400001B8);
    Layout_LoadPoint(barEnd, FILE_env_keyboard, 0x400001BC);
    void *bar = ScrollBar_Add(arg0, list, ((NameKeyboard *)arg0)->unk2EDC * 5, 5, 4, (s32)(barEnd[1] - barTop[1]), 0, 0, 0.125f);
    Pane_SetRoot(fn_1_10D1C(bar), 0);
    ScrollBar_SetPos(bar, barTop[0], barTop[1]);
    ((NameKeyboard *)arg0)->unk2DC8 = bar;
}
#pragma fp_contract reset

#pragma cplusplus on
#pragma use_lmw_stmw on
/* Writes the present page of ready made short names. */
extern "C" void NameKeyboard_FillNameList(void *arg0) {
    s32 base, i, idx;
    u8 *p = (u8 *)arg0;
    ((VObj22ECD0List *)(((NameKeyboard *)p)->obj2EE0))->vf1C(0);
    base = ((NameKeyboard *)p)->unk2EDA * 15;
    for (i = 0; ; ) {
        VObj22ECD0Item *item;
        idx = base + i;
        if (idx > ((NameKeyboard *)p)->unk2ED8 - 1) break;
        item = ((VObj22ECD0List *)(p + 0x2EE0))->vf14(i);
        item->vf10(1);
        item->vf4C((void *)lbl_1_data_600D0[idx], 0, 6);
        i++;
        if (i >= 15) break;
    }
    if (((NameKeyboard *)p)->unk2EDC > 1) {
        ScrollBar_SetPosition(((NameKeyboard *)p)->unk2DC8, ((NameKeyboard *)p)->unk2EDA * 5 + 4, 1);
    }
}

/* Puts the cursor on what is chosen in the screen of the names. */
extern "C" void NameKeyboard_DrawCursor(void *self) {
    void CursorFrame_SetStill(void *, s32);
    u8 *arg0 = (u8 *)self;
    f32 pos[4] __attribute__((aligned(16)));

    (((VObj22FCAC *)((NameKeyboard *)arg0)->unk2B50))->vf10(0);
    (((VObj22FCAC *)((NameKeyboard *)arg0)->unk2B54))->vf10(0);
    Math_ClearVec4(pos);
    if (((NameKeyboard *)arg0)->unk2C34 == 0) {
        f32 cursor[4] __attribute__((aligned(16)));
        (((VObj22FCAC *)((NameKeyboard *)arg0)->unk2B50))->vf10(1);
        CursorFrame_SetStill(((NameKeyboard *)arg0)->unk2B50, 0);
        Pane_GetWorldPos(cursor, ((VObj22ECD0List *)(((NameKeyboard *)arg0)->obj2C74))->vf14(ListCursor_GetIndex(((NameKeyboard *)arg0)->obj2B5C)));
        Math_CopyVec4_F118(pos, cursor);
        Pane_SetPosXY(((NameKeyboard *)arg0)->unk2B50, pos[0], pos[1]);
    } else if (((NameKeyboard *)arg0)->unk2C34 == 1) {
        f32 cursor[4] __attribute__((aligned(16)));
        (((VObj22FCAC *)((NameKeyboard *)arg0)->unk2B50))->vf10(1);
        CursorFrame_SetStill(((NameKeyboard *)arg0)->unk2B50, 1);
        (((VObj22FCAC *)((NameKeyboard *)arg0)->unk2B54))->vf10(1);
        CursorFrame_SetStill(((NameKeyboard *)arg0)->unk2B54, 0);
        Pane_GetWorldPos(cursor, ((VObj22ECD0List *)(((NameKeyboard *)arg0)->obj2C3C))->vf14(ListCursor_GetIndex(((NameKeyboard *)arg0)->obj2BC8)));
        Math_CopyVec4_F118(pos, cursor);
        Pane_SetPosXY(((NameKeyboard *)arg0)->unk2B54, pos[0], pos[1]);
    } else if (((NameKeyboard *)arg0)->unk2C34 == 2) {
        (((VObj22FCAC *)((NameKeyboard *)arg0)->unk2B50))->vf10(1);
        CursorFrame_SetStill(((NameKeyboard *)arg0)->unk2B50, 1);
        (((VObj22FCAC *)((NameKeyboard *)arg0)->unk2B54))->vf10(1);
        CursorFrame_SetStill(((NameKeyboard *)arg0)->unk2B54, 1);
    } else if (((NameKeyboard *)arg0)->unk2C34 == 3) {
        f32 cursor[4] __attribute__((aligned(16)));
        (((VObj22FCAC *)((NameKeyboard *)arg0)->unk2B50))->vf10(1);
        CursorFrame_SetStill(((NameKeyboard *)arg0)->unk2B50, 1);
        (((VObj22FCAC *)((NameKeyboard *)arg0)->unk2DC0))->vf10(1);
        Pane_GetWorldPos(cursor, ((VObj22ECD0List *)(((NameKeyboard *)arg0)->obj2EE0))->vf14(((NameKeyboard *)arg0)->unk2ED0 + ((NameKeyboard *)arg0)->unk2ED4 * 3));
        Math_CopyVec4_F118(pos, cursor);
        Pane_SetPosXY(((NameKeyboard *)arg0)->unk2DC0, pos[0], pos[1]);
    }
}

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma use_lmw_stmw reset
/* Shows on the panel the name as it is being written. */
extern "C" void NameKeyboard_ShowText(NameKeyboard *self) {
    void *data;
    s32 mode;

    data = TextField_GetChars(NameKeyboard_GetTextField(self));
    if (self->unk2C38 == 2) {
        NameKeyboard_SetListName((u8 *)self, 0);
    }

    mode = self->unk2C38;
    if (mode == 0) {
        ((VObj22F034 *)((NameKeyboard *)self)->unk2C9C)->vf40(data);
    } else if (mode == 1) {
        ((VObj22F034 *)((NameKeyboard *)self)->unk2CA0)->vf40(data);
    } else if (mode == 2) {
        ((VObj22F034 *)((NameKeyboard *)self)->unk2CA8)->vf4C(data, 0, 6);
    }
}

#pragma cplusplus on
extern "C" void Keyboard_ShowFrame(void *, s32);
extern "C" void fn_1_CC690(void *, s32);
extern "C" void Keyboard_ShowCursors(void *, s32);
extern "C" void TextField_ShowCursor(void *, s32);
extern "C" void fn_1_E4188(void *, s32);
extern "C" void CursorFrame_SetStill(void *, s32);
extern "C" void NameList_ShowCursor(fn_1_22FC58_Holder *);
/* Passes the cursor to the tabs, the side buttons, the keyboard or the list of names. */
extern "C" void NameKeyboard_SetFocus(void *p, s32 arg1) {
    u8 *arg0 = (u8 *)p;
    ((NameKeyboard *)arg0)->unk2C34 = arg1;
    if (arg1 == 2) {
        Keyboard_ShowFrame(fn_1_CA6F4(arg0), 1);
        fn_1_CC690(fn_1_CA6F4(arg0), 1);
        Keyboard_ShowCursors(fn_1_CA6F4(arg0), 1);
        TextField_ShowCursor((void *)NameKeyboard_GetTextField(arg0), 1);
    } else if (arg1 == 1) {
        Keyboard_ShowFrame(fn_1_CA6F4(arg0), 0);
        TextField_ShowCursor((void *)NameKeyboard_GetTextField(arg0), 1);
        NameKeyboard_ShowSidePreview(arg0);
    } else if (arg1 == 0) {
        Keyboard_ShowFrame(fn_1_CA6F4(arg0), 0);
        fn_1_CC690(fn_1_CA6F4(arg0), 0);
        Keyboard_ShowCursors(fn_1_CA6F4(arg0), 0);
        TextField_ShowCursor((void *)NameKeyboard_GetTextField(arg0), 0);
        fn_1_E4188((void *)NameKeyboard_GetTextField(arg0), 0);
        NameKeyboard_EnableSideButton(arg0, 0xFF, 1);
        NameKeyboard_EnableSideButton(arg0, 0x101, 1);
        NameKeyboard_EnableSideButton(arg0, 1, 1);
    } else if (arg1 == 3) {
        Keyboard_ShowFrame(fn_1_CA6F4(arg0), 0);
        fn_1_CC690(fn_1_CA6F4(arg0), 0);
        Keyboard_ShowCursors(fn_1_CA6F4(arg0), 0);
        (((VObj22FCAC *)((NameKeyboard *)arg0)->unk2B54))->vf10(1);
        CursorFrame_SetStill(((NameKeyboard *)arg0)->unk2B54, 1);
        TextField_ShowCursor((void *)NameKeyboard_GetTextField(arg0), 0);
        NameList_ShowCursor((fn_1_22FC58_Holder *)(((NameKeyboard *)arg0)->obj2CE0));
    }
    NameKeyboard_DrawCursor(arg0);
}
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
/* Chooses which of the three names is being written. */
extern "C" void NameKeyboard_SelectText(void *arg0, s32 arg1) {
    s32 i;
    s32 v;
    for (i = 0; i < 3; i++) {
        (*(VObj22FCAC **)((u8 *)arg0 + i * 4 + 0x2C90))->vf10(0);
    }
    (*(VObj22FCAC **)((u8 *)arg0 + arg1 * 4 + 0x2C90))->vf10(1);
    v = lbl_1_rodata_1AD5C[arg1];
    KeyboardScreen_PlaceCursorIcons(arg0, v);
    KeyboardScreen_PlaceButtonPictures(arg0, v);
    ((NameKeyboard *)arg0)->unk2C38 = arg1;
}
#pragma cplusplus reset

#pragma dont_inline on
/* Gives the text box of the name being written. */
s32 NameKeyboard_GetTextField(void *arg0) {
    return ((s32 *)((u8 *)&((NameKeyboard *)arg0)->unk2C90))[((NameKeyboard *)arg0)->unk2C38];
}

#pragma cplusplus on
/* Lights or greys one of the side buttons. */
extern "C" void NameKeyboard_EnableSideButton(u8 *arg0, s32 arg1, s32 arg2) {
    if (arg1 <= 4) {
        ((VObj22F370 *)(((NameKeyboard *)arg0)->obj2C58))->vf14()->vf10(arg2 == 0);
    }
}

#pragma cplusplus on
/* Tells whether one of the side buttons can be chosen. */
extern "C" s32 NameKeyboard_IsSideButtonEnabled(u8 *arg0, s32 arg1) {
    if (arg1 > 4) {
        return 0;
    }
    return Node_IsVisible(((VObj22F370 *)(((NameKeyboard *)arg0)->obj2C58))->vf14()) == 0;
}

#pragma optimize_for_size on
/* Shows what the side button under the cursor would open. */
extern "C" void NameKeyboard_ShowSidePreview(void *self) {
    void Keyboard_ShowLetters(void *, s32);
    void Keyboard_ShowCursors(void *, s32);
    void Keyboard_SetLetterSet(void *, s32);
    void fn_1_CC690(void *, s32);
    s32 NameKeyboard_IsSideButtonEnabled(u8 *, s32);
    u8 *arg0 = (u8 *)self;

    Keyboard_ShowCursors(fn_1_CA6F4(arg0), 0);
    fn_1_CC690(fn_1_CA6F4(arg0), 0);
    Keyboard_ShowLetters(fn_1_CA6F4(arg0), 1);
    ((VObj22FCAC *)NameKeyboard_GetTextField(arg0))->vf10(1);
    KeyboardScreen_ShowIcons(arg0, 1);
    ((VObj22FCAC *)(((NameKeyboard *)arg0)->obj2CE0))->vf10(0);
    switch (ListCursor_GetIndex(((NameKeyboard *)arg0)->obj2BC8)) {
    case 0xFF:
        if (NameKeyboard_IsSideButtonEnabled(arg0, 0xFF) != 0) {
            Keyboard_SetLetterSet(fn_1_CA6F4(arg0), 0);
            Keyboard_ShowCursors(fn_1_CA6F4(arg0), 1);
            fn_1_CC690(fn_1_CA6F4(arg0), 1);
        }
        break;
    case 0x100:
        if (NameKeyboard_IsSideButtonEnabled(arg0, 0x100) != 0) {
            Keyboard_SetLetterSet(fn_1_CA6F4(arg0), 1);
            Keyboard_ShowCursors(fn_1_CA6F4(arg0), 1);
            fn_1_CC690(fn_1_CA6F4(arg0), 1);
        }
        break;
    case 0:
        if (NameKeyboard_IsSideButtonEnabled(arg0, 0) != 0) {
            Keyboard_SetLetterSet(fn_1_CA6F4(arg0), 2);
            Keyboard_ShowCursors(fn_1_CA6F4(arg0), 1);
            fn_1_CC690(fn_1_CA6F4(arg0), 1);
        }
        break;
    case 0x101:
        if (NameKeyboard_IsSideButtonEnabled(arg0, 0x101) != 0) {
            Keyboard_SetLetterSet(fn_1_CA6F4(arg0), 3);
            Keyboard_ShowCursors(fn_1_CA6F4(arg0), 1);
            fn_1_CC690(fn_1_CA6F4(arg0), 1);
        } else {
            Keyboard_ShowCursors(fn_1_CA6F4(arg0), 0);
            fn_1_CC690(fn_1_CA6F4(arg0), 0);
        }
        break;
    case 1:
        if (NameKeyboard_IsSideButtonEnabled(arg0, 1) != 0) {
            Keyboard_ShowLetters(fn_1_CA6F4(arg0), 0);
            Keyboard_SetLetterSet(fn_1_CA6F4(arg0), 4);
            ((VObj22FCAC *)NameKeyboard_GetTextField(arg0))->vf10(0);
            KeyboardScreen_ShowIcons(arg0, 0);
            ((VObj22FCAC *)(arg0 + 0x2CE0))->vf10(1);
        }
        break;
    }
}
#pragma optimize_for_size reset

#pragma cplusplus on
extern "C" void fn_1_E4000(void *, void *);
extern "C" void NameKeyboard_SetListName(u8 *, void *);
extern "C" s32 Text_IsAllIcons(u16 *);
#pragma cplusplus on
/* Puts a name in one of the three texts. */
extern "C" void NameKeyboard_SetText(u8 *arg0, s32 arg1, void *arg2) {
    void *obj = ((void **)((u8 *)&((NameKeyboard *)arg0)->unk2C90))[arg1];
    u16 buf[15] = { 0 };
    s32 found;
    s32 i;

    switch (arg1) {
    case 0:
        memcpy(buf, arg2, 0x1C);
        buf[14] = 0xFFFF;
        fn_1_E4000(obj, buf);
        (((VObj22F034 *)((NameKeyboard *)arg0)->unk2C9C))->vf40(buf);
        break;
    case 1:
        memcpy(buf, arg2, 0x1C);
        buf[14] = 0xFFFF;
        fn_1_E4000(obj, buf);
        (((VObj22F034 *)((NameKeyboard *)arg0)->unk2CA0))->vf40(buf);
        break;
    case 2:
        NameKeyboard_SetListName(arg0, 0);
        memcpy(buf, arg2, 0x14);
        found = 0;
        for (i = 9; i >= 0; i--) {
            if (buf[i] != 0) {
                i++;
                buf[i] = 0xFFFF;
                found = 1;
                break;
            }
        }
        if (!found) {
            buf[0] = 0xFFFF;
        }
        if (Text_IsAllIcons(buf) == 0) {
            fn_1_E4000(obj, buf);
        } else {
            NameKeyboard_SetListName(arg0, buf);
        }
        (((VObj22F034 *)((NameKeyboard *)arg0)->unk2CA8))->vf4C(buf, 0, 6);
        break;
    }
}
#pragma cplusplus reset

extern "C" s32 Text_GetEndLength(u16 *);
extern "C" void *memcpy(void *, const void *, u32);
#pragma use_lmw_stmw on
/* Gives one of the three names as written. */
extern "C" void NameKeyboard_GetText(u8 *arg0, s32 arg1, u16 *arg2) {
    u16 *src = (u16 *)TextField_GetChars(((s32 *)((u8 *)&((NameKeyboard *)arg0)->unk2C90))[arg1]);
    s32 len = Text_GetEndLength(src);

    switch (arg1) {
    case 0:
        memset(arg2, 0, 0x1C);
        memcpy(arg2, src, len * 2);
        break;
    case 1:
        memset(arg2, 0, 0x1C);
        memcpy(arg2, src, len * 2);
        break;
    case 2:
        memset(arg2, 0, 0x14);
        if (fn_1_22FA40(arg0)) {
            s32 n = Text_GetEndLength((u16 *)lbl_1_data_600D0[0]);
            memcpy(arg2, ((NameKeyboard *)arg0)->obj2CAC, n * 2);
        } else {
            memcpy(arg2, src, len * 2);
        }
        break;
    }
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma cplusplus reset
#pragma dont_inline reset

#pragma cplusplus reset

#pragma dont_inline reset

extern s32 Text_HasSpecialLetters(u16 *);
extern s32 Text_HasSmallSymbols(u16 *);
extern s32 Text_IsAllIcons(u16 *);
#pragma dont_inline on
#pragma cplusplus on
/* Tells whether one of the three names has something written. */
extern "C" s32 NameKeyboard_HasText(u8 *arg0, s32 arg1) {
    if (arg1 == 2) {
        if (fn_1_22FA40(arg0)) {
            return 1;
        }
        return (((VObj22F968 *)((NameKeyboard *)arg0)->unk2C98))->vf3C();
    }
    return ((VObj22F968 **)((u8 *)&((NameKeyboard *)arg0)->unk2C90))[arg1]->vf3C();
}
#pragma cplusplus reset

/* Tells whether one of the names has only normal letters. */
s32 NameKeyboard_IsPlainText(u8 *arg0, s32 arg1) {
    s32 p = ((s32 *)((u8 *)&((NameKeyboard *)arg0)->unk2C90))[arg1];
    if (Text_HasSpecialLetters(TextField_GetChars(p))) {
        return 0;
    }
    return Text_HasSmallSymbols(TextField_GetChars(p)) == 0;
}

s32 fn_1_22FA40(void *arg0) {
    return Text_IsAllIcons((u16 *)((u8 *)arg0 + 0x2CAC));
}

/* Keeps the short name taken from the list, or forgets it. */
void NameKeyboard_SetListName(u8 *arg0, void *arg1) {
    if (arg1 == 0) {
        memset(((NameKeyboard *)arg0)->obj2CAC, 0, 0x14);
        ((NameKeyboard *)arg0)->unk2CC0 = 0xFFFF;
    } else {
        Text_Copy(((NameKeyboard *)arg0)->obj2CAC, arg1);
    }
}

/* Keeps the name as it was before writing, to give it back. */
void NameKeyboard_KeepText(u8 *arg0) {
    if (ListCursor_GetIndex(((NameKeyboard *)arg0)->obj2B5C) == 2) {
        if (fn_1_22FA40(arg0)) {
            Text_Copy((u8 *)&((NameKeyboard *)arg0)->unk2CC2, ((NameKeyboard *)arg0)->obj2CAC);
        } else {
            Text_Copy((u8 *)&((NameKeyboard *)arg0)->unk2CC2, TextField_GetChars(NameKeyboard_GetTextField(arg0)));
        }
    } else {
        Text_Copy((u8 *)&((NameKeyboard *)arg0)->unk2CC2, TextField_GetChars(NameKeyboard_GetTextField(arg0)));
    }
}
#pragma dont_inline reset

#pragma cplusplus on
class V22FB8C { public: virtual void vf08(int); };
#pragma cplusplus reset
void fn_1_22FB2C(void *arg0) {
}
typedef struct NameList {
    /* 0000 */ u8 pad0[0xE0];
    /* 00E0 */ void *unkE0;
    /* 00E4 */ void *unkE4;
    /* 00E8 */ u8 padE8[0x8];
    /* 00F0 */ u8 objF0[0x100];
    /* 01F0 */ s32 unk1F0;
    /* 01F4 */ s32 unk1F4;
    /* 01F8 */ s16 unk1F8;
    /* 01FA */ s16 unk1FA;
    /* 01FC */ s16 unk1FC;
    /* 01FE */ u8 pad1FE[0x2];
    /* 0200 */ u8 obj200[0x4];
} NameList;
/* Prepares the list of ready made short names. */
u8 *NameList_Create(u8 *arg0) {
    Pane_Create(arg0);
    Picture_Create(((NameList *)arg0)->objF0);
    NodeGroup_Create(((NameList *)arg0)->obj200);
    *(s32 *)((u8 *)&((NameList *)arg0)->unkE0) = 0;
    ((NameList *)arg0)->unk1F0 = 0;
    ((NameList *)arg0)->unk1F4 = 0;
    ((NameList *)arg0)->unk1F8 = 0;
    ((NameList *)arg0)->unk1FA = 0;
    ((NameList *)arg0)->unk1FC = 0;
    return arg0;
}

#pragma cplusplus on
/* Puts away the list of ready made short names. */
extern "C" void *NameList_Destroy(u8 *arg0, int arg1) {
    if (arg0 != 0) {
        V22FB8C *p = ((V22FB8C *)((NameList *)arg0)->unkE0);
        if (p != 0) {
            if (p != 0) {
                p->vf08(1);
            }
            *(V22FB8C **)((u8 *)&((NameList *)arg0)->unkE0) = 0;
        }
        p = ((V22FB8C *)((NameList *)arg0)->unkE4);
        if (p != 0) {
            if (p != 0) {
                p->vf08(1);
            }
            *(V22FB8C **)((u8 *)&((NameList *)arg0)->unkE4) = 0;
        }
        NodeGroup_Destroy(((NameList *)arg0)->obj200, -1);
        Picture_Destroy(((NameList *)arg0)->objF0, -1);
        Pane_Destroy(arg0, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

#pragma cplusplus on
class fn_1_22FC58_Obj {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(int arg);
};

struct fn_1_22FC58_Holder {
    char pad[0xE0];
    fn_1_22FC58_Obj *obj;
};

/* Shows the cursor of the list of short names. */
extern "C" void NameList_ShowCursor(fn_1_22FC58_Holder *arg0) {
    arg0->obj->vf10(1);
}

/* Hides the cursor of the list of short names. */
extern "C" void NameList_HideCursor(fn_1_22FC58_Holder *arg0) {
    arg0->obj->vf10(0);
}
#pragma cplusplus reset

/* Puts the cursor of the list of short names on the first column. */
void NameList_GoToStart(void *arg0) {
    ((NameList *)arg0)->unk1F0 = 0;
    ((NameList *)arg0)->unk1F4 = 0;
}

/* Puts the cursor of the list of short names on the last column. */
void NameList_GoToRight(void *arg0) {
    ((NameList *)arg0)->unk1F0 = 2;
    ((NameList *)arg0)->unk1F4 = 0;
}

extern void *Button_Create(void *, s32);
extern void *Button_GetPictures(void);
extern void *lbl_1_data_60368[];
#pragma cplusplus on
/* Makes the big word of the umpire's call, hidden. */
extern "C" void *CallText_Create(void *arg0, s32 arg1) {
    s32 *p = (s32 *)Memory_NewInHeap(0x10, 1);
    if (p != 0) {
        p[0] = (s32)lbl_1_data_60368;
        p[1] = arg1;
        p[2] = 0x20;
        p[3] = (s32)Button_Create(arg0, arg1);
        PictureGroup_SetRoot(Button_GetPictures(), 0);
        ((VObj22FCAC *)p[3])->vf10(0);
    }
    return p == 0 ? 0 : p;
}

#pragma cplusplus on
/* Puts away the word of the umpire's call. */
extern "C" void *CallText_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        V22FB8C *obj = *(V22FB8C **)((char *)arg0 + 0xC);
        *(void **)arg0 = lbl_1_data_60368;
        if (obj != 0) {
            if (obj != 0) {
                obj->vf08(1);
            }
            *(V22FB8C **)((char *)arg0 + 0xC) = 0;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
/* Shows or hides the word of the umpire's call. */
extern "C" void CallText_Show(void *arg0, s32 arg1) {
    (*(VObj22FCAC **)((u8 *)arg0 + 0xC))->vf10(arg1);
}
#pragma cplusplus reset

/* Changes the call written on the screen: strike, ball, out and others. */
void CallText_SetCall(void *arg0, s32 arg1) {
    Button_SetPicture(*(void **)((u8 *)arg0 + 0xC), FILE_env_game_mlb, *(s32 *)(((u8 *)lbl_1_data_60268) + arg1 * 4 + 0x80));
}

/* Puts the word of the umpire's call at a place. */
void CallText_SetPos(void *arg0, f32 arg1, f32 arg2) {
    *(f32 *)(*(u8 **)((u8 *)arg0 + 0xC) + 0x40) = arg1;
    *(f32 *)(*(u8 **)((u8 *)arg0 + 0xC) + 0x44) = arg2;
}

/* Moves the word of the umpire's call a little. */
void CallText_Move(void *arg0, f32 arg1, f32 arg2) {
    *(f32 *)(*(u8 **)((u8 *)arg0 + 0xC) + 0x40) += arg1;
    *(f32 *)(*(u8 **)((u8 *)arg0 + 0xC) + 0x44) += arg2;
}

/* Sets how see-through the word of the umpire's call is. */
void CallText_SetOpacity(void *arg0, f32 arg1) {
    if (arg1 < 0.0f) {
        arg1 = 0.0f;
    }
    if (arg1 > 1.0f) {
        arg1 = 1.0f;
    }
    Node_SetAlphaTree(*(void **)((u8 *)arg0 + 0xC), arg1);
}

/* Makes the word of the umpire's call a little more or less see-through. */
void CallText_AddOpacity(void *arg0, f32 arg1) {
    f32 v = arg1 + Node_GetAlpha(*(void **)((u8 *)arg0 + 0xC));
    if (v < 0.0f) {
        v = 0.0f;
    }
    if (v > 1.0f) {
        v = 1.0f;
    }
    Node_SetAlphaTree(*(void **)((u8 *)arg0 + 0xC), v);
}

void fn_1_22FF00(void *arg0) {
    Node_GetAlpha(M2C_FIELD(arg0, void **, 0xC));
}

/* texts written with letter codes, ended by 0xFFFF */
const u16 lbl_1_rodata_1ADC0[] = { 0x0F2, 0x100, 0x107, 0x0FE, 0x10A, 0x108, 0x100, 0x009, 0xFFFF }; /* Welcome! */
const u16 lbl_1_rodata_1ADD4[] = { /* Thanks for shopping with us! */
    0x0EF, 0x103, 0x0FC, 0x109, 0x106, 0x10E, 0x000, 0x101, 0x10A, 0x10D, 0x000, 0x10E, 0x103, 0x10A,
    0x10B, 0x10B, 0x104, 0x109, 0x102, 0x000, 0x112, 0x104, 0x10F, 0x103, 0x000, 0x110, 0x10E, 0x009,
    0xFFFF
};
const u16 lbl_1_rodata_1AE10[] = { /* Contains 10 random fielder and pitcher cards. */
    0x0DE, 0x10A, 0x109, 0x10F, 0x0FC, 0x104, 0x109, 0x10E, 0x000, 0x0CC, 0x0CB, 0x000, 0x10D, 0x0FC,
    0x109, 0x0FF, 0x10A, 0x108, 0x000, 0x101, 0x104, 0x100, 0x107, 0x0FF, 0x100, 0x10D, 0x000, 0x0FC,
    0x109, 0x0FF, 0x000, 0x10B, 0x104, 0x10F, 0x0FE, 0x103, 0x100, 0x10D, 0x000, 0x0FE, 0x0FC, 0x10D,
    0x0FF, 0x10E, 0x004, 0xFFFF
};
const u16 lbl_1_rodata_1AE6C[] = { /* Contains 10 random fielder cards. */
    0x0DE, 0x10A, 0x109, 0x10F, 0x0FC, 0x104, 0x109, 0x10E, 0x000, 0x0CC, 0x0CB, 0x000, 0x10D, 0x0FC,
    0x109, 0x0FF, 0x10A, 0x108, 0x000, 0x101, 0x104, 0x100, 0x107, 0x0FF, 0x100, 0x10D, 0x000, 0x0FE,
    0x0FC, 0x10D, 0x0FF, 0x10E, 0x004, 0xFFFF
};
const u16 lbl_1_rodata_1AEB0[] = { /* Contains 10 random pitcher cards. */
    0x0DE, 0x10A, 0x109, 0x10F, 0x0FC, 0x104, 0x109, 0x10E, 0x000, 0x0CC, 0x0CB, 0x000, 0x10D, 0x0FC,
    0x109, 0x0FF, 0x10A, 0x108, 0x000, 0x10B, 0x104, 0x10F, 0x0FE, 0x103, 0x100, 0x10D, 0x000, 0x0FE,
    0x0FC, 0x10D, 0x0FF, 0x10E, 0x004, 0xFFFF
};
const u16 lbl_1_rodata_1AEF8[] = { /* Get more uniforms you can use\nduring games. */
    0x0E2, 0x100, 0x10F, 0x000, 0x108, 0x10A, 0x10D, 0x100, 0x000, 0x110, 0x109, 0x104, 0x101, 0x10A,
    0x10D, 0x108, 0x10E, 0x000, 0x114, 0x10A, 0x110, 0x000, 0x0FE, 0x0FC, 0x109, 0x000, 0x110, 0x10E,
    0x100, 0x1FFE, 0x0FF, 0x110, 0x10D, 0x104, 0x109, 0x102, 0x000, 0x102, 0x0FC, 0x108, 0x100, 0x10E,
    0x004, 0xFFFF
};
const u16 lbl_1_rodata_1AF50[] = { /* Get a few more points \nat the start of the season. */
    0x0E2, 0x100, 0x10F, 0x000, 0x0FC, 0x000, 0x101, 0x100, 0x112, 0x000, 0x108, 0x10A, 0x10D, 0x100,
    0x000, 0x10B, 0x10A, 0x104, 0x109, 0x10F, 0x10E, 0x000, 0x1FFE, 0x0FC, 0x10F, 0x000, 0x10F, 0x103,
    0x100, 0x000, 0x10E, 0x10F, 0x0FC, 0x10D, 0x10F, 0x000, 0x10A, 0x101, 0x000, 0x10F, 0x103, 0x100,
    0x000, 0x10E, 0x100, 0x0FC, 0x10E, 0x10A, 0x109, 0x004, 0xFFFF
};
const u16 lbl_1_rodata_1AFB8[] = { /* Get some more points \nat the start of the season. */
    0x0E2, 0x100, 0x10F, 0x000, 0x10E, 0x10A, 0x108, 0x100, 0x000, 0x108, 0x10A, 0x10D, 0x100, 0x000,
    0x10B, 0x10A, 0x104, 0x109, 0x10F, 0x10E, 0x000, 0x1FFE, 0x0FC, 0x10F, 0x000, 0x10F, 0x103, 0x100,
    0x000, 0x10E, 0x10F, 0x0FC, 0x10D, 0x10F, 0x000, 0x10A, 0x101, 0x000, 0x10F, 0x103, 0x100, 0x000,
    0x10E, 0x100, 0x0FC, 0x10E, 0x10A, 0x109, 0x004, 0xFFFF
};
const u16 lbl_1_rodata_1B01C[] = { /* Get a lot more points \nat the start of the season. */
    0x0E2, 0x100, 0x10F, 0x000, 0x0FC, 0x000, 0x107, 0x10A, 0x10F, 0x000, 0x108, 0x10A, 0x10D, 0x100,
    0x000, 0x10B, 0x10A, 0x104, 0x109, 0x10F, 0x10E, 0x000, 0x1FFE, 0x0FC, 0x10F, 0x000, 0x10F, 0x103,
    0x100, 0x000, 0x10E, 0x10F, 0x0FC, 0x10D, 0x10F, 0x000, 0x10A, 0x101, 0x000, 0x10F, 0x103, 0x100,
    0x000, 0x10E, 0x100, 0x0FC, 0x10E, 0x10A, 0x109, 0x004, 0xFFFF
};
const u16 lbl_1_rodata_1B084[] = { /* You can use Local Ballpark\nwith this. */
    0x0F4, 0x10A, 0x110, 0x000, 0x0FE, 0x0FC, 0x109, 0x000, 0x110, 0x10E, 0x100, 0x000, 0x0E7, 0x10A,
    0x0FE, 0x0FC, 0x107, 0x000, 0x0DD, 0x0FC, 0x107, 0x107, 0x10B, 0x0FC, 0x10D, 0x106, 0x1FFE, 0x112,
    0x104, 0x10F, 0x103, 0x000, 0x10F, 0x103, 0x104, 0x10E, 0x004, 0xFFFF
};
const u16 lbl_1_rodata_1B0D0[] = { /* You can use Panpaka Park\nwith this. */
    0x0F4, 0x10A, 0x110, 0x000, 0x0FE, 0x0FC, 0x109, 0x000, 0x110, 0x10E, 0x100, 0x000, 0x0EB, 0x0FC,
    0x109, 0x10B, 0x0FC, 0x106, 0x0FC, 0x000, 0x0EB, 0x0FC, 0x10D, 0x106, 0x1FFE, 0x112, 0x104, 0x10F,
    0x103, 0x000, 0x10F, 0x103, 0x104, 0x10E, 0x004, 0xFFFF
};
const u16 lbl_1_rodata_1B118[] = { /* You can use Suburban Ballpark\nwith this. */
    0x0F4, 0x10A, 0x110, 0x000, 0x0FE, 0x0FC, 0x109, 0x000, 0x110, 0x10E, 0x100, 0x000, 0x0EE, 0x110,
    0x0FD, 0x110, 0x10D, 0x0FD, 0x0FC, 0x109, 0x000, 0x0DD, 0x0FC, 0x107, 0x107, 0x10B, 0x0FC, 0x10D,
    0x106, 0x1FFE, 0x112, 0x104, 0x10F, 0x103, 0x000, 0x10F, 0x103, 0x104, 0x10E, 0x004, 0xFFFF
};
const u16 lbl_1_rodata_1B16C[] = { /* You can use Rainbow Beach Stadium\nwith this. */
    0x0F4, 0x10A, 0x110, 0x000, 0x0FE, 0x0FC, 0x109, 0x000, 0x110, 0x10E, 0x100, 0x000, 0x0ED, 0x0FC,
    0x104, 0x109, 0x0FD, 0x10A, 0x112, 0x000, 0x0DD, 0x100, 0x0FC, 0x0FE, 0x103, 0x000, 0x0EE, 0x10F,
    0x0FC, 0x0FF, 0x104, 0x110, 0x108, 0x1FFE, 0x112, 0x104, 0x10F, 0x103, 0x000, 0x10F, 0x103, 0x104,
    0x10E, 0x004, 0xFFFF
};
const u16 lbl_1_rodata_1B1C8[] = { /* You can use GreenApples Stadium\nwith this. */
    0x0F4, 0x10A, 0x110, 0x000, 0x0FE, 0x0FC, 0x109, 0x000, 0x110, 0x10E, 0x100, 0x000, 0x0E2, 0x10D,
    0x100, 0x100, 0x109, 0x0DC, 0x10B, 0x10B, 0x107, 0x100, 0x10E, 0x000, 0x0EE, 0x10F, 0x0FC, 0x0FF,
    0x104, 0x110, 0x108, 0x1FFE, 0x112, 0x104, 0x10F, 0x103, 0x000, 0x10F, 0x103, 0x104, 0x10E, 0x004,
    0xFFFF
};
const u16 lbl_1_rodata_1B220[] = { /* You can use GoldenApples Stadium\nwith this. */
    0x0F4, 0x10A, 0x110, 0x000, 0x0FE, 0x0FC, 0x109, 0x000, 0x110, 0x10E, 0x100, 0x000, 0x0E2, 0x10A,
    0x107, 0x0FF, 0x100, 0x109, 0x0DC, 0x10B, 0x10B, 0x107, 0x100, 0x10E, 0x000, 0x0EE, 0x10F, 0x0FC,
    0x0FF, 0x104, 0x110, 0x108, 0x1FFE, 0x112, 0x104, 0x10F, 0x103, 0x000, 0x10F, 0x103, 0x104, 0x10E,
    0x004, 0xFFFF
};
const u16 lbl_1_rodata_1B278[] = { /* You can use Suburban Stadium\nwith this. */
    0x0F4, 0x10A, 0x110, 0x000, 0x0FE, 0x0FC, 0x109, 0x000, 0x110, 0x10E, 0x100, 0x000, 0x0EE, 0x110,
    0x0FD, 0x110, 0x10D, 0x0FD, 0x0FC, 0x109, 0x000, 0x0EE, 0x10F, 0x0FC, 0x0FF, 0x104, 0x110, 0x108,
    0x1FFE, 0x112, 0x104, 0x10F, 0x103, 0x000, 0x10F, 0x103, 0x104, 0x10E, 0x004, 0xFFFF
};
const u16 lbl_1_rodata_1B2C8[] = { /* You can use your Arrange Team\nin Season Mode with this. */
    0x0F4, 0x10A, 0x110, 0x000, 0x0FE, 0x0FC, 0x109, 0x000, 0x110, 0x10E, 0x100, 0x000, 0x114, 0x10A,
    0x110, 0x10D, 0x000, 0x0DC, 0x10D, 0x10D, 0x0FC, 0x109, 0x102, 0x100, 0x000, 0x0EF, 0x100, 0x0FC,
    0x108, 0x1FFE, 0x104, 0x109, 0x000, 0x0EE, 0x100, 0x0FC, 0x10E, 0x10A, 0x109, 0x000, 0x0E8, 0x10A,
    0x0FF, 0x100, 0x000, 0x112, 0x104, 0x10F, 0x103, 0x000, 0x10F, 0x103, 0x104, 0x10E, 0x004, 0xFFFF
};
const u16 lbl_1_rodata_1B338[] = { /* You can use a new Pitching Form. */
    0x0F4, 0x10A, 0x110, 0x000, 0x0FE, 0x0FC, 0x109, 0x000, 0x110, 0x10E, 0x100, 0x000, 0x0FC, 0x000,
    0x109, 0x100, 0x112, 0x000, 0x0EB, 0x104, 0x10F, 0x0FE, 0x103, 0x104, 0x109, 0x102, 0x000, 0x0E1,
    0x10A, 0x10D, 0x108, 0x004, 0xFFFF
};
const u16 lbl_1_rodata_1B380[] = { /* You can use a new Batting Form. */
    0x0F4, 0x10A, 0x110, 0x000, 0x0FE, 0x0FC, 0x109, 0x000, 0x110, 0x10E, 0x100, 0x000, 0x0FC, 0x000,
    0x109, 0x100, 0x112, 0x000, 0x0DD, 0x0FC, 0x10F, 0x10F, 0x104, 0x109, 0x102, 0x000, 0x0E1, 0x10A,
    0x10D, 0x108, 0x004, 0xFFFF
};
const u16 lbl_1_rodata_1B3C0[] = { /* How about a pack of our special\nBaseball Cards? */
    0x0E3, 0x10A, 0x112, 0x000, 0x0FC, 0x0FD, 0x10A, 0x110, 0x10F, 0x000, 0x0FC, 0x000, 0x10B, 0x0FC,
    0x0FE, 0x106, 0x000, 0x10A, 0x101, 0x000, 0x10A, 0x110, 0x10D, 0x000, 0x10E, 0x10B, 0x100, 0x0FE,
    0x104, 0x0FC, 0x107, 0x1FFE, 0x0DD, 0x0FC, 0x10E, 0x100, 0x0FD, 0x0FC, 0x107, 0x107, 0x000, 0x0DE,
    0x0FC, 0x10D, 0x0FF, 0x10E, 0x008, 0xFFFF
};
const u16 lbl_1_rodata_1B420[] = { /* View Baseball Cards? */
    0x0F1, 0x104, 0x100, 0x112, 0x000, 0x0DD, 0x0FC, 0x10E, 0x100, 0x0FD, 0x0FC, 0x107, 0x107, 0x000,
    0x0DE, 0x0FC, 0x10D, 0x0FF, 0x10E, 0x008, 0xFFFF
};
const u16 lbl_1_rodata_1B44C[] = { 0x0F4, 0x10A, 0x110, 0x000, 0x102, 0x10A, 0x10F, 0x000, 0xFFFF }; /* You got */
const u16 lbl_1_rodata_1B460[] = { /*  new Baseball Card */
    0x000, 0x109, 0x100, 0x112, 0x000, 0x0DD, 0x0FC, 0x10E, 0x100, 0x0FD, 0x0FC, 0x107, 0x107, 0x000,
    0x0DE, 0x0FC, 0x10D, 0x0FF, 0x1FFE, 0xFFFF
};
const u16 lbl_1_rodata_1B488[] = { /*  new Baseball Cards */
    0x000, 0x109, 0x100, 0x112, 0x000, 0x0DD, 0x0FC, 0x10E, 0x100, 0x0FD, 0x0FC, 0x107, 0x107, 0x000,
    0x0DE, 0x0FC, 0x10D, 0x0FF, 0x10E, 0x1FFE, 0xFFFF
};
const u16 lbl_1_rodata_1B4B4[] = { 0x0FC, 0x109, 0x0FF, 0x000, 0xFFFF }; /* and */
const u16 lbl_1_rodata_1B4C0[] = { 0x000, 0x0FF, 0x10A, 0x110, 0x0FD, 0x107, 0x100, 0x10E, 0xFFFF }; /*  doubles */
const u16 lbl_1_rodata_1B4D4[] = { 0x004, 0xFFFF };
const u16 lbl_1_rodata_1B4D8[] = { /* This includes */
    0x0EF, 0x103, 0x104, 0x10E, 0x000, 0x104, 0x109, 0x0FE, 0x107, 0x110, 0x0FF, 0x100, 0x10E, 0x000,
    0xFFFF
};
const u16 lbl_1_rodata_1B4F8[] = { /* This includes */
    0x0EF, 0x103, 0x104, 0x10E, 0x000, 0x104, 0x109, 0x0FE, 0x107, 0x110, 0x0FF, 0x100, 0x10E, 0x000,
    0xFFFF
};
const u16 lbl_1_rodata_1B518[] = { /*  new card acquired\nfrom extra doubles! */
    0x000, 0x109, 0x100, 0x112, 0x000, 0x0FE, 0x0FC, 0x10D, 0x0FF, 0x000, 0x0FC, 0x0FE, 0x10C, 0x110,
    0x104, 0x10D, 0x100, 0x0FF, 0x1FFE, 0x101, 0x10D, 0x10A, 0x108, 0x000, 0x100, 0x113, 0x10F, 0x10D,
    0x0FC, 0x000, 0x0FF, 0x10A, 0x110, 0x0FD, 0x107, 0x100, 0x10E, 0x009, 0xFFFF
};
const u16 lbl_1_rodata_1B568[] = { /*  new cards acquired\nfrom extra doubles! */
    0x000, 0x109, 0x100, 0x112, 0x000, 0x0FE, 0x0FC, 0x10D, 0x0FF, 0x10E, 0x000, 0x0FC, 0x0FE, 0x10C,
    0x110, 0x104, 0x10D, 0x100, 0x0FF, 0x1FFE, 0x101, 0x10D, 0x10A, 0x108, 0x000, 0x100, 0x113, 0x10F,
    0x10D, 0x0FC, 0x000, 0x0FF, 0x10A, 0x110, 0x0FD, 0x107, 0x100, 0x10E, 0x009, 0xFFFF
};
const u16 lbl_1_rodata_1B5B8[] = { /* You don't have enough points. */
    0x0F4, 0x10A, 0x110, 0x000, 0x0FF, 0x10A, 0x109, 0x026, 0x10F, 0x000, 0x103, 0x0FC, 0x111, 0x100,
    0x000, 0x100, 0x109, 0x10A, 0x110, 0x102, 0x103, 0x000, 0x10B, 0x10A, 0x104, 0x109, 0x10F, 0x10E,
    0x004, 0xFFFF
};
const u16 lbl_1_rodata_1B5F4[] = { /* It's still on back order. */
    0x0E4, 0x10F, 0x026, 0x10E, 0x000, 0x10E, 0x10F, 0x104, 0x107, 0x107, 0x000, 0x10A, 0x109, 0x000,
    0x0FD, 0x0FC, 0x0FE, 0x106, 0x000, 0x10A, 0x10D, 0x0FF, 0x100, 0x10D, 0x004, 0xFFFF
};
const u16 lbl_1_rodata_1B628[] = { /* Sorry, it's sold out. */
    0x0EE, 0x10A, 0x10D, 0x10D, 0x114, 0x003, 0x000, 0x104, 0x10F, 0x026, 0x10E, 0x000, 0x10E, 0x10A,
    0x107, 0x0FF, 0x000, 0x10A, 0x110, 0x10F, 0x004, 0xFFFF
};
const u16 lbl_1_rodata_1B654[] = { /* Thanks for coming! */
    0x0EF, 0x103, 0x0FC, 0x109, 0x106, 0x10E, 0x000, 0x101, 0x10A, 0x10D, 0x000, 0x0FE, 0x10A, 0x108,
    0x104, 0x109, 0x102, 0x009, 0xFFFF
};
const u16 lbl_1_rodata_1B67C[] = { /* You can cancel the purchase,\nif you want. */
    0x0F4, 0x10A, 0x110, 0x000, 0x0FE, 0x0FC, 0x109, 0x000, 0x0FE, 0x0FC, 0x109, 0x0FE, 0x100, 0x107,
    0x000, 0x10F, 0x103, 0x100, 0x000, 0x10B, 0x110, 0x10D, 0x0FE, 0x103, 0x0FC, 0x10E, 0x100, 0x003,
    0x1FFE, 0x104, 0x101, 0x000, 0x114, 0x10A, 0x110, 0x000, 0x112, 0x0FC, 0x109, 0x10F, 0x004, 0xFFFF
};
const u16 lbl_1_rodata_1B6D0[] = { /* Thanks very much. */
    0x0EF, 0x103, 0x0FC, 0x109, 0x106, 0x10E, 0x000, 0x111, 0x100, 0x10D, 0x114, 0x000, 0x108, 0x110,
    0x0FE, 0x103, 0x004, 0xFFFF
};
const u16 lbl_1_rodata_1B6F4[] = { /* You can play a game with your credits! */
    0x0F4, 0x10A, 0x110, 0x000, 0x0FE, 0x0FC, 0x109, 0x000, 0x10B, 0x107, 0x0FC, 0x114, 0x000, 0x0FC,
    0x000, 0x102, 0x0FC, 0x108, 0x100, 0x000, 0x112, 0x104, 0x10F, 0x103, 0x000, 0x114, 0x10A, 0x110,
    0x10D, 0x000, 0x0FE, 0x10D, 0x100, 0x0FF, 0x104, 0x10F, 0x10E, 0x009, 0xFFFF
};

extern void KeyboardScreen_ReceiveKey(void *, void *);
extern void MenuScreen_BuildBackground(void *);
extern void MenuScreen_BuildParts(void *);
extern void MenuScreen_CompilePictures(void *);
extern void MenuScreen_HideSheet(void *);
extern void MenuScreen_OpenSheet(void *);
extern void MenuScreen_ShowSheet(void *);
extern void Screen_AreFilesReady(void);
extern void Screen_EndSheet(void *);
extern int Screen_GoBack(void *arg0);
extern void Screen_GoToNextScene(void *);
extern s32 Screen_IsEnterOver(u8 *arg0);
extern s32 Screen_IsLeaveOver(u8 *arg0);
extern void Screen_Resume(void *);
extern void Screen_RunState(void *);
extern void Screen_SetNextScene(void *arg0, s32 arg1, s32 arg2);
extern void Screen_ShowMainLayers(u8 *arg0);
extern void Screen_StartSlideIn(u8 *arg0);
extern void Screen_StartSlideOut(void *self);
extern void Screen_Suspend(void *);
extern void Screen_UpdateEnter(void *arg0);
extern void Screen_UpdateHide(void *arg0);
extern void Screen_UpdateLeave(void *);
extern void Screen_UpdateReturn(void *);
extern void Screen_UpdateSheet(void *);
extern void Screen_WaitFiles(void *);
extern void fn_1_230DD0(void *arg0);
void * lbl_1_data_60170[62] = {
    0, 0, (void *)NameKeyboard_Destroy, (void *)UpdateTask_TryCast, (void *)KeyboardScreen_ReceiveKey,
    (void *)Screen_RunState, (void *)NameKeyboard_Release, (void *)NameKeyboard_Init, (void *)Screen_AreFilesReady,
    (void *)NameKeyboard_LoadFiles, (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)NameKeyboard_Build,
    (void *)Screen_UpdateEnter, (void *)NameKeyboard_Update, (void *)Screen_UpdateLeave, (void *)ScreenBase_UpdateDone,
    (void *)ScreenBase_UpdateExtraState, (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay,
    (void *)Screen_UpdateHide, (void *)fn_1_230DD0, (void *)Screen_UpdateReturn, (void *)MenuScreen_CompilePictures,
    (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet,
    (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend,
    (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344, (void *)NameKeyboard_Refresh,
    (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver,
    (void *)fn_1_17308, (void *)fn_1_14338, (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330,
    (void *)Screen_IsLeaveOver, (void *)NameKeyboard_GoBack, (void *)Screen_GoBack, (void *)Screen_SetNextScene,
    (void *)fn_1_14320, (void *)Screen_GoToNextScene, (void *)fn_1_1431C, (void *)fn_1_10CA0,
    (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts, (void *)KeyboardScreen_UpdateKeyboard,
    (void *)NameKeyboard_TypeLetter, (void *)NameKeyboard_LeaveLetters, (void *)fn_1_22E368, (void *)fn_1_22E1B8,
    (void *)NameKeyboard_AddTitle, 0
};
s32 lbl_1_data_60268[64] = {
    0x40002C2C, 0x40002BC0, 0x400016BC, 0x40001728, 0x40001D08, 0x40001E2C, 0x40001A54, 0x40001898,
    0x40001650, 0x40001794, 0x400015E4, 0x40001950, 0x40001AC0, 0x40001BC4, 0x40001C30, 0x40001C9C,
    0x40001D74, 0x40001EE4, 0x40001F50, 0x40002028, 0x40002094, 0x40001FBC, 0x400021E4, 0x40002334,
    0x400023A0, 0x40002458, 0x4000255C, 0x40002660, 0x40002764, 0x40002868, 0x4000296C, 0x40002A70,
    0x40002C2C, 0x40002BC0, 0x400016BC, 0x40001728, 0x40001D08, 0x40001E2C, 0x40001A54, 0x40001898,
    0x40001650, 0x40001794, 0x400015E4, 0x40001950, 0x40001AC0, 0x40001BC4, 0x40001C30, 0x40001C9C,
    0x40001D74, 0x40001EE4, 0x40001F50, 0x40002028, 0x40002094, 0x40001FBC, 0x400021E4, 0x40002334,
    0x400023A0, 0x40002458, 0x4000255C, 0x40002660, 0x40002764, 0x40002868, 0x4000296C, 0x40002A70
};
void * lbl_1_data_60368[4] = { 0, 0, (void *)CallText_Destroy, 0 };
const u16 *lbl_1_data_60378[38] = {
    lbl_1_rodata_1ADC0, lbl_1_rodata_1ADD4, lbl_1_rodata_1AE10,
    lbl_1_rodata_1AE6C, lbl_1_rodata_1AEB0, lbl_1_rodata_1AEF8,
    lbl_1_rodata_1AF50, lbl_1_rodata_1AFB8, lbl_1_rodata_1B01C,
    lbl_1_rodata_1B084, lbl_1_rodata_1B0D0, lbl_1_rodata_1B118,
    lbl_1_rodata_1B16C, lbl_1_rodata_1B1C8, lbl_1_rodata_1B220,
    lbl_1_rodata_1B278, lbl_1_rodata_1B2C8, lbl_1_rodata_1B338,
    lbl_1_rodata_1B380, lbl_1_rodata_1B3C0, lbl_1_rodata_1B420,
    lbl_1_rodata_1B44C, lbl_1_rodata_1B460, lbl_1_rodata_1B488,
    lbl_1_rodata_1B4B4, lbl_1_rodata_1B4C0, lbl_1_rodata_1B4D4,
    lbl_1_rodata_1B4D8, lbl_1_rodata_1B4F8, lbl_1_rodata_1B518,
    lbl_1_rodata_1B568, lbl_1_rodata_1B5B8, lbl_1_rodata_1B5F4,
    lbl_1_rodata_1B628, lbl_1_rodata_1B654, lbl_1_rodata_1B67C,
    lbl_1_rodata_1B6D0, lbl_1_rodata_1B6F4
};
void *Shop_GetText(s32 arg0) {
    return (void *)lbl_1_data_60378[arg0];
}

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset
#pragma cplusplus reset

/* Tells whether the files of the present screen are in memory. */
void Screen_AreFilesReady(void);

/* One frame of a screen coming in; when it is in, it can be used. */
void Screen_UpdateEnter(void *arg0);

#pragma cplusplus on
/* One frame of a screen going out; at the end asks for the next scene. */
extern "C" void Screen_UpdateLeave(void *);

#pragma cplusplus on
#pragma dont_inline on
/* Starts to slide or fade in the layers of a screen. */
extern "C" void Screen_StartSlideIn(u8 *arg0);
#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on
/* Starts to slide or fade out the layers of a screen. */
extern "C" void Screen_StartSlideOut(void *self);
#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
/* Tells whether the layers of a screen have finished coming in. */
extern "C" s32 Screen_IsEnterOver(u8 *arg0);

/* Tells whether the layers of a screen have finished going out. */
extern "C" s32 Screen_IsLeaveOver(u8 *arg0);

/* Asks for the screen from before; it is what the back button does. */
extern "C" int Screen_GoBack(void *arg0);
#pragma cplusplus reset

#pragma cplusplus reset
/* Sets which scene opens when the present screen leaves. */
void Screen_SetNextScene(void *arg0, s32 arg1, s32 arg2);

#pragma cplusplus on
/* Asks for the scene chosen once the screen has finished leaving. */
extern "C" void Screen_GoToNextScene(void *);
#pragma cplusplus reset

#pragma cplusplus on
/* While a player's sheet is open, closes it with A or B. */
extern "C" void Screen_UpdateSheet(void *);

/* Shows again the layers of a screen that the player's sheet had covered. */
extern "C" void Screen_ShowMainLayers(u8 *arg0);

#pragma cplusplus reset

#pragma cplusplus on
/* One frame of a hidden screen coming back; then it can be used again. */
extern "C" void Screen_UpdateReturn(void *);
#pragma cplusplus reset

/* One frame of a screen going out of view without being closed. */
void Screen_UpdateHide(void *arg0);

/* Adds a group of fixed pictures to a layer of the screen. */
void Screen_AddPictureGroup(void *arg0, s32 arg1, s32 arg2, s32 arg3);

/* Adds one fixed picture to a layer of the screen. */
void Screen_AddPicture(void *arg0, s32 arg1, s32 arg2, s32 arg3);

#pragma dont_inline on
#pragma dont_inline reset

#pragma dont_inline on
#pragma dont_inline reset

#pragma dont_inline on
#pragma dont_inline reset

#pragma dont_inline on
#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

/* Starts sliding an element in (mode 1) or out (mode 2) from one of the screen's edges. */

#pragma dont_inline on
#pragma dont_inline reset
#pragma dont_inline on

#pragma dont_inline on
#pragma dont_inline reset

#pragma dont_inline reset

#pragma optimize_for_size on
#pragma opt_strength_reduction off

#pragma opt_strength_reduction on
#pragma optimize_for_size off
#pragma dont_inline on

#pragma explicit_zero_data on
#pragma explicit_zero_data reset
