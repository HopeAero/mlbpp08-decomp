/* PlayerPickMenu, PickPage and PickSide. Code from 0x4D368 to 0x50FD8 of ovl_main. */
#include "common.h"
#include "game/arrange/pick_hold_data.h"
#include "game/roster/offset_of.h"
#include "engine/file/files.h"
#include "game/roster/player.h"
#include "game/arrange/types.h"
#include "game/screen.h"
#include "engine/sound/sound.h"
#include "engine/2d/update_task.h"
#include "engine/2d/picture.h"
#include "engine/system/engine.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "game/arrange/arrange_team.h"
#include "game/arrange/arrange_teams_menu.h"
#include "game/arrange/batting_order_menu.h"
#include "game/arrange/fielder_role_menu.h"
#include "game/arrange/original_team_menu.h"
#include "game/arrange/team_mark.h"
#include "game/arrange/team_panel.h"
#include "game/menu/boot_scene.h"
#include "game/menu/lineup_menu.h"
#include "game/menu/name_keyboard.h"
#include "game/menu/team_picker.h"
#include "game/mii/mii.h"
#include "game/roster/player_card.h"
#include "game/roster/player_table.h"
#include "game/season/ui/travel_map.h"
#include "game/ui/divider_line.h"
#include "game/ui/label_and_slides.h"
#include "game/ui/message_window.h"
#include "game/ui/number_text.h"
#include "game/ui/panel.h"
#include "engine/2d/picture_group.h"
#include "game/arrange/fielder_select_menu.h"
#include "game/arrange/pitcher_select_menu.h"
#include "game/edit/looks_editor.h"
#include "game/match/match_task.h"
#include "game/menu/team_setup_scene.h"
#include "game/roster/player_code.h"
#include "game/ui/stretch_frame.h"
#include "game/ui/team_logo.h"
#pragma cplusplus on
class VDel50588 {
public:
    virtual ~VDel50588();
};
extern "C" void PickSide_Release(u8 *);
#pragma cplusplus reset

extern void Math_ClearVec4(f32 *);

#pragma cplusplus on
class VObj4DA64 {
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
    virtual void vC8(); virtual void vCC(); virtual void vD0(); virtual void vD4();
    virtual void vD8(); virtual void vDC(); virtual void vE0(); virtual void vE4();
    virtual void vE8(); virtual void vEC(); virtual void vF0(); virtual void vF4();
    virtual void vF8(); virtual void vFC(); virtual void v100(); virtual void v104();
    virtual void v108(); virtual void v10C(); virtual void v110(); virtual void v114();
    virtual void v118(); virtual void v11C(); virtual void v120(); virtual void v124();
    virtual void v128(); virtual void v12C(); virtual void v130(); virtual void v134();
    virtual void v138(); virtual void v13C(); virtual void v140();
};
#pragma cplusplus reset
#pragma cplusplus on

extern "C" {
}
#pragma opt_common_subs on
#pragma optimization_level 4
#pragma opt_common_subs reset
#pragma optimization_level reset
#pragma cplusplus reset

extern s32 TeamPicker_IsMoving(void *);
extern s32 Input_IsRightPressed(s32);
extern s32 Input_IsLeftPressed(s32);
extern s32 Input_IsUpPressed(s32);
extern s32 Input_IsDownPressed(s32);
extern s32 Input_IsCancelPressed(s32);
extern s32 Input_IsAcceptPressed(s32);
extern s32 ListCursor_MoveUp(void *);
extern s32 ListCursor_MoveDown(void *);
extern void PlayerPickMenu_UpdateTeamButtons(void *);

extern void __destroy_arr(void *, void *, s32, s32);
extern void __construct_array(void *, void *, void *, s32, s32);

#pragma use_lmw_stmw on
#pragma opt_common_subs off
#pragma opt_propagation off

#pragma opt_propagation reset
#pragma opt_common_subs reset
#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma dont_inline on

extern "C" void Math_ClearVec4(f32 *);

#pragma dont_inline reset
#pragma cplusplus reset

#pragma opt_common_subs off

#pragma opt_common_subs reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
class VObj4FA00 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(void *);
};
#pragma cplusplus reset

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

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset
#pragma cplusplus on
#pragma opt_optimizecontrolflow off
extern "C" {
void (TeamNameMenu_DeleteLetter)(void *arg0);
void (TeamNameMenu_SetOnKeyboard)(void *arg0, s32 arg1);
s32 Input_IsUpPressed(s32);
s32 Input_IsDownPressed(s32);
s32 Input_IsRightPressed(s32);
s32 Input_IsLeftPressed(s32);
s32 Input_IsAcceptPressed(s32);
s32 Input_IsCancelPressed(s32);
s32 ListCursor_MoveUp(void *);
s32 ListCursor_MoveDown(void *);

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
typedef struct { f32 x, y; } V4B1F0 __attribute__((aligned(16)));
extern "C" {
#define F(o) (*(f32 *)(tbl + (o)))

}
#pragma cplusplus reset

void CursorFrame_SetStill(void *, s32);

#pragma cplusplus on
#define DEL(o) if (*(D4B934 **)(self + o) != 0) { delete *(D4B934 **)(self + o); *(D4B934 **)(self + o) = 0; }

#undef DEL
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

void Screen_AddHelpButton(void *, s32, s32);

extern void YesNoWindow_SetText(void *, const f32 *, s32, s32, s32);
extern void YesNoWindow_Open(void *, s32, s32);

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma dont_inline on
#pragma legacy_struct_alignment on

#pragma legacy_struct_alignment reset
#pragma dont_inline reset

#pragma cplusplus on
typedef struct { f32 x, y; } V4C938 __attribute__((aligned(16)));
#define SPR(off) (*(void **)(self + off))
#define PLACE(off) Pane_SetPosXY(SPR(off), v.x, v.y)
#define NEW(off, call) SPR(off) = (void *)(call); Pane_SetRoot(SPR(off), 0)

extern void Math_ClearVec4(f32 *);
typedef struct { f32 x, y; } V4CCEC __attribute__((aligned(16)));
#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset

#pragma scheduling off

#pragma cplusplus on
class VRet48DB4 {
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
#pragma cplusplus reset
extern void *PlayerList_Destroy(void *, s32);
void *PickPage_Destroy(void *arg0, s32 arg1);

#pragma scheduling reset
extern void *lbl_1_data_4B68[];
extern void PickHold_Create(void *);
extern void *PickSide_Create(void *);
extern void *PickSide_Destroy(void *, s32);

#include "game/arrange/player_pick_menu_data.h"
/* Prepares the base of the screens where players are taken for an Arrange team: my team above, another list below. */
void *PlayerPickMenu_Create(void *arg0) {
    LineupMenu_Create(arg0);
    ((PlayerPickMenu *)arg0)->vtable = lbl_1_data_4B68;
    ListCursor_Create(((PlayerPickMenu *)arg0)->obj2B4C);
    Pane_Create(((PlayerPickMenu *)arg0)->obj2BC0);
    Slide_Create(((PlayerPickMenu *)arg0)->obj2CA0);
    PictureList_Create(((PlayerPickMenu *)arg0)->obj2D24);
    PickHold_Create(((PlayerPickMenu *)arg0)->obj2D5C);
    __construct_array(((PlayerPickMenu *)arg0)->obj2D70, PickSide_Create, PickSide_Destroy, 0x3E30, 2);
    *(s32 *)((u8 *)&((PlayerPickMenu *)arg0)->unk2D20) = 0;
    *(s32 *)((u8 *)&((PlayerPickMenu *)arg0)->unk2D40) = 0;
    *(s32 *)((u8 *)&((PlayerPickMenu *)arg0)->unk2D44) = 0;
    *(s32 *)((u8 *)&((PlayerPickMenu *)arg0)->unk2D48) = 0;
    *(s32 *)((u8 *)&((PlayerPickMenu *)arg0)->unk2D4C) = 0;
    *(s32 *)((u8 *)&((PlayerPickMenu *)arg0)->unk2D50) = 0;
    *(s32 *)((u8 *)&((PlayerPickMenu *)arg0)->unk2D54) = 0;
    *(s32 *)((u8 *)&((PlayerPickMenu *)arg0)->unk2D58) = 0;
    ((PlayerPickMenu *)arg0)->unk2B40 = 0;
    ((PlayerPickMenu *)arg0)->unk2B3C = 0;
    ((PlayerPickMenu *)arg0)->unk2B38 = 0;
    ((PlayerPickMenu *)arg0)->unk2B34 = 0;
    ((PlayerPickMenu *)arg0)->unk2B44 = 0;
    ((PlayerPickMenu *)arg0)->unk2B48 = 0;
    *(((PlayerPickMenu *)arg0)->obj2D68) = 0;
    return arg0;
}
#pragma scheduling off

/* Starts with no player picked up. */
void PickHold_Create(void *arg0) {
    ((PickHold *)arg0)->unk0 = 0;
    ((PickHold *)arg0)->unk4 = 0;
}

typedef struct PickSide {
    /* 0000 */ u8 pad0[0xE0];
    /* 00E0 */ void *unkE0;
    /* 00E4 */ void *unkE4;
    /* 00E8 */ void *unkE8;
    /* 00EC */ void *unkEC;
    /* 00F0 */ s32 unkF0;
    /* 00F4 */ s32 unkF4;
    /* 00F8 */ u8 padF8[0x8];
    /* 0100 */ u8 obj100[0x400];
    /* 0500 */ s32 unk500;
    /* 0504 */ u8 obj504[0x3920];
    /* 3E24 */ void *unk3E24;
} PickSide;
#pragma scheduling reset
/* Frees one of the two sides of the player picking screens. */
void *PickSide_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        PlayerList_Destroy(((PickSide *)arg0)->obj504, -1);
        __destroy_arr(((PickSide *)arg0)->obj100, PickPage_Destroy, 0x200, 2);
        Pane_Destroy(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
typedef struct PickPage {
    /* 0000 */ u8 pad0[0xE0];
    /* 00E0 */ u8 objE0[0xE0];
    /* 01C0 */ u8 obj1C0[0x1C];
    /* 01DC */ void *unk1DC;
    /* 01E0 */ s32 unk1E0;
    /* 01E4 */ s32 unk1E4;
    /* 01E8 */ s32 unk1E8;
    /* 01EC */ s32 unk1EC;
    /* 01F0 */ f32 unk1F0;
    /* 01F4 */ f32 unk1F4;
} PickPage;
/* Frees a table of names of the player picking screens. */
void *PickPage_Destroy(void *arg0, s32 arg1) {
    if (arg0 != NULL) {
        NodeGroup_Destroy(((PickPage *)arg0)->obj1C0, -1);
        Pane_Destroy(((PickPage *)arg0)->objE0, -1);
        Pane_Destroy(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma scheduling reset

/* Frees the base of the player picking screens. */
void *PlayerPickMenu_Destroy(void *arg0, s32 arg1) {
    if (arg0) {
        __destroy_arr(((PlayerPickMenu *)arg0)->obj2D70, PickSide_Destroy, 0x3E30, 2);
        PictureList_Destroy(((PlayerPickMenu *)arg0)->obj2D24, -1);
        Slide_Destroy(((PlayerPickMenu *)arg0)->obj2CA0, -1);
        Pane_Destroy(((PlayerPickMenu *)arg0)->obj2BC0, -1);
        ListCursor_Destroy(((PlayerPickMenu *)arg0)->obj2B4C, -1);
        LineupMenu_Destroy(arg0, 0);
        if (0 < arg1) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

extern void *fn_1_1B450(void *);
#pragma cplusplus on
/* Gets a player picking screen ready before its files load. */
extern "C" void PlayerPickMenu_Init(VRet48DB4 *arg0) {
    LineupMenu_Init(arg0);
    fn_1_16070(arg0->vD0(), 0);
    fn_1_10C98(arg0->vD0(), 1);
    fn_1_1B458(fn_1_1B450(arg0), 1);
    fn_1_1B460(fn_1_1B450(arg0), 0);
}

#pragma cplusplus on
/* Frees the parts of a player picking screen when it closes. */
extern "C" void PlayerPickMenu_Release(u8 *arg0) {
    u8 *cursor;
    s32 index;
    VDel50588 *object;
    object = ((VDel50588 *)((PlayerPickMenu *)arg0)->unk2D20);
    if (object != 0) { delete object; *(VDel50588 **)((u8 *)&((PlayerPickMenu *)arg0)->unk2D20) = 0; }
    object = ((VDel50588 *)((PlayerPickMenu *)arg0)->unk2D40);
    if (object != 0) { delete object; *(VDel50588 **)((u8 *)&((PlayerPickMenu *)arg0)->unk2D40) = 0; }
    object = ((VDel50588 *)((PlayerPickMenu *)arg0)->unk2D44);
    if (object != 0) { delete object; *(VDel50588 **)((u8 *)&((PlayerPickMenu *)arg0)->unk2D44) = 0; }
    object = ((VDel50588 *)((PlayerPickMenu *)arg0)->unk2D48);
    if (object != 0) { delete object; *(VDel50588 **)((u8 *)&((PlayerPickMenu *)arg0)->unk2D48) = 0; }
    object = ((VDel50588 *)((PlayerPickMenu *)arg0)->unk2D50);
    if (object != 0) { delete object; *(VDel50588 **)((u8 *)&((PlayerPickMenu *)arg0)->unk2D50) = 0; }
    object = ((VDel50588 *)((PlayerPickMenu *)arg0)->unk2D54);
    if (object != 0) { delete object; *(VDel50588 **)((u8 *)&((PlayerPickMenu *)arg0)->unk2D54) = 0; }
    object = ((VDel50588 *)((PlayerPickMenu *)arg0)->unk2D58);
    if (object != 0) { delete object; *(VDel50588 **)((u8 *)&((PlayerPickMenu *)arg0)->unk2D58) = 0; }
    cursor = ((PlayerPickMenu *)arg0)->obj2D70;
    for (index = 0; index < 2; index++, cursor += 0x3E30) {
        PickSide_Release(cursor);
    }
    LineupMenu_Release(arg0);
}
#pragma cplusplus reset

#pragma cplusplus reset

#pragma scheduling reset
/* the scenes this screen needs in memory */
const s32 scenes4D7F0[12] = { FILE_env_common, FILE_env_menu_common, FILE_env_team_logo, FILE_env_team_logo_bg,
    FILE_env_arrange_teamflag, FILE_env_arrange_player, FILE_env_ability_block, FILE_env_ability_chr,
    FILE_env_ability_plate, FILE_env_special_ability, FILE_env_arrange_position_number, 0 };
#pragma cplusplus on
/* where the texts are allowed to show: the names of a group, one name and the board */
static f32 groupFrame4D7F0[4];
f32 nameFrame4D7F0[4];
f32 boardFrame4D7F0[4];
/* the empty player that is built the first time it is asked for */
s8 playerMade4D7F0;
static u32 playerRecord4D7F0[3];
static u32 player4D7F0[0x39];
#pragma cplusplus reset
/* Asks for the files of a player picking screen. */
void PlayerPickMenu_LoadFiles(void *arg0) {
    Scene_SetFiles(Scene_GetManager(), (void *)scenes4D7F0, 1);
    Screen_SetState(arg0, 2);
}

#pragma cplusplus on
/* Builds a player picking screen. */
extern "C" void PlayerPickMenu_Build(VObj48DB4 *arg0) {
    LineupMenu_Build(arg0);
    arg0->vE4();
    arg0->vF0();
    Screen_SetState(arg0, 5);
}

/* Draws a player picking screen again while it slides in, without cutting the tables. */
extern "C" void PlayerPickMenu_Refresh(VObj48DB4 *arg0) {
    MenuScreen_Refresh(arg0);
    arg0->vF4();
    Pane_SetRectTransformed((u8 *)PlayerPickMenu_GetSide((u8 *)arg0, 0) + 0x100, 0);
    Pane_SetRectTransformed((u8 *)PlayerPickMenu_GetSide((u8 *)arg0, 0) + 0x300, 0);
    Pane_SetRectTransformed((u8 *)PlayerPickMenu_GetSide((u8 *)arg0, 1) + 0x100, 0);
    Pane_SetRectTransformed((u8 *)PlayerPickMenu_GetSide((u8 *)arg0, 1) + 0x300, 0);
}
#pragma cplusplus reset

/* When the screen has come in, cuts the tables of names to their frames. */
void PlayerPickMenu_EndEnter(void *arg0) {
    fn_1_17308(arg0);
    Pane_SetRectTransformed(PlayerPickMenu_GetSidePage((u8 *)arg0, 0), 1);
    Pane_SetRectTransformed(PlayerPickMenu_GetSidePage((u8 *)arg0, 1), 1);
}

#pragma cplusplus on
extern "C" void PlayerPickMenu_WaitTeamSlide(void *);
extern "C" void PlayerPickMenu_WaitPageSlide(void *);
/* One frame of a player picking screen, by its step: options, table, changing team, turning pages, question or
   notice. */
extern "C" void PlayerPickMenu_Update(VObj48DB4 *arg0) {
    LineupMenu_Update(arg0);
    switch (((PlayerPickMenu *)arg0)->unk2B3C) {
    case 0:
        arg0->vFC();
        break;
    case 1:
        arg0->v100();
        break;
    case 2:
        PlayerPickMenu_WaitTeamSlide(arg0);
        break;
    case 3:
        PlayerPickMenu_WaitPageSlide(arg0);
        break;
    case 4:
        arg0->v104();
        break;
    case 5:
        arg0->v108();
        break;
    }
}

#pragma cplusplus on
/* Reads the buttons while the cursor is on the options at the left. */
extern "C" void PlayerPickMenu_UpdateOptions(VObj4DA64 *arg0) {
    if (TeamPicker_IsMoving(((PlayerPickMenu *)arg0)->unk2D4C) == 0) {
        if (Input_IsAcceptPressed(0) != 0) {
            arg0->v114();
        } else if (Input_IsCancelPressed(0) != 0) {
            arg0->v118();
        } else if (Input_IsLeftPressed(0) != 0) {
            arg0->v10C();
        } else if (Input_IsRightPressed(0) != 0) {
            arg0->v110();
        } else if (Input_IsUpPressed(0) != 0) {
            ListCursor_MoveUp(((PlayerPickMenu *)arg0)->obj2B4C);
            arg0->vF4();
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        } else if (Input_IsDownPressed(0) != 0) {
            ListCursor_MoveDown(((PlayerPickMenu *)arg0)->obj2B4C);
            arg0->vF4();
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        } else {
            PlayerPickMenu_UpdateTeamButtons(arg0);
        }
    }
}
#pragma cplusplus reset

#pragma cplusplus reset

/* Tells whether the bar where the other team is chosen is still moving. */
s32 TeamPicker_IsMoving(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x68C) != 0;
}

#pragma cplusplus on
class VObj4DBD0 {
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
    virtual void vB8(); virtual s32 vBC(); virtual void vC0(); virtual void vC4();
    virtual void vC8(); virtual void vCC(); virtual void vD0(); virtual void vD4();
    virtual void vD8(); virtual void vDC(); virtual void vE0(); virtual void vE4();
    virtual void vE8(); virtual void vEC(); virtual void vF0(); virtual void vF4();
    virtual void vF8(); virtual void vFC(); virtual void v100(); virtual void v104();
    virtual void v108(); virtual void v10C(); virtual void v110(); virtual void v114();
    virtual void v118(); virtual void v11C(); virtual void v120(); virtual void v124();
    virtual void v128(); virtual void v12C(); virtual void v130(); virtual void v134();
    virtual void v138(); virtual void v13C(); virtual void v140(); virtual void v144();
    virtual void v148(); virtual void v14C(); virtual void v150();
};
#pragma cplusplus reset
#pragma opt_common_subs off
#pragma cplusplus on
/* Goes to the first option, or leaves the screen if it is already there. */
extern "C" void PlayerPickMenu_CancelOptions(VObj4DBD0 *arg0) {
    Sound_PlayEffect(Engine_GetSound(), 0x1002);
    if (ListCursor_GetIndex(((PlayerPickMenu *)arg0)->obj2B4C) == 0) {
        if (arg0->vBC() != 0) {
            arg0->v150();
            Screen_SetState(arg0, 7);
        }
    } else {
        ListCursor_SetIndex(((PlayerPickMenu *)arg0)->obj2B4C, 0);
        arg0->vF4();
    }
}
#pragma cplusplus reset

void fn_1_4DC74(void) {}

extern s32 PickPage_HasColumnsRight(void *);
#pragma cplusplus on
/* Passes from the options to the last column of the table. */
extern "C" void PlayerPickMenu_EnterFromRight(VObj48DB4 *arg0) {
    u8 *p;
    ((PlayerPickMenu *)arg0)->unk2B3C = 1;
    if (ListCursor_GetIndex(((PlayerPickMenu *)arg0)->obj2B4C) < 3) {
        ((PlayerPickMenu *)arg0)->unk2B34 = 0;
        ((PlayerPickMenu *)arg0)->unk2B48 = ListCursor_GetIndex(((PlayerPickMenu *)arg0)->obj2B4C) * 2;
    } else {
        ((PlayerPickMenu *)arg0)->unk2B34 = 1;
        ((PlayerPickMenu *)arg0)->unk2B48 = (ListCursor_GetIndex(((PlayerPickMenu *)arg0)->obj2B4C) - 3) * 2;
    }
    p = (u8 *)PlayerPickMenu_GetSidePage((u8 *)arg0, ((PlayerPickMenu *)arg0)->unk2B34);
    if (PickPage_HasColumnsRight(p) != 0) {
        ((PlayerPickMenu *)arg0)->unk2B44 = 2;
    } else {
        ((PlayerPickMenu *)arg0)->unk2B44 = (M2C_FIELD(p, s32 *, 0x1EC) - M2C_FIELD(p, s32 *, 0x1E0)) - 1;
    }
    arg0->vF4();
    Sound_PlayEffect(Engine_GetSound(), 0x1000);
}
#pragma cplusplus reset

#pragma cplusplus on
/* Passes from the options to the first column of the table. */
extern "C" void PlayerPickMenu_EnterFromLeft(VObj48DB4 *arg0) {
    ((PlayerPickMenu *)arg0)->unk2B3C = 1;
    if (ListCursor_GetIndex(((PlayerPickMenu *)arg0)->obj2B4C) < 3) {
        ((PlayerPickMenu *)arg0)->unk2B34 = 0;
        ((PlayerPickMenu *)arg0)->unk2B48 = ListCursor_GetIndex(((PlayerPickMenu *)arg0)->obj2B4C) * 2;
    } else {
        ((PlayerPickMenu *)arg0)->unk2B34 = 1;
        ((PlayerPickMenu *)arg0)->unk2B48 = (ListCursor_GetIndex(((PlayerPickMenu *)arg0)->obj2B4C) - 3) * 2;
    }
    ((PlayerPickMenu *)arg0)->unk2B44 = 0;
    arg0->vF4();
    Sound_PlayEffect(Engine_GetSound(), 0x1000);
}

#pragma cplusplus on
#pragma dont_inline on
extern "C" s32 Input_IsDataPressed(void *);
/* Reads the buttons while the cursor is on the names. */
extern "C" void PlayerPickMenu_UpdateTable(VObj48DB4 *arg0) {
    if (TeamPicker_IsMoving(((PlayerPickMenu *)arg0)->unk2D4C) == 0) {
        if (Input_IsAcceptPressed(0) != 0) {
            arg0->v12C();
        } else if (Input_IsCancelPressed(0) != 0) {
            arg0->v130();
        } else if (Input_IsLeftPressed(0) != 0) {
            arg0->v124();
        } else if (Input_IsRightPressed(0) != 0) {
            arg0->v128();
        } else if (Input_IsUpPressed(0) != 0) {
            arg0->v11C();
        } else if (Input_IsDownPressed(0) != 0) {
            arg0->v120();
        } else if (Input_IsDataPressed(0) != 0) {
            if (*(((PlayerPickMenu *)arg0)->obj2D68) != 0) {
                arg0->v64();
            }
        } else {
            PlayerPickMenu_UpdateTeamButtons(arg0);
        }
    }
}
#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus reset
#pragma opt_common_subs reset

extern s32 PickHold_IsActive(void *);
#pragma opt_common_subs off
#pragma cplusplus on
/* Moves the cursor up in the names, passing to the other table at the edge. */
extern "C" void PlayerPickMenu_MoveUp(VObj48DB4 *arg0)
{
    if (--((PlayerPickMenu *)arg0)->unk2B48 < 0) {
        if (((PlayerPickMenu *)arg0)->unk2B34 == 0) {
            s32 mode = ((PlayerPickMenu *)arg0)->unk2B38;
            ((PlayerPickMenu *)arg0)->unk2B48 = 5;
            if (mode == 1) {
                ((PlayerPickMenu *)arg0)->unk2B34 = 0;
            } else if (mode == 0) {
                if (PickHold_IsActive(((PlayerPickMenu *)arg0)->obj2D5C)) {
                    if (PickHold_GetSide(((PlayerPickMenu *)arg0)->obj2D5C) == 0) {
                        ((PlayerPickMenu *)arg0)->unk2B34 = 1;
                    }
                } else {
                    ((PlayerPickMenu *)arg0)->unk2B34 = 1;
                }
            }
        } else if (((PlayerPickMenu *)arg0)->unk2B34 == 1) {
            ((PlayerPickMenu *)arg0)->unk2B34 = 0;
            ((PlayerPickMenu *)arg0)->unk2B48 = 5;
        }
    }
    arg0->vF4();
    Sound_PlayEffect(Engine_GetSound(), 0x1000);
}
#pragma cplusplus off
#pragma opt_propagation reset
#pragma opt_common_subs reset

/* Tells whether a player is picked up. */
s32 PickHold_IsActive(void *arg0) {
    return ((u8 *)arg0)[4];
}

void* PlayerPickMenu_GetPage(u8* arg0);
s32 PlayerPickMenu_GetCursorIndex(u8 *arg0);
#pragma cplusplus on
#pragma dont_inline on
#pragma opt_common_subs off
/* Moves the cursor down in the names, passing to the other table at the edge. */
extern "C" void PlayerPickMenu_MoveDown(VObj48DB4 *arg0) {
    u8 *p = (u8 *)PlayerPickMenu_GetPage((u8 *)arg0);
    s32 idx = PlayerPickMenu_GetCursorIndex((u8 *)arg0);
    s32 last = (M2C_FIELD(p, s32 *, 0x1E8) - 1 - idx) == 0;
    if (++((PlayerPickMenu *)arg0)->unk2B48 > 5 || last) {
        if (((PlayerPickMenu *)arg0)->unk2B34 == 0) {
            s32 mode = ((PlayerPickMenu *)arg0)->unk2B38;
            ((PlayerPickMenu *)arg0)->unk2B48 = 0;
            if (mode == 1) {
                ((PlayerPickMenu *)arg0)->unk2B34 = 0;
            } else if (mode == 0) {
                if (PickHold_IsActive(((PlayerPickMenu *)arg0)->obj2D5C)) {
                    if (PickHold_GetSide(((PlayerPickMenu *)arg0)->obj2D5C) == 0) {
                        ((PlayerPickMenu *)arg0)->unk2B34 = 1;
                    }
                } else {
                    ((PlayerPickMenu *)arg0)->unk2B34 = 1;
                }
            }
        } else if (((PlayerPickMenu *)arg0)->unk2B34 == 1) {
            ((PlayerPickMenu *)arg0)->unk2B34 = 0;
            ((PlayerPickMenu *)arg0)->unk2B48 = 0;
        }
    }
    arg0->vF4();
    Sound_PlayEffect(Engine_GetSound(), 0x1000);
}
#pragma opt_common_subs reset
#pragma dont_inline reset
#pragma cplusplus reset

s32 PlayerPickMenu_GetCell(u8 *arg0);
void PlayerPickMenu_ScrollRight(u8 *arg0, s32 arg1);
void PlayerPickMenu_LeaveTable(u8 *arg0);
/* Gives the table of names where the cursor is. */
void* PlayerPickMenu_GetPage(u8* arg0) { return PlayerPickMenu_GetSidePage(arg0, ((PlayerPickMenu *)arg0)->unk2B34); }

#pragma cplusplus on
#pragma dont_inline on
#pragma opt_common_subs off
/* Moves the cursor one column to the right, turning the page or going to the options at the edge. */
extern "C" void PlayerPickMenu_MoveRight(VObj48DB4 *arg0) {
    if (((PlayerPickMenu *)arg0)->unk2B44 == 2
        || (M2C_FIELD(PlayerPickMenu_GetPage((u8 *)arg0), s32 *, 0x1EC) < 3
            && ((PlayerPickMenu *)arg0)->unk2B44 == M2C_FIELD(PlayerPickMenu_GetPage((u8 *)arg0), s32 *, 0x1EC) - 1)) {
        if (PickPage_HasColumnsRight(PlayerPickMenu_GetPage((u8 *)arg0)) != 0) {
            u8 *p;
            s32 n;
            PlayerPickMenu_ScrollRight((u8 *)arg0, ((PlayerPickMenu *)arg0)->unk2B34);
            p = (u8 *)PlayerPickMenu_GetPage((u8 *)arg0);
            n = M2C_FIELD(p, s32 *, 0x1E0) * 6 + PlayerPickMenu_GetCell((u8 *)arg0);
            if (n > M2C_FIELD(p, s32 *, 0x1E8) - 1) {
                ((VObj4B584 *)((PlayerPickMenu *)arg0)->unk2D44)->v10(0);
            }
        } else {
            s32 rows;
            ((PlayerPickMenu *)arg0)->unk2B44++;
            rows = M2C_FIELD(PlayerPickMenu_GetPage((u8 *)arg0), s32 *, 0x1EC) - M2C_FIELD(PlayerPickMenu_GetPage((u8 *)arg0), s32 *, 0x1E0);
            if (((PlayerPickMenu *)arg0)->unk2B44 > rows - 1) {
                s32 mode = ((PlayerPickMenu *)arg0)->unk2B38;
                if (mode == 1) {
                    ((PlayerPickMenu *)arg0)->unk2B44 = 0;
                    arg0->vF4();
                } else if (mode == 0) {
                    if (PickHold_IsActive(((PlayerPickMenu *)arg0)->obj2D5C) != 0) {
                        ((PlayerPickMenu *)arg0)->unk2B44 = 0;
                        arg0->vF4();
                    } else {
                        PlayerPickMenu_LeaveTable((u8 *)arg0);
                    }
                }
            } else {
                PlayerPickMenu_LeaveTable((u8 *)arg0);
            }
        }
    } else {
        ((PlayerPickMenu *)arg0)->unk2B44++;
        arg0->vF4();
    }
    Sound_PlayEffect(Engine_GetSound(), 0x1000);
}
#pragma opt_common_subs reset
#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on
#pragma opt_common_subs off
extern "C" s32 PickPage_HasColumnsLeft(void *);
extern "C" void PlayerPickMenu_ScrollLeft(u8 *, s32);
extern "C" void PlayerPickMenu_LeaveTable(u8 *);
/* Moves the cursor one column to the left, turning the page or going to the options at the edge. */
extern "C" void PlayerPickMenu_MoveLeft(VObj48DB4 *arg0) {
    if (((PlayerPickMenu *)arg0)->unk2B44 == 0) {
        if (PickPage_HasColumnsLeft(PlayerPickMenu_GetPage((u8 *)arg0)) != 0) {
            PlayerPickMenu_ScrollLeft((u8 *)arg0, ((PlayerPickMenu *)arg0)->unk2B34);
        } else {
            s32 mode = ((PlayerPickMenu *)arg0)->unk2B38;
            ((PlayerPickMenu *)arg0)->unk2B44--;
            if (mode == 1) {
                s32 rows;
                ((PlayerPickMenu *)arg0)->unk2B44 = 2;
                rows = M2C_FIELD(PlayerPickMenu_GetPage((u8 *)arg0), s32 *, 0x1EC) - M2C_FIELD(PlayerPickMenu_GetPage((u8 *)arg0), s32 *, 0x1E0);
                if (((PlayerPickMenu *)arg0)->unk2B44 > rows - 1) {
                    ((PlayerPickMenu *)arg0)->unk2B44 = rows - 1;
                }
                arg0->vF4();
            } else if (mode == 0) {
                if (PickHold_IsActive(((PlayerPickMenu *)arg0)->obj2D5C) != 0) {
                    s32 rows;
                    ((PlayerPickMenu *)arg0)->unk2B44 = 2;
                    rows = M2C_FIELD(PlayerPickMenu_GetPage((u8 *)arg0), s32 *, 0x1EC) - M2C_FIELD(PlayerPickMenu_GetPage((u8 *)arg0), s32 *, 0x1E0);
                    if (((PlayerPickMenu *)arg0)->unk2B44 > rows - 1) {
                        ((PlayerPickMenu *)arg0)->unk2B44 = rows - 1;
                    }
                    arg0->vF4();
                } else {
                    PlayerPickMenu_LeaveTable((u8 *)arg0);
                }
            }
        }
    } else {
        ((PlayerPickMenu *)arg0)->unk2B44--;
        arg0->vF4();
    }
    Sound_PlayEffect(Engine_GetSound(), 0x1000);
}
#pragma opt_common_subs reset
#pragma dont_inline reset
#pragma cplusplus reset
void *PlayerPickMenu_GetPage(u8 *arg0);
s32 PlayerPickMenu_GetCursorIndex(u8 *arg0);
int PlayerPickMenu_IsPlaceFree(void *arg0, void *arg1);
void *PickSide_GetPlayer(void *, s32);
void PickHold_Clear(void *arg0);
void PickHold_Set(void *arg0, s32 arg1, s32 arg2);
s32 PickHold_IsActive(void *arg0);
int PlayerPlate_IsMarkVisible();
#pragma cplusplus on
struct V4E460b { virtual void v08(); virtual void v0C(); virtual void v10(s32); virtual void *v14(s32); };
class V4E460 {
public:
    virtual void f8();
    virtual void fC();
    virtual void f10();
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
    virtual void fC0();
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
    virtual void f100();
    virtual void f104();
    virtual void f108();
    virtual void f10C();
    virtual void f110();
    virtual void f114();
    virtual void f118();
    virtual void f11C();
    virtual void f120();
    virtual void f124();
    virtual void f128();
    virtual void f12C();
    virtual void f130();
    virtual void f134();
    virtual void f138();
    virtual void f13C();
    virtual void f140();
    virtual void f144();
    virtual void f148();
    virtual void f14C();
    virtual void f150();
    virtual s32 f154();
    virtual void f158();
    virtual s32 f15C();
    virtual void f160();
};
static inline void *g14_4E460(void *p, s32 a) { return ((V4E460b *)p)->v14(a); }
static inline void g10_4E460(V4E460b *self, s32 a) { self->v10(a); }
static inline void gF4_4E460(void *p) { ((V4E460 *)p)->fF4(); }
static inline s32 g154_4E460(void *p) { return ((V4E460 *)p)->f154(); }
static inline s32 g15C_4E460(void *p) { return ((V4E460 *)p)->f15C(); }
static inline void g160_4E460(void *p) { ((V4E460 *)p)->f160(); }
#pragma cplusplus reset
#pragma inline_depth(8)
#pragma dont_inline off
#pragma auto_inline off
#define I(o) (*(s32 *)(self + (o)))
#define P(o) (*(void **)(self + (o)))
#pragma opt_propagation off
/* Picks up the player under the cursor, exchanges him with the one held, or asks whether to remove him. */
void PlayerPickMenu_Accept(u8 *self) {
    s32 id;
    void *q;
    void *h;
    id = PlayerPickMenu_GetCursorIndex(self);
    q = g14_4E460((u8 *)((void *(*)(u8 *))PlayerPickMenu_GetPage)(self) + 0x1C0, id);
    h = PickSide_GetPlayer((void *)PlayerPickMenu_GetCursorSide(self), id);
    if (PlayerPlate_IsMarkVisible(q) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1003);
    } else if (I(0x2B38) == 1) {
        if (PlayerPickMenu_IsPlaceFree(self, h) != 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x1003);
        } else if (g15C_4E460(self) == 0 && (u8)fn_1_16EA4(h) == 1) {
            g10_4E460(P(0x2D54), 0);
            g160_4E460(self);
            Sound_PlayEffect(Engine_GetSound(), 0x1003);
            PickHold_Clear(((PlayerPickMenu *)self)->obj2D5C);
            I(0x2B40) = I(0x2B3C);
            I(0x2B3C) = 5;
        } else {
            PickHold_Set(((PlayerPickMenu *)self)->obj2D5C, id, 0);
            g10_4E460(P(0x2D58), 1);
            YesNoWindow_Open(P(0x2D58), 1, 0);
            g10_4E460(P(0x2D54), 0);
            I(0x2B3C) = 4;
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
        }
    } else if (I(0x2B38) == 0) {
        if (PlayerPickMenu_IsPlaceFree(self, h) != 0 && I(0x2B34) == 1) {
            Sound_PlayEffect(Engine_GetSound(), 0x1003);
        } else if (((s32 (*)(void *))PickHold_IsActive)(((PlayerPickMenu *)self)->obj2D5C) != 0) {
            if (g154_4E460(self) != 0) {
                PickHold_Clear((u8 *)&((PlayerPickMenu *)self)->vtable + OFFSET_OF(PlayerPickMenu, obj2D5C));
                gF4_4E460(self);
                Sound_PlayEffect(Engine_GetSound(), 0x1001);
            } else {
                Sound_PlayEffect(Engine_GetSound(), 0x1003);
            }
        } else {
            PickHold_Set((u8 *)&((PlayerPickMenu *)self)->vtable + OFFSET_OF(PlayerPickMenu, obj2D5C), id, I(0x2B34));
            if (I(0x2B34) == 1) {
                I(0x2B34) = 0;
                I(0x2B48) = 0;
                I(0x2B44) = 0;
            }
            gF4_4E460(self);
            Sound_PlayEffect(Engine_GetSound(), 0x100A);
        }
    }
}
#pragma opt_propagation reset
#pragma auto_inline reset
#pragma dont_inline reset
#pragma inline_depth(smart)
#undef I
#undef P

/* Puts down the player that was picked up. */
void PickHold_Clear(void *arg0) {
    ((PickHold *)arg0)->unk0 = 0;
    ((PickHold *)arg0)->unk4 = 0;
}

/* Notes which player is picked up and from which side. */
void PickHold_Set(void *arg0, s32 arg1, s32 arg2) {
    ((s32 *)arg0)[0] = arg1;
    ((u8 *)arg0)[4] = 1;
    ((s32 *)arg0)[2] = arg2;
}

extern u8 *PickSide_GetPage(u8 *);
extern void *PickSide_GetOtherPage(void *);
extern void PickSide_SwapPages(void *);
#pragma cplusplus on
struct V4E9B4Sub {
    virtual void v08(); virtual void v0C();
    virtual void v10(s32, f32, f32); virtual void v14(); virtual void v18(void *);
    virtual s32 v1C(); virtual void v20(); virtual void v24(); virtual void v28();
    virtual s32 v2C();
};
struct V4E9B4Obj {
    virtual void v08(); virtual void v0C();
    virtual void v10(s32);
};
#pragma cplusplus reset

s32 fn_1_4E728(void) { return 0; }

#pragma opt_common_subs off
#pragma dont_inline on
#pragma cplusplus on
/* Puts down the player, leaves the removing mode or goes back to the options. */
extern "C" void PlayerPickMenu_Cancel(VObj48DB4 *arg0) {
    u8 *p = (u8 *)arg0;
    s32 state;

    Sound_PlayEffect(Engine_GetSound(), 0x1002);
    state = ((PlayerPickMenu *)p)->unk2B38;
    if (state == 1) {
        PickHold_Clear(((PlayerPickMenu *)p)->obj2D5C);
        (((V4E9B4Obj *)((PlayerPickMenu *)p)->unk2D54))->v10(0);
        ((PlayerPickMenu *)p)->unk2B38 = 0;
        arg0->vF4();
    } else if (state == 0) {
        if (PickHold_IsActive(((PlayerPickMenu *)p)->obj2D5C) != 0) {
            PickHold_Clear(((PlayerPickMenu *)p)->obj2D5C);
            arg0->vF4();
        } else {
            ((PlayerPickMenu *)p)->unk2B3C = 0;
            ListCursor_SetIndex(((PlayerPickMenu *)p)->obj2B4C, 0);
            arg0->vF4();
        }
    }
}

#pragma cplusplus on
extern "C" s32 Input_IsTeamRightPressed(s32);
extern "C" s32 Input_IsTeamLeftPressed(s32);
extern "C" void TeamPicker_StartForward(void *);
extern "C" void TeamPicker_StartBack(void *);
extern "C" void TeamPicker_StartNextGroup(void *);
extern "C" void TeamPicker_StartPreviousGroup(void *);
/* Changes the team of the lower list, by one or by a whole group, with four buttons. */
extern "C" void PlayerPickMenu_UpdateTeamButtons(void *arg0) {
    u8 *p = (u8 *)arg0;
    VObj4DA64 *obj = (VObj4DA64 *)arg0;
    if ((PickHold_IsActive(((PlayerPickMenu *)p)->obj2D5C) != 0 && PickHold_GetSide(((PlayerPickMenu *)p)->obj2D5C) == 1) || ((PlayerPickMenu *)p)->unk2B38 == 1) {
        return;
    }
    if (Input_IsTeamRightPressed(0) != 0) {
        TeamPicker_StartForward((void *)(*(s32 *)((u8 *)&((PlayerPickMenu *)p)->unk2D4C)));
        obj->v138();
        Sound_PlayEffect(Engine_GetSound(), 0x100E);
    } else if (Input_IsTeamLeftPressed(0) != 0) {
        TeamPicker_StartBack((void *)(*(s32 *)((u8 *)&((PlayerPickMenu *)p)->unk2D4C)));
        obj->v134();
        Sound_PlayEffect(Engine_GetSound(), 0x100E);
    } else if (Input_IsGroupRightPressed(0) != 0) {
        TeamPicker_StartNextGroup((void *)(*(s32 *)((u8 *)&((PlayerPickMenu *)p)->unk2D4C)));
        obj->v140();
        Sound_PlayEffect(Engine_GetSound(), 0x100E);
    } else if (Input_IsGroupLeftPressed(0) != 0) {
        TeamPicker_StartPreviousGroup((void *)(*(s32 *)((u8 *)&((PlayerPickMenu *)p)->unk2D4C)));
        obj->v13C();
        Sound_PlayEffect(Engine_GetSound(), 0x100E);
    }
}
#pragma cplusplus reset

#pragma cplusplus reset
#pragma dont_inline reset
#pragma opt_common_subs reset

#pragma cplusplus on
/* Waits until the table of the new team has slid in. */
extern "C" void PlayerPickMenu_WaitTeamSlide(void *arg0) {
    u8 *p = (u8 *)arg0;
    if (((V4E9B4Sub *)(((PlayerPickMenu *)p)->obj2CA0))->v1C() != 0) {
        ((PlayerPickMenu *)p)->unk2B3C = ((PlayerPickMenu *)p)->unk2B40;
        ((VObj48DB4 *)p)->v144();
    }
}
#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on
/* Slides the table of the new team in from the left. */
extern "C" void PlayerPickMenu_SlideTeamRight(void *arg) {
    u8 *arg0 = (u8 *)arg;
    u8 *p = ((PlayerPickMenu *)arg0)->obj6BA0;
    ((V4E9B4Sub *)(((PlayerPickMenu *)arg0)->obj2CA0))->v28();
    ((V4E9B4Sub *)(arg0 + OFFSET_OF(PlayerPickMenu, obj2CA0)))->v10(8, 400.0f, 0.0f);
    ((V4E9B4Sub *)(arg0 + OFFSET_OF(PlayerPickMenu, obj2CA0)))->v18(PickSide_GetPage(p));
    ((V4E9B4Sub *)(arg0 + OFFSET_OF(PlayerPickMenu, obj2CA0)))->v18(PickSide_GetOtherPage(p));
    if (((PlayerPickMenu *)arg0)->unk2B3C == 1 && ((PlayerPickMenu *)arg0)->unk2B34 == 1) {
        (((V4E9B4Obj *)((PlayerPickMenu *)arg0)->unk2D44))->v10(0);
    }
    ((PlayerPickMenu *)arg0)->unk2B40 = ((PlayerPickMenu *)arg0)->unk2B3C;
    ((PlayerPickMenu *)arg0)->unk2B3C = 2;
    ((V4E9B4Obj *)PickSide_GetOtherPage(p))->v10(1);
}

/* Slides the table of the new team in from the right. */
extern "C" void PlayerPickMenu_SlideTeamLeft(void *arg) {
    u8 *arg0 = (u8 *)arg;
    u8 *p = ((PlayerPickMenu *)arg0)->obj6BA0;
    ((V4E9B4Sub *)(((PlayerPickMenu *)arg0)->obj2CA0))->v28();
    ((V4E9B4Sub *)(arg0 + OFFSET_OF(PlayerPickMenu, obj2CA0)))->v10(8, -400.0f, 0.0f);
    ((V4E9B4Sub *)(arg0 + OFFSET_OF(PlayerPickMenu, obj2CA0)))->v18(PickSide_GetPage(p));
    ((V4E9B4Sub *)(arg0 + OFFSET_OF(PlayerPickMenu, obj2CA0)))->v18(PickSide_GetOtherPage(p));
    if (((PlayerPickMenu *)arg0)->unk2B3C == 1 && ((PlayerPickMenu *)arg0)->unk2B34 == 1) {
        (((V4E9B4Obj *)((PlayerPickMenu *)arg0)->unk2D44))->v10(0);
    }
    ((PlayerPickMenu *)arg0)->unk2B40 = ((PlayerPickMenu *)arg0)->unk2B3C;
    ((PlayerPickMenu *)arg0)->unk2B3C = 2;
    ((V4E9B4Obj *)PickSide_GetOtherPage(p))->v10(1);
}

/* Keeps the new table as the one in use and hides the old one. */
extern "C" void PlayerPickMenu_EndTeamSlide(u8 *arg0) {
    PickSide_SwapPages(((PlayerPickMenu *)arg0)->obj6BA0);
    ((V4E9B4Obj *)PickSide_GetOtherPage((u8 *)&((PlayerPickMenu *)arg0)->vtable + OFFSET_OF(PlayerPickMenu, obj6BA0)))->v10(0);
    ((VObj48DB4 *)arg0)->vF4();
}

/* Waits until the columns have slid, taking the mark of the held player with them. */
extern "C" void PlayerPickMenu_WaitPageSlide(void *arg) {
    f32 v[2] __attribute__((aligned(16)));
    u8 *arg0 = (u8 *)arg;
    if (((V4E9B4Sub *)(((PlayerPickMenu *)arg0)->obj2CA0))->v1C() != 0) {
        ((PlayerPickMenu *)arg0)->unk2B3C = ((PlayerPickMenu *)arg0)->unk2B40;
        ((VObj48DB4 *)arg0)->v148();
    }
    if (((V4E9B4Sub *)(((PlayerPickMenu *)arg0)->obj2CA0))->v2C() != 0 && PickHold_IsActive(((PlayerPickMenu *)arg0)->obj2D5C) != 0) {
        u8 *obj = PickSide_GetPage(((PlayerPickMenu *)arg0)->obj2D70 + PickHold_GetSide(((PlayerPickMenu *)arg0)->obj2D5C) * 0x3E30);
        Pane_GetWorldPos(v, ((VObj4B584 *)(obj + 0x1C0))->v14(PickHold_GetIndex((s32 *)(((PlayerPickMenu *)arg0)->obj2D5C))));
        Pane_SetPosXY(((PlayerPickMenu *)arg0)->unk2D48, v[0], v[1]);
    }
}

/* Draws the cursor again when the columns have stopped. */
extern "C" void PlayerPickMenu_EndPageSlide(VObj48DB4 *arg0) {
    arg0->vF4();
}

/* Slides the names one column to show the ones on the left. */
extern "C" void PlayerPickMenu_ScrollLeft(u8 *arg0, s32 arg1) {
    ((V4E9B4Sub *)(((PlayerPickMenu *)arg0)->obj2CA0))->v28();
    ((V4E9B4Sub *)(arg0 + OFFSET_OF(PlayerPickMenu, obj2CA0)))->v10(8, 100.0f, 0.0f);
    ((V4E9B4Sub *)(arg0 + OFFSET_OF(PlayerPickMenu, obj2CA0)))->v18((u8 *)PlayerPickMenu_GetPage(arg0) + 0xE0);
    M2C_FIELD(PlayerPickMenu_GetPage(arg0), s32 *, 0x1E0)--;
    ((PlayerPickMenu *)arg0)->unk2B40 = ((PlayerPickMenu *)arg0)->unk2B3C;
    ((PlayerPickMenu *)arg0)->unk2B3C = 3;
}

/* Slides the names one column to show the ones on the right. */
extern "C" void PlayerPickMenu_ScrollRight(u8 *arg0, s32 arg1) {
    ((V4E9B4Sub *)(((PlayerPickMenu *)arg0)->obj2CA0))->v28();
    ((V4E9B4Sub *)(arg0 + OFFSET_OF(PlayerPickMenu, obj2CA0)))->v10(8, -100.0f, 0.0f);
    ((V4E9B4Sub *)(arg0 + OFFSET_OF(PlayerPickMenu, obj2CA0)))->v18((u8 *)PlayerPickMenu_GetPage(arg0) + 0xE0);
    M2C_FIELD(PlayerPickMenu_GetPage(arg0), s32 *, 0x1E0)++;
    ((PlayerPickMenu *)arg0)->unk2B40 = ((PlayerPickMenu *)arg0)->unk2B3C;
    ((PlayerPickMenu *)arg0)->unk2B3C = 3;
}

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on
/* Waits for the answer to the question of removing a player, and removes him if it is yes. */
extern "C" void PlayerPickMenu_WaitAnswer(VObj48DB4 *arg0) {
    if (YesNoWindow_IsWaiting(((PlayerPickMenu *)arg0)->unk2D58) == 0) {
        if (YesNoWindow_ReadAnswer(((PlayerPickMenu *)arg0)->unk2D58) != 0) {
            if (arg0->v158() != 0) {
                PickHold_Clear(((PlayerPickMenu *)arg0)->obj2D5C);
            }
        } else {
            PickHold_Clear(((PlayerPickMenu *)arg0)->obj2D5C);
        }
        MessageWindow_Open(((PlayerPickMenu *)arg0)->unk2D54, 0, 0);
        Window_SetFixed(((PlayerPickMenu *)arg0)->unk2D54, 0);
        ((V4E9B4Obj *)((PlayerPickMenu *)arg0)->unk2D54)->v10(1);
        ((PlayerPickMenu *)arg0)->unk2B3C = 1;
        arg0->vF4();
    }
}
#pragma dont_inline reset
#pragma cplusplus reset

s32 fn_1_4EF58(void) { return 0; }
#pragma cplusplus on
/* Waits until the notice is closed with a button. */
extern "C" void PlayerPickMenu_WaitNotice(u8 *arg0) {
    if (Input_IsAcceptPressed(0) || Input_IsCancelPressed(0)) {
        if (((PlayerPickMenu *)arg0)->unk2B38 == 1) {
            MessageWindow_Open(((PlayerPickMenu *)arg0)->unk2D54, 0, 0);
            Window_SetFixed(((PlayerPickMenu *)arg0)->unk2D54, 0);
            ((V4E9B4Obj *)((PlayerPickMenu *)arg0)->unk2D54)->v10(1);
        }
        ((PlayerPickMenu *)arg0)->unk2B3C = ((PlayerPickMenu *)arg0)->unk2B40;
    }
}

/* Starts the mode where players are removed from the team, with its notice. */
extern "C" void PlayerPickMenu_StartRemoving(VObj48DB4 *arg0) {
    ((PlayerPickMenu *)arg0)->unk2B3C = 1;
    ((PlayerPickMenu *)arg0)->unk2B38 = 1;
    MessageWindow_Open(((PlayerPickMenu *)arg0)->unk2D54, 0, 0);
    Window_SetFixed(((PlayerPickMenu *)arg0)->unk2D54, 0);
    ((V4E9B4Obj *)((PlayerPickMenu *)arg0)->unk2D54)->v10(1);
    ((PlayerPickMenu *)arg0)->unk2B44 = 0;
    ((PlayerPickMenu *)arg0)->unk2B48 = 0;
    ((PlayerPickMenu *)arg0)->unk2B34 = 0;
    arg0->vF4();
}
#pragma cplusplus reset
#pragma cplusplus on
/* a point at the origin: the weak copy of the header's constructor */
#pragma dont_inline on
extern "C" __declspec(weak) void Math_ClearVec4(f32 *place) {
    place[0] = place[1] = place[2] = 0.0f;
    place[3] = 1.0f;
}
#pragma dont_inline reset
#pragma cplusplus reset
typedef f32 Vec4F07C[4] __attribute__((aligned(16)));
void Math_CopyVec4_F118(void *, void *);
#pragma cplusplus on
struct V4F07C { virtual void v08(); virtual void v0C(); virtual void v10(s32); virtual void *v14(s32); };
class W4F07C {
public:
    virtual void f8();
    virtual void fC();
    virtual void f10();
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
    virtual void fC0();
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
};
static inline void g10_4F07C(V4F07C *self, s32 a) { self->v10(a); }
static inline void *g14_4F07C(void *p, s32 a) { return ((V4F07C *)p)->v14(a); }
static inline void gF8_4F07C(void *p) { ((W4F07C *)p)->fF8(); }
#pragma cplusplus reset
#pragma inline_depth(8)
#pragma dont_inline off
#define P(o) (*(void **)(self + (o)))
#define I(o) (*(s32 *)(self + (o)))
typedef struct { u8 d[0x3E30]; } E4F07C;
typedef struct { u8 pad[0x2D70]; E4F07C e[2]; } S4F07C;
/* Puts the cursors and the arrows of the tables in their places. */
void PlayerPickMenu_DrawCursor(u8 *self) {
    Vec4F07C v40;
    Vec4F07C v30;
    Vec4F07C v20;
    Vec4F07C v10;
    u8 *p;
    s32 a;
    s32 n;
    s32 v;
    s32 i;
    u8 *b;
    g10_4F07C(P(0x2D40), 0);
    g10_4F07C(P(0x2D44), 0);
    g10_4F07C(P(0x2D48), 0);
    Math_ClearVec4(v40);
    switch (I(0x2B3C)) {
    case 0:
        g10_4F07C(P(0x2D40), 1);
        Pane_GetWorldPos(v30, g14_4F07C(((PlayerPickMenu *)self)->obj2D24, ListCursor_GetIndex(((PlayerPickMenu *)self)->obj2B4C)));
        Math_CopyVec4_F118(v40, v30);
        Pane_SetPosXY(P(0x2D40), v40[0], v40[1]);
        break;
    case 1:
        p = (u8 *)((void *(*)(u8 *))PlayerPickMenu_GetPage)(self);
        v = *(s32 *)(p + 0x1E0) * 6 + ((s32 (*)(u8 *))PlayerPickMenu_GetCell)(self);
        n = *(s32 *)(p + 0x1E8) - 1;
        if (v > n) {
            v = n;
            I(0x2B48) = n % 6;
            I(0x2B44) = (n - *(s32 *)(p + 0x1E0) * 6) / 6;
        }
        Pane_GetWorldPos(v20, g14_4F07C(p + 0x1C0, v));
        Math_CopyVec4_F118(v40, v20);
        Pane_SetPosXY(P(0x2D44), v40[0], v40[1]);
        g10_4F07C(P(0x2D44), 1);
        if (((s32 (*)(void *))PickHold_IsActive)(((PlayerPickMenu *)self)->obj2D5C) != 0) {
            p = ((u8 *(*)(u8 *))PickSide_GetPage)(((PlayerPickMenu *)self)->obj2D70 + PickHold_GetSide(((PlayerPickMenu *)self)->obj2D5C) * 0x3E30);
            Pane_GetWorldPos(v10, g14_4F07C(p + 0x1C0, PickHold_GetIndex((s32 *)(((PlayerPickMenu *)self)->obj2D5C))));
            Math_CopyVec4_F118(v40, v10);
            Pane_SetPosXY(P(0x2D48), v40[0], v40[1]);
            g10_4F07C(P(0x2D48), 1);
        }
        break;
    }
    for (i = 0; i < 2; i++) {
        b = (u8 *)&((S4F07C *)self)->e[i];
        g10_4F07C(*(void **)(b + 0xF0), ((s32 (*)(void *))PickPage_HasColumnsLeft)(((u8 *(*)(u8 *))PickSide_GetPage)(b)));
        g10_4F07C(*(void **)(b + 0xF4), ((s32 (*)(void *))PickPage_HasColumnsRight)(((u8 *(*)(u8 *))PickSide_GetPage)(b)));
    }
    gF8_4F07C(self);
}
#pragma dont_inline reset
#pragma dont_inline on
extern void LineupMenu_SetCardVisible(void *, s32, s32);
extern void *LineupMenu_GetCard(void *, s32);
extern void *LineupMenu_GetCardCursor(void *, s32);
extern void PlayerCard_SetPlayer(void *, void *);
extern void PlayerSheet_ShowPlayer(void *, void *);
typedef struct { u8 b[0x3E30]; } Side4F368;
typedef struct { u8 pad[0x2D70]; Side4F368 side[2]; } Page4F368;
/* Shows the cards of the player held and of the one under the cursor. */
void PlayerPickMenu_DrawCards(void *self_) {
    s32 side;
    u8 *team;
    s32 place;
    void *next;
    s32 other;
    void *player;
    u8 *self;

    self = (u8 *)self_;
    LineupMenu_SetCardVisible(self, 0, 0);
    LineupMenu_SetCardVisible(self, 1, 0);
    ((PlayerPickMenu *)self)->obj2D68[0] = 0;
    if (((PlayerPickMenu *)self)->unk2B3C == 1) {
        if (PickHold_IsActive(((PlayerPickMenu *)self)->obj2D5C) != 0) {
            team = (u8 *)&((Page4F368 *)self)->side[PickHold_GetSide((u8 *)&((PlayerPickMenu *)self)->vtable + OFFSET_OF(PlayerPickMenu, obj2D5C))];
            side = PickHold_GetSide(self + OFFSET_OF(PlayerPickMenu, obj2D5C)) != 0;
            player = PickSide_GetPlayer(team, PickHold_GetIndex((s32 *)(self + OFFSET_OF(PlayerPickMenu, obj2D5C))));
            if (!PlayerPickMenu_IsPlaceFree(self, player)) {
                LineupMenu_SetCardVisible(self, side, 1);
                PlayerCard_SetPlayer(LineupMenu_GetCard(self, side), player);
                CursorFrame_SetStill(LineupMenu_GetCardCursor(self, side), 1);
            }
        }
        place = PlayerPickMenu_GetCursorIndex(self); next = ((void *(*)(void *))PlayerPickMenu_GetCursorSide)(self); next = PickSide_GetPlayer(next, place);
        if (!PlayerPickMenu_IsPlaceFree(self, next)) {
            if (PickHold_IsActive((u8 *)&((PlayerPickMenu *)self)->vtable + OFFSET_OF(PlayerPickMenu, obj2D5C)) != 0) {
                place = PickHold_GetSide(self + OFFSET_OF(PlayerPickMenu, obj2D5C)); other = place == 0;
            } else {
                other = ((PlayerPickMenu *)self)->unk2B34 != 0;
            }
            LineupMenu_SetCardVisible(self, other, 1);
            PlayerCard_SetPlayer(LineupMenu_GetCard(self, other), next);
            CursorFrame_SetStill(LineupMenu_GetCardCursor(self, other), 0);
            PlayerSheet_ShowPlayer(fn_1_E4E08(self), next);
            ((PlayerPickMenu *)self)->obj2D68[0] = 1;
        }
    }
}
#pragma dont_inline reset
#pragma cplusplus on
class V4F528 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(s32); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(f32, f32);
};
struct V4F970 { f32 v[4]; } __attribute__((aligned(16)));
extern "C" {
extern void Math_ClearVec4(f32 *);
extern void PlayerPickMenu_BuildTables(void *);
extern void *TeamPicker_CreateIn(void *, void *, s32);
extern void CursorFrame_SetStill(void *, s32);
extern void Pane_SetRect(void *, void *);
extern void MessageWindow_SetText(void *, void *, s32);
extern void *YesNoWindow_Add(void *, s32, s32, s32, s32);
extern void YesNoWindow_SetText(void *, const f32 *, s32, s32, s32);
}
extern "C" void Math_SetPoint(f32 *arg0, f32 arg1, f32 arg2);
extern "C" void Screen_SetNodePos(void *arg0, f32 arg1, f32 arg2);

#pragma cplusplus reset

#pragma inline_depth(smart)
#undef P
#undef I

void fn_1_4F524(void *arg0) {}

#pragma cplusplus on
#pragma inline_depth inline_depth(8)
/* Creates the panels, the bar of teams, the windows and the cards of a player picking screen. */
extern "C" void PlayerPickMenu_BuildParts(void *arg0) {
    u8 *self = (u8 *)arg0;
    f32 v50[4] __attribute__((aligned(16)));
    f32 v40[4] __attribute__((aligned(16)));
    f32 v30[4] __attribute__((aligned(16)));
    f32 v20[4] __attribute__((aligned(16)));
    f32 v10[4] __attribute__((aligned(16)));
    f32 x;
    f32 y;
    ((VObj48DB4 *)self)->vE8();
    Screen_AttachNode(((PlayerPickMenu *)self)->obj2BC0, (void *)Screen_GetLayer(self, 10));
    Pane_SetRoot(((PlayerPickMenu *)self)->obj2BC0, 0);
    Math_ClearVec4(v50);
    Layout_LoadPoint(v50, FILE_env_arrange_player, 0x40000000 + 0x50);
    ((PlayerPickMenu *)self)->unk2D20 = Screen_CreatePanel(((PlayerPickMenu *)self)->obj2BC0, 0);
    Pane_SetRoot(((PlayerPickMenu *)self)->unk2D20, 0);
    (((V4F528 *)((PlayerPickMenu *)self)->unk2D20))->v3C(99.0f, 227.0f);
    Pane_SetPosXY(((PlayerPickMenu *)self)->unk2D20, v50[0], v50[1]);
    ((VObj48DB4 *)self)->vEC();
    PlayerPickMenu_BuildTables(self);
    Math_ClearVec4(v40);
    Layout_LoadPoint(v40, FILE_env_arrange_player, 0x40000000 + 0x8C);
    ((PlayerPickMenu *)self)->unk2D4C = TeamPicker_CreateIn(self, (void *)Screen_GetLayer(self, 9), 7);
    TeamPicker_SetPos(((PlayerPickMenu *)self)->unk2D4C, ((f32 *(*)(f32 *, f32, f32))Math_SetPoint)(v10, v40[0], v40[1]));
    ((PlayerPickMenu *)self)->unk2D40 = CursorFrame_New((void *)Screen_GetLayer(self, 10), 6);
    Pane_SetRoot(((PlayerPickMenu *)self)->unk2D40, 0);
    (((V4F528 *)((PlayerPickMenu *)self)->unk2D40))->v10(0);
    ((PlayerPickMenu *)self)->unk2D48 = CursorFrame_New((void *)Screen_GetLayer(self, 9), 1);
    Pane_SetRoot(((PlayerPickMenu *)self)->unk2D48, 0);
    CursorFrame_SetStill(((PlayerPickMenu *)self)->unk2D48, 1);
    (((V4F528 *)((PlayerPickMenu *)self)->unk2D48))->v10(0);
    Pane_SetClipping(((PlayerPickMenu *)self)->unk2D48, 1);
    Pane_SetRect(((PlayerPickMenu *)self)->unk2D48, boardFrame4D7F0);
    ((PlayerPickMenu *)self)->unk2D44 = CursorFrame_New((void *)Screen_GetLayer(self, 9), 1);
    Pane_SetRoot(((PlayerPickMenu *)self)->unk2D44, 0);
    (((V4F528 *)((PlayerPickMenu *)self)->unk2D44))->v10(0);
    x = Layout_GetWidth() / 2;
    y = 318.0f;
    ((PlayerPickMenu *)self)->unk2D50 = MessageWindow_New((void *)Screen_GetLayer(self, 13), 1, 5);
    Pane_SetRoot(((PlayerPickMenu *)self)->unk2D50, 0);
    Pane_SetPosXY(((PlayerPickMenu *)self)->unk2D50, x, y);
    MessageWindow_SetText(((PlayerPickMenu *)self)->unk2D50, (void *)Arrange_GetHelpText(8), 1);
    MessageWindow_Open(((PlayerPickMenu *)self)->unk2D50, 0, 0);
    Window_SetFixed(((PlayerPickMenu *)self)->unk2D50, 0);
    (((V4F528 *)((PlayerPickMenu *)self)->unk2D50))->v10(0);
    ((PlayerPickMenu *)self)->unk2D54 = MessageWindow_New((void *)Screen_GetLayer(self, 13), 1, 5);
    Pane_SetRoot(((PlayerPickMenu *)self)->unk2D54, 0);
    Pane_SetPosXY(((PlayerPickMenu *)self)->unk2D54, x, y);
    MessageWindow_SetText(((PlayerPickMenu *)self)->unk2D54, (void *)Arrange_GetHelpText(5), 1);
    MessageWindow_Open(((PlayerPickMenu *)self)->unk2D54, 0, 0);
    Window_SetFixed(((PlayerPickMenu *)self)->unk2D54, 0);
    (((V4F528 *)((PlayerPickMenu *)self)->unk2D54))->v10(0);
    ((PlayerPickMenu *)self)->unk2D58 = YesNoWindow_Add((void *)Screen_GetLayer(self, 13), 1, 5, 0, 0);
    YesNoWindow_SetText(((PlayerPickMenu *)self)->unk2D58, (const f32 *)Arrange_GetHelpText(6), 1, 1, 0x19);
    ((void (*)(void *, f32, f32))Screen_SetNodePos)(((PlayerPickMenu *)self)->unk2D58, x, y);
    (((V4F528 *)((PlayerPickMenu *)self)->unk2D58))->v10(0);
    Math_ClearVec4(v30);
    Math_ClearVec4(v20);
    Layout_LoadPoint(v30, FILE_env_arrange_player, 0x40000000 + 0x98);
    Layout_LoadPoint(v20, FILE_env_arrange_player, 0x40000000 + 0x9C);
    Pane_SetPosXY(LineupMenu_GetCardSlot(self, 0), v30[0], v30[1]);
    Pane_SetPosXY(LineupMenu_GetCardSlot(self, 1), v20[0], v20[1]);
}
#pragma inline_depth reset
#pragma cplusplus reset

/* Makes a point with two numbers. */
void Math_SetPoint(f32 *arg0, f32 arg1, f32 arg2) {
    arg0[0] = arg1;
    arg0[1] = arg2;
    arg0[2] = 0.0f;
    arg0[3] = 1.0f;
}

/* Puts a part of a screen at a place. */
void Screen_SetNodePos(void *arg0, f32 arg1, f32 arg2) {
    Pane_SetPosXY(arg0, arg1, arg2);
}

extern void Screen_AddHelpButtonPicture(void *, s32, void *);
/* Adds the buttons of the help line. */
void PlayerPickMenu_AddHelp(void *arg0) {
    Screen_AddHelpItem(arg0, 0);
    Screen_AddHelpItem(arg0, 1);
    Screen_AddHelpItem(arg0, 3);
    Screen_AddHelpButtonPicture(arg0, 8, 0);
    Screen_AddHelpButton(arg0, 9, 0xD);
}

#pragma opt_common_subs off
#pragma opt_strength_reduction off
#pragma cplusplus on
/* Creates the four options at the left of the screen. */
extern "C" void PlayerPickMenu_BuildOptions(void *arg0) {
    s32 tbl[4] = { 0x400004D4, 0x4000051C, 0x40000564, 0x400005AC };
    void *p;
    s32 *q = tbl;
    s32 i;
    for (i = 0; i < 4; i++, q++) {
        p = Memory_New(0x100);
        if (p != 0) {
            p = Picture_Create(p);
        }
        Screen_AttachNode(p, ((PlayerPickMenu *)arg0)->obj2BC0);
        Pane_SetRoot(p, 0);
        Picture_Load(p, FILE_env_arrange_player, *q);
        ((VObj4FA00 *)(((PlayerPickMenu *)arg0)->obj2D24))->vf10(p);
    }
    ListCursor_InitLine(((PlayerPickMenu *)arg0)->obj2B4C, 4, 0, 0);
}
#pragma cplusplus reset
#pragma opt_common_subs reset
#pragma opt_strength_reduction reset

extern void *PickSide_GetOtherPage(void *);
extern void PickPage_PlaceRight();
extern void PlayerPickMenu_ShowTeam(void *, s32, s32);
extern void PlayerPickMenu_SlideTeamLeft(void *);
#pragma cplusplus on
struct VBig {
    virtual void v08(); virtual void v0C();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5C();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6C();
    virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7C();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8C();
    virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9C();
    virtual void vA0(); virtual void vA4(); virtual void vA8(); virtual void vAC();
    virtual void vB0(); virtual void vB4(); virtual void vB8(); virtual void vBC();
    virtual void vC0(); virtual void vC4(); virtual void vC8(); virtual void vCC();
    virtual void vD0(); virtual void vD4(); virtual void vD8(); virtual void vDC();
    virtual void vE0(); virtual void vE4(); virtual void vE8(); virtual void vEC();
    virtual void vF0(); virtual void vF4(); virtual void vF8(); virtual void vFC();
    virtual void v100(); virtual void v104(); virtual void v108(); virtual void v10C();
    virtual void v110(); virtual void v114(); virtual void v118(); virtual void v11C();
    virtual void v120(); virtual void v124(); virtual void v128(); virtual void v12C();
    virtual void v130(); virtual void v134(); virtual void v138(); virtual void v13C();
    virtual void v140(); virtual void v144(); virtual void v148(); virtual void v14C();
    virtual void v150(); virtual void v154(); virtual void v158(); virtual void v15C();
    virtual void v160();
    virtual void v164(s32, void *, s32);
};
#pragma cplusplus on
class V4FAEC {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(s32); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(f32, f32);
};
extern "C" {
extern void Math_ClearVec4(f32 *);
extern void *TeamCell_CreateForMatch(void *, s32, s32, s32, f32, f32);
extern void PickPage_Build(u8 *, void *, s32);
extern void *PickSide_GetOtherPage(void *);
}
/* Creates the two tables of names of each side with their logos, counts and arrows. */
extern "C" void PlayerPickMenu_BuildTables(void *arg0) {
    u8 *self = (u8 *)arg0;
    s32 ids[2][5] = {
        {0x40000054, 0x40000090, 0x4000007C, 0x40000080, 0x4000005C},
        {0x40000058, 0x40000094, 0x40000084, 0x40000088, 0x40000060},
    };
    f32 v50[4] __attribute__((aligned(16)));
    s32 i;
    u8 *obj;
    Math_ClearVec4(v50);
    for (i = 0; i < 2; i++) {
        f32 v40[4] __attribute__((aligned(16)));
        f32 v30[4] __attribute__((aligned(16)));
        obj = ((PlayerPickMenu *)self)->obj2D70 + i * 0x3E30;
        Screen_AttachNode(obj, (void *)Screen_GetLayer(self, 9));
        Pane_SetRoot(obj, 0);
        Layout_LoadPoint(v50, FILE_env_arrange_player, ids[i][0]);
        *(void **)(obj + 0xE0) = Screen_CreatePanel(obj, 0);
        Pane_SetRoot(*(void **)(obj + 0xE0), 0);
        (*(V4FAEC **)(obj + 0xE0))->v3C(391.0f, 194.0f);
        Pane_SetPosXY(*(void **)(obj + 0xE0), v50[0], v50[1]);
        Math_ClearVec4(v40);
        Layout_LoadPoint(v50, FILE_env_arrange_player, ids[i][1]);
        *(void **)(obj + 0xE4) = Screen_CreatePanel(obj, 4);
        Pane_SetRoot(*(void **)(obj + 0xE4), 0);
        (*(V4FAEC **)(obj + 0xE4))->v3C(78.0f, 65.0f);
        Pane_SetPosXY(*(void **)(obj + 0xE4), v50[0], v50[1]);
        Math_ClearVec4(v30);
        Layout_LoadPoint(v30, FILE_env_common, 0x40091500);
        *(void **)(obj + 0xE8) = TeamCell_CreateForMatch(obj, 0, 0, 2, v50[0] + v30[0], v50[1] + v30[1]);
        *(void **)(obj + 0xEC) = TeamLogo_CreateForMatch(obj, 0, 1, 0, v50[0] + v30[0], v50[1] + v30[1]);
        Layout_LoadPoint(v50, FILE_env_arrange_player, ids[i][4]);
        *(void **)(obj + 0x3E24) = PositionBoard_CreateIn(obj);
        Pane_SetRoot(*(void **)(obj + 0x3E24), 0);
        Pane_SetPosXY(*(void **)(obj + 0x3E24), v50[0], v50[1]);
        if (i == 0) {
            PickPage_Build(obj + 0x100, obj, 0);
            PickPage_Build(obj + 0x300, obj, 0);
        } else if (i == 1) {
            PickPage_Build(obj + 0x100, obj, 1);
            PickPage_Build(obj + 0x300, obj, 1);
        }
        {
            f32 v20[4] __attribute__((aligned(16)));
            f32 v10[4] __attribute__((aligned(16)));
            Math_ClearVec4(v20);
            Math_ClearVec4(v10);
            Layout_LoadPoint(v20, FILE_env_arrange_player, ids[i][2]);
            Layout_LoadPoint(v10, FILE_env_arrange_player, ids[i][3]);
            *(void **)(obj + 0xF0) = Screen_CreateButtonIcon((void *)Screen_GetLayer(self, 13), 2);
            *(void **)(obj + 0xF4) = Screen_CreateButtonIcon((void *)Screen_GetLayer(self, 13), 3);
            (*(V4FAEC **)(obj + 0xF0))->v10(0);
            (*(V4FAEC **)(obj + 0xF4))->v10(0);
            Pane_SetRoot(*(void **)(obj + 0xF0), 0);
            Pane_SetRoot(*(void **)(obj + 0xF4), 0);
            Pane_SetPosXY(*(void **)(obj + 0xF0), v20[0], v20[1]);
            Pane_SetPosXY(*(void **)(obj + 0xF4), v10[0], v10[1]);
        }
    }
    Pane_AddX(PickSide_GetOtherPage(((PlayerPickMenu *)self)->obj2D70), 400.0f);
    ((V4FAEC *)PickSide_GetOtherPage(((PlayerPickMenu *)self)->obj2D70))->v10(0);
    Pane_AddX(PickSide_GetOtherPage(((PlayerPickMenu *)self)->obj6BA0), 400.0f);
    ((V4FAEC *)PickSide_GetOtherPage(((PlayerPickMenu *)self)->obj6BA0))->v10(0);
}
#pragma cplusplus reset

/* Shows the next team in the lower list. */
extern "C" void PlayerPickMenu_ShowNextTeam(VBig *self) {
    void *r = PickSide_GetOtherPage(((PlayerPickMenu *)self)->obj6BA0);
    PickPage_PlaceRight();
    PlayerPickMenu_ShowTeam((u8 *)self, 1, TeamPicker_GetNextTeam(((PlayerPickMenu *)self)->unk2D4C));
    self->v164(1, r, TeamPicker_GetNextTeam(((PlayerPickMenu *)self)->unk2D4C));
    PlayerPickMenu_SlideTeamLeft((u8 *)self);
}
#pragma cplusplus reset

void fn_1_4FF4C(void) {}

extern void PlayerPickMenu_SlideTeamRight(void *);
extern void PickPage_PlaceLeft();
#pragma cplusplus on
/* Shows the team before in the lower list. */
extern "C" void PlayerPickMenu_ShowPrevTeam(VBig *self) {
    void *r = PickSide_GetOtherPage(((PlayerPickMenu *)self)->obj6BA0);
    PickPage_PlaceLeft();
    PlayerPickMenu_ShowTeam((u8 *)self, 1, TeamPicker_GetPreviousTeam(((PlayerPickMenu *)self)->unk2D4C));
    self->v164(1, r, TeamPicker_GetPreviousTeam(((PlayerPickMenu *)self)->unk2D4C));
    PlayerPickMenu_SlideTeamRight((u8 *)self);
}
/* Jumps forward several teams in the lower list, to the next group. */
extern "C" void PlayerPickMenu_ShowNextGroup(VBig *self) {
    void *r = PickSide_GetOtherPage(((PlayerPickMenu *)self)->obj6BA0);
    PickPage_PlaceRight();
    PlayerPickMenu_ShowTeam((u8 *)self, 1, TeamPicker_GetNextGroupTeam(((PlayerPickMenu *)self)->unk2D4C));
    self->v164(1, r, TeamPicker_GetNextGroupTeam(((PlayerPickMenu *)self)->unk2D4C));
    PlayerPickMenu_SlideTeamLeft((u8 *)self);
}
/* Jumps back several teams in the lower list, to the group before. */
extern "C" void PlayerPickMenu_ShowPrevGroup(VBig *self) {
    void *r = PickSide_GetOtherPage(((PlayerPickMenu *)self)->obj6BA0);
    PickPage_PlaceLeft();
    PlayerPickMenu_ShowTeam((u8 *)self, 1, TeamPicker_GetPreviousGroupTeam(((PlayerPickMenu *)self)->unk2D4C));
    self->v164(1, r, TeamPicker_GetPreviousGroupTeam(((PlayerPickMenu *)self)->unk2D4C));
    PlayerPickMenu_SlideTeamRight((u8 *)self);
}
#pragma cplusplus reset
u16 Player_GetSavedNameLetter(void *, int);
void *PlayerPickMenu_IsSpecialList(void *arg0, void *arg1);
int Arrange_GetTeam();
int Player_GetMainPosition();
int PlayerTable_GetById();
int PackedPlayer_GetMainPosition();
#pragma cplusplus on
struct V500E8 { virtual void v08(); virtual void v0C(); virtual void v10(s32); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40(s32); virtual void v44(s32); };
static inline void g10_500E8(V500E8 *self, s32 a) { self->v10(a); }
static inline void g40_500E8(V500E8 *self, s32 a) { self->v40(a); }
static inline void g44_500E8(V500E8 *self, s32 a) { self->v44(a); }
#pragma cplusplus reset
#pragma inline_depth(8)
#pragma dont_inline off
#pragma use_lmw_stmw on
#define P(o) (*(void **)(base + (o)))
#pragma opt_lifetimes off
/* Shows the logo, the name and how many players of each position a team has. */
void PlayerPickMenu_ShowTeam(void *self, s32 idx, s32 x) {
    u8 *p;
    u8 *base = (u8 *)&((PlayerPickMenu *)self)->vtable + idx * 0x3E30;
    u8 *h;
    s32 i;
    s32 c;
    u8 n;
    s32 j;
    s32 m;
    g10_500E8(P(0x2E58), 0);
    g10_500E8(P(0x2E5C), 0);
    g10_500E8(P(0x6B94), 0);
    if (PlayerPickMenu_IsSpecialList(self, (void *)x) != 0) {
        g10_500E8(P(0x2E5C), 1);
        TeamLogo_SetTeam(P(0x2E5C), (s32)x);
    } else if (Team_IsArrange(x) != 0) {
        if (Arrange_IsTeamUsed(x) != 0) {
            h = (u8 *)Arrange_GetTeam(x);
            g10_500E8(P(0x2E58), 1);
            g44_500E8(P(0x2E58), x);
            g40_500E8(P(0x2E58), (s32)h);
            g10_500E8(P(0x6B94), 1);
            for (i = 0; i < 9; i++) {
                n = i + 1;
                c = 0;
                p = h + 0x7C;
                for (j = 0; j < 0x28; j++, p += 0xE4) {
                    if (Player_GetSavedNameLetter(p, 0) == 0xFFFF) {
                        break;
                    }
                    if (n == (u8)Player_GetMainPosition(p)) {
                        c++;
                    }
                }
                PositionBoard_SetCount(P(0x6B94), n, c);
            }
        }
    } else {
        g10_500E8(P(0x2E58), 1);
        g44_500E8(P(0x2E58), x);
        g10_500E8(P(0x6B94), 1);
        m = Roster_CountTeamPlayers((u8)x);
        for (j = 0; j < 9; j++) {
            n = j + 1;
            c = 0;
            for (i = 0; i < m; i++) {
                if (n == (u8)PackedPlayer_GetMainPosition(PlayerTable_GetById((u16)Roster_GetTeamPlayerIdAt((u8)x, (s16)i)))) {
                    c++;
                }
            }
            PositionBoard_SetCount(P(0x6B94), n, c);
        }
    }
}
#pragma opt_lifetimes reset
#pragma use_lmw_stmw reset
#pragma dont_inline reset
#pragma inline_depth(smart)
#undef P

/* Tells whether a team number is not a club but one of the lists: free players, made ones, searched ones. */
void* PlayerPickMenu_IsSpecialList(void* arg0, void* arg1) {
    return (void *)Team_IsPlayerList((s32)arg1);
}

extern void *memset(void *, int, u32);
/* Gives an empty player, used to fill the free places. */
void *PlayerPickMenu_GetEmptyPlayer(void *arg0) {
    if (playerMade4D7F0 == 0) {
        Player_Create(player4D7F0);
        __register_global_object(player4D7F0, Player_Destroy, playerRecord4D7F0);
        playerMade4D7F0 = 1;
    }
    memset(player4D7F0, 0, sizeof(player4D7F0));
    Player_SetSavedNameLetter(player4D7F0, 0, 0xFFFF);
    return player4D7F0;
}

extern void PlayerPickMenu_SlideTeamRight(void *);
extern void PickPage_PlaceLeft();
/* Tells whether a place has no player. */
int PlayerPickMenu_IsPlaceFree(void *arg0, void *arg1) {
    return Player_GetSavedNameLetter(arg1, 0) == 0xFFFF;
}

/* Tells which cell of the part that is seen the cursor is on. */
s32 PlayerPickMenu_GetCell(u8 *arg0) {
    return ((PlayerPickMenu *)arg0)->unk2B48 + ((PlayerPickMenu *)arg0)->unk2B44 * 6;
}

#pragma dont_inline on
/* Tells which player of the list the cursor is on. */
s32 PlayerPickMenu_GetCursorIndex(u8 *arg0) {
    u8 *p = PlayerPickMenu_GetPage(arg0);
    s32 n = M2C_FIELD(p, s32 *, 0x1E0) * 6 + PlayerPickMenu_GetCell(arg0);
    s32 max = M2C_FIELD(p, s32 *, 0x1E8) - 1;
    if (n > max) {
        n = max;
    }
    return n;
}
#pragma dont_inline reset

#pragma cplusplus on
/* Passes from the names to the options at the left. */
extern "C" void PlayerPickMenu_LeaveTable(u8 *arg0) {
    s32 mode = ((PlayerPickMenu *)arg0)->unk2B34;
    ((PlayerPickMenu *)arg0)->unk2B3C = 0;
    if (mode == 0) {
        ListCursor_SetIndex(((PlayerPickMenu *)arg0)->obj2B4C, ((PlayerPickMenu *)arg0)->unk2B48 / 2);
    } else if (mode == 1) {
        ListCursor_SetIndex(((PlayerPickMenu *)arg0)->obj2B4C, ListCursor_GetCount((u8 *)&((PlayerPickMenu *)arg0)->vtable + OFFSET_OF(PlayerPickMenu, obj2B4C)) - 1);
    }
    ((VObj48DB4 *)arg0)->vF4();
}

/* Prepares an empty table of names. */
extern "C" void *PickPage_Create(u8 *arg0) {
    Pane_Create(arg0);
    Pane_Create(((PickPage *)arg0)->objE0);
    NodeGroup_Create(((PickPage *)arg0)->obj1C0);
    Math_ClearVec4((f32 *)((u8 *)&((PickPage *)arg0)->unk1F0));
    ((PickPage *)arg0)->unk1E0 = 0;
    ((PickPage *)arg0)->unk1E4 = 0;
    ((PickPage *)arg0)->unk1E8 = 0;
    ((PickPage *)arg0)->unk1EC = 0;
    *(s32 *)((u8 *)&((PickPage *)arg0)->unk1DC) = 0;
    return arg0;
}

#pragma cplusplus on
/* Frees the shade of a table of names. */
extern "C" void PickPage_Release(void *arg0) {
    VDel50588 *p = ((VDel50588 *)((PickPage *)arg0)->unk1DC);
    if (p != 0) {
        delete p;
        *(VDel50588 **)((u8 *)&((PickPage *)arg0)->unk1DC) = 0;
    }
}
#pragma cplusplus reset

#pragma cplusplus reset

extern void PlayerPlate_SetMarkVisible(void *, s32);
#pragma cplusplus on
struct VItem5098C {
    virtual void v08();
    virtual void v0C();
    virtual void v10(s32);
};
struct VList5098C {
    virtual void v08();
    virtual s32 v0C();
    virtual void v10();
    virtual VItem5098C *v14(s32);
};
#pragma cplusplus reset
typedef f32 Vec505E0[4] __attribute__((aligned(16)));
int PlayerPlate_New();
s32 PlayerPlate_GetHeight(void);
void Pane_SetRect(void *, void *);
#pragma cplusplus on
struct V505E0 { virtual void v08(); virtual void v0C(); virtual void v10(void *); };
static inline void g505E0(void *p, void *h) { ((V505E0 *)p)->v10(h); }
#pragma cplusplus reset
#pragma inline_depth(8)
#pragma dont_inline off
#pragma fp_contract off
/* Creates the names of a table, six per column, inside its frame. */
void PickPage_Build(u8 *self, void *parent, s32 mode) {
    Vec505E0 v30;
    Vec505E0 v20;
    Vec505E0 v10;
    f32 dx;
    f32 dy;
    f32 x;
    f32 y;
    s32 i;
    void *h;
    Screen_AttachNode(self, parent);
    Pane_SetRoot(self, 0);
    if (mode == 0) {
        Pane_SetRect(self, &groupFrame4D7F0);
    } else {
        Pane_SetRect(self, &nameFrame4D7F0);
    }
    Pane_SetClipping(self, 1);
    Pane_SetRectTransformed(self, 1);
    Screen_AttachNode(((PickPage *)self)->objE0, self);
    Pane_SetRoot(((PickPage *)self)->objE0, 0);
    Math_ClearVec4(v30);
    Math_ClearVec4(v20);
    Math_ClearVec4(v10);
    if (mode == 0) {
        Layout_LoadPoint(v30, FILE_env_arrange_player, 0x40000000 + 0x64);
        Layout_LoadPoint(v20, FILE_env_arrange_player, 0x40000000 + 0x68);
        Layout_LoadPoint(v10, FILE_env_arrange_player, 0x40000000 + 0x6C);
    } else {
        Layout_LoadPoint(v30, FILE_env_arrange_player, 0x40000000 + 0x70);
        Layout_LoadPoint(v20, FILE_env_arrange_player, 0x40000000 + 0x74);
        Layout_LoadPoint(v10, FILE_env_arrange_player, 0x40000000 + 0x78);
    }
    dx = v20[0] - v30[0];
    dy = v10[1] - v30[1];
    for (i = 0; i < 0x28; i++) {
        x = v30[0] + dx * (f32)(i / 6);
        y = v30[1] + dy * (f32)(i % 6);
        h = (void *)PlayerPlate_New(((PickPage *)self)->objE0, 1);
        Pane_SetRoot(h, 0);
        Pane_SetPosXY(h, x, y);
        g505E0(((PickPage *)self)->obj1C0, h);
    }
    Math_CopyVec4_F118((u8 *)&((PickPage *)self)->unk1F0, v30);
    ((PickPage *)self)->unk1E8 = 0x28;
    ((PickPage *)self)->unk1EC = (((PickPage *)self)->unk1E8 + 0x27) / 0x28;
    ((PickPage *)self)->unk1DC = (void *)DividerLine_New(((PickPage *)self)->objE0);
    Pane_SetRoot(((PickPage *)self)->unk1DC, 0);
    DividerLine_DrawVertical(((PickPage *)self)->unk1DC, (s16)PlayerPlate_GetHeight() * 6);
    Pane_SetPosXY(((PickPage *)self)->unk1DC, ((PickPage *)self)->unk1F0, ((PickPage *)self)->unk1F4);
}
#pragma fp_contract reset
#pragma dont_inline reset
#pragma inline_depth(smart)

/* Tells whether a table has names hidden at the left. */
s32 PickPage_HasColumnsLeft(void *arg0) {
    return ((PickPage *)arg0)->unk1E0 > 0;
}

/* Tells whether a table has names hidden at the right. */
s32 PickPage_HasColumnsRight(void *arg0) {
    return ((PickPage *)arg0)->unk1E0 + 3 < ((PickPage *)arg0)->unk1EC;
}

/* Leaves a table out of sight at the left, ready to come in. */
void PickPage_PlaceLeft(u8 *arg0) {
    Pane_SetX(arg0, -400.0f);
    Pane_SetX(((PickPage *)arg0)->objE0, 0.0f);
    ((PickPage *)arg0)->unk1E0 = 0;
}

/* Leaves a table out of sight at the right, ready to come in. */
void PickPage_PlaceRight(u8 *arg0) {
    Pane_SetX(arg0, 400.0f);
    Pane_SetX(((PickPage *)arg0)->objE0, 0.0f);
    ((PickPage *)arg0)->unk1E0 = 0;
}

#pragma cplusplus on
/* Empties a table of names. */
extern "C" void PickPage_Clear(u8 *arg0) {
    s32 i;
    s32 n;
    VItem5098C *item;

    n = ((VList5098C *)(((PickPage *)arg0)->obj1C0))->v0C();
    for (i = 0; i < n; i++) {
        item = ((VList5098C *)(arg0 + OFFSET_OF(PickPage, obj1C0)))->v14(i);
        item->v10(0);
        PlayerPlate_SetMarkVisible(item, 0);
    }
    ((PickPage *)arg0)->unk1E8 = 0;
    ((PickPage *)arg0)->unk1EC = 0;
}

#pragma cplusplus reset
extern s16 PlayerPlate_GetWidth(void);
#pragma cplusplus on
#pragma opt_propagation off
class O50A40 { public: virtual void a(); virtual void b(); virtual void Show(s32 on); };
/* Shades the first names of a table: those of the major league squad. */
extern "C" void PickPage_SetShade(void *self, s32 n) {
    u8 *s = (u8 *)self;
    (((O50A40 *)((PickPage *)s)->unk1DC))->Show(0);
    if (n > 0) {
        (((O50A40 *)((PickPage *)s)->unk1DC))->Show(1);
        s32 r;
        s32 q = n / 6;
        r = n - q * 6;
        if (r == 0) {
            DividerLine_DrawVertical(((PickPage *)s)->unk1DC, 0xB4);
            Pane_SetPosXY(((PickPage *)s)->unk1DC, ((PickPage *)s)->unk1F0 + (f32)(q * 100) - 2.0f, -1.0f + ((PickPage *)s)->unk1F4);
        } else {
            n = r * 0x1E;
            q++;
            s32 v = PlayerPlate_GetWidth();
            DividerLine_DrawVerticalStep(((PickPage *)s)->unk1DC, n, (s32)-(v + 4), (6 - r) * 0x1E);
            Pane_SetPosXY(((PickPage *)s)->unk1DC, ((PickPage *)s)->unk1F0 + (f32)(q * 100) - 2.0f, -1.0f + ((PickPage *)s)->unk1F4);
        }
    }
}
#pragma opt_propagation reset
#pragma cplusplus reset

/* Prepares one side of the player picking screens: two tables, a list of players and its logo. */
void *PickSide_Create(void *arg0) {
    Pane_Create(arg0);
    __construct_array(((PickSide *)arg0)->obj100, PickPage_Create, PickPage_Destroy, 0x200, 2);
    PlayerList_Create(((PickSide *)arg0)->obj504);
    ((PickSide *)arg0)->unk500 = 0;
    *(s32 *)&((PickSide *)arg0)->unkE0 = 0;
    *(s32 *)&((PickSide *)arg0)->unkE4 = 0;
    *(s32 *)&((PickSide *)arg0)->unkE8 = 0;
    *(s32 *)&((PickSide *)arg0)->unkEC = 0;
    *(s32 *)&((PickSide *)arg0)->unk3E24 = 0;
    ((PickSide *)arg0)->unkF0 = 0;
    ((PickSide *)arg0)->unkF4 = 0;
    PlayerList_Empty((void *)((s32)arg0 + OFFSET_OF(PickSide, obj504)));
    return arg0;
}

#pragma cplusplus on
#pragma dont_inline on
/* Frees the logos, counts, arrows and tables of one side. */
extern "C" void PickSide_Release(u8 *arg0) {
    VDel50588 *p;
    s32 i;
    p = ((VDel50588 *)((PickSide *)arg0)->unkE0);
    if (p != 0) {
        delete p;
        *(VDel50588 **)((u8 *)&((PickSide *)arg0)->unkE0) = 0;
    }
    p = ((VDel50588 *)((PickSide *)arg0)->unkE4);
    if (p != 0) {
        delete p;
        *(VDel50588 **)((u8 *)&((PickSide *)arg0)->unkE4) = 0;
    }
    p = ((VDel50588 *)((PickSide *)arg0)->unkE8);
    if (p != 0) {
        delete p;
        *(VDel50588 **)((u8 *)&((PickSide *)arg0)->unkE8) = 0;
    }
    p = ((VDel50588 *)((PickSide *)arg0)->unkEC);
    if (p != 0) {
        delete p;
        *(VDel50588 **)((u8 *)&((PickSide *)arg0)->unkEC) = 0;
    }
    p = ((VDel50588 *)((PickSide *)arg0)->unk3E24);
    if (p != 0) {
        delete p;
        *(VDel50588 **)((u8 *)&((PickSide *)arg0)->unk3E24) = 0;
    }
    for (i = 0; i < 2; i++) {
        p = *(VDel50588 **)(arg0 + i * 4 + OFFSET_OF(PickSide, unkF0));
        if (p != 0) {
            delete p;
            *(VDel50588 **)(arg0 + i * 4 + OFFSET_OF(PickSide, unkF0)) = 0;
        }
    }
    for (i = 0; i < 2; i++) {
        PickPage_Release(((PickSide *)arg0)->obj100 + i * 0x200);
    }
}
#pragma dont_inline reset
#pragma cplusplus reset

/* Gives the table in use of one side. */
u8 *PickSide_GetPage(u8 *arg0) {
    return ((PickSide *)arg0)->obj100 + ((PickSide *)arg0)->unk500 * 0x200;
}

/* Gives the hidden table of one side, where the next team is prepared. */
void *PickSide_GetOtherPage(void *arg0) {
    return ((PickSide *)arg0)->obj100 + ((((PickSide *)arg0)->unk500 + 1) % 2) * 0x200;
}

void *PlayerList_GetAt(void *arg0, u32 arg1);
void *PlayerList_FindPlayer(void *arg0, u32 arg1);
u16 Player_GetId(Player *);
void Player_SetId(Player *, void *arg1);
void fn_1_16EAC(void *arg0, void *arg1);
/* Changes which of the two tables of a side is in use. */
void PickSide_SwapPages(void *arg0) {
    ((PickSide *)arg0)->unk500 = (((PickSide *)arg0)->unk500 + 1) % 2;
}

/* Gives one of the players of a side. */
void *PickSide_GetPlayer(void *arg0, s32 arg1) {
    return PlayerList_GetAt(((PickSide *)arg0)->obj504, arg1);
}

/* Gives one player of a list. */
void *PlayerList_GetAt(void *arg0, u32 arg1) {
    return PlayerList_FindPlayer(arg0, arg1);
}

/* Adds a player to a side, with his number in the team. */
void PickSide_AddPlayer(void *arg0, void *arg1, s32 arg2_) {
    void *arg2 = (void *)arg2_;
    Player_SetId(arg1, arg2);
    fn_1_16EAC(((PickSide *)arg0)->obj504, arg1);
}

/* Sets a player's identity number. */
void Player_SetId(Player *self, void *arg1) {
    self->id = (u16)(u32)arg1;
}

#pragma dont_inline on
/* Tells the number in the team of a player of a side. */
u16 PickSide_GetPlayerNumber(void *arg0, u32 arg1) {
    return Player_GetId(PlayerList_GetAt(((PickSide *)arg0)->obj504, arg1));
}
#pragma dont_inline reset

/* Tells a player's identity number. */
u16 Player_GetId(Player *self) {
    return self->id;
}

void fn_1_50EAC(void) {
}

#pragma cplusplus on
extern "C" void * PlayerList_FindInBlocks(void *arg0, u32 arg1);
/* Finds a player of a list by his place. */
extern "C" void * PlayerList_FindPlayer(void *arg0, u32 arg1) { return PlayerList_FindInBlocks(arg0, arg1); }
/* Finds in which block of 64 a player of a list is. */
extern "C" void *PlayerList_FindInBlocks(void *arg0, u32 arg1) {
    u32 count = arg1 >> 6;
    u32 index = arg1 & 0x3F;
    void *node = (char *)arg0 + 0x10;
    u32 i = 0;
    while (i < count) {
        node = *(void **)((char *)node + 4);
        i++;
    }
    return (char *)node + index * 0xE4 + 12;
}
/* from text_00050F38 */
#pragma cplusplus on
/* Sets the areas of the screen where the tables of names are seen. */
extern "C" void PickPage_InitFrames(void) {
    ((void (*)(void *, f32, f32, f32, f32))Math_SetRect)(groupFrame4D7F0, 200.0f, 8.0f, 498.0f, 186.0f);
    ((void (*)(void *, f32, f32, f32, f32))Math_SetRect)(nameFrame4D7F0, 200.0f, 230.0f, 498.0f, 407.0f);
    ((void (*)(void *, f32, f32, f32, f32))Math_SetRect)(boardFrame4D7F0, 190.0f, 0.0f, 508.0f, (f32)Layout_GetHeight());
}
#pragma cplusplus reset

extern "C" void LineupMenu_BuildParts(void *);
extern "C" u8 LineupMenu_GetTeam(void *);
extern "C" void LineupMenu_UpdateSheet(void *);
extern "C" void Screen_EndSheet(void *);
extern "C" void Screen_ForgetChild(void *, void *);
extern "C" void Screen_GoToNextScene(void *);
extern "C" void Screen_Resume(void *);
extern "C" void Screen_RunState(void *);
extern "C" void Screen_Suspend(void *);
extern "C" void Screen_UpdateLeave(void *);
extern "C" void Screen_UpdateReturn(void *);
extern "C" void Screen_WaitFiles(void *);
const s32 lbl_1_rodata_3508[4] = { 2, -1, 100, 30 };
void * lbl_1_data_4B68[90] = {
    0, 0, (void *)PlayerPickMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)PlayerPickMenu_Release, (void *)PlayerPickMenu_Init, (void *)Screen_AreFilesReady,
    (void *)PlayerPickMenu_LoadFiles, (void *)Screen_WaitFiles, (void *)Screen_StartBuild,
    (void *)PlayerPickMenu_Build, (void *)Screen_UpdateEnter, (void *)PlayerPickMenu_Update,
    (void *)Screen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState, (void *)LineupMenu_UpdateSheet,
    (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay, (void *)Screen_UpdateHide, (void *)fn_1_230DD0,
    (void *)Screen_UpdateReturn, (void *)MenuScreen_CompilePictures, (void *)MenuScreen_OpenSheet,
    (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers,
    (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)fn_1_14348,
    (void *)fn_1_14344, (void *)PlayerPickMenu_Refresh, (void *)Screen_StartSlideIn, (void *)fn_1_14340,
    (void *)fn_1_1433C, (void *)Screen_IsEnterOver, (void *)PlayerPickMenu_EndEnter, (void *)fn_1_14338,
    (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver,
    (void *)fn_1_14328, (void *)Screen_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320,
    (void *)Screen_GoToNextScene, (void *)fn_1_F68F0, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground,
    (void *)LineupMenu_BuildParts, (void *)LineupMenu_GetSide, (void *)LineupMenu_GetTeam,
    (void *)PlayerPickMenu_BuildParts, (void *)PlayerPickMenu_AddHelp, (void *)PlayerPickMenu_BuildOptions,
    (void *)fn_1_4F524, (void *)PlayerPickMenu_DrawCursor, (void *)PlayerPickMenu_DrawCards,
    (void *)PlayerPickMenu_UpdateOptions, (void *)PlayerPickMenu_UpdateTable, (void *)PlayerPickMenu_WaitAnswer,
    (void *)PlayerPickMenu_WaitNotice, (void *)PlayerPickMenu_EnterFromRight, (void *)PlayerPickMenu_EnterFromLeft,
    (void *)fn_1_328BC, (void *)PlayerPickMenu_CancelOptions, (void *)PlayerPickMenu_MoveUp,
    (void *)PlayerPickMenu_MoveDown, (void *)PlayerPickMenu_MoveLeft, (void *)PlayerPickMenu_MoveRight,
    (void *)PlayerPickMenu_Accept, (void *)PlayerPickMenu_Cancel, (void *)PlayerPickMenu_ShowPrevTeam,
    (void *)PlayerPickMenu_ShowNextTeam, (void *)PlayerPickMenu_ShowPrevGroup, (void *)PlayerPickMenu_ShowNextGroup,
    (void *)PlayerPickMenu_EndTeamSlide, (void *)PlayerPickMenu_EndPageSlide, (void *)fn_1_50EAC,
    (void *)fn_1_4DC74, (void *)fn_1_4E728, (void *)fn_1_4EF58, (void *)fn_1_328B4, (void *)fn_1_328B0,
    (void *)fn_1_4FF4C
};
u32 lbl_1_bss_72D0[4];
u32 lbl_1_bss_72E0[4];

#pragma force_active on
__declspec(section ".ctors") static void (*const PickPage_InitFrames_ctor)(void) = PickPage_InitFrames;
#pragma force_active reset
