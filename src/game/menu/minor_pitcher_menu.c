/* MinorPitcherMenu and MinorPitcherColumn. Code from 0xF9848 to 0xFC944 of ovl_main. */
#include "common.h"
#include "game/roster/offset_of.h"
#include "engine/2d/types.h"
#include "game/arrange/player_number_list_data.h"
#include "game/menu/lineup_menu_data.h"
#include "game/menu/row_node_list_data.h"
#include "game/ui/screen_types.h"
#include "game/ui/slide_data.h"
#include "engine/file/files.h"
#include "game/screen.h"
#include "engine/sound/sound.h"
#include "engine/2d/update_task.h"
#include "engine/2d/picture.h"
#include "engine/system/engine.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "game/arrange/batting_order_menu.h"
#include "game/edit/pitch_name_keyboard.h"
#include "game/menu/fielder_menu.h"
#include "game/menu/lineup_menu.h"
#include "game/menu/minor_fielder_menu.h"
#include "game/menu/name_keyboard.h"
#include "game/mii/mii.h"
#include "game/season/ui/travel_map.h"
#include "game/ui/form_icon.h"
#include "game/ui/label_and_slides.h"
#include "game/ui/number_text.h"
#include "game/ui/panel.h"
#include "game/ui/stretch_frame.h"
#include "engine/2d/picture_group.h"
#include "game/match/state/exhibition_match_state.h"
#include "game/ui/batter_grade_row.h"
#include "game/edit/looks_editor.h"
#include "game/success/success_game_over.h"

/* 0x3330 bytes */
typedef struct MinorPitcherMenu {
    /* 0000 */ LineupMenu menu;
    /* 2B34 */ u8 pad2B34[0xC];
    /* 2B40 */ u8 unk2B40[2][0x100];
    /* 2D40 */ u8 cursorList[16];
    /* 2D50 */ u8 pad2D50[0xC];
    /* 2D5C */ ListCursor cursor;
    /* 2DC8 */ s32 unk2DC8;
    /* 2DCC */ s32 unk2DCC;
    /* 2DD0 */ s32 unk2DD0;
    /* 2DD4 */ u8 minorPitcherMenu[12];
    /* 2DE0 */ Slide slide;
    /* 2E60 */ void *playerRow;
    /* 2E64 */ RowNodeList rowNodes2E64;
    /* 2E80 */ RowNodeList rowNodes2E80;
    /* 2E9C */ u8 unk2E9C;
    /* 2EA0 */ PlayerNumberList playerNumbers2EA0;
    /* 2F00 */ PlayerNumberList playerNumbers2F00;
    /* 2F60 */ s32 unk2F60;
    /* 2F64 */ s32 unk2F64;
    /* 2F68 */ s32 unk2F68;
    /* 2F6C */ u8 pad2F6C[0x4];
    /* 2F70 */ void *panel2F70;
    /* 2F74 */ s32 unk2F74;
    /* 2F78 */ u8 pad2F78[0x8];
    /* 2F80 */ Pane pane2F80;
    /* 305C */ u8 pad305C[0x4];
    /* 3060 */ Pane pane3060;
    /* 313C */ u8 pad313C[0x4];
    /* 3140 */ s32 unk3140;
    /* 3144 */ u8 pad3144[0xC];
    /* 3150 */ void *panel3150;
    /* 3154 */ s32 unk3154;
    /* 3158 */ u8 pad3158[0x8];
    /* 3160 */ Pane pane3160;
    /* 323C */ u8 pad323C[0x4];
    /* 3240 */ Pane pane3240;
    /* 331C */ u8 pad331C[0x4];
    /* 3320 */ s32 unk3320;
    /* 3324 */ u8 pad3324[0xC];
} MinorPitcherMenu;

const s32 lbl_1_rodata_EC98[12] = { FILE_env_common, FILE_env_team_logo, FILE_env_team_logo_bg, FILE_env_order_common,
    FILE_env_order_parts, FILE_env_order, FILE_env_ability_block, FILE_env_ability_chr, FILE_env_ability_plate,
    FILE_env_special_ability, FILE_env_arrange_teamflag, 0 };
#pragma cplusplus on
class VObj {
public:
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual int v44(int);
    virtual int v45(); virtual void s46(int, int); virtual void s47(); virtual void s48(); virtual void s49();
    virtual void *v50(); virtual void s51(); virtual void s52(); virtual int v53(); virtual void s54();
    virtual void v55(); virtual void v56(); virtual void v57(); virtual void s58(); virtual void v59();
    virtual void v60();
    u8 pad4[0x2D5C - 0x4];
    u8 unk2D5C[0x2DC8 - 0x2D5C];
    int unk2DC8;
    u8 pad2DCC[0x2DD0 - 0x2DCC];
    int unk2DD0;
    u8 unk2DD4[0x2F60 - 0x2DD4];
    int unk2F60;
    int unk2F64;
    int unk2F68;
    u8 pad2F6C[0x3140 - 0x2F6C];
    int unk3140;
};
class DObj {
public:
    virtual void dtor(s32);
};
class SObj2DE0 {
public:
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual int v5(); virtual void s6(); virtual void s7(); virtual void v8(); virtual void v9();
};
struct Obj2DE0Owner {
    u8 pad0[0x2DC8];
    s32 unk2DC8;
    s32 unk2DCC;
    u8 pad2DD0[0x2DE0 - 0x2DD0];
    SObj2DE0 unk2DE0;
};
#pragma cplusplus reset
void *MinorPitcherMenu_Create(void *);
extern void *lbl_1_data_18EE4[];
void __construct_array(void *, void *, void *, s32, s32);
void *ListCursor_Create(void *);
void *PlayerNumberList_Create(void *);
void MinorPitcherMenu_InitPick(void *);
void *MinorPitcherColumn_Create(void *);
void *MinorPitcherColumn_Destroy(void *, int);
void *Pane_Create(void *);
void *Pane_Destroy(void *, s32);

/* Creates the screen for moving pitchers between the major and minor leagues. */
void *MinorPitcherMenu_New(void *arg0) {
    void *p = Memory_New(0x3330);
    if (p != 0) {
        p = MinorPitcherMenu_Create(p);
    }
    Task_Start(p, arg0, -1);
    return p;
}

/* Initializes the major/minor-league pitcher roster screen object. */
void *MinorPitcherMenu_Create(void *arg0) {
    LineupMenu_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_18EE4);
    __construct_array(((MinorPitcherMenu *)arg0)->unk2B40, Picture_Create, Picture_Destroy, 0x100, 2);
    CursorList_Create(((MinorPitcherMenu *)arg0)->cursorList);
    ListCursor_Create(&((MinorPitcherMenu *)arg0)->cursor);
    MinorPitcherMenu_InitPick(((MinorPitcherMenu *)arg0)->minorPitcherMenu);
    Slide_Create(&((MinorPitcherMenu *)arg0)->slide);
    RowNodeList_Create(&((MinorPitcherMenu *)arg0)->rowNodes2E64);
    RowNodeList_Create(&((MinorPitcherMenu *)arg0)->rowNodes2E80);
    PlayerNumberList_Create(&((MinorPitcherMenu *)arg0)->playerNumbers2EA0);
    PlayerNumberList_Create(&((MinorPitcherMenu *)arg0)->playerNumbers2F00);
    __construct_array((u8 *)&((MinorPitcherMenu *)arg0)->panel2F70, MinorPitcherColumn_Create, MinorPitcherColumn_Destroy, 0x1E0, 2);
    *(int *)((u8 *)&((MinorPitcherMenu *)arg0)->unk2DC8) = 0;
    *(int *)((u8 *)&((MinorPitcherMenu *)arg0)->unk2DCC) = 0;
    *(int *)((u8 *)&((MinorPitcherMenu *)arg0)->unk2F68) = 0;
    *(int *)((u8 *)&((MinorPitcherMenu *)arg0)->unk2DD0) = 0;
    *(int *)((u8 *)&((MinorPitcherMenu *)arg0)->playerRow) = 0;
    *(int *)((u8 *)&((MinorPitcherMenu *)arg0)->unk2F60) = 0;
    *(int *)((u8 *)&((MinorPitcherMenu *)arg0)->unk2F64) = 0;
    ((MinorPitcherMenu *)arg0)->unk2E9C = 0;
    return arg0;
}

/* Initializes the held-pitcher selection state on the minor-league pitcher screen. */
void MinorPitcherMenu_InitPick(void *arg0) {
    ((MinorPitcherMenu *)arg0)->menu.menu.screen.base.task.vtbl = 0;
    *(s32 *)((u8 *)((MinorPitcherMenu *)arg0) + 0x4) = 0;
    ((MinorPitcherMenu *)arg0)->menu.menu.screen.base.task.unk4[4] = 0;
}

/* 0x1D4 bytes */
typedef struct MinorPitcherColumn {
    /* 000 */ s32 unk0;
    /* 004 */ s32 unk4;
    /* 008 */ u8 pad8[0x8];
    /* 010 */ Pane pane10;
    /* 0EC */ u8 padEC[0x4];
    /* 0F0 */ Pane paneF0;
    /* 1CC */ u8 pad1CC[0x4];
    /* 1D0 */ s32 unk1D0;
} MinorPitcherColumn;

/* Initializes one major- or minor-league pitcher scroll panel. */
void *MinorPitcherColumn_Create(void *arg0) {
    Pane_Create(&((MinorPitcherColumn *)arg0)->pane10);
    Pane_Create(&((MinorPitcherColumn *)arg0)->paneF0);
    ((MinorPitcherColumn *)arg0)->unk0 = 0;
    ((MinorPitcherColumn *)arg0)->unk4 = 0;
    ((MinorPitcherColumn *)arg0)->unk1D0 = 0;
    return arg0;
}

/* Destroys one major- or minor-league pitcher scroll panel. */
void *MinorPitcherColumn_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        Pane_Destroy(&((MinorPitcherColumn *)arg0)->paneF0, -1);
        Pane_Destroy(&((MinorPitcherColumn *)arg0)->pane10, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

void __destroy_arr(void *, void *, s32, s32);
void *PlayerNumberList_Destroy(void *, s32);
void *ListCursor_Destroy(void *, s32);
/* Destroys the major/minor-league pitcher roster screen. */
void *MinorPitcherMenu_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        __destroy_arr((u8 *)&((MinorPitcherMenu *)arg0)->panel2F70, MinorPitcherColumn_Destroy, 0x1E0, 2);
        PlayerNumberList_Destroy(&((MinorPitcherMenu *)arg0)->playerNumbers2F00, -1);
        PlayerNumberList_Destroy(&((MinorPitcherMenu *)arg0)->playerNumbers2EA0, -1);
        RowNodeList_Destroy(&((MinorPitcherMenu *)arg0)->rowNodes2E80, -1);
        RowNodeList_Destroy(&((MinorPitcherMenu *)arg0)->rowNodes2E64, -1);
        Slide_Destroy(&((MinorPitcherMenu *)arg0)->slide, -1);
        ListCursor_Destroy(&((MinorPitcherMenu *)arg0)->cursor, -1);
        CursorList_Destroy(((MinorPitcherMenu *)arg0)->cursorList, -1);
        __destroy_arr(((MinorPitcherMenu *)arg0)->unk2B40, Picture_Destroy, 0x100, 2);
        LineupMenu_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

void *fn_1_1B450(void *);
void LineupMenuFlags_SetHeader(void *, s32);
void fn_1_1B448(void *, s32);
void LineupMenuFlags_SetControlTag(void *, s32);
void LineupMenu_SaveBackup(void *);
#pragma cplusplus on
/* Configures display marks and saves a lineup backup when opening the minor-league pitcher screen. */
extern "C" void MinorPitcherMenu_Init(VObj *arg0) {
    LineupMenu_Init(arg0);
    LineupMenuFlags_SetHeader(fn_1_1B450(arg0), 1);
    LineupMenuFlags_SetTeamBanner(fn_1_1B450(arg0), 1);
    fn_1_1B448(fn_1_1B450(arg0), 1);
    LineupMenuFlags_SetControlTag(fn_1_1B450(arg0), 1);
    fn_1_1B458(fn_1_1B450(arg0), 1);
    fn_1_1B460(fn_1_1B450(arg0), 1);
    fn_1_10C98(arg0->v50(), 1);
    LineupMenu_SaveBackup(arg0);
}
#pragma cplusplus reset

void MinorPitcherMenu_UpdateScroll(void *);
extern s32 lbl_1_data_18ED0;
#pragma cplusplus on
/* Frees the panels and starting-pitcher row of the minor-league pitcher screen. */
extern "C" void MinorPitcherMenu_Release(char *arg0) {
    char *p;
    s32 i;
    LineupMenu_Release(arg0);
    p = arg0;
    for (i = 0; i < 2; i++) {
        DObj *o = ((DObj *)((MinorPitcherMenu *)p)->panel2F70);
        if (o != 0) {
            if (o != 0) {
                o->dtor(1);
            }
            *(DObj **)((u8 *)&((MinorPitcherMenu *)p)->panel2F70) = 0;
        }
        p += 0x1e0;
    }
    {
        DObj *o = ((DObj *)((MinorPitcherMenu *)arg0)->playerRow);
        if (o != 0) {
            if (o != 0) {
                o->dtor(1);
            }
            *(DObj **)((u8 *)&((MinorPitcherMenu *)arg0)->playerRow) = 0;
        }
    }
}
#pragma cplusplus reset
/* Requests the graphics files needed by the minor-league pitcher screen. */
void MinorPitcherMenu_LoadFiles(void *arg0) {
    void *p = LineupMenu_AppendTeamLogoFile(arg0, (void *)lbl_1_rodata_EC98);
    Scene_SetFiles(Scene_GetManager(), p, 1);
    Screen_SetState(arg0, 2);
}

#pragma cplusplus on
/* Builds the minor-league pitcher screen, title, help bar, and pitcher lists. */
#pragma pool_data off
extern "C" void MinorPitcherMenu_Build(VObj *arg0) {
    LineupMenu_Build(arg0);
    Screen_AddTitle(arg0, FILE_env_order, ((s32 *)&lbl_1_data_18ED0)[0]);
    Screen_AddHelpItem(arg0, 0);
    Screen_AddHelpItem(arg0, 1);
    Screen_AddHelpItem(arg0, 3);
    Screen_AddHelpItem(arg0, 0xf);
    arg0->v55();
    arg0->v56();
    Screen_SetState(arg0, 5);
}
#pragma pool_data reset
#pragma cplusplus reset

#pragma cplusplus on
/* Refreshes the cursors and player cards on the minor-league pitcher screen. */
extern "C" void MinorPitcherMenu_Refresh(VObj *arg0) {
    MenuScreen_Refresh(arg0);
    arg0->v57();
}
#pragma cplusplus reset
#pragma cplusplus on
extern "C" void *Input_GetSidePort(void);
extern "C" s32 Input_IsAcceptPressed(void *);
extern "C" s32 Input_IsCancelPressed(void *);
extern "C" s32 Input_IsDeletePressed(void *);
extern "C" s32 Input_IsLeftPressed(void *);
extern "C" s32 Input_IsRightPressed(void *);
extern "C" s32 Input_IsUpPressed(void *);
extern "C" s32 Input_IsDownPressed(void *);
extern "C" s32 Input_IsDataPressed(void *);
extern "C" s32 ListCursor_GetIndex(void *);
extern "C" s32 ListCursor_MoveLeft(void *);
extern "C" s32 ListCursor_MoveRight(void *);
extern "C" void ListCursor_SetIndex(void *, s32);
extern "C" void LineupMenu_RestoreBackup(void *);
extern "C" void MinorPitcherMenu_ClampBullpenRow(void *);
extern "C" void MinorPitcherMenu_ClampMinorsRow(void *);
/* Updates one frame of the minor-league pitcher screen in button, list, or scroll state. */
extern "C" void MinorPitcherMenu_Update(VObj *arg0) {
    LineupMenu_Update(arg0);
    switch (((MinorPitcherMenu *)arg0)->unk2DC8) {
    case 0:
        arg0->v59();
        break;
    case 1:
        arg0->v60();
        break;
    case 2:
    case 3:
        MinorPitcherMenu_UpdateScroll(arg0);
        break;
    }
}

/* Handles controller input while the cursor is on the top buttons of the minor-league pitcher screen. */
extern "C" void MinorPitcherMenu_UpdateTopButtons(VObj *arg0) {
    s32 done = 0;
    void *pad;
    arg0->v53();
    pad = Input_GetSidePort();
    if (Input_IsAcceptPressed(pad)) {
        if (arg0->v44(ListCursor_GetIndex(arg0->unk2D5C))) {
            done = 1;
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
        }
    } else if (Input_IsCancelPressed(pad)) {
        if (ListCursor_GetIndex(arg0->unk2D5C) == 0) {
            if (arg0->v45()) {
                LineupMenu_RestoreBackup(arg0);
                done = 1;
            }
        } else {
            ListCursor_SetIndex(arg0->unk2D5C, 0);
            arg0->v57();
        }
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
    } else if (Input_IsLeftPressed(pad)) {
        if (ListCursor_MoveLeft(arg0->unk2D5C)) {
            arg0->v57();
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsRightPressed(pad)) {
        if (ListCursor_MoveRight(arg0->unk2D5C)) {
            arg0->v57();
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsUpPressed(pad)) {
        arg0->unk2DC8 = 1;
        if (ListCursor_GetIndex(arg0->unk2D5C) == 1 && arg0->unk2F64 > 0) {
            arg0->unk2F68 = 2;
            arg0->unk2DD0 = arg0->unk2F64 - 1;
            MinorPitcherMenu_ClampMinorsRow(arg0);
        } else if (arg0->unk2F60 == 0) {
            arg0->unk2F68 = 0;
        } else {
            arg0->unk2F68 = 1;
            arg0->unk2DD0 = arg0->unk2F60 - 1;
            MinorPitcherMenu_ClampBullpenRow(arg0);
        }
        arg0->v57();
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    } else if (Input_IsDownPressed(pad)) {
        arg0->unk2DC8 = 1;
        if (ListCursor_GetIndex(arg0->unk2D5C) == 1 && arg0->unk2F64 > 0) {
            arg0->unk2F68 = 2;
            arg0->unk2DD0 = 0;
            MinorPitcherMenu_ClampMinorsRow(arg0);
        } else {
            arg0->unk2F68 = 0;
            arg0->unk2DD0 = 0;
        }
        arg0->v57();
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    }
    if (done) {
        Screen_SetState(arg0, 7);
    }
}

extern "C" void MinorPitcherMenu_PressAccept(VObj *);
extern "C" void MinorPitcherMenu_PressCancel(VObj *);
extern "C" void MinorPitcherMenu_QuickMove(VObj *);
extern "C" void MinorPitcherMenu_MoveLeft(VObj *);
extern "C" void MinorPitcherMenu_MoveRight(VObj *);
extern "C" void MinorPitcherMenu_MoveUp(VObj *);
extern "C" void MinorPitcherMenu_MoveDown(VObj *);
extern "C" s32 MinorPitcherMenu_GetFocusedPlayer(u8 *);
/* Handles controller input while moving pitchers between majors and minors. */
extern "C" void MinorPitcherMenu_UpdateList(VObj *arg0) {
    void *p;
    arg0->v53();
    p = Input_GetSidePort();
    if (Input_IsAcceptPressed(p)) {
        MinorPitcherMenu_PressAccept(arg0);
    } else if (Input_IsCancelPressed(p)) {
        MinorPitcherMenu_PressCancel(arg0);
    } else if (Input_IsDeletePressed(p)) {
        MinorPitcherMenu_QuickMove(arg0);
    } else if (Input_IsLeftPressed(p)) {
        MinorPitcherMenu_MoveLeft(arg0);
    } else if (Input_IsRightPressed(p)) {
        MinorPitcherMenu_MoveRight(arg0);
    } else if (Input_IsUpPressed(p)) {
        MinorPitcherMenu_MoveUp(arg0);
    } else if (Input_IsDownPressed(p)) {
        MinorPitcherMenu_MoveDown(arg0);
    } else if (Input_IsDataPressed(p)) {
        if (MinorPitcherMenu_GetFocusedPlayer((u8 *)arg0) >= 0) {
            arg0->s23();
        }
    }
}

/* Routes the top button to the pitcher or fielder lineup screen. */
extern "C" int MinorPitcherMenu_SelectOption(VObj *arg0, int arg1) {
    switch (arg1) {
    case 0:
        arg0->s46(0xf, 2);
        break;
    case 1:
        arg0->s46(0xd, 2);
        break;
    }
    return 1;
}

/* Returns from the minor-league pitcher screen to the pitcher lineup screen. */
extern "C" int MinorPitcherMenu_GoBack(VObj *arg0) {
    arg0->s46(0xf, 2);
    return 1;
}
#pragma cplusplus on
#pragma pool_data on
class ListFA30C {
public:
    virtual void p8();
    virtual void pC();
    virtual void add(void *);
    virtual void *get(s32);
    virtual void p18();
    virtual void show(s32);
};
class SprFA30C {
public:
    virtual void p8();
    virtual void pC();
    virtual void p10();
    virtual void p14();
    virtual void p18();
    virtual void p1C();
    virtual void p20();
    virtual void p24();
    virtual void p28();
    virtual void p2C();
    virtual void p30();
    virtual void p34();
    virtual void p38();
    virtual void v3C(f32, f32);
};
class SelfFA30C {
public:
    virtual void p8();
    virtual void pC();
    virtual void p10();
    virtual void p14();
    virtual void p18();
    virtual void p1C();
    virtual void p20();
    virtual void p24();
    virtual void p28();
    virtual void p2C();
    virtual void p30();
    virtual void p34();
    virtual void p38();
    virtual void p3C();
    virtual void p40();
    virtual void p44();
    virtual void p48();
    virtual void p4C();
    virtual void p50();
    virtual void p54();
    virtual void p58();
    virtual void p5C();
    virtual void p60();
    virtual void p64();
    virtual void p68();
    virtual void p6C();
    virtual void p70();
    virtual void p74();
    virtual void p78();
    virtual void p7C();
    virtual void p80();
    virtual void p84();
    virtual void p88();
    virtual void p8C();
    virtual void p90();
    virtual void p94();
    virtual void p98();
    virtual void p9C();
    virtual void pA0();
    virtual void pA4();
    virtual void pA8();
    virtual void pAC();
    virtual void pB0();
    virtual void pB4();
    virtual void pB8();
    virtual void pBC();
    virtual void pC0();
    virtual void pC4();
    virtual void pC8();
    virtual void pCC();
    virtual void pD0();
    virtual void pD4();
    virtual void pD8();
    virtual s32 vDC();
    virtual void pE0();
    virtual void pE4();
    virtual void pE8();
    virtual void pEC();
    virtual void vF0();
};
s32 lbl_1_data_18ED0 = 0x40049258, d1 = 0x4004A65C, d2 = 0x4004A7F8, d3 = 0x4004A4C0, d4 = 0x4004A4C0;
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) VecFA30C;
extern "C" {
extern void *ScrollBar_Add(void *, void *, s32, s32, s32, s32, s32, s32, f32);
extern s16 PlayerPlate_GetHeight(void);
extern void CursorFrame_SetStill(void *, s32);
extern void *Text_GetLanguage(void);
extern u8 *Match_GetSide(s32);
extern void *PlayerRow_New(void *, void *, s32, s32);
extern void PlayerRow_SetRolePictureFromFile(void *, s32, s32);
extern void Pane_SetRect(void *, void *);
extern void Pane_SetRectTransformed(void *, s32);
extern void Pane_SetClipping(void *, s32);
extern u8 lbl_1_bss_82C8[];
extern u8 lbl_1_bss_82D8[];
}
extern "C" void Pane_SetRoot(void *, s32);
extern "C" void Pane_SetPosXY(void *, f32, f32);
/* Builds the major-league and minor-league pitcher panels, scroll bars, rows, and cursors. */
extern "C" void MinorPitcherMenu_BuildParts(u8 *self) {
    Match_GetSide(((SelfFA30C *)self)->vDC());
    VecFA30C v0;
    Math_ClearVec4(&v0);
    Layout_LoadPoint(&v0, FILE_env_order, 0x400493B4);
    ((MinorPitcherMenu *)self)->panel2F70 = Screen_CreatePanel((void *)Screen_GetLayer(self, 3), 0);
    Pane_SetRoot(((MinorPitcherMenu *)self)->panel2F70, 0);
    (((SprFA30C *)((MinorPitcherMenu *)self)->panel2F70))->v3C(184.0f, 328.0f);
    Pane_SetPosXY(((MinorPitcherMenu *)self)->panel2F70, v0.x, v0.y);
    Screen_AttachNode(&((MinorPitcherMenu *)self)->pane2F80, (void *)Screen_GetLayer(self, 10));
    Pane_SetRoot(self + OFFSET_OF(MinorPitcherMenu, pane2F80), 0);
    Pane_SetRect(self + OFFSET_OF(MinorPitcherMenu, pane2F80), lbl_1_bss_82C8);
    Pane_SetRectTransformed(self + OFFSET_OF(MinorPitcherMenu, pane2F80), 1);
    Pane_SetClipping(self + OFFSET_OF(MinorPitcherMenu, pane2F80), 1);
    Screen_AttachNode(&((MinorPitcherMenu *)self)->pane3060, self + OFFSET_OF(MinorPitcherMenu, pane2F80));
    Pane_SetRoot(self + OFFSET_OF(MinorPitcherMenu, pane3060), 0);
    VecFA30C v1;
    Math_ClearVec4(&v1);
    VecFA30C v2;
    Math_ClearVec4(&v2);
    Layout_LoadPoint(&v1, FILE_env_order, 0x4004939C);
    Layout_LoadPoint(&v2, FILE_env_order, 0x400493A0);
    void *q0 = ScrollBar_Add(self, (void *)Screen_GetLayer(self, 10), 0x19, 8, 7, (s32)(v2.y - v1.y), 0, 0, 0.125f);
    Pane_SetRoot(fn_1_10D1C(q0), 0);
    ScrollBar_SetPos(q0, v1.x, v1.y);
    *(void **)((u8 *)&((MinorPitcherMenu *)self)->unk2F74) = q0;
    VecFA30C v3;
    Math_ClearVec4(&v3);
    Layout_LoadPoint(&v3, FILE_env_order, 0x400493B8);
    ((MinorPitcherMenu *)self)->panel3150 = Screen_CreatePanel((void *)Screen_GetLayer(self, 2), 0);
    Pane_SetRoot(((MinorPitcherMenu *)self)->panel3150, 0);
    (((SprFA30C *)((MinorPitcherMenu *)self)->panel3150))->v3C(157.0f, 328.0f);
    Pane_SetPosXY(((MinorPitcherMenu *)self)->panel3150, v3.x, v3.y);
    Screen_AttachNode(&((MinorPitcherMenu *)self)->pane3160, (void *)Screen_GetLayer(self, 9));
    Pane_SetRoot(self + OFFSET_OF(MinorPitcherMenu, pane3160), 0);
    Pane_SetRect(self + OFFSET_OF(MinorPitcherMenu, pane3160), lbl_1_bss_82D8);
    Pane_SetRectTransformed(self + OFFSET_OF(MinorPitcherMenu, pane3160), 1);
    Pane_SetClipping(self + OFFSET_OF(MinorPitcherMenu, pane3160), 1);
    Screen_AttachNode(&((MinorPitcherMenu *)self)->pane3240, self + OFFSET_OF(MinorPitcherMenu, pane3160));
    Pane_SetRoot(self + OFFSET_OF(MinorPitcherMenu, pane3240), 0);
    VecFA30C v4;
    Math_ClearVec4(&v4);
    VecFA30C v5;
    Math_ClearVec4(&v5);
    Layout_LoadPoint(&v4, FILE_env_order, 0x400493A4);
    Layout_LoadPoint(&v5, FILE_env_order, 0x400493A8);
    void *q1 = ScrollBar_Add(self, (void *)Screen_GetLayer(self, 9), 0x19, 10, 9, (s32)(v5.y - v4.y), 0, 0, 0.125f);
    Pane_SetRoot(fn_1_10D1C(q1), 0);
    ScrollBar_SetPos(q1, v4.x, v4.y);
    *(void **)((u8 *)&((MinorPitcherMenu *)self)->unk3154) = q1;
    if (*(s8 *)Text_GetLanguage() == 0) {
        Screen_AddPictureGroup(self, FILE_env_order, d3, 10);
    } else {
        Screen_AddPictureGroup(self, FILE_env_order, d4, 10);
    }
    Screen_AddPictureGroup(self, FILE_env_order, d1, 10);
    Screen_AddPictureGroup(self, FILE_env_order, d2, 9);
    VecFA30C v6;
    Math_ClearVec4(&v6);
    Layout_LoadPoint(&v6, FILE_env_order, 0x40049384);
    ((MinorPitcherMenu *)self)->playerRow = PlayerRow_New((void *)Screen_GetLayer(self, 10), self, 1, 1);
    Pane_SetRoot(((MinorPitcherMenu *)self)->playerRow, 0);
    Pane_SetPosXY(((MinorPitcherMenu *)self)->playerRow, v6.x, v6.y);
    VecFA30C v7;
    Math_ClearVec4(&v7);
    Layout_LoadPoint(&v7, FILE_env_order, 0x40049388);
    for (s32 i = 0; i < 16; i++) {
        void *p = PlayerRow_New(self + OFFSET_OF(MinorPitcherMenu, pane3060), self, 1, 1);
        Pane_SetRoot(p, 0);
        Pane_SetPosXY(p, v7.x, v7.y + (f32)(i * PlayerPlate_GetHeight()));
        PlayerRow_SetRolePictureFromFile(p, FILE_env_order, 0x40048B58);
        ((ListFA30C *)(self + OFFSET_OF(MinorPitcherMenu, rowNodes2E64)))->add(p);
    }
    VecFA30C v8;
    Math_ClearVec4(&v8);
    Layout_LoadPoint(&v8, FILE_env_order, 0x4004938C);
    for (s32 j = 0; j < 30; j++) {
        void *p = PlayerRow_New(self + OFFSET_OF(MinorPitcherMenu, pane3240), self, 1, 1);
        Pane_SetRoot(p, 0);
        Pane_SetPosXY(p, v8.x, v8.y + (f32)(j * PlayerPlate_GetHeight()));
        PlayerRow_SetRolePictureFromFile(p, FILE_env_order, 0x40048B58);
        ((ListFA30C *)(self + OFFSET_OF(MinorPitcherMenu, rowNodes2E80)))->add(p);
    }
    ((SelfFA30C *)self)->vF0();
    s32 ids[3] = { 6, 1, 1 };
    for (s32 k = 0; k < 3; k++) {
        void *o = CursorFrame_New((void *)Screen_GetLayer(self, 12), *(s32 *)((u8 *)ids + k * sizeof(s32)));
        Pane_SetRoot(o, 0);
        ((ListFA30C *)(self + OFFSET_OF(MinorPitcherMenu, cursorList)))->add(o);
    }
    CursorFrame_SetStill(((ListFA30C *)(((MinorPitcherMenu *)self)->cursorList))->get(1), 1);
    ((ListFA30C *)(self + OFFSET_OF(MinorPitcherMenu, cursorList)))->show(0);
}
#pragma pool_data reset
#pragma cplusplus reset


extern "C" void Pane_SetRoot(void *, s32);
extern "C" void Pane_SetPosXY(void *, f32, f32);
extern "C" void ListCursor_InitLine(void *, s32, s32, s32);
const f32 lbl_1_rodata_ECF0[2] = { 0.0f, 1.0f };

/* Builds the two top navigation buttons (Pitchers and Fielders). */
extern "C" void MinorPitcherMenu_BuildTopButtons(u8 *arg0) {
    f32 pos[2][4] __attribute__((aligned(16)));
    s32 i;
    Math_ClearVec4(pos[0]);
    Math_ClearVec4(pos[1]);
    Layout_LoadPoint(pos[0], FILE_env_order, 0x400493AC);
    Layout_LoadPoint(pos[1], FILE_env_order, 0x400493B0);
    s32 ids[2] = { 0, 1 };
    for (i = 0; i < 2; i++) {
        Screen_AttachNode(arg0 + OFFSET_OF(MinorPitcherMenu, unk2B40) + i * 0x100, (void *)Screen_GetLayer(arg0, 12));
        Pane_SetRoot(arg0 + OFFSET_OF(MinorPitcherMenu, unk2B40) + i * 0x100, 0);
        Picture_SetData(arg0 + OFFSET_OF(MinorPitcherMenu, unk2B40) + i * 0x100, LineupMenu_GetButtonPicture(ids[i]));
        Pane_SetPosXY(arg0 + OFFSET_OF(MinorPitcherMenu, unk2B40) + i * 0x100, pos[i][0], pos[i][1]);
    }
    ListCursor_InitLine(&((MinorPitcherMenu *)arg0)->cursor, 2, 1, 0);
}

class FAE80Sub {
public:
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void v15(s32);
};
class FAE80Obj {
public:
    virtual void s0(); virtual void s1(); virtual void v2(s32);
};
#pragma cplusplus on
extern "C" void MinorPitcherMenu_FillRow(VObj *arg0, FAE80Obj *arg1, void *arg2);
#pragma cplusplus reset
#pragma cplusplus on
extern "C" FAE80Sub *PlayerRow_GetPlate(void *);
#pragma cplusplus reset
#pragma cplusplus on
extern "C" void PlayerPlate_SetNumberVisible(void *, s32);
#pragma cplusplus reset
#pragma cplusplus on
extern "C" void *PlayerRow_GetFormIcon(void *);
#pragma cplusplus reset
class FBD24_Obj;
extern "C" { void MinorPitcherMenu_ScrollBullpenUp(FBD24_Obj *); void MinorPitcherMenu_ScrollMinorsUp(FBD24_Obj *); }
class LstFAA48 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(s32); virtual void *v14(s32); virtual void v18(); virtual void v1C(s32);
};
class SubFAA48 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C(s32, s32, s32);
};
extern "C" {
u8 *Match_GetSide(s32);
s32 Match_GetRowPlayerRecord(s32, void *);
u8 Lineup_CountStarters(u8 *);
u8 Match_CountTeamRelievers(u8 *);
s32 Match_CountTeamMinorPitchers(s32);
u8 Match_GetRelieverIndex(u8 *, s32);
s32 Match_GetMinorPitcherIndex(u8 *, s32);
u8 Match_GetRowPosition(void *, u8);
s32 Player_GetMainPosition(s32);
void PlayerPlate_SetNumber(void *, s32);
int MinorPitcherMenu_GetFreeMajorSlots(VObj *);
int MinorPitcherMenu_GetSendablePitchers(VObj *);
}
#pragma opt_lifetimes off
#pragma use_lmw_stmw on
/* Populates the starting pitcher, bullpen, and minor-league pitcher lists and adds open slot rows. */
extern "C" void MinorPitcherMenu_FillLists(u8 *self) {
    int count;
    u8 n2;
    u8 n1;
    u8 *c_0 = self;
    u8 n0;
    s32 n;
    u8 n_0;
    const s32 &p = (s32)Match_GetSide(((VObj *)c_0)->v53());
    s32 *t0 = (s32 *)((u8 *)&((MinorPitcherMenu *)c_0)->unk2F64);
    count = 0;
    ((LstFAA48 *)(&((MinorPitcherMenu *)c_0)->rowNodes2E64))->v1C(0);
    ((LstFAA48 *)(&((MinorPitcherMenu *)c_0)->rowNodes2E80))->v1C(0);
    ((MinorPitcherMenu *)c_0)->unk2F60 = 0;
    ((MinorPitcherMenu *)c_0)->unk2E9C = *t0 = 0;
    PlayerNumberList_ClearAll(&((MinorPitcherMenu *)c_0)->playerNumbers2EA0);
    PlayerNumberList_ClearAll(&((MinorPitcherMenu *)c_0)->playerNumbers2F00);
    int i = (u8)Lineup_CountStarters((u8 *)p);
    n = i;
    for (i = 0; n > i; i++) {
        if ((u8)Match_GetRowPosition((void *)p, (s32)((u8)i)) == 1) {
            ((void( *)(u8 *, void *, u8))MinorPitcherMenu_FillRow)(c_0, ((MinorPitcherMenu *)c_0)->playerRow, i);
            ((MinorPitcherMenu *)c_0)->unk2E9C = i;
            break;
        }
    }
    for (i = 0; i < n; i++) {
        if ((u8)Match_GetRowPosition((void *)p, (s32)((u8)i)) != 1 && (u8)Player_GetMainPosition(Match_GetRowPlayerRecord(p, (void *)(u8)i)) == 1) {
            ((void( *)(u8 *, void *, u8))MinorPitcherMenu_FillRow)(c_0, ((LstFAA48 *)(c_0 + OFFSET_OF(MinorPitcherMenu, rowNodes2E64)))->v14(count), i);
            count++;
            n0 = i;
            PlayerNumberList_Add(c_0 + OFFSET_OF(MinorPitcherMenu, playerNumbers2EA0), &n0);
        }
    }
    n_0 = Match_CountTeamRelievers((u8 *)p);
    for (i = n_0, n = 0; n < i; n++) {
        void *o = ((LstFAA48 *)(c_0 + OFFSET_OF(MinorPitcherMenu, rowNodes2E64)))->v14(count);
        s32 who = ((u8 (*)(s32, s32))Match_GetRelieverIndex)(p, n);
        n2 = Lineup_FindRowOfPlayer(((VObj *)c_0)->v53(), who);
        ((void( *)(u8 *, void *, u8))MinorPitcherMenu_FillRow)(c_0, o, n2);
        count++;
        PlayerNumberList_Add(c_0 + OFFSET_OF(MinorPitcherMenu, playerNumbers2EA0), &n2);
    }
    ((MinorPitcherMenu *)c_0)->unk2F60 = count;
    count = MinorPitcherMenu_GetFreeMajorSlots((VObj *)c_0);
    if (count > 0) {
        void *o = ((LstFAA48 *)(c_0 + OFFSET_OF(MinorPitcherMenu, rowNodes2E64)))->v14(((MinorPitcherMenu *)c_0)->unk2F60);
        ((LstFAA48 *)o)->v10(1);
        ((SubFAA48 *)PlayerRow_GetPlate(o))->v4C(0, 0x10, 6);
        PlayerPlate_SetNumberVisible(PlayerRow_GetPlate(o), 1);
        PlayerPlate_SetNumber(PlayerRow_GetPlate(o), count);
        FormIcon_SetPicture(PlayerRow_GetFormIcon(o), 7);
        ++((MinorPitcherMenu *)c_0)->unk2F60;
    }
    *t0 = (u8)Match_CountTeamMinorPitchers(p);
    for (s32 q = 0; q < *t0; q++) {
        s32 who = ((u8 (*)(s32, s32))Match_GetMinorPitcherIndex)(p, q);
        n1 = Lineup_FindRowOfPlayer(((VObj *)c_0)->v53(), who);
        ((void( *)(u8 *, void *, u8))MinorPitcherMenu_FillRow)(c_0, ((LstFAA48 *)(c_0 + OFFSET_OF(MinorPitcherMenu, rowNodes2E80)))->v14(q), n1);
        PlayerNumberList_Add(c_0 + OFFSET_OF(MinorPitcherMenu, playerNumbers2F00), &n1);
    }
    const s32 &extra = MinorPitcherMenu_GetSendablePitchers((VObj *)c_0);
    if (extra > 0) {
        void *o = ((LstFAA48 *)(c_0 + OFFSET_OF(MinorPitcherMenu, rowNodes2E80)))->v14(*t0);
        ((LstFAA48 *)o)->v10(1);
        ((SubFAA48 *)PlayerRow_GetPlate(o))->v4C(0, 0x10, 6);
        PlayerPlate_SetNumberVisible(PlayerRow_GetPlate(o), 1);
        PlayerPlate_SetNumber(PlayerRow_GetPlate(o), extra);
        FormIcon_SetPicture(PlayerRow_GetFormIcon(o), 7);
        ++*t0;
    }
    ScrollBar_SetCount(*(void * *)((u8 *)&((MinorPitcherMenu *)c_0)->unk2F74), ((MinorPitcherMenu *)c_0)->unk2F60);
    s32 *t1 = (s32 *)((u8 *)&((MinorPitcherMenu *)c_0)->unk3140);
    ScrollBar_SetCount(*(void * *)((u8 *)&((MinorPitcherMenu *)c_0)->unk3154), *t0);
    if (*t1 > 0 && ((MinorPitcherMenu *)c_0)->unk2F60 - *t1 < 8) {
        MinorPitcherMenu_ScrollBullpenUp((FBD24_Obj *)c_0);
    }
    if (((MinorPitcherMenu *)c_0)->unk3320 > 0 && *t0 - ((MinorPitcherMenu *)c_0)->unk3320 < 0xA) {
        MinorPitcherMenu_ScrollMinorsUp((FBD24_Obj *)c_0);
    }
}
#pragma use_lmw_stmw reset
#pragma opt_lifetimes reset

extern "C" u8 *Match_GetSide(s32);
extern "C" s32 Match_GetRowPlayerRecord(s32, void *);
extern "C" u8 Match_GetRowForm(s32, void *);
extern "C" FAE80Sub *PlayerRow_GetPlate(void *);
extern "C" void *PlayerRow_GetFormIcon(void *);
extern "C" void PlayerPlate_SetNumberVisible(void *, s32);
/* Displays a pitcher's name and condition icon in a list row. */
extern "C" void MinorPitcherMenu_FillRow(VObj *arg0, FAE80Obj *arg1, void *arg2) {
    s32 p = (s32)Match_GetSide(arg0->v53());
    s32 a = Match_GetRowPlayerRecord(p, arg2);
    s32 b = Match_GetRowForm(p, arg2);
    PlayerRow_GetPlate(arg1)->v15(a);
    PlayerPlate_SetNumberVisible(PlayerRow_GetPlate(arg1), 0);
    FormIcon_SetForm(PlayerRow_GetFormIcon(arg1), b);
    arg1->v2(1);
}
#pragma cplusplus reset
#pragma cplusplus on
extern "C" void MinorPitcherMenu_RefreshCards(u8 *arg0);
class VFAF4C {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(s32); virtual void *v14(s32); virtual void v18(); virtual void v1C(s32);
};
#pragma dont_inline off
static inline void AFAF4C(void *o, s32 x) { ((VFAF4C *)o)->v10(x); }
static inline void *BFAF4C(void *o, s32 x) { return ((VFAF4C *)o)->v14(x); }
static inline void CFAF4C(void *o, s32 x) { ((VFAF4C *)o)->v1C(x); }
#pragma cplusplus reset
typedef struct { f32 x, y, z, w; } TFAF4C __attribute__((aligned(16)));
TFAF4C Pane_GetWorldPos(void *);
void CursorFrame_SetSizeKind(void *, s32);
/* Positions the cursor and held-pitcher frames across the majors and minors pitcher lists. */
void MinorPitcherMenu_DrawCursor(void *self_) {
    TFAF4C a;
    void *o;
    u8 *self = (u8 *)self_;
    Math_ClearVec4(&a);
    CFAF4C(((MinorPitcherMenu *)self)->cursorList, 0);
    if (((MinorPitcherMenu *)self)->unk2DC8 == 0) {
        TFAF4C b;
        o = BFAF4C(((MinorPitcherMenu *)self)->cursorList, 0);
        AFAF4C(o, 1);
        b = Pane_GetWorldPos(self + ListCursor_GetIndex(&((MinorPitcherMenu *)self)->cursor) * 0x100 + OFFSET_OF(MinorPitcherMenu, unk2B40));
        Math_CopyVec4_F118(&a, &b);
        Pane_SetPosXY(o, a.x, a.y);
    } else if (((MinorPitcherMenu *)self)->unk2DC8 == 1) {
        if (MinorPitcherMenu_HasPick(((MinorPitcherMenu *)self)->minorPitcherMenu)) {
            if (MinorPitcherMenu_GetPickColumn((int *)(((MinorPitcherMenu *)self)->minorPitcherMenu)) == 0) {
                TFAF4C c;
                c = Pane_GetWorldPos(PlayerRow_GetPlate(((MinorPitcherMenu *)self)->playerRow));
                Math_CopyVec4_F118(&a, &c);
            } else if (MinorPitcherMenu_GetPickColumn((int *)(((MinorPitcherMenu *)self)->minorPitcherMenu)) == 1) {
                TFAF4C d;
                d = Pane_GetWorldPos(PlayerRow_GetPlate(BFAF4C(&((MinorPitcherMenu *)self)->rowNodes2E64, MinorPitcherMenu_GetPickIndex((int *)(((MinorPitcherMenu *)self)->minorPitcherMenu)))));
                Math_CopyVec4_F118(&a, &d);
            } else if (MinorPitcherMenu_GetPickColumn((int *)(((MinorPitcherMenu *)self)->minorPitcherMenu)) == 2) {
                TFAF4C e;
                e = Pane_GetWorldPos(PlayerRow_GetPlate(BFAF4C(&((MinorPitcherMenu *)self)->rowNodes2E80, MinorPitcherMenu_GetPickIndex((int *)(((MinorPitcherMenu *)self)->minorPitcherMenu)))));
                Math_CopyVec4_F118(&a, &e);
            }
            AFAF4C(BFAF4C(((MinorPitcherMenu *)self)->cursorList, 1), 1);
            CursorFrame_SetSizeKind(BFAF4C(((MinorPitcherMenu *)self)->cursorList, 1), 4);
            Pane_SetPosXY(BFAF4C(((MinorPitcherMenu *)self)->cursorList, 1), a.x, a.y);
        }
        if (((MinorPitcherMenu *)self)->unk2F68 == 0) {
            TFAF4C f;
            f = Pane_GetWorldPos(PlayerRow_GetPlate(((MinorPitcherMenu *)self)->playerRow));
            Math_CopyVec4_F118(&a, &f);
        } else if (((MinorPitcherMenu *)self)->unk2F68 == 1) {
            TFAF4C g;
            g = Pane_GetWorldPos(PlayerRow_GetPlate(BFAF4C(&((MinorPitcherMenu *)self)->rowNodes2E64, ((MinorPitcherMenu *)self)->unk2DD0 + ((MinorPitcherMenu *)self)->unk3140)));
            Math_CopyVec4_F118(&a, &g);
        } else if (((MinorPitcherMenu *)self)->unk2F68 == 2) {
            TFAF4C h;
            h = Pane_GetWorldPos(PlayerRow_GetPlate(BFAF4C(&((MinorPitcherMenu *)self)->rowNodes2E80, ((MinorPitcherMenu *)self)->unk2DD0 + ((MinorPitcherMenu *)self)->unk3320)));
            Math_CopyVec4_F118(&a, &h);
        }
        AFAF4C(BFAF4C(((MinorPitcherMenu *)self)->cursorList, 2), 1);
        CursorFrame_SetSizeKind(BFAF4C(((MinorPitcherMenu *)self)->cursorList, 2), 4);
        Pane_SetPosXY(BFAF4C(((MinorPitcherMenu *)self)->cursorList, 2), a.x, a.y);
    }
    MinorPitcherMenu_RefreshCards(self);
}
#pragma dont_inline reset


#pragma dont_inline on
/* Checks whether a pitcher is currently picked up for a majors/minors move. */
int MinorPitcherMenu_HasPick(u8 *arg0) {
    return ((MinorPitcherMenu *)arg0)->menu.menu.screen.base.task.unk4[4];
}
#pragma dont_inline reset

/* Gets which list (starter, bullpen, or minors) the picked-up pitcher came from. */
int MinorPitcherMenu_GetPickColumn(int* arg0) { return (int)((MinorPitcherMenu *)arg0)->menu.menu.screen.base.task.vtbl; }

/* Gets the row index of the picked-up pitcher. */
int MinorPitcherMenu_GetPickIndex(int* arg0) { return arg0[1]; }

extern void LineupMenu_SetCardVisible(void *, s32, s32);
extern void LineupMenu_ShowCardPlayer(void *, s32, u8);
extern void LineupMenu_ShowSheetPlayer(void *, u8);
extern s32 MinorPitcherMenu_GetFocusedPlayer(u8 *);
extern s32 MinorPitcherMenu_GetPickedPlayer(u8 *);
/* Updates the player cards and player sheet for the highlighted and picked pitchers. */
void MinorPitcherMenu_RefreshCards(u8 *arg0) {
    s32 index;
    LineupMenu_SetCardVisible(arg0, 0, 0);
    LineupMenu_SetCardVisible(arg0, 1, 0);
    if (((MinorPitcherMenu *)arg0)->unk2DC8 == 1) {
        index = MinorPitcherMenu_GetFocusedPlayer(arg0);
        if (index >= 0) {
            LineupMenu_SetCardVisible(arg0, 0, 1);
            LineupMenu_ShowCardPlayer(arg0, 0, (u8)index);
            LineupMenu_ShowSheetPlayer(arg0, (u8)index);
        }
        if (MinorPitcherMenu_HasPick(((MinorPitcherMenu *)arg0)->minorPitcherMenu)) {
            index = MinorPitcherMenu_GetPickedPlayer(arg0);
            if (index >= 0) {
                LineupMenu_SetCardVisible(arg0, 1, 1);
                LineupMenu_ShowCardPlayer(arg0, 1, (u8)index);
            }
        }
    }
}

#pragma cplusplus on
extern "C" int MinorPitcherMenu_HasPick(u8 *);
extern "C" void MinorPitcherMenu_ScrollBullpenUp(struct FBD24_Obj *);
extern "C" void MinorPitcherMenu_ScrollMinorsUp(struct FBD24_Obj *);
/* Moves the cursor up in the starter, bullpen, or minors pitcher list, scrolling when needed. */
extern "C" void MinorPitcherMenu_MoveUp(VObj *arg0) {
    s32 done = 0;
    if (arg0->unk2F68 == 0) {
        if (MinorPitcherMenu_HasPick(arg0->unk2DD4)) {
            if (arg0->unk2F60 > 0) {
                arg0->unk2F68 = 1;
                arg0->unk2DD0 = arg0->unk2F60 - 1;
                MinorPitcherMenu_ClampBullpenRow(arg0);
                done = 1;
            }
        } else {
            arg0->unk2DC8 = 0;
            ListCursor_SetIndex(arg0->unk2D5C, 0);
            done = 1;
        }
    } else if (arg0->unk2F68 == 1) {
        if (arg0->unk2DD0 == 1 && arg0->unk3140 > 0) {
            MinorPitcherMenu_ScrollBullpenUp((struct FBD24_Obj *)arg0);
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
            return;
        }
        if (arg0->unk2DD0 > 0) {
            arg0->unk2DD0--;
        } else if (arg0->unk2DD0 == 0) {
            arg0->unk2F68 = 0;
        }
        done = 1;
    } else if (arg0->unk2F68 == 2) {
        if (arg0->unk2DD0 == 1 && ((MinorPitcherMenu *)arg0)->unk3320 > 0) {
            MinorPitcherMenu_ScrollMinorsUp((struct FBD24_Obj *)arg0);
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
            return;
        }
        if (arg0->unk2DD0 > 0) {
            arg0->unk2DD0--;
        } else if (arg0->unk2DD0 == 0) {
            if (MinorPitcherMenu_HasPick(arg0->unk2DD4)) {
                arg0->unk2DD0 = arg0->unk2F64 - 1;
                MinorPitcherMenu_ClampMinorsRow(arg0);
            } else {
                arg0->unk2DC8 = 0;
                ListCursor_SetIndex(arg0->unk2D5C, 1);
            }
        }
        done = 1;
    }
    if (done) {
        arg0->v57();
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    }
}
#pragma cplusplus reset
#pragma cplusplus on
struct VFB554 { virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7(); virtual void p8(); virtual void p9(); virtual void p10(); virtual void p11(); virtual void p12(); virtual void p13(); virtual void p14(); virtual void p15(); virtual void p16(); virtual void p17(); virtual void p18(); virtual void p19(); virtual void p20(); virtual void p21(); virtual void p22(); virtual void p23(); virtual void p24(); virtual void p25(); virtual void p26(); virtual void p27(); virtual void p28(); virtual void p29(); virtual void p30(); virtual void p31(); virtual void p32(); virtual void p33(); virtual void p34(); virtual void p35(); virtual void p36(); virtual void p37(); virtual void p38(); virtual void p39(); virtual void p40(); virtual void p41(); virtual void p42(); virtual void p43(); virtual void p44(); virtual void p45(); virtual void p46(); virtual void p47(); virtual void p48(); virtual void p49(); virtual void p50(); virtual void p51(); virtual void p52(); virtual void p53(); virtual void p54(); virtual void p55(); virtual void p56(); virtual void vEC(); };
struct FBD24_Obj;
extern "C" void ListCursor_SetIndex(void *, s32);
extern "C" int MinorPitcherMenu_HasPick(u8 *arg0);
extern "C" void MinorPitcherMenu_ScrollBullpenDown(FBD24_Obj *arg0);
extern "C" void MinorPitcherMenu_ScrollMinorsDown(FBD24_Obj *arg0);
extern "C" void MinorPitcherMenu_ClampBullpenRow(void *arg0);
extern "C" void MinorPitcherMenu_ClampMinorsRow(void *arg0);
#define S(o) (*(s32 *)(obj + o))
/* Moves the cursor down in the starter, bullpen, or minors pitcher list, scrolling when needed. */
void MinorPitcherMenu_MoveDown(VObj * obj_) {
    u8 * obj = (u8 *)obj_;
    s32 upd = 0;
    if (S(0x2F68) == 0) {
        if (MinorPitcherMenu_HasPick(((MinorPitcherMenu *)obj)->minorPitcherMenu)) {
            if (S(0x2F60) > 0) {
                S(0x2F68) = 1;
                S(0x2DD0) = 0;
                MinorPitcherMenu_ClampBullpenRow(obj);
                upd = 1;
            }
        } else {
            if (S(0x2F60) == 0) {
                S(0x2DC8) = 0;
                ListCursor_SetIndex(&((MinorPitcherMenu *)obj)->cursor, 0);
            } else {
                S(0x2F68) = 1;
                S(0x2DD0) = 0;
                MinorPitcherMenu_ClampBullpenRow(obj);
            }
            upd = 1;
        }
    } else if (S(0x2F68) == 1) {
        if (S(0x2DD0) == 6 && S(0x3140) + 8 < S(0x2F60)) {
            MinorPitcherMenu_ScrollBullpenDown((FBD24_Obj *)obj);
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
            return;
        }
        if (S(0x3140) + S(0x2DD0) < S(0x2F60) - 1) {
            S(0x2DD0) += 1;
        } else if (MinorPitcherMenu_HasPick(((MinorPitcherMenu *)obj)->minorPitcherMenu)) {
            S(0x2F68) = 0;
        } else {
            S(0x2DC8) = 0;
            ListCursor_SetIndex(&((MinorPitcherMenu *)obj)->cursor, 0);
        }
        upd = 1;
    } else if (S(0x2F68) == 2) {
        if (S(0x2DD0) == 8 && S(0x3320) + 10 < S(0x2F64)) {
            MinorPitcherMenu_ScrollMinorsDown((FBD24_Obj *)obj);
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
            return;
        }
        if (S(0x3320) + S(0x2DD0) < S(0x2F64) - 1) {
            S(0x2DD0) += 1;
        } else if (MinorPitcherMenu_HasPick(((MinorPitcherMenu *)obj)->minorPitcherMenu)) {
            S(0x2DD0) = 0;
            MinorPitcherMenu_ClampMinorsRow(obj);
        } else {
            S(0x2DC8) = 0;
            ListCursor_SetIndex(&((MinorPitcherMenu *)obj)->cursor, 1);
        }
        upd = 1;
    }
    if (upd) {
        ((VFB554 *)obj)->vEC();
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    }
}
#undef S
#pragma cplusplus reset


void MinorPitcherMenu_ClampBullpenRow(void *);
void MinorPitcherMenu_ScrollBullpenToTop(void *, s32);
void ListCursor_SetIndex(void *, s32);
u8 Lineup_GetActiveCount(u8);
u8 Match_GetRelieverCount(s32);
void MinorPitcherMenu_ClampMinorsRow(void *);
int MinorPitcherMenu_ApplyMove(void *);
#pragma cplusplus on
extern "C" int MinorPitcherMenu_GetFreeMajorSlots(VObj *arg0);
extern "C" int MinorPitcherMenu_GetSendablePitchers(VObj *arg0);
#pragma dont_inline on
/* Moves the cursor from the major-league pitcher list to the minor-league pitcher list. */
extern "C" void MinorPitcherMenu_MoveRight(VObj *arg0) {
    if (MinorPitcherMenu_HasPick(((MinorPitcherMenu *)arg0)->minorPitcherMenu) == 0 && ((MinorPitcherMenu *)arg0)->unk2F64 != 0) {
        s32 v = ((MinorPitcherMenu *)arg0)->unk2F68;
        if (v == 0) {
            ((MinorPitcherMenu *)arg0)->unk2DD0 = 0;
        } else if (v == 1) {
            ((MinorPitcherMenu *)arg0)->unk2DD0 += 2;
        }
        ((MinorPitcherMenu *)arg0)->unk2F68 = 2;
        MinorPitcherMenu_ClampMinorsRow(arg0);
        arg0->v57();
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    }
}

/* Moves the cursor from the minor-league pitcher list back to the major-league pitcher list. */
extern "C" void MinorPitcherMenu_MoveLeft(VObj *arg0) {
    if (MinorPitcherMenu_HasPick(((MinorPitcherMenu *)arg0)->minorPitcherMenu) == 0 && ((MinorPitcherMenu *)arg0)->unk2F68 == 2) {
        s32 v = ((MinorPitcherMenu *)arg0)->unk2DD0;
        if (v == 0) {
            ((MinorPitcherMenu *)arg0)->unk2F68 = 0;
        } else if (v == 1) {
            ((MinorPitcherMenu *)arg0)->unk2F68 = 1;
            ((MinorPitcherMenu *)arg0)->unk2DD0 = 0;
            MinorPitcherMenu_ClampBullpenRow(arg0);
        } else {
            ((MinorPitcherMenu *)arg0)->unk2F68 = 1;
            ((MinorPitcherMenu *)arg0)->unk2DD0 = v - 2;
            MinorPitcherMenu_ClampBullpenRow(arg0);
        }
        arg0->v57();
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    }
}
#pragma dont_inline reset
#pragma cplusplus reset
#pragma opt_propagation off
#pragma cplusplus on
struct VFB8D0 { virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7(); virtual void p8(); virtual void p9(); virtual void p10(); virtual void p11(); virtual void p12(); virtual void p13(); virtual void p14(); virtual void p15(); virtual void p16(); virtual void p17(); virtual void p18(); virtual void p19(); virtual void p20(); virtual void p21(); virtual void p22(); virtual void p23(); virtual void p24(); virtual void p25(); virtual void p26(); virtual void p27(); virtual void p28(); virtual void p29(); virtual void p30(); virtual void p31(); virtual void p32(); virtual void p33(); virtual void p34(); virtual void p35(); virtual void p36(); virtual void p37(); virtual void p38(); virtual void p39(); virtual void p40(); virtual void p41(); virtual void p42(); virtual void p43(); virtual void p44(); virtual void p45(); virtual void p46(); virtual void p47(); virtual void p48(); virtual void p49(); virtual void p50(); virtual void p51(); virtual void p52(); virtual s32 vDC(); virtual void p54(); virtual void p55(); virtual void vE8(); virtual void vEC(); };
extern "C" u8 *Match_GetSide(s32);
extern "C" int MinorPitcherMenu_HasPick(u8 *arg0);
extern "C" void MinorPitcherMenu_ClearPick(void *arg0);
extern "C" void MinorPitcherMenu_SetPick(void *arg0, s32 arg1, s32 arg2);
extern "C" void MinorPitcherMenu_ClampBullpenRow(void *arg0);
extern "C" void MinorPitcherMenu_ClampMinorsRow(void *arg0);
extern "C" int MinorPitcherMenu_ApplyMove(void *p);
/* Picks up a pitcher or completes a swap, call-up, or send-down with the other list. */
void MinorPitcherMenu_PressAccept(VObj * arg0_) {
    u8 * arg0 = (u8 *)arg0_;
    s32 kind;
    s32 sum;
    u8 *obj;
    obj = arg0;
    Match_GetSide(((VFB8D0 *)obj)->vDC());
    if (MinorPitcherMenu_HasPick(((MinorPitcherMenu *)obj)->minorPitcherMenu)) {
        if (MinorPitcherMenu_ApplyMove(obj)) {
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
            ((VFB8D0 *)obj)->vE8();
            switch (((MinorPitcherMenu *)obj)->unk2F68) {
            case 1:
                MinorPitcherMenu_ClampBullpenRow(obj);
                break;
            case 2:
                MinorPitcherMenu_ClampMinorsRow(obj);
                break;
            }
            MinorPitcherMenu_ClearPick(obj + OFFSET_OF(MinorPitcherMenu, minorPitcherMenu));
        } else {
            Sound_PlayEffect(Engine_GetSound(), 0x1003);
            return;
        }
    } else {
        sum = 0;
        if (((MinorPitcherMenu *)obj)->unk2F68 == 0) {
            if (((MinorPitcherMenu *)obj)->unk2F64 > 0) {
                kind = 0;
                ((MinorPitcherMenu *)obj)->unk2F68 = 2;
                sum = 0;
                ((MinorPitcherMenu *)obj)->unk2DD0 = 0;
                MinorPitcherMenu_ClampMinorsRow(obj);
            } else {
                Sound_PlayEffect(Engine_GetSound(), 0x1003);
                return;
            }
        } else if (((MinorPitcherMenu *)obj)->unk2F68 == 1) {
            if (((MinorPitcherMenu *)obj)->unk2F64 > 0) {
                sum = ((MinorPitcherMenu *)obj)->unk2DD0 + ((MinorPitcherMenu *)obj)->unk3140;
                ((MinorPitcherMenu *)obj)->unk2F68 = 2;
                kind = 1;
                ((MinorPitcherMenu *)obj)->unk2DD0 = 0;
                MinorPitcherMenu_ClampMinorsRow(obj);
            } else {
                Sound_PlayEffect(Engine_GetSound(), 0x1003);
                return;
            }
        } else if (((MinorPitcherMenu *)obj)->unk2F68 == 2) {
            kind = 2;
            sum = ((MinorPitcherMenu *)obj)->unk2DD0 + ((MinorPitcherMenu *)obj)->unk3320;
            ((MinorPitcherMenu *)obj)->unk2F68 = 0;
            ((MinorPitcherMenu *)obj)->unk2DD0 = 0;
        }
        MinorPitcherMenu_SetPick(obj + OFFSET_OF(MinorPitcherMenu, minorPitcherMenu), sum, kind);
        Sound_PlayEffect(Engine_GetSound(), 0x100A);
    }
    ((VFB8D0 *)obj)->vEC();
}
#pragma cplusplus reset
#pragma opt_propagation reset


/* Clears the picked-up pitcher selection. */
void MinorPitcherMenu_ClearPick(void *arg0) {
    *(s32 *)((u8 *)((MinorPitcherMenu *)arg0) + 0x4) = 0;
    ((MinorPitcherMenu *)arg0)->menu.menu.screen.base.task.unk4[4] = 0;
}

/* Stores the picked-up pitcher's list and row index. */
void MinorPitcherMenu_SetPick(void *arg0, s32 arg1, s32 arg2) {
    *(s32 *)((u8 *)((MinorPitcherMenu *)arg0) + 0x4) = arg1;
    *(s32 *)&((MinorPitcherMenu *)arg0)->menu.menu.screen.base.task.vtbl = arg2;
    ((MinorPitcherMenu *)arg0)->menu.menu.screen.base.task.unk4[4] = 1;
}

#pragma cplusplus on
#pragma dont_inline on
/* Drops the picked-up pitcher or returns focus to the top buttons (scrolling bullpen to top first). */
extern "C" void MinorPitcherMenu_PressCancel(VObj *arg0) {
    if (MinorPitcherMenu_HasPick(arg0->unk2DD4)) {
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
        MinorPitcherMenu_ClearPick(arg0->unk2DD4);
    } else {
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
        ListCursor_SetIndex(arg0->unk2D5C, 0);
        if (arg0->unk3140 == 0) {
            arg0->unk2DC8 = 0;
        } else {
            MinorPitcherMenu_ScrollBullpenToTop(arg0, 0);
            return;
        }
    }
    arg0->v57();
}

/* Immediately calls up or sends down the highlighted pitcher if an open roster slot is available. */
extern "C" void MinorPitcherMenu_QuickMove(VObj *arg0) {
    if (MinorPitcherMenu_HasPick(arg0->unk2DD4)) {
        Sound_PlayEffect(Engine_GetSound(), 0x1003);
        return;
    }
    if (((MinorPitcherMenu *)arg0)->unk2F68 == 1) {
        if (MinorPitcherMenu_GetSendablePitchers(arg0) > 0) {
            MinorPitcherMenu_SetPick(arg0->unk2DD4, ((MinorPitcherMenu *)arg0)->unk2F64, 2);
        }
    } else if (((MinorPitcherMenu *)arg0)->unk2F68 == 2) {
        if (MinorPitcherMenu_GetFreeMajorSlots(arg0) > 0) {
            MinorPitcherMenu_SetPick(arg0->unk2DD4, ((MinorPitcherMenu *)arg0)->unk2F60, 1);
        }
    }
    if (MinorPitcherMenu_HasPick(arg0->unk2DD4)) {
        if (MinorPitcherMenu_ApplyMove(arg0)) {
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
            arg0->v56();
            switch (((MinorPitcherMenu *)arg0)->unk2F68) {
            case 1:
                MinorPitcherMenu_ClampBullpenRow(arg0);
                break;
            case 2:
                MinorPitcherMenu_ClampMinorsRow(arg0);
                break;
            }
            MinorPitcherMenu_ClearPick(arg0->unk2DD4);
        } else {
            Sound_PlayEffect(Engine_GetSound(), 0x1003);
            MinorPitcherMenu_ClearPick(arg0->unk2DD4);
        }
    } else {
        Sound_PlayEffect(Engine_GetSound(), 0x1003);
    }
    arg0->v57();
}

#pragma dont_inline reset

/* Gets how many empty spots remain on the 25-man major-league roster. */
extern "C" int MinorPitcherMenu_GetFreeMajorSlots(VObj *arg0) {
    return 0x19 - Lineup_GetActiveCount(arg0->v53());
}

/* Gets how many relievers can be sent down while keeping the starting pitcher. */
extern "C" int MinorPitcherMenu_GetSendablePitchers(VObj *arg0) {
    u8 x = Match_GetRelieverCount(arg0->v53()) + 1;
    return x - 1;
}

struct FBD24_Sub {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(int, f32, f32);
    virtual void vf14();
    virtual void vf18(void *);
    virtual void vf1C(int);
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
};
struct FBD24_Obj {
    u8 pad[0x2DE0];
    FBD24_Sub sub;
};
extern "C" s16 PlayerPlate_GetHeight(void);
#pragma dont_inline on
/* Scrolls the major-league bullpen list up by one row. */
extern "C" void MinorPitcherMenu_ScrollBullpenUp(FBD24_Obj *arg0) {
    f32 v = PlayerPlate_GetHeight();
    arg0->sub.vf28();
    arg0->sub.vf10(8, lbl_1_rodata_ECF0[0], v);
    arg0->sub.vf18(&((MinorPitcherMenu *)arg0)->pane3060);
    ScrollBar_SetPosition((void *)((MinorPitcherMenu *)arg0)->unk2F74, --((MinorPitcherMenu *)arg0)->unk3140 + 7, 0);
    ((MinorPitcherMenu *)arg0)->unk2DC8 = 2;
    ((MinorPitcherMenu *)arg0)->unk2DCC = 1;
}

/* Scrolls the major-league bullpen list down by one row. */
extern "C" void MinorPitcherMenu_ScrollBullpenDown(FBD24_Obj *arg0) {
    f32 v = -PlayerPlate_GetHeight();
    arg0->sub.vf28();
    arg0->sub.vf10(8, lbl_1_rodata_ECF0[0], v);
    arg0->sub.vf18(&((MinorPitcherMenu *)arg0)->pane3060);
    ScrollBar_SetPosition((void *)((MinorPitcherMenu *)arg0)->unk2F74, ++((MinorPitcherMenu *)arg0)->unk3140 + 7, 0);
    ((MinorPitcherMenu *)arg0)->unk2DC8 = 2;
    ((MinorPitcherMenu *)arg0)->unk2DCC = 1;
}

/* Scrolls the minor-league pitcher list up by one row. */
extern "C" void MinorPitcherMenu_ScrollMinorsUp(FBD24_Obj *arg0) {
    f32 v = PlayerPlate_GetHeight();
    arg0->sub.vf28();
    arg0->sub.vf10(8, lbl_1_rodata_ECF0[0], v);
    arg0->sub.vf18(&((MinorPitcherMenu *)arg0)->pane3240);
    ScrollBar_SetPosition((void *)((MinorPitcherMenu *)arg0)->unk3154, --((MinorPitcherMenu *)arg0)->unk3320 + 9, 0);
    ((MinorPitcherMenu *)arg0)->unk2DC8 = 3;
    ((MinorPitcherMenu *)arg0)->unk2DCC = 1;
}

/* Scrolls the minor-league pitcher list down by one row. */
extern "C" void MinorPitcherMenu_ScrollMinorsDown(FBD24_Obj *arg0) {
    f32 v = -PlayerPlate_GetHeight();
    arg0->sub.vf28();
    arg0->sub.vf10(8, lbl_1_rodata_ECF0[0], v);
    arg0->sub.vf18(&((MinorPitcherMenu *)arg0)->pane3240);
    ScrollBar_SetPosition((void *)((MinorPitcherMenu *)arg0)->unk3154, ++((MinorPitcherMenu *)arg0)->unk3320 + 9, 0);
    ((MinorPitcherMenu *)arg0)->unk2DC8 = 3;
    ((MinorPitcherMenu *)arg0)->unk2DCC = 1;
}

/* Smoothly scrolls the major-league bullpen list back to the top before changing state. */
extern "C" void MinorPitcherMenu_ScrollBullpenToTop(void *p, s32 arg1) {
    FBD24_Obj *arg0 = (FBD24_Obj *)p;
    if (((MinorPitcherMenu *)arg0)->unk3140 > 0) {
        f32 v = PlayerPlate_GetHeight() * ((MinorPitcherMenu *)arg0)->unk3140;
        arg0->sub.vf28();
        arg0->sub.vf10(8, lbl_1_rodata_ECF0[0], v);
        arg0->sub.vf18(&((MinorPitcherMenu *)arg0)->pane3060);
        ((MinorPitcherMenu *)arg0)->unk3140 = 0;
        ScrollBar_SetPosition((void *)((MinorPitcherMenu *)arg0)->unk2F74, 7, 0);
        ((MinorPitcherMenu *)arg0)->unk2DC8 = 2;
        ((MinorPitcherMenu *)arg0)->unk2DCC = arg1;
        ((FBD24_Sub *)(((MinorPitcherMenu *)arg0)->cursorList))->vf1C(0);
    }
}

#pragma dont_inline reset

/* Waits for a pitcher list scroll animation to finish and restores state. */
extern "C" void MinorPitcherMenu_UpdateScroll(void *arg0) {
    Obj2DE0Owner *o = (Obj2DE0Owner *)arg0;
    if (o->unk2DE0.v5()) {
        o->unk2DE0.v8();
        o->unk2DC8 = o->unk2DCC;
        ((VObj *)arg0)->v57();
    }
    o->unk2DE0.v9();
}
#pragma cplusplus reset

/* Clamps the cursor row within the visible 8-row bullpen window. */
void MinorPitcherMenu_ClampBullpenRow(void *arg0) {
    s32 s = ((MinorPitcherMenu *)arg0)->unk2DD0;
    s32 n;
    if (s == 0 && ((MinorPitcherMenu *)arg0)->unk3140 > 0) {
        ((MinorPitcherMenu *)arg0)->unk2DD0 = 1;
        return;
    }
    if (s >= 7 && ((MinorPitcherMenu *)arg0)->unk3140 + 8 < ((MinorPitcherMenu *)arg0)->unk2F60) {
        ((MinorPitcherMenu *)arg0)->unk2DD0 = 6;
        return;
    }
    n = ((MinorPitcherMenu *)arg0)->unk2F60;
    if (n > 8) {
        n = 8;
    }
    if (s > n - 1) {
        ((MinorPitcherMenu *)arg0)->unk2DD0 = n - 1;
    }
}

/* Clamps the cursor row within the visible 10-row minor-league pitcher window. */
void MinorPitcherMenu_ClampMinorsRow(void *arg0) {
    s32 s = ((MinorPitcherMenu *)arg0)->unk2DD0;
    s32 n;
    if (s == 0 && ((MinorPitcherMenu *)arg0)->unk3320 > 0) {
        ((MinorPitcherMenu *)arg0)->unk2DD0 = 1;
        return;
    }
    if (s >= 9 && ((MinorPitcherMenu *)arg0)->unk3320 + 10 < ((MinorPitcherMenu *)arg0)->unk2F64) {
        ((MinorPitcherMenu *)arg0)->unk2DD0 = 8;
        return;
    }
    n = ((MinorPitcherMenu *)arg0)->unk2F64;
    if (n > 10) {
        n = 10;
    }
    if (s > n - 1) {
        ((MinorPitcherMenu *)arg0)->unk2DD0 = n - 1;
    }
}

#pragma cplusplus on
extern "C" s32 MinorPitcherMenu_GetPickedPlayer(u8 *);
extern "C" s32 MinorPitcherMenu_IsStarterBatter(VObj *arg0, s32 arg1);
extern "C" u8 Match_GetPitcherIndex(s32);
extern "C" void Lineup_SwapPlayers(s32, s16, s16, s32);
#pragma use_lmw_stmw on
/* Swaps two pitchers or calls up / sends down a pitcher between majors and minors. */
extern "C" int MinorPitcherMenu_ApplyMove(void *p) {
    s32 a = MinorPitcherMenu_GetPickedPlayer((u8 *)p);
    s32 b = MinorPitcherMenu_GetFocusedPlayer((u8 *)p);
    s32 x;
    s32 y;
    s32 n;
    if (a < 0 && b < 0) {
        return 0;
    }
    n = Match_GetPitcherIndex(((VObj *)p)->v53());
    if ((a < 0 && n == b) || (b < 0 && n == a)) {
        return 0;
    }
    if ((a < 0 && MinorPitcherMenu_IsStarterBatter((VObj *)p, b)) || (b < 0 && MinorPitcherMenu_IsStarterBatter((VObj *)p, a))) {
        return 0;
    }
    x = 0;
    y = 0;
    if (a >= 0) {
        x = Lineup_FindRowOfPlayer(((VObj *)p)->v53(), a);
    }
    if (b >= 0) {
        y = Lineup_FindRowOfPlayer(((VObj *)p)->v53(), b);
    }
    if (a >= 0 && b >= 0) {
        Lineup_SwapPlayers((u8)(((VObj *)p)->v53()), x, y, 1);
    } else if (a >= 0 && b < 0) {
        if (b == -1) {
            Lineup_CallUpPitcher(((VObj *)p)->v53(), x);
        } else if (b == -2) {
            Lineup_SendDownPitcher(((VObj *)p)->v53(), x);
        }
    } else if (a < 0 && b >= 0) {
        if (a == -1) {
            Lineup_CallUpPitcher(((VObj *)p)->v53(), y);
        } else if (a == -2) {
            Lineup_SendDownPitcher(((VObj *)p)->v53(), y);
        }
    } else {
        return 0;
    }
    return 1;
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

s32 PlayerNumberList_GetAt(void *, s32);
u8 *Lineup_GetRow(s32, s16);
s32 Match_GetStarterCount(void);
int MinorPitcherMenu_IsOpenBullpenRow(void *, int);
int MinorPitcherMenu_IsOpenMinorsRow(void *, int);
#pragma cplusplus on
/* Gets the roster index of the focused pitcher, or a negative code for an open slot row. */
extern "C" s32 MinorPitcherMenu_GetFocusedPlayer(u8 *p) {
    VObj *arg0 = (VObj *)p;
    s16 r = -1;
    s32 v;
    if (((MinorPitcherMenu *)arg0)->unk2F68 == 0) {
        r = Lineup_GetPlayerIndex(arg0->v53(), *((u8 *)&((MinorPitcherMenu *)arg0)->unk2E9C));
    } else if (((MinorPitcherMenu *)arg0)->unk2F68 == 1) {
        v = ((MinorPitcherMenu *)arg0)->unk2DD0 + ((MinorPitcherMenu *)arg0)->unk3140;
        if (MinorPitcherMenu_IsOpenBullpenRow(arg0, v)) {
            r = -1;
        } else {
            u8 c = *(u8 *)PlayerNumberList_GetAt(&((MinorPitcherMenu *)arg0)->playerNumbers2EA0, v);
            r = Lineup_GetPlayerIndex(arg0->v53(), c);
        }
    } else if (((MinorPitcherMenu *)arg0)->unk2F68 == 2) {
        v = ((MinorPitcherMenu *)arg0)->unk2DD0 + ((MinorPitcherMenu *)arg0)->unk3320;
        if (MinorPitcherMenu_IsOpenMinorsRow(arg0, v)) {
            r = -2;
        } else {
            u8 c = *(u8 *)PlayerNumberList_GetAt(&((MinorPitcherMenu *)arg0)->playerNumbers2F00, v);
            r = Lineup_GetPlayerIndex(arg0->v53(), c);
        }
    }
    return r;
}
#pragma cplusplus reset
#pragma cplusplus on
extern "C" int MinorPitcherMenu_ReadPickColumn(int* arg0);
extern "C" int MinorPitcherMenu_GetPickIndex(int* arg0);
struct VFC690 { virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7(); virtual void p8(); virtual void p9(); virtual void p10(); virtual void p11(); virtual void p12(); virtual void p13(); virtual void p14(); virtual void p15(); virtual void p16(); virtual void p17(); virtual void p18(); virtual void p19(); virtual void p20(); virtual void p21(); virtual void p22(); virtual void p23(); virtual void p24(); virtual void p25(); virtual void p26(); virtual void p27(); virtual void p28(); virtual void p29(); virtual void p30(); virtual void p31(); virtual void p32(); virtual void p33(); virtual void p34(); virtual void p35(); virtual void p36(); virtual void p37(); virtual void p38(); virtual void p39(); virtual void p40(); virtual void p41(); virtual void p42(); virtual void p43(); virtual void p44(); virtual void p45(); virtual void p46(); virtual void p47(); virtual void p48(); virtual void p49(); virtual void p50(); virtual void p51(); virtual void p52(); virtual s32 vDC(); };
extern "C" s32 PlayerNumberList_GetAt(void *, s32);
extern "C" int MinorPitcherMenu_IsOpenBullpenRow(void *arg0, int arg1);
extern "C" int MinorPitcherMenu_IsOpenMinorsRow(void *arg0, int arg1);
/* Gets the roster index of the picked-up pitcher, or a negative code for an open slot row. */
extern "C" s32 MinorPitcherMenu_GetPickedPlayer(u8 *self) {
    s32 ret = -1;
    if (((int (*)(int *))MinorPitcherMenu_ReadPickColumn)((int *)(((MinorPitcherMenu *)self)->minorPitcherMenu)) == 0) {
        ret = (s16)Lineup_GetPlayerIndex(((VFC690 *)self)->vDC(), ((MinorPitcherMenu *)self)->unk2E9C);
    } else if (((int (*)(int *))MinorPitcherMenu_ReadPickColumn)((int *)(self + OFFSET_OF(MinorPitcherMenu, minorPitcherMenu))) == 1) {
        if (MinorPitcherMenu_IsOpenBullpenRow(self, ((int (*)(int *))MinorPitcherMenu_GetPickIndex)((int *)(self + OFFSET_OF(MinorPitcherMenu, minorPitcherMenu))))) {
            ret = -1;
        } else {
            u8 id = *(u8 *)PlayerNumberList_GetAt(&((MinorPitcherMenu *)self)->playerNumbers2EA0, ((int (*)(int *))MinorPitcherMenu_GetPickIndex)((int *)(self + OFFSET_OF(MinorPitcherMenu, minorPitcherMenu))));
            ret = (s16)Lineup_GetPlayerIndex(((VFC690 *)self)->vDC(), id);
        }
    } else if (((int (*)(int *))MinorPitcherMenu_ReadPickColumn)((int *)(self + OFFSET_OF(MinorPitcherMenu, minorPitcherMenu))) == 2) {
        if (MinorPitcherMenu_IsOpenMinorsRow(self, ((int (*)(int *))MinorPitcherMenu_GetPickIndex)((int *)(self + OFFSET_OF(MinorPitcherMenu, minorPitcherMenu))))) {
            ret = -2;
        } else {
            u8 id = *(u8 *)PlayerNumberList_GetAt(&((MinorPitcherMenu *)self)->playerNumbers2F00, ((int (*)(int *))MinorPitcherMenu_GetPickIndex)((int *)(self + OFFSET_OF(MinorPitcherMenu, minorPitcherMenu))));
            ret = (s16)Lineup_GetPlayerIndex(((VFC690 *)self)->vDC(), id);
        }
    }
    return ret;
}
#pragma cplusplus reset


/* Gets which pitcher list the picked-up entry belongs to. */
int MinorPitcherMenu_ReadPickColumn(int* arg0) { return (int)((MinorPitcherMenu *)arg0)->menu.menu.screen.base.task.vtbl; }

int PlayerNumberList_GetCount(int *arg0);
/* Checks whether a bullpen row index points to the open major-league slot entry. */
int MinorPitcherMenu_IsOpenBullpenRow(void *arg0, int arg1) {
    return PlayerNumberList_GetCount((int *)(&((MinorPitcherMenu *)arg0)->playerNumbers2EA0)) <= arg1;
}

/* Checks whether a minors row index points to the open minor-league slot entry. */
int MinorPitcherMenu_IsOpenMinorsRow(void *arg0, int arg1) {
    return PlayerNumberList_GetCount((int *)(&((MinorPitcherMenu *)arg0)->playerNumbers2F00)) <= arg1;
}

#pragma cplusplus on
/* Checks whether a pitcher is currently playing as a non-pitcher in the starting batting order. */
extern "C" s32 MinorPitcherMenu_IsStarterBatter(VObj *arg0, s32 arg1) {
    s32 i;
    s32 n;
    s16 r;
    arg0->v53();
    n = (u8)Match_GetStarterCount();
    for (i = 0; i < n; i++) {
        if (Lineup_GetRow((u8)arg0->v53(), i)[2] == 1) {
            continue;
        }
        r = Lineup_GetPlayerIndex(arg0->v53(), i);
        if (r == arg1) {
            return 1;
        }
    }
    return 0;
}
#pragma cplusplus reset


const f32 lbl_1_rodata_ED00[8] = { 25.0f, 174.0f, 153.0f, 397.0f, 198.0f, 111.0f, 324.0f, 391.0f };

extern void LineupMenu_BuildParts(void *);
extern u8 LineupMenu_GetTeam(void *);
extern void LineupMenu_UpdateSheet(void *);
extern void Screen_EndSheet(void *);
extern void Screen_ForgetChild(void *, void *);
extern void Screen_GoToNextScene(void *);
extern void Screen_Resume(void *);
extern void Screen_RunState(void *);
extern void Screen_Suspend(void *);
extern void Screen_UpdateLeave(void *);
extern void Screen_UpdateReturn(void *);
extern void Screen_WaitFiles(void *);
void *lbl_1_data_18EE4[121] = {
    0, 0, (void *)MinorPitcherMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild,
    (void *)Screen_RunState, (void *)MinorPitcherMenu_Release, (void *)MinorPitcherMenu_Init,
    (void *)Screen_AreFilesReady, (void *)MinorPitcherMenu_LoadFiles, (void *)Screen_WaitFiles,
    (void *)Screen_StartBuild, (void *)MinorPitcherMenu_Build, (void *)Screen_UpdateEnter,
    (void *)MinorPitcherMenu_Update, (void *)Screen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)LineupMenu_UpdateSheet, (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay, (void *)Screen_UpdateHide,
    (void *)fn_1_230DD0, (void *)Screen_UpdateReturn, (void *)MenuScreen_CompilePictures,
    (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet,
    (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend,
    (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344, (void *)MinorPitcherMenu_Refresh,
    (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver,
    (void *)fn_1_17308, (void *)fn_1_14338, (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330,
    (void *)Screen_IsLeaveOver, (void *)MinorPitcherMenu_SelectOption, (void *)MinorPitcherMenu_GoBack,
    (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene, (void *)fn_1_F68F0,
    (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground, (void *)LineupMenu_BuildParts,
    (void *)LineupMenu_GetSide, (void *)LineupMenu_GetTeam, (void *)MinorPitcherMenu_BuildParts,
    (void *)MinorPitcherMenu_FillLists, (void *)MinorPitcherMenu_DrawCursor,
    (void *)MinorPitcherMenu_BuildTopButtons, (void *)MinorPitcherMenu_UpdateTopButtons,
    (void *)MinorPitcherMenu_UpdateList, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};
