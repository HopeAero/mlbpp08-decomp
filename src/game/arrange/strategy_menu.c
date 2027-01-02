/* StrategyMenu and StrategyOption. Code from 0x23D7C to 0x25024 of ovl_main. */
#include "common.h"
#include "engine/file/files.h"
#include "game/types.h"
#include "game/arrange/types.h"
#include "game/screen.h"
#include "engine/sound/sound.h"
#include "engine/2d/update_task.h"
#include "engine/2d/picture.h"
#include "engine/system/engine.h"
#include "engine/2d/pane.h"
#include "game/match/menu/batter_stats_panel.h"
#include "game/arrange/arrange_team.h"
#include "game/arrange/pitcher_select_menu.h"
#include "game/menu/name_keyboard.h"
#include "game/mii/mii.h"
#include "game/roster/player_code.h"
#include "game/season/ui/travel_map.h"
#include "game/ui/number_text.h"
#include "game/ui/panel.h"
#include "game/ui/stretch_frame.h"
#include "engine/2d/picture_group.h"
#include "game/ui/batter_grade_row.h"
#include "engine/memory.h"
#include "engine/system/task.h"
#include "game/edit/looks_editor.h"

/* Strategy Menu: 0x36B0 bytes. */
typedef struct StrategyMenu {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 pad4[0x2934];
    /* 2938 */ void *unk2938;
    /* 293C */ void *helpBox;
    /* 2940 */ void *unk2940;
    /* 2944 */ u8 obj2944[0x6C];
    /* 29B0 */ u8 obj29B0[0x70];
    /* 2A20 */ u8 obj2A20[0x200];
    /* 2C20 */ u8 obj2C20[0x4];
    /* 2C24 */ u8 flag;
    /* 2C25 */ u8 pad2C25[0xFB];
    /* 2D20 */ u8 obj2D20[0x800];
    /* 3520 */ u8 obj3520[0x180];
    /* 36A0 */ s32 unk36A0;
    /* 36A4 */ u8 unk36A4;
    /* 36A5 */ u8 pad36A5[0xB];
} StrategyMenu;
extern void __destroy_arr(void *, void *, s32, s32);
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
    virtual void vfB8(); virtual void vfBC();
    virtual void vfC0(void *, int);
};
#pragma cplusplus reset
s32 StrategyOption_GetValue(void *);
extern void *lbl_1_data_2A78[];
void *StrategyOption_Create(void *);
int StrategyOption_Destroy(int, int);
extern void __construct_array(void *, void *, void *, s32, s32);
extern s32 StrategyMenu_Create(s32);

#pragma cplusplus on
class VObj {
public:
    virtual ~VObj();
    virtual void vf0C();
    virtual void vf10(int);
    virtual void vf14();
    virtual void vf18();
};
struct Holder2464C {
    u8 pad0[0x2C20];
    VObj member;
    u8 pad1[0x36A4 - 0x2C20 - sizeof(VObj)];
    u8 flag;
};
#pragma cplusplus reset
extern void StrategyMenu_BuildParts(void *);
extern void StrategyMenu_LoadSettings(void *);
extern void StrategyMenu_BuildButtons(void *);
extern void StrategyMenu_BuildOptions(void *);
extern void StrategyMenu_BuildHelp(void *);
extern const u32 lbl_1_rodata_688[2];
extern void HelpBox_SetText(void *, void *);
extern void *HelpBox_New(void *, s32, s32);
#pragma cplusplus on
class VObj2495C {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(f32, f32);
};
#pragma cplusplus reset
typedef struct Obj2495C {
    u8 pad0[0x2940];
    void *unk2940;
    u8 pad2944[0xDC];
    u8 items[2][0x100];
    u8 unk2C20[0x100];
} Obj2495C;

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma push
#pragma cplusplus on
#define D(x) if (x) { delete x; x = 0; }

#pragma pop

#pragma cplusplus on

#pragma cplusplus reset

#pragma scheduling off

#pragma scheduling reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma push
#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma pop

#pragma push
#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma pop

#pragma cplusplus on
#pragma optimize_for_size on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma optimize_for_size reset
#pragma cplusplus reset

#pragma optimize_for_size on

#pragma optimize_for_size reset

/* Creates the Arrange screen of the team's strategy when the machine plays. */
s32 StrategyMenu_New(s32 arg0) {
    s32 result = (s32)Memory_New(0x36B0);
    if (result != 0) {
        result = StrategyMenu_Create(result);
    }
    Task_Start((void *)result, (void *)arg0, -1);
    return result;
}

/* Prepares the strategy screen: eight settings and two buttons. */
s32 StrategyMenu_Create(s32 arg0) {
    MenuScreen_Create((void *)arg0);
    ((StrategyMenu *)arg0)->vtable = ((u8 *)lbl_1_data_2A78);
    ListCursor_Create(((StrategyMenu *)arg0)->obj2944);
    ListCursor_Create(((StrategyMenu *)arg0)->obj29B0);
    __construct_array(((StrategyMenu *)arg0)->obj2A20, Picture_Create, Picture_Destroy, 0x100, 2);
    Picture_Create(((StrategyMenu *)arg0)->obj2C20);
    __construct_array(((StrategyMenu *)arg0)->obj2D20, Picture_Create, Picture_Destroy, 0x100, 8);
    __construct_array(((StrategyMenu *)arg0)->obj3520, StrategyOption_Create, StrategyOption_Destroy, 0x30, 8);
    *(s32 *)((s32)&((StrategyMenu *)arg0)->unk2938) = 0;
    *(s32 *)((s32)&((StrategyMenu *)arg0)->helpBox) = 0;
    *(s32 *)((s32)&((StrategyMenu *)arg0)->unk2940) = 0;
    ((StrategyMenu *)arg0)->unk36A0 = 0;
    ((StrategyMenu *)arg0)->unk36A4 = 0;
    return arg0;
}

/* Frees one setting of the strategy screen. */
int StrategyOption_Destroy(int arg0, int arg1) {
    if (arg0 != 0) {
        if (arg1 > 0) {
            Memory_Delete((void *)arg0);
        }
    }
    return arg0;
}

extern void __destroy_arr(void *, void *, s32, s32);
/* Frees the strategy screen. */
void *StrategyMenu_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        __destroy_arr(((StrategyMenu *)arg0)->obj3520, StrategyOption_Destroy, 0x30, 8);
        __destroy_arr(((StrategyMenu *)arg0)->obj2D20, Picture_Destroy, 0x100, 8);
        Picture_Destroy(((StrategyMenu *)arg0)->obj2C20, -1);
        __destroy_arr(((StrategyMenu *)arg0)->obj2A20, Picture_Destroy, 0x100, 2);
        ListCursor_Destroy(((StrategyMenu *)arg0)->obj29B0, -1);
        ListCursor_Destroy(((StrategyMenu *)arg0)->obj2944, -1);
        MenuScreen_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma cplusplus on
/* Gets the strategy screen ready before its files load. */
extern "C" void StrategyMenu_Init(VObjD0 *arg0) {
    MenuScreen_Init(arg0);
    fn_1_16070(arg0->vD0(), 0);
}
#pragma cplusplus reset

#pragma cplusplus on
/* Frees the parts of the strategy screen when it closes. */
extern "C" void StrategyMenu_Release(void *arg0) {
    if (((VObj *)((StrategyMenu *)arg0)->unk2938) != 0) {
        delete ((VObj *)((StrategyMenu *)arg0)->unk2938);
        *(VObj **)((u8 *)&((StrategyMenu *)arg0)->unk2938) = 0;
    }
    if (((VObj *)((StrategyMenu *)arg0)->helpBox) != 0) {
        delete ((VObj *)((StrategyMenu *)arg0)->helpBox);
        *(VObj **)((u8 *)&((StrategyMenu *)arg0)->helpBox) = 0;
    }
    if (((VObj *)((StrategyMenu *)arg0)->unk2940) != 0) {
        delete ((VObj *)((StrategyMenu *)arg0)->unk2940);
        *(VObj **)((u8 *)&((StrategyMenu *)arg0)->unk2940) = 0;
    }
    fn_1_E4D1C(arg0);
}
#pragma cplusplus reset

const u32 lbl_1_rodata_610[3] = { FILE_env_common, FILE_env_arrange_appoint_teamplan, 0 };
const u32 lbl_1_rodata_620[4] = { 0x28, 0x29, 0x2A, 0x2B };
const u32 lbl_1_rodata_630[3] = { 0x2C, 0x2D, 0x2E };
const u32 lbl_1_rodata_63C[3] = { 0x2F, 0x30, 0x31 };
const u32 lbl_1_rodata_648[3] = { 0x32, 0x33, 0x34 };
const u32 lbl_1_rodata_654[3] = { 0x35, 0x36, 0x37 };
const u32 lbl_1_rodata_660[3] = { 0x38, 0x39, 0x3A };
const u32 lbl_1_rodata_66C[3] = { 0x3B, 0x3C, 0x3D };
const u32 lbl_1_rodata_678[3] = { 0x3E, 0x3F, 0x40 };
const u32 lbl_1_rodata_688[2] = { 0x41, 0x42 };
/* Asks for the files of the strategy screen. */
void StrategyMenu_LoadFiles(void *arg0) {
    Scene_SetFiles(Scene_GetManager(), (void *)lbl_1_rodata_610, 1);
    Screen_SetState(arg0, 2);
}

/* Builds the strategy screen and reads the settings of the team. */
void StrategyMenu_Build(void *arg0) {
    MenuScreen_Build(arg0);
    Screen_AddHelpItem(arg0, 0);
    Screen_AddHelpItem(arg0, 1);
    Screen_AddHelpItem(arg0, 4);
    StrategyMenu_BuildParts(arg0);
    StrategyMenu_LoadSettings(arg0);
    Screen_SetState(arg0, 5);
}

void StrategyMenu_DrawCursor(void *);
/* Draws the cursor of the strategy screen again. */
void StrategyMenu_Refresh(void *arg0) {
    MenuScreen_Refresh(arg0);
    StrategyMenu_DrawCursor(arg0);
}
#pragma dont_inline off
#pragma inline_depth(8)
void StrategyMenu_KeepSettings(u8 *arg0);
void StrategyMenu_Undo(void *arg0);
void StrategyMenu_DrawCursor(void *a0);
void StrategyMenu_DrawHelp(u8 *arg0);
void StrategyOption_NextValue(void *arg0);
s32 Input_IsUpPressed(s32);
s32 Input_IsDownPressed(s32);
s32 Input_IsRightPressed(s32);
s32 Input_IsLeftPressed(s32);
s32 Input_IsAcceptPressed(s32);
s32 Input_IsCancelPressed(s32);
s32 ListCursor_MoveUp(void *);
s32 ListCursor_MoveDown(void *);
void Screen_Update(void *);
#pragma cplusplus on
static inline s32 v44_241A4(V241A4 *self, s32 a) { return self->m44(a); }
static inline s32 v45_241A4(V241A4 *self) { return self->m45(); }
static inline void w2_241A4(W241A4 *self, s32 a) { self->m2(a); }
#pragma cplusplus reset
#pragma cplusplus on
struct Panel_241A4 { virtual void v08(); virtual void v0C(); virtual void show(s32); };
struct Settings_241A4 {
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5C(); virtual void v60(); virtual void v64();
    virtual void v68(); virtual void v6C(); virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7C();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8C(); virtual void v90(); virtual void v94();
    virtual void v98(); virtual void v9C(); virtual void vA0(); virtual void vA4(); virtual void vA8(); virtual void vAC();
    virtual void vB0(); virtual void vB4(); virtual s32 accept(s32); virtual s32 cancel();
    u8 pad4[0x2944 - 4];
    u8 buttons[0x6C];   /* OK and defaults */
    u8 options[0x6C];   /* the eight settings */
    u8 pad2A1C[0x204];
    Panel_241A4 hint;
    u8 pad2C24[0x3520 - 0x2C24];
    u8 rows[8][0x30];
    s32 inOptions;
    u8 changed;
};
extern "C" {
void Screen_Update(void *);
s32 Input_IsUpPressed(s32);
s32 Input_IsDownPressed(s32);
s32 Input_IsRightPressed(s32);
s32 Input_IsLeftPressed(s32);
s32 Input_IsAcceptPressed(s32);
s32 Input_IsCancelPressed(s32);
s32 ListCursor_MoveUp(void *);
s32 ListCursor_MoveDown(void *);
void StrategyMenu_KeepSettings(u8 *);
void StrategyMenu_Undo(void *);
void StrategyMenu_DrawCursor(void *);
void StrategyMenu_DrawHelp(u8 *);
void StrategyOption_NextValue(void *);
}
/* one frame of the settings screen: the two buttons on the left or the eight options on the right */
extern "C" void StrategyMenu_Update(void *arg0) {
    Settings_241A4 *self = (Settings_241A4 *)arg0;
    Screen_Update(self);
    if (self->inOptions == 0) {
        s32 button = (s32)ListCursor_GetIndex(self->buttons);
        if (Input_IsAcceptPressed(0)) {
            if (button == 0) {
                if (self->accept(0)) {
                    StrategyMenu_KeepSettings((u8 *)self);
                    Screen_SetState(self, 7);
                    Sound_PlayEffect(Engine_GetSound(), 0x1001);
                }
            } else if (self->changed) {
                StrategyMenu_Undo(self);
                Sound_PlayEffect(Engine_GetSound(), 0x1002);
            } else {
                Sound_PlayEffect(Engine_GetSound(), 0x1003);
            }
        } else if (Input_IsCancelPressed(0)) {
            Sound_PlayEffect(Engine_GetSound(), 0x1002);
            if (self->changed) {
                if (button == 1) {
                    StrategyMenu_Undo(self);
                } else {
                    ListCursor_SetIndex(self->buttons, 1);
                    StrategyMenu_DrawCursor(self);
                }
            } else if (button == 0) {
                if (self->cancel()) Screen_SetState(self, 7);
            } else {
                ListCursor_SetIndex(self->buttons, 0);
                StrategyMenu_DrawCursor(self);
            }
        } else if (Input_IsRightPressed(0)) {
            self->inOptions = 1;
            ListCursor_SetIndex(self->options, (s32)ListCursor_GetIndex(self->buttons));
            StrategyMenu_DrawCursor(self);
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        } else if (Input_IsUpPressed(0)) {
            if (ListCursor_MoveUp(self->buttons)) {
                StrategyMenu_DrawCursor(self);
                Sound_PlayEffect(Engine_GetSound(), 0x1000);
            }
        } else if (Input_IsDownPressed(0)) {
            if (ListCursor_MoveDown(self->buttons)) {
                StrategyMenu_DrawCursor(self);
                Sound_PlayEffect(Engine_GetSound(), 0x1000);
            }
        }
    } else if (self->inOptions == 1) {
        if (Input_IsAcceptPressed(0)) {
            StrategyOption_NextValue(self->rows[(s32)ListCursor_GetIndex(self->options)]);
            StrategyMenu_DrawHelp((u8 *)self);
            self->changed = 1;
            self->hint.show(0);
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
        } else if (Input_IsCancelPressed(0)) {
            self->inOptions = 0;
            ListCursor_SetIndex(self->buttons, 0);
            StrategyMenu_DrawCursor(self);
            Sound_PlayEffect(Engine_GetSound(), 0x1002);
        } else if (Input_IsLeftPressed(0)) {
            self->inOptions = 0;
            if ((s32)ListCursor_GetIndex(self->options) == 0) {
                ListCursor_SetIndex(self->buttons, 0);
            } else {
                ListCursor_SetIndex(self->buttons, 1);
            }
            StrategyMenu_DrawCursor(self);
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        } else if (Input_IsUpPressed(0)) {
            if (ListCursor_MoveUp(self->options)) {
                StrategyMenu_DrawCursor(self);
                Sound_PlayEffect(Engine_GetSound(), 0x1000);
            }
        } else if (Input_IsDownPressed(0)) {
            if (ListCursor_MoveDown(self->options)) {
                StrategyMenu_DrawCursor(self);
                Sound_PlayEffect(Engine_GetSound(), 0x1000);
            }
        }
    }
}
#pragma cplusplus reset
#pragma inline_depth(smart)
#pragma dont_inline reset

/* Leaves the strategy screen with the settings kept. */
int StrategyMenu_SelectOption(void *arg0) {
    ((struct VObjC0 *)arg0)->vfC0((void *)0x1A1, 0);
    return 1;
}

/* Leaves the strategy screen without keeping anything. */
int StrategyMenu_GoBack(void *arg0) {
    ((struct VObjC0 *)arg0)->vfC0((void *)0x1A1, 0);
    return 1;
}

#pragma cplusplus on
/* Creates the buttons, the settings, the help text and the cursors of the strategy screen. */
extern "C" void StrategyMenu_BuildParts(void *arg0) {
    VObj *obj;
    StrategyMenu_BuildButtons(arg0);
    StrategyMenu_BuildOptions(arg0);
    StrategyMenu_BuildHelp(arg0);
    obj = (VObj *)CursorFrame_New((void *)Screen_GetLayer(arg0, 10), 6);
    *(VObj **)((u8 *)&((StrategyMenu *)arg0)->unk2938) = obj;
    Pane_SetRoot(obj, 0);
    obj = ((VObj *)((StrategyMenu *)arg0)->unk2938);
    obj->vf10(0);
    ListCursor_InitLine(((StrategyMenu *)arg0)->obj2944, 2, 0, 0);
    ListCursor_InitLine(((StrategyMenu *)arg0)->obj29B0, 8, 0, 0);
}

#pragma cplusplus on
extern "C" u8 *StrategyMenu_GetOption(u8 *, s32);
extern "C" void StrategyOption_SetValue(void *, s32);
/* Reads the eight settings of strategy of the team. */
extern "C" void StrategyMenu_LoadSettings(void *arg0) {
    u8 *buffer = ((VObj130 *)arg0)->vDC();
    StrategyOption_SetValue(StrategyMenu_GetOption((u8 *)arg0, 0), buffer[0]);
    StrategyOption_SetValue(StrategyMenu_GetOption((u8 *)arg0, 1), buffer[1]);
    StrategyOption_SetValue(StrategyMenu_GetOption((u8 *)arg0, 2), buffer[2]);
    StrategyOption_SetValue(StrategyMenu_GetOption((u8 *)arg0, 3), buffer[3]);
    StrategyOption_SetValue(StrategyMenu_GetOption((u8 *)arg0, 4), buffer[4]);
    StrategyOption_SetValue(StrategyMenu_GetOption((u8 *)arg0, 5), buffer[5]);
    StrategyOption_SetValue(StrategyMenu_GetOption((u8 *)arg0, 6), buffer[6]);
    StrategyOption_SetValue(StrategyMenu_GetOption((u8 *)arg0, 7), buffer[7]);
    ((Holder2464C *)arg0)->flag = 0;
    ((Holder2464C *)arg0)->member.vf10(1);
}
#pragma cplusplus reset

#pragma cplusplus reset

/* Gives one of the eight settings of the strategy screen. */
u8 *StrategyMenu_GetOption(u8 *arg0, s32 arg1) {
    return ((StrategyMenu *)arg0)->obj3520 + arg1 * 0x30;
}

#pragma cplusplus on
/* Writes the eight settings of strategy in the team. */
extern "C" void StrategyMenu_KeepSettings(u8 *arg0) {
    u8 *buffer = ((VObj130 *)arg0)->vDC();
    buffer[0] = StrategyOption_GetValue(StrategyMenu_GetOption(arg0, 0));
    buffer[1] = StrategyOption_GetValue(StrategyMenu_GetOption(arg0, 1));
    buffer[2] = StrategyOption_GetValue(StrategyMenu_GetOption(arg0, 2));
    buffer[3] = StrategyOption_GetValue(StrategyMenu_GetOption(arg0, 3));
    buffer[4] = StrategyOption_GetValue(StrategyMenu_GetOption(arg0, 4));
    buffer[5] = StrategyOption_GetValue(StrategyMenu_GetOption(arg0, 5));
    buffer[6] = StrategyOption_GetValue(StrategyMenu_GetOption(arg0, 6));
    buffer[7] = StrategyOption_GetValue(StrategyMenu_GetOption(arg0, 7));
}
#pragma cplusplus reset

typedef struct StrategyOption {
    /* 0000 */ u8 pad0[0x4];
    /* 0004 */ s32 unk4;
    /* 0008 */ s32 unk8;
    /* 000C */ u32 *unkC;
    /* 0010 */ void *unk10;
    /* 0014 */ u8 pad14[0xC];
    /* 0020 */ u8 obj20[0x4];
} StrategyOption;
/* Tells the value chosen in a setting. */
s32 StrategyOption_GetValue(void *arg0) {
    return ((StrategyOption *)arg0)->unk8;
}

/* Reads the settings of the team again, undoing the changes. */
void StrategyMenu_Undo(void *arg0) {
    StrategyMenu_LoadSettings(arg0);
}

void CursorFrame_SetSize(void *, f32, f32);
void *StrategyOption_GetCursorPlace(void *);
void StrategyMenu_DrawHelp(u8 *);
#pragma cplusplus on
/* Puts the cursor on the button or the setting that is chosen. */
extern "C" void StrategyMenu_DrawCursor(void *a0) {
    u8 *arg0 = (u8 *)a0;
    f32 pos[4] __attribute__((aligned(16)));
    f32 v1[4] __attribute__((aligned(16)));
    (((VObj *)((StrategyMenu *)arg0)->unk2938))->vf10(1);
    Math_ClearVec4(pos);
    if (((StrategyMenu *)arg0)->unk36A0 == 0) {
        CursorFrame_SetSize(((StrategyMenu *)arg0)->unk2938, 65.0f, 45.0f);
        Pane_GetWorldPos(v1, ((StrategyMenu *)arg0)->obj2A20 + (s32)ListCursor_GetIndex(((StrategyMenu *)arg0)->obj2944) * 256);
        Math_CopyVec4_F118(pos, v1);
    } else if (((StrategyMenu *)arg0)->unk36A0 == 1) {
        CursorFrame_SetSize(((StrategyMenu *)arg0)->unk2938, 119.0f, 28.0f);
        Math_CopyVec4_F118(pos, StrategyOption_GetCursorPlace(((StrategyMenu *)arg0)->obj3520 + (s32)ListCursor_GetIndex(((StrategyMenu *)arg0)->obj29B0) * 0x30));
    }
    Pane_SetPosXY(((StrategyMenu *)arg0)->unk2938, pos[0], pos[1]);
    StrategyMenu_DrawHelp(arg0);
}
#pragma cplusplus reset

/* 0.0f and 1.0f of this file's own copy of the vector constructor (Math_ClearVec4): the original
   keeps its constants here, though the linker merged the code. */
const f32 lbl_1_rodata_6A0[2] = { 0.0f, 1.0f };
/* Gives the place of the cursor for a setting. */
void *StrategyOption_GetCursorPlace(void *arg0) {
    return ((StrategyOption *)arg0)->obj20;
}

#pragma cplusplus on
/* Creates the OK and UNDO buttons of the strategy screen. */
extern "C" void StrategyMenu_BuildButtons(void *a0) {
    f32 pos[4] __attribute__((aligned(16)));
    s32 i;
    Obj2495C *arg0 = (Obj2495C *)a0;
    Math_ClearVec4(pos);
    Layout_LoadPoint(pos, FILE_env_arrange_appoint_teamplan, 0x400000A0);
    arg0->unk2940 = Screen_CreatePanel((void *)Screen_GetLayer(arg0, 3), 0);
    Pane_SetRoot(arg0->unk2940, 0);
    ((VObj2495C *)arg0->unk2940)->v3C(87.0f, 127.0f);
    Pane_SetPosXY(arg0->unk2940, pos[0], pos[1]);
    u32 ids[2] = { 0x40031BCC, 0x40031C14 };
    for (i = 0; i < 2; i++) {
        Screen_AttachNode(arg0->items[i], (void *)Screen_GetLayer(arg0, 10));
        Pane_SetRoot(arg0->items[i], 0);
        Picture_Load(arg0->items[i], FILE_env_arrange_appoint_teamplan, ids[i]);
    }
    Screen_AttachNode(arg0->unk2C20, (void *)Screen_GetLayer(arg0, 10));
    Pane_SetRoot(arg0->unk2C20, 0);
    Picture_Load(arg0->unk2C20, FILE_env_arrange_appoint_teamplan, 0x40001020);
}
#pragma cplusplus reset
/* pictures of the values: how strong the computer plays, and the three-way options */
extern u32 s_levels_24ABC[4] ;
extern u32 s_answers_24ABC[3];
/* captions of the eight options */
extern u32 s_captions_24ABC[8] ;
/* the help text of every value of the eight options */
extern const u32 *s_help_24ABC[8] ;
typedef struct Row_24ABC {
    u32 frame;
    u32 captionPlace;
    u32 cursorPlace;
    u32 valuePlace;
    u32 *pictures;
    s32 count;
} Row_24ABC;
typedef struct Place_24ABC { f32 x, y, z, w; } __attribute__((aligned(16))) Place_24ABC;
typedef struct Screen_24ABC {
    u8 pad[0x2D20];
    u8 values[8][0x100];
    u8 options[8][0x30];
} Screen_24ABC;
#pragma cplusplus on
extern "C" {
void StrategyOption_Set(void *, void *, u32 *, s32, void *);
}
#pragma fp_contract off
#pragma ppc_iro_level 1
/* builds the eight rows of the settings screen: frame, caption, value and the place of the cursor */
extern "C" void StrategyMenu_BuildOptions(void *arg0) {
    Screen_24ABC *self = (Screen_24ABC *)arg0;
    u32 firstCaption = 0x400317E0;
    u32 firstValue = 0x400317E4;
    u32 caption = 0x400317E8;
    u32 value = 0x400317EC;
    Row_24ABC rows[8] = {
        { 0x40000DDC, firstCaption, 0x400000BC, firstValue, s_levels_24ABC, 4 },
        { 0x40000EE0, caption, 0x400000D0, value, s_answers_24ABC, 3 },
        { 0x40000EE0, caption, 0x400000D0, value, s_answers_24ABC, 3 },
        { 0x40000EE0, caption, 0x400000D0, value, s_answers_24ABC, 3 },
        { 0x40000FE4, caption, 0x400000D0, value, s_answers_24ABC, 3 },
        { 0x40000FE4, caption, 0x400000D0, value, s_answers_24ABC, 3 },
        { 0x40000FE4, caption, 0x400000D0, value, s_answers_24ABC, 3 },
        { 0x40000FE4, 0x400000C8, 0x400000D0, value, s_answers_24ABC, 3 },
    };
    Place_24ABC first, second, third;
    s32 i;
    f32 step;
    f32 x;
    f32 y;
    Math_ClearVec4(&first);
    Math_ClearVec4(&second);
    Math_ClearVec4(&third);
    Layout_LoadPoint(&first, FILE_env_arrange_appoint_teamplan, 0x400000A4);
    Layout_LoadPoint(&second, FILE_env_arrange_appoint_teamplan, 0x400000A8);
    Layout_LoadPoint(&third, FILE_env_arrange_appoint_teamplan, 0x400000AC);
    step = third.y - second.y;
    for (i = 0; i < 8; i++) {
        Row_24ABC *row;
        Place_24ABC captionPlace, valuePlace, cursor, cursorPlace;
        if (i == 0) {
            x = first.x;
            y = first.y;
        } else {
            x = second.x;
            y = second.y + step * (f32)(i - 1);
        }
        row = &rows[i];
        Screen_AddPictureGroupAt(arg0, FILE_env_arrange_appoint_teamplan, row->frame, 2, x, y);
        Math_ClearVec4(&captionPlace);
        Layout_LoadPoint(&captionPlace, FILE_env_arrange_appoint_teamplan, row->captionPlace);
        Screen_AddPictureAt(arg0, FILE_env_arrange_appoint_teamplan, s_captions_24ABC[i], 2, x + captionPlace.x, y + captionPlace.y);
        Math_ClearVec4(&valuePlace);
        Layout_LoadPoint(&valuePlace, FILE_env_arrange_appoint_teamplan, row->valuePlace);
        Screen_AttachNode(self->values[i], (void *)Screen_GetLayer(arg0, 9));
        Pane_SetRoot(self->values[i], 0);
        Pane_SetPosXY(self->values[i], x + valuePlace.x, y + valuePlace.y);
        Math_ClearVec4(&cursor);
        Math_ClearVec4(&cursorPlace);
        Layout_LoadPoint(&cursorPlace, FILE_env_arrange_appoint_teamplan, row->cursorPlace);
        cursor.x = x + cursorPlace.x;
        cursor.y = y + cursorPlace.y;
        StrategyOption_Set(self->options[i], self->values[i], row->pictures, row->count, &cursor);
    }
}
#pragma ppc_iro_level reset
#pragma fp_contract reset
#pragma cplusplus reset

/* Creates the text that explains the chosen setting. */
void StrategyMenu_BuildHelp(void *arg0) {
    StrategyMenu *self = (StrategyMenu *)arg0;
    f32 pos[2] __attribute__((aligned(16)));
    Math_ClearVec4(pos);
    Layout_LoadPoint(pos, FILE_env_arrange_appoint_teamplan, 0x400000D4);
    self->helpBox = HelpBox_New((void *)Screen_GetLayer(self, 4), 0x100, 0x30);
    Pane_SetRoot(self->helpBox, 0);
    Pane_SetPosXY(self->helpBox, pos[0], pos[1]);
    HelpBox_SetLines(self->helpBox, 2);
    HelpBox_SetTextY(self->helpBox, 0xA);
    HelpBox_SetLineSpacing(self->helpBox, -8);
}

/* Changes the text that explains the button or the value chosen. */
void StrategyMenu_DrawHelp(u8 *arg0) {
    void *p = 0;
    switch (((StrategyMenu *)arg0)->unk36A0) {
        case 0:
            p = Arrange_GetHelpText(lbl_1_rodata_688[(s32)ListCursor_GetIndex(((StrategyMenu *)arg0)->obj2944)]);
            break;
        case 1: {
            s32 idx = (s32)ListCursor_GetIndex(((StrategyMenu *)arg0)->obj29B0);
            s32 sub = StrategyOption_GetValue(StrategyMenu_GetOption(arg0, idx));
            p = Arrange_GetHelpText(s_help_24ABC[idx][sub]);
            break;
        }
    }
    if (p != 0) {
        HelpBox_SetText(((StrategyMenu *)arg0)->helpBox, p);
    }
}

/* Gives the eight strategy settings of the edited team. */
void *StrategyMenu_GetSettings(void) {
    return (u8 *)Arrange_GetEditedSlot() + 0x39;
}

extern void *lbl_1_data_2B58[];
void StrategyOption_Draw(void *arg0);

/* Prepares an empty setting of the strategy screen. */
void *StrategyOption_Create(void *arg0) {
    *(void **)arg0 = ((u8 *)lbl_1_data_2B58);
    Math_ClearVec4(((StrategyOption *)arg0)->obj20);
    ((StrategyOption *)arg0)->unk4 = 0;
    ((StrategyOption *)arg0)->unk8 = 0;
    ((StrategyOption *)arg0)->unkC = 0;
    ((StrategyOption *)arg0)->unk10 = 0;
    return arg0;
}

/* Gives a setting its pictures, how many values it has and the place of its cursor. */
void StrategyOption_Set(void *arg0, void *arg1, u32 *arg2, s32 arg3, void *arg4) {
    ((StrategyOption *)arg0)->unk10 = arg1;
    ((StrategyOption *)arg0)->unkC = arg2;
    ((StrategyOption *)arg0)->unk4 = arg3;
    Math_CopyVec4_F118(((StrategyOption *)arg0)->obj20, arg4);
}

/* Goes on to the next value of a setting, and after the last one to the first. */
void StrategyOption_NextValue(void *arg0) {
    ((StrategyOption *)arg0)->unk8 = (((StrategyOption *)arg0)->unk8 + 1) % ((StrategyOption *)arg0)->unk4;
    StrategyOption_Draw(arg0);
}

/* Sets the value of a setting and draws it. */
void StrategyOption_SetValue(void *arg0, s32 arg1) {
    ((StrategyOption *)arg0)->unk8 = arg1;
    StrategyOption_Draw(arg0);
}

/* Shows the picture of the value of a setting. */
void StrategyOption_Draw(void *arg0) {
    Picture_SetAutoPos(((StrategyOption *)arg0)->unk10, 0);
    Picture_Load(((StrategyOption *)arg0)->unk10, FILE_env_arrange_appoint_teamplan,
        (((StrategyOption *)arg0)->unkC)[((StrategyOption *)arg0)->unk8]);
}

extern void Screen_EndSheet(void *);
extern void Screen_ForgetChild(void *, void *);
extern void Screen_GoToNextScene(void *);
extern void Screen_Resume(void *);
extern void Screen_RunState(void *);
extern void Screen_Suspend(void *);
extern void Screen_UpdateLeave(void *);
extern void Screen_UpdateReturn(void *);
extern void Screen_UpdateSheet(void *);
extern void Screen_WaitFiles(void *);
u32 s_captions_24ABC[8] = {
    0x40031c84, 0x40031ccc, 0x40031d14, 0x40031d5c, 0x40031da4, 0x40031dec, 0x40031e34, 0x40031e7c
};
const u32 * s_help_24ABC[8] = {
    (u32 *)&lbl_1_rodata_620, (u32 *)&lbl_1_rodata_630, (u32 *)&lbl_1_rodata_63C, (u32 *)&lbl_1_rodata_648,
    (u32 *)&lbl_1_rodata_654, (u32 *)&lbl_1_rodata_660, (u32 *)&lbl_1_rodata_66C, (u32 *)&lbl_1_rodata_678
};
void *lbl_1_data_2A78[56] = {
    0, 0, (void *)StrategyMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)StrategyMenu_Release, (void *)StrategyMenu_Init, (void *)Screen_AreFilesReady,
    (void *)StrategyMenu_LoadFiles, (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)StrategyMenu_Build,
    (void *)Screen_UpdateEnter, (void *)StrategyMenu_Update, (void *)Screen_UpdateLeave, (void *)ScreenBase_UpdateDone,
    (void *)ScreenBase_UpdateExtraState, (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay,
    (void *)Screen_UpdateHide, (void *)fn_1_230DD0, (void *)Screen_UpdateReturn, (void *)MenuScreen_CompilePictures,
    (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet,
    (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend,
    (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344, (void *)StrategyMenu_Refresh,
    (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver,
    (void *)fn_1_17308, (void *)fn_1_14338, (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330,
    (void *)Screen_IsLeaveOver, (void *)StrategyMenu_SelectOption, (void *)StrategyMenu_GoBack,
    (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene, (void *)fn_1_1431C,
    (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts,
    (void *)StrategyMenu_GetSettings
};
void *lbl_1_data_2B58[4] = { 0, 0, (void *)StrategyOption_Destroy, 0 };

