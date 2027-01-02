/* TeamNameMarkMenu and TeamNameText. Code from 0x4B6E0 to 0x4D368 of ovl_main. */
#include "common.h"
#include "engine/file/files.h"
#include "game/arrange/types.h"
#include "engine/sound/sound.h"
#include "engine/2d/picture.h"
#include "engine/system/engine.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "game/arrange/arrange_team.h"
#include "game/arrange/team_name_mark_menu.h"
#include "game/edit/looks_editor.h"
#include "game/mii/mii.h"
#include "game/roster/player_code.h"
#include "game/ui/number_text.h"
#include "game/quick_play/mini_match_pitch.h"
#include "game/screen.h"
#include "engine/file/surf_builder.h"
#include "engine/2d/update_task.h"
#include "engine/2d/pane.h"
#include "game/match/cpu_sub.h"
#include "game/arrange/original_team_menu.h"
#include "game/arrange/team_mark_picture.h"
#include "game/arrange/team_panel.h"
#include "game/menu/name_keyboard.h"
#include "game/roster/pitch_chart.h"
#include "game/season/ui/travel_map.h"
#include "game/ui/label_and_slides.h"
#include "game/ui/panel.h"
#include "game/ui/team_logo.h"
#include "game/ui/team_wordmark.h"
#include "engine/2d/picture_group.h"
#include "game/match/menu/batter_stats_panel.h"
#include "game/arrange/color_number_label.h"
#include "game/arrange/home_stadium_menu.h"
#include "game/arrange/pitcher_select_menu.h"
#include "game/arrange/team_mark.h"
#include "game/system/mode_checks_and_memory.h"
#include "game/ui/stretch_frame.h"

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

extern void Math_ClearVec4(f32 *);

extern s32 Input_IsUpPressed(s32);
extern s32 Input_IsDownPressed(s32);
extern s32 Input_IsCancelPressed(s32);
extern s32 Input_IsAcceptPressed(s32);
extern s32 ListCursor_MoveUp(void *);
extern s32 ListCursor_MoveDown(void *);

extern void __destroy_arr(void *, void *, s32, s32);
extern void __construct_array(void *, void *, void *, s32, s32);
extern void *lbl_1_data_4A30[];
#pragma cplusplus on
extern "C" void Math_ClearVec4(f32 *);
#pragma cplusplus reset
__declspec(weak) void Math_ClearVec4(f32 *v);

void *TeamNameMarkMenu_Create(void *);
void TeamNameMenu_SetOnKeyboard(void *, s32);
#pragma cplusplus on
extern "C" void TeamNameMenu_DeleteLetter(void *);

#pragma opt_optimizecontrolflow off
extern "C" {
void (TeamNameMenu_DeleteLetter)(void *arg0);
void (TeamNameMenu_SetOnKeyboard)(void *arg0, s32 arg1);
s32 Input_IsUpPressed(s32);
s32 Input_IsDownPressed(s32);
s32 Input_IsAcceptPressed(s32);
s32 Input_IsCancelPressed(s32);
s32 ListCursor_MoveUp(void *);
s32 ListCursor_MoveDown(void *);
}
/* Deletes a letter of the name of the team. */
extern "C" void TeamNameMenu_DeleteLetter(void *arg0);
typedef struct { f32 x, y; } V4B1F0 __attribute__((aligned(16)));
#pragma cplusplus reset

/* Passes the control to the keyboard or to the side buttons. */
void TeamNameMenu_SetOnKeyboard(void *arg0, s32 arg1);
#pragma opt_optimizecontrolflow reset

/* Creates the Team Name/Mark screen for the scene manager. */
void *TeamNameMarkMenu_New(void *arg0) {
    void *p = Memory_New(0x3DF0);
    if (p != 0) {
        p = TeamNameMarkMenu_Create(p);
    }
    Task_Start(p, arg0, -1);
    return p;
}

typedef struct TeamNameMarkMenu {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 pad4[0x2934];
    /* 2938 */ void *unk2938;
    /* 293C */ u8 pad293C[0x4];
    /* 2940 */ u8 obj2940[0x800];
    /* 3140 */ u8 obj3140[0x600];
    /* 3740 */ u8 obj3740[0x100];
    /* 3840 */ u8 obj3840[0x100];
    /* 3940 */ u8 obj3940[0x100];
    /* 3A40 */ u8 obj3A40[0x300];
    /* 3D40 */ s32 unk3D40;
    /* 3D44 */ void *unk3D44;
    /* 3D48 */ void *unk3D48;
    /* 3D4C */ void *unk3D4C;
    /* 3D50 */ void *unk3D50;
    /* 3D54 */ u8 obj3D54[0x6C];
    /* 3DC0 */ void *unk3DC0;
    /* 3DC4 */ void *unk3DC4;
    /* 3DC8 */ void *unk3DC8;
    /* 3DCC */ s32 unk3DCC;
    /* 3DD0 */ void *unk3DD0;
    /* 3DD4 */ u8 *unk3DD4;
    /* 3DD8 */ s32 unk3DD8;
    /* 3DDC */ void *unk3DDC;
    /* 3DE0 */ void *unk3DE0;
    /* 3DE4 */ s32 unk3DE4;
} TeamNameMarkMenu;
/* Prepares the Team Name/Mark screen, with eight options. */
void *TeamNameMarkMenu_Create(void *arg0) {
    MenuScreen_Create(arg0);
    ((TeamNameMarkMenu *)arg0)->vtable = lbl_1_data_4A30;
    __construct_array(((TeamNameMarkMenu *)arg0)->obj2940, Picture_Create, Picture_Destroy, 0x100, 8);
    __construct_array(((TeamNameMarkMenu *)arg0)->obj3140, Picture_Create, Picture_Destroy, 0x100, 8);
    Picture_Create(((TeamNameMarkMenu *)arg0)->obj3940);
    __construct_array(((TeamNameMarkMenu *)arg0)->obj3A40, Picture_Create, Picture_Destroy, 0x100, 3);
    ListCursor_Create(((TeamNameMarkMenu *)arg0)->obj3D54);
    *(s32 *)((u8 *)&((TeamNameMarkMenu *)arg0)->unk2938) = 0;
    ((TeamNameMarkMenu *)arg0)->unk3D40 = 0;
    *(s32 *)((u8 *)&((TeamNameMarkMenu *)arg0)->unk3D44) = 0;
    *(s32 *)((u8 *)&((TeamNameMarkMenu *)arg0)->unk3D48) = 0;
    *(s32 *)((u8 *)&((TeamNameMarkMenu *)arg0)->unk3D4C) = 0;
    *(s32 *)((u8 *)&((TeamNameMarkMenu *)arg0)->unk3D50) = 0;
    *(s32 *)((u8 *)&((TeamNameMarkMenu *)arg0)->unk3DC0) = 0;
    *(s32 *)((u8 *)&((TeamNameMarkMenu *)arg0)->unk3DC4) = 0;
    *(s32 *)((u8 *)&((TeamNameMarkMenu *)arg0)->unk3DC8) = 0;
    ((TeamNameMarkMenu *)arg0)->unk3DCC = 0;
    *(s32 *)((u8 *)&((TeamNameMarkMenu *)arg0)->unk3DD0) = 0;
    *(s32 *)((u8 *)&((TeamNameMarkMenu *)arg0)->unk3DD4) = 0;
    ((TeamNameMarkMenu *)arg0)->unk3DD8 = 0;
    *(s32 *)((u8 *)&((TeamNameMarkMenu *)arg0)->unk3DDC) = 0;
    *(s32 *)((u8 *)&((TeamNameMarkMenu *)arg0)->unk3DE0) = 0;
    ((TeamNameMarkMenu *)arg0)->unk3DE4 = 0;
    return arg0;
}

/* Frees the Team Name/Mark screen. */
void *TeamNameMarkMenu_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        ListCursor_Destroy(((TeamNameMarkMenu *)arg0)->obj3D54, -1);
        __destroy_arr(((TeamNameMarkMenu *)arg0)->obj3A40, Picture_Destroy, 0x100, 3);
        Picture_Destroy(((TeamNameMarkMenu *)arg0)->obj3940, -1);
        __destroy_arr(((TeamNameMarkMenu *)arg0)->obj3140, Picture_Destroy, 0x100, 8);
        __destroy_arr(((TeamNameMarkMenu *)arg0)->obj2940, Picture_Destroy, 0x100, 8);
        MenuScreen_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus on
class VRet4B8EC {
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
    virtual void vC8(); virtual void vCC(); virtual void *vD0();
};

/* Gets the Team Name/Mark screen ready before its files load. */
extern "C" void TeamNameMarkMenu_Init(void *arg0) {
    MenuScreen_Init(arg0);
    fn_1_16070(((VRet4B8EC *)arg0)->vD0(), 0);
}
#define DEL(o) if (*(D4B934 **)(self + o) != 0) { delete *(D4B934 **)(self + o); *(D4B934 **)(self + o) = 0; }

/* Frees the parts of the Team Name/Mark screen when it closes. */
extern "C" void TeamNameMarkMenu_Release(u8 *self) {
    DEL(0x2938);
    DEL(0x3D40);
    DEL(0x3D44);
    DEL(0x3D48);
    DEL(0x3D4C);
    DEL(0x3D50);
    DEL(0x3DC0);
    DEL(0x3DC4);
    DEL(0x3DC8);
    DEL(0x3DCC);
    DEL(0x3DD0);
    DEL(0x3DD4);
    DEL(0x3DD8);
    DEL(0x3DDC);
    DEL(0x3DE0);
    fn_1_E4D1C(self);
}
#undef DEL
#pragma cplusplus reset
typedef struct { s32 v[9]; } Tbl4BBFC;

/* the text of a team without a name */
const u16 lbl_1_rodata_3378[16] = { 0xDE, 0xFC, 0x109, 0xFE, 0x100, 0x107, 0, 0xFE, 0x103, 0xFC, 0x109, 0x102, 0x100, 0x10E, 8, 0xFFFF }; /* Cancel changes? */
__declspec(section ".rodata") static Tbl4BBFC t4BBFC = { {
    FILE_env_common, FILE_env_team_logo, FILE_env_team_logo_bg, FILE_env_arrange_original_team,
    FILE_env_arrange_original_common, FILE_env_arrange_teamlogo, FILE_env_arrange_teamflag, FILE_env_teamname, 0 } };

/* Asks for the files of the Team Name/Mark screen. */
#pragma dont_inline on
void TeamNameMarkMenu_LoadFiles(void *self) {
    void *list[20] = { 0 };
    Tbl4BBFC t = t4BBFC;
    s32 n = 0;
    u8 id;
    u8 *p;
    while (t.v[n] != 0) {
        list[n] = (void *)t.v[n];
        n++;
    }
    p = Arrange_GetEditedSlot();
    if (p[0x5D] & 2) {
        list[n++] = (void *)TeamMarkPicture_GetFile(p[0x59]);
        list[n++] = (void *)TeamMarkPicture_GetFile(((u8 *)Arrange_GetKeptRecord(1))[0x17]);
    }
    id = p[2];
    if (Team_IsExpansion(id) == 0) {
        list[n++] = (void *)TeamLogo_GetFile(id);
        list[n++] = (void *)TeamWordmark_GetFile(id);
    }
    list[n] = 0;
    Scene_SetFiles(Scene_GetManager(), list, 1);
    Screen_SetState(self, 2);
}

void Screen_AddHelpButton(void *, s32, s32);

/* The step in which the Team Name/Mark screen is built. */
#pragma dont_inline reset
void TeamNameMarkMenu_BuildStep(void *arg0) {
    MenuScreen_Build(arg0);
    Screen_AddHelpItem(arg0, 0);
    Screen_AddHelpItem(arg0, 1);
    Screen_AddHelpButton(arg0, 0x10, 4);
    TeamNameMarkMenu_Build(arg0);
    Screen_SetState(arg0, 5);
}

#pragma cplusplus on
/* Puts the cursor of Team Name/Mark on the option chosen last time and draws it. */
extern "C" void TeamNameMarkMenu_RefreshStep(void *arg0) {
    MenuScreen_Refresh(arg0);
    ((VObj48DB4 *)arg0)->vE4();
    ((VObj48DB4 *)arg0)->vE0();
}
#pragma cplusplus reset
extern void Screen_Update(void *);
extern void YesNoWindow_SetText(void *, const f32 *, s32, s32, s32);

#pragma cplusplus on
class O4BE40 { public:
    virtual void v0();
    virtual void v1();
    virtual void Show(s32 on);
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual s32 M44(s32 k);
    virtual s32 M45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void M53();
    virtual void M54();
    virtual void v55();
    virtual void v56();
};

/* One frame of the Team Name/Mark screen: the options or the question of undoing. */
extern "C" void TeamNameMarkMenu_Update(void *self) {
    O4BE40 *o = (O4BE40 *)self;
    u8 *s = (u8 *)self;
    Screen_Update(self);
    switch (((TeamNameMarkMenu *)s)->unk3DE4) {
    case 0:
        if (Input_IsAcceptPressed(0) != 0) {
            s32 k = ListCursor_GetIndex(((TeamNameMarkMenu *)s)->obj3D54);
            if (k == 7) {
                if (TeamNameMarkMenu_IsChanged(self) != 0) {
                    YesNoWindow_SetText(((TeamNameMarkMenu *)s)->unk3DE0, (const f32 *)lbl_1_rodata_3378, 1, 0, 0x19);
                    (((O4BE40 *)((TeamNameMarkMenu *)s)->unk3DE0))->Show(1);
                    YesNoWindow_Open(((TeamNameMarkMenu *)s)->unk3DE0, 1, 1);
                    ((TeamNameMarkMenu *)s)->unk3DE4 = 1;
                } else {
                    Sound_PlayEffect(Engine_GetSound(), 0x1003);
                }
            } else if (k == 6 && TeamNameMarkMenu_HasLogoText(self) == 0) {
                Sound_PlayEffect(Engine_GetSound(), 0x1003);
            } else if (o->M44(k)) {
                Screen_SetState(self, 7);
                Sound_PlayEffect(Engine_GetSound(), 0x1001);
            }
        } else if (Input_IsCancelPressed(0) != 0) {
            if (o->M45()) {
                Screen_SetState(self, 7);
                Sound_PlayEffect(Engine_GetSound(), 0x1002);
            }
        } else if (Input_IsUpPressed(0) != 0) {
            ListCursor_MoveUp(((TeamNameMarkMenu *)s)->obj3D54);
            o->M54();
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        } else if (Input_IsDownPressed(0) != 0) {
            ListCursor_MoveDown(((TeamNameMarkMenu *)s)->obj3D54);
            o->M54();
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
        break;
    case 1:
        o->M53();
        break;
    }
}
#pragma cplusplus reset

extern void Node_SetVisible(void *);

void fn_1_4C058(void *arg0) {
    Node_SetVisible(arg0);
}
#pragma cplusplus on
extern "C" void Scene_SaveCursor(void *, s32, s32);

/* Opens the screen of the option chosen: name, city, initial, mark, logo text or logo colour. */
extern "C" s32 TeamNameMarkMenu_SelectOption(void *arg0, s32 arg1) {
    switch (arg1) {
    case 0:
        ((struct VObjC0 *)arg0)->vfC0((void *)0x1A1, 0);
        break;
    case 1:
        ((struct VObjC0 *)arg0)->vfC0((void *)0x55, 0);
        break;
    case 2:
        ((struct VObjC0 *)arg0)->vfC0((void *)0x56, 0);
        break;
    case 3:
        ((struct VObjC0 *)arg0)->vfC0((void *)0x57, 0);
        break;
    case 4:
        ((struct VObjC0 *)arg0)->vfC0((void *)0x58, 0);
        break;
    case 5:
        ((struct VObjC0 *)arg0)->vfC0((void *)0x59, 0);
        break;
    case 6:
        ((struct VObjC0 *)arg0)->vfC0((void *)0x5A, 0);
        break;
    }
    Scene_SaveCursor(Scene_GetManager(), 0x54, arg1);
    return 1;
}
#pragma cplusplus reset

s32 Scene_HasCursor(void *, s32);
s32 Scene_LoadCursor(void *, s32, s32);

/* Puts the cursor on the option chosen the last time. */
void TeamNameMarkMenu_LoadCursor(void *arg0) {
    if (Scene_HasCursor(Scene_GetManager(), 0x54) != 0) {
        ListCursor_SetIndex(((TeamNameMarkMenu *)arg0)->obj3D54, Scene_LoadCursor(Scene_GetManager(), 0x54, 1));
    }
}

extern void HelpBox_SetText(void *, void *);
extern void Math_ClearVec4(f32 *);
#pragma cplusplus on
class V4C48C {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(f32, f32);
};
#pragma cplusplus reset
extern void *HelpBox_New(void *, s32, s32);

#pragma cplusplus on
class VObj4D280 : public VObjDel4A8B4 {
public:
    virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(); virtual s32 v44(s32, s32);
};
#pragma cplusplus reset
extern void *lbl_1_data_4B18[];
#pragma cplusplus on

extern "C" {
}
#pragma opt_common_subs on
#pragma optimization_level 4
#pragma opt_common_subs reset
#pragma optimization_level reset
#pragma cplusplus reset

extern void *memcpy(void *, const void *, u32);

#pragma use_lmw_stmw on
#pragma opt_common_subs off
#pragma opt_propagation off

#pragma opt_propagation reset
#pragma opt_common_subs reset
#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma dont_inline on

extern "C" void Pane_SetPos(void *, void *);
extern "C" void Math_ClearVec4(f32 *);

#pragma dont_inline reset
#pragma cplusplus reset

extern void Pane_SetPos(void *, void *);

extern void NumberText_SetAlign(void *, s32);

#pragma opt_common_subs off

#pragma opt_common_subs reset

#pragma dont_inline on

#pragma dont_inline reset

void NumberText_SetValue(void *, s32, s32, s32);

#pragma opt_common_subs off

#pragma opt_common_subs reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline on

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline reset
#pragma cplusplus reset

void TeamPanel_SetName(void *, void *);
void TeamPanel_SetInitial(void *, s32);
void TeamPanel_SetInitialColor(void *, s32);

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset
#pragma cplusplus on
#pragma opt_optimizecontrolflow off
extern "C" {
void (TeamNameMenu_DeleteLetter)(void *arg0);
void (TeamNameMenu_SetOnKeyboard)(void *arg0, s32 arg1);
void TeamPanel_SetName(void *, void *);

}
#pragma opt_optimizecontrolflow reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus on
extern "C" {
void CursorFrame_SetSize(void *, f32, f32);

}
#pragma cplusplus reset

#pragma cplusplus on
#define DEL(o) if (*(D4B934 **)(self + o) != 0) { delete *(D4B934 **)(self + o); *(D4B934 **)(self + o) = 0; }

#undef DEL
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
struct Obj4C1EC { virtual void v08(); virtual void v0C(); virtual void v10(s32); };
struct It4C1EC { u8 x[0x100]; };
#pragma cplusplus reset
extern u32 lbl_1_data_4A20;
extern s32 lbl_1_data_4A24[];
#pragma cplusplus on
extern "C" {
void YesNoWindow_SetText(void *, const f32 *, s32, s32, s32);
void TeamNameMarkMenu_BuildPanels(void *);
void TeamNameMarkMenu_BuildRows(void *);
void TeamNameMarkMenu_BuildHelp(void *);
void TeamNameMarkMenu_BuildPreview(u8 *);
void TeamNameMarkMenu_Refresh(void *);
void Math_ClearVec4(f32 *);
}
/* Builds the Team Name/Mark screen. */
extern "C" void TeamNameMarkMenu_Build(void *self_) {
    void *h;
    void *self = self_;
    h = (void *)Screen_GetLayer(self, 0xC);
    TeamNameMarkMenu_BuildPanels(self);
    Screen_AddPictureGroup(self, FILE_env_arrange_original_team, 0x400014BC, 0xC);
    Screen_AddPictureGroup(self, FILE_env_arrange_original_team, 0x400016A4, 0xC);
    Screen_AddPictureGroup(self, FILE_env_arrange_original_team, 0x40001D40, 0xC);
    Screen_AddPictureGroup(self, FILE_env_arrange_original_team, 0x40001970, 0xC);
    Screen_AddPictureGroup(self, FILE_env_arrange_original_team, 0x40001C3C, 0xC);
    u8 *g = (u8 *)Arrange_GetEditedSlot();
    f32 a[4] __attribute__((aligned(16)));
    Math_ClearVec4(a);
    s32 n = fn_1_26080(0);
    Layout_LoadPoint(a, FILE_env_arrange_original_team, lbl_1_data_4A20);
    Screen_AddPictureAt(self, FILE_env_arrange_original_common, n, 0xC, a[0], a[1]);
    if ((s32)g[0x59] <= 0x17) {
        f32 b[4] __attribute__((aligned(16)));
        Math_ClearVec4(b);
        s32 m = fn_1_26080(0);
        Layout_LoadPoint(b, FILE_env_arrange_original_team, (*(u32 *)lbl_1_data_4A24));
        Screen_AddPictureAt(self, FILE_env_arrange_original_common, m, 0xC, b[0], b[1]);
    }
    TeamNameMarkMenu_BuildRows(self);
    TeamNameMarkMenu_BuildPreview((u8 *)self);
    TeamNameMarkMenu_BuildHelp(self);
    s32 ids[3] = { 0x40042E90, 0x40042E48, 0x40042E00 };
    for (s32 i = 0; i < 3; i++) {
        Screen_AttachNode(((It4C1EC *)(((TeamNameMarkMenu *)self)->obj3A40))[i].x, (void *)Screen_GetLayer(self, 0xC));
        Pane_SetRoot(((It4C1EC *)(((TeamNameMarkMenu *)self)->obj3A40))[i].x, 0);
        Picture_Load(((It4C1EC *)(((TeamNameMarkMenu *)self)->obj3A40))[i].x, FILE_env_arrange_original_team, ids[i]);
    }
    ((TeamNameMarkMenu *)self)->unk2938 = CursorFrame_New((void *)h, 6);
    Pane_SetRoot(((TeamNameMarkMenu *)self)->unk2938, 0);
    CursorFrame_SetSize(((TeamNameMarkMenu *)self)->unk2938, 130.0f, 34.0f);
    (((Obj4C1EC *)((TeamNameMarkMenu *)self)->unk2938))->v10(0);
    ((TeamNameMarkMenu *)self)->unk3DE0 = ((void *(*)(void *, s32, s32, s32, s32))YesNoWindow_Add)((void *)Screen_GetLayer(self, 0xC), 1, 5, 0, 0);
    YesNoWindow_SetText(((TeamNameMarkMenu *)self)->unk3DE0, (const f32 *)lbl_1_rodata_3378, 1, 1, 0x19);
    (((Obj4C1EC *)((TeamNameMarkMenu *)self)->unk3DE0))->v10(0);
    fn_1_4C488(((TeamNameMarkMenu *)self)->unk3DE0, 0);
    TeamNameMarkMenu_Refresh(self);
}

/* the copy of the header's function that this file carries; the linker keeps only one */
extern "C" __declspec(weak) void Math_ClearVec4(f32 *arg0) {
    f32 *v = (f32 *)arg0;
    v[0] = v[1] = v[2] = 0.0f;
    v[3] = 1.0f;
}
#pragma cplusplus reset

void fn_1_4C488(void *arg0, s32 arg1) {
    Pane_SetRoot(arg0, arg1);
}

#pragma cplusplus on
#pragma dont_inline on
/* Creates the panels of the Team Name/Mark screen. */
extern "C" void TeamNameMarkMenu_BuildPanels(void *arg0) {
    f32 v[4] __attribute__((aligned(16)));
    void *p = (void *)Screen_GetLayer(arg0, 5);
    Math_ClearVec4(v);
    Layout_LoadPoint(v, FILE_env_arrange_original_team, 0x400000C0);
    ((TeamNameMarkMenu *)arg0)->unk3D48 = Screen_CreatePanel((void *)Screen_GetLayer(arg0, 5), 0);
    Pane_SetRoot(((TeamNameMarkMenu *)arg0)->unk3D48, 0);
    ((V4C48C *)((TeamNameMarkMenu *)arg0)->unk3D48)->v3C(496.0f, 345.0f);
    Pane_SetPosXY(((TeamNameMarkMenu *)arg0)->unk3D48, v[0], v[1]);
    Layout_LoadPoint(v, FILE_env_arrange_original_team, 0x400000C4);
    ((TeamNameMarkMenu *)arg0)->unk3D4C = Screen_CreatePanel(p, 1);
    Pane_SetRoot(((TeamNameMarkMenu *)arg0)->unk3D4C, 0);
    ((V4C48C *)((TeamNameMarkMenu *)arg0)->unk3D4C)->v3C(142.0f, 325.0f);
    Pane_SetPosXY(((TeamNameMarkMenu *)arg0)->unk3D4C, v[0], v[1]);
    Layout_LoadPoint(v, FILE_env_arrange_original_team, 0x400000C8);
    ((TeamNameMarkMenu *)arg0)->unk3D50 = Screen_CreatePanel(p, 1);
    Pane_SetRoot(((TeamNameMarkMenu *)arg0)->unk3D50, 0);
    ((V4C48C *)((TeamNameMarkMenu *)arg0)->unk3D50)->v3C(157.0f, 57.0f);
    Pane_SetPosXY(((TeamNameMarkMenu *)arg0)->unk3D50, v[0], v[1]);
}
#pragma dont_inline reset
#pragma cplusplus reset
typedef struct { s32 v[8]; } Tbl4C600;
__declspec(section ".rodata") static Tbl4C600 lbl_1_rodata_33F0 = { { 0x40042B60, 0x40042C18, 0x40042C60, 0x40042CA8, 0x40042CF0, 0x40042D38, 0x40042D80, 0x40042BA8 } };
#pragma cplusplus on
#pragma use_lmw_stmw on
class Spr4C600 {
public:
    virtual void a(); virtual void b(); virtual void Show(s32 on);
    u8 pad[0x100 - 4];
};
struct S4C600 {
    u8 a0[0x2940]; Spr4C600 s1[8]; Spr4C600 s2[8]; u8 a1[0x3D40 - 0x3940]; void *res;
};
/* Builds the eight options of Team Name/Mark and greys out those that cannot be used. */
extern "C" void TeamNameMarkMenu_BuildRows(void *self) {
    S4C600 *s = (S4C600 *)self;
    void *v = (void *)Screen_GetLayer(self, 0xC);

    Tbl4C600 t = lbl_1_rodata_33F0;
    s32 i;
    for (i = 0; i < 8; i++) {
        Screen_AttachNode(&s->s1[i], v);
        Pane_SetRoot(&s->s1[i], 0);
        Picture_Load(&s->s1[i], FILE_env_arrange_original_team, t.v[i]);
    }
    s->res = SurfBuilder_Create(0x40);
    SurfBuilder_AddGroup(s->res, FILE_env_arrange_original_team, 0x400013B8);
    void *x = SurfBuilder_Build(s->res, 1);
    for (s32 j = 0; j < 8; j++) {
        Screen_AttachNode(&s->s2[j], v);
        Pane_SetRoot(&s->s2[j], 0);
        Picture_SetData(&s->s2[j], x);
        ((s32 (*)(s32, s32))Pane_SetPos)((s32)(&s->s2[j]), (s32)(Pane_GetPos(&s->s1[j])));
        s->s2[j].Show(0);
    }
    ((Spr4C600 *)(((TeamNameMarkMenu *)self)->obj3840))->Show(!TeamNameMarkMenu_IsChanged(self));
    ((Spr4C600 *)(((TeamNameMarkMenu *)self)->obj3740))->Show(!TeamNameMarkMenu_HasLogoText(self));
    ListCursor_InitLine(((TeamNameMarkMenu *)self)->obj3D54, 8, 0, 0);
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma dont_inline on
/* Creates the help line of the Team Name/Mark screen. */
void TeamNameMarkMenu_BuildHelp(void *arg0) {
    f32 pos[2] __attribute__((aligned(16)));
    Math_ClearVec4(pos);
    Layout_LoadPoint(pos, FILE_env_arrange_original_team, 0x400000FC);
    ((TeamNameMarkMenu *)arg0)->unk3D44 = HelpBox_New((void *)Screen_GetLayer(arg0, 4), 0x100, 0x30);
    Pane_SetRoot(((TeamNameMarkMenu *)arg0)->unk3D44, 0);
    Pane_SetPosXY(((TeamNameMarkMenu *)arg0)->unk3D44, pos[0], pos[1]);
    HelpBox_SetLines(((TeamNameMarkMenu *)arg0)->unk3D44, 1);
}
#pragma dont_inline reset

#pragma dont_inline on
typedef struct { s32 v[8]; } T4C84C;
__declspec(section ".rodata") static T4C84C lbl_1_rodata_3410 = { { 12, 13, 14, 15, 16, 17, 18, 19 } };
#pragma legacy_struct_alignment on
/* Changes the help line for the option under the cursor. */
void TeamNameMarkMenu_DrawHelp(void *arg0, s32 arg1) {
    T4C84C ids = lbl_1_rodata_3410;
    HelpBox_SetText(((TeamNameMarkMenu *)arg0)->unk3D44, (void *)Arrange_GetHelpText(ids.v[arg1]));
}
#pragma legacy_struct_alignment reset
#pragma dont_inline reset

void TeamNameMarkMenu_Cancel(void *);
/* Waits for the answer to the question of undoing the changes, and undoes them if it is yes. */
void TeamNameMarkMenu_WaitAnswer(u8 *arg0) {
    if (YesNoWindow_IsWaiting(((TeamNameMarkMenu *)arg0)->unk3DE0) == 0) {
        if (YesNoWindow_ReadAnswer(((TeamNameMarkMenu *)arg0)->unk3DE0) != 0) {
            TeamNameMarkMenu_Cancel(arg0);
            ((TeamNameMarkMenu *)arg0)->unk3DE4 = 0;
        } else {
            ((TeamNameMarkMenu *)arg0)->unk3DE4 = 0;
        }
    }
}

extern void Arrange_RestoreRecord(s32);
extern void TeamNameMarkMenu_Refresh(void *);
#pragma cplusplus on
class VObj4CF14Sub {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(s32);
};
extern "C" u8 *Arrange_GetEditedRecord(void);
extern "C" s32 TeamWordmark_CreateIn(...);
typedef struct { f32 x, y; } V4C938 __attribute__((aligned(16)));
extern "C" s32 lbl_1_data_4A18[];
#define SPR(off) (*(void **)(self + off))
#define PLACE(off) Pane_SetPosXY(SPR(off), v.x, v.y)
#define NEW(off, call) SPR(off) = (void *)(call); Pane_SetRoot(SPR(off), 0)
#pragma dont_inline on
/* Builds the panel of Team Name/Mark with the name, city, logo, initial and mark. */
extern "C" void TeamNameMarkMenu_BuildPreview(u8 *self) {
    s32 *tbl = lbl_1_data_4A18;
    u8 *g = (u8 *)(Arrange_GetEditedSlot)();
    V4C938 v;
    void *h;
    f32 s;
    s32 id;
    Math_ClearVec4((f32 *)&v);
    h = (void *)(Screen_GetLayer)(self, 0xc);
    Layout_LoadPoint((f32 *)&v, FILE_env_arrange_original_team, 0x400000e4);
    NEW(0x3ddc, ((s32 (*)(void *, s32, s32))TeamPanel_CreateIn)(h, 0, 1));
    PLACE(0x3ddc);
    s = 0.85f;
    Layout_LoadPoint((f32 *)&v, FILE_env_arrange_original_team, 0x400000d4);
    NEW(0x3dd8, ((s32 (*)(void *, s32, s32))TeamWordmark_CreateIn)(h, 3, 1));
    PLACE(0x3dd8);
    ((void (*)(void *, f32, f32))Pane_SetScaleXY)(SPR(0x3dd8), s, s);
    ((void (*)(void *, s32))fn_1_23FD4C)(SPR(0x3dd8), 1);
    Layout_LoadPoint((f32 *)&v, FILE_env_arrange_original_team, tbl[4]);
    NEW(0x3dc8, ((s32 (*)(void *))ColorNumberLabel_Create)(h));
    PLACE(0x3dc8);
    Layout_LoadPoint((f32 *)&v, FILE_env_arrange_original_team, 0x400000cc);
    NEW(0x3dd0, ((s32 (*)(void *))TeamFlag_CreateIn)(h));
    PLACE(0x3dd0);
    Layout_LoadPoint((f32 *)&v, FILE_env_arrange_original_team, 0x400000d0);
    NEW(0x3dd4, (TeamMark_CreateIn)(h, 0));
    PLACE(0x3dd4);
    if (g[0x5d] & 2) {
        Layout_LoadPoint((f32 *)&v, FILE_env_arrange_original_team, 0x40000114);
    } else {
        Layout_LoadPoint((f32 *)&v, FILE_env_arrange_original_team, 0x40000110);
    }
    SPR(0x3dc0) = (void *)(TeamLogo_CreateIn)(h);
    TeamLogo_SetKind(SPR(0x3dc0), 2);
    Pane_SetRoot(SPR(0x3dc0), 0);
    PLACE(0x3dc0);
    if (((u8 *(*)(void))Arrange_GetEditedRecord)()[0x17] <= 0x17) {
        tbl[0] = id = 0x40042820;
    } else {
        tbl[0] = id = 0x40042824;
    }
    Layout_LoadPoint((f32 *)&v, FILE_env_arrange_original_team, id);
    NEW(0x3dcc, ((s32 (*)(void *, s32))MarkNameLabel_Create)(h, 0));
    PLACE(0x3dcc);
    Layout_LoadPoint((f32 *)&v, FILE_env_arrange_original_team, tbl[1]);
    Screen_AttachNode(((TeamNameMarkMenu *)self)->obj3940, h);
    Pane_SetRoot(((TeamNameMarkMenu *)self)->obj3940, 0);
    Picture_Load(((TeamNameMarkMenu *)self)->obj3940, FILE_env_arrange_original_common, (fn_1_26040)(0));
    Pane_SetPosXY(((TeamNameMarkMenu *)self)->obj3940, v.x, v.y);
    NEW(0x3dc4, (NumberText_Create)(h, 0xb, 0x10));
    NumberText_SetAlign(SPR(0x3dc4), 0);
    ((void (*)(void *, s32))NumberText_SetSpacing)(SPR(0x3dc4), -5);
    ((void (*)(void *, s32, s32, s32))NumberText_SetValue)(SPR(0x3dc4), 0, 1, 1);
    PLACE(0x3dc4);
}
#pragma dont_inline reset

/* Undoes the changes made in Team Name/Mark. */
extern "C" void TeamNameMarkMenu_Cancel(void *arg0) {
    u8 *p = (u8 *)arg0;
    if (((u8 *)Arrange_GetEditedSlot())[0x5D] != 0) {
        Arrange_RestoreRecord(1);
        TeamNameMarkMenu_Refresh(p);
        ((VObj4CF14Sub *)(((TeamNameMarkMenu *)p)->obj3840))->vf10(!TeamNameMarkMenu_IsChanged(p));
        ((VObj4CF14Sub *)(((TeamNameMarkMenu *)p)->obj3740))->vf10(!TeamNameMarkMenu_HasLogoText(p));
    }
}
extern void Math_ClearVec4(f32 *);
extern void TeamPanel_SetName(void *, void *);
extern void TeamPanel_SetInitial(void *, s32);
extern void TeamPanel_SetInitialColor(void *, s32);
extern "C" s32 TeamLogo_ShowArrangeTeam(void *, void *);
typedef struct { f32 x, y; } V4CCEC __attribute__((aligned(16)));
#pragma dont_inline on
class O4CCEC { public: virtual void a(); virtual void b(); virtual void Show(s32 on); };
/* Shows the present name, city, logo, initial and mark of the team in Team Name/Mark. */
extern "C" void TeamNameMarkMenu_Refresh(void *self) {
    u8 *s = (u8 *)self;
    u8 *p = (u8 *)Arrange_GetEditedSlot();
    u8 *q = p + 0x42;
    V4CCEC v;
    Math_ClearVec4((f32 *)&v);
    TeamPanel_SetName(((TeamNameMarkMenu *)s)->unk3DDC, q);
    TeamPanel_SetInitial(((TeamNameMarkMenu *)s)->unk3DDC, q[0x15]);
    TeamPanel_SetInitialColor(((TeamNameMarkMenu *)s)->unk3DDC, q[0x1C]);
    TeamPanel_SetCity(((TeamNameMarkMenu *)s)->unk3DDC, q[0x16]);
    TeamWordmark_RefreshArrangeTeam(*(void **)((u8 *)&((TeamNameMarkMenu *)s)->unk3DD8), p);
    if (q[0x1B] & 0x10) ColorNumberLabel_SetNumber(((TeamNameMarkMenu *)s)->unk3DC8, q[0x19] + 1);
    else ColorNumberLabel_SetNone(((TeamNameMarkMenu *)s)->unk3DC8);
    if (Match_IsSeasonMode()) {
        TeamFlag_ShowRecord(((TeamNameMarkMenu *)s)->unk3DD0, (u8 *)q);
        TeamMark_ShowRecord(((TeamNameMarkMenu *)s)->unk3DD4, q);
    } else {
        TeamFlag_ShowSlot(((TeamNameMarkMenu *)s)->unk3DD0, (u8 *)p);
        TeamMark_ShowTeam(((TeamNameMarkMenu *)s)->unk3DD4, p);
    }
    if (q[0x1B] & 2) Layout_LoadPoint((f32 *)&v, FILE_env_arrange_original_team, 0x40000114);
    else Layout_LoadPoint((f32 *)&v, FILE_env_arrange_original_team, 0x40000110);
    TeamLogo_ShowArrangeTeam(((TeamNameMarkMenu *)s)->unk3DC0, p);
    Pane_SetPosXY(((TeamNameMarkMenu *)s)->unk3DC0, v.x, v.y);
    if (q[0x1B] & 2) {
        u8 n = q[0x18];
        Picture_SetAutoPos(((TeamNameMarkMenu *)s)->obj3940, 0);
        Picture_Load(((TeamNameMarkMenu *)s)->obj3940, FILE_env_arrange_original_common, fn_1_26040(n));
        if ((s32)p[0x59] <= 0x17) ((O4CCEC *)(((TeamNameMarkMenu *)s)->obj3940))->Show(1);
        else ((O4CCEC *)(((TeamNameMarkMenu *)s)->obj3940))->Show(0);
        (((O4CCEC *)((TeamNameMarkMenu *)s)->unk3DC4))->Show(0);
    } else {
        ((O4CCEC *)(((TeamNameMarkMenu *)s)->obj3940))->Show(0);
        (((O4CCEC *)((TeamNameMarkMenu *)s)->unk3DC4))->Show(1);
    }
    MarkNameLabel_ShowTeam(*(void **)((u8 *)&((TeamNameMarkMenu *)s)->unk3DCC), q);
}
#pragma dont_inline reset

/* Puts the cursor on the chosen option and changes the help line. */
extern "C" void TeamNameMarkMenu_DrawCursor(void *arg0) {
    s32 idx;
    f32 v[2] __attribute__((aligned(16)));
    ((VObj4CF14Sub *)((TeamNameMarkMenu *)arg0)->unk2938)->vf10(1);
    idx = ListCursor_GetIndex(((TeamNameMarkMenu *)arg0)->obj3D54);
    Pane_GetWorldPos(v, ((TeamNameMarkMenu *)arg0)->obj2940 + (idx << 8));
    Pane_SetPosXY(((TeamNameMarkMenu *)arg0)->unk2938, v[0], v[1]);
    TeamNameMarkMenu_DrawHelp(arg0, idx);
}
#pragma cplusplus reset

extern s32 Arrange_IsRecordChanged(s32);
extern void TeamNameMarkMenu_Refresh(void *);
extern void TeamNameMarkMenu_DrawHelp(void *, s32);
/* Tells if something was changed in Team Name/Mark. */
s32 TeamNameMarkMenu_IsChanged(void *arg0) {
    return Arrange_IsRecordChanged(1);
}

/* Tells if the team has a logo written with letters. */
s32 TeamNameMarkMenu_HasLogoText(void *arg0) {
    return (((u8 *)Arrange_GetEditedSlot())[0x5D] >> 4) & 1;
}

/* Frees the text with the name of a team. */
void *TeamNameText_Destroy(void *arg0, int arg1) {
    if (arg0) {
        NameText_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
/* Writes the name of a team in letters of the game, up to ten. */
void TeamNameText_SetText(void *self, const u16 *s) {
    s32 NameText_SetText();
    u16 buf[11];
    s32 found = 0;
    s32 i;
    for (i = 0; i < 10; i++) {
        if (s[i] == 0xFFFF) { found = 1; break; }
    }
    if (found) {
        ((s32 (*)())NameText_SetText)(self, s);
    } else {
        memcpy(buf, s, 0x14);
        buf[10] = 0xFFFF;
        ((s32 (*)())NameText_SetText)(self, buf);
    }
}

/* Writes a name kept with one byte per letter, up to ten. */
void TeamNameText_SetBytes(void *arg0, const u8 *arg1) {
    extern void NameText_SetBytes(void *, const u8 *);
    u8 buf[11];
    s32 i;
    s32 found = 0;

    for (i = 0; i < 10; i++) {
        if (arg1[i] == 0xFF) {
            found = 1;
            break;
        }
    }
    if (found != 0) {
        NameText_SetBytes(arg0, arg1);
    } else {
        memcpy(buf, arg1, 10);
        buf[10] = 0xFF;
        NameText_SetBytes(arg0, buf);
    }
}

#pragma cplusplus on
/* Creates the text with the name of a team and hangs it from a part of the screen. */
extern "C" void *TeamNameText_CreateIn(void *arg0, s32 arg1, s32 arg2) {
    VObj4D280 *p = (VObj4D280 *)Memory_NewInHeap(0x1B0, 1);

    if (p != 0) {
        NameText_Create(p, arg1);
        *(void **)p = ((u8 *)lbl_1_data_4B18);
    }
    if (p != 0) {
        if (p->v44(10, arg2) == 0) {
            if (p != 0) {
                if (p != 0) {
                    p->v08(1);
                }
            }
            return 0;
        }
        if (arg0 != 0) {
            Screen_AttachNode(p, arg0);
        }
    }
    return p;
}
#pragma cplusplus reset

#pragma scheduling off

void fn_1_4D364(void *arg0) {
    Node_SetVisible(arg0);
}

#pragma scheduling reset

s32 lbl_1_data_4A18[2] = { 0x40042820, 0x40042828 };
u32 lbl_1_data_4A20 = 0x40042830;
s32 lbl_1_data_4A24[3] = { 0x40042834, 0x4004282c, 0 };

extern void Screen_ForgetChild(void *, void *);
extern void Screen_RunState(void *);
extern void Screen_WaitFiles(void *);
extern void Screen_UpdateLeave(void *);
extern void Screen_UpdateSheet(void *);
extern void Screen_EndSheet(void *);
extern void Screen_UpdateReturn(void *);
extern void Screen_Suspend(void *);
extern void Screen_Resume(void *);
extern void Screen_GoToNextScene(void *);
void *lbl_1_data_4A30[58] = {
    0, 0, (void *)TeamNameMarkMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void
    *)Screen_RunState, (void *)TeamNameMarkMenu_Release, (void *)TeamNameMarkMenu_Init, (void
    *)Screen_AreFilesReady, (void *)TeamNameMarkMenu_LoadFiles, (void *)Screen_WaitFiles, (void *)Screen_StartBuild,
    (void *)TeamNameMarkMenu_BuildStep, (void *)Screen_UpdateEnter, (void *)TeamNameMarkMenu_Update, (void
    *)Screen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState, (void *)Screen_UpdateSheet, (void
    *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay, (void *)Screen_UpdateHide, (void *)fn_1_230DD0, (void
    *)Screen_UpdateReturn, (void *)MenuScreen_CompilePictures, (void *)MenuScreen_OpenSheet, (void
    *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers, (void *)Screen_Suspend,
    (void *)Screen_Resume, (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344, (void
    *)TeamNameMarkMenu_RefreshStep, (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C, (void
    *)Screen_IsEnterOver, (void *)fn_1_17308, (void *)fn_1_14338, (void *)fn_1_14334, (void *)Screen_StartSlideOut,
    (void *)fn_1_14330, (void *)Screen_IsLeaveOver, (void *)TeamNameMarkMenu_SelectOption, (void *)Screen_GoBack,
    (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene, (void *)fn_1_1431C, (void
    *)fn_1_10CA0, (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts, (void
    *)TeamNameMarkMenu_WaitAnswer, (void *)TeamNameMarkMenu_DrawCursor, (void *)TeamNameMarkMenu_LoadCursor
};

extern void Pane_Draw(void *);
extern void Pane_Update(void *);
extern void Node_DrawEntry(void *);
extern void Node_DrawChildren(void *);
extern void Pane_UpdateMatrix(void *);
extern void Picture_GetLocalRect(void);
void *lbl_1_data_4B18[20] = {
    0, 0, (void *)TeamNameText_Destroy, (void *)Picture_TryCast, (void *)fn_1_4D364, (void *)Pane_Draw, (void
    *)Pane_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void
    *)Pane_ClearChanged, (void *)Text_Draw, (void *)Pane_EndClip, (void *)Picture_GetLocalRect, (void *)fn_1_1B7688, (void
    *)TeamNameText_SetText, (void *)NameText_Init, (void *)TeamNameText_SetBytes, 0
};
const s32 lbl_1_rodata_3434 = 20;   /* no function of the file reads it */
