/* LifeItemsMenu, LifeItemFocus and LifeHomeItems. Code from 0x42B4B4 to 0x432278 of ovl_main. */
#include "common.h"
#include "game/roster/offset_of.h"
#include "engine/2d/types.h"
#include "game/life/life_bag_slots_data.h"
#include "game/life/life_gear_slots_data.h"
#include "game/life/life_item_actions_data.h"
#include "game/life/life_item_buttons_data.h"
#include "game/life/life_item_entry_data.h"
#include "game/life/life_item_icon_data.h"
#include "game/life/life_item_slot_data.h"
#include "game/life/life_items_menu_data.h"
#include "engine/file/files.h"
#include "game/types.h"
#include "game/life/types.h"
#include "engine/sound/sound.h"
#include "engine/2d/update_task.h"
#include "engine/system/engine.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "game/match/hud/pause_menu.h"
#include "game/arrange/original_team_menu.h"
#include "game/arrange/pitcher_role_menu.h"
#include "game/arrange/pitcher_select_menu.h"
#include "game/life/life_contact_panel.h"
#include "game/life/life_family_name_menu.h"
#include "game/life/life_place_picture.h"
#include "game/life/life_player.h"
#include "game/life/life_talk_match.h"
#include "game/menu/name_keyboard.h"
#include "game/mii/mii.h"
#include "game/season/season_save.h"
#include "game/season/ui/season_screen.h"
#include "game/season/ui/travel_map.h"
#include "game/success/success_game_over.h"
#include "game/ui/number_text.h"
#include "game/ui/text_window.h"
#include "engine/2d/picture_group.h"
#include "game/arrange/uniform_editor.h"
#include "game/life/life_school_panel.h"
#include "game/ui/batter_grade_row.h"
#include "engine/2d/picture.h"
#include "engine/file/surf_builder.h"
#include "engine/system/task.h"
#include "game/life/life_team_role.h"
#include "game/life/life_trait_panel.h"
#include "game/screen.h"
#include "game/ui/label_and_slides.h"
#include "game/ui/message_window.h"
#include "game/ui/panel.h"
#include "game/ui/stretch_frame.h"
#include "game/season/season_save_reader_data.h"

void Screen_AddTitleAt(void *, f32, f32, s32, s32);
extern void LifeItemActions_Build(void *, void *);
extern void LifeItemActions_InitOrder(void *);
extern void LifeItemFocus_BuildCursors(void *, void *);
extern void LifeItemFocus_Init(void *, void *, void *, void *, void *, void *, s32);
extern void LifeItemsMenu_ShowComposed(void *, s32, void *);
extern void LifeItemsMenu_NextPlace(void *, s32, f32, f32, f32 *, u8 *, u8 *);

#pragma cplusplus on
class VCls42D484 { public:
    virtual void vf00(); virtual void vf04(); virtual void vf08(); virtual void vf0C();
    virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C();
    virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C();
    virtual void vf30(); virtual void vf34(f32, f32);
};
extern "C" void LifeItemsMenu_SizeFrame(void *, VCls42D484 *, f32 *, f32 *);

class VSub431808 { public:
    virtual void vf08(); virtual void vf0C();
    virtual void vf10(int, f32, f32); virtual void vf14(); virtual void vf18(s32);
    virtual void vf1C(); virtual void vf20(); virtual void vf24(); virtual void vf28();
};
extern "C" void Screen_Update(void *);
#pragma cplusplus reset
/* places of the items and of the numbers: file and the pictures of it */
struct Rod36_2A658 { u32 a, b, c, d, e, f, g, h, i; };
const s32 lbl_1_rodata_2A4C8[3] = { FILE_mylife_important_base, 0x40000084, 0 };

const u8 lbl_1_rodata_2A4D4[12] = { 0, 0, 15, 158, 64, 0, 0, 136, 0, 0, 0, 0 };

const u8 lbl_1_rodata_2A4E0[336] = {
    0, 0, 15, 158, 64, 0, 0, 140, 0, 0, 0, 0, 0, 0, 15, 158, 64, 0, 0, 128, 0, 0, 0, 0, 0, 0, 15, 158, 64, 0, 0,
    160, 0, 0, 0, 0, 0, 0, 15, 158, 64, 0, 0, 144, 0, 0, 0, 0, 0, 0, 15, 158, 64, 0, 0, 148, 0, 0, 0, 0, 0, 0, 16,
    58, 64, 0, 0, 104, 64, 0, 0, 108, 0, 0, 16, 58, 64, 0, 0, 112, 64, 0, 0, 116, 0, 0, 16, 59, 64, 0, 0, 128, 64,
    0, 0, 132, 0, 0, 16, 59, 64, 0, 0, 136, 64, 0, 0, 140, 0, 0, 16, 59, 64, 0, 0, 144, 64, 0, 0, 148, 0, 0, 16, 59,
    64, 0, 0, 184, 64, 0, 0, 188, 0, 0, 16, 59, 64, 0, 0, 192, 64, 0, 0, 196, 0, 0, 16, 59, 64, 0, 0, 172, 64, 0, 0,
    176, 0, 0, 16, 59, 64, 0, 0, 180, 0, 0, 0, 0, 0, 0, 16, 59, 0, 0, 0, 0, 64, 0, 0, 152, 0, 0, 16, 59, 0, 0, 0, 0,
    64, 0, 0, 160, 0, 0, 16, 59, 0, 0, 0, 0, 64, 0, 0, 156, 0, 0, 16, 58, 64, 0, 0, 128, 64, 0, 0, 132, 0, 0, 16,
    58, 64, 0, 0, 136, 0, 0, 0, 0, 0, 0, 16, 59, 64, 0, 0, 200, 0, 0, 0, 0, 0, 0, 16, 59, 64, 0, 0, 204, 0, 0, 0, 0,
    0, 0, 16, 59, 64, 0, 0, 208, 0, 0, 0, 0, 0, 0, 16, 59, 64, 0, 0, 212, 0, 0, 0, 0, 0, 0, 16, 59, 64, 0, 0, 216,
    0, 0, 0, 0, 0, 0, 16, 59, 64, 0, 0, 164, 64, 0, 0, 168, 0, 0, 15, 144, 0, 0, 0, 0, 64, 0, 0, 132, 0, 0, 16, 58,
    64, 0, 0, 120, 0, 0, 0, 0, 0, 0, 16, 58, 64, 0, 0, 124, 0, 0, 0, 0
};

void *const  lbl_1_rodata_2A630[9] = {
    (void *)0x400003ec, (void *)&lbl_1_rodata_2A4C8, (void *)0x15c, (void *)0x40000458, (void *)&lbl_1_rodata_2A4D4,
    (void *)0x17f, (void *)0x400004c4, (void *)&lbl_1_rodata_2A4E0, (void *)0x180
};

/* An empty rectangle. Every file that used the header of the rectangle has its copy. */
__declspec(weak) void Math_ClearRect(void *arg) {
    f32 *rect = (f32 *)arg;
    rect[0] = rect[1] = rect[2] = rect[3] = 0.0f;
}

__declspec(section ".rodata") struct Rod36_2A658 lbl_1_rodata_2A658 = {
    FILE_mylife_important_base, FILE_mylife_important_item_select, FILE_mylife_important_item_action, FILE_mylife_item,
    FILE_mylife_common_number, FILE_mylife_common_vit_bar, FILE_mylife_common_text_frame, FILE_mylife_pawa_code, 0 };


struct Rod20_2A408 { s32 v[5]; };
extern void LifeItemsMenu_FitCursor(void *, void *, int, int);
extern void *Vec_AddSelf(void *, void *);
extern void LifeItemFocus_PlaceOnRow(void *, s32);
typedef struct { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; } Flag0;
typedef struct { u16 a, b; } Rod2A498;
extern void *LifeText_Get();
extern void LifeItemSlot_Empty(void *, s32);
extern void LifeItemIcon_IsShaded(u8 *, s32);
extern void Node_IsVisible(void *, s32);
extern void LifeItemIcon_SetFrameVisible(void *, int);
extern void LifeItemFocus_UpdateFillHint(void *);
extern u16 LifeItemFocus_GetEquipIndex(void *);
extern void Life_ClearEquippedItem(s32);
extern void LifeHomeItems_Remove(void *, u16);
extern void LifeItemFocus_FixAfterRemoval(void *);
extern void LifeItemEntry_Copy();
extern void Life_SetEquippedItem(u16, s32);
extern s32 Screen_GetLayer(void *, s32);
extern void LifeItemsMenu_UpdateGauges(u8 *);
extern void LifeItemsMenu_ReadPlaces(void *, s32, s32);
void LifeHomeItems_BuildWindow(s32 arg0, s32 arg1, f32 *arg2, f32 *arg3);
void LifeHomeItems_BuildSheet(void *arg0);
extern void LifeItemSlot_Refresh(void *, s32);
extern void Life_SetHomeItem(s32, void *);
extern void LifeItemsMenu_RemoveChosen(void *);
extern s32 LifeItemEntry_Create(s32);
extern void LifeItemEntry_Clear(u16 *);
extern u8 LifeBagSlots_GetEquipIndex(s32);
extern void *lbl_1_data_1359E0[];
void *LifeItemActions_Create(void *);
void *LifeItemButtons_Create(void *);
void *LifeItemFocus_Create(void *);
void *LifeGearSlots_Create(void *);
void *LifeBagSlots_Create(void *);
void *LifeHomeItems_Create(void *);
void *LifeItemSlot_Create(void *);
extern void SeasonScreen_Build(void *);
extern void Screen_SetState(void *, s32);
extern void *Math_SetPoint(void *, f32, f32);
extern void LifeItemFocus_PlaceCursor(void *, s32, void *);
typedef struct { u8 pad24[0x24]; u8 b0 : 1, b1 : 1, flag : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; } Flag24;
void LifeItemText_CopyMenuText(s32, u16, void *, void *);
s32 LifeItemText_FixLineBreaks(void *, u8);
void *LifeItemFocus_GetSlot(void *);
s32 LifeItemSlot_IsEmpty();
void LifeItemsMenu_WriteItemText(u16, void *, s32);
void LifeTextFrame_SetLine(void *, void *, s32);
void LifeItemsMenu_WriteActionText(void *, void *, u8);

typedef struct Unk42A184 {
    u8 pad0[0x110];
    s32 unk110;
    u8 pad114[0xC];
    u8 unk120[0x104];
    s32 unk224;
} Unk42A184;

typedef struct Unk2A378 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Unk2A378;
void CursorFrame_SetStill(void *, s32);
void Pane_SetPos(void *, void *);

extern void SeasonScreen_Init(void *);
extern void SeasonScreen_Refresh(void *);
extern void LifeItemsMenu_BuildRoots();
extern void LifeItemsMenu_BuildFrames();
extern void LifeItemsMenu_BuildTextBox();
extern void LifeItemsMenu_BuildLabels();
extern void LifeItemsMenu_BuildActions();
extern void LifeItemsMenu_BuildGear();
extern void LifeItemsMenu_BuildBag();
extern void LifeItemsMenu_BuildHomeItems();
extern void LifeItemsMenu_BuildButtons();
extern void LifeItemsMenu_BuildFocus();
extern void LifeItemsMenu_BuildQuestion();
extern void LifeItemsMenu_BuildNotice();
extern void LifeItemsMenu_BuildGauges();
extern void LifeHomeItems_RefreshShades();
extern void LifeItemActions_Refresh(void *);
extern void LifeItemsMenu_ShowDescription();
extern void fn_1_17308(void *);
#pragma cplusplus on
extern "C" s32 Input_IsAcceptPressed(s32);
extern "C" s32 Input_IsCancelPressed(s32);
extern "C" s32 Input_IsLeftPressed(s32);
extern "C" s32 Input_IsRightPressed(s32);
extern "C" void CursorFrame_SetStill(void *, s32);
extern "C" void Screen_SetState(void *, s32);
#pragma cplusplus reset
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) Vec4260B4;

extern s32 Scene_GetPrevious(void);
#pragma cplusplus on
extern "C" s32 Input_IsRightPressed(s32);
extern "C" s32 Input_IsLeftPressed(s32);

#define SND(x) Sound_PlayEffect(Engine_GetSound(), x)
#define PICK(m) on426898(*(void **)(self + 0x3084), 0); msg426898(self, (void *)m, 0); Screen_SetState(self, 7)
#pragma cplusplus reset
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) Vec426C10;
typedef struct {
    s32 x0;
    s32 x4;
    u8 x8, x9, xa, xb, xc;
    u8 pad[0x13];
    Pt426C10 pts[4];
} __attribute__((aligned(16))) Cfg426C10;
#pragma cplusplus on
extern "C" s32 Input_IsLeftPressed(s32);
extern "C" s32 Input_IsRightPressed(s32);
extern "C" void Screen_SetState(void *, s32);
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) Vec427C2C;
extern "C" s32 Input_IsRightPressed(s32);
extern "C" s32 Input_IsLeftPressed(s32);
extern "C" s32 Input_IsUpPressed(s32);
extern "C" s32 Input_IsDownPressed(s32);
extern "C" void Screen_SetState(void *, s32);
#pragma cplusplus reset

typedef struct { u16 code[8]; } NameMark42890C;
#pragma legacy_struct_alignment on
typedef struct { u16 code[64]; } __attribute__((aligned(8))) Name42890C;
typedef struct { u16 code[128]; } __attribute__((aligned(8))) Text42890C;
typedef struct { NameMark42890C text; } __attribute__((aligned(8))) NameMarkCell42890C;
#pragma legacy_struct_alignment reset

void YesNoWindow_SetText(void *, void *, s32, s32, s32);
void YesNoWindow_Open(void *, s32, s32);

void *YesNoWindow_Add(s32, s32, s32, s32, s32);

typedef struct { u16 v[6]; } T6_429850;
typedef struct { u16 v[8]; } T8_429850;
#pragma legacy_struct_alignment on
typedef struct { T6_429850 t; } __attribute__((aligned(4))) C6_429850;
typedef struct { T8_429850 t; } __attribute__((aligned(8))) C8_429850;
typedef struct { u16 year; u8 month; u8 day; } __attribute__((aligned(4))) Date429850;
#pragma legacy_struct_alignment reset
typedef struct { u16 v[7]; } T7_429F30;
typedef struct { u16 v[8]; } T8_429F30;
#pragma legacy_struct_alignment on
typedef struct { T8_429F30 t; } __attribute__((aligned(8))) C8_429F30;
typedef struct { T7_429F30 t; } __attribute__((aligned(4))) C7_429F30;
typedef struct { u16 v[4]; } __attribute__((aligned(8))) B4_429F30;
#pragma legacy_struct_alignment reset

typedef struct { u16 v[5]; } Rod5A;
typedef struct { u16 v[2]; } Rod2A;
#pragma cplusplus on
extern "C" void Pane_SetPos(void *, void *);
#pragma cplusplus reset

#pragma dont_inline on
#pragma use_lmw_stmw on
/* Starts the screen of the player's equipment, bag and things at home. */
void *LifeItemsMenu_Create(void *arg0) {
    SeasonScreen_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_1359E0);
    Pane_Create(&((LifeItemsMenu *)arg0)->pane2BA0);
    Pane_Create(&((LifeItemsMenu *)arg0)->pane2C80);
    Pane_Create(&((LifeItemsMenu *)arg0)->pane2D60);
    Pane_Create(&((LifeItemsMenu *)arg0)->pane2E40);
    Picture_Create(&((LifeItemsMenu *)arg0)->picture2F80);
    Picture_Create(&((LifeItemsMenu *)arg0)->picture3080);
    LifeGearSlots_Create(&((LifeItemsMenu *)arg0)->lifeGearSlots);
    LifeBagSlots_Create(&((LifeItemsMenu *)arg0)->lifeBagSlots);
    LifeHomeItems_Create(((LifeItemsMenu *)arg0)->lifeBagSlots.objC0);
    LifeItemActions_Create(&((LifeItemsMenu *)arg0)->lifeItemActions);
    LifeItemButtons_Create(&((LifeItemsMenu *)arg0)->lifeItemButtons);
    LifeItemFocus_Create((u8 *)&((LifeItemsMenu *)arg0)->unk4870);
    ((LifeItemsMenu *)arg0)->unk49A0 = 0;
    ((LifeItemsMenu *)arg0)->unk49A4 = 0;
    return arg0;
}

/* Starts the four actions: use, put away, throw away and equip. */
void *LifeItemActions_Create(void *arg0) {
    u8 *end = (u8 *)&((LifeItemActions *)arg0)->unkD0[0];
    u8 *p = (u8 *)((LifeItemActions *)arg0)->items10;
    ((LifeItemActions *)arg0)->isLocked = 0;
    do {
        LifeItemSlot_Create(p);
        p += 0x30;
    } while (p < end);
    return arg0;
}

/* Starts one place for an item, empty. */
void *LifeItemSlot_Create(void *arg0) {
    *(s32 *)((u8 *)&((LifeItemSlot *)arg0)->unk4) = 0;
    Math_ClearVec4((u8 *)&((LifeItemSlot *)arg0)->unk10);
    *((&((LifeItemSlot *)arg0)->unk24[0])) = 0;
    *((&((LifeItemSlot *)arg0)->unk24[1])) = 0;
    *(s32 *)((u8 *)&((LifeItemSlot *)arg0)->picture) = 0;
    *(s32 *)((u8 *)&((LifeItemSlot *)arg0)->lifeItemIcon) = 0;
    return arg0;
}

/* Starts the four places of the bag. */
void *LifeBagSlots_Create(void *arg0) {
    char *end = (void *)((LifeBagSlots *)arg0)->objC0;
    char *p = (char *)arg0;
    do {
        LifeItemSlot_Create((void *)p);
        p += 0x30;
    } while (p < end);
    return arg0;
}

typedef struct LifeHomeItems {
    /* 0000 */ void *numberTexts[3];
    /* 000C */ void *scrollBar;
    /* 0010 */ Pane pane10;
    /* 00EC */ u8 padEC[0x4];
    /* 00F0 */ Pane paneF0;
    /* 01CC */ u8 pad1CC[0x4];
    /* 01D0 */ u32 unk1D0;
    /* 01D4 */ u8 pad1D4[0xC];
    /* 01E0 */ struct { u8 pad0[0x2C]; void *unk2C; } items[0x50];
    /* 10E0 */ void *surfBuilder;
    /* 10E4 */ u8 pad10E4[0xC];
    /* 10F0 */ Picture picture;
} LifeHomeItems;

/* Starts the places for the things kept at home, up to 80. */
void *LifeHomeItems_Create(void *arg0) {
    char *end;
    char *p;
    Pane_Create(&((LifeHomeItems *)arg0)->pane10);
    Pane_Create(&((LifeHomeItems *)arg0)->paneF0);
    p = (void *)((LifeHomeItems *)arg0)->items;
    end = (void *)&((LifeHomeItems *)arg0)->surfBuilder;
    do {
        LifeItemSlot_Create((void *)p);
        p += 0x30;
    } while (p < end);
    Picture_Create(&((LifeHomeItems *)arg0)->picture);
    return arg0;
}

/* Deletes the places for the things kept at home. */
void *LifeHomeItems_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        Picture_Destroy(&((LifeHomeItems *)arg0)->picture, -1);
        Pane_Destroy(&((LifeHomeItems *)arg0)->paneF0, -1);
        Pane_Destroy(&((LifeHomeItems *)arg0)->pane10, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

/* Starts the three buttons above the screen of items. */
void *LifeItemButtons_Create(void *arg0) {
    Picture_Create(&((LifeItemButtons *)arg0)->picture10);
    Picture_Create(&((LifeItemButtons *)arg0)->picture120);
    return arg0;
}

/* Deletes the three buttons above the screen of items. */
void *LifeItemButtons_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        Picture_Destroy(&((LifeItemButtons *)arg0)->picture120, -1);
        Picture_Destroy(&((LifeItemButtons *)arg0)->picture10, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

/* 0x8 bytes */
typedef struct LifeItemTextLink {
    /* 00 */ void *unk0;
    /* 04 */ u8 isShown;
} LifeItemTextLink;

typedef struct LifeItemFocus {
    /* 000 */ u8 unk0;
    /* 004 */ void *lifeItemsMenu4;
    /* 008 */ s32 *unk8;
    /* 00C */ void *lifeItemsMenuC;
    /* 010 */ s32 unk10;
    /* 014 */ s32 unk14;
    /* 018 */ void *unk18;
    /* 01C */ void *unk1C;
    /* 020 */ LifeItemTextLink lifeItemTextLink;
    /* 028 */ s32 unk28;
    /* 02C */ s32 unk2C;
    /* 030 */ s32 unk30;
    /* 034 */ s32 unk34;
    /* 038 */ s32 zone;
    /* 03C */ s32 unk3C;
    /* 040 */ s32 chosenZone;
    /* 044 */ u16 unk44;
    /* 046 */ u16 unk46;
    /* 048 */ u16 unk48;
    /* 04A */ u16 unk4A;
    /* 04C */ u8 pad4C[0x4];
    /* 050 */ u8 obj50[16];
    /* 060 */ u8 obj60[16];
    /* 070 */ u16 chosenIndex;
    /* 074 */ void *unk74;
    /* 078 */ u8 pad78[0x8];
    /* 080 */ LifeItemsMenu lifeItemsMenu80;
} LifeItemFocus;

/* Deletes the control of the cursor of the items. */
void *LifeItemFocus_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        Slide_Destroy(((LifeItemFocus *)arg0)->lifeItemsMenu80.season.menu.screen.base.task.unk4 + 28, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

#pragma inline_depth(0)
/* Deletes the screen of the player's equipment, bag and things at home. */
void *LifeItemsMenu_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        LifeItemFocus_Destroy((u8 *)&((LifeItemsMenu *)arg0)->unk4870, -1);
        LifeItemButtons_Destroy(&((LifeItemsMenu *)arg0)->lifeItemButtons, -1);
        LifeHomeItems_Destroy(((LifeItemsMenu *)arg0)->lifeBagSlots.objC0, -1);
        Picture_Destroy(&((LifeItemsMenu *)arg0)->picture3080, -1);
        Picture_Destroy(&((LifeItemsMenu *)arg0)->picture2F80, -1);
        Pane_Destroy(&((LifeItemsMenu *)arg0)->pane2E40, -1);
        Pane_Destroy(&((LifeItemsMenu *)arg0)->pane2D60, -1);
        Pane_Destroy(&((LifeItemsMenu *)arg0)->pane2C80, -1);
        Pane_Destroy(&((LifeItemsMenu *)arg0)->pane2BA0, -1);
        SeasonScreen_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern void LifeItemSlot_Release(u8 *);
#pragma inline_depth(smart)

void LifeItemsMenu_Init(void *arg0) {
    SeasonScreen_Init(arg0);
}
#pragma cplusplus on
extern "C" void LifeItemButtons_Release(u8 *);
extern "C" void LifeGearSlots_Release(void *);
extern "C" void LifeBagSlots_Release(void *);
extern "C" void LifeHomeItems_Release(u8 *);
extern "C" void LifeItemActions_Release(void *);
extern "C" void LifeItemFocus_Release(u8 *);

struct D42B918 { virtual ~D42B918(); };

struct H42B918 { u8 p0[0x2F38]; D42B918 *a[12]; u8 p1[0x49A8 - 0x2F68]; D42B918 *b[2]; };

/* Frees everything the screen of the player's equipment, bag and things at home built. */
extern "C" void LifeItemsMenu_Release(u8 *self) {
    if (((D42B918 *)((LifeItemsMenu *)self)->lifeTextFrame)) {
        delete ((D42B918 *)((LifeItemsMenu *)self)->lifeTextFrame);
        *(D42B918 **)((u8 *)&((LifeItemsMenu *)self)->lifeTextFrame) = 0;
    }
    if (((D42B918 *)((LifeItemsMenu *)self)->surfBuilder2F6C)) {
        delete ((D42B918 *)((LifeItemsMenu *)self)->surfBuilder2F6C);
        *(D42B918 **)((u8 *)&((LifeItemsMenu *)self)->surfBuilder2F6C) = 0;
    }
    if (((D42B918 *)((LifeItemsMenu *)self)->surfBuilder2F70)) {
        delete ((D42B918 *)((LifeItemsMenu *)self)->surfBuilder2F70);
        *(D42B918 **)((u8 *)&((LifeItemsMenu *)self)->surfBuilder2F70) = 0;
    }
    if (((D42B918 *)((LifeItemsMenu *)self)->yesNoWindow)) {
        delete ((D42B918 *)((LifeItemsMenu *)self)->yesNoWindow);
        *(D42B918 **)((u8 *)&((LifeItemsMenu *)self)->yesNoWindow) = 0;
    }
    if (((D42B918 *)((LifeItemsMenu *)self)->messageWindow)) {
        delete ((D42B918 *)((LifeItemsMenu *)self)->messageWindow);
        *(D42B918 **)((u8 *)&((LifeItemsMenu *)self)->messageWindow) = 0;
    }
    for (u32 i = 0; i < 12; i++) {
        if (((H42B918 *)self)->a[(u8)i]) {
            delete ((H42B918 *)self)->a[(u8)i];
            ((H42B918 *)self)->a[(u8)i] = 0;
        }
    }
    for (u32 j = 0; j < 2; j++) {
        if (((H42B918 *)self)->b[(u8)j]) {
            delete ((H42B918 *)self)->b[(u8)j];
            ((H42B918 *)self)->b[(u8)j] = 0;
        }
    }
    LifeItemButtons_Release((u8 *)&((LifeItemsMenu *)self)->lifeItemButtons);
    LifeGearSlots_Release(&((LifeItemsMenu *)self)->lifeGearSlots);
    LifeBagSlots_Release(&((LifeItemsMenu *)self)->lifeBagSlots);
    LifeHomeItems_Release(((LifeItemsMenu *)self)->lifeBagSlots.objC0);
    LifeItemActions_Release(&((LifeItemsMenu *)self)->lifeItemActions);
    LifeItemFocus_Release((u8 *)&((LifeItemsMenu *)self)->unk4870);
    Life_UpdateLookGear();
    fn_1_E4D1C(self);
}
#pragma cplusplus reset

/* Frees the icons of the five pieces that are worn. */
void LifeGearSlots_Release(void *arg0) {
    u8 i;
    for (i = 0; i < 5; i++) {
        LifeItemSlot_Release((u8 *)arg0 + i * 0x30);
    }
}

#pragma cplusplus on
/* Frees the pictures of a place for an item. */
extern "C" void LifeItemSlot_Release(u8 *arg0) {
    Obj425D24 *p;
    p = ((Obj425D24 *)((LifeItemSlot *)arg0)->picture);
    if (p != 0) {
        if (p != 0) {
            delete p;
            *(Obj425D24 **)((u8 *)&((LifeItemSlot *)arg0)->picture) = 0;
        }
    }
    p = ((Obj425D24 *)((LifeItemSlot *)arg0)->lifeItemIcon);
    if (p != 0) {
        if (p != 0) {
            delete p;
            *(Obj425D24 **)((u8 *)&((LifeItemSlot *)arg0)->lifeItemIcon) = 0;
        }
    }
    p = ((Obj425D24 *)((LifeItemSlot *)arg0)->unk4);
    if (p != 0) {
        if (p != 0) {
            delete p;
            *(Obj425D24 **)((u8 *)&((LifeItemSlot *)arg0)->unk4) = 0;
        }
    }
}

/* Frees the icons of the bag. */
extern "C" void LifeBagSlots_Release(void *arg0) {
    u8 i;
    for (i = 0; i < 4; i++) {
        LifeItemSlot_Release((u8 *)arg0 + i * 0x30);
    }
}

/* Frees the icons and the numbers of the things at home. */
extern "C" void LifeHomeItems_Release(u8 *arg0) {
    extern u8 LifeHomeItems_GetCapacity(void);
    u8 i;
    u16 n = ((u16 (*)(void))LifeHomeItems_GetCapacity)();
    Obj425D24 *p;
    for (i = 0; i < n; i++) {
        LifeItemSlot_Release(arg0 + i * 0x30 + OFFSET_OF(LifeHomeItems, items));
    }
    for (i = 0; i < 3; i++) {
        p = ((Obj425D24 *)((LifeHomeItems *)arg0)->numberTexts[i]);
        if (p != 0) {
            delete p;
            ((LifeHomeItems *)arg0)->numberTexts[i] = 0;
        }
    }
    p = ((Obj425D24 *)((LifeHomeItems *)arg0)->surfBuilder);
    if (p != 0) {
        delete p;
        *(Obj425D24 **)((u8 *)&((LifeHomeItems *)arg0)->surfBuilder) = 0;
    }
}

/* Frees the pictures of the four actions. */
extern "C" void LifeItemActions_Release(void *arg0) {
    u8 i;
    for (i = 0; i < 4; i++) {
        LifeItemSlot_Release((u8 *)arg0 + i * 0x30 + OFFSET_OF(LifeItemActions, items10));
    }
}

/* Frees the two cursors of the items. */
extern "C" void LifeItemFocus_Release(u8 *arg0) {
    Obj425D24 *p;
    p = ((Obj425D24 *)((LifeItemFocus *)arg0)->lifeItemsMenu4);
    if (p != 0) {
        delete p;
        *(Obj425D24 **)((u8 *)&((LifeItemFocus *)arg0)->lifeItemsMenu4) = 0;
    }
    p = ((Obj425D24 *)((LifeItemFocus *)arg0)->lifeItemsMenuC);
    if (p != 0) {
        delete p;
        *(Obj425D24 **)((u8 *)&((LifeItemFocus *)arg0)->lifeItemsMenuC) = 0;
    }
}


/* Asks for the files of the screen of the player's equipment, bag and things at home. */
extern "C" void LifeItemsMenu_RequestFiles(void *arg0) {
    struct Rod36_2A658 s = lbl_1_rodata_2A658;
    Scene_SetFiles(Scene_GetManager(), &s, 1);
    Screen_SetState(arg0, 2);
}

/* Builds the screen of the player's equipment, bag and things at home when its files are in. */
extern "C" void LifeItemsMenu_BuildStep(void *arg0) {
    SeasonScreen_Build(arg0);
    LifeItemsMenu_BuildRoots(arg0);
    LifeItemsMenu_BuildFrames(arg0);
    LifeItemsMenu_BuildTextBox(arg0);
    LifeItemsMenu_BuildLabels(arg0);
    LifeItemsMenu_BuildActions(arg0);
    LifeItemsMenu_BuildGear(arg0);
    LifeItemsMenu_BuildBag(arg0);
    LifeItemsMenu_BuildHomeItems(arg0);
    LifeItemsMenu_BuildButtons(arg0);
    LifeItemsMenu_BuildFocus(arg0);
    LifeItemsMenu_BuildQuestion(arg0);
    LifeItemsMenu_BuildNotice(arg0);
    LifeItemsMenu_BuildGauges(arg0);
    LifeItemActions_Refresh(&((LifeItemsMenu *)arg0)->lifeItemActions);
    LifeHomeItems_RefreshShades(((LifeItemsMenu *)arg0)->lifeBagSlots.objC0);
    LifeItemsMenu_ShowDescription(arg0);
}

/* Creates the screen of the player's equipment, bag and things at home. */
extern "C" void *LifeItemsMenu_New(void *arg0) {
    void *p = Memory_New(0x49B0);
    if (p != 0) {
        p = LifeItemsMenu_Create(p);
    }
    Task_Start(p, (void *)arg0, -1);
    return p;
}
#pragma use_lmw_stmw reset

struct V42BFAC { virtual void v8(); virtual void vC(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5C(); virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6C(); virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7C(); virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8C(); virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9C(); virtual void vA0(); virtual void vA4(); virtual void vA8(); virtual void vAC(); virtual void vB0(); virtual void vB4(); virtual void vB8(); virtual void vBC(); virtual void vC0(s32, s32); };
typedef struct { u8 p0 : 4; u8 f8 : 1; u8 p1 : 2; u8 f1 : 1; } F42BFAC;
extern "C" s32 LifeItemFocus_Move(void *, u8);
extern "C" s32 LifeItemFocus_GetZone(void *);
extern "C" void LifeItemsMenu_Accept(u8 *);
extern "C" void LifeItemActions_Refresh(void *);
extern "C" s32 LifeItemButtons_GetScene(u8 *);
extern "C" void LifeItemFocus_ShowActions(u8 *);
extern "C" void Screen_SetState(void *, s32);
extern "C" s32 Input_IsRightPressed(s32);
extern "C" s32 Input_IsLeftPressed(s32);
extern "C" s32 Input_IsUpPressed(s32);
extern "C" s32 Input_IsDownPressed(s32);
extern "C" void LifeItemFocus_UpdateSlide(u8 *);
extern "C" void LifeItemFocus_EndSlide(u8 *);
extern "C" void LifeItemFocus_PlaceAfterSlide(Flag0 *);

class Obj427380;
extern "C" void LifeItemsMenu_OpenButtonScene(Obj427380 *);

/* Handles the screen of items: windows, sliding, moving, choosing and going back. */
extern "C" void LifeItemsMenu_Update(u8 *self)
{
    Screen_Update(self);
    if (((LifeItemsMenu *)self)->unk49A4 == 1) {
        if (YesNoWindow_IsWaiting(((LifeItemsMenu *)self)->yesNoWindow)) return;
        if (!YesNoWindow_ReadAnswer(((LifeItemsMenu *)self)->yesNoWindow)) {
            ((LifeItemsMenu *)self)->unk49A4 = 0;
        } else {
            LifeItemsMenu_Accept(self);
            if (((LifeItemsMenu *)self)->unk49A0 == 0) {
                LifeItemFocus_ShowActions((u8 *)&((LifeItemsMenu *)self)->unk4870);
                LifeItemActions_Refresh(&((LifeItemsMenu *)self)->lifeItemActions);
            }
            ((s32 (*)(s32))LifeItemsMenu_ShowDescription)((s32)(self));
        }
    } else if (((LifeItemsMenu *)self)->unk49A4 == 2) {
        if (!Window_IsMoving(((LifeItemsMenu *)self)->messageWindow)) {
            ((LifeItemsMenu *)self)->unk49A0 = 0;
            ((LifeItemsMenu *)self)->unk49A4 = 0;
            LifeItemFocus_ShowActions((u8 *)&((LifeItemsMenu *)self)->unk4870);
            LifeItemActions_Refresh(&((LifeItemsMenu *)self)->lifeItemActions);
        }
    } else if (((F42BFAC *)(self + OFFSET_OF(LifeItemsMenu, unk4870)))->f1) {
        if (((s32 (*)(u8 *))LifeItemFocus_UpdateSlide)(self + OFFSET_OF(LifeItemsMenu, unk4870))) {
            LifeItemFocus_EndSlide(self + OFFSET_OF(LifeItemsMenu, unk4870));
            if (((LifeItemsMenu *)self)->unk4870 & 8) LifeItemFocus_PlaceAfterSlide((Flag0 *)(self + OFFSET_OF(LifeItemsMenu, unk4870)));
        }
    } else if (Input_IsRightPressed(0) || Input_IsLeftPressed(0) || Input_IsUpPressed(0) || Input_IsDownPressed(0)) {
        LifeItemFocus_Move((u8 *)&((LifeItemsMenu *)self)->unk4870, 0);
        LifeItemActions_Refresh(&((LifeItemsMenu *)self)->lifeItemActions);
        ((s32 (*)(s32))LifeItemsMenu_ShowDescription)((s32)(self));
    } else if (Input_IsCancelPressed(0)) {
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
        if (LifeItemFocus_Move((u8 *)&((LifeItemsMenu *)self)->unk4870, (u8)((LifeItemsMenu *)self)->unk49A0)) {
            if (((LifeItemsMenu *)self)->unk49A0 != 0) ((LifeItemsMenu *)self)->unk49A0 = 0;
            ((s32 (*)(s32))LifeItemsMenu_ShowDescription)((s32)(self));
        } else {
            ((V42BFAC *)self)->vC0(0x14f, 0);
            Screen_SetState(self, 7);
        }
    } else if (Input_IsAcceptPressed(0)) {
        if (LifeItemFocus_GetZone((u8 *)&((LifeItemsMenu *)self)->unk4870) == 5) {
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
            if (LifeItemButtons_GetScene((u8 *)&((LifeItemsMenu *)self)->lifeItemButtons) == 0x15c) {
                LifeItemFocus_Move(self + OFFSET_OF(LifeItemsMenu, unk4870), 0);
                LifeItemFocus_ShowActions(self + OFFSET_OF(LifeItemsMenu, unk4870));
                LifeItemActions_Refresh(&((LifeItemsMenu *)self)->lifeItemActions);
            } else {
                LifeItemsMenu_OpenButtonScene((Obj427380 *)self);
            }
        } else {
            LifeItemsMenu_Accept(self);
            if (((LifeItemsMenu *)self)->unk49A0 == 0) {
                LifeItemFocus_ShowActions(self + OFFSET_OF(LifeItemsMenu, unk4870));
                LifeItemActions_Refresh(&((LifeItemsMenu *)self)->lifeItemActions);
            }
        }
        ((s32 (*)(s32))LifeItemsMenu_ShowDescription)((s32)(self));
    }
}
#pragma cplusplus reset

/* Tells which part of the items has the cursor: worn, bag, home, actions or buttons above. */
s32 LifeItemFocus_GetZone(void *arg0) {
    return ((LifeItemFocus *)arg0)->zone;
}

void LifeItemsMenu_AddPicture(s32 arg0, void *arg1, s32 arg2, s32 arg3);

/* Adds a picture on a mark of a file. */
void LifeItemsMenu_AddPictureAt(s32 arg0, void *arg1, s32 file, s32 arg3, s32 arg4) {
    f32 pos[2] __attribute__((aligned(16)));
    LifeItemsMenu_AddPicture(arg0, arg1, file, arg3);
    if (arg4 != 0) {
        Math_ClearVec4(pos);
        Layout_LoadPoint(pos, file, arg4);
        Pane_SetPos(arg1, pos);
    }
}

/* Hangs a picture on the screen of items and loads it. */
void LifeItemsMenu_AddPicture(s32 arg0, void *arg1, s32 file, s32 offset) {
    Screen_AttachNode(arg1, (void *)arg0);
    Pane_SetRoot(arg1, 0);
    if (file != 0 && offset != 0) {
        Picture_Load(arg1, file, offset);
    }
}

#pragma fp_contract off
/* gives the next place of a table: from left to right, then the next row */
void LifeItemsMenu_NextPlace(void *__restrict origin, s32 columns, f32 stepX, f32 stepY, f32 *out, u8 *column, u8 *row) {
    out[0] = ((f32 *)origin)[0] + stepX * *column;
    out[1] = ((f32 *)origin)[1] + stepY * *row;
    (*column)++;
    if ((u32)*column == (u32)columns) {
        *column = 0;
        (*row)++;
    }
}
#pragma fp_contract reset

#pragma use_lmw_stmw on
/* Reads several marks of the screen of items in a row. */
void LifeItemsMenu_ReadPlaces(void *arg0, s32 arg1, s32 arg2) {
    u8 i;
    for (i = 0; i < (u32)arg1; i++, arg2++) {
        s32 *p = (s32 *)((u8 *)lbl_1_rodata_2A4C8 + (u8)arg2 * 0xC);
        Layout_LoadPoint((u8 *)arg0 + i * 0x10, p[0], p[1]);
    }
}
#pragma use_lmw_stmw reset

/* Reads the two marks of one row of the table of places. */
void LifeItemsMenu_ReadTwoPlaces(void *arg0, u32 arg1, s32 arg2) {
    s32 *p = (s32 *)((u8 *)lbl_1_rodata_2A4C8 + arg2 * 0xC);
    u8 i;
    for (i = 0; i < arg1; i++) {
        Layout_LoadPoint((u8 *)arg0 + i * 0x10, p[0], i == 0 ? p[1] : p[2]);
    }
}

/* Creates a cursor of the screen of items, fitted to a picture if there is one. */
void *LifeItemsMenu_NewCursor(s32 arg0, s32 file, s32 offset, void *arg3) {
    void *p = CursorFrame_New((void *)arg0, 0);
    Pane_SetRoot(p, 0);
    if (offset == 0) {
        return p;
    }
    LifeItemsMenu_FitCursor(p, arg3, file, offset);
    return p;
}

/* Gives a cursor the size of a picture and a place. */
void LifeItemsMenu_FitCursor(void *arg0, void *arg1, int file, int offset) {
    if (offset != 0) {
        CursorFrame_FitPictureFromFile(arg0, file, (s32)offset, 1);
    }
    Pane_SetPos(arg0, arg1);
}

#pragma use_lmw_stmw on
/* Works out what can be done with an item: use, put away, throw away or equip. */
u8 LifeItemSlot_CalcActions(void * self_, int type_, int flag_, int mask_) {
    u8 * self = (u8 *)self_;
    s32 type = (s32)type_;
    s32 flag = (s32)flag_;
    s32 mask = (s32)mask_;
    int LifeItem_GetFlags(void *arg0);
    u8 r = 0;
    u16 h = *((LifeItemSlot *)self)->unk20;
    s32 ok;
    if (Life_IsAtHome()) {
        ok = 1;
        if (flag) {
            u32 x = ((int (*)(u16))LifeItem_GetFlags)(*((LifeItemSlot *)self)->unk20);
            if (mask) {
                if (x & mask) ok = 1;
                else ok = 0;
            } else {
                ok = !(x & 0xf0);
            }
        }
        if (LifeItemSlot_IsEmpty((s32 *)self)) r = 0;
        else if (!flag && LifeItem_CanUse((void *)h)) r |= 1;
        else r = 0;
        if (LifeItemSlot_IsEmpty((s32 *)self) || type == 2) r &= ~6;
        else r |= 6;
        if (flag || LifeItemSlot_IsEmpty((s32 *)self)) r &= ~8;
        else r |= 8;
        if (type != 2 && !LifeItemSlot_IsEmpty((s32 *)self)) {
            r &= ~0x30;
        } else {
            r |= 0x10;
            if (LifeItem_CanEquip((void *)h) && ok) r |= 0x20;
            else r &= ~0x20;
        }
        return r;
    }
    if (type == 1 && !LifeItemSlot_IsEmpty((s32 *)self) && LifeItem_CanUse((void *)h)) r |= 1;
    else r = 0;
    if (LifeItemSlot_IsEmpty((s32 *)self) || type == 2) r &= ~2;
    else r |= 2;
    r &= ~4;
    if (!LifeItemSlot_IsEmpty((s32 *)self) && type != 2) r |= 8;
    else r &= ~8;
    if (type != 2 && !LifeItemSlot_IsEmpty((s32 *)self)) r &= ~0x10;
    else r |= 0x10;
    r &= ~0x20;
    return r;
}
#pragma use_lmw_stmw reset

/* Tells whether a place for an item is empty. */
s32 LifeItemSlot_IsEmpty(s32 *arg0) {
    return ((LifeItemSlot *)arg0)->unk0 == 0;
}

int LifeItem_GetFlags(void *arg0);
#pragma dont_inline reset

/* Tells whether an item can be used. */
int LifeItem_CanUse(void *arg0) {
    return LifeItem_GetFlags(arg0) & 1;
}

/* Tells whether an item can be worn or put in the bag. */
int LifeItem_CanEquip(void *arg0) {
    return !(LifeItem_GetFlags(arg0) & 2);
}

extern Rod2A498 lbl_1_rodata_2A688;

/* Adds a short mark at the end of a text, before the next line. */
void LifeItemText_AppendLineBreak(void *arg0, u8 *arg1) {
    u16 tmp[2];
    const u16 *p = &lbl_1_rodata_2A688.a;
    u8 v = *arg1;
    tmp[0] = *p++;
    tmp[1] = *p;
    Text_AppendLetters(arg0, tmp, v);
    *arg1 = v - Text_GetEndLength(tmp);
}

#pragma dont_inline on
/* Copies a menu text for the screen of items and notes how much room is left. */
void LifeItemText_CopyMenuText(s32 arg0, u16 arg1, void *arg2, void *arg3) {
    u8 v = *(u8 *)arg3;
    void *p = LifeText_Get();
    Text_CopyLimited(arg2, p, v);
    *(u8 *)arg3 = v - Text_GetEndLength(arg2);
}
#pragma dont_inline reset

/* Copies a text of the items and notes how much room is left. */
void LifeItemText_CopyWithRoom(void *arg0, void *arg1, u8 *arg2) {
    u8 v = *arg2;
    Text_CopyLimited(arg1, arg0, v);
    *arg2 = v - Text_GetEndLength(arg1);
}

/* Joins a menu text, or the explanation of an item, at the end of another. */
void LifeItemText_AppendMenuText(s32 arg0, void *arg1, void *arg2, u8 *arg3) {
    u8 v = *arg3;
    void *p;
    if (arg0 != 3) {
        p = LifeText_Get();
    } else {
        p = (void *)LifeItem_GetDescription(arg1);
    }
    Text_AppendLetters(arg2, p, v);
    *arg3 = v - Text_GetEndLength(p);
}

/* Joins a text of the items at the end of another. */
void LifeItemText_AppendWithRoom(void *arg0, void *arg1, u8 *arg2) {
    u8 v = *arg2;
    Text_AppendLetters(arg1, arg0, v);
    *arg2 = v - Text_GetEndLength(arg0);
}

#pragma function_align 4
/* Finds where a mark is inside a text of the items. */
u8 LifeItemText_FindMark(u16 *arg0, u16 *arg1) {
    u8 n = Text_GetEndLength(arg0);
    u8 len = Text_GetEndLength(arg1);
    u8 j = 0;
    u8 i = 0;
    u8 start = 0;
    for (; j < len; j++) {
        if (arg0[i] == arg1[j]) {
            if (i == 0) {
                start = j;
            }
            i++;
            if (i == n) {
                return j - (n - 1);
            }
        } else {
            if (n > len - j) {
                break;
            }
            if (i != 0) {
                i = 0;
                j = start;
            }
        }
    }
    return n;
}
extern u8 LifeItemText_FindMark(u16 *a, u16 *b);
#pragma function_align reset

#pragma dont_inline on
#pragma use_lmw_stmw on
/* Changes a mark of a text of the items for another text. */
s32 LifeItemText_ReplaceMark(u16 *arg0, u16 *arg1, s32 arg2, s32 arg3) {
    u16 tmp[0x84];
    u8 v = 0x80;
    u8 a = LifeItemText_FindMark(arg0, (u16 *)arg2);
    u8 b;
    if (a == Text_GetEndLength(arg0)) {
        return 0;
    }
    if (a != 0) {
        Text_CopyLimited(tmp, (void *)arg2, a);
        v = v - Text_GetEndLength(tmp);
    } else {
        tmp[0] = -1;
    }
    b = Text_GetEndLength(arg0);
    LifeItemText_AppendWithRoom(arg1, tmp, &v);
    LifeItemText_AppendWithRoom((u8 *)arg2 + (a << 1) + (b << 1), tmp, &v);
    v = arg3;
    LifeItemText_CopyWithRoom(tmp, (void *)arg2, &v);
    return 1;
}
#pragma legacy_struct_alignment on
extern void Screen_EndSheet(void *);
extern void Screen_ForgetChild(void *, void *);
extern void Screen_GoToNextScene(void *);
extern void Screen_Resume(void *);
extern void Screen_RunState(void *);
extern void Screen_Suspend(void *);
extern void Screen_UpdateReturn(void *);
extern void Screen_UpdateSheet(void *);
extern void Screen_WaitFiles(void *);
extern void SeasonScreen_UpdateHelpOverlay(void *);
extern void *fn_1_10CA0(void *);
extern void fn_1_1431C(void);
extern s32 fn_1_14320(void *);
extern s32 fn_1_14328(void);
extern void fn_1_14330(void);
extern void fn_1_14334(void);
extern void fn_1_14338(void);
extern void fn_1_1433C(void);
extern void fn_1_14340(void);
extern void fn_1_14344(void);
extern void fn_1_14348(void *);

__declspec(section ".rodata") Rod2A498 lbl_1_rodata_2A688 = { 0x1FFE, 0xFFFF };

__declspec(section ".rodata") static u16 lbl_1_rodata_2A68C[6] = { 78, 269, 78, 265, 0xFFFF, 0 };

__declspec(section ".rodata") static Rod2A lbl_1_rodata_2A698 = { { 8190, 0xFFFF } };

/* Changes all the written line breaks of a text for the real one. */
s32 LifeItemText_FixLineBreaks(void *arg0, u8 arg1) {
    Rod5A a = *(const Rod5A *)lbl_1_rodata_2A68C;
    Rod2A b = lbl_1_rodata_2A698;
    s32 found = 0;
    s32 r = 1;
    while (r != 0) {
        r = LifeItemText_ReplaceMark(a.v, b.v, (s32)arg0, arg1);
        if (r != 0 && found == 0) {
            found = 1;
        }
    }
    return found;
}
#pragma legacy_struct_alignment reset

/* Gives the sentence that says what a medicine did. */
void LifeItemsMenu_GetEffectText(s32 arg0) {
    s32 id;
    switch (arg0) {
    case 1: id = 0xC; break;
    case 2: id = 0xD; break;
    case 3: id = 0xE; break;
    case 4: id = 0xF; break;
    case 5: id = 0x10; break;
    case 6: id = 0x11; break;
    case 7: id = 0x12; break;
    }
    LifeText_Get(0x20, id);
}

/* Puts a picture made of several pieces on the screen of items. */
void LifeItemsMenu_ShowComposed(void *arg0, s32 arg1, void *arg2) {
    Screen_AttachNode(arg2, (void *)arg0);
    Pane_SetRoot(arg2, 0);
    Picture_SetData(arg2, (void *)((s32)SurfBuilder_Build((void *)arg1, 1)));
}

/* Writes the question before throwing an item away. */
void LifeItemsMenu_WriteThrowQuestion(void *arg0, u8 arg1) {
    u8 buf[8];
    buf[0] = arg1;
    LifeItemText_CopyMenuText(0x20, 0xA, arg0, buf);
    LifeItemText_AppendLineBreak(arg0, buf);
    LifeItemText_AppendMenuText(0x21, 0, arg0, buf);
}

/* Writes the name of an item and its explanation. */
void LifeItemsMenu_WriteItemText(u16 arg0, void *arg1, s32 arg2) {
    u8 buf[8];
    buf[0] = arg2;
    LifeItemText_CopyMenuText(2, arg0, arg1, buf);
    LifeItemText_AppendLineBreak(arg1, buf);
    LifeItemText_AppendMenuText(3, (void *)arg0, arg1, buf);
}

u16 LifeItemFocus_GetIndex(void *arg0);
s32 LifeGearSlots_GetKind(void *arg0, u8 arg1);

#pragma opt_common_subs off
#pragma use_lmw_stmw reset
#pragma use_lmw_stmw off
/* Writes what goes in an empty place: bats, glove, spikes, wristbands or the bag. */
void LifeItemsMenu_WriteSlotText(void *arg0, void *arg1, u8 arg2) {
    u8 buf[8];
    s32 state = LifeItemFocus_GetZone((u8 *)&((LifeItemsMenu *)arg0)->unk4870);
    buf[0] = arg2;
    if (Life_IsAtHome() == 0) {
        LifeItemText_CopyMenuText(0x20, 0x13, arg1, buf);
        buf[0] = arg2;
        LifeItemText_FixLineBreaks(arg1, arg2);
    } else if (state == 1) {
        LifeItemText_CopyMenuText(0x20, 9, arg1, buf);
    } else {
        u16 kind = LifeItemFocus_GetIndex((u8 *)&((LifeItemsMenu *)arg0)->unk4870);
        s32 flags = LifeGearSlots_GetKind(&((LifeItemsMenu *)arg0)->lifeGearSlots, kind);
        if (flags & 0x10) {
            LifeItemText_CopyMenuText(0x20, 4, arg1, buf);
        } else if (flags & 0x20) {
            LifeItemText_CopyMenuText(0x20, 5, arg1, buf);
        } else if (flags & 0x40) {
            LifeItemText_CopyMenuText(0x20, 6, arg1, buf);
        } else if (kind == 3) {
            LifeItemText_CopyMenuText(0x20, 7, arg1, buf);
        } else {
            LifeItemText_CopyMenuText(0x20, 8, arg1, buf);
        }
    }
    buf[0] = arg2;
    LifeItemText_FixLineBreaks(arg1, arg2);
}
#pragma opt_common_subs reset

#pragma use_lmw_stmw reset
#pragma use_lmw_stmw on
/* Tells which place has the cursor inside its part. */
u16 LifeItemFocus_GetIndex(void *arg0) {
    return ((LifeItemFocus *)arg0)->unk44;
}
#pragma dont_inline reset

/* Tells what kind of piece goes in a place of what he wears. */
s32 LifeGearSlots_GetKind(void *arg0, u8 arg1) {
    return *(s32 *)((u8 *)arg0 + (arg1 << 2) + OFFSET_OF(LifeGearSlots, unkF0));
}

/* Writes what the action under the cursor does. */
void LifeItemsMenu_WriteActionText(void *arg0, void *arg1, u8 arg2) {
    u8 buf[8];
    u8 kind = LifeItemFocus_GetIndex((u8 *)&((LifeItemsMenu *)arg0)->unk4870);
    u16 id;
    if (kind == 0) {
        id = 0;
    } else if (kind == 1) {
        id = 1;
    } else if (kind == 2) {
        id = 2;
    } else {
        id = 3;
    }
    buf[0] = arg2;
    LifeItemText_CopyMenuText(0x20, id, arg1, buf);
    buf[0] = arg2;
    LifeItemText_FixLineBreaks(arg1, arg2);
}

void LifeItemText_CopyMenuText(s32, u16, void *, void *);
void *LifeItemFocus_GetSlot(void *);
void LifeItemsMenu_WriteItemText(u16, void *, s32);

#pragma opt_optimizecontrolflow off
#pragma opt_common_subs off
/* Writes the text of what is under the cursor. */
void LifeItemsMenu_ShowDescription(void *arg0) {
    u8 buf[0x100];
    s32 t;
    void *p;
    LifeItemFocus_GetIndex((u8 *)&((LifeItemsMenu *)arg0)->unk4870);
    t = LifeItemFocus_GetZone((u8 *)&((LifeItemsMenu *)arg0)->unk4870);
    if ((u32)t <= 2) {
        p = LifeItemFocus_GetSlot((u8 *)&((LifeItemsMenu *)arg0)->unk4870);
        if (LifeItemSlot_IsEmpty(p) == 0) {
            LifeItemsMenu_WriteItemText(**(u16 **)((u8 *)p + 0x20), buf, 0x80);
        } else {
            LifeItemsMenu_WriteSlotText(arg0, buf, 0x80);
        }
    } else if (t == 3) {
        LifeItemsMenu_WriteActionText(arg0, buf, 0x80);
    } else {
        return;
    }
    LifeTextFrame_SetLine(((LifeItemsMenu *)arg0)->lifeTextFrame, buf, 0);
}
#pragma opt_common_subs reset
#pragma opt_optimizecontrolflow reset

#pragma dont_inline on
/* Places a sheet of the screen of items on a mark. */
void LifeItemsMenu_AddRoot(void *arg0, void *arg1, s32 arg2, s32 file, s32 offset) {
    f32 pos[2] __attribute__((aligned(16)));
    Screen_AttachNode(arg1, (void *)Screen_GetLayer(arg0, arg2));
    Pane_SetRoot(arg1, 0);
    Math_ClearVec4(pos);
    Layout_LoadPoint(pos, file, offset);
    Pane_SetPosXY(arg1, pos[0], pos[1]);
}
#pragma dont_inline reset

/* Places the four sheets that hold the screen of items. */
void LifeItemsMenu_BuildRoots(u8 *arg0) {
    LifeItemsMenu_AddRoot(arg0, &((LifeItemsMenu *)arg0)->pane2BA0, 0xB, FILE_mylife_important_base, 0x40000090);
    LifeItemsMenu_AddRoot(arg0, &((LifeItemsMenu *)arg0)->pane2C80, 0xB, FILE_mylife_important_base, 0x40000094);
    Screen_AttachNode(&((LifeItemsMenu *)arg0)->pane2D60, (void *)Screen_GetLayer(arg0, 0xC));
    Pane_SetRoot(arg0 + OFFSET_OF(LifeItemsMenu, pane2D60), 0);
    Screen_AttachNode(&((LifeItemsMenu *)arg0)->pane2E40, (void *)Screen_GetLayer(arg0, 0xB));
    Pane_SetRoot(arg0 + OFFSET_OF(LifeItemsMenu, pane2E40), 0);
}
typedef struct { u32 id; s32 y; s32 z; } S42D290;
typedef struct { void *kind; const S42D290 *p; } T42D290;
typedef struct { u8 pad[0x2F38]; void *h[7]; } O42D290;

/* Builds the twelve frames of the screen of items. */
void LifeItemsMenu_BuildFrames(u8 *self) {
    void LifeItemsMenu_BuildGearFrames(u8 *, void *, void *, s32, s32, s32, s32);
    void Panel_SetPalette(void *, s32);
    void *LifeItemsMenu_AddFrame(void *arg0, void *arg1, void *arg2, s32 arg3, s32 arg4, s32 arg5);
    T42D290 t[7] = { { 0, 0 }, { (void *)1, 0 }, { 0, 0 }, { 0, 0 }, { 0, 0 }, { (void *)1, 0 }, { (void *)1, 0 } };
    u8 i;
    t[0].p = (const S42D290 *)((const u8 *)lbl_1_rodata_2A4C8 + 0x54);
    t[1].p = (const S42D290 *)((const u8 *)lbl_1_rodata_2A4C8 + 0x60);
    t[2].p = (const S42D290 *)((const u8 *)lbl_1_rodata_2A4C8 + 0x6C);
    t[3].p = (const S42D290 *)((const u8 *)lbl_1_rodata_2A4C8 + 0x78);
    t[4].p = (const S42D290 *)((const u8 *)lbl_1_rodata_2A4C8 + 0x84);
    t[5].p = (const S42D290 *)((const u8 *)lbl_1_rodata_2A4C8 + 0x90);
    t[6].p = (const S42D290 *)((const u8 *)lbl_1_rodata_2A4C8 + 0x9C);
    for (i = 0; i < 7; i++) {
        u8 *at = t[i].p->id == FILE_mylife_important_item_action ? self + OFFSET_OF(LifeItemsMenu, pane2BA0) : self + OFFSET_OF(LifeItemsMenu, pane2C80);
        ((O42D290 *)self)->h[i] = ((void *(*)(void *, void *, void *, s32, s32, s32))LifeItemsMenu_AddFrame)(self, at, t[i].kind, t[i].p->id, t[i].p->y, t[i].p->z);
        if (i + 7 == 9) {
            ((void (*)(void *, s32))Panel_SetPalette)(((O42D290 *)self)->h[i], 3);
        } else if (i + 7 == 10) {
            ((void (*)(void *, s32))Panel_SetPalette)(((O42D290 *)self)->h[i], 4);
        }
    }
    ((void (*)(void *, void *, s32, s32, s32, s32, s32))LifeItemsMenu_BuildGearFrames)(self, &((LifeItemsMenu *)self)->pane2C80, 1,
        FILE_mylife_important_item_select, 0x400000AC, 0x400000B0, 0x400000B4);
}

/* Adds a frame between two marks of the screen of items. */
void *LifeItemsMenu_AddFrame(void *arg0, void *arg1, void *arg2, s32 file, s32 arg4, s32 arg5) {
    f32 a[4] __attribute__((aligned(16)));
    f32 b[4] __attribute__((aligned(16)));
    s32 obj = (s32)Screen_CreatePanel(arg1, (s32)arg2);
    Math_ClearVec4(a);
    Math_ClearVec4(b);
    Layout_LoadPoint(a, file, arg4);
    Layout_LoadPoint(b, file, arg5);
    LifeItemsMenu_SizeFrame(arg0, (void *)obj, a, b);
    return (void *)obj;
}

#pragma cplusplus on
/* Gives a frame its size and place from two points. */
extern "C" void LifeItemsMenu_SizeFrame(void *arg0, VCls42D484 *arg1, f32 *arg2, f32 *arg3) {
    Pane_SetRoot(arg1, 0);
    arg1->vf34(arg3[0] - arg2[0], arg3[1] - arg2[1]);
    Pane_SetPosXY(arg1, arg2[0], arg2[1]);
}
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) V42D50C;

#pragma opt_common_subs off
struct H42D50C { u8 p0[0x2F38]; s32 a[12]; };
extern "C" void Vec_Subtract(void *, void *, void *);
extern "C" void Vec_Add(void *, void *, void *);
extern "C" void LifeItemsMenu_NextPlace(void *__restrict origin, s32 columns, f32 stepX, f32 stepY, f32 *out, u8 *column, u8 *row);
extern "C" void LifeItemsMenu_SizeFrame(void *, VCls42D484 *, f32 *, f32 *);

/* Builds the five small frames of what he wears. */
extern "C" void LifeItemsMenu_BuildGearFrames(u8 *self, void *a1, void *a2, s32 file, s32 a4, s32 a5, s32 a6) {
    V42D50C a, b, c, d;
    Math_ClearVec4(&a);
    Math_ClearVec4(&b);
    Math_ClearVec4(&c);
    Math_ClearVec4(&d);
    Layout_LoadPoint(&a, file, a4);
    Layout_LoadPoint(&b, file, a5);
    Layout_LoadPoint(&c, file, a6);
    ((void (*)(void *, const V42D50C &))Math_CopyVec4_F118)(&d, ((V42D50C (*)(V42D50C *, V42D50C *))Vec_Subtract)(&b, &a));
    f32 stepX = c.x - a.x;
    f32 stepY = 0.0f;
    u8 column = 0;
    u8 row = 0;
    for (u32 i = 0; i < 5; i++) {
        u8 k = i + 7;
        ((H42D50C *)self)->a[k] = (s32)Screen_CreatePanel(a1, (s32)a2);
        V42D50C e, f;
        Math_ClearVec4(&e);
        Math_ClearVec4(&f);
        LifeItemsMenu_NextPlace(&a, 5, stepX, stepY, (f32 *)&e, &column, &row);
        ((void (*)(void *, const V42D50C &))Math_CopyVec4_F118)(&f, ((V42D50C (*)(V42D50C *, V42D50C *))Vec_Add)(&e, &d));
        ((void (*)(void *, void *, f32 *, f32 *))LifeItemsMenu_SizeFrame)(self, (void *)((H42D50C *)self)->a[k], (f32 *)&e, (f32 *)&f);
    }
}
#pragma cplusplus reset
#pragma opt_common_subs reset

/* Adds the box with the explanation of the items. */
void LifeItemsMenu_BuildTextBox(u8 *arg0) {
    f32 pos[2] __attribute__((aligned(16)));
    *(s32 *)((u8 *)&((LifeItemsMenu *)arg0)->lifeTextFrame) = (s32)LifeTextFrame_New(&((LifeItemsMenu *)arg0)->pane2E40, 0, 0x100, 0x40);
    Math_ClearVec4(pos);
    Layout_LoadPoint(pos, lbl_1_rodata_2A4C8[12], lbl_1_rodata_2A4C8[13]);
    Pane_SetRoot(((LifeItemsMenu *)arg0)->lifeTextFrame, 0);
    Pane_SetPosXY(((LifeItemsMenu *)arg0)->lifeTextFrame, pos[0], pos[1]);
    LifeTextFrame_SetLineCount(((LifeItemsMenu *)arg0)->lifeTextFrame, 2);
}

s32 LifeItemButtons_GetScene(u8 *arg0);
extern void LifeItemsMenu_ChooseSlot(void *);
extern void LifeItemsMenu_FinishChoice(void *);
extern int Life_GetEnergy(void);
extern int Life_GetFatigue(void);
void LifeItemsMenu_DrawItemLabels(void *);
void LifeItemsMenu_DrawActionLabels(void *);

/* Adds the fixed titles of the screen of items. */
void LifeItemsMenu_BuildLabels(void *arg0) {
    LifeItemsMenu_DrawActionLabels(arg0);
    LifeItemsMenu_DrawItemLabels(arg0);
}

__declspec(section ".rodata") static s32 lbl_1_rodata_2A6D8[9] = {
    0x400004f8, 0x40000540, 0x40000588, 0x400005d0, 0x40000618, 0x40000694, 0x400006dc, 0x40000724, 0
};

__declspec(section ".rodata") static s32 lbl_1_rodata_2A6FC[3] = { 0x400007c8, 0x40000a94, 0 };

/* Draws the titles of the right side: worn, bag and home. */
void LifeItemsMenu_DrawItemLabels(void *self) {
    u8 *arg0 = self;
    struct Rod36 { s32 a[9]; };
    struct Rod12 { s32 a[3]; };
    struct Rod12 t;
    struct Rod36 s;
    s32 *p;
    s32 *q;
    u8 i;
    u8 j;
    *(s32 *)((u8 *)&((LifeItemsMenu *)arg0)->surfBuilder2F6C) = (s32)SurfBuilder_Create(0x40);
    s = *(struct Rod36 *)lbl_1_rodata_2A6D8;
    t = *(struct Rod12 *)lbl_1_rodata_2A6FC;
    p = s.a;
    for (i = 0; p[i] != 0; i++) {
        SurfBuilder_AddFromFile((void *)(*(s32 *)((u8 *)&((LifeItemsMenu *)arg0)->surfBuilder2F6C)), FILE_mylife_important_item_select, s.a[i]);
    }
    q = t.a;
    for (j = 0; q[j] != 0; j++) {
        SurfBuilder_AddGroup(((LifeItemsMenu *)arg0)->surfBuilder2F6C, FILE_mylife_important_item_select, t.a[j]);
    }
    LifeItemsMenu_ShowComposed(&((LifeItemsMenu *)arg0)->pane2C80, *(s32 *)((u8 *)&((LifeItemsMenu *)arg0)->surfBuilder2F6C), &((LifeItemsMenu *)arg0)->picture2F80);
}

__declspec(section ".rodata") static s32 lbl_1_rodata_2A708[3] = { 0x4000043c, 0x40000484, 0 };

/* Draws the titles of the left side, where the actions are. */
void LifeItemsMenu_DrawActionLabels(void *self) {
    u8 *arg0 = self;
    struct Rod12 { s32 a[3]; };
    struct Rod12 s;
    u8 i;
    *(s32 *)((u8 *)&((LifeItemsMenu *)arg0)->surfBuilder2F70) = (s32)SurfBuilder_Create(0x40);
    s = *(struct Rod12 *)lbl_1_rodata_2A708;
    i = 0;
    while (s.a[i] != 0) {
        SurfBuilder_AddFromFile((void *)(*(s32 *)((u8 *)&((LifeItemsMenu *)arg0)->surfBuilder2F70)), FILE_mylife_important_item_action, ((u32 *)&s)[i]);
        i++;
    }
    LifeItemsMenu_ShowComposed(&((LifeItemsMenu *)arg0)->pane2BA0, *(s32 *)((u8 *)&((LifeItemsMenu *)arg0)->surfBuilder2F70), &((LifeItemsMenu *)arg0)->picture3080);
}

/* Adds the four actions of the screen of items. */
void LifeItemsMenu_BuildActions(u8 *arg0) {
    LifeItemActions_Build(&((LifeItemsMenu *)arg0)->lifeItemActions, &((LifeItemsMenu *)arg0)->pane2BA0);
    LifeItemActions_InitOrder(arg0 + OFFSET_OF(LifeItemsMenu, lifeItemActions));
}

void LifeGearSlots_Build(void *, void *);
void LifeBagSlots_Build(void *, void *);
void LifeHomeItems_Build(void *, void *, void *);
void LifeItemsMenu_BuildTitle(void *);
extern void LifeItemButtons_Build(void *, s32);

/* Adds the five pieces he wears. */
void LifeItemsMenu_BuildGear(void *p) {
    u8 *arg0 = p;
    LifeGearSlots_Build(&((LifeItemsMenu *)arg0)->lifeGearSlots, &((LifeItemsMenu *)arg0)->pane2C80);
}

/* Adds the four places of the bag. */
void LifeItemsMenu_BuildBag(void *p) {
    u8 *arg0 = p;
    LifeBagSlots_Build(&((LifeItemsMenu *)arg0)->lifeBagSlots, &((LifeItemsMenu *)arg0)->pane2C80);
}

/* Adds the things kept at home. */
void LifeItemsMenu_BuildHomeItems(void *p) {
    u8 *arg0 = p;
    LifeHomeItems_Build(((LifeItemsMenu *)arg0)->lifeBagSlots.objC0, arg0, &((LifeItemsMenu *)arg0)->pane2C80);
}

/* Adds the three buttons above and the title. */
void LifeItemsMenu_BuildButtons(u8 *arg0) {
    LifeItemButtons_Build(&((LifeItemsMenu *)arg0)->lifeItemButtons, (s32)(&((LifeItemsMenu *)arg0)->pane2D60));
    LifeItemsMenu_BuildTitle(arg0);
}

/* Adds the cursors and joins them to the parts of the screen. */
void LifeItemsMenu_BuildFocus(u8 *arg0) {
    LifeItemFocus_BuildCursors((u8 *)&((LifeItemsMenu *)arg0)->unk4870, &((LifeItemsMenu *)arg0)->pane2E40);
    LifeItemFocus_Init(arg0 + OFFSET_OF(LifeItemsMenu, unk4870), &((LifeItemsMenu *)arg0)->lifeGearSlots, &((LifeItemsMenu *)arg0)->lifeBagSlots, ((LifeItemsMenu *)arg0)->lifeBagSlots.objC0, &((LifeItemsMenu *)arg0)->lifeItemActions, &((LifeItemsMenu *)arg0)->lifeItemButtons, *(s32 *)((u8 *)&((LifeItemsMenu *)arg0)->lifeTextFrame));
}

/* Adds the title of the screen of items. */
void LifeItemsMenu_BuildTitle(void *arg0) {
    f32 pos[2] __attribute__((aligned(16)));
    Math_ClearVec4(pos);
    Layout_LoadPoint(pos, lbl_1_rodata_2A4C8[9], lbl_1_rodata_2A4C8[10]);
    Screen_AddTitleAt(arg0, pos[0], pos[1], FILE_mylife_important_base, 0x400002B8);
}

/* Adds the yes or no window of the screen of items. */
void LifeItemsMenu_BuildQuestion(void *arg0) {
    ((LifeItemsMenu *)arg0)->yesNoWindow = YesNoWindow_Add(Screen_GetLayer(arg0, 0xD), 1, 5, 0, 0);
}

/* Adds the notice window of the screen of items. */
void LifeItemsMenu_BuildNotice(void *arg0) {
    *(s32 *)((u8 *)&((LifeItemsMenu *)arg0)->messageWindow) = (s32)MessageWindow_New((void *)Screen_GetLayer(arg0, 0xD), 1, 5);
}

/* Adds the bars of energy and fatigue. */
void LifeItemsMenu_BuildGauges(u8 *arg0) {
    f32 pos[2][4] __attribute__((aligned(16)));
    u8 *slot;
    u8 i;
    Math_ClearVec4(pos[0]);
    Math_ClearVec4(pos[1]);
    LifeItemsMenu_ReadPlaces(pos[0], 2, 0x1c);
    for (i = 0; i < 2; i++) {
        slot = arg0 + i * 4;
        *(void **)(slot + OFFSET_OF(LifeItemsMenu, lifeGauges)) = LifeGauge_New(&((LifeItemsMenu *)arg0)->pane2BA0, (void *)i);
        Pane_SetPos(*(void **)(slot + OFFSET_OF(LifeItemsMenu, lifeGauges)), pos[i]);
    }
    LifeItemsMenu_UpdateGauges(arg0);
}

/* Writes the present energy and fatigue on the bars. */
void LifeItemsMenu_UpdateGauges(u8 *arg0) {
    LifeGauge_SetValue(((LifeItemsMenu *)arg0)->lifeGauges[0], (u8)Life_GetEnergy());
    LifeGauge_SetValue(((LifeItemsMenu *)arg0)->lifeGauges[1], (u8)Life_GetFatigue());
}

#pragma cplusplus on
/* Opens the screen of the chosen button. */
extern "C" void LifeItemsMenu_OpenButtonScene(Obj427380 *arg0) {
    arg0->vfC0(LifeItemButtons_GetScene((u8 *)&((LifeItemsMenu *)arg0)->lifeItemButtons), 0);
    Screen_SetState(arg0, 7);
}
#pragma cplusplus reset

/* Does what the accept button asks: choose an item or do the action. */
void LifeItemsMenu_Accept(u8 *arg0) {
    switch (((LifeItemsMenu *)arg0)->unk49A0) {
    case 0:
        LifeItemsMenu_ChooseSlot(arg0);
        break;
    case 1:
        LifeItemsMenu_FinishChoice(arg0);
        break;
    }
}

/* Takes the chosen item to the actions, or an empty place to the things at home to fill it. */
void LifeItemsMenu_ChooseSlot(void *arg0) {
    void LifeItemText_CopyMenuText(s32, u16, void *, void *);
    void LifeItemsMenu_OpenNotice(u8 *, s32, s32, s32);
    void LifeItemFocus_IsSlotEmpty(u8 *);
    void LifeItemFocus_GoToActions(void *);
    void LifeItemFocus_GoToHomeToFill(u8 *);
    u8 *self = (u8 *)arg0;
    u8 buf[0x100];
    u8 c[8];

    if (((s32 (*)(void *))LifeItemFocus_IsSlotEmpty)((u8 *)&((LifeItemsMenu *)self)->unk4870) == 0) {
        if (LifeItemFocus_GetZone(self + OFFSET_OF(LifeItemsMenu, unk4870)) == 2 && Life_IsAtHome() == 0) {
            c[0] = 0x80;
            LifeItemText_CopyMenuText(0x20, 0x14, buf, c);
            c[0] = 0x80;
            LifeItemText_FixLineBreaks(buf, 0x80);
            LifeItemsMenu_OpenNotice(self, 2, (s32)buf, 0x1003);
        } else {
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
            LifeItemFocus_GoToActions(self + OFFSET_OF(LifeItemsMenu, unk4870));
        }
    } else {
        if (((LifeItemsMenu *)self)->unk3530 == 0 || Life_IsAtHome() == 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x1003);
            return;
        }
        Sound_PlayEffect(Engine_GetSound(), 0x1001);
        LifeItemFocus_GoToHomeToFill(self + OFFSET_OF(LifeItemsMenu, unk4870));
        self[OFFSET_OF(LifeItemsMenu, unk4870)] |= 4;
    }
    ((LifeItemsMenu *)self)->unk49A0 = 1;
}

extern void LifeItemsMenu_DoAction(void *);
extern void LifeItemFocus_GoToZone(void *, s32);
void LifeItemsMenu_RemoveChosen(void *);
void LifeItemsMenu_OpenNotice(u8 *, s32, s32, s32);
void LifeItemsMenu_OpenQuestion(u8 *, s32, s32);
void LifeItemsMenu_PutAway(u8 *);
void LifeItemsMenu_EquipFromHome(u8 *);
void LifeItemsMenu_WriteThrowQuestion(void *, u8);
u16 LifeItemFocus_GetAction(void *);
int LifeHomeItems_IsFull(u8 *);
#pragma cplusplus on
extern "C" void LifeItemsMenu_UseItem(struct Obj427380 *);
#pragma cplusplus reset
extern void LifeHomeItems_SetEnabled();
extern void LifeHomeItems_CalcActions();
extern s32 LifeItemSlot_IsEnabled(u8 *);
extern void LifeItemsMenu_FillSlot(u8 *);

/* Does the chosen action or puts the chosen thing in the empty place. */
void LifeItemsMenu_FinishChoice(void *arg0) {
    u8 *p = (u8 *)arg0;
    if (LifeItemFocus_GetZone((u8 *)&((LifeItemsMenu *)p)->unk4870) == 3) {
        LifeItemsMenu_DoAction(arg0);
    } else {
        if (LifeItemSlot_IsEnabled(LifeItemFocus_GetSlot(p + OFFSET_OF(LifeItemsMenu, unk4870))) == 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x1003);
            return;
        }
        Sound_PlayEffect(Engine_GetSound(), 0x1001);
        LifeItemsMenu_FillSlot(arg0);
        p[OFFSET_OF(LifeItemsMenu, unk4870)] &= ~4;
        LifeItemFocus_GoToZone(p + OFFSET_OF(LifeItemsMenu, unk4870), 6);
        LifeHomeItems_SetEnabled(((LifeItemsMenu *)p)->lifeBagSlots.objC0, 0, 0);
        LifeHomeItems_RefreshShades(p + OFFSET_OF(LifeItemsMenu, lifeBagSlots.objC0));
        LifeHomeItems_CalcActions(p + OFFSET_OF(LifeItemsMenu, lifeBagSlots.objC0), 0, 0);
    }
    if (((LifeItemsMenu *)p)->unk49A4 == 0) {
        ((LifeItemsMenu *)p)->unk49A0 = 0;
    }
}

s32 LifeItemFocus_GetChosenZone(void *arg0);
u16 LifeItemFocus_GetChosenIndex(u8 *arg0);
void *LifeItemFocus_GetChosenSlot(void *);
u16 LifeItemFocus_GetChosenEquipIndex(void *);

/* Tells whether the item of a place can be chosen now. */
s32 LifeItemSlot_IsEnabled(u8 *arg0) {
    return ((LifeItemSlot *)arg0)->unk24[1] & 1;
}

void LifeItemsMenu_ReadPlaces(void *, s32, s32);

/* Puts the chosen thing of the house in the place that was empty. */
void LifeItemsMenu_FillSlot(u8 *arg0) {
    void *p = LifeItemFocus_GetSlot((u8 *)&((LifeItemsMenu *)arg0)->unk4870);
    s32 st;
    LifeItem_GetFlags((void *)**(u16 **)((u8 *)p + 0x20));
    st = LifeItemFocus_GetChosenZone(arg0 + OFFSET_OF(LifeItemsMenu, unk4870));
    if (st == 0) {
        Life_SetEquippedItem(LifeItemFocus_GetChosenIndex(arg0 + OFFSET_OF(LifeItemsMenu, unk4870)), *(s32 *)((u8 *)p + 0x20));
    } else {
        Life_SetEquippedItem(LifeItemFocus_GetChosenEquipIndex(arg0 + OFFSET_OF(LifeItemsMenu, unk4870)), *(s32 *)((u8 *)p + 0x20));
    }
    LifeItemSlot_Refresh(LifeItemFocus_GetChosenSlot(arg0 + OFFSET_OF(LifeItemsMenu, unk4870)), st);
    LifeItemsMenu_RemoveChosen(arg0);
}

/* Tells which part the item being handled is in. */
s32 LifeItemFocus_GetChosenZone(void *arg0) {
    return ((LifeItemFocus *)arg0)->chosenZone;
}

/* Tells which place the item being handled is in. */
u16 LifeItemFocus_GetChosenIndex(u8 *arg0) {
    return ((LifeItemFocus *)arg0)->chosenIndex;
}

/* Does the chosen action: use, put away, throw away after asking, or equip. */
void LifeItemsMenu_DoAction(void *arg0) {
    u8 *self = (u8 *)arg0;
    u8 buf[0x100];
    u8 buf2[0x100];
    u8 c[8];

    switch (((s32 (*)(void *))LifeItemFocus_GetAction)((u8 *)&((LifeItemsMenu *)self)->unk4870)) {
    case 0:
        LifeItemFocus_GoToZone(self + OFFSET_OF(LifeItemsMenu, unk4870), 6);
        LifeItemsMenu_UseItem((struct Obj427380 *)arg0);
        break;
    case 1:
        LifeItemFocus_GoToZone(self + OFFSET_OF(LifeItemsMenu, unk4870), 6);
        if (LifeHomeItems_IsFull(((LifeItemsMenu *)self)->lifeBagSlots.objC0) != 0) {
            c[0] = 0x80;
            LifeItemText_CopyMenuText(0x20, 0xB, buf, c);
            c[0] = 0x80;
            LifeItemText_FixLineBreaks(buf, 0x80);
            LifeItemsMenu_OpenNotice(self, 2, (s32)buf, 0x1003);
        } else {
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
            LifeItemsMenu_PutAway(self);
        }
        break;
    case 2:
        if (((LifeItemsMenu *)self)->unk49A4 == 0) {
            LifeItemsMenu_WriteThrowQuestion(buf2, 0x80);
            LifeItemsMenu_OpenQuestion(self, 1, (s32)buf2);
        } else {
            LifeItemFocus_GoToZone(self + OFFSET_OF(LifeItemsMenu, unk4870), 6);
            LifeItemsMenu_RemoveChosen(arg0);
            ((LifeItemsMenu *)self)->unk49A4 = 0;
        }
        break;
    case 3:
        Sound_PlayEffect(Engine_GetSound(), 0x1001);
        LifeItemFocus_GoToZone(self + OFFSET_OF(LifeItemsMenu, unk4870), 6);
        LifeItemsMenu_EquipFromHome(self);
        break;
    }
}

#pragma dont_inline on
#pragma opt_common_subs off
/* Takes the item under the cursor out of its place. */
void LifeItemsMenu_RemoveChosen(void *arg0) {
    s32 state = LifeItemFocus_GetZone((u8 *)&((LifeItemsMenu *)arg0)->unk4870);
    if (state != 2) {
        LifeItemSlot_Empty(LifeItemFocus_GetSlot((u8 *)&((LifeItemsMenu *)arg0)->unk4870), state);
        if (Life_IsAtHome() != 0) {
            LifeItemFocus_UpdateFillHint((u8 *)&((LifeItemsMenu *)arg0)->unk4870);
        }
        Life_ClearEquippedItem(LifeItemFocus_GetEquipIndex((u8 *)&((LifeItemsMenu *)arg0)->unk4870));
    } else {
        LifeHomeItems_Remove(((LifeItemsMenu *)arg0)->lifeBagSlots.objC0, LifeItemFocus_GetIndex((u8 *)&((LifeItemsMenu *)arg0)->unk4870));
        LifeItemFocus_FixAfterRemoval((u8 *)&((LifeItemsMenu *)arg0)->unk4870);
    }
}
typedef struct { s32 v[12]; } E42E11C;
typedef struct { u8 p0[0x3190]; E42E11C a[5]; u8 p1[0x32A0 - 0x3280]; E42E11C b[14]; u8 p2[0x3560 - 0x32A0 - 14 * 0x30]; E42E11C c[4]; } H42E11C;
#pragma dont_inline reset
#pragma opt_common_subs reset

/* Puts a thing of the house in a free place of the body or the bag. */
void LifeItemsMenu_EquipInSlot(u8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    u8 *p;
    if (arg1 == 1) {
        p = (u8 *)&((H42E11C *)arg0)->b[arg2];
        arg2 = ((s32 (*)(s32))LifeBagSlots_GetEquipIndex)(arg2);
    } else {
        p = (u8 *)&((H42E11C *)arg0)->a[arg2];
    }
    Life_SetEquippedItem((u8)arg2, ((H42E11C *)arg0)->c[arg3].v[0]);
    LifeItemSlot_Refresh(p, arg1);
    if (arg4 != 0) {
        LifeItemsMenu_RemoveChosen(arg0);
    }
}

#pragma dont_inline on
/* Turns a place of the bag into its number among what he carries. */
u8 LifeBagSlots_GetEquipIndex(s32 arg0) {
    return arg0 + 5;
}

typedef struct { u8 pad[0x20]; s32 x20; u8 pad2[0xc]; } S42E1BC;
#pragma dont_inline reset

/* Changes what he wears or carries for a thing of the house. */
void LifeItemsMenu_SwapWithHome(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
//PERM
    u8 tmp[12];
    u8 *p;
    u8 *q;

//END
    LifeItemEntry_Create((s32)tmp);
    if (arg1 == 0) {
        p = arg0 + arg3 * 0x30 + OFFSET_OF(LifeItemsMenu, lifeGearSlots);
        LifeItemEntry_Copy(tmp, *(s32 *)(arg0 + arg3 * 0x30 + OFFSET_OF(LifeItemsMenu, lifeGearSlots.slot.unk20)));
    } else {
        s32 n = ((s32 (*)(s32))LifeBagSlots_GetEquipIndex)(arg3);
        s32 o;
        p = arg0 + arg3 * 0x30 + OFFSET_OF(LifeItemsMenu, lifeBagSlots);
        o = arg3 * 0x30;
        arg3 = n;
        LifeItemEntry_Copy(tmp, *(s32 *)(arg0 + o + OFFSET_OF(LifeItemsMenu, lifeBagSlots.slot.unk20)));
    }
    q = (u8 *)&((S42E1BC *)(((LifeItemsMenu *)arg0)->obj3540))[arg2];
    Life_SetEquippedItem((u8)arg3, ((S42E1BC *)(((LifeItemsMenu *)arg0)->obj3540))[arg2].x20);
    LifeItemSlot_Refresh(p, arg1);
    Life_SetHomeItem(arg2, tmp);
    LifeItemSlot_Refresh(q, 2);
}
void LifeItemEntry_Clear(u16 *);

/* Starts an empty item: number and uses left. */
s32 LifeItemEntry_Create(s32 arg0) {
    LifeItemEntry_Clear((u16 *)arg0);
    return arg0;
}

/* Empties an item. */
void LifeItemEntry_Clear(u16 *arg0) {
    ((LifeItemEntry *)arg0)->unk0 = 0;
    ((LifeItemEntry *)arg0)->unk2 = 0;
}

/* Copies an item. */
void LifeItemEntry_Copy(u16 *__restrict dst, u16 *__restrict src)
{
    dst[0] = src[0];
    dst[1] = src[1];
}

extern void *LifeItem_TakeMedicine(void *);
extern void Life_SetPasswordItemUsed(s32);
extern void LifeSceneQueue_Add(void *, s32);
extern void LifeItemsMenu_OpenNotice(u8 *, s32, s32, s32);

#pragma cplusplus on
#pragma dont_inline on
/* Uses the chosen item, says what it did and takes it away when it is finished. */
extern "C" void LifeItemsMenu_UseItem(Obj427380 *arg0) {
    u8 *self = (u8 *)arg0;
    u16 id;
    void *p;
    void *q;
    u8 *data;
    p = LifeItemFocus_GetChosenSlot((u8 *)&((LifeItemsMenu *)self)->unk4870);
    q = LifeItem_TakeMedicine(*(void **)((u8 *)p + 0x20));
    data = *(u8 **)((u8 *)p + 0x20);
    id = *(u16 *)data;
    if (data[3] != 0) {
        LifeItemSlot_Refresh(p, LifeItemFocus_GetChosenZone(self + OFFSET_OF(LifeItemsMenu, unk4870)));
    } else {
        LifeItemsMenu_RemoveChosen(arg0);
    }
    if (id == 0xD1) {
        Sound_PlayEffect(Engine_GetSound(), 0x1001);
        Life_SetPasswordItemUsed(1);
        fn_1_46A420();
        arg0->vfC0(0x163, 0);
        Screen_SetState(arg0, 7);
        LifeSceneQueue_Add(LifeSceneQueue_Get(), 0x195);
    } else {
        if (q != 0) {
            LifeItemsMenu_OpenNotice((u8 *)arg0, 2, ((s32 (*)(void *))LifeItemsMenu_GetEffectText)(q), 0x100A);
        } else {
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
        }
        LifeItemsMenu_UpdateGauges((u8 *)arg0);
    }
}
#pragma cplusplus reset

#pragma opt_common_subs off
/* Equips a thing of the house where it belongs, or puts it in the bag. */
void LifeItemsMenu_EquipFromHome(u8 *arg0) {
    void *LifeBagSlots_FindEmpty(void *arg0, u8 *arg1);
    s32 LifeGearSlots_FindKind(u8 *arg0, u32 arg1);
    s32 LifeItem_GetGearKind(void *arg0, void *arg1);
    void *p = LifeItemFocus_GetSlot((u8 *)&((LifeItemsMenu *)arg0)->unk4870);
    u16 k = LifeItemFocus_GetIndex((u8 *)&((LifeItemsMenu *)arg0)->unk4870);
    s32 r = LifeItem_GetGearKind(arg0, (void *)**(u16 **)((u8 *)p + 0x20));
    u8 buf[1];
    s32 idx;
    if (r != 0) {
        idx = LifeGearSlots_FindKind((u8 *)&((LifeItemsMenu *)arg0)->lifeGearSlots, r);
        if ((u8)idx == 3 && !LifeItemSlot_IsEmpty((s32 *)(arg0 + (u8)idx * 0x30 + OFFSET_OF(LifeItemsMenu, lifeGearSlots))) && LifeItemSlot_IsEmpty((s32 *)(arg0 + ((u8)idx + 1) * 0x30 + OFFSET_OF(LifeItemsMenu, lifeGearSlots)))) {
            idx = (u8)((u8)idx + 1);
        }
        if (!LifeItemSlot_IsEmpty((s32 *)(arg0 + (u8)idx * 0x30 + OFFSET_OF(LifeItemsMenu, lifeGearSlots)))) {
            LifeItemsMenu_SwapWithHome(arg0, 0, k, (u8)idx);
        } else {
            LifeItemsMenu_EquipInSlot(arg0, 0, (u8)idx, k, 1);
        }
    } else {
        if (!LifeBagSlots_FindEmpty(&((LifeItemsMenu *)arg0)->lifeBagSlots, buf)) {
            LifeItemsMenu_SwapWithHome(arg0, 1, k, 0);
        } else {
            LifeItemsMenu_EquipInSlot(arg0, 1, buf[0], k, 1);
        }
    }
}

void LifeHomeItems_Add(void *, void *);
#pragma dont_inline reset
#pragma opt_common_subs reset

/* Takes off the chosen piece and keeps it at home. */
void LifeItemsMenu_PutAway(u8 *arg0)
{
    void *p = LifeItemFocus_GetSlot((u8 *)&((LifeItemsMenu *)arg0)->unk4870);
    LifeHomeItems_Add(((LifeItemsMenu *)arg0)->lifeBagSlots.objC0, p);
    Life_ClearEquippedItem(LifeItemFocus_GetEquipIndex(arg0 + OFFSET_OF(LifeItemsMenu, unk4870)));
    LifeItemSlot_Empty(p, LifeItemFocus_GetZone(arg0 + OFFSET_OF(LifeItemsMenu, unk4870)));
}

/* Tells what kind of gear an item is: bat, glove, spikes or wristband. */
s32 LifeItem_GetGearKind(void *arg0, void *arg1)
{
    s32 f = LifeItem_GetFlags(arg1);
    if (f & 0x10) {
        return 0x10;
    }
    if (f & 0x20) {
        return 0x20;
    }
    if (f & 0x40) {
        return 0x40;
    }
    return (f & 0x80) ? 0x80 : 0;
}

/* Opens the yes or no window with a question. */
void LifeItemsMenu_OpenQuestion(u8 *arg0, s32 arg1, s32 arg2)
{
    Sound_PlayEffect(Engine_GetSound(), 0x1001);
    YesNoWindow_SetText(((LifeItemsMenu *)arg0)->yesNoWindow, (void *)arg2, 1, 0, 0x19);
    YesNoWindow_Open(((LifeItemsMenu *)arg0)->yesNoWindow, 1, 0);
    ((LifeItemsMenu *)arg0)->unk49A4 = arg1;
}

/* Opens the notice window with a text and a sound. */
void LifeItemsMenu_OpenNotice(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    Sound_PlayEffect(Engine_GetSound(), arg3);
    MessageWindow_SetText(((LifeItemsMenu *)arg0)->messageWindow, arg2, 1);
    MessageWindow_Open(((LifeItemsMenu *)arg0)->messageWindow, 1, 0);
    ((LifeItemsMenu *)arg0)->unk49A4 = arg1;
}

/* Adds the dark cover of an action that cannot be chosen. */
void LifeItemSlot_BuildShade(u8 *arg0, s32 arg1, s32 file, s32 offset, void *arg4) {
    *(s32 *)((u8 *)&((LifeItemSlot *)arg0)->picture) = Picture_AddFromFile(arg1, file, offset, 0);
    Pane_SetPos(((LifeItemSlot *)arg0)->picture, arg4);
}

/* Adds the icon of a place for an item. */
void LifeItemSlot_BuildIcon(u8 *arg0, s32 arg1) {
    *(s32 *)((u8 *)&((LifeItemSlot *)arg0)->lifeItemIcon) = LifeItemIcon_New(arg1);
    Pane_SetRoot(((LifeItemSlot *)arg0)->lifeItemIcon, 0);
    Pane_SetPosXY(((LifeItemSlot *)arg0)->lifeItemIcon, ((LifeItemSlot *)arg0)->unk10, ((LifeItemSlot *)arg0)->unk14);
}

/* Says whether the item of a place can be chosen. */
void LifeItemSlot_SetEnabled(u8 *arg0, s32 arg1) {
    if (arg1 != 0) {
        ((LifeItemSlot *)arg0)->unk24[1] |= 1;
    } else {
        ((LifeItemSlot *)arg0)->unk24[1] &= ~1;
    }
}

extern u8 LifeItemSlot_CalcActions(void *, int, int, int);

#pragma cplusplus on
/* Empties a place and hides its icon. */
extern "C" void LifeItemSlot_Empty(void *arg0, s32 arg1) {
    ((void (*)(void *, s32))LifeItemSlot_SetEnabled)(arg0, 0);
    (((Obj425D84 *)((LifeItemSlot *)arg0)->lifeItemIcon))->vf10(0);
    if (((int (*)(void *))LifeItemIcon_IsShaded)(((LifeItemSlot *)arg0)->lifeItemIcon) != 0) {
        LifeItemIcon_SetFrameVisible(((LifeItemSlot *)arg0)->lifeItemIcon, 0);
    }
    if (((LifeItemSlot *)arg0)->picture != 0 && ((int (*)(void *))Node_IsVisible)(((LifeItemSlot *)arg0)->picture) != 0) {
        (((Obj425D84 *)((LifeItemSlot *)arg0)->picture))->vf10(0);
    }
    ((LifeItemSlot *)arg0)->unk0 = 0;
    if (arg1 != 2) {
        ((LifeItemSlot *)arg0)->unk24[0] = LifeItemSlot_CalcActions(arg0, arg1, 0, 0);
    }
}
#pragma cplusplus reset

/* Tells whether an icon has its dark cover. */
void LifeItemIcon_IsShaded(u8 *arg0, s32 arg1) {
    Node_IsVisible(((LifeItemIcon *)arg0)->unkFC, arg1);
}

extern void *LifeItem_GetPicture(s32);
extern void LifeItemIcon_SetOwnItem(void *, void *);
extern void LifeItemSlot_SetEnabled(u8 *, s32);

#pragma cplusplus on
#pragma dont_inline on
/* Draws again a place by the item it has. */
extern "C" void LifeItemSlot_Refresh(void *arg0, s32 arg1) {
    u8 *p = (u8 *)arg0;
    if (*((LifeItemSlot *)p)->unk20 == 0) {
        ((void (*)(void *, s32))LifeItemSlot_Empty)(arg0, arg1);
    } else {
        ((LifeItemSlot *)p)->unk0 = (s32)LifeItem_GetPicture(*((LifeItemSlot *)p)->unk20);
        LifeItemIcon_SetOwnItem(((LifeItemSlot *)p)->lifeItemIcon, ((void *)((LifeItemSlot *)p)->unk20));
        if (((int (*)(void *))Node_IsVisible)(((LifeItemSlot *)p)->lifeItemIcon) == 0) {
            (((Obj425D84 *)((LifeItemSlot *)p)->lifeItemIcon))->vf10(1);
        }
        ((LifeItemSlot *)p)->unk24[0] = LifeItemSlot_CalcActions(arg0, arg1, 0, 0);
        if (Life_IsAtHome() != 0 || arg1 != 2) {
            ((void (*)(void *, s32))LifeItemSlot_SetEnabled)(p, 1);
        } else {
            ((void (*)(void *, s32))LifeItemSlot_SetEnabled)(p, 0);
        }
    }
}
#pragma cplusplus reset
int Picture_AddFromFile();
extern const struct Rod20_2A408 lbl_1_rodata_2A714;
#pragma dont_inline reset

/* Adds the pictures of the four actions; two of them share a place. */
void LifeItemActions_Build(void *self, void *arg1) {
    u8 *arg0 = self;
    struct Rod20_2A408 tbl = lbl_1_rodata_2A714;
    Vec426C10 v[2];
    Vec426C10 sel;
    u8 col;
    u8 row;
    s32 off;
    f32 zero;
    f32 dy;
    u8 *e;
    u8 *p;
    s32 *slot;
    u8 i;
    Math_ClearVec4(&v[0]);
    Math_ClearVec4(&v[1]);
    LifeItemsMenu_ReadPlaces(&v[0], 2, 0x13);
    Math_ClearVec4(&sel);
    dy = v[1].y - v[0].y;
    zero = 0.0f;
    col = 0;
    row = 0;
    for (i = 0; i < 4; i++) {
        off = i * 0x30;
        e = arg0 + off;
        slot = (s32 *)(e + OFFSET_OF(LifeItemActions, items10));
        *(s32 *)(e + OFFSET_OF(LifeItemActions, items10)) = tbl.v[i];
        *(s32 *)(e + 0x14) = ((s32(*)(void *, s32, s32, s32))Picture_AddFromFile)(arg1, FILE_mylife_important_item_action, tbl.v[i], 0);
        if (i != 3) {
            p = arg0 + (off + 0x20);
            LifeItemsMenu_NextPlace(&v[0], 1, zero, dy, (f32 *)p, &col, &row);
            if (i == 1) {
                Math_CopyVec4_F118(&sel, p);
            }
        } else {
            p = arg0 + (off + 0x20);
            Math_CopyVec4_F118(p, &sel);
        }
        ((void(*)(void *, void *, s32, s32, void *))LifeItemSlot_BuildShade)(slot, arg1, FILE_mylife_important_item_action, 0x400003d0, p);
    }
}

extern void LifeItemActions_ShowDefault(void *);

/* Puts the order of the four actions. */
void LifeItemActions_InitOrder(void *arg0) {
    LifeItemActions_ShowDefault(arg0);
    ((LifeItemActions *)arg0)->unkD0[0] = ((LifeItemActions *)arg0)->items10;
    ((LifeItemActions *)arg0)->unkD0[1] = &((LifeItemActions *)arg0)->items10[1];
    ((LifeItemActions *)arg0)->unkD0[2] = &((LifeItemActions *)arg0)->items10[3];
    ((LifeItemActions *)arg0)->unkD0[3] = &((LifeItemActions *)arg0)->items10[2];
}

u8 LifeItemActions_IsLocked(u8 *arg0);

#pragma cplusplus on
/* Shows, hides or darkens each action by what can be done. */
extern "C" void LifeItemActions_Refresh(void *self) {
    u8 *p;
    u32 i;
    u8 *arg0 = (u8 *)self;
    if (((int (*)(void *))LifeItemActions_IsLocked)(arg0) == 0) {
        for (i = 0; i < 4; i++) {
            p = arg0 + (u8)i * 0x30;
            if (p[OFFSET_OF(LifeItemActions, items10[0].unk24)] & 1) {
                if (((int (*)(void *))Node_IsVisible)(*(void **)(p + 0x14)) == 0) {
                    (*(Obj425D84 **)(p + 0x14))->vf10(1);
                }
            } else {
                if (((int (*)(void *))Node_IsVisible)(*(void **)(p + 0x14)) != 0) {
                    (*(Obj425D84 **)(p + 0x14))->vf10(0);
                }
                if (((int (*)(void *))Node_IsVisible)(*(void **)(p + 0x38)) != 0) {
                    (*(Obj425D84 **)(p + 0x38))->vf10(0);
                }
                continue;
            }
            if (p[OFFSET_OF(LifeItemActions, items10[0].unk24)] & 2) {
                if (((int (*)(void *))Node_IsVisible)(*(void **)(p + 0x38)) != 0) {
                    (*(Obj425D84 **)(p + 0x38))->vf10(0);
                }
            } else {
                if (((int (*)(void *))Node_IsVisible)(*(void **)(p + 0x38)) == 0) {
                    (*(Obj425D84 **)(p + 0x38))->vf10(1);
                }
            }
        }
    }
}
#pragma cplusplus reset

u8 LifeItemActions_GetDefault(void);
extern void LifeItemActions_Set(void *, u8);

/* Tells whether the actions must stay as they are. */
u8 LifeItemActions_IsLocked(u8 *arg0) {
    return ((LifeItemActions *)arg0)->isLocked;
}

/* Puts the actions as when nothing is chosen. */
void LifeItemActions_ShowDefault(void *arg0) {
    LifeItemActions_Set(arg0, LifeItemActions_GetDefault());
}

/* Gives the actions shown when nothing is chosen. */
u8 LifeItemActions_GetDefault(void) {
    return 0xF;
}

/* Says which actions are shown and which are allowed. */
void LifeItemActions_Set(void *a, u8 f) {
    u8 *p = a;
    if (f & 1) p[OFFSET_OF(LifeItemActions, items10[0].unk24)] |= 3; else p[OFFSET_OF(LifeItemActions, items10[0].unk24)] = (p[OFFSET_OF(LifeItemActions, items10[0].unk24)] | 1) & ~2;
    if (f & 2) p[OFFSET_OF(LifeItemActions, items10[1].unk24)] |= 1; else p[OFFSET_OF(LifeItemActions, items10[1].unk24)] &= ~1;
    if (f & 4) p[OFFSET_OF(LifeItemActions, items10[1].unk24)] |= 2; else p[OFFSET_OF(LifeItemActions, items10[1].unk24)] &= ~2;
    if (f & 8) p[OFFSET_OF(LifeItemActions, items10[2].unk24)] |= 3; else p[OFFSET_OF(LifeItemActions, items10[2].unk24)] = (p[OFFSET_OF(LifeItemActions, items10[2].unk24)] | 1) & ~2;
    if (f & 0x10) p[OFFSET_OF(LifeItemActions, items10[3].unk24)] |= 1; else p[OFFSET_OF(LifeItemActions, items10[3].unk24)] &= ~1;
    if (f & 0x20) p[OFFSET_OF(LifeItemActions, items10[3].unk24)] |= 2; else p[OFFSET_OF(LifeItemActions, items10[3].unk24)] &= ~2;
}

#pragma opt_propagation off
/* Turns the number of an action into its place on the screen, and back. */
s32 LifeItemActions_ConvertIndex(void *arg0, u32 arg1, s32 arg2)
{
    u32 k;
    if (arg2 != 0) {
        if (arg1 == 0) return 0;
        k = 1;
        if (arg1 == k) return 1;
        k = 2;
        if (arg1 == k) return 3;
        k = 3;
        if (arg1 == k) return 2;
    } else {
        if (arg1 == 0) return 0;
        k = 1;
        if (arg1 == k) return 1;
        k = 2;
        return (arg1 == k) + 2;
    }
}
#pragma opt_propagation reset

/* Finds the first action that is allowed. */
s32 LifeItemActions_FindFirst(u8 *arg0) {
    u32 i;
    for (i = 0; i < 4; i++) {
        if (M2C_FIELD(arg0, u8 **, 0xD0 + i * 4)[0x24] & 2) {
            break;
        }
    }
    return LifeItemActions_ConvertIndex(arg0, i, 0);
}

/* Finds the allowed action above the present one. */
void LifeItemActions_FindAbove(u8 *arg0, u32 arg1) {
    u8 cur;
    u8 prev;
    int i;
    prev = LifeItemActions_ConvertIndex(arg0, arg1, 1);
    for (i = 0; i < 4; i++) {
        if (prev == 0) {
            cur = 3;
        } else {
            cur = prev - 1;
        }
        if (*(u8 *)(((u8 *)((LifeItemActions *)arg0)->unkD0[cur]) + 0x24) & 2) {
            break;
        }
        prev = cur;
    }
    LifeItemActions_ConvertIndex(arg0, cur, 0);
}

/* Finds the allowed action below the present one. */
void LifeItemActions_FindBelow(u8 *arg0, u32 arg1) {
    u32 cur;
    u8 prev;
    int i;
    prev = LifeItemActions_ConvertIndex(arg0, arg1, 1);
    for (i = 0; i < 4; i++) {
        cur = (prev != 3) ? (u8)(prev + 1) : 0;
        if (*(u8 *)(((u8 *)((LifeItemActions *)arg0)->unkD0[cur]) + 0x24) & 2) {
            break;
        }
        prev = cur;
    }
    LifeItemActions_ConvertIndex(arg0, (u8)cur, 0);
}

/* Starts the five places of what he wears and the kind of each one. */
void *LifeGearSlots_Create(void *arg0) {
    u8 *p = arg0;
    s32 *q = (s32 *)arg0;
    do {
        LifeItemSlot_Create(p);
        p += 0x30;
    } while (p < (u8 *)((LifeGearSlots *)arg0)->unkF0);
    q[0xF0 / 4] = 0x10;
    q[0xF4 / 4] = 0x20;
    q[0xF8 / 4] = 0x40;
    q[0xFC / 4] = 0x80;
    q[0x100 / 4] = 0x80;
    return arg0;
}

/* Finds the place where a kind of gear goes. */
s32 LifeGearSlots_FindKind(u8 *arg0, u32 arg1) {
    s32 i;
    for (i = 0; i < 5; i++) {
        if (arg1 & ((LifeGearSlots *)arg0)->unkF0[i]) {
            break;
        }
    }
    return i;
}
typedef struct { s32 id; u8 pad4[0xC]; f32 pos[4]; u16 *q; u8 x24; u8 pad25[7]; void *o2c; } S42F1B8;

#pragma dont_inline on
/* Draws the five pieces he wears. */
void LifeGearSlots_Build(void * arg0_, void * arg1_) {
    void *Life_GetEquippedItem(s32);
    S42F1B8 * arg0 = (S42F1B8 *)arg0_;
    s32 arg1 = (s32)arg1_;
    u8 i;
    s32 a1 = arg1;
    f32 b[2] __attribute__((aligned(16)));
    f32 a[2] __attribute__((aligned(16)));
    u8 x;
    u8 y;
    f32 dx;
    f32 step;

    Math_ClearVec4(a);
    Math_ClearVec4(b);
    LifeItemsMenu_ReadPlaces(a, 2, 0x15);
    x = 0;
    dx = b[0] - a[0];
    step = 0.0f;
    y = 0;
    for (i = 0; i < 5; i++) {
        u16 *q;
        LifeItemsMenu_NextPlace(a, 5, dx, step, arg0[i].pos, &x, &y);
        LifeItemSlot_BuildIcon((u8 *)&arg0[i], a1);
        q = ((u16 *(*)(u8))Life_GetEquippedItem)(i);
        if (*q != 0) {
            arg0[i].id = (s32)LifeItem_GetPicture(*q);
            arg0[i].q = q;
            LifeItemSlot_SetEnabled((u8 *)&arg0[i], 1);
            LifeItemIcon_SetOwnItem(arg0[i].o2c, arg0[i].q);
        } else {
            arg0[i].id = 0;
            arg0[i].q = q;
            LifeItemSlot_SetEnabled((u8 *)&arg0[i], 0);
        }
        arg0[i].x24 = LifeItemSlot_CalcActions(&arg0[i], 0, 0, 0);
    }
}
#pragma dont_inline reset

/* Finds an empty place in the bag. */
void *LifeBagSlots_FindEmpty(void *arg0, u8 *arg1) {
    u8 *p;
    u8 i;
    for (i = 0; i < 4; i++) {
        p = (u8 *)arg0 + i * 0x30;
        if (LifeItemSlot_IsEmpty((s32 *)p)) {
            *arg1 = i;
            return p;
        }
    }
    return 0;
}

extern void *Life_GetEquippedItem(s32);

#pragma cplusplus on
#pragma dont_inline on
const struct Rod20_2A408 lbl_1_rodata_2A714 = { { 0x40000280, 0x400002c8, 0x40000310, 0x40000358, 0 } };

/* Draws the four things of the bag. */
void LifeBagSlots_Build(void *arg0, void *arg1) {
    f32 pos[2] __attribute__((aligned(16)));
    u8 a, b;
    f32 k, d;
    u16 *q;
    u32 j;
    u32 off;
    u8 *p;
    u32 i;
    Math_ClearVec4(pos);
    LifeItemsMenu_ReadPlaces(pos, 1, 0x17);
    a = 0;
    b = 0;
    k = 46.0f;
    d = 0.0f;
    for (i = 0; i < 4; i++) {
        off = (u8)i * 0x30;
        j = i + 5;
        p = (u8 *)arg0 + off;
        LifeItemsMenu_NextPlace(pos, 4, k, d, (f32 *)(p + OFFSET_OF(LifeBagSlots, slot.unk10)), &a, &b);
        LifeItemSlot_BuildIcon(p, (s32)arg1);
        q = (u16 *)Life_GetEquippedItem((u8)j);
        if (*q != 0) {
            *(s32 *)p = (s32)LifeItem_GetPicture(*q);
            *(void **)(p + OFFSET_OF(LifeBagSlots, slot.unk20)) = q;
            LifeItemSlot_SetEnabled(p, 1);
            LifeItemIcon_SetOwnItem(*(void **)(p + OFFSET_OF(LifeBagSlots, slot.lifeItemIcon)), *(void **)(p + OFFSET_OF(LifeBagSlots, slot.unk20)));
        } else {
            *(s32 *)p = 0;
            *(void **)(p + OFFSET_OF(LifeBagSlots, slot.unk20)) = q;
            LifeItemSlot_SetEnabled(p, 0);
        }
        p[OFFSET_OF(LifeBagSlots, slot.unk24)] = LifeItemSlot_CalcActions((u8 *)arg0 + off, 1, 0, 0);
    }
}
#pragma cplusplus reset
extern void LifeHomeItems_CloseGap(void *, u16);
extern void LifeHomeItems_RefreshRange(void *, u16, u16);
extern void LifeHomeItems_RefreshCount(void *);
extern void Life_RemoveHomeItem(s32);
extern void NumberText_SetValue(void *, s32, s32, s32);
extern u8 LifeHomeItems_CountRows(void *);
#pragma dont_inline reset

/* Takes a thing out of the house. */
void LifeHomeItems_Remove(void *arg0, u16 arg1) {
    Life_RemoveHomeItem((s32)arg1);
    LifeHomeItems_CloseGap(arg0, arg1);
}

/* Draws again the things of the house after one is taken out. */
void LifeHomeItems_CloseGap(void *arg0, u16 arg1) {
    s32 *p = (s32 *)((u8 *)&((LifeHomeItems *)arg0)->unk1D0);
    LifeHomeItems_RefreshRange(arg0, arg1, (u16)(*p - 1));
    *p = *p - 1;
    LifeHomeItems_RefreshCount(arg0);
}

#pragma dont_inline on
/* Writes how many things there are at home and adjusts the scroll bar. */
void LifeHomeItems_RefreshCount(void *arg0) {
    NumberText_SetValue(((LifeHomeItems *)arg0)->numberTexts[0], ((s32)((LifeHomeItems *)arg0)->unk1D0), 1, 0);
    ScrollBar_SetCount(((LifeHomeItems *)arg0)->scrollBar, LifeHomeItems_CountRows(arg0));
}
#pragma dont_inline reset

/* Draws again some places of the house. */
void LifeHomeItems_RefreshRange(void *arg0, u16 arg1, u16 arg2) {
    u16 i;
    for (i = arg1; i <= arg2; i++) {
        LifeItemSlot_Refresh((u8 *)arg0 + i * 0x30 + OFFSET_OF(LifeHomeItems, items), 2);
    }
}

s32 Life_GetHouse(void);

/* Tells how many things fit in the player's house. */
u8 LifeHomeItems_GetCapacity(void) {
    extern s32 Life_GetHouse(void);
    extern u32 LifeHouse_GetStorageSize(void *);
    return LifeHouse_GetStorageSize((void *)Life_GetHouse());
}

/* Adds a thing to the house and draws it in the last place. */
void LifeHomeItems_Add(void *arg0, void *arg1) {
    s32 n;
    Life_AddHomeItem(*(void **)((u8 *)arg1 + 0x20));
    n = Life_CountHomeItems();
    *(s32 *)((u8 *)&((LifeHomeItems *)arg0)->unk1D0) = n;
    LifeItemSlot_Refresh(&((LifeHomeItems *)arg0)->items[(n - 1)], 2);
    LifeHomeItems_RefreshCount(arg0);
}

extern void LifeHomeItems_BuildCount(void *, void *);
extern void LifeHomeItems_BuildCells(void *, void *, void *, void *);
extern void LifeHomeItems_BuildIcons(void *, void *, void *, void *);
extern void LifeHomeItems_BuildScrollBar(void *, void *, void *);

/* Builds the part of the things kept at home. */
void LifeHomeItems_Build(void *arg0, void *arg1, void *arg2) {
    f32 b[2] __attribute__((aligned(16)));
    f32 a[2] __attribute__((aligned(16)));
    LifeHomeItems_BuildCount(arg0, arg2);
    Math_ClearVec4(a);
    Math_ClearVec4(b);
    LifeItemsMenu_ReadPlaces(a, 2, 0x18);
    LifeHomeItems_BuildWindow((s32)arg0, (s32)arg2, a, b);
    ((void (*)(void *, void *))LifeHomeItems_BuildSheet)(arg0, &((LifeHomeItems *)arg0)->pane10);
    LifeHomeItems_BuildCells(arg0, &((LifeHomeItems *)arg0)->paneF0, a, b);
    LifeHomeItems_BuildIcons(arg0, &((LifeHomeItems *)arg0)->paneF0, a, b);
    LifeHomeItems_BuildScrollBar(arg0, arg1, arg2);
}

/* Draws the empty cells of the house, six in each row. */
void LifeHomeItems_BuildCells(void *arg0, void *arg1, void *arg2, void * __restrict arg3) {
    f32 pos[2] __attribute__((aligned(16)));
    u8 a;
    u8 b;
    f32 k;
    f32 d;
    s32 id;
    u16 i;
    u16 n;
    *(s32 *)((u8 *)&((LifeHomeItems *)arg0)->surfBuilder) = (s32)SurfBuilder_Create(0x40);
//PERM
    id = 0x40000B00;
    k = 46.0f;
    d = ((f32 *)arg3)[1] - ((f32 *)arg2)[1];
    a = 0;
    b = 0;
//END
    i = 0;
    n = ((u16 (*)(void))LifeHomeItems_GetCapacity)();
    for (; i < n; i++) {
        Math_ClearVec4(pos);
        LifeItemsMenu_NextPlace(arg2, 6, k, d, pos, &a, &b);
        SurfBuilder_AddGroupAt(((LifeHomeItems *)arg0)->surfBuilder, FILE_mylife_important_item_select, id, (s16)pos[0], (s16)pos[1]);
    }
    LifeItemsMenu_ShowComposed(arg1, *(s32 *)((u8 *)&((LifeHomeItems *)arg0)->surfBuilder), &((LifeHomeItems *)arg0)->picture);
}

typedef struct { s32 a, b, c; } T42F90C;

extern int Life_CountHomeItems();
extern void NumberText_SetSymbol(void *, s32);
extern void NumberText_SetAlign(void *, s32);
extern void Pane_SetPos(void *, void *);

/* Writes how many things there are and how many fit. */
void LifeHomeItems_BuildCount(void *arg0, void *arg1) {
    void *LifeHomeItems_GetNumberPlace(void *arg0, void *arg1);
    T42F90C *p;
    s32 off;
    u8 i;
    for (i = 0; i < 3; i++) {
        off = i * 4;
        *(void **)((u8 *)arg0 + off) = NumberText_Create(arg1, 2, 0x10);
        Pane_SetRoot(*(void **)((u8 *)arg0 + off), 0);
        NumberText_SetAlign(*(void **)((u8 *)arg0 + off), 1);
        NumberText_SetColor(*(void **)((u8 *)arg0 + off), 3);
        {
            f32 pos[2] __attribute__((aligned(16)));
            Math_ClearVec4(pos);
            Layout_LoadPoint(pos, ((T42F90C *)lbl_1_rodata_2A4C8)[((s32 (*)(void *, u8))LifeHomeItems_GetNumberPlace)(arg0, i)].a, ((T42F90C *)lbl_1_rodata_2A4C8)[((s32 (*)(void *, u8))LifeHomeItems_GetNumberPlace)(arg0, i)].c);
            Pane_SetPos(*(void **)((u8 *)arg0 + off), pos);
        }
        if (((s32 (*)(void *, u8))LifeHomeItems_GetNumberPlace)(arg0, i) == 0x10) {
            s32 id = Life_CountHomeItems();
            *(s32 *)((u8 *)&((LifeHomeItems *)arg0)->unk1D0) = id;
            NumberText_SetValue(*(void **)((u8 *)arg0 + off), id, 1, 0);
        } else if (((s32 (*)(void *, u8))LifeHomeItems_GetNumberPlace)(arg0, i) == 0x11) {
            NumberText_SetSymbol(*(void **)((u8 *)arg0 + off), 0xD);
        } else if (((s32 (*)(void *, u8))LifeHomeItems_GetNumberPlace)(arg0, i) == 0x12) {
            NumberText_SetValue(*(void **)((u8 *)arg0 + off), ((u16 (*)(void))LifeHomeItems_GetCapacity)(), 1, 0);
        }
    }
}

/* Tells which mark a number of the count of things uses. */
void *LifeHomeItems_GetNumberPlace(void *arg0, void *arg1) {
    return (u8 *)arg1 + 0x10;
}
#define F42E7AC ((void (*)(void *, s32))LifeItemSlot_SetEnabled)

#pragma optimization_level 1
/* Lets choose all the things, or only those that go in the place to fill. */
void LifeHomeItems_SetEnabled(void *self_, s32 mode, s32 mask) {
    u16 j;
    s32 wanted = mask;
    u8 *arg0 = self_;
    u8 *e;
    int v;
    s32 i;
    switch (mode) {
    case 0:
        for (i = 0; (u16)i < ((LifeHomeItems *)arg0)->unk1D0; i++) {
            if (Life_IsAtHome()) {
                F42E7AC((u8 *)&((LifeHomeItems *)arg0)->items[(u16)i], 1);
            } else {
                F42E7AC(arg0 + (u16)i * 0x30 + OFFSET_OF(LifeHomeItems, items), 0);
            }
        }
        break;
    case 1:
        for (j = 0; j < ((LifeHomeItems *)arg0)->unk1D0; j++) {
            i = j * 0x30;
            e = arg0 + i;
            v = LifeItem_GetFlags((void *)**(u16 **)(e + 0x200));
            if (!((int(*)(u16))LifeItem_CanEquip)(**(u16 **)(e + 0x200))) {
                F42E7AC(arg0 + i + OFFSET_OF(LifeHomeItems, items), 0);
            } else if (wanted) {
                if (v & wanted) {
                    F42E7AC(arg0 + i + OFFSET_OF(LifeHomeItems, items), 1);
                } else {
                    F42E7AC(arg0 + i + OFFSET_OF(LifeHomeItems, items), 0);
                }
            } else {
                if (!(v & 0xf0)) {
                    F42E7AC(arg0 + i + OFFSET_OF(LifeHomeItems, items), 1);
                } else {
                    F42E7AC(arg0 + i + OFFSET_OF(LifeHomeItems, items), 0);
                }
            }
        }
        break;
    }
}

typedef struct Slot42FBD0 { u8 pad0[0x24]; u8 x24; u8 pad25[0xB]; } Slot42FBD0;
typedef struct Obj42FBD0 { u8 pad0[0x1D0]; u32 count; u8 pad1D4[0xC]; Slot42FBD0 slot[1]; } Obj42FBD0;
#pragma optimization_level reset

/* Works out what can be done with each thing of the house. */
void LifeHomeItems_CalcActions(void *arg0, s32 arg1, s32 arg2) {
    Obj42FBD0 *obj = (Obj42FBD0 *)arg0;
    u16 i;
    for (i = 0; i < obj->count; i++) {
        if (arg1 != 0) {
            obj->slot[i].x24 = LifeItemSlot_CalcActions(&obj->slot[i], 2, 1, arg2);
        } else {
            obj->slot[i].x24 = LifeItemSlot_CalcActions(&obj->slot[i], 2, 0, 0);
        }
    }
}

/* Darkens the things that cannot be chosen now. */
void LifeHomeItems_RefreshShades(u8 *arg0) {
    u16 j;
    u16 i;
    for (i = 0; i < *(u32 *)(arg0 + OFFSET_OF(LifeHomeItems, unk1D0)); i++) {
        s32 off = i * 0x30;
        if (((s32 (*)(u8 *))LifeItemSlot_IsEnabled)(arg0 + OFFSET_OF(LifeHomeItems, items) + off) != 0) {
            if (((int (*)(void *))LifeItemIcon_IsShaded)(*(void **)(arg0 + OFFSET_OF(LifeHomeItems, items[0].unk2C) + off)) != 0) {
                LifeItemIcon_SetFrameVisible(*(void **)(arg0 + OFFSET_OF(LifeHomeItems, items[0].unk2C) + off), 0);
            }
        } else {
            if (((int (*)(void *))LifeItemIcon_IsShaded)(*(void **)(arg0 + OFFSET_OF(LifeHomeItems, items[0].unk2C) + off)) == 0) {
                LifeItemIcon_SetFrameVisible(*(void **)(arg0 + OFFSET_OF(LifeHomeItems, items[0].unk2C) + off), 1);
            }
        }
    }
    for (j = *(u32 *)(arg0 + OFFSET_OF(LifeHomeItems, unk1D0)); j < ((u16 (*)(void))LifeHomeItems_GetCapacity)(); j++) {
        LifeItemIcon_SetFrameVisible(((LifeHomeItems *)arg0)->items[j].unk2C, 0);
    }
}

/* Tells how many rows of six the things of the house take. */
u8 LifeHomeItems_CountRows(void *arg0) {
    u32 n = ((LifeHomeItems *)arg0)->unk1D0;
    u8 q;
    if (n <= 6) {
        return 1;
    }
    q = n / 6;
    if (n % 6 != 0) {
        q = q + 1;
    }
    return q;
}

void Math_SetRect(void *, f32, f32, f32, f32);
void Pane_SetRect(void *, void *);

#pragma fp_contract off
/* Sets the window through which two rows of things are seen. */
void LifeHomeItems_BuildWindow(s32 arg0, s32 arg1, f32 *__restrict arg2, f32 *__restrict arg3) {
    f32 vec[4];
    Math_SetRect(vec, arg2[0], arg2[1], arg2[0] + arg2[0] * 6.0f, 46.0f + arg3[1]);
    Screen_AttachNode((void *)((s32)(&((LifeHomeItems *)arg0)->pane10)), (void *)arg1);
    Pane_SetRoot((void *)(arg0 + OFFSET_OF(LifeHomeItems, pane10)), 0);
    Pane_SetRect((void *)(arg0 + OFFSET_OF(LifeHomeItems, pane10)), vec);
    Pane_SetRectTransformed((void *)(arg0 + OFFSET_OF(LifeHomeItems, pane10)), 1);
    Pane_SetClipping((void *)(arg0 + OFFSET_OF(LifeHomeItems, pane10)), 1);
}

void *ScrollBar_Add(void *, void *, u8, s32, s32, s32, s32, s32, f32);
void *fn_1_10D1C(void *);
#pragma fp_contract reset

/* Adds the sheet that slides with the things of the house. */
void LifeHomeItems_BuildSheet(void *arg0) {
    s32 unused;
    u8 *self = arg0;
    Screen_AttachNode(&self[0xF0], (void *)unused);
    Pane_SetRoot(&self[0xF0], 0);
}
typedef struct { s32 h; u8 pad4[0xC]; f32 pos[4]; u16 *q; u8 x24; u8 flags; u8 pad26[6]; void *x2c; } Item_42FE80;
typedef struct { u8 p0[0x1e0]; Item_42FE80 it[1]; } Row_42FE80;
/* the items lie 0x30 apart, so row n of the object is the object moved by n items */
#define ROW_42FE80(off) ((Row_42FE80 *)((u8 *)arg0 + (off)))

#pragma opt_propagation off
#pragma opt_common_subs off
static inline Item_42FE80 *Item42FE80(void *row) { return (Item_42FE80 *)((u8 *)row + 0x1e0); }

static inline void Set42FE80(Item_42FE80 *it, u16 *q, s32 h, s32 on) {
    it->h = h;
    it->q = q;
    ((void (*)(void *, s32))LifeItemSlot_SetEnabled)(it, on);
}

/* Draws the icons of the things of the house. */
void LifeHomeItems_BuildIcons(void *arg0, void *arg1, void *arg2, void *arg3) {
    u16 *Life_GetHomeItem(s32);
    f32 k;
    f32 d;
    u8 col;
    u8 row;
    Row_42FE80 *used;
    Row_42FE80 *empty;
    s32 off;
    u16 *q;
    u16 i;
    s32 h;
    u16 n;
    k = 46.0f;
    d = ((f32 *)arg3)[1] - ((f32 *)arg2)[1];
    col = 0;
    row = 0;
    i = 0;
    n = ((u16 (*)(void))LifeHomeItems_GetCapacity)();
    for (; i < n; i++) {
        off = i * 0x30;
        LifeItemsMenu_NextPlace(arg2, 6, k, d, Item42FE80(ROW_42FE80(off))->pos, &col, &row);
        ((void (*)(void *, void *))LifeItemSlot_BuildIcon)(Item42FE80(ROW_42FE80(off)), arg1);
        q = ((u16 *(*)(u16))Life_GetHomeItem)(i);
        if (*q != 0) {
            h = (s32)LifeItem_GetPicture(*q);
            used = ROW_42FE80(off);
            Set42FE80(Item42FE80(used), q, h, 1);
            used->it[0].x24 = ((u8 (*)(void *, s32, s32, s32))LifeItemSlot_CalcActions)(Item42FE80(ROW_42FE80(off)), 2, 0, 0);
            LifeItemIcon_SetOwnItem(used->it[0].x2c, used->it[0].q);
        } else {
            empty = ROW_42FE80(off);
            Set42FE80(Item42FE80(empty), q, 0, 0);
            empty->it[0].x24 = 0;
        }
    }
    ((void (*)(void *, s32, s32))LifeHomeItems_SetEnabled)(arg0, 0, 0);
}
#pragma opt_propagation reset
#pragma opt_common_subs reset

/* Adds the scroll bar of the things of the house. */
void LifeHomeItems_BuildScrollBar(void *arg0, void *arg1, void *arg2) {
    f32 b[4] __attribute__((aligned(16)));
    f32 a[4] __attribute__((aligned(16)));
    Math_ClearVec4(a);
    Math_ClearVec4(b);
    LifeItemsMenu_ReadTwoPlaces(a, 2, 0x1A);
    ((LifeHomeItems *)arg0)->scrollBar = ScrollBar_Add(arg1, arg2, ((s32 (*)(void *))LifeHomeItems_CountRows)(arg0), 2, 2, (s32)(b[1] - a[1]), 0, 0, 0.125f);
    Pane_SetRoot(fn_1_10D1C(((LifeHomeItems *)arg0)->scrollBar), 0);
    ScrollBar_SetPos(((LifeHomeItems *)arg0)->scrollBar, a[0], a[1]);
}

/* Tells whether no more things fit in the house. */
int LifeHomeItems_IsFull(u8 *arg0) {
    return ((u16 (*)(u8 *))LifeHomeItems_GetCapacity)(arg0) == ((s32)((LifeHomeItems *)arg0)->unk1D0);
}

void LifeItemButtons_BuildSheet(Unk42A184 *p, s32 arg1);
void LifeItemButtons_BuildMark(u8 *arg0, s32 arg1);
void LifeItemButtons_BuildCursor(u8 *arg0, s32 arg1);
extern void LifeItemButtons_Build(void *, s32);

/* Builds the three buttons above the screen of items. */
void LifeItemButtons_Build(void *arg0, s32 arg1) {
    LifeItemButtons_BuildSheet(arg0, arg1);
    LifeItemButtons_BuildMark(arg0, arg1);
    LifeItemButtons_BuildCursor(arg0, arg1);
}

#pragma cplusplus on
/* Frees the pictures and the cursor of the three buttons. */
extern "C" void LifeItemButtons_Release(u8 *arg0) {
    if (((Obj425D24 *)((LifeItemButtons *)arg0)->unk110) != 0) {
        delete ((Obj425D24 *)((LifeItemButtons *)arg0)->unk110);
        *(Obj425D24 **)((u8 *)&((LifeItemButtons *)arg0)->unk110) = 0;
    }
    if (((Obj425D24 *)((LifeItemButtons *)arg0)->lifeItemsMenu) != 0) {
        delete ((Obj425D24 *)((LifeItemButtons *)arg0)->lifeItemsMenu);
        ((LifeItemButtons *)arg0)->lifeItemsMenu = 0;
    }
}
#pragma cplusplus reset

void LifeItemButtons_DrawAll(void *p);
extern void *const lbl_1_rodata_2A630[];
extern void *LifeItemsMenu_NewCursor(s32, s32, s32, void *);
void LifeItemTextLink_Create(void *arg0);

/* Joins the pictures of the three buttons of the items in one. */
void LifeItemButtons_BuildSheet(Unk42A184 *p, s32 arg1) {
    p->unk110 = (s32)SurfBuilder_Create(0x40);
    LifeItemButtons_DrawAll(p);
    Screen_AttachNode(p->unk120, (void *)arg1);
    Pane_SetRoot(p->unk120, 0);
    Picture_SetData(p->unk120, (void *)((s32)SurfBuilder_Build((void *)p->unk110, 1)));
}

/* Draws the three buttons above the screen of items. */
void LifeItemButtons_DrawAll(void *arg0) {
    f32 pos[2] __attribute__((aligned(16)));
    Unk2A378 *e;
    u32 i = 0;
    do {
        s32 *q;
        Math_ClearVec4(pos);
        e = &((Unk2A378 *)lbl_1_rodata_2A630)[(u8)i];
        q = (s32 *)e->unk4;
        Layout_LoadPoint(pos, q[0], q[1]);
        SurfBuilder_AddGroup(((LifeItemButtons *)arg0)->unk110, FILE_mylife_important_base, e->unk0);
        i++;
    } while (i < 3);
}

void LifeItemsMenu_AddPictureAt(s32, void *, s32, s32, s32);

/* Adds the mark of the button of the screen of items. */
void LifeItemButtons_BuildMark(u8 *arg0, s32 arg1) {
    LifeItemsMenu_AddPictureAt(arg1, &((LifeItemButtons *)arg0)->picture10, FILE_mylife_important_base, 0x40000500, 0x40000084);
}

/* Adds the cursor of the three buttons, on the first. */
void LifeItemButtons_BuildCursor(u8 *arg0, s32 arg1) {
    void *p = Pane_GetPos(&((LifeItemButtons *)arg0)->picture10);
    ((LifeItemButtons *)arg0)->lifeItemsMenu = LifeItemsMenu_NewCursor(arg1, FILE_mylife_important_base, 0x40000428, p);
    ((LifeItemButtons *)arg0)->unk220 = 0;
}

/* Moves among the three buttons above the items. */
void LifeItemButtons_MoveCursor(u8 *arg0) {
    extern s32 Input_IsRightPressed(s32);
    extern s32 Input_IsLeftPressed(s32);
    f32 pos[2] __attribute__((aligned(16)));
    f32 v[2] __attribute__((aligned(16)));
    s8 *idx = (void *)&((LifeItemButtons *)arg0)->unk220;
    if (Input_IsRightPressed(0) != 0) {
        if (++*idx == 3) {
            *idx = 0;
        }
    } else if (Input_IsLeftPressed(0) != 0) {
        if (--*idx < 0) {
            *idx = 2;
        }
    }
    Math_ClearVec4(pos);
    Layout_LoadPoint(pos, FILE_mylife_important_base, ((s32 (*)[3])lbl_1_rodata_2A4C8)[*idx][1]);
    Pane_SetPos(((LifeItemButtons *)arg0)->lifeItemsMenu, Math_SetPoint(v, pos[0], pos[1]));
}

/* Tells which screen the chosen button of the items opens. */
s32 LifeItemButtons_GetScene(u8 *arg0) {
    return ((Unk2A378 *)lbl_1_rodata_2A630)[(s8)arg0[0x220]].unk8;
}

/* Starts the control of the cursor of the items. */
void *LifeItemFocus_Create(void *arg0) {
    u8 *end;
    u8 *p;
    ((LifeItemFocus *)arg0)->unk0 = 0;
    LifeItemTextLink_Create(&((LifeItemFocus *)arg0)->lifeItemTextLink);
    ((LifeItemFocus *)arg0)->zone = 4;
    ((LifeItemFocus *)arg0)->unk4A = 0;
    Math_ClearVec4(((LifeItemFocus *)arg0)->obj50);
    Math_ClearVec4(((LifeItemFocus *)arg0)->obj60);
    p = (u8 *)&((LifeItemFocus *)arg0)->lifeItemsMenu80;
    end = ((LifeItemFocus *)arg0)->lifeItemsMenu80.season.menu.screen.base.task.unk4 + 28;
    do {
        Math_ClearVec4(p);
        p += 0x10;
    } while (p < end);
    Slide_Create(end);
    ((LifeItemFocus *)arg0)->lifeItemsMenu80.season.menu.screen.scene.lightSlots[0].node.vtbl = 0;
    return arg0;
}

/* Starts empty the link of the cursor with the text box. */
void LifeItemTextLink_Create(void *arg0) {
    ((LifeItemTextLink *)arg0)->unk0 = 0;
    ((LifeItemTextLink *)arg0)->isShown = 0;
}

extern void LifeItemActions_Set(void *, u8);

/* Shows the actions of the item under the cursor. */
void LifeItemFocus_ShowActions(u8 *arg0) {
    u8 *base = *(u8 **)(arg0 + OFFSET_OF(LifeItemFocus, unk28) + ((LifeItemFocus *)arg0)->zone * 4);
    LifeItemActions_Set(((LifeItemFocus *)arg0)->unk1C, (base + ((LifeItemFocus *)arg0)->unk44 * 0x30)[0x24]);
}

/* Tells whether the cursor is on the second of the two rows seen. */
s32 LifeItemFocus_IsOnSecondRow(void *arg0) {
    f32 buf[4] __attribute__((aligned(16)));
    Math_CopyPoint(buf, Pane_GetPos(((LifeItemFocus *)arg0)->lifeItemsMenu4));
    Vec_SubtractSelf(buf, ((LifeItemFocus *)arg0)->lifeItemsMenu80.season.menu.screen.base.task.unk4 + 12);
    if (buf[1] == ((f32 *)((void **)((u8 *)&((LifeItemFocus *)arg0)->unk28))[((LifeItemFocus *)arg0)->zone])[5]) {
        return 0;
    }
    return 1;
}

/* Adds the cursor and the mark of the item being handled. */
void LifeItemFocus_BuildCursors(void *arg0, void *arg1) {
    ((LifeItemFocus *)arg0)->lifeItemsMenu4 = LifeItemsMenu_NewCursor((s32)arg1, 0, 0, 0);
    ((LifeItemFocus *)arg0)->lifeItemsMenuC = LifeItemsMenu_NewCursor((s32)arg1, 0, 0, 0);
}
#pragma cplusplus on
extern "C" void LifeItemTextLink_Init(void *, s32);
extern "C" void LifeItemFocus_Start(u8 *);

/* Joins the cursor to all the parts of the screen of items. */
extern "C" void LifeItemFocus_Init(void *arg0, void *arg1, void *arg2, void *arg3, void *arg4, void *arg5, s32 arg6) {
    u8 *self = (u8 *)arg0;
    f32 v[2][4] __attribute__((aligned(16)));

    ((LifeItemFocus *)self)->unk10 = (s32)arg1;
    ((LifeItemFocus *)self)->unk14 = (s32)arg2;
    *(s32 *)((u8 *)&((LifeItemFocus *)self)->unk18) = (s32)arg3;
    *(s32 *)((u8 *)&((LifeItemFocus *)self)->unk1C) = (s32)arg4;
    *(s32 *)((u8 *)&((LifeItemFocus *)self)->unk8) = (s32)arg5;
    LifeItemTextLink_Init(&((LifeItemFocus *)self)->lifeItemTextLink, arg6);
    ((LifeItemFocus *)self)->unk28 = ((LifeItemFocus *)self)->unk10;
    ((LifeItemFocus *)self)->unk2C = ((LifeItemFocus *)self)->unk14;
    ((LifeItemFocus *)self)->unk30 = *(s32 *)((u8 *)&((LifeItemFocus *)self)->unk18) + 0x1E0;
    ((LifeItemFocus *)self)->unk34 = *(s32 *)((u8 *)&((LifeItemFocus *)self)->unk1C) + 0x10;
    LifeItemsMenu_ReadPlaces(&((LifeItemFocus *)self)->lifeItemsMenu80, 2, 5);
    Math_ClearVec4(v[0]);
    Math_ClearVec4(v[1]);
    LifeItemsMenu_ReadPlaces(v, 2, 0x18);
    self[0x124] = (u8)(v[1][1] - v[0][1]);
    *(s32 *)((u8 *)&((LifeItemFocus *)self)->unk74) = (s32)LifeItem_GetPicture(1);
    (((Obj425D84 *)((LifeItemFocus *)self)->lifeItemsMenuC))->vf10(0);
    CursorFrame_FitPictureFromFile(((LifeItemFocus *)self)->lifeItemsMenuC, FILE_mylife_item, (s32)(((LifeItemFocus *)self)->unk74), 1);
    CursorFrame_SetStill((void *)(*(s32 *)((u8 *)&((LifeItemFocus *)self)->lifeItemsMenuC)), 1);
    ScrollBar_SetPosition(*(void **)(((u8 *)((LifeItemFocus *)self)->unk18) + 0xC), 0, 0);
    LifeItemFocus_Start(self);
}
#pragma cplusplus reset

s32 LifeItemFocus_IsFromSisterScreen(void);
void LifeItemFocus_SetZone(u8 *arg0, s32 arg1);
void LifeItemFocus_SetIndex(void *arg0, u16 arg1);

/* Puts the cursor on what he wears, or on the buttons when coming from a sister screen. */
void LifeItemFocus_Start(u8 *arg0) {
    if (LifeItemFocus_IsFromSisterScreen() == 0) {
        CursorFrame_FitPictureFromFile(((LifeItemFocus *)arg0)->lifeItemsMenu4, FILE_mylife_item, (s32)(((LifeItemFocus *)arg0)->unk74), 1);
        LifeItemFocus_SetZone(arg0, 0);
        LifeItemFocus_SetIndex(arg0, 0);
        LifeItemFocus_GoToZone(arg0, 5);
    } else {
        LifeItemFocus_GoToZone(arg0, 0);
    }
}

/* Tells whether the screen of items was not opened from the home menu. */
s32 LifeItemFocus_IsFromSisterScreen(void) {
    Scene_GetManager();
    return Scene_GetPrevious() != 0x14F;
}
#pragma cplusplus on
extern "C" void LifeItemFocus_Refresh(void *arg0, s32 arg1, s32 arg2);
extern "C" void LifeItemFocus_KeepHomePlace(u8 *, u16 *, void *);

#pragma opt_propagation off
struct V430808 { virtual void a(); virtual void b(); virtual void vf10(s32); };

/* Takes the cursor to another part and remembers where it was. */
extern "C" void LifeItemFocus_GoToZone(void *self_, s32 state_) {
    s32 v;
    s32 flag;
    u8 *pos;
    s32 state;
    u8 *self = (u8 *)self_;
    state = state_;
    s32 cur;
    flag = 0;
    cur = ((LifeItemFocus *)self)->zone;
    if (cur == 4) {
        CursorFrame_FitPictureFromFile(((LifeItemFocus *)self)->lifeItemsMenu4, FILE_mylife_item, (s32)(((LifeItemFocus *)self)->unk74), 1);
    } else if (state == 3) {
        if ((u32)cur <= 2) {
            flag = 1;
            ((LifeItemFocus *)self)->unk48 = ((LifeItemFocus *)self)->unk44;
        }
    } else if (state == 5 || state == 2) {
        ((LifeItemFocus *)self)->unk48 = ((LifeItemFocus *)self)->unk44;
    } else if (state == 6) {
        if (cur == 3) {
            CursorFrame_FitPictureFromFile(((LifeItemFocus *)self)->lifeItemsMenu4, FILE_mylife_item, (s32)(((LifeItemFocus *)self)->unk74), 1);
        } else if (cur == 2) {
            if (*(s32 *)(((u8 *)((LifeItemFocus *)self)->unk18) + 0x1d0) != 0) {
                ((void (*)(void *, void *, void *))LifeItemFocus_KeepHomePlace)(self, (u8 *)&((LifeItemFocus *)self)->unk4A, ((LifeItemFocus *)self)->obj60);
            }
        }
    }
    cur = ((LifeItemFocus *)self)->zone;
    if ((cur == 2 && state == 5) || (cur == 2 && state == 3)) {
        Math_CopyVec4_F118(((LifeItemFocus *)self)->obj50, Pane_GetPos(((LifeItemFocus *)self)->lifeItemsMenu4));
    }
    pos = 0;
    if (state == 6) {
        if (((s32 (*)(void *))Node_IsVisible)(((LifeItemFocus *)self)->lifeItemsMenuC)) {
            (((V430808 *)((LifeItemFocus *)self)->lifeItemsMenuC))->vf10(0);
        }
        v = *(const s32 *)((u8 *)&((LifeItemFocus *)self)->unk3C);
        LifeItemFocus_SetZone(self, ((LifeItemFocus *)self)->unk3C);
        LifeItemFocus_SetIndex(self, ((LifeItemFocus *)self)->unk48);
        if (v == 2) pos = ((LifeItemFocus *)self)->obj50;
    } else if (state == 3) {
        v = ((s32 (*)(u8 *))LifeItemActions_FindFirst)(((u8 *)((LifeItemFocus *)self)->unk1C));
        LifeItemFocus_SetZone(self, state);
        LifeItemFocus_SetIndex(self, (u8)v);
    } else {
        LifeItemFocus_SetZone(self, state);
        LifeItemFocus_SetIndex(self, 0);
    }
    LifeItemFocus_Refresh(self, flag, (s32)pos);
}
#pragma cplusplus reset
#pragma opt_propagation reset

/* Changes the part that has the cursor and remembers the last one. */
void LifeItemFocus_SetZone(u8 *arg0, s32 arg1) {
    ((LifeItemFocus *)arg0)->unk3C = ((LifeItemFocus *)arg0)->zone;
    ((LifeItemFocus *)arg0)->zone = arg1;
}

#pragma dont_inline on
/* Changes the place that has the cursor and remembers the last one. */
void LifeItemFocus_SetIndex(void *arg0, u16 arg1) {
    ((LifeItemFocus *)arg0)->unk46 = ((LifeItemFocus *)arg0)->unk44;
    ((LifeItemFocus *)arg0)->unk44 = arg1;
}
#pragma cplusplus on
extern "C" void LifeItemTextLink_Show(void *, u8);
extern "C" u8 LifeItemTextLink_IsShown(void *);

/* Shows the cursor of the present part and stops the others. */
extern "C" void LifeItemFocus_Refresh(void *arg0, s32 arg1, s32 arg2) {
    u8 *self = (u8 *)arg0;
    if (((LifeItemFocus *)self)->zone == 5) {
        (((Obj425D84 *)((LifeItemFocus *)self)->lifeItemsMenu4))->vf10(0);
        ((Obj425D84 *)(((u8 *)((LifeItemFocus *)self)->unk8) + 0x10))->vf10(0);
        CursorFrame_SetStill((void *)(*((LifeItemFocus *)self)->unk8), 0);
        LifeItemActions_ShowDefault(((LifeItemFocus *)self)->unk1C);
        LifeItemActions_Refresh(((LifeItemFocus *)self)->unk1C);
        LifeItemTextLink_Show(&((LifeItemFocus *)self)->lifeItemTextLink, 0);
    } else {
        if (((s32 (*)(void *))LifeItemTextLink_IsShown)(&((LifeItemFocus *)self)->lifeItemTextLink) == 0) {
            LifeItemTextLink_Show(self + OFFSET_OF(LifeItemFocus, lifeItemTextLink), 1);
        }
        if (CursorFrame_IsBlinking((u8 *)(*((LifeItemFocus *)self)->unk8)) != 0) {
            CursorFrame_SetStill((void *)(*((LifeItemFocus *)self)->unk8), 1);
            ((Obj425D84 *)(((u8 *)((LifeItemFocus *)self)->unk8) + 0x10))->vf10(1);
        }
        if (((s32 (*)(void *))Node_IsVisible)(((LifeItemFocus *)self)->lifeItemsMenu4) == 0) {
            (((Obj425D84 *)((LifeItemFocus *)self)->lifeItemsMenu4))->vf10(1);
        }
        LifeItemFocus_PlaceCursor(arg0, arg1, (void *)arg2);
    }
}

extern void LifeItemFocus_ShowActions(void *);

/* Puts the cursor on its place, with the right size. */
void LifeItemFocus_PlaceCursor(void *arg0, s32 arg1, void *arg2)
{
    u8 *self = (u8 *)arg0;
    s32 id = 0;
    s32 value;
    f32 pos[4] __attribute__((aligned(16)));

    Math_ClearVec4(pos);
    if (arg2 != 0) {
        Math_CopyVec4_F118(pos, arg2);
    } else {
        Math_CopyVec4_F118(pos, ((u8 **)((u8 *)&((LifeItemFocus *)self)->unk28))[((LifeItemFocus *)self)->zone] + ((LifeItemFocus *)self)->unk44 * 0x30 + 0x10);
    }
    if (((LifeItemFocus *)self)->zone == 3) {
        if (arg1 != 0) {
            id = FILE_mylife_important_item_action;
        }
        if (arg2 == 0) {
            Vec_AddSelf(pos, &((LifeItemFocus *)self)->lifeItemsMenu80);
        }
    } else {
        if (arg1 != 0) {
            id = FILE_mylife_item;
        }
        if (arg2 == 0) {
            Vec_AddSelf(pos, ((LifeItemFocus *)self)->lifeItemsMenu80.season.menu.screen.base.task.unk4 + 12);
        }
    }
    value = 0;
    if (arg1 != 0) {
        value = *(s32 *)(((u8 **)((u8 *)&((LifeItemFocus *)self)->unk28))[((LifeItemFocus *)self)->zone] + ((LifeItemFocus *)self)->unk44 * 0x30);
    }
    LifeItemsMenu_FitCursor(((LifeItemFocus *)self)->lifeItemsMenu4, pos, id, value);
    if (((LifeItemFocus *)self)->zone != 3) {
        if (((LifeItemFocus *)self)->zone != 2 && Life_IsAtHome() != 0) {
            LifeItemFocus_UpdateFillHint(self);
        }
        LifeItemFocus_ShowActions(self);
    }
}
extern "C" void LifeItemActions_Unlock(u8 *arg0);
extern "C" void LifeItemFocus_MoveVertically(void *arg0, s32 arg1);
extern "C" void LifeItemFocus_MoveSideways(void *arg0, s32 arg1);

/* Moves the cursor of the items with the buttons; 0 when going back leaves the screen. */
extern "C" s32 LifeItemFocus_Move(void *self_, u8 b) {
#define self ((u8 *)self_)
    if (Input_IsRightPressed(0) || Input_IsLeftPressed(0)) {
        s32 cur = *(s32 *)(self + OFFSET_OF(LifeItemFocus, zone));
        if (cur == 5) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
            LifeItemButtons_MoveCursor(*(u8 **)(self + OFFSET_OF(LifeItemFocus, unk8)));
            return 1;
        }
        if (cur == 3) return 1;
        LifeItemFocus_MoveSideways(self, 0);
    } else if (Input_IsUpPressed(0) || Input_IsDownPressed(0)) {
        if (*(s32 *)(self + OFFSET_OF(LifeItemFocus, zone)) == 5) return 1;
        LifeItemFocus_MoveVertically(self, 0);
    } else if (Input_IsCancelPressed(0)) {
        s32 cur = *(s32 *)(self + OFFSET_OF(LifeItemFocus, zone));
        if (cur == 5) return 0;
        if (b == 0) {
            LifeItemFocus_GoToZone(self, 5);
        } else {
            if (cur == 2) {
                ((Flag0 *)self)->b5 = 0;
                ((void (*)(void *, s32, s32))LifeHomeItems_SetEnabled)(*(void **)(self + OFFSET_OF(LifeItemFocus, unk18)), 0, 0);
                ((void (*)(void *))LifeHomeItems_RefreshShades)(*(void **)(self + OFFSET_OF(LifeItemFocus, unk18)));
                ((void (*)(void *, s32, s32))LifeHomeItems_CalcActions)(*(void **)(self + OFFSET_OF(LifeItemFocus, unk18)), 0, 0);
            } else if (cur == 1) {
                ((Flag0 *)self)->b3 = 0;
                LifeItemActions_Unlock(*(u8 **)(self + OFFSET_OF(LifeItemFocus, unk1C)));
            } else if (cur == 0) {
                ((Flag0 *)self)->b2 = 0;
                LifeItemActions_Unlock(*(u8 **)(self + OFFSET_OF(LifeItemFocus, unk1C)));
            }
            LifeItemFocus_GoToZone(self, 6);
            LifeItemFocus_ShowActions(self);
            LifeItemActions_Refresh(*(void **)(self + OFFSET_OF(LifeItemFocus, unk1C)));
        }
    } else if (Input_IsAcceptPressed(0)) {
        LifeItemFocus_GoToZone(self, 6);
    }
    return 1;
}
#undef self
#pragma cplusplus reset

void LifeItemActions_Unlock(u8 *);

/* Lets the actions change again. */
void LifeItemActions_Unlock(u8 *arg0) {
    ((LifeItemActions *)arg0)->isLocked = 0;
}
s32 LifeItemFocus_CanGoRound(u8 *, u32, u32);
s32 LifeItemFocus_GoToFullRow(u8 *);

/* Works out where the cursor goes to the left or right in each part. */
s32 LifeItemFocus_CalcSideMove(u8 *self, s32 dir) {
    u8 count;
    u16 start = 0;
    u16 pos;
    s32 ret = 3;
    if (((LifeItemFocus *)self)->zone == 0) {
        if (((LifeItemFocus *)self)->unk0 & 0x20) {
            u32 k = (u8)((u16(*)(void *))LifeItemFocus_GetIndex)(self);
            if ((Input_IsRightPressed(0) && k == 4) || (Input_IsLeftPressed(0) && k == 3)) {
                return 1;
            }
        }
        count = 5;
    } else if (((LifeItemFocus *)self)->zone == 1) {
        count = 4;
    } else {
        u16 n = *(s32 *)(((u8 *)((LifeItemFocus *)self)->unk18) + 0x1d0);
        if ((s32)n < 6) {
            start = 0;
            count = n;
            if (!LifeItemFocus_CanGoRound(self, 0, (u16)(count - 1))) {
                return 0;
            }
        } else {
            if (((LifeItemFocus *)self)->unk44 / 6 != n / 6) {
                int x = ((LifeItemFocus *)self)->unk44 + 1;
                u8 m = x % 6;
                count = x + (m ? 6 - m : 0);
                start = count - 6;
            } else {
                count = n;
                start = count - n % 6;
                if (!LifeItemFocus_GoToFullRow(self)) {
                    return 2;
                }
                if (!LifeItemFocus_CanGoRound(self, start, (u16)(count - 1))) {
                    return 0;
                }
            }
        }
    }
    pos = ((LifeItemFocus *)self)->unk44;
    if (dir == 2 || Input_IsLeftPressed(0)) {
        if (pos == start) {
            pos = count - 1;
        } else {
            pos--;
        }
    } else {
        pos++;
        if (pos == count) {
            pos = start;
        }
    }
    LifeItemFocus_SetIndex(self, pos);
    if (((LifeItemFocus *)self)->zone == 2) {
        ret = 2;
        LifeItemFocus_PlaceOnRow(self, LifeItemFocus_IsOnSecondRow(self));
    }
    return ret;
}

/* Puts the cursor on the first or the second row of the house. */
void LifeItemFocus_PlaceOnRow(void *self, s32 arg1) {
    s32 k = 0;
    u8 *arg0 = self;
    f32 a[4] __attribute__((aligned(16)));
    u8 *base;
    if (arg1 == 1) {
        k = 6;
    }
    Math_ClearVec4(a);
    base = *(u8 **)(arg0 + OFFSET_OF(LifeItemFocus, unk28) + ((LifeItemFocus *)arg0)->zone * 4);
    a[0] = *(f32 *)(base + ((LifeItemFocus *)arg0)->unk44 * 0x30 + 0x10);
    a[1] = *(f32 *)(base + k * 0x30 + 0x14);
    Vec_AddSelf(a, ((LifeItemFocus *)arg0)->lifeItemsMenu80.season.menu.screen.base.task.unk4 + 12);
    LifeItemsMenu_FitCursor(((LifeItemFocus *)arg0)->lifeItemsMenu4, a, 0, 0);
    LifeItemFocus_ShowActions(arg0);
}
s32 LifeItemFocus_IsOnSecondRow(void *arg0);
void LifeItemFocus_SetZone(u8 *arg0, s32 a1_431140);
void LifeItemFocus_SetIndex(void *arg0, u16 a1_431140);
void LifeItemFocus_PlaceOnRow(void *self, s32 a1_431140);
u16 LifeItemFocus_GetRow(u8 *arg0);
void LifeItemFocus_SlideUp(u8 *arg0, int a1_431140);
void LifeItemFocus_SlideDown(u8 *arg0);
void LifeItemFocus_ReturnToHomePlace(void *arg0, s32 a1_431140);
u16 LifeItemFocus_GetIndex(void *arg0);
u8 LifeHomeItems_CountRows(void *arg0);

/* Works out where the cursor goes up or down, between parts and rows. */
s32 LifeItemFocus_CalcVerticalMove(u8 *self, s32 a1_431140)
{
    s32 ret = 3;

    if (Input_IsUpPressed(0) != 0 && ((LifeItemFocus *)self)->zone == 0) return 1;
    if (Input_IsDownPressed(0) != 0 && ((LifeItemFocus *)self)->zone == 0) {
        if (((LifeItemFocus *)self)->unk0 & 0x20) return 1;
        if (((LifeItemFocus *)self)->unk44 > 3) LifeItemFocus_SetIndex(self, 3);
        LifeItemFocus_SetZone(self, ((LifeItemFocus *)self)->zone + 1);
    } else if (Input_IsUpPressed(0) != 0 && ((LifeItemFocus *)self)->zone == 1) {
        if (((LifeItemFocus *)self)->unk0 & 0x10) return 1;
        if (((LifeItemFocus *)self)->unk44 + 1 > 5) LifeItemFocus_SetIndex(self, 4);
        LifeItemFocus_SetZone(self, ((LifeItemFocus *)self)->zone - 1);
    } else if (Input_IsDownPressed(0) != 0 && ((LifeItemFocus *)self)->zone == 1) {
        u32 n = *(u32 *)(((u8 *)((LifeItemFocus *)self)->unk18) + 0x1D0);
        if (n == 0 || (((LifeItemFocus *)self)->unk0 & 0x10)) return 1;
        if (n < 6 && ((LifeItemFocus *)self)->unk44 + 1 > n) {
            LifeItemFocus_SetIndex(self, n - 1);
        } else if (((LifeItemFocus *)self)->unk4A != 0) {
            LifeItemFocus_ReturnToHomePlace(self, ((LifeItemFocus *)self)->unk44);
            return 2;
        }
        LifeItemFocus_SetZone(self, ((LifeItemFocus *)self)->zone + 1);
    } else if (a1_431140 == 1 || (Input_IsUpPressed(0) != 0 && ((LifeItemFocus *)self)->zone == 2)) {
        if (LifeItemFocus_GetRow(self) == 1) {
            if (((LifeItemFocus *)self)->unk0 & 4) return 1;
            LifeItemFocus_SetZone(self, ((LifeItemFocus *)self)->zone - 1);
            if (((LifeItemFocus *)self)->unk44 > 3) LifeItemFocus_SetIndex(self, 3);
            return 3;
        }
        if (LifeItemFocus_IsOnSecondRow(self) == 0) {
            LifeItemFocus_SlideUp(self, 0);
            return 2;
        }
        LifeItemFocus_SetIndex(self, ((LifeItemFocus *)self)->unk44 - 6);
        LifeItemFocus_PlaceOnRow(self, 0);
        return 2;
    } else if (Input_IsDownPressed(0) != 0 && ((LifeItemFocus *)self)->zone == 2) {
        if (*(u32 *)(((u8 *)((LifeItemFocus *)self)->unk18) + 0x1D0) <= 6) return 1;
        if (LifeItemFocus_IsOnSecondRow(self) == 0) {
            u32 n = *(u32 *)(((u8 *)((LifeItemFocus *)self)->unk18) + 0x1D0);
            if (((LifeItemFocus *)self)->unk44 + 6 >= n) LifeItemFocus_SetIndex(self, n - 1);
            else LifeItemFocus_SetIndex(self, ((LifeItemFocus *)self)->unk44 + 6);
            LifeItemFocus_PlaceOnRow(self, 1);
            return 2;
        } else {
            if (LifeItemFocus_GetRow(self) == LifeHomeItems_CountRows(((void *)((LifeItemFocus *)self)->unk18))) {
                if (LifeHomeItems_CountRows(((void *)((LifeItemFocus *)self)->unk18)) == 2) return 0;
                LifeItemFocus_SlideUp(self, 1);
                ((LifeItemFocus *)self)->unk0 |= 8;
                return 4;
            }
            LifeItemFocus_SlideDown(self);
            if (((LifeItemFocus *)self)->unk0 & 2) {
                ((LifeItemFocus *)self)->unk0 &= ~2;
                LifeItemFocus_PlaceOnRow(self, 1);
            }
            return 2;
        }
    } else if (Input_IsUpPressed(0) != 0 && ((LifeItemFocus *)self)->zone == 3) {
        s32 v = ((s32 (*)(u8 *, u32))LifeItemActions_FindAbove)(((u8 *)((LifeItemFocus *)self)->unk1C), (u8)((LifeItemFocus *)self)->unk44);
        if ((u8)v == LifeItemFocus_GetIndex(self)) ret = 1;
        else LifeItemFocus_SetIndex(self, (u8)v);
    } else if (Input_IsDownPressed(0) != 0 && ((LifeItemFocus *)self)->zone == 3) {
        s32 v = ((s32 (*)(u8 *, u32))LifeItemActions_FindBelow)(((u8 *)((LifeItemFocus *)self)->unk1C), (u8)((LifeItemFocus *)self)->unk44);
        if ((u8)v == LifeItemFocus_GetIndex(self)) ret = 1;
        else LifeItemFocus_SetIndex(self, (u8)v);
    }
    return ret;
}

/* Tells in which row of the house the cursor is. */
u16 LifeItemFocus_GetRow(u8 *arg0) {
    u16 q = ((LifeItemFocus *)arg0)->unk44 / 6;
    return q + 1;
}

/* Passes the cursor to the row below in the house. */
u16 LifeItemFocus_GoRowDown(u8 *arg0) {
    s32 a = LifeHomeItems_CountRows(((void *)((LifeItemFocus *)arg0)->unk18));
    u16 n;
    u16 b = LifeItemFocus_GetRow(arg0);
    if (b == a) {
        return 0;
    }
    n = ((LifeItemFocus *)arg0)->unk44 + 6;
    if (n >= *(u32 *)(((u8 *)((LifeItemFocus *)arg0)->unk18) + 0x1D0)) {
        n = *(u32 *)(((u8 *)((LifeItemFocus *)arg0)->unk18) + 0x1D0) - 1;
        ((LifeItemFocus *)arg0)->unk0 |= 2;
    }
    LifeItemFocus_SetIndex(arg0, n);
    return n / 6;
}

/* Passes the cursor to the row above, or to the first ones. */
u16 LifeItemFocus_GoRowUp(u8 *arg0, int arg1) {
    u8 x = 1;
    s32 m;
    u16 v;
    if (arg1 == 1) {
        x = LifeItemFocus_GetRow(arg0) - 1;
    }
    if (((LifeItemFocus *)arg0)->unk44 + 1 <= 6) {
        return LifeHomeItems_CountRows(((void *)((LifeItemFocus *)arg0)->unk18));
    }
    m = x * 6;
    v = ((LifeItemFocus *)arg0)->unk44 - m;
    LifeItemFocus_SetIndex(arg0, v);
    return v / m;
}

#pragma cplusplus on
/* Slides the things of the house to show rows above. */
extern "C" void LifeItemFocus_SlideUp(u8 *arg0, int arg1) {
    u8 x = 1;
    u16 n;
    if (arg1 == 1) {
        x = LifeItemFocus_GetRow(arg0) - 2;
    }
    ((VSub431808 *)(((LifeItemFocus *)arg0)->lifeItemsMenu80.season.menu.screen.base.task.unk4 + 28))->vf28();
    ((VSub431808 *)(arg0 + OFFSET_OF(LifeItemFocus, lifeItemsMenu80.season.menu.screen.base.task.unk4[28])))->vf10(8, 0.0f, (s32)(arg0[0x124] * x));
    ((VSub431808 *)(arg0 + OFFSET_OF(LifeItemFocus, lifeItemsMenu80.season.menu.screen.base.task.unk4[28])))->vf18(*(s32 *)((u8 *)&((LifeItemFocus *)arg0)->unk18) + 0xF0);
    n = LifeItemFocus_GoRowUp(arg0, arg1);
    if (n != LifeHomeItems_CountRows(((void *)((LifeItemFocus *)arg0)->unk18))) {
        ScrollBar_SetPosition(*(void **)(((u8 *)((LifeItemFocus *)arg0)->unk18) + 0xC), n, 0);
        ((LifeItemFocus *)arg0)->unk0 |= 1;
    }
}

/* Slides the things of the house one row down. */
extern "C" void LifeItemFocus_SlideDown(u8 *arg0) {
    u16 n;
    ((VSub431808 *)(((LifeItemFocus *)arg0)->lifeItemsMenu80.season.menu.screen.base.task.unk4 + 28))->vf28();
    ((VSub431808 *)(arg0 + OFFSET_OF(LifeItemFocus, lifeItemsMenu80.season.menu.screen.base.task.unk4[28])))->vf10(8, 0.0f, -(s32)arg0[0x124]);
    ((VSub431808 *)(arg0 + OFFSET_OF(LifeItemFocus, lifeItemsMenu80.season.menu.screen.base.task.unk4[28])))->vf18(*(s32 *)((u8 *)&((LifeItemFocus *)arg0)->unk18) + 0xF0);
    n = LifeItemFocus_GoRowDown(arg0);
    if (n != 0) {
        ScrollBar_SetPosition(*(void **)(((u8 *)((LifeItemFocus *)arg0)->unk18) + 0xC), n, 0);
        ((LifeItemFocus *)arg0)->unk0 |= 1;
    }
}
#pragma cplusplus reset

void LifeItemFocus_MarkChosen(u8 *arg0, void *arg1);

#pragma cplusplus on
/* Runs one frame of the slide of the things of the house. */
extern "C" void LifeItemFocus_UpdateSlide(u8 *arg0) {
    ((Obj427380 *)(((LifeItemFocus *)arg0)->lifeItemsMenu80.season.menu.screen.base.task.unk4 + 28))->vf1C();
}
#pragma cplusplus reset

/* Tells whether the place under the cursor is empty. */
void LifeItemFocus_IsSlotEmpty(u8 *arg0) {
    u8 *base = *(u8 **)(arg0 + OFFSET_OF(LifeItemFocus, unk28) + ((LifeItemFocus *)arg0)->zone * 4);
    LifeItemSlot_IsEmpty((s32 *)(base + ((LifeItemFocus *)arg0)->unk44 * 0x30));
}

/* Marks the chosen item and takes the cursor to the actions. */
void LifeItemFocus_GoToActions(void *arg0) {
    LifeItemFocus_MarkChosen(arg0, Pane_GetPos(((LifeItemFocus *)arg0)->lifeItemsMenu4));
    LifeItemFocus_GoToZone(arg0, 3);
}

extern void LifeHomeItems_SetEnabled(void *, s32, s32);
extern void LifeItemFocus_ReturnToHomePlace(void *, s32);

#pragma opt_common_subs off
/* Marks the empty place and takes the cursor to the things of the house that fit there. */
void LifeItemFocus_GoToHomeToFill(u8 *arg0) {
    s32 v = 0;
    if (((LifeItemFocus *)arg0)->zone == 0) {
        v = *(s32 *)(*(u8 **)((u8 *)&((LifeItemFocus *)arg0)->unk10) + ((LifeItemFocus *)arg0)->unk44 * 4 + 0xF0);
    }
    {
        LifeHomeItems_SetEnabled(((void *)((LifeItemFocus *)arg0)->unk18), 1, v);
        LifeHomeItems_RefreshShades(((void *)((LifeItemFocus *)arg0)->unk18));
        LifeHomeItems_CalcActions(((void *)((LifeItemFocus *)arg0)->unk18), 1, v);
        LifeItemFocus_MarkChosen(arg0, Pane_GetPos(((LifeItemFocus *)arg0)->lifeItemsMenu4));
        if (((LifeItemFocus *)arg0)->unk4A == 0) {
            LifeItemFocus_GoToZone(arg0, 2);
        } else {
            LifeItemFocus_ReturnToHomePlace(arg0, 0);
        }
        LifeItemFocus_ShowActions(arg0);
        LifeItemActions_Refresh(((LifeItemFocus *)arg0)->unk1C);
    }
}
#pragma opt_common_subs reset

#pragma cplusplus on
/* Leaves a mark on the chosen item while it is handled. */
extern "C" void LifeItemFocus_MarkChosen(u8 *arg0, void *arg1) {
    ((LifeItemFocus *)arg0)->chosenZone = ((LifeItemFocus *)arg0)->zone;
    ((LifeItemFocus *)arg0)->chosenIndex = ((LifeItemFocus *)arg0)->unk44;
    (((Obj425D84 *)((LifeItemFocus *)arg0)->lifeItemsMenuC))->vf10(1);
    Pane_SetPos(((LifeItemFocus *)arg0)->lifeItemsMenuC, arg1);
}
#pragma cplusplus reset
u16 LifeItemFocus_GetAction(void *);

/* Tells which action is chosen. */
u16 LifeItemFocus_GetAction(void *arg0) {
    return ((LifeItemFocus *)arg0)->unk44;
}

/* Gives the place under the cursor. */
void *LifeItemFocus_GetSlot(void *arg0) {
    u8 *p = (u8 *)arg0;
    return *(u8 **)(p + OFFSET_OF(LifeItemFocus, unk28) + ((LifeItemFocus *)p)->zone * 4) + ((LifeItemFocus *)p)->unk44 * 0x30;
}

/* Gives the place of the item being handled. */
void *LifeItemFocus_GetChosenSlot(void *arg0) {
    u8 *p = (u8 *)arg0;
    return *(u8 **)(p + OFFSET_OF(LifeItemFocus, unk28) + ((LifeItemFocus *)p)->chosenZone * 4) + ((LifeItemFocus *)p)->chosenIndex * 0x30;
}

/* Moves the cursor when the thing under it is gone. */
void LifeItemFocus_FixAfterRemoval(void * obj_) {
    void LifeItemFocus_MoveVertically(void *arg0, s32 arg1);
    void LifeItemFocus_MoveSideways(void *arg0, s32 arg1);
    u8 * obj = (u8 *)obj_;
    s32 n = (u16)*(s32 *)(((u8 *)((LifeItemFocus *)obj)->unk18) + 0x1D0);
    if (((LifeItemFocus *)obj)->zone == 2) {
        if (n == 0 || ((LifeItemFocus *)obj)->unk44 >= (u32)n || n % 6 == 0) {
            if (((LifeItemFocus *)obj)->unk44 == (u32)n) {
                if (((LifeItemFocus *)obj)->unk44 % 6 == 0) {
                    if (LifeItemFocus_GetRow(obj) <= 2) {
                        LifeItemFocus_MoveVertically(obj, 1);
                    } else {
                        LifeItemFocus_SlideUp(obj, 0);
                    }
                } else {
                    LifeItemFocus_MoveSideways(obj, 2);
                }
            } else if (LifeItemFocus_IsOnSecondRow(obj) == 0) {
                if (n - ((LifeItemFocus *)obj)->unk44 <= 6 && n % 6 == 0) {
                    LifeItemFocus_SlideUp(obj, 0);
                }
            }
        }
    }
}

extern s32 LifeItemFocus_CalcSideMove(u8 *, s32);
extern s32 LifeItemFocus_CalcVerticalMove(u8 *, s32);
extern void LifeItemFocus_Refresh(void *, s32, s32);

/* Moves the cursor to the left or right and sounds. */
void LifeItemFocus_MoveSideways(void *arg0, s32 arg1) {
    s32 flags = LifeItemFocus_CalcSideMove(arg0, arg1);
    if (arg1 == 0 && (flags & 2)) {
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    }
    if (flags & 1) {
        LifeItemFocus_Refresh(arg0, 0, 0);
    }
}

/* Moves the cursor up or down and sounds, with another sound for a long slide. */
void LifeItemFocus_MoveVertically(void *arg0, s32 arg1) {
    s32 flags = LifeItemFocus_CalcVerticalMove((u8 *)arg0, arg1);
    if (arg1 == 0) {
        if (flags & 2) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        } else if (flags & 4) {
            Sound_PlayEffect(Engine_GetSound(), 0x100E);
        }
    }
    if (flags & 1) {
        LifeItemFocus_Refresh(arg0, 0, 0);
    }
}

/* Gives the number of the place under the cursor among what he wears and carries. */
u16 LifeItemFocus_GetEquipIndex(void *arg0) {
    s32 add = 0;
    if (((LifeItemFocus *)arg0)->zone == 1) {
        add = 5;
    }
    return add + ((LifeItemFocus *)arg0)->unk44;
}

/* Gives the number of the place being handled among what he wears and carries. */
u16 LifeItemFocus_GetChosenEquipIndex(void *arg0) {
    s32 add = 0;
    if (((LifeItemFocus *)arg0)->chosenZone == 1) {
        add = 5;
    }
    return add + ((LifeItemFocus *)arg0)->chosenIndex;
}
#pragma cplusplus on
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) V431D3C;
extern "C" s32 LifeItemFocus_IsOnSecondRow(void *);
extern "C" u16 LifeItemFocus_GetRow(u8 *);
extern "C" void LifeItemsMenu_ReadPlaces(void *, s32, s32);

/* Remembers the first thing seen of the house, to go back there. */
extern "C" void LifeItemFocus_KeepHomePlace(u8 *self, u16 *out, void *pos) {
    V431D3C b, a, v;
    u16 idx;
    Math_CopyPoint(&v, Pane_GetPos(((LifeItemFocus *)self)->lifeItemsMenu4));
    if (!LifeItemFocus_IsOnSecondRow(self)) {
        if (((LifeItemFocus *)self)->unk44 < 6) {
            *out = 0;
            return;
        }
        idx = (LifeItemFocus_GetRow(self) - 1) * 6;
        v.x -= (f32)((((LifeItemFocus *)self)->unk44 - idx) * 46);
    } else {
        idx = (LifeItemFocus_GetRow(self) - 2) * 6;
        Math_ClearVec4(&a);
        Math_ClearVec4(&b);
        LifeItemsMenu_ReadPlaces(&a, 2, 0x18);
        v.y -= b.y - a.y;
        v.x -= (f32)((((LifeItemFocus *)self)->unk44 % 6) * 46);
    }
    *out = idx;
    Math_CopyVec4_F118(pos, &v);
}
#pragma cplusplus reset

/* Goes back to the row of the house that was seen before. */
void LifeItemFocus_ReturnToHomePlace(void *arg0, s32 arg1) {
    f32 pos[2] __attribute__((aligned(16)));
    u16 v = ((LifeItemFocus *)arg0)->unk4A + arg1;
    ((LifeItemFocus *)arg0)->unk4A = 0;
    Math_CopyPoint(pos, ((LifeItemFocus *)arg0)->obj60);
    pos[0] += (f32)(arg1 * 0x2E);
    ((LifeItemFocus *)arg0)->unk48 = ((LifeItemFocus *)arg0)->unk44;
    LifeItemFocus_SetIndex(arg0, v);
    LifeItemFocus_SetZone(arg0, 2);
    LifeItemFocus_PlaceCursor(arg0, 0, pos);
}

extern void LifeItemActions_Refresh(void *);

/* Ends the slide and shows the actions of the item under the cursor. */
void LifeItemFocus_EndSlide(u8 *arg0) {
    ((LifeItemFocus *)arg0)->unk0 &= 0xFE;
    LifeItemFocus_ShowActions(arg0);
    LifeItemActions_Refresh(((LifeItemFocus *)arg0)->unk1C);
}

extern s32 Input_IsRightPressed(s32);
extern s32 Input_IsLeftPressed(s32);

/* Puts the cursor on the first row after going back to the start. */
void LifeItemFocus_PlaceAfterSlide(Flag0 *arg0) {
    LifeItemFocus_PlaceOnRow(arg0, 0);
    arg0->b4 = 0;
}

/* Tells whether moving sideways has somewhere to go in a short row. */
s32 LifeItemFocus_CanGoRound(u8 *arg0, u32 arg1, u32 arg2) {
    if ((s32)(arg2 - arg1) >= 2) {
        return 1;
    }
    if ((Input_IsLeftPressed(0) != 0 && ((LifeItemFocus *)arg0)->unk44 == arg1) ||
        (Input_IsRightPressed(0) != 0 && ((LifeItemFocus *)arg0)->unk44 == arg2)) {
        return 0;
    }
    return 1;
}

/* From the last thing of a short row, goes to the row above. */
s32 LifeItemFocus_GoToFullRow(u8 *arg0) {
    extern s32 Input_IsRightPressed(s32);
    extern s32 LifeItemFocus_IsOnSecondRow(void *);
    extern void LifeItemFocus_SetIndex(void *, u16);
    extern void LifeItemFocus_PlaceOnRow(void *, s32);
    if (Input_IsRightPressed(0) == 0 || *(u16 *)((u8 *)((LifeItemFocus *)arg0) + OFFSET_OF(LifeItemFocus, unk44)) != *(u32 *)(((u8 *)((LifeItemFocus *)arg0)->unk18) + 0x1D0) - 1 || LifeItemFocus_IsOnSecondRow(arg0) == 0) {
        return 1;
    }
    LifeItemFocus_SetIndex(arg0, ((LifeItemFocus *)arg0)->unk44 - 5);
    LifeItemFocus_PlaceOnRow(arg0, 0);
    return 0;
}

/* Lets fill an empty place only when there are things at home. */
void LifeItemFocus_UpdateFillHint(void *arg0) {
    extern s32 LifeItemSlot_CanBeFilled(Flag24 *arg0);
    extern void LifeItemSlot_SetCanBeFilled(Flag24 *arg0, s32 arg1);
    void *p = LifeItemFocus_GetSlot(arg0);
    if (LifeItemSlot_IsEmpty(p) != 0 && *(s32 *)(((u8 *)((LifeItemFocus *)arg0)->unk18) + 0x1D0) != 0 && LifeItemSlot_CanBeFilled(p) == 0) {
        LifeItemSlot_SetCanBeFilled(p, 1);
    } else if (LifeItemSlot_IsEmpty(p) != 0 && *(s32 *)(((u8 *)((LifeItemFocus *)arg0)->unk18) + 0x1D0) == 0 && LifeItemSlot_CanBeFilled(p) != 0) {
        LifeItemSlot_SetCanBeFilled(p, 0);
    }
}

extern s32 LifeItemFocus_IsOnSecondRow(void *);
extern void LifeItemFocus_SetIndex(void *, u16);
extern void LifeItemFocus_PlaceOnRow(void *, s32);
s32 LifeItemSlot_CanBeFilled(Flag24 *arg0);
void LifeItemSlot_SetCanBeFilled(Flag24 *arg0, s32 arg1);

/* Tells whether an empty place can be filled. */
s32 LifeItemSlot_CanBeFilled(Flag24 *arg0) {
    return arg0->flag;
}

/* Says whether an empty place can be filled. */
void LifeItemSlot_SetCanBeFilled(Flag24 *arg0, s32 arg1) {
    if (arg1 != 0) {
        arg0->flag = 1;
    } else {
        arg0->flag = 0;
    }
}

/* Joins the cursor with the text box. */
void LifeItemTextLink_Init(void *arg0, s32 arg1) {
    *(s32 *)&((LifeItemTextLink *)arg0)->unk0 = arg1;
    ((LifeItemTextLink *)arg0)->isShown = 1;
}

/* Shows or hides the text box of the items. */
void LifeItemTextLink_Show(void *arg0, u8 arg1) {
    LifeTextFrame_ShowLine(((LifeItemTextLink *)arg0)->unk0, (s32)arg1, 0);
    ((LifeItemTextLink *)arg0)->isShown = arg1;
}

/* Tells whether the text box of the items is shown. */
u8 LifeItemTextLink_IsShown(void *arg0) {
    return ((LifeItemTextLink *)arg0)->isShown;
}

extern s32 Input_IsUpPressed(s32);
extern s32 Input_IsDownPressed(s32);

#pragma cplusplus on
void *lbl_1_data_1359E0[60] = {
    0, 0, (void *)LifeItemsMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)LifeItemsMenu_Release, (void *)LifeItemsMenu_Init, (void *)SeasonScreen_AreFilesReady,
    (void *)LifeItemsMenu_RequestFiles, (void *)Screen_WaitFiles, (void *)Screen_StartBuild,
    (void *)LifeItemsMenu_BuildStep, (void *)Screen_UpdateEnter, (void *)LifeItemsMenu_Update,
    (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState, (void *)Screen_UpdateSheet,
    (void *)Screen_EndSheet, (void *)SeasonScreen_UpdateHelpOverlay, (void *)Screen_UpdateHide, (void *)fn_1_230DD0,
    (void *)Screen_UpdateReturn, (void *)SeasonScreen_FinishPictureBuild, (void *)MenuScreen_OpenSheet,
    (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers,
    (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)fn_1_14348,
    (void *)fn_1_14344, (void *)SeasonScreen_Refresh, (void *)Screen_StartSlideIn, (void *)fn_1_14340,
    (void *)fn_1_1433C, (void *)Screen_IsEnterOver, (void *)fn_1_17308, (void *)fn_1_14338, (void *)fn_1_14334,
    (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver, (void *)fn_1_14328,
    (void *)Screen_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene,
    (void *)fn_1_1431C, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts,
    (void *)SeasonScreen_UpdateSceneAudio, (void *)fn_1_34748, (void *)SeasonScreen_BuildSceneHelp,
    (void *)SeasonScreen_HasSceneHelpMode, (void *)SeasonScreen_GetSceneHelpMode
};

extern void Screen_EndSheet(void *);
extern void Screen_ForgetChild(void *, void *);
extern void Screen_GoToNextScene(void *);
extern void Screen_Resume(void *);
extern void Screen_RunState(void *);
extern void Screen_Suspend(void *);
extern void Screen_UpdateReturn(void *);
extern void Screen_UpdateSheet(void *);
extern void Screen_WaitFiles(void *);
extern void SeasonScreen_UpdateHelpOverlay(void *);
#pragma cplusplus reset
#pragma dont_inline reset
#pragma use_lmw_stmw reset
