/* EditNumberMenu and UsedNumberList. Code from 0x4FF6E8 to 0x502238 of ovl_main. */
#include "common.h"
#include "game/roster/offset_of.h"
#include "game/roster/block_list.h"
#include "game/edit/edit_session.h"
#include "engine/file/files.h"
#include "game/types.h"
#include "game/edit/types.h"
#include "game/screen.h"
#include "engine/sound/sound.h"
#include "engine/2d/update_task.h"
#include "engine/2d/picture.h"
#include "engine/system/engine.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "unk8003E330.h"
#include "game/match/hud/count_panel.h"
#include "game/match/hud/pitching_practice_panel.h"
#include "game/arrange/arrange_teams_menu.h"
#include "game/arrange/fielder_role_menu.h"
#include "game/arrange/player_pick_menu.h"
#include "game/home_run/home_run_player_menu.h"
#include "game/life/life_amount_input.h"
#include "game/menu/display_style_menu.h"
#include "game/menu/keyboard.h"
#include "game/menu/name_keyboard.h"
#include "game/mii/mii.h"
#include "game/model/plate_group.h"
#include "game/roster/player_card.h"
#include "game/roster/player_pack.h"
#include "game/roster/player_sheet.h"
#include "game/roster/player_table.h"
#include "game/save/save_block.h"
#include "game/season/ui/travel_map.h"
#include "game/sound/commentary.h"
#include "game/success/success_ability_list.h"
#include "game/success/success_game_over.h"
#include "game/success/success_settings.h"
#include "game/ui/number_text.h"
#include "game/ui/stretch_frame.h"
#include "engine/gfx/file_loader.h"
#include "game/arrange/fielder_select_menu.h"
#include "game/match/hud/formation_menu.h"
#include "game/match/menu/batter_stats_panel.h"
#include "game/menu/team_picker.h"
#include "game/sound/voice_team_menu.h"
#include "engine/file/file_data.h"
#include "game/edit/looks_editor.h"
#include "game/save/save_jobs.h"
#include "game/ui/panel.h"

/* Edit Number Menu: 0x5910 bytes. */
typedef struct EditNumberMenu {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 pad4[0x218];
    /* 021C */ u32 unk21C;
    u8 pad220[0x271C];
    /* 293C */ void *unk293C;
    u8 pad2940[0x54];
    /* 2994 */ void *unk2994;
    u8 pad2998[0x40];
    /* 29D8 */ void *unk29D8;
    /* 29DC */ u8 pad29DC[0x24];
    /* 2A00 */ u8 obj2A00[0x1000];
    /* 3A00 */ u8 obj3A00[0x700];
    /* 4100 */ u8 obj4100[0xE00];
    /* 4F00 */ u8 obj4F00[0x100];
    /* 5000 */ u8 obj5000[0x100];
    /* 5100 */ u8 obj5100[0x100];
    /* 5200 */ u8 obj5200[0x100];
    /* 5300 */ u8 obj5300[0x444];
    /* 5744 */ s32 unk5744;
    /* 5748 */ s32 unk5748;
    u8 pad574C[0x4];
    /* 5750 */ s32 unk5750;
    /* 5754 */ s32 unk5754;
    /* 5758 */ s32 unk5758;
    /* 575C */ s32 unk575C;
    /* 5760 */ s32 *unk5760;
    /* 5764 */ u8 pad5764[0x8];
    /* 576C */ s32 unk576C;
    /* 5770 */ u8 pad5770[0x4];
    /* 5774 */ s16 unk5774;
    /* 5776 */ u8 pad5776[0xB2];
    /* 5828 */ u8 obj5828[0x4];
    /* 582C */ u8 pad582C[0xE4];
} EditNumberMenu;

/* Edit Select Menu: 0x2DF0 bytes. */
typedef struct EditSelectMenu {
    u8 pad0[0x2938];
    /* 2938 */ s32 unk2938;
    /* 293C */ s32 unk293C;
    u8 pad2940[0x2C0];
    /* 2C00 */ void *unk2C00;
    u8 pad2C04[0x1DC];
    /* 2DE0 */ void *unk2DE0;
    /* 2DE4 */ void *unk2DE4;
    /* 2DE8 */ void *unk2DE8;
    u8 pad2DEC[0x4];
} EditSelectMenu;

/* Used Number List: 0x20C bytes. */
typedef struct UsedNumberList {
    /* 000 */ void *vtable;
    /* 004 */ s32 unk4;
    /* 008 */ s32 unk8;
    /* 00C */ s32 unkC;
    /* 0010 */ u8 obj10[0x4];
    /* 014 */ void *unk14;
    /* 018 */ void *unk18;
    u8 pad1C[0x1F0];
} UsedNumberList;

#pragma cplusplus on
extern "C" {
}
#pragma cplusplus reset
extern void *lbl_1_data_143368[];
extern void *PlayerTable_GetById(u16);
void *UsedNumberList_Create(void *);
s32 *UsedNumberList_FindEntry(void *, u32);
typedef struct Pair5020F4 { s32 a; u8 b; u8 pad; u16 c; } Pair5020F4;
void *EditNumberMenu_Create(void *);
extern void Screen_UpdateLeave(void *);
extern int UsedNumberList_Add(void *arg0, void *arg1);
extern s32 *fn_1_501FDC(void *arg0, u32 arg1);
extern int fn_1_501FE0(int *arg0);
extern void __destroy_arr(void *, void *, s32, s32);

extern void Panel_SetPalette(void *, s32);
extern void __construct_array(void *, void *, void *, s32, s32);
extern __declspec(section ".data") u32 gPlayerPostseasonStats;
extern __declspec(section ".data") u32 gPlayerPostseasonStatsSize;
extern __declspec(section ".data") u16 gPlayerPostseasonStatsFirstId;

extern __declspec(section ".data") u32 gPlayerSeasonData;
extern __declspec(section ".data") u32 gPlayerSeasonDataSize;
extern __declspec(section ".data") u16 gPlayerSeasonDataFirstId;

u8 Player_GetMainPosition();
s32 Input_IsUpPressed(s32);
s32 Input_IsDownPressed(s32);
s32 Input_IsAcceptPressed(s32);
s32 Input_IsCancelPressed(s32);
extern __declspec(section ".data") u32 lbl_1_bss_204F0;

extern __declspec(section ".data") u32 gSeasonUserInfo;

extern __declspec(section ".data") u32 gSeasonState;

extern __declspec(section ".data") u32 gLifePlayer;

extern __declspec(section ".data") u32 gLifeStats;

#pragma dont_inline reset

#pragma dont_inline on

void PlayerPlate_SetMarkVisible(u8 *);

#pragma dont_inline reset

#pragma cplusplus reset

#pragma function_align 4

#pragma cplusplus on
#pragma function_align reset
#pragma inline_depth (8)

#pragma cplusplus reset
#pragma function_align 4
#pragma inline_depth (smart)

#pragma function_align reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma cplusplus on
#pragma inline_depth (8)

#pragma cplusplus reset
#pragma inline_depth (smart)

#pragma dont_inline off
#pragma optimize_for_size on
#pragma opt_common_subs off
#pragma optimize_for_size reset
#pragma opt_common_subs reset
#pragma dont_inline reset

#pragma function_align 4
#define F47(o) ((s32)Player_GetMainPosition((o) + 0x7B98))

#pragma function_align reset

extern void *Player_Copy(void *, void *);

extern void *Player_Copy(void *, void *);

extern u16 Player_GetUniformNumber(void *);
extern s32 Input_IsDataPressed(void *);
extern void PlayerSheet_ShowPlayer(void *, void *);
extern void CursorFrame_SetSize(void *, f32, f32);
extern s32 Roster_GetTeamSlot(u8, s32);

extern void Screen_Update(void *);
extern s32 Input_IsLeftPressed(s32);
extern s32 Input_IsRightPressed(s32);

#pragma opt_common_subs reset

/* Creates the screen that changes the uniform number of a player. */
void *EditNumberMenu_New(void *arg0) {
    void *p = Memory_New(0x5910);
    if (p != 0) {
        p = EditNumberMenu_Create(p);
    }
    if (p == 0) {
        return 0;
    }
    Task_Start(p, arg0, -1);
    return p;
}
extern void *lbl_1_data_14328C[];
/* Prepares the screen that changes the uniform number of a player. */
void * EditNumberMenu_Create(void * o_) {
    void *EditNumberMenu_DestroyList(register void *arg0, register int arg1);
    void *EditNumberMenu_CreateList(void *arg0);
    u8 * o = (u8 *)o_;
#define W(off) (*(s32 *)((u8 *)&((EditNumberMenu *)o)->vtable + (off)))
    MenuScreen_Create(o);
    ((EditNumberMenu *)o)->vtable = ((u8 *)lbl_1_data_14328C);
    __construct_array(((EditNumberMenu *)o)->obj2A00, Picture_Create, Picture_Destroy, 0x100, 0x10);
    __construct_array(((EditNumberMenu *)o)->obj3A00, Picture_Create, Picture_Destroy, 0x100, 7);
    __construct_array(((EditNumberMenu *)o)->obj4100, Picture_Create, Picture_Destroy, 0x100, 0xE);
    Picture_Create(((EditNumberMenu *)o)->obj4F00);
    __construct_array(((EditNumberMenu *)o)->obj5000, Picture_Create, Picture_Destroy, 0x100, 2);
    Picture_Create(((EditNumberMenu *)o)->obj5200);
    __construct_array(((EditNumberMenu *)o)->obj5300, EditNumberMenu_CreateList, EditNumberMenu_DestroyList, 0x220, 2);
    Player_Create(((EditNumberMenu *)o)->obj5828);
    W(0x29EC) = 0;
    W(0x29E4) = 0;
    W(0x29F0) = 0;
    W(0x29E8) = 0;
    W(0x29DC) = 0;
    W(0x29E0) = 0;
    W(0x293C) = 0;
    W(0x2940) = 0;
    W(0x2944) = 0;
    W(0x2948) = 0;
    W(0x294C) = 0;
    W(0x2950) = 0;
    W(0x2954) = 0;
    W(0x2998) = 0;
    W(0x2958) = 0;
    W(0x299C) = 0;
    W(0x295C) = 0;
    W(0x29A0) = 0;
    W(0x2960) = 0;
    W(0x29A4) = 0;
    W(0x2964) = 0;
    W(0x29A8) = 0;
    W(0x2968) = 0;
    W(0x29AC) = 0;
    W(0x296C) = 0;
    W(0x29B0) = 0;
    W(0x2970) = 0;
    W(0x29B4) = 0;
    W(0x2974) = 0;
    W(0x29B8) = 0;
    W(0x2978) = 0;
    W(0x29BC) = 0;
    W(0x297C) = 0;
    W(0x29C0) = 0;
    W(0x2980) = 0;
    W(0x29C4) = 0;
    W(0x2984) = 0;
    W(0x29C8) = 0;
    W(0x2988) = 0;
    W(0x29CC) = 0;
    W(0x298C) = 0;
    W(0x29D0) = 0;
    W(0x2990) = 0;
    W(0x29D4) = 0;
    W(0x2938) = 0;
    W(0x5760) = 0;
    W(0x2994) = 0;
    W(0x29D8) = 0;
    W(0x5740) = 0;
    W(0x5744) = 0;
    W(0x5748) = 0;
    W(0x574C) = 0;
    W(0x5750) = 0;
    W(0x5754) = 0;
    W(0x5758) = 0;
    W(0x575C) = 0;
    W(0x5764) = 0;
    W(0x5768) = 0;
    W(0x576C) = 0;
    W(0x5770) = 0;
    ((EditNumberMenu *)o)->unk5774 = 0;
    return o;
}

/* Prepares one of the two lists of numbers in use: major league squad and minors. */
void *EditNumberMenu_CreateList(void *arg0) {
    ((EditNumberMenu *)arg0)->unk21C = (u32)((u8 *)lbl_1_data_143368);
    UsedNumberList_Create(arg0);
    return arg0;
}

void *UsedNumberList_Destroy(void *, int);
/* Frees one of the two lists of numbers in use. */
void *EditNumberMenu_DestroyList(register void *arg0, register int arg1) {
    if (arg0 != 0) {
        UsedNumberList_Destroy(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma use_lmw_stmw on
#pragma opt_common_subs off
#pragma opt_strength_reduction off
#pragma cplusplus on
/* a player of the team in one of the two lists */
struct NumberScreen_4FF6E8 {
    u8 base[0x2938];
    void *picture;
    void *numberPanel;
    void *teamPanel;
    void *usedPanel;
    void *rosterPanel;
    void **usedNumbers;
    u8 (*usedTexts)[0x100];
    void *rowNumbers[16];
    void *cursor;
    void *rowNames[16];
    void *bar;
    void *numbers[2];
    void *leftButton;
    void *rightButton;
    void *upArrow;
    void *downArrow;
    u8 pad29F4[0xC];
    u8 rowTexts[16][0x100];
    u8 labels[7][0x100];
    u8 headings[14][0x100];
    u8 title[0x100];
    u8 buttons[2][0x100];
    u8 digitMark[0x100];
    u8 lists[2][0x220];
    s32 team;
    s32 page;
    s32 mode;
    s32 digit;
    s32 top;
    s32 lastTop;
    s32 rows;
    s32 usedCount;
    s32 *used;
    s32 frame;
    s32 phase;
    s32 state;
    s32 shownState;
    u16 number;
    u8 pad5776[2];
    u8 current[0xB0];
    u8 player[0xE4];
};
class Screen4FF9D0 { public: virtual ~Screen4FF9D0(); };
extern "C" {
void *EditNumberMenu_DestroyList(register void *arg0, register int arg1);
void __destroy_arr(void *, void *, s32, s32);
void __destroy_new_array(void *, void *);
}
/* closes the uniform number screen */
extern "C" void *EditNumberMenu_Destroy(NumberScreen_4FF6E8 *self, int flag) {
    NumberScreen_4FF6E8 *row;

    if (self != 0) {
        ((EditNumberMenu *)self)->vtable = ((u8 *)lbl_1_data_14328C);
        if (self->upArrow != 0) {
            delete (Screen4FF9D0 *)self->upArrow;
            self->upArrow = 0;
        }
        if (self->downArrow != 0) {
            delete (Screen4FF9D0 *)self->downArrow;
            self->downArrow = 0;
        }
        if (self->leftButton != 0) {
            delete (Screen4FF9D0 *)self->leftButton;
            self->leftButton = 0;
        }
        if (self->rightButton != 0) {
            delete (Screen4FF9D0 *)self->rightButton;
            self->rightButton = 0;
        }
        s32 offset, i, none;
        for (i = 0, offset = 0, none = 0; i < 2; i++, offset += 4) {
            row = (NumberScreen_4FF6E8 *)((u8 *)&((EditNumberMenu *)self)->vtable + offset);
            if (row->numbers[0] != 0) {
                delete (Screen4FF9D0 *)row->numbers[0];
                row = (NumberScreen_4FF6E8 *)((u8 *)&((EditNumberMenu *)self)->vtable + offset);
                row->numbers[0] = (void *)none;
            }
        }
        for (s32 i = 0, offset = 0, none = 0; i < 4; i++, offset += 4) {
            row = (NumberScreen_4FF6E8 *)((u8 *)&((EditNumberMenu *)self)->vtable + offset);
            if (row->numberPanel != 0) {
                delete (Screen4FF9D0 *)row->numberPanel;
                row = (NumberScreen_4FF6E8 *)((u8 *)&((EditNumberMenu *)self)->vtable + offset);
                row->numberPanel = (void *)none;
            }
        }
        for (s32 i = 0, offset = 0, none = 0; i < self->usedCount; offset += 4, i++) {
            if (*(void **)((u8 *)self->usedNumbers + offset) != 0) {
                delete *(Screen4FF9D0 **)((u8 *)self->usedNumbers + offset);
                *(void **)((u8 *)self->usedNumbers + offset) = (void *)none;
            }
        }
        if (self->usedNumbers != 0) {
            Memory_DeleteArray(self->usedNumbers);
            self->usedNumbers = 0;
        }
        if (self->usedTexts != 0) {
            __destroy_new_array(self->usedTexts, (void *)Picture_Destroy);
            self->usedTexts = 0;
        }
        for (s32 i = 0, offset = 0, none = 0; i < 16; i++, offset += 4) {
            row = (NumberScreen_4FF6E8 *)((u8 *)&((EditNumberMenu *)self)->vtable + offset);
            if (row->rowNumbers[0] != 0) {
                delete (Screen4FF9D0 *)row->rowNumbers[0];
                row = (NumberScreen_4FF6E8 *)((u8 *)&((EditNumberMenu *)self)->vtable + offset);
                row->rowNumbers[0] = (void *)none;
            }
            if (row->rowNames[0] != 0) {
                delete (Screen4FF9D0 *)row->rowNames[0];
                row = (NumberScreen_4FF6E8 *)((u8 *)&((EditNumberMenu *)self)->vtable + offset);
                row->rowNames[0] = (void *)none;
            }
        }
        if (self->picture != 0) {
            delete (Screen4FF9D0 *)self->picture;
            self->picture = 0;
        }
        if (self->used != 0) {
            Memory_DeleteArray(self->used);
            self->used = 0;
        }
        if (self->cursor != 0) {
            delete (Screen4FF9D0 *)self->cursor;
            self->cursor = 0;
        }
        Player_Destroy(self->player, -1);
        __destroy_arr(self->lists, (void *)EditNumberMenu_DestroyList, 0x220, 2);
        Picture_Destroy(self->digitMark, -1);
        __destroy_arr(self->buttons, (void *)Picture_Destroy, 0x100, 2);
        Picture_Destroy(self->title, -1);
        __destroy_arr(self->headings, (void *)Picture_Destroy, 0x100, 14);
        __destroy_arr(self->labels, (void *)Picture_Destroy, 0x100, 7);
        __destroy_arr(self->rowTexts, (void *)Picture_Destroy, 0x100, 16);
        MenuScreen_Destroy(self, 0);
        if (flag > 0) {
            Memory_Delete(self);
        }
    }
    return self;
}
#pragma cplusplus reset
#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset

/* the files the uniform number screen needs, ended by 0 */
const s32 fileIds_4FF6E8[9] = { FILE_env_common, FILE_env_menu_common, FILE_env_ability_plate, FILE_env_special_ability,
    FILE_env_ability_chr, FILE_season_uniform_number, FILE_season_common, FILE_season_pawa_code, 0 };
/* Tells whether the files of the uniform number screen are loaded. */
void EditNumberMenu_AreFilesReady(void) {
    FileLoader_AreLoaded(Engine_GetFiles(), (void *)fileIds_4FF6E8);
}

/* Asks for the files of the uniform number screen. */
void EditNumberMenu_LoadFiles(void *arg0) {
    Scene_SetFiles(Scene_GetManager(), (void *)fileIds_4FF6E8, 1);
    Screen_SetState(arg0, 2);
}
/* the uniform number screen: places on the screen, button texts, list headings (batters, pitchers) and labels */
s32 placeIds_4FF6E8[33] = {
    0x400001BC, 0x40000130, 0x40000134, 0x40000138, 0x4000013C, 0x40000140, 0x40000144, 0x40000148, 0x4000014C, 0x40000188, 0x40000180,
    0x40000184, 0x4000017C, 0x40000174, 0x40000178, 0x40000168, 0x4000016C, 0x40000170, 0x4000019C, 0x400001A0, 0x40000158, 0x40000164,
    0x400001B8, 0x400001B4, 0x400001B0, 0x4000018C, 0x40000190, 0x40000194, 0x40000198, 0x400001C0, 0x400001C4, 0x400001C8, 0x400001CC
};
s32 buttonIds_4FF6E8[2] = { 0x40008FBC, 0x40009004 };
s32 headingIds_4FF6E8[2][14] = {
    { 0x400011A8, 0x400011F0, 0x40001238, 0x400012AC, 0x400012F4, 0x4000133C, 0x40001384, 0x400013CC, 0x40001414, 0x4000145C, 0x400014A4, 0x400014EC, 0x40001534, 0x4000113C },
    { 0x4000169C, 0x400016E4, 0x4000172C, 0x400017A0, 0x400017E8, 0x40001830, 0x40001878, 0x400018C0, 0x40001908, 0x40001950, 0x40001998, 0x400019E0, 0x40001A28, 0x40001630 }
};
s32 titleIds_4FF6E8[2] = { 0x400015C4, 0x40001AB8 };
s32 labelIds_4FF6E8[9] = { 0x40000EB4, 0x40000DAC, 0x40000D64, 0x40000E3C, 0x400010D0, 0x40001064, 0x40000DF4, 0x40000FF8, 0x40001B24 };
#pragma cplusplus on
struct Screen_4FF6E8 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(f32, f32);
};
struct Scene_4FF6E8 {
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
    virtual void vfB8(); virtual void vfBC(); virtual void vfC0(s32, s32); virtual void vfC4();
    virtual void vfC8(); virtual void vfCC(); virtual void *vfD0();
};
extern "C" {
u16 PackedPlayer_GetUniformNumber(void *);
u8 Roster_GetSlotLevel(void *);
int fn_1_500EE4(void *);
int fn_1_500EE8(void *, void *);
void Team_GetRetiredNumbers(s32, s32 *);
void NumberText_SetAlign(void *, s32);
void fn_1_A433C(void *, u16);
void *HelpBox_New(void *, s32, s32);
void *__construct_new_array(void *, void *, void *, s32, s32);
s32 Input_IsWiiRemote(s32);
void ButtonPicture_SetButton(void *, s32, s32);
void *PlayerPlate_New(void *, s32);
void *ScrollBar_Add(void *, void *, s32, s32, s32, s32, s32, s32, f32);
void EditNumberMenu_DrawPage(u8 *);
void EditNumberMenu_DrawList(u8 *);
void EditNumberMenu_DrawCursor(u8 *);
}
#pragma cplusplus on
/* Builds the number screen: the numbers of the team, major league squad and minors apart, and the retired ones. */
extern "C" void EditNumberMenu_Build(NumberScreen_4FF6E8 *self) {
    s32 i4;
    void *member2;
    void *member1;
    s16 first;
    u8 (*texts)[0x100];
    s16 stepX7;
    s16 stepX5;
    s16 stepY7;
    s16 stepY5;
    s32 row;
    s32 used;
    s16 x7;
    s16 y7;
    s16 *pos;
    s32 count2;
    s32 team;
    s16 width;
    s16 numberY5;
    s16 numberX7;
    s16 numberX5;
    s32 i3;
    s16 y5;
    s16 height;
    s32 col5;
    s32 col7;
    s16 x5;
    s32 i5;
    s16 numberY7;
    Entry_4FF6E8 entry;
    if (fn_1_DA32C(Scene_GetManager()) == 0) {
        Scene_ShowBackground(Scene_GetManager());
    }
    fn_1_10C98(((Scene_4FF6E8 *)self)->vfD0(), 1);
    MenuScreen_Build(self);
    Screen_AddHelpItem(self, 0);
    Screen_AddHelpItem(self, 1);
    Screen_AddHelpItem(self, 3);
    Screen_AddHelpItem(self, 4);
    Player_Copy(self->player, &((EditSession *)EditSession_Get())->player);
    self->team = Player_GetRecordTeam(self->player);
    self->page = 0;
    self->mode = 2;
    self->shownState = -2;
    self->state = -2;
    fn_1_500EE4(self->lists[0]);
    fn_1_500EE4(self->lists[1]);
    if (self->team >= 1 && self->team <= 30) {
        for (i5 = 0; i5 < 40; i5++) {
            member1 = (void *)Roster_GetTeamSlot(self->team, (s16)i5);
            if (Roster_GetSlotPlayerId(member1) != 0) {
                entry.player = PlayerTable_GetById(Roster_GetSlotPlayerId(member1));
                entry.other = PackedPlayer_GetId(entry.player) != Player_GetId(self->player);
                entry.number = PackedPlayer_GetUniformNumber(entry.player);
                if (entry.other == 0) {
                    Player_Pack(self->current, self->player);
                    entry.player = self->current;
                    entry.number = PackedPlayer_GetUniformNumber(entry.player);
                }
                if (Roster_GetSlotLevel(member1) == 2) {
                    fn_1_500EE8(self->lists[1], &entry);
                } else {
                    fn_1_500EE8(self->lists[0], &entry);
                }
            }
        }
    } else {
        self->team = 0;
        count2 = Roster_CountTeamPlayers(0);
        for (i3 = 0; i3 < count2; i3++) {
            member2 = (void *)Roster_GetTeamSlot(self->team, (s16)i3);
            if (Roster_GetSlotPlayerId(member2) != 0) {
                entry.player = PlayerTable_GetById(Roster_GetSlotPlayerId(member2));
                entry.other = PackedPlayer_GetId(entry.player) != Player_GetId(self->player);
                entry.number = PackedPlayer_GetUniformNumber(entry.player);
                if (entry.other == 0) {
                    Player_Pack(self->current, self->player);
                    entry.player = self->current;
                    entry.number = PackedPlayer_GetUniformNumber(entry.player);
                }
                fn_1_500EE8(self->lists[0], &entry);
            }
        }
    }
    self->top = 0;
    {
        team = self->team;
        if (team == 0) {
            team = 0x92;
        }
        self->usedCount = Team_CountRetiredNumbers(team);
        self->used = (s32 *)Memory_NewArray(self->usedCount * 4);
        Team_GetRetiredNumbers(team, self->used);
    }
    self->numberPanel = Screen_CreatePanel((void *)Screen_GetLayer(self, 7), 0);
    Pane_SetRoot(self->numberPanel, 0);
    Panel_SetPalette(self->numberPanel, 4);
    pos = Layout_GetPlace(FILE_season_uniform_number, placeIds_4FF6E8[2]);
    width = pos[0];
    height = pos[1];
    pos = Layout_GetPlace(FILE_season_uniform_number, placeIds_4FF6E8[1]);
    Pane_SetPosXY(self->numberPanel, pos[0], pos[1]);
    width -= pos[0];
    height -= pos[1];
    ((Screen_4FF6E8 *)self->numberPanel)->vf3C(width, height);
    self->teamPanel = Screen_CreatePanel((void *)Screen_GetLayer(self, 7), 0);
    Pane_SetRoot(self->teamPanel, 0);
    Panel_SetPalette(self->teamPanel, 4);
    pos = Layout_GetPlace(FILE_season_uniform_number, placeIds_4FF6E8[4]);
    width = pos[0];
    height = pos[1];
    pos = Layout_GetPlace(FILE_season_uniform_number, placeIds_4FF6E8[3]);
    Pane_SetPosXY(self->teamPanel, pos[0], pos[1]);
    width -= pos[0];
    height -= pos[1];
    ((Screen_4FF6E8 *)self->teamPanel)->vf3C(width, height);
    for (i3 = 0; i3 < 2; i3++) {
        Pane_SetRoot(self->buttons[i3], 0);
        Picture_Load(self->buttons[i3], FILE_season_common, buttonIds_4FF6E8[i3]);
        Screen_AttachNode(self->buttons[i3], (void *)Screen_GetLayer(self, 7));
    }
    pos = Layout_GetPlace(FILE_season_uniform_number, placeIds_4FF6E8[7]);
    Pane_SetPosXY(self->buttons[0], pos[0], pos[1]);
    pos = Layout_GetPlace(FILE_season_uniform_number, placeIds_4FF6E8[8]);
    Pane_SetPosXY(self->buttons[1], pos[0], pos[1]);
    for (i4 = 1; i4 < 6; i4++) {
        if (labelIds_4FF6E8[i4] != 0) {
            Pane_SetRoot(self->labels[i4], 0);
            Picture_Load(self->labels[i4], FILE_season_uniform_number, labelIds_4FF6E8[i4]);
            Screen_AttachNode(self->labels[i4], (void *)Screen_GetLayer(self, 7));
        }
    }
    self->cursor = CursorFrame_New((void *)Screen_GetLayer(self, 7), 0);
    Pane_SetRoot(self->cursor, 0);
    Pane_SetRoot(self->labels[0], 0);
    Picture_Load(self->labels[0], FILE_season_uniform_number, labelIds_4FF6E8[0]);
    Screen_AttachNode(self->labels[0], (void *)Screen_GetLayer(self, 7));
    self->numbers[0] = NumberText_Create((void *)Screen_GetLayer(self, 7), 0, 0x10);
    Pane_SetRoot(self->numbers[0], 0);
    NumberText_SetAlign(self->numbers[0], 1);
    fn_1_A433C(self->numbers[0], 0x14);
    pos = Layout_GetPlace(FILE_season_uniform_number, placeIds_4FF6E8[20]);
    Pane_SetPosXY(self->numbers[0], pos[0], pos[1]);
    NumberText_SetUniformNumber(self->numbers[0], Player_GetUniformNumber(self->player), 0);
    self->numbers[1] = NumberText_Create((void *)Screen_GetLayer(self, 7), 4, 0x10);
    Pane_SetRoot(self->numbers[1], 0);
    NumberText_SetAlign(self->numbers[1], 1);
    pos = Layout_GetPlace(FILE_season_uniform_number, placeIds_4FF6E8[21]);
    Pane_SetPosXY(self->numbers[1], pos[0], pos[1]);
    NumberText_SetUniformNumber(self->numbers[1], Player_GetUniformNumber(self->player), 0);
    Pane_SetRoot(self->digitMark, 0);
    Picture_Load(self->digitMark, FILE_season_uniform_number, labelIds_4FF6E8[8]);
    Screen_AttachNode(self->digitMark, (void *)Screen_GetLayer(self, 7));
    ((Screen_4FF6E8 *)self->digitMark)->vf10(0);
    self->picture = HelpBox_New((void *)Screen_GetLayer(self, 6), 0x100, 0x30);
    Pane_SetRoot(self->picture, 0);
    pos = Layout_GetPlace(FILE_season_uniform_number, placeIds_4FF6E8[0]);
    Pane_SetPosXY(self->picture, pos[0], pos[1]);
    HelpBox_SetLines(self->picture, 1);
    self->usedPanel = Screen_CreatePanel((void *)Screen_GetLayer(self, 2), 0);
    Pane_SetRoot(self->usedPanel, 0);
    Panel_SetPalette(self->usedPanel, 5);
    pos = Layout_GetPlace(FILE_season_uniform_number, placeIds_4FF6E8[6]);
    width = pos[0];
    height = pos[1];
    pos = Layout_GetPlace(FILE_season_uniform_number, placeIds_4FF6E8[5]);
    Pane_SetPosXY(self->usedPanel, pos[0], pos[1]);
    width -= pos[0];
    height -= pos[1];
    ((Screen_4FF6E8 *)self->usedPanel)->vf3C(width, height);
    Pane_SetRoot(self->labels[6], 0);
    Picture_Load(self->labels[6], FILE_season_uniform_number, labelIds_4FF6E8[6]);
    Screen_AttachNode(self->labels[6], (void *)Screen_GetLayer(self, 2));
    pos = Layout_GetPlace(FILE_season_uniform_number, placeIds_4FF6E8[12]);
    numberX5 = pos[0];
    numberY5 = pos[1];
    stepX5 = Layout_GetPlace(FILE_season_uniform_number, placeIds_4FF6E8[11])[0];
    stepY5 = Layout_GetPlace(FILE_season_uniform_number, placeIds_4FF6E8[9])[1];
    pos = Layout_GetPlace(FILE_season_uniform_number, placeIds_4FF6E8[10]);
    first = pos[0];
    y5 = pos[1];
    x5 = first;
    stepX5 -= first;
    stepY5 -= y5;
    self->usedNumbers = (void **)Memory_NewArray(self->usedCount * 4);
    self->usedTexts = (u8 (*)[0x100])__construct_new_array(Memory_NewArray(self->usedCount * 0x100 + 0x10), (void *)Picture_Create, (void *)Picture_Destroy, 0x100, self->usedCount);
    col5 = 0;
    for (used = 0; used < self->usedCount; used++) {
        Pane_SetRoot(self->usedTexts[used], 0);
        Picture_Load(self->usedTexts[used], FILE_season_uniform_number, labelIds_4FF6E8[7]);
        Pane_SetPosXY(self->usedTexts[used], x5, y5);
        Screen_AttachNode(self->usedTexts[used], (void *)Screen_GetLayer(self, 2));
        self->usedNumbers[used] = NumberText_Create(self->usedTexts[used], 2, 0x10);
        Pane_SetRoot(self->usedNumbers[used], 0);
        NumberText_SetAlign(self->usedNumbers[used], 2);
        NumberText_SetUniformNumber(self->usedNumbers[used], self->used[used], 0);
        Pane_SetPosXY(self->usedNumbers[used], numberX5, numberY5);
        col5++;
        if (col5 >= 4) {
            x5 = first;
            y5 += stepY5;
            col5 = 0;
        } else {
            x5 += stepX5;
        }
    }
    if (self->team == 0) {
        self->rosterPanel = Screen_CreatePanel((void *)Screen_GetLayer(self, 3), 0);
        Pane_SetRoot(self->rosterPanel, 0);
        Panel_SetPalette(self->rosterPanel, 0);
        Pane_SetPosXY(self->rosterPanel, 11.0f, 106.0f);
        ((Screen_4FF6E8 *)self->rosterPanel)->vf3C(317.0f, 241.0f);
        self->rightButton = 0;
        self->leftButton = 0;
        self->downArrow = 0;
        self->upArrow = 0;
    } else {
        self->rosterPanel = 0;
        for (team = 0; team < 14; team++) {
            Pane_SetRoot(self->headings[team], 0);
            Screen_AttachNode(self->headings[team], (void *)Screen_GetLayer(self, 3));
        }
        Pane_SetRoot(self->title, 0);
        Screen_AttachNode(self->title, (void *)Screen_GetLayer(self, 3));
        if (Input_IsWiiRemote(0) == 1) {
            pos = Layout_GetPlace(FILE_season_uniform_number, placeIds_4FF6E8[29]);
        } else {
            pos = Layout_GetPlace(FILE_season_uniform_number, placeIds_4FF6E8[25]);
        }
        self->leftButton = ButtonPicture_New((void *)Screen_GetLayer(self, 3));
        Pane_SetRoot(self->leftButton, 0);
        Pane_SetPosXY(self->leftButton, pos[0], pos[1]);
        ButtonPicture_SetButton(self->leftButton, 4, 0);
        if (Input_IsWiiRemote(0) == 1) {
            pos = Layout_GetPlace(FILE_season_uniform_number, placeIds_4FF6E8[30]);
        } else {
            pos = Layout_GetPlace(FILE_season_uniform_number, placeIds_4FF6E8[26]);
        }
        self->rightButton = ButtonPicture_New((void *)Screen_GetLayer(self, 3));
        Pane_SetRoot(self->rightButton, 0);
        Pane_SetPosXY(self->rightButton, pos[0], pos[1]);
        ButtonPicture_SetButton(self->rightButton, 5, 0);
        if (Input_IsWiiRemote(0) == 1) {
            pos = Layout_GetPlace(FILE_season_uniform_number, placeIds_4FF6E8[31]);
        } else {
            pos = Layout_GetPlace(FILE_season_uniform_number, placeIds_4FF6E8[27]);
        }
        self->upArrow = Screen_CreateButtonIcon((void *)Screen_GetLayer(self, 3), 0);
        Pane_SetRoot(self->upArrow, 0);
        Pane_SetPosXY(self->upArrow, pos[0], pos[1]);
        if (Input_IsWiiRemote(0) == 1) {
            pos = Layout_GetPlace(FILE_season_uniform_number, placeIds_4FF6E8[32]);
        } else {
            pos = Layout_GetPlace(FILE_season_uniform_number, placeIds_4FF6E8[28]);
        }
        self->downArrow = Screen_CreateButtonIcon((void *)Screen_GetLayer(self, 3), 1);
        Pane_SetRoot(self->downArrow, 0);
        Pane_SetPosXY(self->downArrow, pos[0], pos[1]);
    }
    pos = Layout_GetPlace(FILE_season_uniform_number, placeIds_4FF6E8[12]);
    numberX7 = pos[0];
    numberY7 = pos[1];
    stepX7 = Layout_GetPlace(FILE_season_uniform_number, placeIds_4FF6E8[14])[0];
    stepY7 = Layout_GetPlace(FILE_season_uniform_number, placeIds_4FF6E8[17])[1];
    pos = Layout_GetPlace(FILE_season_uniform_number, placeIds_4FF6E8[13]);
    first = pos[0];
    y7 = pos[1];
    x7 = first;
    stepX7 -= first;
    stepY7 -= y7;
    col7 = 0;
    texts = self->rowTexts;
    for (row = 0; row < 16; row++) {
        Pane_SetRoot(texts[row], 0);
        Picture_Load(texts[row], FILE_season_uniform_number, labelIds_4FF6E8[7]);
        Pane_SetPosXY(texts[row], x7, y7);
        Screen_AttachNode(texts[row], (void *)Screen_GetLayer(self, 3));
        self->rowNumbers[row] = NumberText_Create(texts[row], 2, 0x10);
        Pane_SetRoot(self->rowNumbers[row], 0);
        NumberText_SetAlign(self->rowNumbers[row], 2);
        Pane_SetPosXY(self->rowNumbers[row], numberX7, numberY7);
        col7++;
        if (col7 >= 2) {
            x7 = first;
            y7 += stepY7;
            col7 = 0;
        } else {
            x7 += stepX7;
        }
    }
    width = Layout_GetPlace(FILE_season_uniform_number, placeIds_4FF6E8[15])[0];
    width -= Layout_GetPlace(FILE_season_uniform_number, placeIds_4FF6E8[13])[0];
    for (i5 = 0; i5 < 16; i5++) {
        self->rowNames[i5] = PlayerPlate_New(texts[i5], 1);
        Pane_SetRoot(self->rowNames[i5], 0);
        Pane_SetPosXY(self->rowNames[i5], width, 0.0f);
    }
    height = Layout_GetPlace(FILE_season_uniform_number, placeIds_4FF6E8[19])[1];
    pos = Layout_GetPlace(FILE_season_uniform_number, placeIds_4FF6E8[18]);
    height -= pos[1];
    self->bar = ScrollBar_Add(self, (void *)Screen_GetLayer(self, 3), 8, 8, 7, height, 0, 0, 0.125f);
    Pane_SetRoot(fn_1_10D1C(self->bar), 0);
    ScrollBar_SetPos(self->bar, pos[0], pos[1]);
    EditNumberMenu_DrawPage((u8 *)self);
    EditNumberMenu_DrawList((u8 *)self);
    EditNumberMenu_DrawCursor((u8 *)self);
    Screen_SetState(self, 5);
}
#pragma cplusplus reset
#pragma cplusplus reset

int fn_1_500EE4(void *arg0) {
    return UsedNumberList_Empty(arg0);
}
#pragma cplusplus on
struct Color_4FF6E8 {
    f32 r, g, b, a;
} __attribute__((aligned(16)));
extern "C" {
s32 Input_IsNextTabPressed(s32);
s32 Input_IsPreviousTabPressed(s32);
u16 EditNumberMenu_StepDigit(void *, s32, s32, s32);
void EditNumberMenu_CheckNumber(u8 *, u32);
int fn_1_50188C(int *);
s32 *fn_1_501890(void *, u32);
void Node_SetColor(void *, void *);
void *Text_GetSeasonText(s32, s32);
void HelpBox_SetText(void *, void *);
}
/* the player presses a button on the uniform number screen: change of list, of number, digit by digit, and the message about it */
#pragma cplusplus reset

int fn_1_500EE8(void *arg0, void *arg1) { return UsedNumberList_Add(arg0, arg1); }

#pragma cplusplus on
#pragma fp_contract off
/* One frame of the number screen: changes the number digit by digit and tells if it is free, in use or retired. */
extern "C" void EditNumberMenu_Update(void *arg0) {
    NumberScreen_4FF6E8 *self = (NumberScreen_4FF6E8 *)arg0;
    s32 i;

    Screen_Update(self);
    if (Input_IsNextTabPressed(0) != 0) {
        if (self->team != 0 && self->page == 0) {
            self->page = 1;
            Sound_PlayEffect(Engine_GetSound(), 0x1004);
            EditNumberMenu_DrawPage((u8 *)self);
            EditNumberMenu_DrawList((u8 *)self);
        }
    } else if (Input_IsPreviousTabPressed(0) != 0) {
        if (self->team != 0 && self->page != 0) {
            self->page = 0;
            Sound_PlayEffect(Engine_GetSound(), 0x1004);
            EditNumberMenu_DrawPage((u8 *)self);
            EditNumberMenu_DrawList((u8 *)self);
        }
    } else if (Input_IsUpPressed(0) != 0) {
        if (self->mode < 3) {
            if (self->rows > 7) {
                Sound_PlayEffect(Engine_GetSound(), 0x1000);
            }
            if (--self->top < 0) {
                self->top = self->lastTop;
            }
            EditNumberMenu_DrawList((u8 *)self);
        } else {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
            self->number = EditNumberMenu_StepDigit(self, self->digit, 1, self->number);
            NumberText_SetUniformNumber(self->numbers[1], self->number, 0);
        }
        EditNumberMenu_CheckNumber((u8 *)self, self->number);
    } else if (Input_IsDownPressed(0) != 0) {
        if (self->mode < 3) {
            if (self->rows > 7) {
                Sound_PlayEffect(Engine_GetSound(), 0x1000);
            }
            if (++self->top > self->lastTop) {
                self->top = 0;
            }
            EditNumberMenu_DrawList((u8 *)self);
        } else {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
            self->number = EditNumberMenu_StepDigit(self, self->digit, -1, self->number);
            NumberText_SetUniformNumber(self->numbers[1], self->number, 0);
        }
        EditNumberMenu_CheckNumber((u8 *)self, self->number);
    } else if (Input_IsRightPressed(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
        if (self->mode < 3) {
            if (++self->mode >= 3) {
                self->mode = 0;
            }
            EditNumberMenu_DrawCursor((u8 *)self);
        } else {
            s32 place;
            s16 *pos;
            if (--self->digit < 0) {
                self->digit = 2;
            }
            place = self->digit + 22;
            pos = Layout_GetPlace(FILE_season_uniform_number, placeIds_4FF6E8[place]);
            Pane_SetPosXY(self->digitMark, pos[0], pos[1]);
        }
    } else if (Input_IsLeftPressed(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
        if (self->mode < 3) {
            if (--self->mode < 0) {
                self->mode = 2;
            }
            EditNumberMenu_DrawCursor((u8 *)self);
        } else {
            s32 place;
            s16 *pos;
            if (++self->digit > 2) {
                self->digit = 0;
            }
            place = self->digit + 22;
            pos = Layout_GetPlace(FILE_season_uniform_number, placeIds_4FF6E8[place]);
            Pane_SetPosXY(self->digitMark, pos[0], pos[1]);
        }
    } else if (Input_IsDataPressed(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1001);
        PlayerSheet_ShowPlayer(fn_1_E4E08(self), self->player);
        ((Scene_4FF6E8 *)self)->vf64();
    } else if (Input_IsAcceptPressed(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1001);
        switch (self->mode) {
        case 0: {
            u16 number = Player_GetUniformNumber(self->player);
            Player_SetUniformNumber(&((EditSession *)EditSession_Get())->player, number);
            ((Scene_4FF6E8 *)self)->vfC0(0x1A1, 0);
            Screen_SetState(self, 7);
            break;
        }
        case 1: {
            ((Scene_4FF6E8 *)self)->vfC0(0x1A1, 0);
            Screen_SetState(self, 7);
            break;
        }
        case 2: {
            s16 *pos;
            self->mode = 3;
            self->digit = 0;
            ((Screen_4FF6E8 *)self->digitMark)->vf10(1);
            pos = Layout_GetPlace(FILE_season_uniform_number, placeIds_4FF6E8[22]);
            Pane_SetPosXY(self->digitMark, pos[0], pos[1]);
            self->phase = 0;
            self->frame = 0;
            self->number = Player_GetUniformNumber(self->player);
            EditNumberMenu_DrawCursor((u8 *)self);
            break;
        }
        default: {
            self->mode = 2;
            ((Screen_4FF6E8 *)self->digitMark)->vf10(0);
            Player_SetUniformNumber(self->player, self->number);
            self->state = 0;
            for (i = fn_1_50188C((int *)self->lists[0]) - 1; i >= 0; i--) {
                if (PackedPlayer_GetId(((Entry_4FF6E8 *)fn_1_501890(self->lists[0], i))->player) == Player_GetId(self->player)) {
                    ((Entry_4FF6E8 *)fn_1_501890(self->lists[0], i))->number = Player_GetUniformNumber(self->player);
                } else if (((Entry_4FF6E8 *)fn_1_501890(self->lists[0], i))->number == Player_GetUniformNumber(self->player)) {
                    self->state = 3;
                }
            }
            for (i = fn_1_50188C((int *)self->lists[1]) - 1; i >= 0; i--) {
                if (PackedPlayer_GetId(((Entry_4FF6E8 *)fn_1_501890(self->lists[1], i))->player) == Player_GetId(self->player)) {
                    ((Entry_4FF6E8 *)fn_1_501890(self->lists[1], i))->number = Player_GetUniformNumber(self->player);
                } else if (((Entry_4FF6E8 *)fn_1_501890(self->lists[1], i))->number == Player_GetUniformNumber(self->player)) {
                    self->state = 3;
                }
            }
            for (i = self->usedCount - 1; i >= 0; i--) {
                s32 digits = (Player_GetUniformNumber(self->player) >> 10) & 3;
                s32 value = Player_GetUniformNumber(self->player) & 0x3FF;
                if (digits <= 1 || (digits == 2 && value >= 10) || (digits == 3 && value >= 100)) {
                    if (value == self->used[i]) {
                        self->state = 2;
                        break;
                    }
                }
            }
            EditNumberMenu_DrawList((u8 *)self);
            EditNumberMenu_DrawCursor((u8 *)self);
            break;
        }
        }
    } else if (Input_IsCancelPressed(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
        switch (self->mode) {
        case 0: {
            ((Scene_4FF6E8 *)self)->vfC0(0x1A1, 0);
            Screen_SetState(self, 7);
            break;
        }
        case 1: {
            ((Scene_4FF6E8 *)self)->vfC0(0x1A1, 0);
            Screen_SetState(self, 7);
            break;
        }
        case 2: {
            self->mode = 1;
            EditNumberMenu_DrawCursor((u8 *)self);
            break;
        }
        default: {
            self->mode = 2;
            ((Screen_4FF6E8 *)self->digitMark)->vf10(0);
            NumberText_SetUniformNumber(self->numbers[1], Player_GetUniformNumber(self->player), 0);
            EditNumberMenu_DrawCursor((u8 *)self);
            break;
        }
        }
    }

    if (self->mode >= 3) {
        Color_4FF6E8 color;
        Math_SetFourFloats(&color, 1.0f, 1.0f, 0.0f, 0.5f);
        color.g = 0.75 + 0.25 * Math_SinOfFrame(self->phase);
        if (self->frame % 2 == 0) {
            self->phase++;
        }
        self->frame++;
        Node_SetColor(self->digitMark, &color);
    }
    if (self->state <= 1) {
        if (self->mode == 3) {
            self->state = 1;
        } else if (self->mode == 1) {
            self->state = -1;
        } else {
            self->state = 0;
        }
    }
    if (self->shownState != self->state) {
        self->shownState = self->state;
        switch (self->state) {
        case 0:
            HelpBox_SetText(self->picture, Text_GetSeasonText(0x1F, 0));
            break;
        case 1:
            HelpBox_SetText(self->picture, Text_GetSeasonText(0x1F, 5));
            break;
        case 2:
            HelpBox_SetText(self->picture, Text_GetSeasonText(0x1F, 4));
            break;
        case 3:
            HelpBox_SetText(self->picture, Text_GetSeasonText(0x1F, 3));
            break;
        default:
            HelpBox_SetText(self->picture, Text_GetSeasonText(0x1F, 1));
            break;
        }
    }
}
#pragma fp_contract reset
#pragma cplusplus reset

int fn_1_50188C(int *arg0) { return fn_1_501FE0(arg0); }

s32 *fn_1_501890(void *arg0, u32 arg1) { return fn_1_501FDC(arg0, arg1); }
#pragma use_lmw_stmw reset
#pragma optimize_for_size reset

#pragma use_lmw_stmw on
#pragma function_align 4
/* Looks whether a number is used by another player of the team or retired by the club. */
void EditNumberMenu_CheckNumber(u8 *arg0, u32 arg1) {
    s32 j;
    s32 i;
    s32 n;
    s32 hi;
    s32 lo;
    ((EditNumberMenu *)arg0)->unk576C = 0;
    for (i = 0; i < 2; i++) {
        for (j = fn_1_50188C((int *)(arg0 + OFFSET_OF(EditNumberMenu, obj5300))) - 1; j >= 0; j--) {
            if (arg1 == *(u16 *)((u8 *)fn_1_501890(arg0 + OFFSET_OF(EditNumberMenu, obj5300), j) + 6)) {
                ((EditNumberMenu *)arg0)->unk576C = 3;
            }
        }
    }
    hi = (arg1 >> 10) & 3;
    lo = arg1 & 0x3FF;
    for (n = ((EditNumberMenu *)arg0)->unk575C - 1; n >= 0; n--) {
        if (hi <= 1 || (hi == 2 && lo >= 10) || (hi == 3 && lo >= 100)) {
            if (lo == (((EditNumberMenu *)arg0)->unk5760)[n]) {
                ((EditNumberMenu *)arg0)->unk576C = 2;
                break;
            }
        }
    }
}
#pragma function_align reset
#pragma opt_lifetimes off
/* Raises or lowers one digit of a uniform number, adding or removing digits on the left when needed. */
u16 EditNumberMenu_StepDigit(void *self, s32 n, s32 dir, s32 val)
{
    u16 p = 1;
    s16 x; s32 hi; s16 d, lo;
    s32 i;
    for (i = n - 1; i >= 0; i--) p *= 10;
    lo = val & 0x3FF;
    hi = val >> 10;
    d = (lo / p) % 10;
    lo -= p * d;
    x = d + 1;
    if (dir < 0) x = d - 1;
    d = x;
    if (n == 0 || n < (u16)hi - 1) {
        if (x < 0) d = 9;
        if (d > 9) d = 0;
    } else {
        if (x < 0) {
            if (n + 1 > (u16)hi) { hi = (u16)(n + 1); d = 9; }
            else { d = 0; hi = (u16)n; }
        }
        if (d > 9) { d = 0; hi = (u16)n; }
        if (d > 0) { n = n + 1; if (n > (u16)hi) { d = 0; hi = (u16)n; } }
    }
    return d * p + (((u16)hi << 10) + lo);
}
#pragma opt_lifetimes reset

#pragma use_lmw_stmw on
#pragma cplusplus on
struct V10_501B28 { virtual void v08(); virtual void v0C(); virtual void v10(s32); u8 pad[0xfc]; };
struct V48_501B28 { virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44(); virtual void v48(s32); };
struct T501B28 { u8 pad[0x2954]; void *a[17]; V48_501B28 *b[17]; };
/* Writes the numbers and names of the page of players that is seen. */
extern "C" void EditNumberMenu_DrawList(u8 *self) {
    s32 n;
    s32 top;
    s32 a;
    s32 start;
    s32 i;
    s32 *e;
    n = fn_1_50188C((int *)(((EditNumberMenu *)self)->obj5300 + ((EditNumberMenu *)self)->unk5744 * 0x220));
    ((EditNumberMenu *)self)->unk5758 = n;
    if (n % 2 == 0) {
        ((EditNumberMenu *)self)->unk5758 = n / 2;
    } else {
        ((EditNumberMenu *)self)->unk5758 = n / 2 + 1;
    }
    ScrollBar_SetCount(((EditNumberMenu *)self)->unk29D8, ((EditNumberMenu *)self)->unk5758);
    if ((((EditNumberMenu *)self)->unk5754 = ((EditNumberMenu *)self)->unk5758 - 8) < 0) {
        ((EditNumberMenu *)self)->unk5754 = 0;
    }
    if (((EditNumberMenu *)self)->unk5750 > ((EditNumberMenu *)self)->unk5754) {
        ((EditNumberMenu *)self)->unk5750 = ((EditNumberMenu *)self)->unk5754;
    }
    a = ((EditNumberMenu *)self)->unk5750 + 7;
    if (a >= ((EditNumberMenu *)self)->unk5758) {
        a = ((EditNumberMenu *)self)->unk5758 - 1;
    }
    ScrollBar_SetPosition(((EditNumberMenu *)self)->unk29D8, a, 1);
    start = ((EditNumberMenu *)self)->unk5750 * 2;
    top = fn_1_50188C((int *)((u8 *)&((EditNumberMenu *)self)->vtable + ((EditNumberMenu *)self)->unk5744 * 0x220 + OFFSET_OF(EditNumberMenu, obj5300))) - start;
    if (top > 16) {
        top = 16;
    }
    for (i = top; i < 16; i++) {
        ((V10_501B28 *)(((EditNumberMenu *)self)->obj2A00))[i].v10(0);
    }
    for (top--; top >= 0; top--) {
        e = fn_1_501890((u8 *)&((EditNumberMenu *)self)->vtable + ((EditNumberMenu *)self)->unk5744 * 0x220 + OFFSET_OF(EditNumberMenu, obj5300), start + top);
        ((V10_501B28 *)(self + 0x2a00))[top].v10(1);
        NumberText_SetUniformNumber(((T501B28 *)self)->a[top], *(u16 *)((u8 *)e + 6), 0);
        (((T501B28 *)self)->b[top])->v48(e[0]);
        ((void (*)(void *, u8))PlayerPlate_SetMarkVisible)(((T501B28 *)self)->b[top], *((u8 *)e + 4));
    }
}
#pragma cplusplus reset
#pragma use_lmw_stmw reset

/* Puts the titles of the page: major league squad or minors. */
void EditNumberMenu_DrawPage(u8 *arg0) {
    s32 i;
    for (i = 0; i < 14; i++) {
        Picture_Load(((EditNumberMenu *)arg0)->obj4100 + i * 0x100, FILE_season_uniform_number, headingIds_4FF6E8[((EditNumberMenu *)arg0)->unk5744][i]);
    }
    Picture_Load(((EditNumberMenu *)arg0)->obj4F00, FILE_season_uniform_number, titleIds_4FF6E8[((EditNumberMenu *)arg0)->unk5744 ^ 1]);
}

#pragma cplusplus on
/* Puts the cursor on the number, on OK or on cancel. */
extern "C" void EditNumberMenu_DrawCursor(u8 *arg0) {
    switch (((EditNumberMenu *)arg0)->unk5748) {
    case 0:
        (((VArg4F9190 *)((EditNumberMenu *)arg0)->unk2994))->vf10(1);
        Screen_AttachNode(((EditNumberMenu *)arg0)->unk2994, ((EditNumberMenu *)arg0)->obj5000);
        CursorFrame_SetSize(((EditNumberMenu *)arg0)->unk2994, 65.0f, 45.0f);
        break;
    case 1:
        (((VArg4F9190 *)((EditNumberMenu *)arg0)->unk2994))->vf10(1);
        Screen_AttachNode(((EditNumberMenu *)arg0)->unk2994, ((EditNumberMenu *)arg0)->obj5100);
        CursorFrame_SetSize(((EditNumberMenu *)arg0)->unk2994, 65.0f, 45.0f);
        break;
    case 2:
        (((VArg4F9190 *)((EditNumberMenu *)arg0)->unk2994))->vf10(1);
        Screen_AttachNode(((EditNumberMenu *)arg0)->unk2994, ((EditNumberMenu *)arg0)->unk293C);
        CursorFrame_SetSize(((EditNumberMenu *)arg0)->unk2994, 151.0f, 64.0f);
        break;
    default:
        (((VArg4F9190 *)((EditNumberMenu *)arg0)->unk2994))->vf10(0);
        break;
    }
}
#pragma cplusplus reset

#pragma cplusplus reset
extern void *lbl_1_data_143374[];
void *UsedNumberList_Create(void *);
void *UsedNumberList_CreateBlock(void *);
/* Prepares an empty list of uniform numbers in use. */
void *UsedNumberList_Create(void *arg0) {
    u32 *fields = (u32 *)arg0;
    fields[0] = (u32)((u8 *)lbl_1_data_143374);
    fields[1] = 0;
    fields[2] = 1;
    fields[3] = 0;
    UsedNumberList_CreateBlock(((UsedNumberList *)arg0)->obj10);
    return arg0;
}

int UsedNumberList_Empty(void *);
void *UsedNumberList_DestroyBlock(void *, s32);
/* Frees a list of uniform numbers in use. */
void *UsedNumberList_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        ((UsedNumberList *)arg0)->vtable = ((u8 *)lbl_1_data_143374);
        UsedNumberList_Empty(arg0);
        *(int *)(((char *)((UsedNumberList *)arg0)->unk18) + 4) = 0;
        *(int *)((u8 *)&((UsedNumberList *)arg0)->unk18) = 0;
        UsedNumberList_DestroyBlock(((UsedNumberList *)arg0)->obj10, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

void UsedNumberList_CopyEntry(void *arg0, void *arg1);
int UsedNumberList_AddBlock(void *arg0);
/* Adds a player and his number to the list of numbers in use. */
int UsedNumberList_Add(void *arg0, void *arg1) {
    void UsedNumberList_CopyEntry(void *, void *);
    int UsedNumberList_AddBlock(void *);
    UsedNumberList_CopyEntry(((char *)((UsedNumberList *)arg0)->unk18) + ((UsedNumberList *)arg0)->unkC * 8 + 0xc, arg1);
    ((UsedNumberList *)arg0)->unk4 += 1;
    if (++((UsedNumberList *)arg0)->unkC >= 0x40) {
        UsedNumberList_AddBlock(arg0);
    }
    return 1;
}

s32 *fn_1_501FDC(void *arg0, u32 arg1) {
    return UsedNumberList_FindEntry(arg0, arg1);
}

int fn_1_501FE0(int* arg0) { return arg0[1]; }

#pragma cplusplus on
/* Empties a list of uniform numbers in use. */
extern "C" int UsedNumberList_Empty(void *arg0) {
    VCls501FE8 *p;
    *(s32 *)(((char *)((UsedNumberList *)arg0)->unk18) + 4) = 0;
    *(s32 *)((u8 *)&((UsedNumberList *)arg0)->unk18) = 0;
    p = ((VCls501FE8 *)((UsedNumberList *)arg0)->unk14);
    if (p != 0) {
        p->vf08(1);
    }
    ((UsedNumberList *)arg0)->unk18 = ((UsedNumberList *)arg0)->obj10;
    ((UsedNumberList *)arg0)->unk14 = ((UsedNumberList *)arg0)->obj10;
    ((UsedNumberList *)arg0)->unk4 = 0;
    ((UsedNumberList *)arg0)->unk8 = 1;
    ((UsedNumberList *)arg0)->unkC = 0;
    return 1;
}
#pragma cplusplus reset

s32 *UsedNumberList_FindEntry(void *, u32);
/* Adds room for 64 more numbers to a list. */
int UsedNumberList_AddBlock(void *arg0) {
    void *node = Memory_NewInHeap(0x20c, 1);
    if (node != 0) {
        node = UsedNumberList_CreateBlock(node);
    }
    if (node == 0) {
        return 0;
    }
    (*(void **)&((ListBlock *)node)->prev) = ((UsedNumberList *)arg0)->unk18;
    (*(void **)&((ListBlock *)node)->next) = ((UsedNumberList *)arg0)->obj10;
    *(void **)((char *)((UsedNumberList *)arg0)->unk18 + 4) = node;
    ((UsedNumberList *)arg0)->unk18 = node;
    ((UsedNumberList *)arg0)->unk8 += 1;
    ((UsedNumberList *)arg0)->unkC = 0;
    return 1;
}

/* Copies one entry of the list of numbers: player, whether he is another one, and number. */
void UsedNumberList_CopyEntry(void *__restrict arg0, void *__restrict arg1) {
    ((Pair5020F4 *)arg0)->a = ((Pair5020F4 *)arg1)->a;
    ((Pair5020F4 *)arg0)->b = ((Pair5020F4 *)arg1)->b;
    ((Pair5020F4 *)arg0)->c = ((Pair5020F4 *)arg1)->c;
}

extern void *lbl_1_data_143380[];
/* Prepares a block of 64 numbers of a list. */
void *UsedNumberList_CreateBlock(void *arg0) {
    ((UsedNumberList *)arg0)->vtable = ((u32 *)lbl_1_data_143380);
    ((UsedNumberList *)arg0)->unk8 = (s32)arg0;
    ((UsedNumberList *)arg0)->unk4 = (s32)arg0;
    return arg0;
}

#pragma cplusplus on
/* Frees a block of 64 numbers and the ones after it. */
extern "C" void *UsedNumberList_DestroyBlock(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        VObj502128 *p;
        ((UsedNumberList *)arg0)->vtable = ((u32 *)lbl_1_data_143380);
        p = *(VObj502128 **)((u8 *)&((UsedNumberList *)arg0)->unk4);
        if (p != 0) {
            delete p;
            *(VObj502128 **)((u8 *)&((UsedNumberList *)arg0)->unk4) = 0;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

/* Finds an entry of the list of numbers by its place. */
s32 *UsedNumberList_FindEntry(void *arg0, u32 arg1) {
    u32 n = arg1 >> 6;
    u32 off = arg1 & 0x3F;
    char *node = (char *)arg0 + OFFSET_OF(UsedNumberList, obj10);
    u32 i;
    for (i = 0; i < n; i++) {
        node = (char *)((ListBlock *)node)->next;
    }
    return (s32 *)(node + off * 8 + OFFSET_OF(ListBlock, items));
}

#pragma cplusplus on
extern "C" void *Player_Copy(void *, void *);

#pragma cplusplus reset

#define C780(a, b) ((void (*)(void *, s32, s32, s32))TeamPicker_AddTeam)(*(void **)(o + 0x2C00), a, b, ((s32 (*)(s32))Team_GetByListPlace)(i))

#pragma cplusplus on
#pragma dont_inline off
extern "C" {
void *Player_Copy(void *, void *);
void *PlayerTable_GetById(u16);
s32 Roster_GetTeamSlot(u8, s32);

s32 Input_IsAcceptPressed(s32);
}
#define D ((D502830 *)EditSession_Get())
#pragma inline_depth(8)

#define V ((V502830 *)p)

#undef D
#undef V
#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline off
#pragma optimize_for_size on
#pragma opt_common_subs off

#pragma optimize_for_size reset
#pragma opt_common_subs reset
#pragma dont_inline reset

extern void Screen_EndSheet(void *);
extern void Screen_ForgetChild(void *, void *);
extern void Screen_GoToNextScene(void *);
extern void Screen_Resume(void *);
extern void Screen_RunState(void *);
extern void Screen_Suspend(void *);
extern void Screen_UpdateReturn(void *);
extern void Screen_UpdateSheet(void *);
extern void Screen_WaitFiles(void *);

void *lbl_1_data_14328C[55] = {
    0, 0, (void *)EditNumberMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)fn_1_E4D1C, (void *)MenuScreen_Init, (void *)EditNumberMenu_AreFilesReady,
    (void *)EditNumberMenu_LoadFiles, (void *)Screen_WaitFiles, (void *)Screen_StartBuild,
    (void *)EditNumberMenu_Build, (void *)Screen_UpdateEnter, (void *)EditNumberMenu_Update,
    (void *)Screen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState, (void *)Screen_UpdateSheet,
    (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay, (void *)Screen_UpdateHide, (void *)fn_1_230DD0,
    (void *)Screen_UpdateReturn, (void *)MenuScreen_CompilePictures, (void *)MenuScreen_OpenSheet,
    (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers,
    (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)fn_1_14348,
    (void *)fn_1_14344, (void *)MenuScreen_Refresh, (void *)Screen_StartSlideIn, (void *)fn_1_14340,
    (void *)fn_1_1433C, (void *)Screen_IsEnterOver, (void *)fn_1_17308, (void *)fn_1_14338, (void *)fn_1_14334,
    (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver, (void *)fn_1_14328,
    (void *)Screen_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene,
    (void *)fn_1_1431C, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts
};
void *lbl_1_data_143368[3] = { 0, 0, (void *)EditNumberMenu_DestroyList };
void *lbl_1_data_143374[3] = { 0, 0, (void *)UsedNumberList_Destroy };
void *lbl_1_data_143380[4] = { 0, 0, (void *)UsedNumberList_DestroyBlock, 0 };
