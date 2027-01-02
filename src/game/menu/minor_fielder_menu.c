/* MinorFielderMenu, PlayerNumberList and MinorFielderTab. Code from 0xEF6B0 to 0xF2FC4 of ovl_main. */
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
#include "engine/file/surf_builder.h"
#include "engine/2d/update_task.h"
#include "engine/system/engine.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "game/arrange/arrange_teams_menu.h"
#include "game/arrange/batting_order_menu.h"
#include "game/menu/fielder_menu.h"
#include "game/menu/lineup_menu.h"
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
#include "engine/2d/picture.h"
#include "game/edit/looks_editor.h"
#include "game/success/success_game_over.h"

#pragma cplusplus on
struct VEFC38 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C();
    virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44(); virtual void vf48(); virtual void vf4C();
    virtual void vf50(); virtual void vf54(); virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual void vf64();
    virtual void vf68(); virtual void vf6C(); virtual void vf70(); virtual void vf74(); virtual void vf78(); virtual void vf7C();
    virtual void vf80(); virtual void vf84(); virtual void vf88(); virtual void vf8C(); virtual void vf90(); virtual void vf94();
    virtual void vf98(); virtual void vf9C(); virtual void vfA0(); virtual void vfA4(); virtual void vfA8(); virtual void vfAC();
    virtual void vfB0(); virtual void vfB4(); virtual void vfB8(); virtual void vfBC(); virtual void vfC0(); virtual void vfC4();
    virtual void vfC8(); virtual void vfCC(); virtual void vfD0(); virtual void vfD4(); virtual void vfD8(); virtual void vfDC();
    virtual void vfE0(); virtual void vfE4(); virtual void vfE8();
    u8 padEC[0x2DD4 - 4];
    s32 unk2DD4;
};
extern "C" void MinorFielderMenu_SetTab(u8 *, s32);
extern "C" s32 lbl_1_data_187E0[];
struct VDelEFAE8 { virtual void vf08(int); };
struct ObjF25A8_Sub {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(int, f32, f32);
    virtual void vf14();
    virtual void vf18(void *);
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
};
struct ObjF25A8 {
    u8 pad[0x2DC8];
    s32 unk2DC8;
    u8 pad2DCC[0x2DF0 - 0x2DCC];
    ObjF25A8_Sub sub;
    u8 pad2DF4[0x31C0 - 0x2DF4];
    u8 unk31C0[0xE0];
    s32 unk32A0;
    s32 unk32A4;
    u8 pad32A8[0x3A10 - 0x32A8];
    s32 unk3A10;
};
#pragma cplusplus reset
extern s16 PlayerPlate_GetHeight(void);

const s32 lbl_1_rodata_EA70[12] = { FILE_env_common, FILE_env_team_logo, FILE_env_team_logo_bg, FILE_env_order_common,
    FILE_env_order_parts, FILE_env_order, FILE_env_ability_block, FILE_env_ability_chr, FILE_env_ability_plate,
    FILE_env_special_ability, FILE_env_arrange_teamflag, 0 };
void MinorFielderMenu_UpdateScroll(void *);
void *fn_1_1B450(void *);
void LineupMenuFlags_SetHeader(void *, s32);
void fn_1_1B448(void *, s32);
void LineupMenuFlags_SetControlTag(void *, s32);
void LineupMenu_SaveBackup(void *);
void *Pane_Destroy(void *, s32);
void *PlayerNumberList_Destroy(void *, s32);
void __destroy_arr(void *, void *, s32, s32);
void *ListCursor_Destroy(void *, s32);
void *MinorFielderMenu_Create(void *);
void *Pane_Create(void *);
#define VCALL(o, off) ((void (*)(void *))(*(u32 **)(o))[(off) / 4])
#pragma cplusplus on
class VObjSub {
public:
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual int v5(); virtual void s6(); virtual void s7(); virtual void v8(); virtual void v9();
};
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
    virtual int v45(); virtual void s46(); virtual void s47(); virtual void s48(); virtual void s49();
    virtual void *v50(); virtual void s51(); virtual void s52(); virtual u8 v53(); virtual void s54();
    virtual u8 v55(); virtual void s56(); virtual void v57(); virtual void s58(); virtual void v59();
    virtual void v60();
    u8 pad4[0x2d58];
    u8 unk2D5C[0x6c];
    int unk2DC8;
    int unk2DCC;
    int unk2DD0;
    int unk2DD4;
    int unk2DD8;
    int unk2DDC;
    u8 unk2DE0[0xc];
    u8 pad2DEC[4];
    VObjSub unk2DF0;
    u8 pad2DF4[0x3a10 - 0x2df4];
    int unk3A10;
};
class VObjI {
public:
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44();
    virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48(); virtual void s49();
    virtual void s50(); virtual void s51(); virtual void s52(); virtual int v53();
};
class VObjS {
public:
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44();
    virtual void s45(); virtual void v46(int, int);
};
#pragma cplusplus reset
void Pane_SetY(void *, f32);
extern const f32 lbl_1_rodata_EAC0[2];
/* Creates the screen for moving fielders between the major and minor leagues. */
void *MinorFielderMenu_New(void *arg0) {
    void *p = Memory_New(0x3a80);
    if (p != 0) {
        p = MinorFielderMenu_Create(p);
    }
    Task_Start(p, arg0, -1);
    return p;
}

extern void *lbl_1_data_187F8[];
void __construct_array(void *, void *, void *, s32, s32);
void *ListCursor_Create(void *);
void *PlayerNumberList_Create(void *);
void MinorFielderMenu_InitPick(void *);
void *MinorFielderTab_Create(void *);
void *MinorFielderTab_Destroy(void *, s32);
/* 0x3A80 bytes */
typedef struct MinorFielderMenu {
    /* 0000 */ LineupMenu menu;
    /* 2B34 */ u8 pad2B34[0xC];
    /* 2B40 */ u8 unk2B40[2][0x100];
    /* 2D40 */ u8 cursorList[16];
    /* 2D50 */ u8 pad2D50[0xC];
    /* 2D5C */ ListCursor cursor;
    /* 2DC8 */ s32 unk2DC8;
    /* 2DCC */ s32 unk2DCC;
    /* 2DD0 */ s32 unk2DD0;
    /* 2DD4 */ s32 unk2DD4;
    /* 2DD8 */ s32 unk2DD8;
    /* 2DDC */ s32 unk2DDC;
    /* 2DE0 */ u8 minorFielderMenu[16];
    /* 2DF0 */ Slide slide;
    /* 2E70 */ void *panel2E70;
    /* 2E74 */ void *panel2E74;
    /* 2E78 */ u8 pad2E78[0x8];
    /* 2E80 */ Picture picture2E80;
    /* 2F74 */ u8 pad2F74[0xC];
    /* 2F80 */ Picture picture2F80;
    /* 3074 */ u8 pad3074[0xC];
    /* 3080 */ RowNodeList rowNodes3080;
    /* 309C */ RowNodeList rowNodes309C;
    /* 30B8 */ RowNodeList rowNodes30B8;
    /* 30D4 */ void *panel30D4;
    /* 30D8 */ u8 pad30D8[0x8];
    /* 30E0 */ Pane pane30E0;
    /* 31BC */ u8 pad31BC[0x4];
    /* 31C0 */ Pane pane31C0;
    /* 329C */ u8 pad329C[0x4];
    /* 32A0 */ s32 unk32A0;
    /* 32A4 */ void *scrollBar;
    /* 32A8 */ void *surfBuilder32A8;
    /* 32AC */ void *surfBuilder32AC;
    /* 32B0 */ u8 obj32B0[0x1C0];
    /* 3470 */ u8 obj3470[0x1E0];
    /* 3650 */ s32 unk3650;
    /* 3654 */ u8 pad3654[0xC];
    /* 3660 */ u8 obj3660[0x1C0];
    /* 3820 */ u8 obj3820[0x1E0];
    /* 3A00 */ s32 unk3A00;
    /* 3A04 */ u8 pad3A04[0xC];
    /* 3A10 */ s32 unk3A10;
    /* 3A14 */ PlayerNumberList playerNumbers;
    /* 3A74 */ u8 pad3A74[0xC];
} MinorFielderMenu;

/* Initializes the major/minor-league fielder roster screen object. */
void *MinorFielderMenu_Create(void *arg0) {
    LineupMenu_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_187F8);
    __construct_array(((MinorFielderMenu *)arg0)->unk2B40, Picture_Create, Picture_Destroy, 0x100, 2);
    CursorList_Create(((MinorFielderMenu *)arg0)->cursorList);
    ListCursor_Create(&((MinorFielderMenu *)arg0)->cursor);
    MinorFielderMenu_InitPick(((MinorFielderMenu *)arg0)->minorFielderMenu);
    Slide_Create(&((MinorFielderMenu *)arg0)->slide);
    __construct_array(&((MinorFielderMenu *)arg0)->picture2E80, Picture_Create, Picture_Destroy, 0x100, 2);
    RowNodeList_Create(&((MinorFielderMenu *)arg0)->rowNodes3080);
    RowNodeList_Create(&((MinorFielderMenu *)arg0)->rowNodes309C);
    RowNodeList_Create(&((MinorFielderMenu *)arg0)->rowNodes30B8);
    Pane_Create(&((MinorFielderMenu *)arg0)->pane30E0);
    Pane_Create(&((MinorFielderMenu *)arg0)->pane31C0);
    __construct_array(((MinorFielderMenu *)arg0)->obj32B0, MinorFielderTab_Create, MinorFielderTab_Destroy, 0x3b0, 2);
    PlayerNumberList_Create(&((MinorFielderMenu *)arg0)->playerNumbers);
    ((MinorFielderMenu *)arg0)->unk2DC8 = 0;
    ((MinorFielderMenu *)arg0)->unk2DCC = 0;
    ((MinorFielderMenu *)arg0)->unk2DD0 = 0;
    ((MinorFielderMenu *)arg0)->unk2DD4 = 0;
    ((MinorFielderMenu *)arg0)->unk2DD8 = 0;
    ((MinorFielderMenu *)arg0)->unk2DDC = 0;
    ((MinorFielderMenu *)arg0)->unk32A0 = 0;
    ((MinorFielderMenu *)arg0)->unk3A10 = 0;
    *(s32 *)((u8 *)&((MinorFielderMenu *)arg0)->panel30D4) = 0;
    *(s32 *)((u8 *)&((MinorFielderMenu *)arg0)->panel2E70) = 0;
    *(s32 *)((u8 *)&((MinorFielderMenu *)arg0)->panel2E74) = 0;
    *(s32 *)((u8 *)&((MinorFielderMenu *)arg0)->surfBuilder32A8) = 0;
    *(s32 *)((u8 *)&((MinorFielderMenu *)arg0)->surfBuilder32AC) = 0;
    return arg0;
}

/* Initializes the held-player selection on the minor-league fielder screen. */
void MinorFielderMenu_InitPick(void *arg0) {
    ((MinorFielderMenu *)arg0)->menu.menu.screen.base.task.vtbl = 0;
    *(s32 *)((u8 *)((MinorFielderMenu *)arg0) + 0x4) = 0;
    ((MinorFielderMenu *)arg0)->menu.menu.screen.base.task.unk4[4] = 0;
}

/* 0x3A8 bytes */
typedef struct MinorFielderTab {
    /* 000 */ Pane pane;
    /* 0DC */ u8 padDC[0x4];
    /* 0E0 */ Pane paneE0;
    /* 1BC */ u8 pad1BC[0x4];
    /* 1C0 */ Pane pane1C0;
    /* 29C */ u8 pad29C[0x4];
    /* 2A0 */ Picture picture;
    /* 394 */ u8 pad394[0xC];
    /* 3A0 */ s32 unk3A0;
    /* 3A4 */ s32 unk3A4;
} MinorFielderTab;

/* Initializes one major-league tab pane (starters or bench) on the minor-league fielder screen. */
void *MinorFielderTab_Create(void *arg0) {
    Pane_Create(arg0);
    Pane_Create(&((MinorFielderTab *)arg0)->paneE0);
    Pane_Create(&((MinorFielderTab *)arg0)->pane1C0);
    Picture_Create(&((MinorFielderTab *)arg0)->picture);
    ((MinorFielderTab *)arg0)->unk3A0 = 0;
    ((MinorFielderTab *)arg0)->unk3A4 = 0;
    return arg0;
}

/* Destroys one major-league tab pane on the minor-league fielder screen. */
void *MinorFielderTab_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        Picture_Destroy(&((MinorFielderTab *)arg0)->picture, -1);
        Pane_Destroy(&((MinorFielderTab *)arg0)->pane1C0, -1);
        Pane_Destroy(&((MinorFielderTab *)arg0)->paneE0, -1);
        Pane_Destroy(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

/* Destroys the major/minor-league fielder roster screen. */
void *MinorFielderMenu_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        PlayerNumberList_Destroy(&((MinorFielderMenu *)arg0)->playerNumbers, -1);
        __destroy_arr(((MinorFielderMenu *)arg0)->obj32B0, (void *)MinorFielderTab_Destroy, 0x3b0, 2);
        Pane_Destroy(&((MinorFielderMenu *)arg0)->pane31C0, -1);
        Pane_Destroy(&((MinorFielderMenu *)arg0)->pane30E0, -1);
        RowNodeList_Destroy(&((MinorFielderMenu *)arg0)->rowNodes30B8, -1);
        RowNodeList_Destroy(&((MinorFielderMenu *)arg0)->rowNodes309C, -1);
        RowNodeList_Destroy(&((MinorFielderMenu *)arg0)->rowNodes3080, -1);
        __destroy_arr(&((MinorFielderMenu *)arg0)->picture2E80, (void *)Picture_Destroy, 0x100, 2);
        Slide_Destroy(&((MinorFielderMenu *)arg0)->slide, -1);
        ListCursor_Destroy(&((MinorFielderMenu *)arg0)->cursor, -1);
        CursorList_Destroy(((MinorFielderMenu *)arg0)->cursorList, -1);
        __destroy_arr(((MinorFielderMenu *)arg0)->unk2B40, (void *)Picture_Destroy, 0x100, 2);
        LineupMenu_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus on
/* Configures display marks and saves a lineup backup when opening the minor-league fielder screen. */
extern "C" void MinorFielderMenu_Init(VObj *arg0) {
    LineupMenu_Init(arg0);
    LineupMenuFlags_SetHeader(fn_1_1B450(arg0), 1);
    LineupMenuFlags_SetTeamBanner(fn_1_1B450(arg0), 1);
    fn_1_1B448(fn_1_1B450(arg0), 1);
    LineupMenuFlags_SetControlTag(fn_1_1B450(arg0), 1);
    fn_1_1B458(fn_1_1B450(arg0), 1);
    fn_1_1B460(fn_1_1B450(arg0), 0);
    fn_1_10C98(arg0->v50(), 1);
    LineupMenu_SaveBackup(arg0);
}

#pragma cplusplus on
/* Frees the panels and tab icons created for the minor-league fielder screen. */
extern "C" void MinorFielderMenu_Release(char *arg0) {
    VDelEFAE8 *p;
    char *q;
    s32 i;
    LineupMenu_Release(arg0);
    p = ((VDelEFAE8 *)((MinorFielderMenu *)arg0)->panel30D4);
    if (p != 0) {
        if (p != 0) p->vf08(1);
        ((MinorFielderMenu *)arg0)->panel30D4 = 0;
    }
    q = arg0;
    for (i = 0; i < 2; i++) {
        p = ((VDelEFAE8 *)((MinorFielderMenu *)q)->panel2E70);
        if (p != 0) {
            if (p != 0) p->vf08(1);
            ((MinorFielderMenu *)q)->panel2E70 = 0;
        }
        q += 4;
    }
    {
        s32 j;
        for (j = 0; j < 2; j++) {
            p = ((VDelEFAE8 *)((MinorFielderMenu *)arg0)->surfBuilder32A8);
            if (p != 0) {
                if (p != 0) p->vf08(1);
                ((MinorFielderMenu *)arg0)->surfBuilder32A8 = 0;
            }
            arg0 += 4;
        }
    }
}
#pragma cplusplus reset

#pragma cplusplus reset
/* Requests the graphics files needed by the minor-league fielder screen. */
void MinorFielderMenu_LoadFiles(void *arg0) {
    void *p = LineupMenu_AppendTeamLogoFile(arg0, (void *)lbl_1_rodata_EA70);
    Scene_SetFiles(Scene_GetManager(), p, 1);
    Screen_SetState(arg0, 2);
}

#pragma cplusplus on
/* Builds the minor-league fielder screen, help bar, and initial active tab. */
extern "C" void MinorFielderMenu_Build(VEFC38 *arg0) {
    struct E { s32 a, b, c, d; };
    E *entries = (E *)lbl_1_data_187E0;
    LineupMenu_Build(arg0);
    Screen_AddTitle(arg0, FILE_env_order, entries->a);
    Screen_AddHelpItem(arg0, 0);
    Screen_AddHelpItem(arg0, 1);
    Screen_AddHelpItem(arg0, 3);
    Screen_AddHelpItem(arg0, 0xF);
    Screen_AddPicture(arg0, FILE_env_order, entries->c, 3);
    Screen_AddPicture(arg0, FILE_env_order, entries->d, 3);
    Screen_AddPictureGroup(arg0, FILE_env_order, entries->b, 9);
    arg0->vfE4();
    arg0->vfE8();
    if (arg0->unk2DD4 > 0) {
        MinorFielderMenu_SetTab((u8 *)arg0, 0);
    } else {
        MinorFielderMenu_SetTab((u8 *)arg0, 1);
    }
    Screen_SetState(arg0, 5);
}
#pragma cplusplus reset

#pragma cplusplus on
/* Refreshes the cursors and player cards on the minor-league fielder screen. */
extern "C" void MinorFielderMenu_Refresh(VObj *arg0) {
    MenuScreen_Refresh(arg0);
    arg0->v57();
}
#pragma cplusplus reset
#pragma cplusplus on
/* Updates one frame of the minor-league fielder screen in button, list, or scroll state. */
extern "C" void MinorFielderMenu_Update(VObj *arg0) {
    LineupMenu_Update(arg0);
    switch (((MinorFielderMenu *)arg0)->unk2DC8) {
    case 0:
        arg0->v59();
        break;
    case 1:
        arg0->v60();
        break;
    case 2:
    case 3:
        MinorFielderMenu_UpdateScroll(arg0);
        break;
    }
}

extern "C" s32 Input_GetSidePort(void);
extern "C" s32 Input_IsAcceptPressed(s32);
extern "C" s32 Input_IsCancelPressed(s32);
extern "C" s32 Input_IsPreviousTabPressed(s32);
extern "C" s32 Input_IsNextTabPressed(s32);
extern "C" s32 Input_IsLeftPressed(s32);
extern "C" s32 Input_IsRightPressed(s32);
extern "C" s32 Input_IsUpPressed(s32);
extern "C" s32 Input_IsDownPressed(s32);
extern "C" s32 ListCursor_GetIndex(void *);
extern "C" s32 ListCursor_MoveLeft(void *);
extern "C" s32 ListCursor_MoveRight(void *);
extern "C" void ListCursor_SetIndex(void *, s32);
extern "C" void LineupMenu_RestoreBackup(void *);
extern "C" void MinorFielderMenu_ClampBenchRow(void *);
extern "C" void MinorFielderMenu_ClampMinorsRow(void *);
/* Handles controller input while the cursor is on the top buttons of the minor-league fielder screen. */
extern "C" void MinorFielderMenu_UpdateTopButtons(VObj *arg0) {
    s32 done = 0;
    s32 pad;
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
    } else if (Input_IsPreviousTabPressed(pad)) {
        if (arg0->unk3A10 == 1) {
            MinorFielderMenu_SetTab((u8 *)arg0, 0);
            Sound_PlayEffect(Engine_GetSound(), 0x1004);
        }
    } else if (Input_IsNextTabPressed(pad)) {
        if (arg0->unk3A10 == 0) {
            if (arg0->unk2DD8 > 0) {
                MinorFielderMenu_SetTab((u8 *)arg0, 1);
                Sound_PlayEffect(Engine_GetSound(), 0x1004);
            } else {
                Sound_PlayEffect(Engine_GetSound(), 0x1003);
            }
        }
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
        if (ListCursor_GetIndex(arg0->unk2D5C) == 1 && arg0->unk2DDC > 0) {
            arg0->unk2DCC = 2;
            arg0->unk2DD0 = arg0->unk2DDC - 1;
            MinorFielderMenu_ClampMinorsRow(arg0);
        } else if (arg0->unk3A10 == 0) {
            if (arg0->unk2DD4 == 0) {
                return;
            }
            arg0->unk2DCC = 0;
            arg0->unk2DD0 = arg0->unk2DD4 - 1;
        } else {
            if (arg0->unk2DD8 == 0) {
                return;
            }
            arg0->unk2DCC = 1;
            arg0->unk2DD0 = arg0->unk2DD8 - 1;
            MinorFielderMenu_ClampBenchRow(arg0);
        }
        arg0->v57();
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    } else if (Input_IsDownPressed(pad)) {
        arg0->unk2DC8 = 1;
        if (ListCursor_GetIndex(arg0->unk2D5C) == 1 && arg0->unk2DDC > 0) {
            arg0->unk2DCC = 2;
            arg0->unk2DD0 = 0;
            MinorFielderMenu_ClampMinorsRow(arg0);
        } else {
            arg0->unk2DD0 = 0;
            if (arg0->unk3A10 == 0) {
                if (arg0->unk2DD4 == 0) {
                    return;
                }
                arg0->unk2DCC = 0;
            } else {
                arg0->unk2DCC = 1;
                MinorFielderMenu_ClampBenchRow(arg0);
            }
        }
        arg0->v57();
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    }
    if (done) {
        Screen_SetState(arg0, 7);
    }
}

#pragma cplusplus reset
#pragma dont_inline off
#pragma inline_depth(8)
#pragma cplusplus on
typedef VObj *VObjP_F01C0;
extern "C" {
void MinorFielderMenu_PressCancel(VObj *);
void MinorFielderMenu_QuickMove(VObj *);
void MinorFielderMenu_MoveLeft(VObj *);
void MinorFielderMenu_MoveRight(VObj *);
void MinorFielderMenu_MoveUp(u8 *);
void MinorFielderMenu_MoveDown(u8 *);
void MinorFielderMenu_PressAccept(u8 *);
s32 MinorFielderMenu_GetFocusedPlayer(void *);
}
struct V_F01C0 {
    virtual void v8();
    virtual void vC();
    virtual void v10();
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
    virtual void v3C();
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
    virtual void vB8();
    virtual void vBC();
    virtual void vC0();
    virtual void vC4();
    virtual void vC8();
    virtual void vCC();
    virtual void vD0();
    virtual void vD4();
    virtual void vD8();
    virtual void vDC();
};
static inline void vdc_F01C0(void *o) { ((V_F01C0 *)o)->vDC(); }
static inline void v64_F01C0(void *o) { ((V_F01C0 *)o)->v64(); }
#pragma cplusplus reset
#define SE(n) Sound_PlayEffect(Engine_GetSound(), n)

/* Handles controller input while moving fielders between majors and minors. */
void MinorFielderMenu_UpdateList(u8 *self) {
    s32 pad;

    vdc_F01C0(self);
    pad = Input_GetSidePort();
    if (Input_IsAcceptPressed(pad)) {
        MinorFielderMenu_PressAccept(self);
    } else if (Input_IsCancelPressed(pad)) {
        MinorFielderMenu_PressCancel((VObjP_F01C0)self);
    } else if (Input_IsPreviousTabPressed(pad)) {
        if (((MinorFielderMenu *)self)->unk3A10 == 1) {
            if (MinorFielderMenu_HasPick(((MinorFielderMenu *)self)->minorFielderMenu) && MinorFielderMenu_GetPickColumn((int *)(self + OFFSET_OF(MinorFielderMenu, minorFielderMenu))) == 1 && ((MinorFielderMenu *)self)->unk2DCC == 2) {
                SE(0x1003);
            } else {
                MinorFielderMenu_SetTab((u8 *)self, 0);
                SE(0x1004);
            }
        }
    } else if (Input_IsNextTabPressed(pad)) {
        if (((MinorFielderMenu *)self)->unk3A10 == 0) {
            if (MinorFielderMenu_HasPick(((MinorFielderMenu *)self)->minorFielderMenu) && MinorFielderMenu_GetPickColumn((int *)(self + OFFSET_OF(MinorFielderMenu, minorFielderMenu))) == 0 && ((MinorFielderMenu *)self)->unk2DCC == 2) {
                SE(0x1003);
            } else if (((MinorFielderMenu *)self)->unk2DD8 > 0) {
                MinorFielderMenu_SetTab((u8 *)self, 1);
                SE(0x1004);
            } else {
                SE(0x1003);
            }
        }
    } else if (Input_IsDeletePressed(pad)) {
        MinorFielderMenu_QuickMove((VObjP_F01C0)self);
    } else if (Input_IsLeftPressed(pad)) {
        MinorFielderMenu_MoveLeft((VObjP_F01C0)self);
    } else if (Input_IsRightPressed(pad)) {
        MinorFielderMenu_MoveRight((VObjP_F01C0)self);
    } else if (Input_IsUpPressed(pad)) {
        MinorFielderMenu_MoveUp(self);
    } else if (Input_IsDownPressed(pad)) {
        MinorFielderMenu_MoveDown(self);
    } else if (Input_IsDataPressed(pad)) {
        if (MinorFielderMenu_GetFocusedPlayer(self) >= 0) {
            v64_F01C0(self);
        }
    }
}
#undef SE
#pragma inline_depth(smart)
#pragma dont_inline reset

/* Checks whether a fielder is currently picked up for a majors/minors move. */
BOOL MinorFielderMenu_HasPick(u8 *arg0) {
    return ((MinorFielderMenu *)arg0)->menu.menu.screen.base.task.unk4[4];
}

/* Gets which list (starters, bench, or minors) the picked-up fielder came from. */
int MinorFielderMenu_GetPickColumn(int* arg0) { return (int)((MinorFielderMenu *)arg0)->menu.menu.screen.base.task.vtbl; }

int PlayerNumberList_Clear(void *);
int PlayerNumberList_AppendByte(void *, u8 *);

#pragma cplusplus on
/* Routes the top button to the fielder lineup or pitcher screen. */
extern "C" int MinorFielderMenu_SelectOption(VObjS *arg0, s32 arg1) {
    switch (arg1) {
    case 0:
        arg0->v46(0xd, 2);
        break;
    case 1:
        arg0->v46(0xf, 2);
        break;
    }
    return 1;
}

/* Returns from the minor-league fielder screen to the fielder lineup screen. */
extern "C" int MinorFielderMenu_GoBack(VObjS *arg0) {
    arg0->v46(0xd, 2);
    return 1;
}
#pragma cplusplus reset
#pragma cplusplus on
#pragma opt_common_subs off
#pragma opt_strength_reduction off
#pragma dont_inline on
struct VF04B0 { f32 x, y; } __attribute__((aligned(16)));
struct SF04B0 { virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34(); virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44(); virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54(); virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual void vf64(); virtual void vf68(); virtual void vf6C(); virtual void vf70(); virtual void vf74(); virtual void vf78(); virtual void vf7C(); virtual void vf80(); virtual void vf84(); virtual void vf88(); virtual void vf8C(); virtual void vf90(); virtual void vf94(); virtual void vf98(); virtual void vf9C(); virtual void vfA0(); virtual void vfA4(); virtual void vfA8(); virtual void vfAC(); virtual void vfB0(); virtual void vfB4(); virtual void vfB8(); virtual void vfBC(); virtual void vfC0(); virtual void vfC4(); virtual void vfC8(); virtual void vfCC(); virtual void vfD0(); virtual void vfD4(); virtual void vfD8(); virtual s32 vfDC(); virtual void vfE0(); virtual void vfE4(); virtual void vfE8(); virtual void vfEC(); virtual void vfF0(); };
struct PF04B0 { virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34(); virtual void vf38(); virtual void vf3C(f32, f32); };
struct LF04B0 { virtual void vf08(); virtual void vf0C(); virtual void vf10(void *); virtual void *vf14(int); virtual void vf18(); virtual void vf1C(int); };
struct MF04B0 { virtual void vf08(); virtual void vf0C(); virtual void vf10(int); };
struct TF04B0 { s32 a[3]; };
extern "C" {
void Pane_SetPosXY(void *, f32, f32);
u8 *Match_GetSide(s32);
void *ScrollBar_Add(void *, f32, void *, s32, s32, s32, s32, s32, s32);
void *Input_GetButtonPicture(s32, s32);
void CursorFrame_SetStill(void *, s32);
s32 Input_IsWiiRemote(s32);
void *PlayerRow_New(void *, void *, s32, s32);
void Pane_SetRoot(void *, s32);
void Pane_SetClipping(void *, s32);
void Pane_SetRectTransformed(void *, s32);
void Pane_SetRect(void *, void *);
extern s32 lbl_1_data_187F0;
extern s32 lbl_1_data_187F4;
extern u8 lbl_1_bss_8228[];
extern u8 lbl_1_bss_8238[];
}
struct EF04B0 { u8 a[0xe0]; u8 b[0xe0]; u8 c[0xe0]; u8 d[0xe0]; u8 pad[0x24]; void *p; u8 pad2[8]; };
struct DF04B0 { u8 pad0[0x32b0]; EF04B0 e[2]; };
/* Builds the starters, bench, and minors panels, rows, scroll bars, tab icons, and cursors. */
extern "C" void MinorFielderMenu_BuildParts(u8 *self) {
    DF04B0 *me = (DF04B0 *)self;
    Match_GetSide(((SF04B0 *)self)->vfDC());
    ((MinorFielderMenu *)self)->surfBuilder32A8 = SurfBuilder_Create(0x40);
    ((MinorFielderMenu *)self)->surfBuilder32AC = SurfBuilder_Create(0x40);
    SurfBuilder_AddGroup(((MinorFielderMenu *)self)->surfBuilder32A8, FILE_env_order, 0x4004716c);
    SurfBuilder_AddGroup(((MinorFielderMenu *)self)->surfBuilder32A8, FILE_env_order, 0x40047270);
    SurfBuilder_AddFromFile(((MinorFielderMenu *)self)->surfBuilder32A8, FILE_env_order, lbl_1_data_187F0);
    SurfBuilder_AddGroup(((MinorFielderMenu *)self)->surfBuilder32AC, FILE_env_order, 0x400475f4);
    SurfBuilder_AddGroup(((MinorFielderMenu *)self)->surfBuilder32AC, FILE_env_order, 0x400476f8);
    SurfBuilder_AddFromFile(((MinorFielderMenu *)self)->surfBuilder32AC, FILE_env_order, lbl_1_data_187F4);
    VF04B0 a;
    Math_ClearVec4(&a);
    VF04B0 b;
    Math_ClearVec4(&b);
    Layout_LoadPoint(&a, FILE_env_order, 0x40046598);
    Layout_LoadPoint(&b, FILE_env_order, 0x4004659c);
    for (s32 i = 0; i < 2; i++) {
        Screen_AttachNode(me->e[i].a, (void *)Screen_GetLayer(self, 3));
        Pane_SetRoot(me->e[i].a, 0);
        Screen_AttachNode(me->e[i].d, me->e[i].a);
        Pane_SetRoot(me->e[i].d, 0);
        Picture_SetData(me->e[i].d, (void *)((s32)SurfBuilder_Build(((void **)((u8 *)&((MinorFielderMenu *)self)->surfBuilder32A8))[i], 1)));
        Screen_AttachNode(me->e[i].b, me->e[i].a);
        Pane_SetRoot(me->e[i].b, 0);
        Pane_SetRect(me->e[i].b, lbl_1_bss_8228);
        Pane_SetRectTransformed(me->e[i].b, 1);
        Pane_SetClipping(me->e[i].b, 1);
        Screen_AttachNode(me->e[i].c, me->e[i].b);
        Pane_SetRoot(me->e[i].c, 0);
        void *p = ScrollBar_Add(self, 0.125f, ((MinorFielderMenu *)self)->obj3660, 0x19, 0xa, 9, (s32)(b.y - a.y), 0, 0);
        Pane_SetRoot(fn_1_10D1C(p), 0);
        ScrollBar_SetPos(p, a.x, a.y);
        me->e[i].p = p;
    }
    ((MF04B0 *)fn_1_10D1C(me->e[0].p))->vf10(0);
    VF04B0 c;
    Math_ClearVec4(&c);
    Layout_LoadPoint(&c, FILE_env_order, 0x400465d0);
    ((MinorFielderMenu *)self)->panel30D4 = Screen_CreatePanel((void *)Screen_GetLayer(self, 2), 0);
    Pane_SetRoot(((MinorFielderMenu *)self)->panel30D4, 0);
    (((PF04B0 *)((MinorFielderMenu *)self)->panel30D4))->vf3C(159.0f, 328.0f);
    Pane_SetPosXY(((MinorFielderMenu *)self)->panel30D4, c.x, c.y);
    Screen_AttachNode(&((MinorFielderMenu *)self)->pane30E0, (void *)Screen_GetLayer(self, 9));
    Pane_SetRoot(&((MinorFielderMenu *)self)->pane30E0, 0);
    Pane_SetRect(&((MinorFielderMenu *)self)->pane30E0, lbl_1_bss_8238);
    Pane_SetRectTransformed(&((MinorFielderMenu *)self)->pane30E0, 1);
    Pane_SetClipping(&((MinorFielderMenu *)self)->pane30E0, 1);
    Screen_AttachNode(&((MinorFielderMenu *)self)->pane31C0, &((MinorFielderMenu *)self)->pane30E0);
    Pane_SetRoot(&((MinorFielderMenu *)self)->pane31C0, 0);
    VF04B0 d;
    Math_ClearVec4(&d);
    VF04B0 e;
    Math_ClearVec4(&e);
    Layout_LoadPoint(&d, FILE_env_order, 0x400465a0);
    Layout_LoadPoint(&e, FILE_env_order, 0x400465a4);
    ((MinorFielderMenu *)self)->scrollBar = ScrollBar_Add(self, 0.125f, (void *)Screen_GetLayer(self, 9), 0x19, 0xa, 9, (s32)(e.y - d.y), 0, 0);
    Pane_SetRoot(fn_1_10D1C(((MinorFielderMenu *)self)->scrollBar), 0);
    ScrollBar_SetPos(((MinorFielderMenu *)self)->scrollBar, d.x, d.y);
    VF04B0 f;
    Math_ClearVec4(&f);
    VF04B0 g;
    Math_ClearVec4(&g);
    Layout_LoadPoint(&f, FILE_env_order, 0x40046584);
    Layout_LoadPoint(&g, FILE_env_order, 0x40046588);
    for (s32 i = 0; i < 9; i++) {
        void *p = PlayerRow_New(((MinorFielderMenu *)self)->obj3470, self, 0, 1);
        Pane_SetRoot(p, 0);
        Pane_SetPosXY(p, f.x, f.y + (f32)(i * PlayerPlate_GetHeight()));
        ((LF04B0 *)(&((MinorFielderMenu *)self)->rowNodes3080))->vf10(p);
    }
    for (s32 i = 0; i < 0x10; i++) {
        void *p = PlayerRow_New(((MinorFielderMenu *)self)->obj3820, self, 0, 1);
        Pane_SetRoot(p, 0);
        Pane_SetPosXY(p, f.x, f.y + (f32)(i * PlayerPlate_GetHeight()));
        ((LF04B0 *)(&((MinorFielderMenu *)self)->rowNodes309C))->vf10(p);
    }
    for (s32 i = 0; i < 0x1e; i++) {
        void *p = PlayerRow_New(&((MinorFielderMenu *)self)->pane31C0, self, 0, 1);
        Pane_SetRoot(p, 0);
        Pane_SetPosXY(p, g.x, g.y + (f32)(i * PlayerPlate_GetHeight()));
        ((LF04B0 *)(&((MinorFielderMenu *)self)->rowNodes30B8))->vf10(p);
    }
    ((SF04B0 *)self)->vfF0();
    TF04B0 t = { { 6, 1, 1 } };
    for (s32 i = 0; i < 3; i++) {
        void *q = CursorFrame_New((void *)Screen_GetLayer(self, 0xc), t.a[i]);
        Pane_SetRoot(q, 0);
        ((LF04B0 *)(((MinorFielderMenu *)self)->cursorList))->vf10(q);
    }
    CursorFrame_SetStill(((LF04B0 *)(((MinorFielderMenu *)self)->cursorList))->vf14(1), 1);
    ((LF04B0 *)(((MinorFielderMenu *)self)->cursorList))->vf1C(0);
    VF04B0 h;
    Math_ClearVec4(&h);
    VF04B0 j;
    Math_ClearVec4(&j);
    VF04B0 k;
    Math_ClearVec4(&k);
    VF04B0 l;
    Math_ClearVec4(&l);
    if (Input_IsWiiRemote(0) == 1) {
        Layout_LoadPoint(&h, FILE_env_order, 0x400465c0);
        Layout_LoadPoint(&j, FILE_env_order, 0x400465c4);
        Layout_LoadPoint(&k, FILE_env_order, 0x400465b0);
        Layout_LoadPoint(&l, FILE_env_order, 0x400465b4);
    } else {
        Layout_LoadPoint(&h, FILE_env_order, 0x400465b8);
        Layout_LoadPoint(&j, FILE_env_order, 0x400465bc);
        Layout_LoadPoint(&k, FILE_env_order, 0x400465a8);
        Layout_LoadPoint(&l, FILE_env_order, 0x400465ac);
    }
    Screen_AttachNode(&((MinorFielderMenu *)self)->picture2E80, (void *)Screen_GetLayer(self, 0xa));
    Pane_SetRoot(&((MinorFielderMenu *)self)->picture2E80, 0);
    Picture_SetData(&((MinorFielderMenu *)self)->picture2E80, (void *)Input_GetButtonPicture(4, 0));
    Pane_SetPosXY(&((MinorFielderMenu *)self)->picture2E80, h.x, h.y);
    Screen_AttachNode(&((MinorFielderMenu *)self)->picture2F80, (void *)Screen_GetLayer(self, 0xa));
    Pane_SetRoot(&((MinorFielderMenu *)self)->picture2F80, 0);
    Picture_SetData(&((MinorFielderMenu *)self)->picture2F80, (void *)Input_GetButtonPicture(5, 0));
    Pane_SetPosXY(&((MinorFielderMenu *)self)->picture2F80, j.x, j.y);
    ((MinorFielderMenu *)self)->panel2E70 = Screen_CreateButtonIcon((void *)Screen_GetLayer(self, 0xa), 0);
    ((MinorFielderMenu *)self)->panel2E74 = Screen_CreateButtonIcon((void *)Screen_GetLayer(self, 0xa), 1);
    Pane_SetRoot(((MinorFielderMenu *)self)->panel2E70, 0);
    Pane_SetRoot(((MinorFielderMenu *)self)->panel2E74, 0);
    Pane_SetPosXY(((MinorFielderMenu *)self)->panel2E70, k.x, k.y);
    Pane_SetPosXY(((MinorFielderMenu *)self)->panel2E74, l.x, l.y);
}
#pragma dont_inline reset
#pragma cplusplus reset

#pragma ppc_iro_level 0
#pragma c99 on
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) VecF0CEC;
typedef struct { s32 id[2]; } IdsF0CEC;
const f32 lbl_1_rodata_EAC0[2] = { 0.0f, 1.0f };
/* Builds the two top navigation buttons (Fielders and Pitchers). */
void MinorFielderMenu_BuildTopButtons(u8 *obj) {
    VecF0CEC v[2];
    s32 i;
    Math_ClearVec4(&v[0]);
    Math_ClearVec4(&v[1]);
    Layout_LoadPoint(&v[0], FILE_env_order, 0x400465C8);
    Layout_LoadPoint(&v[1], FILE_env_order, 0x400465CC);
    IdsF0CEC ids = { { 0, 2 } };
    for (i = 0; i < 2; i++) {
        Screen_AttachNode(obj + OFFSET_OF(MinorFielderMenu, unk2B40) + i * 0x100, (void *)Screen_GetLayer(obj, 0xC));
        Pane_SetRoot(obj + OFFSET_OF(MinorFielderMenu, unk2B40) + i * 0x100, 0);
        Picture_SetData(obj + OFFSET_OF(MinorFielderMenu, unk2B40) + i * 0x100, (void *)LineupMenu_GetButtonPicture(ids.id[i]));
        Pane_SetPosXY(obj + OFFSET_OF(MinorFielderMenu, unk2B40) + i * 0x100, v[i].x, v[i].y);
    }
    ListCursor_InitLine(&((MinorFielderMenu *)obj)->cursor, 2, 1, 0);
}
#pragma c99 reset
#pragma ppc_iro_level reset
#pragma use_lmw_stmw on
#pragma cplusplus on
class F11E8Obj;
extern "C" F11E8Obj *PlayerRow_GetPlate(void *);
extern "C" void *PlayerRow_GetFormIcon(void *);
extern "C" void PlayerPlate_SetNumberVisible(void *, s32);
extern "C" void MinorFielderMenu_FillRow(VObjI *, F11E8Obj *, void *);
extern "C" int MinorFielderMenu_GetFreeMajorSlots(VObj *);
extern "C" s32 MinorFielderMenu_GetSendableFielders(VObjI *);
extern "C" void MinorFielderMenu_ScrollBenchUp(ObjF25A8 *);
extern "C" void MinorFielderMenu_ScrollMinorsUp(ObjF25A8 *);
class ObjF0E14 {
public:
    virtual void m0(); virtual void m1(); virtual void vf10(s32); virtual void m3(); virtual void m4();
    virtual void m5(); virtual void m6(); virtual void m7(); virtual void m8(); virtual void m9();
    virtual void m10(); virtual void m11(); virtual void m12(); virtual void m13(); virtual void m14();
    virtual void m15(); virtual void m16(); virtual void vf4C(s32, s32, s32);
};
class ListF0E14 {
public:
    virtual void m0(); virtual void m1(); virtual void m2(); virtual ObjF0E14 *get(s32); virtual void m4();
    virtual void reset(s32);
    u8 pad[0x18];
};
extern "C" u8 *Match_GetSide(s32);
extern "C" u8 Match_CountTeamBench(u8 *);
extern "C" s32 Match_CountTeamMinorFielders(s32);
extern "C" s32 Lineup_CountStarters(s32);
extern "C" void *Match_GetRowPlayerRecord(s32, u8);
extern "C" u8 Match_GetRowPlayerIndex(void *, u8);
extern "C" u32 Match_GetBenchPlayerIndex(s32, s32);
extern "C" u32 Match_GetMinorFielderIndex(u8 *, s32);
extern "C" u8 *Lineup_GetRow(s32, s16);
extern "C" void PlayerPlate_SetNumber(void *, s32);
#pragma cplusplus reset
u8 Player_GetMainPosition(void *);
int PlayerNumberList_ClearAll(void *arg0);
int PlayerNumberList_Add(void *arg0, u8 *arg1);
#pragma cplusplus on
struct SelfF0E14 {
    u8 pad0[0x2dd4];
    s32 n2dd4;
    s32 n2dd8;
    s32 n2ddc;
    u8 pad1[0x3080 - 0x2de0];
    ListF0E14 a;
    ListF0E14 b;
    ListF0E14 c;
    u8 pad2[0x32a0 - 0x30d4];
    s32 n32a0;
    void *p32a4;
    u8 pad3[0x3a04 - 0x32a8];
    void *p3a04;
    u8 pad4[8];
    s32 n3a10;
    u8 h3a14[0x10];
};
/* Populates the starters, bench, and minors fielder lists and adds open roster slot rows. */
extern "C" void MinorFielderMenu_FillLists(VObj *obj) {
    SelfF0E14 *self = (SelfF0E14 *)obj;
    s32 p;
    s32 cnt;
    p = (s32)Match_GetSide(((VObjI *)obj)->v53());
    self->a.reset(0);
    self->b.reset(0);
    self->c.reset(0);
    self->n2dd8 = (u8)Match_CountTeamBench((u8 *)p);
    self->n2ddc = (u8)Match_CountTeamMinorFielders(p);
    self->n2dd4 = 0;
    PlayerNumberList_ClearAll(self->h3a14);
    s32 n = Lineup_CountStarters(p) & 0xFF;
    cnt = 0;
    for (s32 i = 0; i < n; i++) {
        if (Lineup_GetRow((u8)obj->v53(), i)[2] != 1 && Player_GetMainPosition(Match_GetRowPlayerRecord(p, i)) != 1) {
            u8 c = Match_GetRowPlayerIndex((void *)p, i);
            MinorFielderMenu_FillRow((VObjI *)obj, (F11E8Obj *)self->a.get(cnt), (void *)c);
            PlayerNumberList_Add(self->h3a14, &c);
            cnt++;
        }
    }
    self->n2dd4 = cnt;
    for (s32 i = 0; i < self->n2dd8; i++) {
        cnt = Match_GetBenchPlayerIndex(p, i);
        MinorFielderMenu_FillRow((VObjI *)obj, (F11E8Obj *)self->b.get(i), (void *)(u8)cnt);
    }
    cnt = MinorFielderMenu_GetFreeMajorSlots(obj);
    if (cnt > 0) {
        ObjF0E14 *o = self->b.get(self->n2dd8);
        o->vf10(1);
        ((ObjF0E14 *)PlayerRow_GetPlate(o))->vf4C(0, 0x10, 6);
        PlayerPlate_SetNumberVisible(PlayerRow_GetPlate(o), 1);
        PlayerPlate_SetNumber(PlayerRow_GetPlate(o), cnt);
        FormIcon_SetPicture(PlayerRow_GetFormIcon(o), 7);
        self->n2dd8++;
    }
    for (s32 i = 0; i < self->n2ddc; i++) {
        cnt = Match_GetMinorFielderIndex((u8 *)p, i);
        MinorFielderMenu_FillRow((VObjI *)obj, (F11E8Obj *)self->c.get(i), (void *)(u8)cnt);
    }
    cnt = MinorFielderMenu_GetSendableFielders((VObjI *)obj);
    if (cnt > 0) {
        ObjF0E14 *o = self->c.get(self->n2ddc);
        o->vf10(1);
        ((ObjF0E14 *)PlayerRow_GetPlate(o))->vf4C(0, 0x10, 6);
        PlayerPlate_SetNumberVisible(PlayerRow_GetPlate(o), 1);
        PlayerPlate_SetNumber(PlayerRow_GetPlate(o), cnt);
        FormIcon_SetPicture(PlayerRow_GetFormIcon(o), 7);
        self->n2ddc++;
    }
    ScrollBar_SetCount(self->p3a04, self->n2dd8);
    ScrollBar_SetCount(self->p32a4, self->n2ddc);
    if (self->n32a0 > 0 && self->n2ddc - self->n32a0 < 10) {
        MinorFielderMenu_ScrollMinorsUp((ObjF25A8 *)obj);
    }
    if (self->n3a10 == 1) {
        s32 v = *(s32 *)((u8 *)obj + self->n3a10 * 0x3b0 + 0x3650);
        if (v > 0 && self->n2dd8 - v < 10) {
            MinorFielderMenu_ScrollBenchUp((ObjF25A8 *)obj);
        }
    }
}
#pragma cplusplus reset
#pragma use_lmw_stmw reset

/* Empties a player-number list. */
int PlayerNumberList_ClearAll(void *arg0) {
    return PlayerNumberList_Clear(arg0);
}

/* Appends one player index byte to a player-number list. */
int PlayerNumberList_Add(void *arg0, u8 *arg1) {
    return PlayerNumberList_AppendByte(arg0, arg1);
}

#pragma cplusplus on
class F11E8Obj {
public:
    virtual void m0(); virtual void m1(); virtual void vf10(s32); virtual void m3(); virtual void m4();
    virtual void m5(); virtual void m6(); virtual void m7(); virtual void m8(); virtual void m9();
    virtual void m10(); virtual void m11(); virtual void m12(); virtual void m13(); virtual void m14();
    virtual void vf44(void *);
};
extern "C" u8 *Match_GetSide(s32);
extern "C" void *Match_GetPlayerRecord(s32, void *);
extern "C" s32 Match_GetPlayerForm(s32, void *);
/* Displays a fielder's name and condition icon in a list row. */
extern "C" void MinorFielderMenu_FillRow(VObjI *arg0, F11E8Obj *arg1, void *arg2) {
    s32 p = (s32)Match_GetSide(arg0->v53());
    arg1->vf10(1);
    void *b = Match_GetPlayerRecord(p, arg2);
    PlayerRow_GetPlate(arg1)->vf44(b);
    PlayerPlate_SetNumberVisible(PlayerRow_GetPlate(arg1), 0);
    u8 c = Match_GetPlayerForm(p, arg2);
    FormIcon_SetForm(PlayerRow_GetFormIcon(arg1), c);
}
#pragma cplusplus reset
int MinorFielderMenu_GetPickIndex(int *arg0);
void MinorFielderMenu_RefreshCards(u8 *arg0);
void Pane_SetPosXY(void *, f32, f32);
#pragma cplusplus on
class ObjF12B8 {
public:
    virtual void m0(); virtual void m1(); virtual void vf10(s32);
};
class ListF12B8 {
public:
    virtual void m0(); virtual void m1(); virtual void m2(); virtual ObjF12B8 *get(s32); virtual void m4();
    virtual void reset(s32);
    u8 pad[0x18];
};
struct VecF12B8 { f32 x, y, z, w; } __attribute__((aligned(16)));
class F11E8Obj;
extern "C" VecF12B8 Pane_GetWorldPos(void *);
extern "C" void CursorFrame_SetSizeKind(void *, s32);
struct SelfF12B8 {
    u8 pad0[0x2b40];
    u8 tbl[0x200];
    ListF12B8 list;
    u8 h2d5c[0x2dc8 - 0x2d5c];
    s32 state;
    s32 kind;
    s32 n2dd0;
    u8 pad1[0x2de0 - 0x2dd4];
    u8 h2de0[0x3080 - 0x2de0];
    ListF12B8 a;
    ListF12B8 b;
    ListF12B8 c;
    u8 pad2[0x32a0 - 0x30d4];
    s32 n32a0;
    u8 pad3[0x3a00 - 0x32a4];
    s32 n3a00;
    u8 pad4[0xc];
    s32 n3a10;
};
/* Positions the cursor and held-selection frames across the majors and minors lists. */
extern "C" void MinorFielderMenu_DrawCursor(SelfF12B8 *self) {
    VecF12B8 v;
    ((void (*)(VecF12B8 *))Math_ClearVec4)(&v);
    self->list.reset(0);
    if (self->state == 0) {
        ObjF12B8 *o = self->list.get(0);
        o->vf10(1);
        Math_CopyVec4_F118(&v, &Pane_GetWorldPos(self->tbl + (ListCursor_GetIndex(self->h2d5c) << 8)));
        ((void (*)(void *, f32, f32))Pane_SetPosXY)(o, v.x, v.y);
    } else if (self->state == 1) {
        if (((BOOL (*)(u8 *))MinorFielderMenu_HasPick)(self->h2de0)) {
            s32 flag = 1;
            if (((int (*)(int *))MinorFielderMenu_GetPickColumn)((int *)self->h2de0) == 0) {
                Math_CopyVec4_F118(&v, &Pane_GetWorldPos(PlayerRow_GetPlate(self->a.get(MinorFielderMenu_GetPickIndex((int *)self->h2de0)))));
                if (self->n3a10 == 1) flag = 0;
            } else if (((int (*)(int *))MinorFielderMenu_GetPickColumn)((int *)self->h2de0) == 1) {
                Math_CopyVec4_F118(&v, &Pane_GetWorldPos(PlayerRow_GetPlate(self->b.get(MinorFielderMenu_GetPickIndex((int *)self->h2de0)))));
                if (self->n3a10 == 0) flag = 0;
            } else if (((int (*)(int *))MinorFielderMenu_GetPickColumn)((int *)self->h2de0) == 2) {
                Math_CopyVec4_F118(&v, &Pane_GetWorldPos(PlayerRow_GetPlate(self->c.get(MinorFielderMenu_GetPickIndex((int *)self->h2de0)))));
            }
            self->list.get(1)->vf10(flag);
            CursorFrame_SetSizeKind(self->list.get(1), 4);
            ((void (*)(void *, f32, f32))Pane_SetPosXY)(self->list.get(1), v.x, v.y);
        }
        if (self->kind == 0) {
            Math_CopyVec4_F118(&v, &Pane_GetWorldPos(PlayerRow_GetPlate(self->a.get(self->n2dd0))));
        } else if (self->kind == 1) {
            Math_CopyVec4_F118(&v, &Pane_GetWorldPos(PlayerRow_GetPlate(self->b.get(self->n2dd0 + self->n3a00))));
        } else if (self->kind == 2) {
            Math_CopyVec4_F118(&v, &Pane_GetWorldPos(PlayerRow_GetPlate(self->c.get(self->n2dd0 + self->n32a0))));
        }
        self->list.get(2)->vf10(1);
        CursorFrame_SetSizeKind(self->list.get(2), 4);
        ((void (*)(void *, f32, f32))Pane_SetPosXY)(self->list.get(2), v.x, v.y);
    }
    MinorFielderMenu_RefreshCards((u8 *)self);
}
#pragma cplusplus reset

/* Gets the row index of the picked-up fielder. */
int MinorFielderMenu_GetPickIndex(int* arg0) { return arg0[1]; }

void LineupMenu_SetCardVisible(void *, s32, s32);
s32 MinorFielderMenu_GetFocusedPlayer(void *);
s32 MinorFielderMenu_GetPickedPlayer(void *);
void LineupMenu_ShowCardPlayer(void *, s32, u8);
void LineupMenu_ShowSheetPlayer(void *, u8);
#pragma dont_inline on
/* Updates the player cards and player sheet for the highlighted and picked fielders. */
void MinorFielderMenu_RefreshCards(u8 *arg0) {
    s32 index;
    LineupMenu_SetCardVisible(arg0, 0, 0);
    LineupMenu_SetCardVisible(arg0, 1, 0);
    if (((MinorFielderMenu *)arg0)->unk2DC8 == 1) {
        index = MinorFielderMenu_GetFocusedPlayer(arg0);
        if (index >= 0) {
            LineupMenu_SetCardVisible(arg0, 0, 1);
            LineupMenu_ShowCardPlayer(arg0, 0, (u8)index);
            LineupMenu_ShowSheetPlayer(arg0, (u8)index);
        }
        if (MinorFielderMenu_HasPick(((MinorFielderMenu *)arg0)->minorFielderMenu)) {
            index = MinorFielderMenu_GetPickedPlayer(arg0);
            if (index >= 0) {
                LineupMenu_SetCardVisible(arg0, 1, 1);
                LineupMenu_ShowCardPlayer(arg0, 1, (u8)index);
            }
        }
    }
}
#pragma cplusplus on
struct VF1C64 { virtual void p0(); virtual void p1(); virtual void v10(s32); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7(); virtual void p8(); virtual void p9(); virtual void p10(); virtual void p11(); virtual void p12(); virtual void p13(); virtual void p14(); virtual void p15(); virtual void p16(); virtual void p17(); virtual void p18(); virtual void p19(); virtual void p20(); virtual void p21(); virtual void p22(); virtual void p23(); virtual void p24(); virtual void p25(); virtual void p26(); virtual void p27(); virtual void p28(); virtual void p29(); virtual void p30(); virtual void p31(); virtual void p32(); virtual void p33(); virtual void p34(); virtual void p35(); virtual void p36(); virtual void p37(); virtual void p38(); virtual void p39(); virtual void p40(); virtual void p41(); virtual void p42(); virtual void p43(); virtual void p44(); virtual void p45(); virtual void p46(); virtual void p47(); virtual void p48(); virtual void p49(); virtual void p50(); virtual void p51(); virtual void p52(); virtual s32 vDC(); virtual void p54(); virtual void p55(); virtual void vE8(); virtual void vEC(); };
extern "C" u8 *Match_GetSide(s32);
extern "C" BOOL MinorFielderMenu_HasPick(u8 *arg0);
extern "C" void MinorFielderMenu_ClearPick(void *arg0);
extern "C" void MinorFielderMenu_SetPick(void *arg0, s32 arg1, s32 arg2);
extern "C" void MinorFielderMenu_ClampStarterRow(void *arg0);
extern "C" void MinorFielderMenu_ClampBenchRow(void *arg0);
extern "C" void MinorFielderMenu_ClampMinorsRow(void *arg0);
struct VObj;
extern "C" int MinorFielderMenu_ApplyMove(VObj *);

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void MinorFielderMenu_ClampStarterRow(void *arg0);
struct VF1754 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); };
extern "C" void MinorFielderMenu_ScrollBenchUp(ObjF25A8 *);
extern "C" void MinorFielderMenu_ScrollMinorsUp(ObjF25A8 *);
/* Moves the cursor up in the starters, bench, or minors list, scrolling when needed. */
extern "C" void MinorFielderMenu_MoveUp(u8 *obj) {
    s32 st = ((MinorFielderMenu *)obj)->unk2DCC;
    s32 n = ((MinorFielderMenu *)obj)->unk2DD0;
    if (st == 0) {
        if (n > 0) {
            ((MinorFielderMenu *)obj)->unk2DD0 -= 1;
        } else if (MinorFielderMenu_HasPick(((MinorFielderMenu *)obj)->minorFielderMenu)) {
            ((MinorFielderMenu *)obj)->unk2DD0 = ((MinorFielderMenu *)obj)->unk2DD4 - 1;
            MinorFielderMenu_ClampStarterRow(obj);
        } else {
            ((MinorFielderMenu *)obj)->unk2DC8 = 0;
            ListCursor_SetIndex(&((MinorFielderMenu *)obj)->cursor, 0);
        }
    } else if (st == 1) {
        if (((MinorFielderMenu *)obj)->unk3A00 > 0 && n == 1) {
            MinorFielderMenu_ScrollBenchUp((ObjF25A8 *)obj);
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
            return;
        }
        if (n > 0) {
            ((MinorFielderMenu *)obj)->unk2DD0 -= 1;
        } else if (MinorFielderMenu_HasPick(((MinorFielderMenu *)obj)->minorFielderMenu)) {
            ((MinorFielderMenu *)obj)->unk2DD0 = ((MinorFielderMenu *)obj)->unk2DD8 - 1;
            MinorFielderMenu_ClampBenchRow(obj);
        } else {
            ((MinorFielderMenu *)obj)->unk2DC8 = 0;
            ListCursor_SetIndex(&((MinorFielderMenu *)obj)->cursor, 0);
        }
    } else if (st == 2) {
        if (((MinorFielderMenu *)obj)->unk32A0 > 0 && n == 1) {
            MinorFielderMenu_ScrollMinorsUp((ObjF25A8 *)obj);
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
            return;
        }
        if (n > 0) {
            ((MinorFielderMenu *)obj)->unk2DD0 -= 1;
        } else if (MinorFielderMenu_HasPick(((MinorFielderMenu *)obj)->minorFielderMenu)) {
            ((MinorFielderMenu *)obj)->unk2DD0 = ((MinorFielderMenu *)obj)->unk2DDC - 1;
            MinorFielderMenu_ClampMinorsRow(obj);
        } else {
            ((MinorFielderMenu *)obj)->unk2DC8 = 0;
            ListCursor_SetIndex(&((MinorFielderMenu *)obj)->cursor, 1);
        }
    }
    if (n != ((MinorFielderMenu *)obj)->unk2DD0 || ((MinorFielderMenu *)obj)->unk2DC8 == 0) {
        ((VF1754 *)obj)->v57();
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    }
}
#pragma cplusplus reset
#pragma cplusplus on
extern "C" void MinorFielderMenu_ClampStarterRow(void *arg0);
struct VF192C { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); };
extern "C" void MinorFielderMenu_ScrollBenchDown(ObjF25A8 *);
extern "C" void MinorFielderMenu_ScrollMinorsDown(ObjF25A8 *);
/* Moves the cursor down in the starters, bench, or minors list, scrolling when needed. */
extern "C" void MinorFielderMenu_MoveDown(u8 *obj) {
    s32 st = ((MinorFielderMenu *)obj)->unk2DCC;
    s32 n = ((MinorFielderMenu *)obj)->unk2DD0;
    if (st == 0) {
        if (n < ((MinorFielderMenu *)obj)->unk2DD4 - 1) {
            ((MinorFielderMenu *)obj)->unk2DD0 = n + 1;
        } else if (MinorFielderMenu_HasPick(((MinorFielderMenu *)obj)->minorFielderMenu)) {
            ((MinorFielderMenu *)obj)->unk2DD0 = 0;
            MinorFielderMenu_ClampStarterRow(obj);
        } else {
            ((MinorFielderMenu *)obj)->unk2DC8 = 0;
            ListCursor_SetIndex(&((MinorFielderMenu *)obj)->cursor, 0);
        }
    } else if (st == 1) {
        if (((MinorFielderMenu *)obj)->unk3A00 + 10 < ((MinorFielderMenu *)obj)->unk2DD8 && n == 8) {
            MinorFielderMenu_ScrollBenchDown((ObjF25A8 *)obj);
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
            return;
        }
        if (n + ((MinorFielderMenu *)obj)->unk3A00 < ((MinorFielderMenu *)obj)->unk2DD8 - 1) {
            ((MinorFielderMenu *)obj)->unk2DD0 += 1;
        } else if (MinorFielderMenu_HasPick(((MinorFielderMenu *)obj)->minorFielderMenu)) {
            ((MinorFielderMenu *)obj)->unk2DD0 = 0;
            MinorFielderMenu_ClampBenchRow(obj);
        } else {
            ((MinorFielderMenu *)obj)->unk2DC8 = 0;
            ListCursor_SetIndex(&((MinorFielderMenu *)obj)->cursor, 0);
        }
    } else if (st == 2) {
        if (((MinorFielderMenu *)obj)->unk32A0 + 10 < ((MinorFielderMenu *)obj)->unk2DDC && n == 8) {
            MinorFielderMenu_ScrollMinorsDown((ObjF25A8 *)obj);
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
            return;
        }
        if (n + ((MinorFielderMenu *)obj)->unk32A0 < ((MinorFielderMenu *)obj)->unk2DDC - 1) {
            ((MinorFielderMenu *)obj)->unk2DD0 += 1;
        } else if (MinorFielderMenu_HasPick(((MinorFielderMenu *)obj)->minorFielderMenu)) {
            ((MinorFielderMenu *)obj)->unk2DD0 = 0;
            MinorFielderMenu_ClampMinorsRow(obj);
        } else {
            ((MinorFielderMenu *)obj)->unk2DC8 = 0;
            ListCursor_SetIndex(&((MinorFielderMenu *)obj)->cursor, 1);
        }
    }
    if (n != ((MinorFielderMenu *)obj)->unk2DD0 || ((MinorFielderMenu *)obj)->unk2DC8 == 0) {
        ((VF192C *)obj)->v57();
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    }
}
#pragma cplusplus reset

void MinorFielderMenu_ClampMinorsRow(void *);
void MinorFielderMenu_ClampStarterRow(void *);
void MinorFielderMenu_ClampBenchRow(void *);
void ListCursor_SetIndex(void *, s32);
u8 Lineup_GetActiveCount(u8);
#pragma dont_inline on
#pragma cplusplus on
/* Moves the cursor from the major-league list to the minor-league fielder list. */
extern "C" void MinorFielderMenu_MoveRight(VObj *arg0) {
    int old = arg0->unk2DCC;
    if (MinorFielderMenu_HasPick(arg0->unk2DE0) == 0 && arg0->unk2DDC != 0) {
        switch (arg0->unk2DCC) {
        case 0:
        case 1:
            arg0->unk2DCC = 2;
            MinorFielderMenu_ClampMinorsRow(arg0);
            break;
        }
        if (old != arg0->unk2DCC) {
            arg0->v57();
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    }
}

/* Moves the cursor from the minor-league list back to the active major-league tab. */
extern "C" void MinorFielderMenu_MoveLeft(VObj *arg0) {
    int old = arg0->unk2DCC;
    if (MinorFielderMenu_HasPick(arg0->unk2DE0) == 0) {
        if (arg0->unk2DCC == 2) {
            if (arg0->unk3A10 == 0) {
                arg0->unk2DCC = 0;
                MinorFielderMenu_ClampStarterRow(arg0);
            } else {
                arg0->unk2DCC = 1;
                MinorFielderMenu_ClampBenchRow(arg0);
            }
        }
        if (old != arg0->unk2DCC) {
            arg0->v57();
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    }
}

/* Picks up a fielder or completes a swap, call-up, or send-down with the other list. */
extern "C" void MinorFielderMenu_PressAccept(u8 *obj) {
    Match_GetSide(((VF1C64 *)obj)->vDC());
    if (MinorFielderMenu_HasPick(((MinorFielderMenu *)obj)->minorFielderMenu)) {
        if (MinorFielderMenu_ApplyMove((VObj *)obj)) {
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
            ((VF1C64 *)obj)->vE8();
            switch (((MinorFielderMenu *)obj)->unk2DCC) {
            case 0:
                MinorFielderMenu_ClampStarterRow(obj);
                break;
            case 1:
                MinorFielderMenu_ClampBenchRow(obj);
                break;
            case 2:
                MinorFielderMenu_ClampMinorsRow(obj);
                break;
            }
            MinorFielderMenu_ClearPick(obj + OFFSET_OF(MinorFielderMenu, minorFielderMenu));
        } else {
            Sound_PlayEffect(Engine_GetSound(), 0x1003);
            return;
        }
    } else {
        s32 kind;
        s32 sum = 0;
        if (((MinorFielderMenu *)obj)->unk2DCC == 0) {
            if (((MinorFielderMenu *)obj)->unk2DDC == 0) {
                Sound_PlayEffect(Engine_GetSound(), 0x1003);
                return;
            }
            sum = ((MinorFielderMenu *)obj)->unk2DD0 + ((MinorFielderMenu *)obj)->unk3650;
            kind = 0;
            ((MinorFielderMenu *)obj)->unk2DCC = 2;
            ((MinorFielderMenu *)obj)->unk2DD0 = 0;
            MinorFielderMenu_ClampMinorsRow(obj);
        } else if (((MinorFielderMenu *)obj)->unk2DCC == 1) {
            if (((MinorFielderMenu *)obj)->unk2DDC == 0) {
                Sound_PlayEffect(Engine_GetSound(), 0x1003);
                return;
            }
            sum = ((MinorFielderMenu *)obj)->unk2DD0 + ((MinorFielderMenu *)obj)->unk3A00;
            ((MinorFielderMenu *)obj)->unk2DCC = 2;
            kind = 1;
            ((MinorFielderMenu *)obj)->unk2DD0 = 0;
            MinorFielderMenu_ClampMinorsRow(obj);
        } else if (((MinorFielderMenu *)obj)->unk2DCC == 2) {
            kind = 2;
            sum = ((MinorFielderMenu *)obj)->unk2DD0 + ((MinorFielderMenu *)obj)->unk32A0;
            if (((MinorFielderMenu *)obj)->unk3A10 == 0) {
                ((MinorFielderMenu *)obj)->unk2DCC = 0;
                ((MinorFielderMenu *)obj)->unk2DD0 = 0;
                MinorFielderMenu_ClampStarterRow(obj);
            } else {
                ((MinorFielderMenu *)obj)->unk2DCC = 1;
                ((MinorFielderMenu *)obj)->unk2DD0 = 0;
                MinorFielderMenu_ClampBenchRow(obj);
            }
        }
        MinorFielderMenu_SetPick(obj + OFFSET_OF(MinorFielderMenu, minorFielderMenu), sum, kind);
        Sound_PlayEffect(Engine_GetSound(), 0x100A);
    }
    ((VF1C64 *)obj)->vEC();
}

#pragma cplusplus reset
/* Clears the picked-up fielder selection. */
void MinorFielderMenu_ClearPick(void *arg0) {
    *(s32 *)((u8 *)((MinorFielderMenu *)arg0) + 0x4) = 0;
    ((MinorFielderMenu *)arg0)->menu.menu.screen.base.task.unk4[4] = 0;
}

/* Stores the picked-up fielder's list and row index. */
void MinorFielderMenu_SetPick(void *arg0, s32 arg1, s32 arg2) {
    *(s32 *)((u8 *)((MinorFielderMenu *)arg0) + 0x4) = arg1;
    *(s32 *)&((MinorFielderMenu *)arg0)->menu.menu.screen.base.task.vtbl = arg2;
    ((MinorFielderMenu *)arg0)->menu.menu.screen.base.task.unk4[4] = 1;
}
#pragma cplusplus on

/* Drops the picked-up fielder or returns focus to the top buttons. */
extern "C" void MinorFielderMenu_PressCancel(VObj *arg0) {
    if (MinorFielderMenu_HasPick(arg0->unk2DE0)) {
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
        MinorFielderMenu_ClearPick(arg0->unk2DE0);
    } else {
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
        arg0->unk2DC8 = 0;
        ListCursor_SetIndex(arg0->unk2D5C, 0);
    }
    arg0->v57();
}

#pragma cplusplus on
extern "C" int MinorFielderMenu_ApplyMove(VObj *);
extern "C" int MinorFielderMenu_GetFreeMajorSlots(VObj *);
extern "C" s32 MinorFielderMenu_GetSendableFielders(VObjI *);
/* Immediately calls up or sends down the highlighted fielder if an open roster slot is available. */
extern "C" void MinorFielderMenu_QuickMove(VObj *arg0) {
    if (MinorFielderMenu_HasPick(arg0->unk2DE0)) {
        Sound_PlayEffect(Engine_GetSound(), 0x1003);
        return;
    }
    if (arg0->unk2DCC == 1) {
        if (MinorFielderMenu_GetSendableFielders((VObjI *)arg0) > 0) {
            MinorFielderMenu_SetPick(arg0->unk2DE0, arg0->unk2DDC, 2);
        }
    } else if (arg0->unk2DCC == 2) {
        if (MinorFielderMenu_GetFreeMajorSlots(arg0) > 0 && arg0->unk3A10 == 1) {
            MinorFielderMenu_SetPick(arg0->unk2DE0, arg0->unk2DD8, 1);
        }
    }
    if (MinorFielderMenu_HasPick(arg0->unk2DE0)) {
        if (MinorFielderMenu_ApplyMove(arg0)) {
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
            arg0->s56();
            switch (arg0->unk2DCC) {
            case 0:
                MinorFielderMenu_ClampStarterRow(arg0);
                break;
            case 1:
                MinorFielderMenu_ClampBenchRow(arg0);
                break;
            case 2:
                MinorFielderMenu_ClampMinorsRow(arg0);
                break;
            }
            MinorFielderMenu_ClearPick(arg0->unk2DE0);
        } else {
            Sound_PlayEffect(Engine_GetSound(), 0x1003);
            MinorFielderMenu_ClearPick(arg0->unk2DE0);
        }
    } else {
        Sound_PlayEffect(Engine_GetSound(), 0x1003);
    }
    arg0->v57();
}
#pragma cplusplus reset

/* Gets how many empty spots remain on the 25-man major-league roster. */
extern "C" int MinorFielderMenu_GetFreeMajorSlots(VObj *arg0) {
    return 0x19 - Lineup_GetActiveCount(arg0->v53());
}

#pragma cplusplus on
/* Gets how many major-league fielders can be sent down while keeping at least nine. */
extern "C" s32 MinorFielderMenu_GetSendableFielders(VObjI *arg0) {
    extern u8 Match_GetStarterCount(void);
    extern u8 Match_GetBenchCount(int);
    extern void *Lineup_GetPlayerInRow(s32, s16);
    extern u8 Player_GetMainPosition(void *);
    s32 n = 0;
    s32 i;
    s32 cnt;
    for (i = 0; (arg0->v53(), cnt = Match_GetStarterCount(), i < cnt); i++) {
        if (Player_GetMainPosition(*(void **)((char *)Lineup_GetPlayerInRow((u8)arg0->v53(), i) + 0xC)) != 1) {
            n++;
        }
    }
    return n + Match_GetBenchCount(arg0->v53()) - 9;
}
#pragma cplusplus on
struct VF2190 { virtual void p0(); virtual void p1(); virtual void v10(s32); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7(); virtual void p8(); virtual void p9(); virtual void p10(); virtual void p11(); virtual void p12(); virtual void p13(); virtual void p14(); virtual void p15(); virtual void p16(); virtual void p17(); virtual void p18(); virtual void p19(); virtual void p20(); virtual void p21(); virtual void p22(); virtual void p23(); virtual void p24(); virtual void p25(); virtual void p26(); virtual void p27(); virtual void p28(); virtual void p29(); virtual void p30(); virtual void p31(); virtual void p32(); virtual void p33(); virtual void p34(); virtual void p35(); virtual void p36(); virtual void p37(); virtual void p38(); virtual void p39(); virtual void p40(); virtual void p41(); virtual void p42(); virtual void p43(); virtual void p44(); virtual void p45(); virtual void p46(); virtual void p47(); virtual void p48(); virtual void p49(); virtual void p50(); virtual void p51(); virtual void p52(); virtual s32 vDC(); virtual void p54(); virtual void p55(); virtual void vE8(); virtual void vEC(); };
extern "C" void MinorFielderMenu_ClampStarterRow(void *arg0);
extern "C" void MinorFielderMenu_ClampBenchRow(void *arg0);
struct VObj;
extern "C" void MinorFielderMenu_ResetTabScroll(VObj *arg0);
#define S(o) (*(s32 *)(obj + o))
#define M(o) ((VF2190 *)(obj + o))
#define P(o) (*(VF2190 **)(obj + o))
/* Switches the left panel between the Starting Lineup and Bench tabs. */
extern "C" void MinorFielderMenu_SetTab(u8 *arg0, s32 mode) {
    u8 *obj = arg0;
    if (mode == 0) {
        if (S(0x2DD4) == 0) {
            return;
        }
        M(0x32B0)->v10(1);
        M(0x3660)->v10(0);
        if (S(0x2DCC) == 1) {
            S(0x2DCC) = 0;
            MinorFielderMenu_ClampStarterRow(obj);
        }
    } else if (mode == 1) {
        M(0x32B0)->v10(0);
        M(0x3660)->v10(1);
        if (S(0x2DCC) == 0) {
            S(0x2DCC) = 1;
            MinorFielderMenu_ClampBenchRow(obj);
        }
    }
    S(0x3A10) = mode;
    MinorFielderMenu_ResetTabScroll((VObj *)obj);
    ((VF2190 *)obj)->vEC();
    if (S(0x3A10) == 1 && S(0x2DD8) >= 10) {
        ScrollBar_SetPosition((void *)S(0x3A04), 9, 1);
    }
    M(0x2E80)->v10(0);
    M(0x2F80)->v10(0);
    P(0x2E70)->v10(0);
    P(0x2E74)->v10(0);
    if (S(0x3A10) == 0) {
        if (S(0x2DD8) > 0) {
            M(0x2F80)->v10(1);
            P(0x2E74)->v10(1);
        }
    } else if (S(0x3A10) == 1) {
        if (S(0x2DD4) > 0) {
            M(0x2E80)->v10(1);
            P(0x2E70)->v10(1);
        }
    }
}
#undef S
#undef M
#undef P
#pragma cplusplus reset

#pragma cplusplus on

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
s32 lbl_1_data_187E0[4] = { 0x400480c4, 0x4004a7f8, 0x40047d98, 0x40047e04 };
s32 lbl_1_data_187F0 = 0x40047e70;
s32 lbl_1_data_187F4 = 0x40047eb8;
void *lbl_1_data_187F8[120] = {
    0, 0, (void *)MinorFielderMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild,
    (void *)Screen_RunState, (void *)MinorFielderMenu_Release, (void *)MinorFielderMenu_Init,
    (void *)Screen_AreFilesReady, (void *)MinorFielderMenu_LoadFiles, (void *)Screen_WaitFiles,
    (void *)Screen_StartBuild, (void *)MinorFielderMenu_Build, (void *)Screen_UpdateEnter,
    (void *)MinorFielderMenu_Update, (void *)Screen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)LineupMenu_UpdateSheet, (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay, (void *)Screen_UpdateHide,
    (void *)fn_1_230DD0, (void *)Screen_UpdateReturn, (void *)MenuScreen_CompilePictures,
    (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet,
    (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend,
    (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344, (void *)MinorFielderMenu_Refresh,
    (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver,
    (void *)fn_1_17308, (void *)fn_1_14338, (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330,
    (void *)Screen_IsLeaveOver, (void *)MinorFielderMenu_SelectOption, (void *)MinorFielderMenu_GoBack,
    (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene, (void *)fn_1_F68F0,
    (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground, (void *)LineupMenu_BuildParts,
    (void *)LineupMenu_GetSide, (void *)LineupMenu_GetTeam, (void *)MinorFielderMenu_BuildParts,
    (void *)MinorFielderMenu_FillLists, (void *)MinorFielderMenu_DrawCursor,
    (void *)MinorFielderMenu_BuildTopButtons, (void *)MinorFielderMenu_UpdateTopButtons,
    (void *)MinorFielderMenu_UpdateList, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};
#pragma cplusplus reset
#pragma cplusplus reset
#pragma cplusplus reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma opt_common_subs reset
#pragma opt_strength_reduction reset

void MinorFielderMenu_UpdateScroll(void *);
void *MinorFielderMenu_Create(void *);

void MinorFielderMenu_InitPick(void *);
void *MinorFielderTab_Create(void *);
void *MinorFielderTab_Destroy(void *, s32);

#pragma cplusplus on

extern "C" void ListCursor_SetIndex(void *, s32);
extern "C" void MinorFielderMenu_ClampBenchRow(void *);
extern "C" void MinorFielderMenu_ClampMinorsRow(void *);

#pragma cplusplus reset
#pragma dont_inline off
#pragma inline_depth(8)
#pragma cplusplus on

extern "C" {
void MinorFielderMenu_PressCancel(VObj *);
void MinorFielderMenu_QuickMove(VObj *);
void MinorFielderMenu_MoveLeft(VObj *);
void MinorFielderMenu_MoveRight(VObj *);
void MinorFielderMenu_MoveUp(u8 *);
void MinorFielderMenu_MoveDown(u8 *);
void MinorFielderMenu_PressAccept(u8 *);
s32 MinorFielderMenu_GetFocusedPlayer(void *);
}

#pragma cplusplus reset

#undef SE
#pragma inline_depth(smart)
#pragma dont_inline reset

int PlayerNumberList_AppendByte(void *, u8 *);

#pragma cplusplus on
#pragma opt_common_subs off
#pragma opt_strength_reduction off
#pragma dont_inline on

extern "C" {
u8 *Match_GetSide(s32);
}

#pragma dont_inline reset
#pragma cplusplus reset

#pragma ppc_iro_level 0
#pragma ppc_iro_level reset
#pragma use_lmw_stmw on
#pragma cplusplus on
class F11E8Obj;
extern "C" void MinorFielderMenu_FillRow(VObjI *, F11E8Obj *, void *);
extern "C" int MinorFielderMenu_GetFreeMajorSlots(VObj *);
extern "C" s32 MinorFielderMenu_GetSendableFielders(VObjI *);
extern "C" void MinorFielderMenu_ScrollBenchUp(ObjF25A8 *);
extern "C" void MinorFielderMenu_ScrollMinorsUp(ObjF25A8 *);

extern "C" u8 *Match_GetSide(s32);
#pragma cplusplus reset
int PlayerNumberList_ClearAll(void *arg0);
int PlayerNumberList_Add(void *arg0, u8 *arg1);
#pragma use_lmw_stmw reset

#pragma cplusplus on

extern "C" u8 *Match_GetSide(s32);

#pragma cplusplus reset
int MinorFielderMenu_GetPickIndex(int *arg0);
void MinorFielderMenu_RefreshCards(u8 *arg0);
#pragma cplusplus on

class F11E8Obj;

#pragma cplusplus reset

s32 MinorFielderMenu_GetFocusedPlayer(void *);
s32 MinorFielderMenu_GetPickedPlayer(void *);
#pragma dont_inline on

#pragma cplusplus on

extern "C" u8 *Match_GetSide(s32);
extern "C" BOOL MinorFielderMenu_HasPick(u8 *arg0);
extern "C" void MinorFielderMenu_ClearPick(void *arg0);
extern "C" void MinorFielderMenu_SetPick(void *arg0, s32 arg1, s32 arg2);
extern "C" void MinorFielderMenu_ClampStarterRow(void *arg0);
extern "C" void MinorFielderMenu_ClampBenchRow(void *arg0);
extern "C" void MinorFielderMenu_ClampMinorsRow(void *arg0);
struct VObj;
extern "C" int MinorFielderMenu_ApplyMove(VObj *);

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void MinorFielderMenu_ClampStarterRow(void *arg0);

extern "C" void MinorFielderMenu_ScrollBenchUp(ObjF25A8 *);
extern "C" void MinorFielderMenu_ScrollMinorsUp(ObjF25A8 *);

#pragma cplusplus reset
#pragma cplusplus on
extern "C" void MinorFielderMenu_ClampStarterRow(void *arg0);

extern "C" void MinorFielderMenu_ScrollBenchDown(ObjF25A8 *);
extern "C" void MinorFielderMenu_ScrollMinorsDown(ObjF25A8 *);

#pragma cplusplus reset

void MinorFielderMenu_ClampMinorsRow(void *);
void MinorFielderMenu_ClampStarterRow(void *);
void MinorFielderMenu_ClampBenchRow(void *);
void ListCursor_SetIndex(void *, s32);
#pragma dont_inline on
#pragma cplusplus on

#pragma cplusplus on
extern "C" int MinorFielderMenu_ApplyMove(VObj *);
extern "C" int MinorFielderMenu_GetFreeMajorSlots(VObj *);
extern "C" s32 MinorFielderMenu_GetSendableFielders(VObjI *);

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

/* Scrolls the active major-league tab list up by one row. */
extern "C" void MinorFielderMenu_ScrollBenchUp(ObjF25A8 *arg0) {
    f32 v = PlayerPlate_GetHeight();
    arg0->sub.vf28();
    arg0->sub.vf10(8, lbl_1_rodata_EAC0[0], v);
    arg0->sub.vf18((char *)arg0 + OFFSET_OF(MinorFielderMenu, obj3470) + arg0->unk3A10 * 0x3b0);
    (*(s32 *)((char *)arg0 + arg0->unk3A10 * 0x3b0 + 0x3650))--;
    ScrollBar_SetPosition((void *)(*(s32 *)((char *)arg0 + arg0->unk3A10 * 0x3b0 + 0x3654)),
                *(s32 *)((char *)arg0 + arg0->unk3A10 * 0x3b0 + 0x3650) + 9, 0);
    arg0->unk2DC8 = 2;
}

/* Scrolls the active major-league tab list down by one row. */
extern "C" void MinorFielderMenu_ScrollBenchDown(ObjF25A8 *arg0) {
    f32 v = (f32)(-PlayerPlate_GetHeight());
    arg0->sub.vf28();
    arg0->sub.vf10(8, lbl_1_rodata_EAC0[0], v);
    arg0->sub.vf18((char *)arg0 + OFFSET_OF(MinorFielderMenu, obj3470) + arg0->unk3A10 * 0x3b0);
    (*(s32 *)((char *)arg0 + arg0->unk3A10 * 0x3b0 + 0x3650))++;
    ScrollBar_SetPosition((void *)(*(s32 *)((char *)arg0 + arg0->unk3A10 * 0x3b0 + 0x3654)),
                *(s32 *)((char *)arg0 + arg0->unk3A10 * 0x3b0 + 0x3650) + 9, 0);
    arg0->unk2DC8 = 2;
}

/* Scrolls the minor-league fielder list up by one row. */
extern "C" void MinorFielderMenu_ScrollMinorsUp(ObjF25A8 *arg0) {
    f32 v = PlayerPlate_GetHeight();
    arg0->sub.vf28();
    arg0->sub.vf10(8, lbl_1_rodata_EAC0[0], v);
    arg0->sub.vf18(arg0->unk31C0);
    ScrollBar_SetPosition((void *)arg0->unk32A4, --arg0->unk32A0 + 9, 0);
    arg0->unk2DC8 = 3;
}

#pragma cplusplus on
/* Scrolls the minor-league fielder list down by one row. */
extern "C" void MinorFielderMenu_ScrollMinorsDown(ObjF25A8 *arg0) {
    f32 v = (f32)(-PlayerPlate_GetHeight());
    arg0->sub.vf28();
    arg0->sub.vf10(8, lbl_1_rodata_EAC0[0], v);
    arg0->sub.vf18(arg0->unk31C0);
    arg0->unk32A0++;
    ScrollBar_SetPosition((void *)arg0->unk32A4, arg0->unk32A0 + 9, 0);
    arg0->unk2DC8 = 3;
}
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

/* Waits for a list scroll animation to finish and restores list control. */
extern "C" void MinorFielderMenu_UpdateScroll(void *arg0) {
    VObj *self = (VObj *)arg0;
    if (self->unk2DF0.v5()) {
        self->unk2DF0.v8();
        self->unk2DC8 = 1;
        self->v57();
    }
    self->unk2DF0.v9();
}

/* Resets the active major-league tab's scroll position back to the top. */
extern "C" void MinorFielderMenu_ResetTabScroll(VObj *arg0) {
    if (*(s32 *)((char *)arg0 + arg0->unk3A10 * 0x3b0 + 0x3650) > 0) {
        Pane_SetY((char *)arg0 + arg0->unk3A10 * 0x3b0 + 0x3470, lbl_1_rodata_EAC0[0]);
        *(s32 *)((char *)arg0 + arg0->unk3A10 * 0x3b0 + 0x3650) = 0;
    }
}

/* Clamps the cursor row to the number of starting fielders. */
extern "C" void MinorFielderMenu_ClampStarterRow(void *arg0) {
    if (((MinorFielderMenu *)arg0)->unk2DD0 > ((MinorFielderMenu *)arg0)->unk2DD4 - 1) {
        ((MinorFielderMenu *)arg0)->unk2DD0 = ((MinorFielderMenu *)arg0)->unk2DD4 - 1;
    }
}

/* Clamps the cursor row within the visible bench rows. */
extern "C" void MinorFielderMenu_ClampBenchRow(void *arg0) {
    s32 s = ((MinorFielderMenu *)arg0)->unk2DD0;
    s32 n;
    if (s == 0 && ((MinorFielderMenu *)arg0)->unk3A00 > 0) {
        ((MinorFielderMenu *)arg0)->unk2DD0 = 1;
        return;
    }
    if (s >= 9 && ((MinorFielderMenu *)arg0)->unk3A00 + 10 < ((MinorFielderMenu *)arg0)->unk2DD8) {
        ((MinorFielderMenu *)arg0)->unk2DD0 = 8;
        return;
    }
    n = ((MinorFielderMenu *)arg0)->unk2DD8;
    if (n > 10) {
        n = 10;
    }
    if (s > n - 1) {
        ((MinorFielderMenu *)arg0)->unk2DD0 = n - 1;
    }
}

/* Clamps the cursor row within the visible minor-league fielder rows. */
void MinorFielderMenu_ClampMinorsRow(void *arg0) {
    s32 s = ((MinorFielderMenu *)arg0)->unk2DD0;
    s32 n;
    if (s == 0 && ((MinorFielderMenu *)arg0)->unk32A0 > 0) {
        ((MinorFielderMenu *)arg0)->unk2DD0 = 1;
        return;
    }
    if (s >= 9 && ((MinorFielderMenu *)arg0)->unk32A0 + 10 < ((MinorFielderMenu *)arg0)->unk2DDC) {
        ((MinorFielderMenu *)arg0)->unk2DD0 = 8;
        return;
    }
    n = ((MinorFielderMenu *)arg0)->unk2DDC;
    if (n > 10) {
        n = 10;
    }
    if (s > n - 1) {
        ((MinorFielderMenu *)arg0)->unk2DD0 = n - 1;
    }
}
#pragma use_lmw_stmw on
#pragma cplusplus on
struct VF293C { virtual void p0(); virtual void p1(); virtual void v10(s32); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7(); virtual void p8(); virtual void p9(); virtual void p10(); virtual void p11(); virtual void p12(); virtual void p13(); virtual void p14(); virtual void p15(); virtual void p16(); virtual void p17(); virtual void p18(); virtual void p19(); virtual void p20(); virtual void p21(); virtual void p22(); virtual void p23(); virtual void p24(); virtual void p25(); virtual void p26(); virtual void p27(); virtual void p28(); virtual void p29(); virtual void p30(); virtual void p31(); virtual void p32(); virtual void p33(); virtual void p34(); virtual void p35(); virtual void p36(); virtual void p37(); virtual void p38(); virtual void p39(); virtual void p40(); virtual void p41(); virtual void p42(); virtual void p43(); virtual void p44(); virtual void p45(); virtual void p46(); virtual void p47(); virtual void p48(); virtual void p49(); virtual void p50(); virtual void p51(); virtual void p52(); virtual s32 vDC(); virtual void p54(); virtual void p55(); virtual void vE8(); virtual void vEC(); };
struct VObj_F2E0C;
extern "C" s32 MinorFielderMenu_GetPickedPlayer(void *p);
extern "C" s32 MinorFielderMenu_GetFocusedPlayer(void *p);
extern "C" s32 MinorFielderMenu_IsStarterFielder(VObj_F2E0C *arg0, s32 arg1);
extern "C" void Lineup_SwapPlayers(s32, s16, s16, s32);
/* Swaps two fielders or calls up / sends down a fielder between majors and minors. */
int MinorFielderMenu_ApplyMove(VObj * self) {

    s32 a = MinorFielderMenu_GetPickedPlayer(self);
    s32 b = MinorFielderMenu_GetFocusedPlayer(self);
    if (a < 0 && b < 0) {
        return 0;
    }
    if ((a < 0 && MinorFielderMenu_IsStarterFielder((VObj_F2E0C *)self, b)) || (b < 0 && MinorFielderMenu_IsStarterFielder((VObj_F2E0C *)self, a))) {
        return 0;
    }
    s32 x = 0;
    s32 y = 0;
    if (a >= 0) {
        x = Lineup_FindRowOfPlayer(((VF293C *)self)->vDC(), a);
    }
    if (b >= 0) {
        y = Lineup_FindRowOfPlayer(((VF293C *)self)->vDC(), b);
    }
    if (a >= 0 && b >= 0) {
        Lineup_SwapPlayers((u8)(((VF293C *)self)->vDC()), x, y, 1);
    } else if (a >= 0 && b < 0) {
        if (b == -1) {
            Lineup_CallUpFielder(((VF293C *)self)->vDC(), x);
        } else if (b == -2) {
            Lineup_SendDownFielder(((VF293C *)self)->vDC(), x);
        }
    } else if (a < 0 && b >= 0) {
        if (a == -1) {
            Lineup_CallUpFielder(((VF293C *)self)->vDC(), y);
        } else if (a == -2) {
            Lineup_SendDownFielder(((VF293C *)self)->vDC(), y);
        }
    } else {
        return 0;
    }
    return 1;
}
#pragma cplusplus reset
#pragma use_lmw_stmw reset

extern "C" s32 PlayerNumberList_GetAt(void *, s32);
extern "C" u8 Match_GetSideBenchPlayerIndex(s32, s32);
extern "C" u8 Match_GetSideMinorFielderIndex(s32, s32);
extern "C" BOOL MinorFielderMenu_IsOpenBenchRow(VObjI *, s32);
extern "C" BOOL MinorFielderMenu_IsOpenMinorsRow(VObjI *, s32);
/* Gets the roster index of the focused fielder, or a negative code for an open slot row. */
extern "C" s32 MinorFielderMenu_GetFocusedPlayer(void *p) {
    VObj *arg0 = (VObj *)p;
    s32 r = -1;
    s32 v;
    if (arg0->unk2DCC == 0) {
        r = *(u8 *)PlayerNumberList_GetAt(&((MinorFielderMenu *)arg0)->playerNumbers, ((MinorFielderMenu *)arg0)->unk2DD0);
    } else if (arg0->unk2DCC == 1) {
        v = ((MinorFielderMenu *)arg0)->unk2DD0 + ((MinorFielderMenu *)arg0)->unk3A00;
        if (MinorFielderMenu_IsOpenBenchRow((VObjI *)arg0, v)) {
            r = -1;
        } else {
            r = Match_GetSideBenchPlayerIndex(((VObjI *)arg0)->v53(), v);
        }
    } else if (arg0->unk2DCC == 2) {
        v = ((MinorFielderMenu *)arg0)->unk2DD0 + ((MinorFielderMenu *)arg0)->unk32A0;
        if (MinorFielderMenu_IsOpenMinorsRow((VObjI *)arg0, v)) {
            r = -2;
        } else {
            r = Match_GetSideMinorFielderIndex(((VObjI *)arg0)->v53(), v);
        }
    }
    return r;
}

extern "C" int MinorFielderMenu_ReadPickColumn(int *);
extern "C" int MinorFielderMenu_GetPickIndex(int *);
/* Gets the roster index of the picked-up fielder, or a negative code for an open slot row. */
extern "C" s32 MinorFielderMenu_GetPickedPlayer(void *p) {
    VObj *arg0 = (VObj *)p;
    s32 r = -1;
    if (MinorFielderMenu_ReadPickColumn((int *)arg0->unk2DE0) == 0) {
        r = *(u8 *)PlayerNumberList_GetAt(&((MinorFielderMenu *)arg0)->playerNumbers, MinorFielderMenu_GetPickIndex((int *)arg0->unk2DE0));
    } else if (MinorFielderMenu_ReadPickColumn((int *)arg0->unk2DE0) == 1) {
        if (MinorFielderMenu_IsOpenBenchRow((VObjI *)arg0, MinorFielderMenu_GetPickIndex((int *)arg0->unk2DE0))) {
            r = -1;
        } else {
            r = Match_GetSideBenchPlayerIndex(((VObjI *)arg0)->v53(), MinorFielderMenu_GetPickIndex((int *)arg0->unk2DE0));
        }
    } else if (MinorFielderMenu_ReadPickColumn((int *)arg0->unk2DE0) == 2) {
        if (MinorFielderMenu_IsOpenMinorsRow((VObjI *)arg0, MinorFielderMenu_GetPickIndex((int *)arg0->unk2DE0))) {
            r = -2;
        } else {
            r = Match_GetSideMinorFielderIndex(((VObjI *)arg0)->v53(), MinorFielderMenu_GetPickIndex((int *)arg0->unk2DE0));
        }
    }
    return r;
}

#pragma cplusplus reset
#pragma dont_inline reset

/* Gets which list the picked-up fielder belongs to. */
int MinorFielderMenu_ReadPickColumn(int* arg0) { return (int)((MinorFielderMenu *)arg0)->menu.menu.screen.base.task.vtbl; }

void *PlayerNumberList_InitBlock(void *);
u8 Match_GetBenchCount(int);
int PlayerNumberList_AddBlock(void *);
#pragma cplusplus on
/* Checks whether a bench row index points to the open major-league slot entry. */
extern "C" BOOL MinorFielderMenu_IsOpenBenchRow(VObjI *arg0, s32 arg1) {
    return Match_GetBenchCount(arg0->v53()) <= arg1;
}

extern "C" u8 Match_GetMinorFielderCount(int);
/* Checks whether a minors row index points to the open minor-league slot entry. */
extern "C" BOOL MinorFielderMenu_IsOpenMinorsRow(VObjI *arg0, s32 arg1) {
    return Match_GetMinorFielderCount(arg0->v53()) <= arg1;
}

#pragma ppc_iro_level 0
extern "C" u8 Match_GetStarterCount(void);
class VObj_F2E0C {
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
/* Checks whether a player is currently a non-pitcher in the starting lineup. */
extern "C" s32 MinorFielderMenu_IsStarterFielder(VObj_F2E0C *arg0, s32 arg1) {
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
#pragma ppc_iro_level reset

#pragma cplusplus reset

#pragma scheduling on
typedef struct { s32 f0, pos, f8, n, f10, f14; u8 *buf; } S589F2;
/* Appends one byte to the current block of a player-number list, allocating a new block if full. */
int PlayerNumberList_AppendByte(void *__restrict a, u8 *__restrict arg1) {
    S589F2 *arg0 = a;
    s32 n;
    s32 t;
    arg0->buf[arg0->n + 0xc] = *arg1;
    arg0->pos++;
    arg0->n++;
    if (arg0->n >= 0x40) {
        PlayerNumberList_AddBlock(arg0);
    }
    return 1;
}
#pragma scheduling reset
/* Allocates and links a new 64-byte block into a player-number list. */
int PlayerNumberList_AddBlock(void *arg0) {
    void *node = Memory_NewInHeap(0x4c, 1);
    if (node != 0) {
        node = PlayerNumberList_InitBlock(node);
    }
    if (node == 0) {
        return 0;
    }
    *(void * *)&((PlayerNumberList *)node)->unk8 = ((PlayerNumberList *)arg0)->unk18;
    *(void * *)&((PlayerNumberList *)node)->unk4 = ((PlayerNumberList *)arg0)->obj10;
    *(void **)((char *)*(void **)((char *)arg0 + OFFSET_OF(PlayerNumberList, unk18)) + 4) = node;
    ((PlayerNumberList *)arg0)->unk18 = node;
    ((PlayerNumberList *)arg0)->unk8 += 1;
    ((PlayerNumberList *)arg0)->unkC = 0;
    return 1;
}

/* No function reads these two rectangles. */
const f32 lbl_1_rodata_EAD0[8] = { 25.0f, 115.0f, 153.0f, 395.0f, 198.0f, 111.0f, 324.0f, 391.0f };
