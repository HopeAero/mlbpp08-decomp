/* PlayerEditor, EditNameMenu and EditSession. Code from 0x4FC760 to 0x4FF6E8 of ovl_main. */
#include "common.h"
#include "game/roster/offset_of.h"
#include "game/roster/block_list.h"
#include "game/edit/q4_e5140_data.h"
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
#include "game/match/cpu_sub.h"
#include "engine/gfx/random.h"
#include "game/arrange/batting_order_menu.h"
#include "game/arrange/home_stadium_menu.h"
#include "game/arrange/player_pick_menu.h"
#include "game/edit/look_preview.h"
#include "game/menu/display_style_menu.h"
#include "game/menu/keyboard.h"
#include "game/menu/keyboard_screen.h"
#include "game/menu/name_keyboard.h"
#include "game/menu/shop_item_rows.h"
#include "game/mii/mii.h"
#include "game/model/model.h"
#include "game/practice/batting_practice_mode.h"
#include "game/roster/player_card.h"
#include "game/roster/player_code.h"
#include "game/roster/player_pack.h"
#include "game/roster/player_sheet.h"
#include "game/sound/commentary_queue.h"
#include "game/ui/number_text.h"
#include "game/ui/stretch_frame.h"
#include "engine/2d/picture_group.h"
#include "engine/gfx/file_loader.h"
#include "game/match/at_bat/broken_bat.h"
#include "engine/file/file_data.h"
#include "game/edit/looks_editor.h"
#include "game/roster/player_table.h"
#include "game/ui/panel.h"

/* Player Editor: 0xC6A0 bytes. */
typedef struct PlayerEditor {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 pad4[0x293C];
    /* 2940 */ u8 obj2940[0x1C0];
    /* 2B00 */ u8 obj2B00[0xC00];
    /* 3700 */ u8 obj3700[0xA00];
    /* 4100 */ u8 obj4100[0x500];
    /* 4600 */ u8 obj4600[0x300];
    /* 4900 */ u8 obj4900[0x500];
    /* 4E00 */ u8 obj4E00[0x100];
    /* 4F00 */ u8 obj4F00[0x700];
    /* 5600 */ u8 obj5600[0x400];
    /* 5A00 */ void *unk5A00;
    /* 5A04 */ void *unk5A04;
    /* 5A08 */ void *unk5A08;
    /* 5A0C */ void *unk5A0C;
    /* 5A10 */ void *unk5A10;
    /* 5A14 */ void *unk5A14;
    /* 5A18 */ void *positionBadge;
    /* 5A1C */ void *numberText;
    /* 5A20 */ void *cursorFrame;
    /* 5A24 */ u8 obj5A24[0x1C];
    /* 5A40 */ u8 obj5A40[0x6AC0];
    /* C500 */ void *unkC500;
    u8 padC504[0x120];
    /* C624 */ f32 unkC624;
    u8 padC628[0x28];
    /* C650 */ s32 unkC650;
    /* C654 */ s32 unkC654;
    /* C658 */ s32 unkC658;
    /* C65C */ s32 unkC65C;
    u8 padC660[0x20];
    /* C680 */ s32 unkC680;
    /* C684 */ s32 unkC684;
    /* C688 */ s32 unkC688;
    /* C68C */ s32 unkC68C;
    /* C690 */ u8 *unkC690;
    /* C694 */ u8 unkC694;
    /* C695 */ u8 unkC695;
    /* C696 */ u8 unkC696;
    /* C697 */ u8 unkC697;
    /* C698 */ u8 unkC698;
    /* C699 */ u8 unkC699;
    /* C69A */ u8 unkC69A;
    /* C69B */ u8 unkC69B;
    /* C69C */ u8 unkC69C;
    /* C69D */ u8 unkC69D;
    /* C69E */ u8 padC69E[0x2];
} PlayerEditor;

#pragma cplusplus on
extern "C" {
void SlideGroup_StartAll(void *, s32, s32, s32, s32);
}
#pragma cplusplus reset
static inline int Q4E4CFC_AtEnd(const Q4E4CFC_It *it, u8 *cont, u32 size) {
    return it->cont == cont && it->idx == size;
}
static inline u16 *Q4E4CFC_At(const Q4E4CFC_It *it) {
    u32 k;
    u8 *node;
    u32 off;
    u32 blk;
    blk = it->idx / 200;
    off = it->idx % 200;
    node = it->cont + 0x10;
    for (k = 0; k < blk; k++) node = (u8 *)((ListBlock *)node)->next;
    return (u16 *)(node + OFFSET_OF(ListBlock, items)) + off;
}
static inline u16 Q4E5140_At(u8 *self, u32 i) {
    u32 blk = i / 200;
    u32 off = i % 200;
    u8 *node = ((Q4E5140 *)self)->obj14;
    u32 k;
    for (k = 0; k < blk; k++) node = (u8 *)((ListBlock *)node)->next;
    return *(u16 *)(node + OFFSET_OF(ListBlock, items) + off * 2);
}
extern void *memset(void *, int, u32);
extern void *PlayerTable_GetById(u16);
extern void Player_Unpack(void *, void *);
extern void ScreenBase_UpdateDone(void *);
extern void Screen_UpdateLeave(void *);
extern void LookPreview_Update(void *);
void *Player_GetFirstName(void *);
void EditNameMenu_FillMissing(void *);
typedef struct S4FF0A8_14 { u8 b[0x14]; } S4FF0A8_14;
typedef struct S4FF0A8_1C { u8 b[0x1c]; } S4FF0A8_1C;
void EditNameMenu_PickRealPlayer(void *, void *);
extern void __destroy_arr(void *, void *, s32, s32);
extern void *PictureGroup_New(void *);
extern void PictureGroup_SetParent(void *, void *);
extern s32 PictureGroup_Show(void *, s32, void *);

typedef struct Obj507160 {
    u8 pad0[0x38];
    void *root, *group, *unk40;
    void *layers[12];
    void *entries[39];
    void *unk110;
    u8 pad114[0xC];
    void *items[30];
    void *unk198;
    u8 unk19C[0x94];
    void *unk230;
    u8 pad234[8];
    void *unk23C;
    u8 pad240[0x2C];
    s32 count;
} Obj507160;

static inline void initItem507160(Obj507160 *self, void **item, s32 id, u32 offset, s32 flag) {
    *item = PictureGroup_New(self);
    PictureGroup_SetParent(*item, self->layers[2]);
    PictureGroup_Load(*item, id, offset);
    PictureGroup_SetRoot(*item, 0);
    PictureGroup_Show(*item, flag, 0);
}

static inline void initLayer507160(void **slot, void **parent) {
    void *p = Memory_New(0xE0);
    if (p != 0) {
        *slot = Pane_Create(p);
        Screen_AttachNode(*slot, *parent);
    }
}
extern void *SlideGroup_Create(void *);
void **EditNameMenu_Create(void **);
extern void *PlayerEditor_Create(void *);
extern u32 ShopItem_GetPitchingForm(s32);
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

#pragma dont_inline on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma dont_inline reset

#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma dont_inline reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

void *memset(void *, int, unsigned long);

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

extern void *memset(void *, int, u32);

extern void *memset(void *, int, u32);

#pragma dont_inline on

#pragma dont_inline reset

extern void *memset(void *, int, u32);

extern void *memcpy(void *, const void *, unsigned long);
extern void *memset(void *, int, unsigned long);

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

#pragma cplusplus reset

/* The two sides' 40-entry tables in the state at gMatch, and the entry in use. */

#pragma dont_inline on

#pragma dont_inline reset

#pragma function_align 4

#pragma cplusplus on
#pragma function_align reset
#pragma inline_depth (8)

#pragma cplusplus reset
#pragma function_align 4
#pragma inline_depth (smart)

#pragma function_align reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

static inline u16 H4E47E4(u8 *self, u32 i) { u32 k; u8 *node; u32 off; u32 blk; blk = i / 200; off = i % 200; node = self + 0x14; for (k = 0; k < blk; k++) node = (u8 *)((ListBlock *)node)->next; return *(u16 *)(node + OFFSET_OF(ListBlock, items) + off * 2); }
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on

#pragma cplusplus off
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma optimize_for_size on

#pragma use_lmw_stmw on
#pragma optimize_for_size off
#pragma dont_inline on

#pragma dont_inline reset
#pragma optimize_for_size reset
#pragma use_lmw_stmw reset

#pragma optimize_for_size reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

extern u8 gCardStates[];

extern u8 gCardStates[];

#pragma cplusplus reset

#pragma cplusplus on

extern "C" void *memcpy(void *, const void *, unsigned long);
#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_propagation off

#pragma opt_propagation reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

extern u8 gCardStates[1232];

#pragma optimize_for_size on

#pragma optimize_for_size reset

static inline u8 *fn_1_4E9894_at(s32 x, s32 y) {
    if (y >= 1 && y <= 30 && (u32)x <= 0x28) {
        return gCardStates + (y - 1) * 41 + x;
    }
    return 0;
}

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma cplusplus on

#pragma use_lmw_stmw on

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma use_lmw_stmw reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
/* How AlbumCard_PlaceNumber shows one number: where it goes and, when it has a format, how to print it as a fraction. */
typedef struct NumberLayout4EA854 {
    s32 kind;
    s32 digits;
    s32 positionId;
    void *format;
    u8 decimals;
} NumberLayout4EA854;

#pragma cplusplus on

#pragma use_lmw_stmw on
#pragma optimize_for_size off
#pragma dont_inline on

#pragma dont_inline reset
#pragma optimize_for_size reset
#pragma use_lmw_stmw reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
#pragma inline_depth (8)

#pragma cplusplus reset
#pragma inline_depth (smart)

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_propagation off

#pragma opt_propagation reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma dont_inline off
#pragma optimize_for_size on
#pragma opt_common_subs off
#pragma use_lmw_stmw on
#pragma cplusplus on
static inline void SafeDelete502128(VObj502128 *&p) {
    if (p != 0) {
        delete p;
        p = 0;
    }
}

#pragma cplusplus reset
#pragma use_lmw_stmw reset
#pragma optimize_for_size reset
#pragma opt_common_subs reset
#pragma dont_inline reset

#pragma function_align 4
#define F47(o) ((s32)Player_GetMainPosition((o) + 0x7B98))

#pragma function_align reset
#pragma function_align 4

#pragma function_align reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma opt_lifetimes off
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma opt_lifetimes reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

extern void *Player_Copy(void *, void *);

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

/* Creates the player editor. */
void *PlayerEditor_New(void *arg0) {
    void *p = Memory_New(0x10000 - 0x3960);
    if (p != 0) {
        p = PlayerEditor_Create(p);
    }
    if (p == 0) {
        return 0;
    }
    Task_Start(p, arg0, -1);
    return p;
}

extern void *lbl_1_data_142F8C[];
extern void *LookPreview_Create(void *);
/* Prepares the player editor and marks the player as edited if he differs from the original. */
void *PlayerEditor_Create(void *arg0) {
    u8 *self = arg0;
    u8 value;
    MenuScreen_Create(self);
    ((PlayerEditor *)self)->vtable = ((u8 *)lbl_1_data_142F8C);
    __construct_array(((PlayerEditor *)self)->obj2940, (void *)Pane_Create, (void *)Pane_Destroy, 0xE0, 2);
    __construct_array(((PlayerEditor *)self)->obj2B00, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 0xC);
    __construct_array(((PlayerEditor *)self)->obj3700, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 0xA);
    __construct_array(((PlayerEditor *)self)->obj4100, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 5);
    __construct_array(((PlayerEditor *)self)->obj4600, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 3);
    __construct_array(((PlayerEditor *)self)->obj4900, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 0xD);
    __construct_array(((PlayerEditor *)self)->obj5600, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 4);
    *(s32 *)((u8 *)&((PlayerEditor *)self)->unk5A00) = 0;
    *(s32 *)((u8 *)&((PlayerEditor *)self)->unk5A04) = 0;
    *(s32 *)((u8 *)&((PlayerEditor *)self)->unk5A08) = 0;
    *(s32 *)((u8 *)&((PlayerEditor *)self)->unk5A0C) = 0;
    *(s32 *)((u8 *)&((PlayerEditor *)self)->unk5A10) = 0;
    *(s32 *)((u8 *)&((PlayerEditor *)self)->unk5A14) = 0;
    *(s32 *)((u8 *)&((PlayerEditor *)self)->positionBadge) = 0;
    *(s32 *)((u8 *)&((PlayerEditor *)self)->numberText) = 0;
    *(s32 *)((u8 *)&((PlayerEditor *)self)->cursorFrame) = 0;
    SlideGroup_Create(((PlayerEditor *)self)->obj5A24);
    LookPreview_Create(((PlayerEditor *)self)->obj5A40);
    ((PlayerEditor *)self)->unkC650 = 0;
    ((PlayerEditor *)self)->unkC654 = 0;
    ((PlayerEditor *)self)->unkC658 = 0;
    ((PlayerEditor *)self)->unkC65C = 0;
    ((PlayerEditor *)self)->unkC680 = 0;
    ((PlayerEditor *)self)->unkC684 = 0;
    ((PlayerEditor *)self)->unkC688 = 0;
    ((PlayerEditor *)self)->unkC68C = 0;
    ((PlayerEditor *)self)->unkC694 = 0;
    ((PlayerEditor *)self)->unkC695 = 0;
    ((PlayerEditor *)self)->unkC696 = 0;
    ((PlayerEditor *)self)->unkC697 = 0;
    ((PlayerEditor *)self)->unkC698 = 0;
    ((PlayerEditor *)self)->unkC699 = 0;
    ((PlayerEditor *)self)->unkC69A = 0;
    ((PlayerEditor *)self)->unkC69B = 0;
    ((PlayerEditor *)self)->unkC69C = 0;
    ((PlayerEditor *)self)->unkC69D = 0;
    value = EditSession_IsEdited(EditSession_Get());
    fn_1_779F4(&((EditSession *)EditSession_Get())->player, value);
    return self;
}

extern void LookPreview_SetFace(void *, s32);
extern void Model_SetGlasses(void *, s32);
extern void Model_SetGloveColor(void *, s32);
extern void Model_SetAccessory1(void *, s32);
extern void Model_SetAccessory2(void *, s32);
extern u16 Player_GetUniformNumber(void *);
extern void LookPreview_SetHeldBat(void *, u8);
extern void Model_SetSkinColor(void *, s32);
extern void PositionBadge_SetPosition(void *, u8);
extern s32 Input_IsDataPressed(void *);
extern void PlayerSheet_ShowPlayer(void *, void *);
extern void CursorFrame_SetSize(void *, f32, f32);
extern s32 Roster_GetTeamSlot(u8, s32);
extern s32 PlayerEditor_HasPitchingForms(void *, s32);
#pragma cplusplus on
struct V4FDA4CPreview {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44(void *);
};
#pragma cplusplus reset
#pragma cplusplus on
struct D4FC978 { virtual ~D4FC978(); };
extern "C" void *lbl_1_data_142F8C[];
/* Destroys the player editor. */
extern "C" u8 *PlayerEditor_Destroy(u8 *self, s32 flag) {
    if (self != 0) {
        ((u8 *)((PlayerEditor *)self)->vtable) = ((u8 *)lbl_1_data_142F8C);
        SlideGroup_Reset(((PlayerEditor *)self)->obj5A24);
        if (((D4FC978 *)((PlayerEditor *)self)->cursorFrame) != 0) {
            delete ((D4FC978 *)((PlayerEditor *)self)->cursorFrame);
            *(D4FC978 **)((u8 *)&((PlayerEditor *)self)->cursorFrame) = 0;
        }
        if (((D4FC978 *)((PlayerEditor *)self)->numberText) != 0) {
            delete ((D4FC978 *)((PlayerEditor *)self)->numberText);
            *(D4FC978 **)((u8 *)&((PlayerEditor *)self)->numberText) = 0;
        }
        if (((D4FC978 *)((PlayerEditor *)self)->unk5A14) != 0) {
            delete ((D4FC978 *)((PlayerEditor *)self)->unk5A14);
            *(D4FC978 **)((u8 *)&((PlayerEditor *)self)->unk5A14) = 0;
        }
        if (((D4FC978 *)((PlayerEditor *)self)->positionBadge) != 0) {
            delete ((D4FC978 *)((PlayerEditor *)self)->positionBadge);
            *(D4FC978 **)((u8 *)&((PlayerEditor *)self)->positionBadge) = 0;
        }
        if (((D4FC978 *)((PlayerEditor *)self)->unk5A10) != 0) {
            delete ((D4FC978 *)((PlayerEditor *)self)->unk5A10);
            *(D4FC978 **)((u8 *)&((PlayerEditor *)self)->unk5A10) = 0;
        }
        if (((D4FC978 *)((PlayerEditor *)self)->unk5A0C) != 0) {
            delete ((D4FC978 *)((PlayerEditor *)self)->unk5A0C);
            *(D4FC978 **)((u8 *)&((PlayerEditor *)self)->unk5A0C) = 0;
        }
        if (((D4FC978 *)((PlayerEditor *)self)->unk5A08) != 0) {
            delete ((D4FC978 *)((PlayerEditor *)self)->unk5A08);
            *(D4FC978 **)((u8 *)&((PlayerEditor *)self)->unk5A08) = 0;
        }
        if (((D4FC978 *)((PlayerEditor *)self)->unk5A04) != 0) {
            delete ((D4FC978 *)((PlayerEditor *)self)->unk5A04);
            *(D4FC978 **)((u8 *)&((PlayerEditor *)self)->unk5A04) = 0;
        }
        if (((D4FC978 *)((PlayerEditor *)self)->unk5A00) != 0) {
            delete ((D4FC978 *)((PlayerEditor *)self)->unk5A00);
            *(D4FC978 **)((u8 *)&((PlayerEditor *)self)->unk5A00) = 0;
        }
        LookPreview_Destroy(((PlayerEditor *)self)->obj5A40, -1);
        SlideGroup_Destroy((u8 *)&((PlayerEditor *)self)->vtable + OFFSET_OF(PlayerEditor, obj5A24), -1);
        __destroy_arr(((PlayerEditor *)self)->obj5600, (void *)Picture_Destroy, 0x100, 4);
        __destroy_arr(((PlayerEditor *)self)->obj4900, (void *)Picture_Destroy, 0x100, 0xD);
        __destroy_arr(((PlayerEditor *)self)->obj4600, (void *)Picture_Destroy, 0x100, 3);
        __destroy_arr(((PlayerEditor *)self)->obj4100, (void *)Picture_Destroy, 0x100, 5);
        __destroy_arr(((PlayerEditor *)self)->obj3700, (void *)Picture_Destroy, 0x100, 0xA);
        __destroy_arr(((PlayerEditor *)self)->obj2B00, (void *)Picture_Destroy, 0x100, 0xC);
        __destroy_arr(((PlayerEditor *)self)->obj2940, (void *)Pane_Destroy, 0xE0, 2);
        MenuScreen_Destroy(self, 0);
        if (flag > 0) {
            Memory_Delete(self);
        }
    }
    return self;
}
#pragma cplusplus reset

extern void Screen_Update(void *);
extern s32 Input_IsLeftPressed(s32);
extern s32 Input_IsRightPressed(s32);
extern s32 Input_IsHeld(void *, s32);
extern s32 PitchingForm_GetKind(s32);
extern s32 PlayerEditor_HasBattingForms(void *, s32);
extern s32 PlayerEditor_FindPitchingGroup(void *, s32, u16 *);
extern s32 PlayerEditor_FindBattingGroup(void *, s32, u16 *);
/* the files the player editor needs, ended by 0 */
const s32 fileIds_4FC760[9] = { FILE_env_common, FILE_env_menu_common, FILE_env_ability_plate, FILE_env_special_ability,
    FILE_env_ability_chr, FILE_env_team_logo, FILE_env_team_logo_bg, FILE_env_player_edit_main, 0 };
/* Asks for the files of the player editor. */
void PlayerEditor_LoadFiles(void *arg0) {
    Scene_SetFiles(Scene_GetManager(), (void *)fileIds_4FC760, 1);
    Screen_SetState(arg0, 2);
}

/* Tells whether the files of the player editor are loaded. */
void PlayerEditor_AreFilesReady(void) {
    FileLoader_AreLoaded(Engine_GetFiles(), (void *)fileIds_4FC760);
}
/* message numbers of the player editor: headings, bat, glove, catcher's mitt and wristband colours, title, main list, position and form lists, labels */
s32 headingIds_4FC760[3] = { 0x4000A730, 0x4000A778, 0x4000A7C0 };
s32 batIds_4FC760[7] = { 0x400082A0, 0x400082E0, 0x40008320, 0x40008360, 0x400083A0, 0x400083E0, 0x40008420 };
s32 gloveIds_4FC760[7] = { 0x400085A0, 0x40008460, 0x400085E0, 0x40008520, 0x40008560, 0x400084E0, 0x400084A0 };
s32 mittIds_4FC760[7] = { 0x40008760, 0x40008620, 0x400087A0, 0x400086E0, 0x40008720, 0x400086A0, 0x40008660 };
s32 bandIds_4FC760[11] = { 0, 0x400087E0, 0x40008820, 0x40008860, 0x400088A0, 0x40008960, 0x400089A0, 0x400088E0, 0x40008920, 0x400089E0, 0x40008A20 };
s32 titleId_4FC760 = 0x4007EC94;
s32 menuIds_4FC760[12] = { 0x4007EE04, 0x4007EE4C, 0x4007EE94, 0x4007EEDC, 0x4007EF24, 0x4007EFB4, 0x4007EFFC, 0x4007F044, 0x4007F08C, 0x4007ED90, 0x4007ED00, 0x4007ED48 };
s32 positionIds_4FC760[5][2] = { { 0x4007F434, 0 }, { 0x4007F47C, 0 }, { 0x4007F4C4, 0x4007F50C }, { 0x4007F554, 0x4007F59C }, { 0x4007F5E4, 0x4007F62C } };
s32 formIds_4FC760[5] = { 0x4007F11C, 0x4007F164, 0x4007F1AC, 0x4007F23C, 0x4007F35C };
s32 infoTextIds_4FC760[13] = { 0x4000A62C, 0x4000A674, 0x4000A6BC, 0x4000A8EC, 0x4000A9C4, 0x4000AA30, 0x4000AA30, 0x4000A4DC, 0x4000A524, 0x4000A56C, 0x4000A5B4, 0x4007F794, 0x4007F74C };
s32 catcherTextId_4FC760 = 0x4000A958;
u8 formNumbers_4FC760[5] = { 0, 1, 2, 4, 8 };
#pragma cplusplus on
struct InfoArgs_4FC760 {
    s32 count;
    s32 *ids;
};
struct NumberLayout_4FC760 {
    s32 file;
    s16 x, y, width, height, a, b;
    s32 digits, sign, none;
};
/* the player editor screen: the list of things to change on the left, the player's card and uniform on the right */
struct PlayerEditor_4FC760 {
    u8 base[0x2940];
    u8 windows[2][0xE0];
    u8 menuTexts[12][0x100];
    u8 positionTexts[5][0x100];
    u8 positionNotes[5][0x100];
    u8 formTexts[5][0x100];
    u8 headingTexts[3][0x100];
    u8 infoTexts[13][0x100];
    u8 spareTexts[4][0x100];
    void *menu;
    void *card;
    void *plate;
    void *face;
    void *logo;
    void *name;
    void *position;
    void *number;
    void *cursor;
    u8 slide[0x1C];
    u8 uniform[0x6BE4];
    f32 angle;
    u8 padC628[0x28];
    s32 infoIds[4];
    InfoArgs_4FC760 infoArgs[4];
    s32 item;
    s32 lastItem;
    s32 itemCount;
    s32 page;
    u8 *itemTexts;
    u8 positionShown[5];
    u8 formShown[5];
};
struct Screen_4FC760 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(f32, f32); virtual void vf40(); virtual void vf44(void *);
};
struct Scene_4FC760 {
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
void *PlayerPlate_New(void *, s32);
void *NumberText_CreateWithStyle(void *, void *, s32);
void NumberText_SetAlign(void *, s32);
void LookPreview_Attach(void *, void *, void *, s32);
void LookPreview_SetClip(void *, s32, s32, s32, s32);
void LookPreview_SetCenter(void *, s32, s32);
void Picture_SetPalettes(void *, void *);
s32 PlayerEditor_HasPitchingForms(void *, s32);
s32 PlayerEditor_HasBattingForms(void *, s32);
}
#define PLAYER_4FC760 ((u8 *)EditSession_Get() + 0x24)
/* Builds the player editor screen. */
extern "C" void PlayerEditor_Build(void *arg0) {
    PlayerEditor_4FC760 *self = (PlayerEditor_4FC760 *)arg0;
    s16 *pos;
    s32 i;
    f32 lineY, step, x, y;

    if (fn_1_DA32C(Scene_GetManager()) == 0) {
        Scene_ShowBackground(Scene_GetManager());
    }
    fn_1_10C98(((Scene_4FC760 *)self)->vfD0(), 1);
    MenuScreen_Build(self);
    Screen_AddTitle(self, FILE_env_player_edit_main, titleId_4FC760);
    Screen_AddHelpItem(self, 0);
    Screen_AddHelpItem(self, 1);
    Screen_AddHelpItem(self, 3);
    Screen_AddHelpItem(self, 4);
    Screen_AttachNode(self->windows[0], (void *)Screen_GetLayer(self, 3));
    Screen_AttachNode(self->windows[1], (void *)Screen_GetLayer(self, 2));
    Pane_SetRoot(self->windows[0], 0);
    Pane_SetRoot(self->windows[1], 0);

    pos = Layout_GetPlace(FILE_env_player_edit_main, 0x40008B50);
    self->menu = Screen_CreatePanel((void *)self->windows[0], 0);
    Pane_SetRoot(self->menu, 0);
    ((Screen_4FC760 *)self->menu)->vf3C(150.0f, 319.0f);
    Pane_SetPosXY(self->menu, pos[0], pos[1]);
    SlideGroup_Add(self->slide, self->menu);

    pos = Layout_GetPlace(FILE_env_player_edit_main, 0x40008B80);
    x = pos[0] - Pane_GetX(self->menu);
    y = pos[1] - Pane_GetY(self->menu);
    step = pos[1];
    step = (f32)Layout_GetPlace(FILE_env_player_edit_main, 0x40008B84)[1] - step;
    lineY = y;
    for (i = 0; i < 9; i++) {
        Pane_SetRoot(self->menuTexts[i], 0);
        Picture_Load(self->menuTexts[i], FILE_env_player_edit_main, menuIds_4FC760[i]);
        Screen_AttachNode(self->menuTexts[i], self->menu);
        Pane_AddPosXY(self->menuTexts[i], x, lineY);
        lineY += step;
    }
    for (; i < 12; i++) {
        Pane_SetRoot(self->menuTexts[i], 0);
        Picture_Load(self->menuTexts[i], FILE_env_player_edit_main, menuIds_4FC760[i]);
        Screen_AttachNode(self->menuTexts[i], (void *)Screen_GetLayer(self, 7));
    }

    lineY = y;
    for (i = 0; i < 5; i++) {
        Screen_AttachNode(self->positionTexts[i], self->menu);
        Pane_SetRoot(self->positionTexts[i], 0);
        Picture_Load(self->positionTexts[i], FILE_env_player_edit_main, positionIds_4FC760[i][0]);
        Pane_AddPosXY(self->positionTexts[i], x, lineY);
        ((Screen_4FC760 *)self->positionTexts[i])->vf10(0);
        if (positionIds_4FC760[1][i] != 0) {
            Screen_AttachNode(self->positionNotes[i], self->menu);
            Pane_SetRoot(self->positionNotes[i], 0);
            Picture_Load(self->positionNotes[i], FILE_env_player_edit_main, positionIds_4FC760[i][1]);
            Pane_AddPosXY(self->positionNotes[i], x, lineY);
        }
        ((Screen_4FC760 *)self->positionNotes[i])->vf10(0);
        if (PlayerEditor_HasPitchingForms(self, i) != 0) {
            lineY += step;
            self->positionShown[i] = 1;
        } else {
            self->positionShown[i] = 0;
        }
    }

    for (i = 0; i < 5; i++) {
        Screen_AttachNode(self->formTexts[i], self->menu);
        Pane_SetRoot(self->formTexts[i], 0);
        Picture_Load(self->formTexts[i], FILE_env_player_edit_main, formIds_4FC760[i]);
        Pane_AddPosXY(self->formTexts[i], x, y);
        ((Screen_4FC760 *)self->formTexts[i])->vf10(0);
        if (PlayerEditor_HasBattingForms(self, i) != 0) {
            y += step;
            self->formShown[i] = 1;
        } else {
            self->formShown[i] = 0;
        }
    }

    self->cursor = CursorFrame_New(self->menu, 0);
    Pane_SetRoot(self->cursor, 0);
    CursorFrame_SetSize(self->cursor, 132.0f, 31.0f);
    Pane_SetPosXY(self->cursor, Pane_GetX(self->menuTexts[0]), Pane_GetY(self->menuTexts[0]));
    ((Screen_4FC760 *)self->cursor)->vf10(0);
    self->item = ((s32 *)EditSession_Get())[1];
    self->page = 0;
    self->itemCount = 12;
    self->itemTexts = self->menuTexts[0];

    pos = Layout_GetPlace(FILE_env_player_edit_main, 0x40008B54);
    self->card = Screen_CreatePanel((void *)self->windows[1], 0);
    Pane_SetRoot(self->card, 0);
    ((Screen_4FC760 *)self->card)->vf3C(331.0f, 345.0f);
    Pane_SetPosXY(self->card, pos[0], pos[1]);

    pos = Layout_GetPlace(FILE_env_player_edit_main, 0x40008B5C);
    self->plate = Screen_CreatePanel((void *)self->card, 1);
    Pane_SetRoot(self->plate, 0);
    ((Screen_4FC760 *)self->plate)->vf3C(308.0f, 42.0f);
    Pane_SetPosXY(self->plate, pos[0] - Pane_GetX(self->card), pos[1] - Pane_GetY(self->card));

    pos = Layout_GetPlace(FILE_env_player_edit_main, 0x40008B64);
    self->face = Screen_CreatePanel((void *)self->card, 4);
    Pane_SetRoot(self->face, 0);
    ((Screen_4FC760 *)self->face)->vf3C(78.0f, 65.0f);
    Pane_SetPosXY(self->face, pos[0] - Pane_GetX(self->card), pos[1] - Pane_GetY(self->card));

    {
        u8 team;
        pos = Layout_GetPlace(FILE_env_common, 0x40091500);
        team = Player_GetRecordTeam(PLAYER_4FC760);
        if (team == 0) {
            team = 0x99;
        }
        self->logo = TeamCell_Create(self->face, team, 2);
        Pane_SetRoot(self->logo, 0);
        Pane_SetPosXY(self->logo, pos[0], pos[1]);
    }

    pos = Layout_GetPlace(FILE_env_player_edit_main, 0x40008B78);
    self->name = PlayerPlate_New(self->card, 1);
    Pane_SetRoot(self->name, 0);
    Pane_SetPosXY(self->name, pos[0] - Pane_GetX(self->card), pos[1] - Pane_GetY(self->card));
    ((Screen_4FC760 *)self->name)->vf44(PLAYER_4FC760);

    pos = Layout_GetPlace(FILE_env_player_edit_main, 0x40008B7C);
    self->position = PositionBadge_New(self->card);
    Pane_SetRoot(self->position, 0);
    Pane_SetPosXY(self->position, pos[0] - Pane_GetX(self->card), pos[1] - Pane_GetY(self->card));
    PositionBadge_SetPosition(self->position, Player_GetMainPosition(PLAYER_4FC760));

    {
        NumberLayout_4FC760 layout;
        layout.file = FILE_env_player_edit_main;
        layout.x = 0;
        layout.y = 0;
        layout.width = 0x23;
        layout.height = 0x2F;
        layout.a = 0;
        layout.b = 0;
        layout.digits = 0x40000020;
        layout.sign = 0x40008260;
        layout.none = 0;
        pos = Layout_GetPlace(FILE_env_player_edit_main, 0x40008B68);
        self->number = NumberText_CreateWithStyle(self->card, &layout, 3);
        Pane_SetRoot(self->number, 0);
        NumberText_SetAlign(self->number, 2);
        Pane_SetPosXY(self->number, pos[0] - Pane_GetX(self->card), pos[1] - Pane_GetY(self->card));
        NumberText_SetUniformNumber(self->number, Player_GetUniformNumber(PLAYER_4FC760), 0);
    }

    for (i = 0; i < 3; i++) {
        Screen_AttachNode(self->headingTexts[i], self->card);
        Pane_SetRoot(self->headingTexts[i], 0);
        Picture_Load(self->headingTexts[i], FILE_env_player_edit_main, headingIds_4FC760[i]);
        Pane_AddPosXY(self->headingTexts[i], -Pane_GetX(self->card), -Pane_GetY(self->card));
    }

    LookPreview_Attach(self->uniform, self->card, PLAYER_4FC760, 1);
    LookPreview_SetClip(self->uniform, 187, 144, 476, 392);
    LookPreview_SetCenter(self->uniform, 296, 268);
    LookPreview_SetHeldBat(self->uniform, Player_GetBatType(PLAYER_4FC760));
    ((Screen_4FC760 *)self->uniform)->vf10(0);

    for (i = 0; i < 13; i++) {
        Screen_AttachNode(self->infoTexts[i], self->card);
        Pane_SetRoot(self->infoTexts[i], 0);
        Picture_Load(self->infoTexts[i], FILE_env_player_edit_main, infoTextIds_4FC760[i]);
        Pane_AddPosXY(self->infoTexts[i], -Pane_GetX(self->card), -Pane_GetY(self->card));
    }
    Pane_SetPosXY(self->infoTexts[3], Pane_GetX(self->infoTexts[7]), Pane_GetY(self->infoTexts[7]));
    Pane_SetPosXY(self->infoTexts[4], Pane_GetX(self->infoTexts[8]), Pane_GetY(self->infoTexts[8]));
    Pane_SetPosXY(self->infoTexts[5], Pane_GetX(self->infoTexts[9]), Pane_GetY(self->infoTexts[9]));
    Pane_SetPosXY(self->infoTexts[6], Pane_GetX(self->infoTexts[10]), Pane_GetY(self->infoTexts[10]));

    self->infoIds[0] = (s32)FileData_LoadPalette(FILE_env_player_edit_main, batIds_4FC760[Player_GetBatType(PLAYER_4FC760)]);
    self->infoArgs[0].count = 1;
    self->infoArgs[0].ids = &self->infoIds[0];
    Picture_SetPalettes(self->infoTexts[3], &self->infoArgs[0]);

    if (Player_GetMainPosition(PLAYER_4FC760) == 2) {
        Picture_Load(self->infoTexts[4], FILE_env_player_edit_main, catcherTextId_4FC760);
        Pane_SetPosXY(self->infoTexts[4], Pane_GetX(self->infoTexts[8]), Pane_GetY(self->infoTexts[8]));
        self->infoIds[1] = (s32)FileData_LoadPalette(FILE_env_player_edit_main, mittIds_4FC760[Player_GetGloveColor(PLAYER_4FC760)]);
    } else {
        self->infoIds[1] = (s32)FileData_LoadPalette(FILE_env_player_edit_main, gloveIds_4FC760[Player_GetGloveColor(PLAYER_4FC760)]);
    }
    self->infoArgs[1].count = 1;
    self->infoArgs[1].ids = &self->infoIds[1];
    Picture_SetPalettes(self->infoTexts[4], &self->infoArgs[1]);

    if (Player_GetAccessory1(PLAYER_4FC760) == 0) {
        ((Screen_4FC760 *)self->infoTexts[5])->vf10(0);
    } else {
        self->infoIds[2] = (s32)FileData_LoadPalette(FILE_env_player_edit_main, bandIds_4FC760[Player_GetAccessory1(PLAYER_4FC760)]);
        self->infoArgs[2].count = 1;
        self->infoArgs[2].ids = &self->infoIds[2];
        Picture_SetPalettes(self->infoTexts[5], &self->infoArgs[2]);
    }
    if (Player_GetAccessory2(PLAYER_4FC760) == 0) {
        ((Screen_4FC760 *)self->infoTexts[6])->vf10(0);
    } else {
        self->infoIds[3] = (s32)FileData_LoadPalette(FILE_env_player_edit_main, bandIds_4FC760[Player_GetAccessory2(PLAYER_4FC760)]);
        self->infoArgs[3].count = 1;
        self->infoArgs[3].ids = &self->infoIds[3];
        Picture_SetPalettes(self->infoTexts[6], &self->infoArgs[3]);
    }
    Screen_SetState(self, 5);
}
#pragma cplusplus reset

#pragma cplusplus on
/* Shows the figure of the player in the editor. */
extern "C" void PlayerEditor_ShowPlayer(void *arg0) {
    ((V4FDA24 *)(((PlayerEditor *)arg0)->obj5A40))->vf10(1);
}

/* Hides the figure of the player when the editor starts to leave. */
extern "C" void PlayerEditor_HidePlayer(void *arg0) {
    ((V4FDA24 *)(((PlayerEditor *)arg0)->obj5A40))->vf10(0);
}

#pragma cplusplus on
#pragma cplusplus on
/* One frame of the player editor: moves through the options and changes them. */
extern "C" void PlayerEditor_Update(u8 *arg0) {
    extern void SlideGroup_StartAll(void *, s32, s32, s32, s32);
    extern void SlideGroup_Update(void *);

    s32 x1;
    s32 i2;
    s32 iD;
    s32 i1;
    Screen_Update(arg0);
    LookPreview_Update(((PlayerEditor *)arg0)->obj5A40);
    if ((u32)SlideGroup_IsOver(((PlayerEditor *)arg0)->obj5A24) == 1) {
        if (((PlayerEditor *)arg0)->unkC68C < 100) {
            if (((PlayerEditor *)arg0)->unkC68C == 0) {
                if (((PlayerEditor *)arg0)->unkC680 < 9) {
                    if (Input_IsUpPressed(0)) {
                        Sound_PlayEffect(Engine_GetSound(), 0x1000);
                        if (--*(s32 *)((u8 *)&((PlayerEditor *)arg0)->vtable + OFFSET_OF(PlayerEditor, unkC680)) < 0) {
                            *(s32 *)((u8 *)&((PlayerEditor *)arg0)->vtable + OFFSET_OF(PlayerEditor, unkC680)) = 11;
                        }
                    } else if (Input_IsDownPressed(0)) {
                        Sound_PlayEffect(Engine_GetSound(), 0x1000);
                        if (++*(s32 *)((u8 *)&((PlayerEditor *)arg0)->vtable + OFFSET_OF(PlayerEditor, unkC680)) >= 9) {
                            *(s32 *)((u8 *)&((PlayerEditor *)arg0)->vtable + OFFSET_OF(PlayerEditor, unkC680)) = 11;
                        }
                    } else if (Input_IsHeld(0, 7)) {
                        ((PlayerEditor *)arg0)->unkC624 += 2.0f;
                        if (((PlayerEditor *)arg0)->unkC624 > 180.0f) {
                            ((PlayerEditor *)arg0)->unkC624 -= 360.0f;
                        }
                    } else if (Input_IsHeld(0, 6)) {
                        ((PlayerEditor *)arg0)->unkC624 -= 2.0f;
                        if (((PlayerEditor *)arg0)->unkC624 < -180.0f) {
                            ((PlayerEditor *)arg0)->unkC624 += 360.0f;
                        }
                    }
                } else {
                    if (Input_IsUpPressed(0)) {
                        Sound_PlayEffect(Engine_GetSound(), 0x1000);
                        *(s32 *)((u8 *)&((PlayerEditor *)arg0)->vtable + OFFSET_OF(PlayerEditor, unkC680)) = 8;
                    } else if (Input_IsDownPressed(0)) {
                        Sound_PlayEffect(Engine_GetSound(), 0x1000);
                        *(s32 *)((u8 *)&((PlayerEditor *)arg0)->vtable + OFFSET_OF(PlayerEditor, unkC680)) = 0;
                    } else if (Input_IsLeftPressed(0)) {
                        Sound_PlayEffect(Engine_GetSound(), 0x1000);
                        if (--*(s32 *)((u8 *)&((PlayerEditor *)arg0)->vtable + OFFSET_OF(PlayerEditor, unkC680)) < 9) {
                            *(s32 *)((u8 *)&((PlayerEditor *)arg0)->vtable + OFFSET_OF(PlayerEditor, unkC680)) = 11;
                        }
                    } else if (Input_IsRightPressed(0)) {
                        Sound_PlayEffect(Engine_GetSound(), 0x1000);
                        if (++*(s32 *)((u8 *)&((PlayerEditor *)arg0)->vtable + OFFSET_OF(PlayerEditor, unkC680)) >= 12) {
                            *(s32 *)((u8 *)&((PlayerEditor *)arg0)->vtable + OFFSET_OF(PlayerEditor, unkC680)) = 9;
                        }
                    }
                }
            } else {
                if (Input_IsUpPressed(0)) {
                    Sound_PlayEffect(Engine_GetSound(), 0x1000);
                    if (--((PlayerEditor *)arg0)->unkC680 < 0) {
                        ((PlayerEditor *)arg0)->unkC680 = ((PlayerEditor *)arg0)->unkC688 - 1;
                    }
                } else if (Input_IsDownPressed(0)) {
                    Sound_PlayEffect(Engine_GetSound(), 0x1000);
                    if (++((PlayerEditor *)arg0)->unkC680 >= ((PlayerEditor *)arg0)->unkC688) {
                        ((PlayerEditor *)arg0)->unkC680 = 0;
                    }
                }
            }

            if (Input_IsAcceptPressed(0)) {
                Sound_PlayEffect(Engine_GetSound(), 0x1001);
                switch (*(s32 *)((u8 *)&((PlayerEditor *)arg0)->vtable + OFFSET_OF(PlayerEditor, unkC68C))) {
                default:
                    ((EditSession *)EditSession_Get())->unk4 = ((PlayerEditor *)arg0)->unkC680;
                    switch (*(s32 *)(arg0 + OFFSET_OF(PlayerEditor, unkC680))) {
                    case 0:
                        ((V4FBBE4 *)arg0)->vfC0(0x6D, 0);
                        Screen_SetState(arg0, 7);
                        (((V4FDA24 *)((PlayerEditor *)arg0)->cursorFrame))->vf10(0);
                        return;
                    case 1:
                        ((V4FBBE4 *)arg0)->vfC0(0x6E, 0);
                        Screen_SetState(arg0, 7);
                        (((V4FDA24 *)((PlayerEditor *)arg0)->cursorFrame))->vf10(0);
                        return;
                    case 2: {
                        
                        u16 selected;
                        u16 key;
                        ((PlayerEditor *)arg0)->unkC684 = *(s32 *)(arg0 + OFFSET_OF(PlayerEditor, unkC680));
                        key = Player_GetPitchingForm((&((EditSession *)EditSession_Get())->player));
                        if (key == (s32)ShopItem_GetPitchingForm(0xA8) || key == (s32)ShopItem_GetPitchingForm(0xAB) ||
                            key == (s32)ShopItem_GetPitchingForm(0xA9) || key == (s32)ShopItem_GetPitchingForm(0xAA)) {
                            *(s32 *)((u8 *)&((PlayerEditor *)arg0)->vtable + OFFSET_OF(PlayerEditor, unkC680)) = 4;
                        } else {
                            *(s32 *)((u8 *)&((PlayerEditor *)arg0)->vtable + OFFSET_OF(PlayerEditor, unkC680)) = PitchingForm_GetKind(key);
                        }
                        selected = 0;
                        x1 = 0;
                        for (i1 = 0; i1 < 5; i1++) {
                            if (PlayerEditor_FindPitchingGroup(arg0, i1, &selected)) {
                                if (selected == 1) {
                                    *(s32 *)(arg0 + OFFSET_OF(PlayerEditor, unkC680)) = x1;
                                    i1 = 5;
                                }
                                x1++;
                            }
                        }
                        *(s32 *)(arg0 + OFFSET_OF(PlayerEditor, unkC68C)) = 101;
                        SlideGroup_StartAll((u8 *)&((PlayerEditor *)arg0)->vtable + OFFSET_OF(PlayerEditor, obj5A24), 2, 2, 0, 5);
                        (((V4FDA24 *)((PlayerEditor *)arg0)->cursorFrame))->vf10(0);
                        return;
                    }
                    case 3: {
                        
                        u16 selected;
                        i1 = 0;
                        ((PlayerEditor *)arg0)->unkC684 = *(s32 *)(arg0 + OFFSET_OF(PlayerEditor, unkC680));
                        *(s32 *)((u8 *)&((PlayerEditor *)arg0)->vtable + OFFSET_OF(PlayerEditor, unkC680)) = BattingForm_GetKind(Player_GetBattingForm((&((EditSession *)EditSession_Get())->player)));
                        for (i2 = 0; i2 < 5; i2++) {
                            if (PlayerEditor_HasBattingForms(arg0, i2)) {
                                if (formNumbers_4FC760[i2] == *(s32 *)(arg0 + OFFSET_OF(PlayerEditor, unkC680))) {
                                    *(s32 *)(arg0 + OFFSET_OF(PlayerEditor, unkC680)) = i1;
                                    break;
                                }
                                i1++;
                            }
                        }
                        selected = 0;
                        x1 = 0;
                        for (i1 = 0; i1 < 5; i1++) {
                            if (PlayerEditor_FindBattingGroup(arg0, i1, &selected)) {
                                if (selected == 1) {
                                    *(s32 *)(arg0 + OFFSET_OF(PlayerEditor, unkC680)) = x1;
                                    i1 = 5;
                                }
                                x1++;
                            }
                        }
                        *(s32 *)(arg0 + OFFSET_OF(PlayerEditor, unkC68C)) = 102;
                        SlideGroup_StartAll((u8 *)&((PlayerEditor *)arg0)->vtable + OFFSET_OF(PlayerEditor, obj5A24), 2, 2, 0, 5);
                        (((V4FDA24 *)((PlayerEditor *)arg0)->cursorFrame))->vf10(0);
                        return;
                    }
                    case 4:
                        ((V4FBBE4 *)arg0)->vfC0(0x70, 0);
                        Screen_SetState(arg0, 7);
                        (((V4FDA24 *)((PlayerEditor *)arg0)->cursorFrame))->vf10(0);
                        return;
                    case 5:
                        ((V4FBBE4 *)arg0)->vfC0(0x71, 0);
                        Screen_SetState(arg0, 7);
                        (((V4FDA24 *)((PlayerEditor *)arg0)->cursorFrame))->vf10(0);
                        return;
                    case 6:
                        ((V4FBBE4 *)arg0)->vfC0(0x72, 0);
                        Screen_SetState(arg0, 7);
                        (((V4FDA24 *)((PlayerEditor *)arg0)->cursorFrame))->vf10(0);
                        return;
                    case 7:
                        ((V4FBBE4 *)arg0)->vfC0(0x73, 0);
                        Screen_SetState(arg0, 7);
                        (((V4FDA24 *)((PlayerEditor *)arg0)->cursorFrame))->vf10(0);
                        return;
                    case 8:
                        ((V4FBBE4 *)arg0)->vfC0(0x44, 0);
                        Screen_SetState(arg0, 7);
                        *(void * *)MyDataSession_Get() = (&((EditSession *)EditSession_Get())->player);
                        (((V4FDA24 *)((PlayerEditor *)arg0)->cursorFrame))->vf10(0);
                        return;
                    case 9: {
                        u8 *player;
                        Player_Copy((&((EditSession *)EditSession_Get())->player), &((EditSession *)EditSession_Get())->original);
                        player = ((u8 *)&((EditSession *)EditSession_Get())->player);
                        ((EditSession *)EditSession_Get())->voiceKey = Player_GetVoiceKey((&((EditSession *)EditSession_Get())->player));
                        if (Model_AreFacesOn()) {
                            LookPreview_SetFace((u8 *)&((PlayerEditor *)arg0)->vtable + OFFSET_OF(PlayerEditor, obj5A40), (s32)Player_GetFace(player));
                            Model_SetHairStyle(((PlayerEditor *)arg0)->unkC500, Player_GetHairStyle(player) - 1);
                            Model_SetBeard(*(void * *)((u8 *)&((PlayerEditor *)arg0)->vtable + OFFSET_OF(PlayerEditor, unkC500)), Player_GetBeard(player) - 1);
                            Model_SetGlasses(*(void **)(arg0 + OFFSET_OF(PlayerEditor, unkC500)), Player_GetGlasses(player) - 1);
                            Model_SetEarringSide(*(void **)(arg0 + OFFSET_OF(PlayerEditor, unkC500)), Player_GetEarringSide(player));
                        } else {
                            LookPreview_SetFace((u8 *)&((PlayerEditor *)arg0)->vtable + OFFSET_OF(PlayerEditor, obj5A40), 0xF6);
                            Model_SetHairStyle(((PlayerEditor *)arg0)->unkC500, -1);
                            Model_SetBeard(*(void * *)((u8 *)&((PlayerEditor *)arg0)->vtable + OFFSET_OF(PlayerEditor, unkC500)), -1);
                            Model_SetGlasses(*(void **)(arg0 + OFFSET_OF(PlayerEditor, unkC500)), -1);
                            Model_SetEarringSide(*(void **)(arg0 + OFFSET_OF(PlayerEditor, unkC500)), 0);
                        }
                        Model_SetGloveColor(*(void **)(arg0 + OFFSET_OF(PlayerEditor, unkC500)), Player_GetGloveColor(player));
                        Model_SetAccessory1(*(void **)(arg0 + OFFSET_OF(PlayerEditor, unkC500)), Player_GetAccessory1(player));
                        Model_SetAccessory2(*(void **)(arg0 + OFFSET_OF(PlayerEditor, unkC500)), Player_GetAccessory2(player));
                        Model_SetHairColor(*(void **)(arg0 + OFFSET_OF(PlayerEditor, unkC500)), Player_GetHairColor(player));
                        Model_SetBeardColor(*(void **)(arg0 + OFFSET_OF(PlayerEditor, unkC500)), Player_GetBeardColor(player));
                        Model_SetGlassesColor(*(void **)(arg0 + OFFSET_OF(PlayerEditor, unkC500)), Player_GetGlassesColor(player));
                        Model_SetEarringColor(*(void **)(arg0 + OFFSET_OF(PlayerEditor, unkC500)), Player_GetEarringColor(player));
                        LookPreview_SetNumber(arg0 + OFFSET_OF(PlayerEditor, obj5A40), Player_GetUniformNumber(player));
                        LookPreview_SetHeldBat(arg0 + OFFSET_OF(PlayerEditor, obj5A40), Player_GetBatType(player));
                        Model_SetSkinColor(*(void **)(arg0 + OFFSET_OF(PlayerEditor, unkC500)), Player_GetSkinColor(player));
                        (((V4FDA4CPreview *)((PlayerEditor *)arg0)->unk5A14))->vf44(player);
                        PositionBadge_SetPosition(((PlayerEditor *)arg0)->positionBadge, Player_GetMainPosition(player));
                        NumberText_SetUniformNumber(((PlayerEditor *)arg0)->numberText, Player_GetUniformNumber(player), 0);
                        ((PlayerEditor *)arg0)->unkC650 = (s32)FileData_LoadPalette(FILE_env_player_edit_main,
                            batIds_4FC760[Player_GetBatType(player)]);
                        if (Player_GetMainPosition((&((EditSession *)EditSession_Get())->player)) == 2) {
                            ((PlayerEditor *)arg0)->unkC654 = (s32)FileData_LoadPalette(FILE_env_player_edit_main,
                                mittIds_4FC760[Player_GetGloveColor(player)]);
                        } else {
                            ((PlayerEditor *)arg0)->unkC654 = (s32)FileData_LoadPalette(FILE_env_player_edit_main,
                                gloveIds_4FC760[Player_GetGloveColor(player)]);
                        }
                        if (Player_GetAccessory1(((u8 *)&((EditSession *)EditSession_Get())->player)) == 0) {
                            ((V4FDA24 *)(arg0 + OFFSET_OF(PlayerEditor, obj4E00)))->vf10(0);
                        } else {
                            ((V4FDA24 *)(arg0 + OFFSET_OF(PlayerEditor, obj4E00)))->vf10(1);
                            ((PlayerEditor *)arg0)->unkC658 = (s32)FileData_LoadPalette(FILE_env_player_edit_main,
                                bandIds_4FC760[Player_GetAccessory1(player)]);
                        }
                        if (Player_GetAccessory2((&((EditSession *)EditSession_Get())->player)) == 0) {
                            ((V4FDA24 *)(arg0 + OFFSET_OF(PlayerEditor, obj4F00)))->vf10(0);
                        } else {
                            ((V4FDA24 *)(arg0 + OFFSET_OF(PlayerEditor, obj4F00)))->vf10(1);
                            ((PlayerEditor *)arg0)->unkC65C = (s32)FileData_LoadPalette(FILE_env_player_edit_main,
                                bandIds_4FC760[Player_GetAccessory2(player)]);
                        }
                        break;
                    }
                    case 10:
                        ((V4FBBE4 *)arg0)->vfC0(0x1A1, 0);
                        Screen_SetState(arg0, 7);
                        break;
                    case 11: {
                        u8 value = EditSession_IsEdited(EditSession_Get());
                        u16 id = Player_GetId((&((EditSession *)EditSession_Get())->player));
                        void *entry = PlayerTable_GetById(id);
                        u8 *p = (u8 *)Roster_GetTeamSlot(Player_GetRecordTeam((&((EditSession *)EditSession_Get())->player)), 0);
                        while (id != Roster_GetSlotPlayerId(p)) {
                            p += 8;
                        }
                        fn_1_779F4((&((EditSession *)EditSession_Get())->player), value);
                        Player_Pack(entry, (&((EditSession *)EditSession_Get())->player));
                        Player_GetRoleSettings(p, (&((EditSession *)EditSession_Get())->player));
                        if (*(u8 *)EditSession_Get() == 0) {
                            *(u8 *)EditSession_Get() = value;
                        }
                        ((V4FBBE4 *)arg0)->vfC0(0x1A1, 0);
                        Screen_SetState(arg0, 7);
                        break;
                    }
                    }
                    break;
                case 1:
                    ((EditSession *)EditSession_Get())->unk8 = ((PlayerEditor *)arg0)->unkC680;
                    ((V4FBBE4 *)arg0)->vfC0(0x6F, 0);
                    Screen_SetState(arg0, 7);
                    break;
                case 2: {
                    s32 i4, x4 = 0;
                    for (i4 = 0; i4 < 5; i4++) {
                        if (PlayerEditor_HasBattingForms(arg0, i4)) {
                            if (x4 == ((PlayerEditor *)arg0)->unkC680) {
                                break;
                            }
                            x4++;
                        }
                    }
                    ((EditSession *)EditSession_Get())->unk8 = i4;
                    ((V4FBBE4 *)arg0)->vfC0(0x6F, 0);
                    Screen_SetState(arg0, 7);
                    break;
                }
                }
            } else if (Input_IsCancelPressed(0)) {
                Sound_PlayEffect(Engine_GetSound(), 0x1002);
                if (*(s32 *)((u8 *)&((PlayerEditor *)arg0)->vtable + OFFSET_OF(PlayerEditor, unkC68C)) == 0) {
                    if (((PlayerEditor *)arg0)->unkC680 >= 9) {
                        ((V4FBBE4 *)arg0)->vfC0(0x1A1, 0);
                        Screen_SetState(arg0, 7);
                    } else {
                        ((PlayerEditor *)arg0)->unkC680 = 10;
                    }
                } else {
                    *(s32 *)(arg0 + OFFSET_OF(PlayerEditor, unkC68C)) = 100;
                    ((PlayerEditor *)arg0)->unkC680 = ((PlayerEditor *)arg0)->unkC684;
                    SlideGroup_StartAll((u8 *)&((PlayerEditor *)arg0)->vtable + OFFSET_OF(PlayerEditor, obj5A24), 2, 2, 0, 5);
                }
            } else if (Input_IsDataPressed(0)) {
                PlayerSheet_ShowPlayer(fn_1_E4E08(arg0), (&((EditSession *)EditSession_Get())->player));
                ((V4FBBE4 *)arg0)->vf64();
            }
            if (*(s32 *)((u8 *)&((PlayerEditor *)arg0)->vtable + OFFSET_OF(PlayerEditor, unkC68C)) == 0 && ((PlayerEditor *)arg0)->unkC680 >= 9) {
                Screen_AttachNode(((PlayerEditor *)arg0)->cursorFrame, (void *)Screen_GetLayer(arg0, 7));
                CursorFrame_SetSize(((PlayerEditor *)arg0)->cursorFrame, 65.0f, 45.0f);
            } else {
                Screen_AttachNode(((PlayerEditor *)arg0)->cursorFrame, ((PlayerEditor *)arg0)->unk5A00);
                CursorFrame_SetSize(((PlayerEditor *)arg0)->cursorFrame, 132.0f, 31.0f);
            }
            s32 item = ((PlayerEditor *)arg0)->unkC680;
            if (*(s32 *)(arg0 + OFFSET_OF(PlayerEditor, unkC68C)) == 2) {
                s32 x5 = 0;
                for (item = 0; item < 5; item++) {
                    if (PlayerEditor_HasBattingForms(arg0, item)) {
                        if (x5 == *(s32 *)((u8 *)&((PlayerEditor *)arg0)->vtable + OFFSET_OF(PlayerEditor, unkC680))) {
                            break;
                        }
                        x5++;
                    }
                }
            }
            Pane_SetPosXY(*(void * *)((u8 *)&((PlayerEditor *)arg0)->vtable + OFFSET_OF(PlayerEditor, cursorFrame)),
                         Pane_GetX(((PlayerEditor *)arg0)->unkC690 + item * 0x100),
                         Pane_GetY(*(u8 * *)((u8 *)&((PlayerEditor *)arg0)->vtable + OFFSET_OF(PlayerEditor, unkC690)) + item * 0x100));
            (*(V4FDA24 * *)((u8 *)&((PlayerEditor *)arg0)->vtable + OFFSET_OF(PlayerEditor, cursorFrame)))->vf10(1);
        } else {
            ((PlayerEditor *)arg0)->unkC68C -= 100;
            if (((PlayerEditor *)arg0)->unkC68C == 0) {
                for (s32 iA = 0; iA < 9; iA++) {
                    ((V4FDA24 *)(arg0 + OFFSET_OF(PlayerEditor, obj2B00) + iA * 0x100))->vf10(1);
                }
                ((PlayerEditor *)arg0)->unkC688 = 12;
                ((PlayerEditor *)arg0)->unkC690 = ((PlayerEditor *)arg0)->obj2B00;
            } else {
                for (x1 = 0; x1 < 9; x1++) {
                    ((V4FDA24 *)(arg0 + OFFSET_OF(PlayerEditor, obj2B00) + x1 * 0x100))->vf10(0);
                }
            }
            if (*(s32 *)((u8 *)&((PlayerEditor *)arg0)->vtable + OFFSET_OF(PlayerEditor, unkC68C)) == 1) {
                ((PlayerEditor *)arg0)->unkC688 = 0;
                for (i2 = 0; i2 < 5; i2++) {
                    if (PlayerEditor_HasPitchingForms(arg0, i2)) {
                        ((V4FDA24 *)(arg0 + OFFSET_OF(PlayerEditor, obj3700) + i2 * 0x100))->vf10(1);
                        if (positionIds_4FC760[1][i2]) {
                            ((V4FDA24 *)(arg0 + 0x3C00 + i2 * 0x100))->vf10(1);
                        }
                        *(s32 *)(arg0 + OFFSET_OF(PlayerEditor, unkC688)) += 1;
                    }
                }
                ((PlayerEditor *)arg0)->unkC690 = ((PlayerEditor *)arg0)->obj3700;
            } else {
                for (iD = 0; iD < 5; iD++) {
                    ((V4FDA24 *)(arg0 + OFFSET_OF(PlayerEditor, obj3700) + iD * 0x100))->vf10(0);
                    if (positionIds_4FC760[1][iD]) {
                        ((V4FDA24 *)(arg0 + 0x3C00 + iD * 0x100))->vf10(0);
                    }
                }
            }
            if (*(s32 *)(arg0 + OFFSET_OF(PlayerEditor, unkC68C)) == 2) {
                ((PlayerEditor *)arg0)->unkC688 = 0;
                for (i1 = 0; i1 < 5; i1++) {
                    if (PlayerEditor_HasBattingForms(arg0, i1)) {
                        ((V4FDA24 *)(arg0 + OFFSET_OF(PlayerEditor, obj4100) + i1 * 0x100))->vf10(1);
                        ((PlayerEditor *)arg0)->unkC688 += 1;
                    }
                }
                ((PlayerEditor *)arg0)->unkC690 = ((PlayerEditor *)arg0)->obj4100;
            } else {
                for (x1 = 0; x1 < 5; x1++) {
                    ((V4FDA24 *)(arg0 + OFFSET_OF(PlayerEditor, obj4100) + x1 * 0x100))->vf10(0);
                }
            }
            SlideGroup_StartAll((u8 *)&((PlayerEditor *)arg0)->vtable + OFFSET_OF(PlayerEditor, obj5A24), 1, 2, 0, 5);
            (((V4FDA24 *)((PlayerEditor *)arg0)->cursorFrame))->vf10(0);
        }
    } else {
        SlideGroup_Update((u8 *)&((PlayerEditor *)arg0)->vtable + OFFSET_OF(PlayerEditor, obj5A24));
        (((V4FDA24 *)((PlayerEditor *)arg0)->cursorFrame))->vf10(0);
    }
}
#pragma cplusplus reset
#pragma cplusplus reset

#pragma cplusplus reset

/* Waits for the figure of the player to be loaded before the editor goes on. */
void PlayerEditor_WaitPlayer(u8 *arg0) {
    LookPreview_Update(((PlayerEditor *)arg0)->obj5A40);
    if (fn_1_1430C((u8 *)&((PlayerEditor *)arg0)->vtable + OFFSET_OF(PlayerEditor, obj5A40)) != 0) {
        Screen_UpdateEnter(arg0);
    }
}
#pragma opt_common_subs reset
void fn_1_4FEBBC(void *arg0) {
    Screen_UpdateLeave(arg0);
}

void fn_1_4FEBC0(void *arg0) {
    ScreenBase_UpdateDone(arg0);
}

/* Tells whether a group of pitching forms has any that can be chosen. */
s32 PlayerEditor_HasPitchingForms(void *arg0, s32 arg1) {
    static const s32 table[5][2] = { { 53, 36 }, { 89, 59 }, { 148, 18 }, { 166, 2 }, { 168, 4 } };
    s32 i = table[arg1][1];
    s32 start = table[arg1][0];
    s32 key;
    key = ShopItem_FindByPitchingForm(Player_GetPitchingForm(&((EditSession *)EditSession_Get())->player));
    for (i--; i >= 0; start++, i--) {
        if (Save_IsUnlocked(start) != 0) {
            return 1;
        }
        if (key == start) {
            return 1;
        }
    }
    return 0;
}

/* Tells whether a group of batting forms has any that can be chosen. */
s32 PlayerEditor_HasBattingForms(void *arg0, s32 arg1) {
    static const s32 table[5][2] = { { 172, 56 }, { 228, 39 }, { 267, 12 }, { 279, 4 }, { 283, 5 } };
    s32 i = table[arg1][1];
    s32 start = table[arg1][0];
    s32 key;
    key = ShopItem_FindByBattingForm(Player_GetBattingForm(&((EditSession *)EditSession_Get())->player));
    for (i--; i >= 0; start++, i--) {
        if (Save_IsUnlocked(start) != 0) {
            return 1;
        }
        if (key == start) {
            return 1;
        }
    }
    return 0;
}

/* Tells whether a group of pitching forms can be chosen and whether the player's own form is in it. */
s32 PlayerEditor_FindPitchingGroup(void *arg0, s32 arg1, u16 *arg2) {
    static const s32 table[5][2] = { { 53, 36 }, { 89, 59 }, { 148, 18 }, { 166, 2 }, { 168, 4 } };
    s32 i = table[arg1][1];
    s32 start = table[arg1][0];
    s32 key;
    *arg2 = 0;
    key = ShopItem_FindByPitchingForm(Player_GetPitchingForm(&((EditSession *)EditSession_Get())->player));
    for (i--; i >= 0; start++, i--) {
        if (key == start) {
            *arg2 = 1;
            return 1;
        }
        if (Save_IsUnlocked(start) != 0) {
            return 1;
        }
    }
    return 0;
}

/* Tells whether a group of batting forms can be chosen and whether the player's own form is in it. */
s32 PlayerEditor_FindBattingGroup(void *arg0, s32 arg1, u16 *arg2) {
    static const s32 table[5][2] = { { 172, 56 }, { 228, 39 }, { 267, 12 }, { 279, 4 }, { 283, 5 } };
    s32 i = table[arg1][1];
    s32 start = table[arg1][0];
    s32 key;
    key = ShopItem_FindByBattingForm(Player_GetBattingForm(&((EditSession *)EditSession_Get())->player));
    *arg2 = 0;
    for (i--; i >= 0; start++, i--) {
        if (key == start) {
            *arg2 = 1;
            return 1;
        }
        if (Save_IsUnlocked(start) != 0) {
            return 1;
        }
    }
    return 0;
}

/* Creates the screen that changes the names of a player. */
void *EditNameMenu_New(void *arg0) {
    void *p = Memory_New(0x2F10);
    if (p != 0) {
        p = EditNameMenu_Create(p);
    }
    if (p == 0) {
        return 0;
    }
    Task_Start(p, arg0, -1);
    return p;
}

extern void *lbl_1_data_143068[];
/* Prepares the screen that changes the names of a player. */
void** EditNameMenu_Create(void** arg0) {
    NameKeyboard_Create((Unk8003E330*)arg0);
    *arg0 = ((u8 *)lbl_1_data_143068);
    return arg0;
}

/* Destroys the screen that changes the names of a player. */
s32 EditNameMenu_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        NameKeyboard_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

/* Puts the first name, last name and short name of the player in the text fields. */
void *EditNameMenu_LoadTexts(void *arg0) {
    NameKeyboard_SetText(arg0, 0, Player_GetFirstName(&((EditSession *)EditSession_Get())->player));
    NameKeyboard_SetText(arg0, 1, Player_GetLastName(&((EditSession *)EditSession_Get())->player));
    NameKeyboard_SetText(arg0, 2, Player_GetSavedName(&((EditSession *)EditSession_Get())->player));
}

/* Keeps the three names typed in the player being edited. */
void EditNameMenu_StoreTexts(void *arg0) {
    u8 buf[0x1c];
    EditNameMenu_FillMissing(arg0);
    NameKeyboard_GetText(arg0, 0, buf);
    Player_SetFirstName(&((EditSession *)EditSession_Get())->player, buf);
    NameKeyboard_GetText(arg0, 1, buf);
    Player_SetLastName(&((EditSession *)EditSession_Get())->player, buf);
    NameKeyboard_GetText(arg0, 2, buf);
    Player_SetSavedName(&((EditSession *)EditSession_Get())->player, buf);
}

typedef struct EditNameMenu {
    /* 0000 */ u8 pad0[0x2F00];
    /* 2F00 */ u8 obj2F00[0x2];
    /* 2F02 */ s16 unk2F02;
} EditNameMenu;
/* Completes the names left empty: from the others, or with a real player's name if all are empty. */
void EditNameMenu_FillMissing(void *arg0) {
    S4FF0A8_14 v = {0};
    S4FF0A8_1C s24 = {0};
    S4FF0A8_1C s8 = {0};
    u8 obj[0xe4];
    u16 *p;
    int i, z;
    if (NameKeyboard_HasText(arg0, 2)) {
        if (NameKeyboard_IsPlainText(arg0, 2) && !fn_1_22FA40(arg0)) {
            NameKeyboard_GetText(arg0, 2, &v);
            if (!NameKeyboard_HasText(arg0, 0)) {
                memcpy(&s24, &v, 0x14);
                NameKeyboard_SetText(arg0, 0, &s24);
            }
            if (!NameKeyboard_HasText(arg0, 1)) {
                memcpy(&s8, &v, 0x14);
                NameKeyboard_SetText(arg0, 1, &s8);
            }
        }
    } else if (!NameKeyboard_HasText(arg0, 2) && !NameKeyboard_HasText(arg0, 0) && !NameKeyboard_HasText(arg0, 1)) {
        Player_Create(obj);
        memset(obj, 0, 0xe4);
        EditNameMenu_PickRealPlayer(arg0, obj);
        NameKeyboard_SetText(arg0, 0, Player_GetFirstName(obj));
        NameKeyboard_SetText(arg0, 1, Player_GetLastName(obj));
        NameKeyboard_SetText(arg0, 2, Player_GetSavedName(obj));
        ((EditNameMenu *)arg0)->unk2F02 = Player_GetVoiceKey(obj);
        *(((EditNameMenu *)arg0)->obj2F00) = 1;
        Player_Destroy(obj, -1);
    } else if (!NameKeyboard_HasText(arg0, 2) && NameKeyboard_HasText(arg0, 0) && NameKeyboard_HasText(arg0, 1)) {
        NameKeyboard_GetText(arg0, 1, &s8);
        memcpy(&v, &s8, 0x14);
        p = (u16 *)&v;
        z = 1;
        for (i = 0; i < 10; i++) if (p[i] != 0) z = 0;
        if (z) memcpy((u8 *)&v + 0xc, (u8 *)&s8 + 0x14, 8);
        NameKeyboard_SetText(arg0, 2, &v);
    } else if (!NameKeyboard_HasText(arg0, 2) && !NameKeyboard_HasText(arg0, 0) && NameKeyboard_HasText(arg0, 1)) {
        NameKeyboard_GetText(arg0, 1, &s8);
        memcpy(&s24, &s8, 0x1c);
        memcpy(&v, &s8, 0x14);
        NameKeyboard_SetText(arg0, 0, &s24);
        p = (u16 *)&v;
        z = 1;
        for (i = 0; i < 10; i++) if (p[i] != 0) z = 0;
        if (z) memcpy((u8 *)&v + 0xc, (u8 *)&s8 + 0x14, 8);
        NameKeyboard_SetText(arg0, 2, &v);
    } else if (!NameKeyboard_HasText(arg0, 2) && NameKeyboard_HasText(arg0, 0) && !NameKeyboard_HasText(arg0, 1)) {
        NameKeyboard_GetText(arg0, 0, &s24);
        memcpy(&s8, &s24, 0x1c);
        memcpy(&v, &s24, 0x14);
        NameKeyboard_SetText(arg0, 1, &s8);
        p = (u16 *)&v;
        z = 1;
        for (i = 0; i < 10; i++) if (p[i] != 0) z = 0;
        if (z) memcpy((u8 *)&v + 0xc, (u8 *)&s24 + 0x14, 8);
        NameKeyboard_SetText(arg0, 2, &v);
    }
}

extern void Player_ReadRosterEntry(void *, void *);
/* Picks a major league player at random. */
void EditNameMenu_PickRealPlayer(void *arg0, void *arg1) {
    s32 a = Random_GetBelow(0x1E) + 1;
    s32 b = Random_GetBelow(Roster_CountTeamPlayers(a));
    Player_Unpack(arg1, PlayerTable_GetById(Roster_GetTeamPlayerIdAt(a, (s16)b)));
    Player_ReadRosterEntry(arg1, (void *)(Roster_GetTeamSlot(a, (s16)b)));
}

extern void KeyboardScreen_ReceiveKey(void *, void *);
extern void Screen_EndSheet(void *);
extern void Screen_ForgetChild(void *, void *);
extern void Screen_GoToNextScene(void *);
extern void Screen_Resume(void *);
extern void Screen_RunState(void *);
extern void Screen_StartBuild(void *);
extern void Screen_Suspend(void *);
extern void Screen_UpdateReturn(void *);
extern void Screen_UpdateSheet(void *);
extern void Screen_WaitFiles(void *);
extern void ScreenBase_UpdateHelpOverlay(void *);
extern void ScreenBase_UpdateExtraState(void);
extern void ScreenBase_OnSuspend(void);
extern void ScreenBase_OnResume(void);
void *lbl_1_data_142F8C[55] = {
    0, 0, (void *)PlayerEditor_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)fn_1_E4D1C, (void *)MenuScreen_Init, (void *)PlayerEditor_AreFilesReady, (void *)PlayerEditor_LoadFiles,
    (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)PlayerEditor_Build,
    (void *)PlayerEditor_WaitPlayer, (void *)PlayerEditor_Update, (void *)fn_1_4FEBBC, (void *)fn_1_4FEBC0,
    (void *)ScreenBase_UpdateExtraState, (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay,
    (void *)Screen_UpdateHide, (void *)fn_1_230DD0, (void *)Screen_UpdateReturn, (void *)MenuScreen_CompilePictures,
    (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet,
    (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend,
    (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344, (void *)PlayerEditor_ShowPlayer,
    (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver,
    (void *)PlayerEditor_HidePlayer, (void *)fn_1_14338, (void *)fn_1_14334, (void *)Screen_StartSlideOut,
    (void *)fn_1_14330, (void *)Screen_IsLeaveOver, (void *)fn_1_14328, (void *)Screen_GoBack,
    (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene, (void *)fn_1_1431C,
    (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts
};
void *lbl_1_data_143068[62] = {
    0, 0, (void *)EditNameMenu_Destroy, (void *)UpdateTask_TryCast, (void *)KeyboardScreen_ReceiveKey,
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
    (void *)NameKeyboard_TypeLetter, (void *)NameKeyboard_LeaveLetters, (void *)EditNameMenu_LoadTexts,
    (void *)EditNameMenu_StoreTexts, (void *)NameKeyboard_AddTitle, 0
};
