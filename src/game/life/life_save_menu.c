/* LifeSaveMenu, LifeTitlesMenu and LifeRecordBookMenu. Code from 0x4435E0 to 0x445758 of ovl_main. */
#include "common.h"
#include "game/roster/offset_of.h"
#include "engine/2d/types.h"
#include "game/ui/screen_types.h"
#include "engine/file/files.h"
#include "game/types.h"
#include "game/life/types.h"
#include "engine/sound/sound.h"
#include "engine/scene/node.h"
#include "engine/2d/update_task.h"
#include "engine/system/engine.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "game/match/hud/pause_menu.h"
#include "game/arrange/fielder_role_menu.h"
#include "game/arrange/fielder_select_menu.h"
#include "game/arrange/original_team_menu.h"
#include "game/arrange/pitcher_select_menu.h"
#include "game/arrange/team_name_mark_menu.h"
#include "game/life/life_player_sheet_menu.h"
#include "game/life/life_trait_panel.h"
#include "game/menu/name_keyboard.h"
#include "game/mii/mii.h"
#include "game/roster/player_code.h"
#include "game/season/roster_plan.h"
#include "game/season/ui/leader_snapshot.h"
#include "game/season/ui/season_character.h"
#include "game/season/ui/season_screen.h"
#include "game/season/ui/travel_map.h"
#include "game/ui/number_text.h"
#include "game/ui/scroll_window.h"
#include "game/ui/stretch_frame.h"
#include "game/ui/text_window.h"
#include "game/ui/batter_grade_row.h"
#include "engine/2d/picture.h"
#include "engine/2d/picture_group.h"
#include "game/life/life_team_role.h"
#include "game/season/season_save.h"
#include "game/ui/label_and_slides.h"
extern struct TT555A84 lbl_1_rodata_2AE28;
void LifeSaveMenu_SetHandler(void *, struct T555A84 *);
extern void *lbl_1_data_137E70[];
#pragma cplusplus on
class VDel444870 {
public:
    virtual ~VDel444870();
};
#pragma cplusplus reset

typedef struct Unk8003E330 {
 void* unk0;
 s32 unk4;
 u8 unk8[12];
 s32 unk14;
 u8 unk18[92];
 void* unk74;
} Unk8003E330;

void Screen_SetState(void *, s32);
extern void fn_1_14348(void *);
extern void fn_1_17308(void *);
extern void SeasonScreen_Init(void *);
#pragma cplusplus on
class VObj445428;
extern "C" VObj445428 *LifeSaveCardHolder_Get(void *);
extern "C" int SeasonSaveReader_IsDone(void *);
extern "C" int SeasonSaveReader_HasSucceeded(void *);
extern "C" int SeasonSaveReader_WasRefused(void *);
#pragma cplusplus reset
extern void *lbl_1_data_1380A8[];
extern void *lbl_1_data_138110[2];
extern const f32 lbl_1_rodata_2AE58[];
extern const f32 lbl_1_rodata_2AE20[];
extern void *lbl_1_data_138108;
/* An entry of the list at +0x2C28: when it was made (years count from 1900) and its text. */
extern const u16 lbl_1_rodata_2AE10[4];
void Pane_SetPos(void *, void *);
#pragma cplusplus on
class VObj44522C {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(s32);
};
#pragma cplusplus reset

extern void __construct_array(void *, void *, void *, s32, s32);
extern void __destroy_arr(void *, void *, s32, s32);
extern void *LifeTitlesMenu_Create(void *);
extern void LifeTitlesMenu_Build(void *);
extern s32 Screen_GetLayer(void *, s32);
/* The two layout files of the screen at 0x438748, the files it loads, and the ids of its items in them. */
extern u8 *gMatch;
#pragma cplusplus on
#ifndef VOBJ445428_DEFINED
#define VOBJ445428_DEFINED
#endif
#pragma cplusplus reset
void Screen_Update(void *);
void Input_IsUpPressed(void *);
void Input_IsDownPressed(void *);
void Input_IsRightPressed(void *);
void Input_IsLeftPressed(void *);
void Input_IsAcceptPressed(void *);
void Input_IsCancelPressed(void *);
s32 ListCursor_MoveUp(void *);
s32 ListCursor_MoveDown(void *);
s32 ListCursor_MoveLeft(void *);
s32 ListCursor_MoveRight(void *);

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

extern s32 PageArrows_GetIndex(void *);
extern void Input_IsNextTabPressed(void *);
extern void Input_IsPreviousTabPressed(void *);

void Screen_SetState(void *, s32);
void *LifeSaveMenu_Create(void *);
void SeasonScreen_Build(void *);
#pragma cplusplus on

extern "C" void SeasonScreen_Refresh(void *);

extern "C" void fn_1_17308(void *);

#pragma cplusplus reset

#pragma dont_inline on

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

extern void CursorFrame_SetSize(void *, f32, f32);

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

extern s32 PageArrows_GetIndex(void *);

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void SeasonLayout_GetPicturePosition(void *, s32, s32);
extern "C" void SeasonLayout_GetPictureSpanByPair(void *, s32, void *);
extern "C" void Window_SetImmediateDraw(void *, s32);
extern "C" void *Picture_AddFromFile(void *, s32, s32, s32);
extern "C" void LifeTextFrame_SetLine(void *, void *, s32);
extern "C" void CursorFrame_SetSizeVector(void *, V16S_43A200 *);
extern "C" s32 PageArrows_GetIndex(void *);
#pragma cplusplus on

#pragma cplusplus off

#pragma dont_inline on

#pragma dont_inline reset

Unk8003E330 *LifeRecordBookMenu_Create(Unk8003E330 *);
extern void Screen_Update(void *);
#pragma cplusplus on
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma fp_contract off

#pragma fp_contract on
#pragma cplusplus reset

/* The screen, its width in pixels, and moving an item sideways by an amount. */
#pragma cplusplus on
#pragma optimization_level 3

#pragma push
#pragma optimization_level 4

#pragma pop

#pragma optimization_level reset
#pragma cplusplus reset
extern void *memset(void *, int, unsigned long);

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma fp_contract off

#pragma fp_contract on
#pragma cplusplus reset

#pragma cplusplus on
#pragma fp_contract off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma fp_contract on
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

extern void Input_IsUpPressed(void *);
extern void Input_IsDownPressed(void *);
extern void Input_IsRightPressed(void *);
extern void Input_IsLeftPressed(void *);
extern void Input_IsAcceptPressed(void *);
extern void Input_IsCancelPressed(void *);
extern void YesNoWindow_Open(void *, s32, s32);

#pragma cplusplus on
#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

extern void SeasonScreen_Build(void *);

void Screen_Update(void *);

#pragma push
#pragma cplusplus on
#define O43F9E4 (*(C43F9E4 **)LifePanelList_At(self + 0xA044, self[0xA180]))

#pragma pop

#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

#pragma cplusplus on
extern "C" void CursorFrame_SetStill(void *, s32);
extern "C" void LifeSaveMenu_SetState(void *, s32);
extern "C" void NumberText_SetValue(void *, s32, s32, s32);

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void SeasonScreen_Build(void *);
extern "C" void Screen_SetState(void *, s32);

#pragma cplusplus on
extern "C" void Screen_Update(void *);
extern "C" s32 ListCursor_MoveUp(void *);
extern "C" s32 ListCursor_MoveDown(void *);
extern "C" s32 ListCursor_MoveLeft(void *);
extern "C" s32 ListCursor_MoveRight(void *);
extern "C" void Input_IsUpPressed(void *);
extern "C" void Input_IsDownPressed(void *);
extern "C" void Input_IsRightPressed(void *);
extern "C" void Input_IsLeftPressed(void *);
extern "C" void Input_IsAcceptPressed(void *);
extern "C" void Input_IsCancelPressed(void *);

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
#pragma optimize_for_size on

#pragma optimize_for_size reset
#pragma cplusplus reset

typedef struct { u16 code[32]; } __attribute__((aligned(8))) Text281F68;
typedef struct { char c[128]; } __attribute__((aligned(8))) Chars281F68;
__declspec(section ".rodata") static Digits281F68 digitCodes_2ADC8 = { { 203, 204, 205, 206, 207, 208, 209, 210, 211, 212, 0xFFFF } };
__declspec(section ".rodata") static Sign281F68 minusCodes = { { 27, 0xFFFF } };
#pragma cplusplus on
#pragma legacy_struct_alignment on
extern "C" u16 gNumberText[32];
extern "C" char numberFormatB3CD8[];
extern "C" char lbl_1_data_EC24[];
extern "C" int sprintf(char *, const char *, ...);
extern "C" u32 strlen(const char *);
extern "C" char *strcpy(char *, const char *);
extern "C" __attribute__((never_inline)) inline void *Text_FormatNumber(s32 n) {
    Digits281F68 digits = digitCodes_2ADC8;
    Text281F68 rev;
    s32 i;
    s32 len;
    memset(gNumberText, 0xFFFF, 32);
    memset(rev.code, 0xFFFF, 32);
    if (n < 0) {
        Sign281F68 minus = minusCodes;
        Text_Copy(gNumberText, minus.code);
        n = -n;
    }
    {
        Chars281F68 buf = { { 0 } };
        sprintf(buf.c, numberFormatB3CD8, n);
        len = strlen(buf.c);
        strcpy(buf.c, lbl_1_data_EC24);
    }
    for (i = 0; i < len; i++) {
        Text_AppendLetters(rev.code, &digits.code[n % 10], 1);
        n /= 10;
    }
    for (i = len - 1; i >= 0; i--) {
        Text_AppendLetters(gNumberText, &rev.code[i], 1);
    }
    return gNumberText;
}
#pragma legacy_struct_alignment reset
#pragma cplusplus reset
const s32 screenFiles443[5] = { FILE_mylife_memorial, FILE_mylife_common_text_frame, FILE_season_commemoration_room,
    FILE_mylife_pawa_code, 0 };
s32 panelTex443 = 0x400001FC;
static s32 leftTex443 = 0x40000268;
static s32 rightTex443 = 0x400002D4;
static s32 arrowPos443[2] = { 0x4000007C, 0x40000080 };
static s32 barPos443[2] = { 0x40000060, 0x40000064 };
static s32 pagePos443[3] = { 0x40000070, 0x40000078, 0x40000074 };
static s32 namePos443[1] = { 0x40000084 };
static s32 cursorArea443[2] = { 0x40000094, 0x40000098 };
static s32 cursorPos443[3] = { 0x40000094, 0x4000009C, 0x400000A0 };
s32 facePos443[3] = { 0x40000088, 0x4000008C, 0x40000090 };
/* 0x2CE0 bytes */
typedef struct LifeTitlesMenu {
    /* 0000 */ SeasonScreen season;
    /* 2B98 */ void *picture2B98;
    /* 2B9C */ void *picture2B9C;
    /* 2BA0 */ s32 unk2BA0;
    /* 2BA4 */ void *unk2BA4;
    /* 2BA8 */ s32 unk2BA8;
    /* 2BAC */ void *unk2BAC;
    /* 2BB0 */ void *lifeTextFrame;
    /* 2BB4 */ void *cursorFrame;
    /* 2BB8 */ ListCursor cursor;
    /* 2C24 */ void *window;
    /* 2C28 */ s32 unk2C28;
    /* 2C2C */ s32 unk2C2C;
    /* 2C30 */ s32 unk2C30;
    /* 2C34 */ s32 unk2C34;
    /* 2C38 */ s32 unk2C38;
    /* 2C3C */ s32 unk2C3C;
    /* 2C40 */ s32 unk2C40;
    /* 2C44 */ s32 unk2C44;
    /* 2C48 */ s32 unk2C48;
    /* 2C4C */ s32 unk2C4C;
    /* 2C50 */ s32 unk2C50;
    /* 2C54 */ s32 unk2C54;
    /* 2C58 */ s32 unk2C58;
    /* 2C5C */ s32 unk2C5C;
    /* 2C60 */ s32 unk2C60;
    /* 2C64 */ s32 unk2C64;
    /* 2C68 */ s32 unk2C68;
    /* 2C6C */ s32 unk2C6C;
    /* 2C70 */ s32 unk2C70;
    /* 2C74 */ s32 unk2C74;
    /* 2C78 */ s32 unk2C78;
    /* 2C7C */ s32 unk2C7C;
    /* 2C80 */ s32 unk2C80;
    /* 2C84 */ s32 unk2C84;
    /* 2C88 */ s32 unk2C88;
    /* 2C8C */ s32 unk2C8C;
    /* 2C90 */ s32 unk2C90;
    /* 2C94 */ s32 unk2C94;
    /* 2C98 */ s32 unk2C98;
    /* 2C9C */ s32 unk2C9C;
    /* 2CA0 */ s32 unk2CA0;
    /* 2CA4 */ s32 unk2CA4;
    /* 2CA8 */ s32 unk2CA8;
    /* 2CAC */ s32 unk2CAC;
    /* 2CB0 */ s32 unk2CB0;
    /* 2CB4 */ s32 unk2CB4;
    /* 2CB8 */ s32 unk2CB8;
    /* 2CBC */ s32 unk2CBC;
    /* 2CC0 */ s32 unk2CC0;
    /* 2CC4 */ s32 unk2CC4;
    /* 2CC8 */ s32 unk2CC8;
    /* 2CCC */ s32 unk2CCC;
    /* 2CD0 */ s32 unk2CD0;
    /* 2CD4 */ s32 unk2CD4;
    /* 2CD8 */ u8 pad2CD8[0x8];
} LifeTitlesMenu;

/* Starts the album with the titles and prizes the player won. */
void *LifeTitlesMenu_Create(void *arg0) {
    SeasonScreen_Create(arg0);
    *(void * *)&((LifeTitlesMenu *)arg0)->season.menu.screen.base.task.vtbl = ((u8 *)lbl_1_data_137E70);
    ((LifeTitlesMenu *)arg0)->picture2B98 = 0;
    ((LifeTitlesMenu *)arg0)->picture2B9C = 0;
    ((LifeTitlesMenu *)arg0)->unk2BA0 = 0;
    ((LifeTitlesMenu *)arg0)->lifeTextFrame = 0;
    ((LifeTitlesMenu *)arg0)->cursorFrame = 0;
    ListCursor_Create(&((LifeTitlesMenu *)arg0)->cursor);
    ((LifeTitlesMenu *)arg0)->window = 0;
    ((LifeTitlesMenu *)arg0)->unk2CC8 = 0;
    ((LifeTitlesMenu *)arg0)->unk2CD4 = 0;
    ((LifeTitlesMenu *)arg0)->unk2BA4 = 0;
    ((LifeTitlesMenu *)arg0)->unk2BA8 = 0;
    ((LifeTitlesMenu *)arg0)->unk2BAC = 0;
    ((LifeTitlesMenu *)arg0)->unk2C28 = 0;
    ((LifeTitlesMenu *)arg0)->unk2C2C = 0;
    ((LifeTitlesMenu *)arg0)->unk2C30 = 0;
    ((LifeTitlesMenu *)arg0)->unk2C34 = 0;
    ((LifeTitlesMenu *)arg0)->unk2C38 = 0;
    ((LifeTitlesMenu *)arg0)->unk2C3C = 0;
    ((LifeTitlesMenu *)arg0)->unk2C40 = 0;
    ((LifeTitlesMenu *)arg0)->unk2C44 = 0;
    ((LifeTitlesMenu *)arg0)->unk2C48 = 0;
    ((LifeTitlesMenu *)arg0)->unk2C4C = 0;
    ((LifeTitlesMenu *)arg0)->unk2C50 = 0;
    ((LifeTitlesMenu *)arg0)->unk2C54 = 0;
    ((LifeTitlesMenu *)arg0)->unk2C58 = 0;
    ((LifeTitlesMenu *)arg0)->unk2C5C = 0;
    ((LifeTitlesMenu *)arg0)->unk2C60 = 0;
    ((LifeTitlesMenu *)arg0)->unk2C64 = 0;
    ((LifeTitlesMenu *)arg0)->unk2C68 = 0;
    ((LifeTitlesMenu *)arg0)->unk2C6C = 0;
    ((LifeTitlesMenu *)arg0)->unk2C70 = 0;
    ((LifeTitlesMenu *)arg0)->unk2C74 = 0;
    ((LifeTitlesMenu *)arg0)->unk2C78 = 0;
    ((LifeTitlesMenu *)arg0)->unk2C7C = 0;
    ((LifeTitlesMenu *)arg0)->unk2C80 = 0;
    ((LifeTitlesMenu *)arg0)->unk2C84 = 0;
    ((LifeTitlesMenu *)arg0)->unk2C88 = 0;
    ((LifeTitlesMenu *)arg0)->unk2C8C = 0;
    ((LifeTitlesMenu *)arg0)->unk2C90 = 0;
    ((LifeTitlesMenu *)arg0)->unk2C94 = 0;
    ((LifeTitlesMenu *)arg0)->unk2C98 = 0;
    ((LifeTitlesMenu *)arg0)->unk2C9C = 0;
    ((LifeTitlesMenu *)arg0)->unk2CA0 = 0;
    ((LifeTitlesMenu *)arg0)->unk2CA4 = 0;
    ((LifeTitlesMenu *)arg0)->unk2CA8 = 0;
    ((LifeTitlesMenu *)arg0)->unk2CAC = 0;
    ((LifeTitlesMenu *)arg0)->unk2CB0 = 0;
    ((LifeTitlesMenu *)arg0)->unk2CB4 = 0;
    ((LifeTitlesMenu *)arg0)->unk2CB8 = 0;
    ((LifeTitlesMenu *)arg0)->unk2CBC = 0;
    ((LifeTitlesMenu *)arg0)->unk2CC0 = 0;
    ((LifeTitlesMenu *)arg0)->unk2CC4 = 0;
    return arg0;
}

/* Deletes the album with the titles and prizes the player won. */
void *LifeTitlesMenu_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        ListCursor_Destroy(&((LifeTitlesMenu *)arg0)->cursor, -1);
        SeasonScreen_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

/* Prepares the first data of the album with the titles and prizes the player won. */
void LifeTitlesMenu_Init(void *arg0) {
    SeasonScreen_Init(arg0);
}

#pragma cplusplus on
/* Frees everything the album with the titles and prizes the player won built. */
extern "C" void LifeTitlesMenu_Release(u8 *arg0) {
    s32 i;

    fn_1_E4D1C(arg0);
    if (((VDel438544 *)((LifeTitlesMenu *)arg0)->picture2B98) != 0) {
        delete ((VDel438544 *)((LifeTitlesMenu *)arg0)->picture2B98);
        *(VDel438544 **)((u8 *)&((LifeTitlesMenu *)arg0)->picture2B98) = 0;
    }
    if (((VDel438544 *)((LifeTitlesMenu *)arg0)->picture2B9C) != 0) {
        delete ((VDel438544 *)((LifeTitlesMenu *)arg0)->picture2B9C);
        *(VDel438544 **)((u8 *)&((LifeTitlesMenu *)arg0)->picture2B9C) = 0;
    }
    if (*(VDel438544 **)((u8 *)&((LifeTitlesMenu *)arg0)->unk2BA0) != 0) {
        delete *(VDel438544 **)((u8 *)&((LifeTitlesMenu *)arg0)->unk2BA0);
        *(VDel438544 **)((u8 *)&((LifeTitlesMenu *)arg0)->unk2BA0) = 0;
    }
    if (((VDel438544 *)((LifeTitlesMenu *)arg0)->lifeTextFrame) != 0) {
        delete ((VDel438544 *)((LifeTitlesMenu *)arg0)->lifeTextFrame);
        *(VDel438544 **)((u8 *)&((LifeTitlesMenu *)arg0)->lifeTextFrame) = 0;
    }
    if (((VDel438544 *)((LifeTitlesMenu *)arg0)->cursorFrame) != 0) {
        delete ((VDel438544 *)((LifeTitlesMenu *)arg0)->cursorFrame);
        *(VDel438544 **)((u8 *)&((LifeTitlesMenu *)arg0)->cursorFrame) = 0;
    }
    if (((VDel438544 *)((LifeTitlesMenu *)arg0)->window) != 0) {
        delete ((VDel438544 *)((LifeTitlesMenu *)arg0)->window);
        *(VDel438544 **)((u8 *)&((LifeTitlesMenu *)arg0)->window) = 0;
    }
    for (i = 0; i < 3; i++, arg0 += 4) {
        if (((VDel438544 *)((LifeTitlesMenu *)arg0)->unk2BA4) != 0) {
            delete ((VDel438544 *)((LifeTitlesMenu *)arg0)->unk2BA4);
            *(VDel438544 **)((u8 *)&((LifeTitlesMenu *)arg0)->unk2BA4) = 0;
        }
    }
}
#pragma cplusplus reset

/* Asks for the files of the album with the titles and prizes the player won. */
void LifeTitlesMenu_RequestFiles(void *arg0) {
    Scene_SetFiles(Scene_GetManager(), (void *)screenFiles443, 1);
    Screen_SetState(arg0, 2);
}

/* Builds the album with the titles and prizes the player won when its files are in. */
void LifeTitlesMenu_BuildStep(void *arg0) {
    SeasonScreen_Build(arg0);
    Screen_AddTitle(arg0, FILE_mylife_memorial, panelTex443);
    LifeTitlesMenu_Build(arg0);
    Screen_SetState(arg0, 5);
}

/* Creates the album with the titles and prizes the player won. */
void *LifeTitlesMenu_New(void *arg0) {
    void *p = Memory_New(0x2CE0);
    if (p != 0) {
        p = LifeTitlesMenu_Create(p);
    }
    Task_Start(p, arg0, -1);
    return p;
}
#pragma dont_inline on
void LifeTitlesMenu_UpdatePageFade(void *arg0);
void LifeTitlesMenu_ShowText(u8 *arg0, s32 arg1);
void Pane_SetPos(void *, void *);
void SeasonLayout_GetGridCellPosition(void *, s32, void *, s32, s32);
#pragma cplusplus on
class Self4439E8 { public:
virtual void vf8();
virtual void vfc();
virtual void vf10();
virtual void vf14();
virtual void vf18();
virtual void vf1c();
virtual void vf20();
virtual void vf24();
virtual void vf28();
virtual void vf2c();
virtual void vf30();
virtual void vf34();
virtual void vf38();
virtual void vf3c();
virtual void vf40();
virtual void vf44();
virtual void vf48();
virtual void vf4c();
virtual void vf50();
virtual void vf54();
virtual void vf58();
virtual void vf5c();
virtual void vf60();
virtual void vf64();
virtual void vf68();
virtual void vf6c();
virtual void vf70();
virtual void vf74();
virtual void vf78();
virtual void vf7c();
virtual void vf80();
virtual void vf84();
virtual void vf88();
virtual void vf8c();
virtual void vf90();
virtual void vf94();
virtual void vf98();
virtual void vf9c();
virtual void vfa0();
virtual void vfa4();
virtual void vfa8();
virtual void vfac();
virtual void vfb0();
virtual void vfb4();
virtual void vfb8();
virtual void vfbc();
virtual void vfc0(s32, s32);
};
class A4439E8 { public:
virtual void vf8();
virtual void vfc();
virtual void vf10(s32);
virtual void vf14();
virtual void vf18();
virtual void vf1c();
virtual void vf20();
virtual void vf24();
virtual void vf28();
virtual void vf2c();
virtual void vf30();
virtual void vf34();
virtual void vf38();
virtual void vf3c();
virtual void vf40();
virtual void vf44();
virtual void vf48();
};
/* Handles the album of titles: move over the medals and change page. */
extern "C" void LifeTitlesMenu_Update(u8 *self) {
    char buf[0x10] __attribute__((aligned(16)));
    s32 v;
    Screen_Update(self);
    if (((s32 (*)(s32))Input_IsRightPressed)(0)) {
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
        ((s32 (*)(void *))ListCursor_MoveRight)(&((LifeTitlesMenu *)self)->cursor);
    } else if (((s32 (*)(s32))Input_IsLeftPressed)(0)) {
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
        ((s32 (*)(void *))ListCursor_MoveLeft)(&((LifeTitlesMenu *)self)->cursor);
    }
    if (((s32 (*)(s32))Input_IsUpPressed)(0)) {
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
        ((s32 (*)(void *))ListCursor_MoveUp)(&((LifeTitlesMenu *)self)->cursor);
    } else if (((s32 (*)(s32))Input_IsDownPressed)(0)) {
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
        ((s32 (*)(void *))ListCursor_MoveDown)(&((LifeTitlesMenu *)self)->cursor);
    }
    v = ((s32 (*)(void *))ListCursor_GetIndex)(&((LifeTitlesMenu *)self)->cursor);
    SeasonLayout_GetGridCellPosition(buf, FILE_mylife_memorial, cursorPos443, v, 0xA);
    Pane_SetPos(((LifeTitlesMenu *)self)->cursorFrame, buf);
    LifeTitlesMenu_ShowText(self, v);
    if (((s32 (*)(s32))Input_IsPreviousTabPressed)(0) && ((LifeTitlesMenu *)self)->unk2CC8 == 0 && ((LifeTitlesMenu *)self)->unk2CD0 > 1) {
        (*(A4439E8 **)((u8 *)&((LifeTitlesMenu *)self)->unk2BA0))->vf44();
        ((LifeTitlesMenu *)self)->unk2CC8 += 1;
    } else if (((s32 (*)(s32))Input_IsNextTabPressed)(0) && ((LifeTitlesMenu *)self)->unk2CC8 == 0 && ((LifeTitlesMenu *)self)->unk2CD0 > 1) {
        (*(A4439E8 **)((u8 *)&((LifeTitlesMenu *)self)->unk2BA0))->vf48();
        ((LifeTitlesMenu *)self)->unk2CC8 += 1;
    }
    if (((LifeTitlesMenu *)self)->unk2CC8 > 0) {
        LifeTitlesMenu_UpdatePageFade(self);
        if (((LifeTitlesMenu *)self)->unk2CC8 < 30) {
            ((LifeTitlesMenu *)self)->unk2CC8 += 1;
            (((A4439E8 *)((LifeTitlesMenu *)self)->cursorFrame))->vf10(0);
            ListCursor_SetIndex(&((LifeTitlesMenu *)self)->cursor, 0);
        } else {
            ((LifeTitlesMenu *)self)->unk2CC8 = 0;
            Node_SetAlphaTree(((LifeTitlesMenu *)self)->window, 1.0f);
            (((A4439E8 *)((LifeTitlesMenu *)self)->cursorFrame))->vf10(1);
        }
    }
    if (((s32 (*)(s32))Input_IsAcceptPressed)(0)) {
        Sound_PlayEffect(Engine_GetSound(), 0x1001);
        ((Self4439E8 *)self)->vfc0(0x1A1, 0);
        Screen_SetState(self, 7);
    }
    if (((s32 (*)(s32))Input_IsCancelPressed)(0)) {
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
        ((Self4439E8 *)self)->vfc0(0x1A1, 0);
        Screen_SetState(self, 7);
    }
}
#pragma cplusplus reset
#pragma dont_inline reset

#pragma cplusplus on
/* Hides the cursor while the album with the titles and prizes the player won comes in. */
extern "C" void LifeTitlesMenu_OnEnter(u8 *arg0) {
    fn_1_14348(arg0);
    (((VBase658 *)((LifeTitlesMenu *)arg0)->cursorFrame))->vf10(0);
}

#pragma cplusplus on
extern "C" void *Life_GetTitleEntry(s32);
/* Shows the cursor when the album with the titles and prizes the player won is in. */
extern "C" void LifeTitlesMenu_EndEnter(u8 *arg0) {
    SeasonScreen_Refresh(arg0);
    (((VBase658 *)((LifeTitlesMenu *)arg0)->cursorFrame))->vf10(1);
}

/* Hides the cursor when the album with the titles and prizes the player won leaves. */
extern "C" void LifeTitlesMenu_OnLeave(u8 *arg0) {
    fn_1_17308(arg0);
    (((VBase658 *)((LifeTitlesMenu *)arg0)->cursorFrame))->vf10(0);
}
#pragma dont_inline off
class V443D6C {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(s32); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(s32);
};
typedef struct { s32 v[4]; } __attribute__((aligned(16))) Vec443D6C;
extern "C" void LifeTitlesMenu_ShowPage(u8 *arg0);
/* Builds the album: pages of 40 titles, page numbers, text and cursor. */
extern "C" void LifeTitlesMenu_Build(void *self_) {
    extern u32 Life_GetTitleCount(void *);
    extern void NumberText_SetAlign(void *, s32);
    extern void NumberText_SetSymbol(void *, s32);
    Vec443D6C v;
    Vec443D6C w;
    V16S_43A200 c __attribute__((aligned(16)));
    V16S_43A200 d __attribute__((aligned(16)));
    Vec443D6C e;
    s16 a;
    s16 b;
    u8 * slot;
    s32 * ids;
    u16 n;
    s32 i;
    u8 *self = (u8 *)self_;
    n = Life_GetTitleCount(self);
    ((LifeTitlesMenu *)self)->unk2CCC = n;
    ((LifeTitlesMenu *)self)->unk2CD0 = n == 0 ? 1 : (n - 1) / 40 + 1;
    ((LifeTitlesMenu *)self)->picture2B98 = Picture_AddFromFile((void *)Screen_GetLayer(self, 0xb), FILE_mylife_memorial, leftTex443, 0);
    ((LifeTitlesMenu *)self)->picture2B9C = Picture_AddFromFile((void *)Screen_GetLayer(self, 0xc), FILE_mylife_memorial, rightTex443, 0);
    *(V443D6C **)((u8 *)&((LifeTitlesMenu *)self)->unk2BA0) = ((V443D6C *(*)(void *))SeasonHelpArrows_New)((void *)Screen_GetLayer(self, 0xc));
    (*(V443D6C **)((u8 *)&((LifeTitlesMenu *)self)->unk2BA0))->v3C(((LifeTitlesMenu *)self)->unk2CD0);
    PageArrows_MoveIconsToLayout(*(void **)((u8 *)&((LifeTitlesMenu *)self)->unk2BA0), FILE_mylife_memorial, arrowPos443);
    SeasonHelpArrows_SetButtonPositions(*(void **)((u8 *)&((LifeTitlesMenu *)self)->unk2BA0), FILE_mylife_memorial, barPos443);
    SeasonHelpArrows_SetButtonPair(*(void **)((u8 *)&((LifeTitlesMenu *)self)->unk2BA0), 0);
    for (i = 0, slot = self, ids = pagePos443; i < 3; i++, slot += 4, ids++) {
        *(void **)(slot + 0x2ba4) = NumberText_Create((void *)Screen_GetLayer(self, 0xc), 0, 0x10);
        Pane_SetRoot(*(void **)(slot + 0x2ba4), 0);
        SeasonLayout_GetPicturePosition(&v, FILE_mylife_memorial, *ids);
        Pane_SetPos(*(void **)(slot + 0x2ba4), &v);
        NumberText_SetAlign(*(void **)(slot + 0x2ba4), 1);
    }
    NumberText_SetValue(((LifeTitlesMenu *)self)->unk2BA4, PageArrows_GetIndex((void *)(((LifeTitlesMenu *)self)->unk2BA0)) + 1, 1, 0);
    NumberText_SetSymbol(*(void **)((u8 *)&((LifeTitlesMenu *)self)->unk2BA8), 0xd);
    NumberText_SetValue(((LifeTitlesMenu *)self)->unk2BAC, ((LifeTitlesMenu *)self)->unk2CD0, 1, 0);
    if (((LifeTitlesMenu *)self)->unk2CD0 > 9) {
        NumberText_GetDigitSize(((LifeTitlesMenu *)self)->unk2BAC, &a, &b);
        Pane_AddX(((LifeTitlesMenu *)self)->unk2BAC, (f32)a);
    }
    ((LifeTitlesMenu *)self)->lifeTextFrame = LifeTextFrame_New((void *)Screen_GetLayer(self, 4), 0, 0x100, 0x40);
    Pane_SetRoot(((LifeTitlesMenu *)self)->lifeTextFrame, 0);
    SeasonLayout_GetPicturePosition(&w, FILE_mylife_memorial, namePos443[0]);
    Pane_SetPos(((LifeTitlesMenu *)self)->lifeTextFrame, &w);
    LifeTextFrame_SetLineCount(((LifeTitlesMenu *)self)->lifeTextFrame, 2);
    LifeTextFrame_SetLineY(((LifeTitlesMenu *)self)->lifeTextFrame, 8, 0);
    LifeTextFrame_SetLineSpacing(((LifeTitlesMenu *)self)->lifeTextFrame, -4, 0);
    ((LifeTitlesMenu *)self)->cursorFrame = CursorFrame_New((void *)Screen_GetLayer(self, 0xb), 0);
    Pane_SetRoot(((LifeTitlesMenu *)self)->cursorFrame, 0);
    SeasonLayout_GetPictureSpanByPair(&d, FILE_mylife_memorial, cursorArea443);
    c = d;
    CursorFrame_SetSizeVector(((LifeTitlesMenu *)self)->cursorFrame, &c);
    (((V443D6C *)((LifeTitlesMenu *)self)->cursorFrame))->v10(0);
    SeasonLayout_GetPicturePosition(&e, FILE_mylife_memorial, cursorPos443[0]);
    Pane_SetPos(((LifeTitlesMenu *)self)->cursorFrame, &e);
    ListCursor_InitGrid(&((LifeTitlesMenu *)self)->cursor, 0x28, 0xa, 1, 0);
    ((LifeTitlesMenu *)self)->window = Window_New((void *)Screen_GetLayer(self, 0xb));
    LifeTitlesMenu_ShowPage(self);
}
#pragma dont_inline reset

#pragma cplusplus on
extern "C" void LifeTitlesMenu_ReadPage(void *, s32);
extern "C" void SeasonLayout_GetGridCellPosition(void *, s32, void *, s32, s32);
extern "C" void Window_AddPictureAtXY(void *, s32, s32, s16, s16);
extern "C" s32 lbl_1_data_137CC0[];
/* Draws the medals of the present page. */
extern "C" void LifeTitlesMenu_ShowPage(u8 *arg0) {
    f32 pos[2] __attribute__((aligned(16)));
    s32 sel;
    s32 i;

    if (((LifeTitlesMenu *)arg0)->unk2CCC != 0) {
        sel = PageArrows_GetIndex((void *)(((LifeTitlesMenu *)arg0)->unk2BA0));
        LifeTitlesMenu_ReadPage(arg0, sel);
        NumberText_SetValue(((LifeTitlesMenu *)arg0)->unk2BA4, sel + 1, 1, 0);
        Window_ClearDrawLists(((LifeTitlesMenu *)arg0)->window);
        Window_SetImmediateDraw(((LifeTitlesMenu *)arg0)->window, 0);
        for (i = 0; i < ((LifeTitlesMenu *)arg0)->unk2CD4; i++) {
            if (((u16 **)((u8 *)&((LifeTitlesMenu *)arg0)->unk2C28))[i] != 0) {
                SeasonLayout_GetGridCellPosition(pos, FILE_mylife_memorial, facePos443, i, 0xA);
                Window_AddPictureAtXY(((LifeTitlesMenu *)arg0)->window, FILE_season_commemoration_room,
                            lbl_1_data_137CC0[((u16 **)((u8 *)&((LifeTitlesMenu *)arg0)->unk2C28))[i][2]],
                            (s16)pos[0], (s16)pos[1]);
            }
        }
        Window_FlushBatch(((LifeTitlesMenu *)arg0)->window);
    }
}
#pragma cplusplus reset

/* Fades the medals out, changes the page in the middle and fades them in. */
void LifeTitlesMenu_UpdatePageFade(void *arg0) {
    u8 *self = (u8 *)arg0;
    s32 n = ((LifeTitlesMenu *)self)->unk2CC8;
    f32 t = 0.0f;
    if (n < 15) {
        t = 1.0f - (f32)n / 15.0f;
    } else if (n == 15) {
        t = 0.0f;
        LifeTitlesMenu_ShowPage((u8 *)arg0);
    } else {
        t = (f32)(n - 15) / 15.0f;
    }
    Node_SetAlphaTree(((LifeTitlesMenu *)self)->window, t);
}

/* Takes the titles that go in a page. */
extern "C" void LifeTitlesMenu_ReadPage(void *arg0, s32 arg1) {
    s32 *slot = (s32 *)arg0;
    s32 idx = arg1 * 0x28;
    s32 i;
    ((LifeTitlesMenu *)arg0)->unk2C28 = 0;
    ((LifeTitlesMenu *)arg0)->unk2C2C = 0;
    ((LifeTitlesMenu *)arg0)->unk2C30 = 0;
    ((LifeTitlesMenu *)arg0)->unk2C34 = 0;
    ((LifeTitlesMenu *)arg0)->unk2C38 = 0;
    ((LifeTitlesMenu *)arg0)->unk2C3C = 0;
    ((LifeTitlesMenu *)arg0)->unk2C40 = 0;
    ((LifeTitlesMenu *)arg0)->unk2C44 = 0;
    ((LifeTitlesMenu *)arg0)->unk2C48 = 0;
    ((LifeTitlesMenu *)arg0)->unk2C4C = 0;
    ((LifeTitlesMenu *)arg0)->unk2C50 = 0;
    ((LifeTitlesMenu *)arg0)->unk2C54 = 0;
    ((LifeTitlesMenu *)arg0)->unk2C58 = 0;
    ((LifeTitlesMenu *)arg0)->unk2C5C = 0;
    ((LifeTitlesMenu *)arg0)->unk2C60 = 0;
    ((LifeTitlesMenu *)arg0)->unk2C64 = 0;
    ((LifeTitlesMenu *)arg0)->unk2C68 = 0;
    ((LifeTitlesMenu *)arg0)->unk2C6C = 0;
    ((LifeTitlesMenu *)arg0)->unk2C70 = 0;
    ((LifeTitlesMenu *)arg0)->unk2C74 = 0;
    ((LifeTitlesMenu *)arg0)->unk2C78 = 0;
    ((LifeTitlesMenu *)arg0)->unk2C7C = 0;
    ((LifeTitlesMenu *)arg0)->unk2C80 = 0;
    ((LifeTitlesMenu *)arg0)->unk2C84 = 0;
    ((LifeTitlesMenu *)arg0)->unk2C88 = 0;
    ((LifeTitlesMenu *)arg0)->unk2C8C = 0;
    ((LifeTitlesMenu *)arg0)->unk2C90 = 0;
    ((LifeTitlesMenu *)arg0)->unk2C94 = 0;
    ((LifeTitlesMenu *)arg0)->unk2C98 = 0;
    ((LifeTitlesMenu *)arg0)->unk2C9C = 0;
    ((LifeTitlesMenu *)arg0)->unk2CA0 = 0;
    ((LifeTitlesMenu *)arg0)->unk2CA4 = 0;
    ((LifeTitlesMenu *)arg0)->unk2CA8 = 0;
    ((LifeTitlesMenu *)arg0)->unk2CAC = 0;
    ((LifeTitlesMenu *)arg0)->unk2CB0 = 0;
    ((LifeTitlesMenu *)arg0)->unk2CB4 = 0;
    ((LifeTitlesMenu *)arg0)->unk2CB8 = 0;
    ((LifeTitlesMenu *)arg0)->unk2CBC = 0;
    ((LifeTitlesMenu *)arg0)->unk2CC0 = 0;
    ((LifeTitlesMenu *)arg0)->unk2CC4 = 0;
    i = 0;
    while (idx < ((LifeTitlesMenu *)arg0)->unk2CCC && i < 0x28) {
        M2C_FIELD(slot, void **, 0x2C28) = Life_GetTitleEntry(idx);
        idx++;
        slot++;
        i++;
    }
    ((LifeTitlesMenu *)arg0)->unk2CD4 = i;
}

extern "C" const u16 lbl_1_rodata_14CF2;
extern "C" void LifeTextFrame_SetLine(void *, void *, s32);
extern "C" void *Text_FormatNumber(s32);
/* Writes the title under the cursor and the day he won it. */
extern "C" void LifeTitlesMenu_ShowText(u8 *arg0, s32 arg1) {
    extern void *LifeText_Get(s32, s32);
    u16 buf[0x60];
    u16 sep[2];
    u16 id;
    s32 day, month, year;
    u8 *slot = arg0 + arg1 * 4;
    if (M2C_FIELD(slot, DatedEntry4443C0 **, OFFSET_OF(LifeTitlesMenu, unk2C28)) != 0) {
        id = M2C_FIELD(slot, DatedEntry4443C0 **, OFFSET_OF(LifeTitlesMenu, unk2C28))->id;
        LifeTextFrame_ShowLine(((LifeTitlesMenu *)arg0)->lifeTextFrame, 1, 0);
        memset(buf, 0xFFFF, 0x60);
        Text_Copy(buf, LifeText_Get(0x2B, id));
        sep[1] = lbl_1_rodata_2AE10[1];
        sep[0] = lbl_1_rodata_14CF2;
        Text_Append((u16 *)buf, (u16 *)sep);
        year = M2C_FIELD(slot, DatedEntry4443C0 **, OFFSET_OF(LifeTitlesMenu, unk2C28))->year + 1900;
        month = M2C_FIELD(slot, DatedEntry4443C0 **, OFFSET_OF(LifeTitlesMenu, unk2C28))->month;
        day = M2C_FIELD(slot, DatedEntry4443C0 **, OFFSET_OF(LifeTitlesMenu, unk2C28))->day;
        Text_Append((u16 *)buf, (u16 *)Text_FormatNumber(month));
        Text_Append((u16 *)buf, (u16 *)LifeText_Get(0x2C, 1));
        Text_Append((u16 *)buf, (u16 *)Text_FormatNumber(day));
        Text_Append((u16 *)buf, (u16 *)LifeText_Get(0x2C, 2));
        Text_Append((u16 *)buf, (u16 *)Text_FormatNumber(year));
        LifeTextFrame_SetLine(((LifeTitlesMenu *)arg0)->lifeTextFrame, buf, 0);
    } else {
        LifeTextFrame_ShowLine(((LifeTitlesMenu *)arg0)->lifeTextFrame, 0, 0);
    }
}

/* Creates the record book, in MLB Life. */
extern "C" void *LifeRecordBookMenu_New(void *arg0) {
    void *p = Memory_New(0x2F10);
    if (p != 0) {
        p = LifeRecordBookMenu_Create((Unk8003E330 *)p);
    }
    Task_Start(p, arg0, -1);
    return p;
}

#pragma cplusplus reset

#pragma cplusplus reset

extern void *lbl_1_data_137FB0[];
extern void *SeasonRecordBookMenu_Create(void *);
/* Starts the record book, in MLB Life. */
Unk8003E330* LifeRecordBookMenu_Create(Unk8003E330* arg0) { SeasonRecordBookMenu_Create(arg0); arg0->unk0 = ((u8 *)lbl_1_data_137FB0); return arg0; }

extern void *SeasonRecordBookMenu_Destroy(void *, s32);
/* Deletes the record book, in MLB Life. */
void* LifeRecordBookMenu_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { SeasonRecordBookMenu_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

void SeasonRecordBookMenu_RequestFiles(void);
void SeasonRecordBookMenu_Release(void);
void SeasonRecordBookMenu_Build(void);
void SeasonRecordBookMenu_Update(void);
extern const s32 lbl_1_rodata_2AE18[];
void LifeRecordBookMenu_Release(void) { SeasonRecordBookMenu_Release(); }

/* Asks for the files of the record book, in MLB Life. */
void LifeRecordBookMenu_RequestFiles(void *arg0) {
    void SeasonRecordBookMenu_RequestFiles(void);
    void fn_1_DA864(void *, void *);
    SeasonRecordBookMenu_RequestFiles();
    fn_1_DA864(Scene_GetManager(), ((u8 *)lbl_1_rodata_2AE18));
    Screen_SetState(arg0, 2);
}

void LifeRecordBookMenu_BuildStep(void) { SeasonRecordBookMenu_Build(); }

void LifeRecordBookMenu_Update(void) { SeasonRecordBookMenu_Update(); }

/* 0x2F10 bytes */
typedef struct LifeRecordBookMenu {
    /* 0000 */ u8 pad0[0x2B98];
    /* 2B98 */ void *unk2B98;
    /* 2B9C */ u8 pad2B9C[0x374];
} LifeRecordBookMenu;

/* Adds the page tabs of the record book. */
void LifeRecordBookMenu_AddPages(void *arg0) {
    void *r = HelpPane_New(arg0, (void *)Screen_GetLayer(arg0, 0xB), 1);
    ((LifeRecordBookMenu *)arg0)->unk2B98 = r;
}

/* Creates the screen that saves the MLB Life game. */
void *LifeSaveMenu_New(void *arg0) {
    void *obj = Memory_New(0x2C80);
    if (obj != NULL) {
        obj = LifeSaveMenu_Create(obj);
    }
    if (obj == NULL) {
        return NULL;
    }
    Task_Start(obj, arg0, -1);
    return obj;
}

extern u8 lbl_1_data_138118[240];
void *LifeSaveMenu_Create(void *);
void LifeSaveCardHolder_InitNull(s32 *);
void *LifeSaveCardHolder_Destroy(void *, s32);
/* 0x2C80 bytes */
typedef struct LifeSaveMenu {
    /* 0000 */ SeasonScreen season;
    /* 2B98 */ u8 obj2B98[24];
    /* 2BB0 */ PaneVec unk2BB0[3];
    /* 2BE0 */ u8 unk2BE0;
    /* 2BE4 */ s32 unk2BE4;
    /* 2BE8 */ ListCursor cursor;
    /* 2C54 */ void *unk2C54;
    /* 2C58 */ void *unk2C58;
    /* 2C5C */ void *unk2C5C;
    /* 2C60 */ void *unk2C60;
    /* 2C64 */ void *unk2C64;
    /* 2C68 */ void *lifeSaveCard2C68;
    /* 2C6C */ void *lifeSaveCard2C6C;
    /* 2C70 */ void *lifeSaveCard2C70;
    /* 2C74 */ u8 pad2C74[0xC];
} LifeSaveMenu;

/* Starts the screen that saves the MLB Life game. */
void *LifeSaveMenu_Create(void *arg0) {
    void __construct_array(void *, void *, void *, s32, s32);
    u8 *p;
    SeasonScreen_Create(arg0);
    *(void * *)&((LifeSaveMenu *)arg0)->season.menu.screen.base.task.vtbl = lbl_1_data_138118;
    p = (u8 *)((LifeSaveMenu *)arg0)->unk2BB0;
    do {
        Math_ClearVec4(p);
        p += 0x10;
    } while (p < (&((LifeSaveMenu *)arg0)->unk2BE0));
    ListCursor_Create(&((LifeSaveMenu *)arg0)->cursor);
    ((LifeSaveMenu *)arg0)->unk2C54 = 0;
    ((LifeSaveMenu *)arg0)->unk2C58 = 0;
    ((LifeSaveMenu *)arg0)->unk2C5C = 0;
    ((LifeSaveMenu *)arg0)->unk2C60 = 0;
    ((LifeSaveMenu *)arg0)->unk2C64 = 0;
    __construct_array(&((LifeSaveMenu *)arg0)->lifeSaveCard2C68, LifeSaveCardHolder_InitNull, LifeSaveCardHolder_Destroy, 4, 3);
    return arg0;
}

/* Deletes the screen that saves the MLB Life game. */
void *LifeSaveMenu_Destroy(void *arg0, s32 arg1) {
    if (arg0 != NULL) {
        __destroy_arr(&((LifeSaveMenu *)arg0)->lifeSaveCard2C68, LifeSaveCardHolder_Destroy, 4, 3);
        ListCursor_Destroy(&((LifeSaveMenu *)arg0)->cursor, -1);
        SeasonScreen_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

/* Prepares the first data of the screen that saves the MLB Life game. */
void LifeSaveMenu_Init(u8 *arg0) {
    SeasonScreen_Init(arg0);
    ((LifeSaveMenu *)arg0)->unk2BE0 = 0;
}

#pragma cplusplus on
/* Frees everything the screen that saves the MLB Life game built. */
extern "C" void LifeSaveMenu_Release(void *arg0) {
    if (((VDel444870 *)((LifeSaveMenu *)arg0)->unk2C54) != 0) {
        delete ((VDel444870 *)((LifeSaveMenu *)arg0)->unk2C54);
        ((LifeSaveMenu *)arg0)->unk2C54 = 0;
    }
    if (((VDel444870 *)((LifeSaveMenu *)arg0)->unk2C58) != 0) {
        delete ((VDel444870 *)((LifeSaveMenu *)arg0)->unk2C58);
        ((LifeSaveMenu *)arg0)->unk2C58 = 0;
    }
    if (((VDel444870 *)((LifeSaveMenu *)arg0)->unk2C5C) != 0) {
        delete ((VDel444870 *)((LifeSaveMenu *)arg0)->unk2C5C);
        ((LifeSaveMenu *)arg0)->unk2C5C = 0;
    }
    if (((VDel444870 *)((LifeSaveMenu *)arg0)->unk2C60) != 0) {
        delete ((VDel444870 *)((LifeSaveMenu *)arg0)->unk2C60);
        ((LifeSaveMenu *)arg0)->unk2C60 = 0;
    }
    if (((VDel444870 *)((LifeSaveMenu *)arg0)->unk2C64) != 0) {
        delete ((VDel444870 *)((LifeSaveMenu *)arg0)->unk2C64);
        ((LifeSaveMenu *)arg0)->unk2C64 = 0;
    }
    SeasonSaveReader_Forget();
    fn_1_E4D1C(arg0);
}
#pragma cplusplus reset

#pragma cplusplus on
/* Hides the cursor while the screen that saves the MLB Life game comes in. */
extern "C" void LifeSaveMenu_OnEnter(void *arg0) {
    fn_1_14348(arg0);
    ((VObj44522C *)((LifeSaveMenu *)arg0)->unk2C54)->v10(0);
}

#pragma cplusplus on
/* Shows the cursor when the screen that saves the MLB Life game is in. */
extern "C" void LifeSaveMenu_EndEnter(void *arg0) {
    SeasonScreen_Refresh(arg0);
    ((VObj44522C *)((LifeSaveMenu *)arg0)->unk2C54)->v10(1);
    SeasonSaveReader_StartCheck(SeasonSaveReader_Get(), 1);
}
#pragma cplusplus reset

#pragma cplusplus reset
extern void fn_1_17308(void *);
#pragma cplusplus on
/* Hides the cursor when the screen that saves the MLB Life game leaves. */
extern "C" void LifeSaveMenu_OnLeave(void *arg0) {
    fn_1_17308(arg0);
    ((VObj44522C *)((LifeSaveMenu *)arg0)->unk2C54)->v10(0);
}
#pragma cplusplus reset
extern u8 idList1380CC[68];
/* Asks for the files of the screen that saves the MLB Life game. */
void LifeSaveMenu_RequestFiles(void *arg0) {
    Scene_SetFiles(Scene_GetManager(), idList1380CC, 1);
    Screen_SetState(arg0, 2);
}

void LifeSaveMenu_BuildParts(void *arg0);
extern void SeasonSaveReader_Create(void *, int, int);
/* Builds the screen that saves the MLB Life game when its files are in. */
void LifeSaveMenu_BuildStep(void *arg0) {
    SeasonScreen_Build(arg0);
    LifeSaveMenu_BuildParts(arg0);
    SeasonSaveReader_Create(arg0, 1, 1);
    LifeSaveMenu_SetState(arg0, 0);
}

#pragma cplusplus on
/* Runs one frame of the screen that saves the game. */
extern "C" void LifeSaveMenu_Update(Ptmf444AF4 *arg0) {
    Screen_Update(arg0);
    (arg0->*(arg0->pmf))();
}
#pragma cplusplus reset

#pragma cplusplus on
/* Leaves the screen that saves the game. */
extern "C" s32 LifeSaveMenu_GoBack(Obj444B30 *arg0) {
    arg0->vfC0(0x1A1, 0);
    Screen_SetState(arg0, 7);
    return 1;
}

#pragma use_lmw_stmw on
/* Changes what the screen that saves the game is doing. */
void LifeSaveMenu_SetState(void *arg0, s32 arg1) {
    struct TT555A84 tbl;
    struct T555A84 sel;
    ((LifeSaveMenu *)arg0)->unk2BE4 = arg1;
    tbl = lbl_1_rodata_2AE28;
    sel = tbl.t[arg1];
    LifeSaveMenu_SetHandler(arg0, &sel);
}
extern "C" void LifeSaveMenu_WaitExitAnswer(Obj444B30 *arg0);

#pragma cplusplus on
/* Keeps the function that runs each frame in the screen that saves the game. */
extern "C" void LifeSaveMenu_SetHandler(void *__restrict arg0, struct T555A84 *__restrict arg1) {
    s32 *__restrict src = (s32 *)arg1;
    s32 *__restrict dst = (s32 *)(((LifeSaveMenu *)arg0)->obj2B98);
    dst[0] = src[0];
    dst[1] = src[1];
    dst[2] = src[2];
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" int SeasonSaveReader_IsSlotUsable(void *, int);
extern "C" u8 *SeasonSaveReader_GetLifeSummary(void *, s32);
extern "C" void *SeasonSaveReader_GetLastSlot(void *);
extern "C" void LifeSaveMenu_PlaceCursor(void *);
/* Waits until the saved games are read and shows them on the three cards. */
extern "C" void LifeSaveMenu_WaitRead(void *self) {
    u8 *arg0 = (u8 *)self;
    void *p;
    s32 v;
    s32 b0, a0;
    s32 b1, a1;
    if (SeasonSaveReader_IsOpen() != 0) {
        if (SeasonSaveReader_IsDone(SeasonSaveReader_Get()) != 0) {
            CursorFrame_SetStill(((LifeSaveMenu *)arg0)->unk2C54, 0);
            p = SeasonSaveReader_Get();
            if (SeasonSaveReader_HasSucceeded(p) != 0) {
                a0 = SeasonSaveReader_IsSlotUsable(p, 0);
                b0 = (s32)SeasonSaveReader_GetLifeSummary(p, 0);
                LifeSaveCard_SetSave(LifeSaveCardHolder_Get(&((LifeSaveMenu *)arg0)->lifeSaveCard2C68), 0, (void *)b0, a0);
                a1 = SeasonSaveReader_IsSlotUsable(p, 1);
                b1 = (s32)SeasonSaveReader_GetLifeSummary(p, 1);
                LifeSaveCard_SetSave(LifeSaveCardHolder_Get(&((LifeSaveMenu *)arg0)->lifeSaveCard2C6C), 1, (void *)b1, a1);
                LifeSaveCard_SetSave(LifeSaveCardHolder_Get(&((LifeSaveMenu *)arg0)->lifeSaveCard2C70), 2, (void *)SeasonSaveReader_GetLifeSummary(p, 2), SeasonSaveReader_IsSlotUsable(p, 2));
                v = (s32)SeasonSaveReader_GetLastSlot(p);
                if (v != -1) {
                    ListCursor_SetIndex(&((LifeSaveMenu *)arg0)->cursor, v);
                }
                LifeSaveMenu_PlaceCursor(self);
            }
            LifeSaveMenu_SetState(self, 1);
        }
    }
}
#pragma cplusplus reset
extern "C" void SeasonScreen_OpenHelpOverlay(void *);
extern "C" void *LifeText_Get(s32, s32);
extern "C" void YesNoWindow_SetText(void *, void *, s32, s32, s32);
extern "C" s32 SeasonSaveReader_MustReload(void *);
void LifeSaveMenu_PlaceCursor(void *arg0);
void LifeSaveMenu_SetState(void *arg0, s32 arg1);
#pragma cplusplus on
class Obj444DA8 { public:
virtual void vf8();
virtual void vfc();
virtual void vf10();
virtual void vf14();
virtual void vf18();
virtual void vf1c();
virtual void vf20();
virtual void vf24();
virtual void vf28();
virtual void vf2c();
virtual void vf30();
virtual void vf34();
virtual void vf38();
virtual void vf3c();
virtual void vf40();
virtual void vf44();
virtual void vf48();
virtual void vf4c();
virtual void vf50();
virtual void vf54();
virtual void vf58();
virtual void vf5c();
virtual void vf60();
virtual void vf64();
virtual void vf68();
virtual void vf6c();
virtual void vf70();
virtual void vf74();
virtual void vf78();
virtual void vf7c();
virtual void vf80();
virtual void vf84();
virtual void vf88();
virtual void vf8c();
virtual void vf90();
virtual void vf94();
virtual void vf98();
virtual void vf9c();
virtual void vfa0();
virtual void vfa4();
virtual void vfa8();
virtual void vfac();
virtual void vfb0();
virtual void vfb4();
virtual void vfb8();
virtual void vfbc();
};
#pragma dont_inline on
/* Lets the user choose where to save, or leave without saving. */
extern "C" void LifeSaveMenu_UpdateChoice(u8 *self) {
    ((void (*)(void *))Scene_GetPrevious)(((void *(*)(void))Scene_GetManager)());
    if (((s32 (*)(void *))SeasonSaveReader_MustReload)(((void *(*)(void))SeasonSaveReader_Get)())) {
        ((void (*)(void *, s32, s32, s32))LifeSaveCard_SetSave)(LifeSaveCardHolder_Get(&((LifeSaveMenu *)self)->lifeSaveCard2C68), 0, 0, 1);
        ((void (*)(void *, s32, s32, s32))LifeSaveCard_SetSave)(LifeSaveCardHolder_Get(&((LifeSaveMenu *)self)->lifeSaveCard2C6C), 1, 0, 1);
        ((void (*)(void *, s32, s32, s32))LifeSaveCard_SetSave)(LifeSaveCardHolder_Get(&((LifeSaveMenu *)self)->lifeSaveCard2C70), 2, 0, 1);
        CursorFrame_SetStill(((LifeSaveMenu *)self)->unk2C54, 1);
        LifeSaveMenu_SetState(self, 0);
    } else if (((s32 (*)(s32))Input_IsUpPressed)(0)) {
        if (((LifeSaveMenu *)self)->unk2BE0) {
            ((LifeSaveMenu *)self)->unk2BE0 = 0;
            ListCursor_SetIndex(&((LifeSaveMenu *)self)->cursor, 2);
        } else {
            ((void (*)(void *))ListCursor_MoveUp)(&((LifeSaveMenu *)self)->cursor);
            if (!((s32 (*)(void *))ListCursor_GetPreviousIndex)(self + OFFSET_OF(LifeSaveMenu, cursor))) {
                ((LifeSaveMenu *)self)->unk2BE0 = 1;
            }
        }
        LifeSaveMenu_PlaceCursor(self);
        ((void (*)(void *, s32))Sound_PlayEffect)(((void *(*)(void))Engine_GetSound)(), 0x1000);
    } else if (((s32 (*)(s32))Input_IsDownPressed)(0)) {
        if (((LifeSaveMenu *)self)->unk2BE0) {
            ((LifeSaveMenu *)self)->unk2BE0 = 0;
            ListCursor_SetIndex(&((LifeSaveMenu *)self)->cursor, 0);
        } else {
            ((void (*)(void *))ListCursor_MoveDown)(&((LifeSaveMenu *)self)->cursor);
            if (((s32 (*)(void *))ListCursor_GetPreviousIndex)(self + OFFSET_OF(LifeSaveMenu, cursor)) == 2) {
                ((LifeSaveMenu *)self)->unk2BE0 = 1;
            }
        }
        LifeSaveMenu_PlaceCursor(self);
        ((void (*)(void *, s32))Sound_PlayEffect)(((void *(*)(void))Engine_GetSound)(), 0x1000);
    } else if (((s32 (*)(s32))Input_IsAcceptPressed)(0)) {
        if (!((LifeSaveMenu *)self)->unk2BE0) {
            ((void (*)(void *, s32))SeasonSaveReader_StartSave)(((void *(*)(void))SeasonSaveReader_Get)(), ((s32 (*)(void *))ListCursor_GetIndex)(&((LifeSaveMenu *)self)->cursor));
            CursorFrame_SetStill(((LifeSaveMenu *)self)->unk2C54, 1);
            ((void (*)(void *, s32))Sound_PlayEffect)(((void *(*)(void))Engine_GetSound)(), 0x1001);
            LifeSaveMenu_SetState(self, 2);
        } else {
            ((void (*)(void *, void *, s32, s32, s32))YesNoWindow_SetText)(((LifeSaveMenu *)self)->unk2C64,
                ((void *(*)(s32, s32))LifeText_Get)(0x1D, 0), 1, 0, 0x19);
            ((void (*)(void *, s32, s32))YesNoWindow_Open)(((LifeSaveMenu *)self)->unk2C64, 1, 1);
            ((void (*)(void *, s32))SeasonSaveReader_StartCheck)(((void *(*)(void))SeasonSaveReader_Get)(), 0);
            ((void (*)(void *, s32))Sound_PlayEffect)(((void *(*)(void))Engine_GetSound)(), 0x1001);
            LifeSaveMenu_SetState(self, 3);
        }
    } else if (((s32 (*)(s32))Input_IsCancelPressed)(0)) {
        ((void (*)(void *, s32))SeasonSaveReader_StartCheck)(((void *(*)(void))SeasonSaveReader_Get)(), 0);
        ((Obj444DA8 *)self)->vfbc();
        ((void (*)(void *, s32))Sound_PlayEffect)(((void *(*)(void))Engine_GetSound)(), 0x1002);
    } else if (((s32 (*)(void))Input_IsHelpPressed)()) {
        ((void (*)(void *))SeasonScreen_OpenHelpOverlay)(self);
    }
}
#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
/* Waits until the game is saved, writes the card again and leaves to the main menu if it came from the home menu. */
extern "C" void LifeSaveMenu_WaitSave(Obj445038 *arg0) {
    u8 *p = (u8 *)arg0;
    s32 mode;
    mode = Scene_GetPrevious(Scene_GetManager());
    if (SeasonSaveReader_IsOpen() != 0) {
        if (SeasonSaveReader_IsDone(SeasonSaveReader_Get()) != 0) {
            if (SeasonSaveReader_HasSucceeded(SeasonSaveReader_Get()) != 0) {
                LifeSaveCard_SetSave(LifeSaveCardHolder_Get(p + OFFSET_OF(LifeSaveMenu, lifeSaveCard2C68) + ListCursor_GetIndex(&((LifeSaveMenu *)p)->cursor) * 4),
                              (u16)ListCursor_GetIndex(p + OFFSET_OF(LifeSaveMenu, cursor)), (void *)((s32)SeasonSaveReader_GetLifeBlock(SeasonSaveReader_Get())), 1);
                if (mode == 0x14F) {
                    arg0->vfC0(5, 0);
                    Screen_SetState(arg0, 7);
                }
            } else {
                if (SeasonSaveReader_WasRefused(SeasonSaveReader_Get()) == 0) {
                    LifeSaveCard_SetSave(LifeSaveCardHolder_Get(&((LifeSaveMenu *)p)->lifeSaveCard2C68), 0, 0, 1);
                    LifeSaveCard_SetSave(LifeSaveCardHolder_Get(&((LifeSaveMenu *)p)->lifeSaveCard2C6C), 1, 0, 1);
                    LifeSaveCard_SetSave(LifeSaveCardHolder_Get(&((LifeSaveMenu *)p)->lifeSaveCard2C70), 2, 0, 1);
                }
            }
            CursorFrame_SetStill(((LifeSaveMenu *)p)->unk2C54, 0);
            LifeSaveMenu_SetState(arg0, 1);
        }
    }
}
#pragma cplusplus reset

#pragma use_lmw_stmw reset
/* Waits for the answer to leaving without saving. */
extern "C" void LifeSaveMenu_WaitExitAnswer(Obj444B30 *arg0) {
    CursorFrame_SetStill(((LifeSaveMenu *)arg0)->unk2C58, 1);
    if (YesNoWindow_IsWaiting(((LifeSaveMenu *)arg0)->unk2C64) == 0) {
        if (YesNoWindow_ReadAnswer(((LifeSaveMenu *)arg0)->unk2C64) != 0) {
            arg0->vfC0(5, 0);
            Screen_SetState(arg0, 7);
        } else {
            CursorFrame_SetStill(((LifeSaveMenu *)arg0)->unk2C58, 0);
            LifeSaveMenu_SetState(arg0, 1);
        }
    }
}

/* Puts the cursor of the screen that saves the MLB Life game on the chosen option. */
extern "C" void LifeSaveMenu_PlaceCursor(void *arg0) {
    if (*((&((LifeSaveMenu *)arg0)->unk2BE0)) == 0) {
        Pane_SetPos(((LifeSaveMenu *)arg0)->unk2C54, (u8 *)arg0 + ListCursor_GetIndex(&((LifeSaveMenu *)arg0)->cursor) * 16 + OFFSET_OF(LifeSaveMenu, unk2BB0));
        ((VObj44522C *)((LifeSaveMenu *)arg0)->unk2C54)->v10(1);
        ((VObj44522C *)((LifeSaveMenu *)arg0)->unk2C58)->v10(0);
    } else {
        ((VObj44522C *)((LifeSaveMenu *)arg0)->unk2C54)->v10(0);
        ((VObj44522C *)((LifeSaveMenu *)arg0)->unk2C58)->v10(1);
    }
}

/* Prepares the choice among the three places to save. */
extern "C" void LifeSaveMenu_InitCursor(void *arg0) {
    u8 *p = (u8 *)arg0;
    ListCursor_SetOrientation(&((LifeSaveMenu *)p)->cursor, 0);
    fn_1_C7D24(p + OFFSET_OF(LifeSaveMenu, cursor), 0);
    fn_1_C7D2C(p + OFFSET_OF(LifeSaveMenu, cursor), 0);
    ListCursor_SetCount(p + OFFSET_OF(LifeSaveMenu, cursor), 3);
    ListCursor_SetColumns(p + OFFSET_OF(LifeSaveMenu, cursor), 3);
}

struct Obj445344 { u8 pad[0x2BB0]; f32 m2BB0[4]; f32 m2BC0[4]; f32 m2BD0[2]; };
/* Works out where the three cards of the screen that saves go. */
extern "C" void LifeSaveMenu_CalcPlaces(void *self) {
    Obj445344 *arg0 = (Obj445344 *)self;
    f32 t;
    Layout_LoadPoint(arg0->m2BB0, (s32)lbl_1_data_1380A8[0], (s32)lbl_1_data_138110[0]);
    Layout_LoadPoint(arg0->m2BC0, (s32)lbl_1_data_1380A8[0], (s32)lbl_1_data_138110[1]);
    arg0->m2BD0[0] = arg0->m2BB0[0];
    t = (*(const f32 *)lbl_1_rodata_2AE58) * arg0->m2BC0[1];
    arg0->m2BD0[1] = t - arg0->m2BB0[1];
}

#pragma cplusplus reset

extern void *lbl_1_data_138100;
#pragma cplusplus on
#ifndef VOBJ445428_DEFINED
#define VOBJ445428_DEFINED
#endif
extern "C" void *YesNoWindow_Add(void *, s32, s32, s32, s32);
extern "C" void LifeSaveCardHolder_Set(void *, void *);
extern "C" void Pane_SetPos(void *, void *);
extern "C" s32 Screen_GetLayer(void *, s32);
#pragma cplusplus reset
void LifeSaveMenu_InitCursor(void *);
extern void LifeSaveMenu_CalcPlaces(void *);
extern void LifeSaveMenu_BuildCursors(void *);
extern void LifeSaveMenu_BuildTitle(void *);
extern void LifeSaveMenu_BuildExitButton(void *);
extern void LifeSaveMenu_BuildQuestion(void *);
extern void LifeSaveMenu_BuildCards(u8 *);
/* Builds the parts of the screen that saves the game. */
void LifeSaveMenu_BuildParts(void *arg0) {
    LifeSaveMenu_InitCursor(arg0);
    LifeSaveMenu_CalcPlaces(arg0);
    LifeSaveMenu_BuildCursors(arg0);
    LifeSaveMenu_BuildTitle(arg0);
    LifeSaveMenu_BuildExitButton(arg0);
    LifeSaveMenu_BuildQuestion(arg0);
    LifeSaveMenu_BuildCards((u8 *)arg0);
}

#pragma cplusplus on
/* Adds the title of the screen that saves the game. */
extern "C" void LifeSaveMenu_BuildTitle(void *arg0) {
    VObj445428 *obj;
    obj = (VObj445428 *)Picture_AddEmpty((void *)Screen_GetLayer(arg0, 0xC));
    ((LifeSaveMenu *)arg0)->unk2C5C = obj;
    Picture_Load(obj, (s32)lbl_1_data_1380A8[0], (s32)lbl_1_data_138100);
    ((VObj445428 *)((LifeSaveMenu *)arg0)->unk2C5C)->v10(1);
}

#pragma cplusplus on
/* Adds the button to leave without saving. */
extern "C" void LifeSaveMenu_BuildExitButton(void *arg0) {
    u8 buf[16] __attribute__((aligned(16)));
    void **tbl = lbl_1_data_1380A8;
    VObj445428 *obj;
    Math_ClearVec4(buf);
    Layout_LoadPoint(buf, (s32)tbl[0], (s32)tbl[24]);
    obj = (VObj445428 *)Picture_AddEmpty((void *)Screen_GetLayer(arg0, 0xC));
    ((LifeSaveMenu *)arg0)->unk2C60 = obj;
    Picture_Load(obj, (s32)tbl[6], (s32)tbl[23]);
    Pane_SetPos(((VObj445428 *)((LifeSaveMenu *)arg0)->unk2C60), buf);
    ((VObj445428 *)((LifeSaveMenu *)arg0)->unk2C60)->v10(1);
}

#pragma cplusplus on
/* Adds the yes or no window of the screen that saves. */
extern "C" void LifeSaveMenu_BuildQuestion(void *arg0) {
    void *obj;
    obj = YesNoWindow_Add((void *)Screen_GetLayer(arg0, 0xD), 1, 5, 0, 0);
    ((LifeSaveMenu *)arg0)->unk2C64 = obj;
    fn_1_4C488(obj, 0);
}

#pragma cplusplus on
/* Creates the three cards of the screen that saves. */
extern "C" void LifeSaveMenu_BuildCards(u8 *arg0) {
    void *p;
    u8 i;
    for (i = 0; i < 3; i++) {
        p = arg0 + OFFSET_OF(LifeSaveMenu, lifeSaveCard2C68) + i * 4;
        LifeSaveCardHolder_Set(p, LifeSaveCard_New((void *)i, (void *)Screen_GetLayer(arg0, 8)));
        Pane_SetPos(LifeSaveCardHolder_Get(p), arg0 + OFFSET_OF(LifeSaveMenu, unk2BB0) + i * 0x10);
        LifeSaveCardHolder_Get(p)->v10(1);
    }
}

/* Adds the two cursors: the one of the cards and the one of the exit button. */
extern "C" void LifeSaveMenu_BuildCursors(void *arg0) {
    u8 buf[16] __attribute__((aligned(16)));
    const f32 *k = lbl_1_rodata_2AE20;
    VObj44522C *obj;
    Math_ClearVec4(buf);
    obj = (VObj44522C *)CursorFrame_New((void *)Screen_GetLayer(arg0, 0xD), 0);
    ((LifeSaveMenu *)arg0)->unk2C54 = obj;
    Pane_SetRoot(obj, 0);
    Pane_SetPos(((VObj44522C *)((LifeSaveMenu *)arg0)->unk2C54), (u8 *)arg0 + ListCursor_GetIndex(&((LifeSaveMenu *)arg0)->cursor) * 16 + OFFSET_OF(LifeSaveMenu, unk2BB0));
    CursorFrame_SetSize(((VObj44522C *)((LifeSaveMenu *)arg0)->unk2C54), k[15], k[16]);
    CursorFrame_SetStill(((VObj44522C *)((LifeSaveMenu *)arg0)->unk2C54), 1);
    ((VObj44522C *)((LifeSaveMenu *)arg0)->unk2C54)->v10(1);
    Layout_LoadPoint(buf, (s32)lbl_1_data_1380A8[0], (s32)lbl_1_data_138108);
    obj = (VObj44522C *)CursorFrame_New((void *)Screen_GetLayer(arg0, 0xD), 0);
    ((LifeSaveMenu *)arg0)->unk2C58 = obj;
    Pane_SetRoot(obj, 0);
    Pane_SetPos(((VObj44522C *)((LifeSaveMenu *)arg0)->unk2C58), buf);
    CursorFrame_SetSize(((VObj44522C *)((LifeSaveMenu *)arg0)->unk2C58), k[17], k[18]);
    ((VObj44522C *)((LifeSaveMenu *)arg0)->unk2C58)->v10(0);
}

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset
extern "C" void Screen_EndSheet(void *);
extern "C" void Screen_ForgetChild(void *, void *);
extern "C" void Screen_GoToNextScene(void *);
extern "C" void Screen_Resume(void *);
extern "C" void Screen_RunState(void *);
extern "C" void Screen_Suspend(void *);
extern "C" void Screen_UpdateReturn(void *);
extern "C" void Screen_UpdateSheet(void *);
extern "C" void Screen_WaitFiles(void *);
extern "C" void SeasonRecordBookMenu_Refresh(void *);
extern "C" void SeasonRecordBookMenu_ShowHiddenPage(void *);
extern "C" void SeasonRecordBookMenu_StartEnter(void *);
extern "C" void SeasonRecordBookMenu_StartLeave(void *);
extern "C" void SeasonRecordBookMenu_UpdateHide(void *);
extern "C" void SeasonRecordBookMenu_UpdateReturn(void *);
extern "C" void SeasonScreen_UpdateHelpOverlay(void *);
extern "C" void *fn_1_10CA0(void *);
extern "C" void fn_1_1431C(void);
extern "C" s32 fn_1_14320(void *);
extern "C" s32 fn_1_14328(void);
extern "C" void fn_1_14330(void);
extern "C" void fn_1_14334(void);
extern "C" void fn_1_14338(void);
extern "C" void fn_1_1433C(void);
extern "C" void fn_1_14340(void);
extern "C" void fn_1_14344(void);
extern "C" void SeasonRecordBookMenu_Init(void *);
const u16 lbl_1_rodata_2AE10[4] = { 0, 65535, 0, 0 };
const s32 lbl_1_rodata_2AE18[2] = { FILE_season_team_name, 0 };
const f32 lbl_1_rodata_2AE20[2] = { 0.0f, 1.0f };
__declspec(section ".rodata") struct TT555A84 lbl_1_rodata_2AE28 = {
    { { 0, -1, (s32)LifeSaveMenu_WaitRead }, { 0, -1, (s32)LifeSaveMenu_UpdateChoice }, { 0, -1, (s32)LifeSaveMenu_WaitSave }, { 0, -1, (s32)LifeSaveMenu_WaitExitAnswer } }
};
const f32 lbl_1_rodata_2AE58[6] = { 2.0f, 492.0f, 108.0f, 65.0f, 45.0f, 0.0f };
s32 lbl_1_data_137CC0[108] = {
    0, 0x400a785c, 0x400a7fe8, 0x400a78ec, 0x400a79c4, 0x400a797c, 0x400a7a54, 0x400a78a4, 0x400a7934, 0x400a7934,
    0x400a7934, 0x400a7934, 0x400a7934, 0x400a7934, 0x400a7934, 0x400a7934, 0x400a7934, 0x400a7934, 0x400a7a0c,
    0x400a7a0c, 0x400a7a0c, 0x400a7a0c, 0x400a7a0c, 0x400a7a0c, 0x400a7a0c, 0x400a7a0c, 0x400a7a0c, 0x400a7a0c,
    0x400a8198, 0x400a7c04, 0x400a7c04, 0x400a7c04, 0x400a7c04, 0x400a7c04, 0x400a7c04, 0x400a7e44, 0x400a7e8c,
    0x400a7ed4, 0x400a7f1c, 0x400a7d24, 0x400a7d6c, 0x400a7db4, 0x400a7dfc, 0x400a8150, 0x400a8150, 0x400a8150,
    0x400a8150, 0x400a8150, 0x400a8150, 0x400a8150, 0x400a8150, 0x400a8150, 0x400a8150, 0x400a8150, 0x400a8150,
    0x400a8150, 0x400a8150, 0x400a8150, 0x400a8150, 0x400a8150, 0x400a8150, 0x400a8150, 0x400a8150, 0x400a8150,
    0x400a8150, 0x400a8150, 0x400a8150, 0x400a8150, 0x400a8150, 0x400a8150, 0x400a8150, 0x400a8108, 0x400a8108,
    0x400a8108, 0x400a8108, 0x400a8108, 0x400a8108, 0x400a8108, 0x400a8108, 0x400a8108, 0x400a8108, 0x400a8150,
    0x400a8150, 0x400a8150, 0x400a8150, 0x400a8150, 0x400a8150, 0x400a8150, 0x400a8150, 0x400a8150, 0x400a8150,
    0x400a8150, 0x400a8150, 0x400a8150, 0x400a8150, 0x400a8150, 0x400a8150, 0x400a8150, 0x400a8150, 0x400a8030,
    0x400a8078, 0x400a80c0, 0x400a8150, 0x400a8150, 0x400a8150, 0x400a8108, 0x400a8150, 0x400a8150
};
void *lbl_1_data_137E70[80] = {
    0, 0, (void *)LifeTitlesMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)LifeTitlesMenu_Release, (void *)LifeTitlesMenu_Init, (void *)SeasonScreen_AreFilesReady,
    (void *)LifeTitlesMenu_RequestFiles, (void *)Screen_WaitFiles, (void *)Screen_StartBuild,
    (void *)LifeTitlesMenu_BuildStep, (void *)Screen_UpdateEnter, (void *)LifeTitlesMenu_Update,
    (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState, (void *)Screen_UpdateSheet,
    (void *)Screen_EndSheet, (void *)SeasonScreen_UpdateHelpOverlay, (void *)Screen_UpdateHide, (void *)fn_1_230DD0,
    (void *)Screen_UpdateReturn, (void *)SeasonScreen_FinishPictureBuild, (void *)MenuScreen_OpenSheet,
    (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers,
    (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume,
    (void *)LifeTitlesMenu_OnEnter, (void *)fn_1_14344, (void *)LifeTitlesMenu_EndEnter,
    (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver,
    (void *)LifeTitlesMenu_OnLeave, (void *)fn_1_14338, (void *)fn_1_14334, (void *)Screen_StartSlideOut,
    (void *)fn_1_14330, (void *)Screen_IsLeaveOver, (void *)fn_1_14328, (void *)Screen_GoBack,
    (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene, (void *)fn_1_1431C,
    (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts, (void *)SeasonScreen_UpdateSceneAudio,
    (void *)fn_1_34748, (void *)SeasonScreen_BuildSceneHelp, (void *)SeasonScreen_HasSceneHelpMode,
    (void *)SeasonScreen_GetSceneHelpMode, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, (void *)0x25640000
};
void *lbl_1_data_137FB0[62] = {
    0, 0, (void *)LifeRecordBookMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild,
    (void *)Screen_RunState, (void *)LifeRecordBookMenu_Release, (void *)SeasonRecordBookMenu_Init, (void *)SeasonScreen_AreFilesReady,
    (void *)LifeRecordBookMenu_RequestFiles, (void *)Screen_WaitFiles, (void *)Screen_StartBuild,
    (void *)LifeRecordBookMenu_BuildStep, (void *)Screen_UpdateEnter, (void *)LifeRecordBookMenu_Update, (void *)SeasonScreen_UpdateLeave,
    (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState, (void *)Screen_UpdateSheet, (void *)Screen_EndSheet,
    (void *)SeasonScreen_UpdateHelpOverlay, (void *)SeasonRecordBookMenu_UpdateHide,
    (void *)SeasonRecordBookMenu_ShowHiddenPage, (void *)SeasonRecordBookMenu_UpdateReturn,
    (void *)SeasonScreen_FinishPictureBuild, (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet,
    (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume,
    (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)SeasonRecordBookMenu_StartEnter, (void *)fn_1_14344,
    (void *)SeasonRecordBookMenu_Refresh, (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C,
    (void *)Screen_IsEnterOver, (void *)SeasonRecordBookMenu_StartLeave, (void *)fn_1_14338, (void *)fn_1_14334,
    (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver, (void *)fn_1_14328,
    (void *)Screen_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene,
    (void *)fn_1_1431C, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts,
    (void *)SeasonScreen_UpdateSceneAudio, (void *)fn_1_34748, (void *)SeasonScreen_BuildSceneHelp,
    (void *)SeasonScreen_HasSceneHelpMode, (void *)SeasonScreen_GetSceneHelpMode, (void *)LifeRecordBookMenu_AddPages, 0
};
