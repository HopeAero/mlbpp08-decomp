/* BattingOrderMenu, CursorList and PictureList. Code from 0x1A6E8 to 0x1F828 of ovl_main. */
#include "common.h"
#include "game/arrange/kept_order_data.h"
#include "game/roster/offset_of.h"
#include "engine/file/files.h"
#include "game/types.h"
#include "game/arrange/types.h"
#include "engine/sound/sound.h"
#include "engine/file/surf_builder.h"
#include "engine/2d/update_task.h"
#include "engine/2d/picture.h"
#include "engine/system/engine.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "game/arrange/arrange_teams_menu.h"
#include "game/arrange/fielder_role_menu.h"
#include "game/edit/looks_editor.h"
#include "game/menu/name_keyboard.h"
#include "game/mii/mii.h"
#include "game/practice/batting_practice_mode.h"
#include "game/roster/player_code.h"
#include "game/season/ui/travel_map.h"
#include "game/ui/label_and_slides.h"
#include "game/ui/text_picture.h"
#include "engine/2d/picture_group.h"
#include "game/ui/batter_grade_row.h"
#include "game/menu/lineup_menu.h"
#include "game/screen.h"
#include "game/success/success_game_over.h"
#include "game/ui/number_text.h"
#include "game/ui/panel.h"
#include "game/ui/stretch_frame.h"

/* Batting Order Menu: 0x48F0 bytes. */
typedef struct BattingOrderMenu {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 pad4[0x2B30];
    /* 2B34 */ s32 unk2B34;
    /* 2B38 */ s32 unk2B38;
    /* 2B3C */ s32 unk2B3C;
    /* 2B40 */ s32 unk2B40;
    /* 2B44 */ s32 unk2B44;
    /* 2B48 */ u8 pad2B48[0x8];
    /* 2B50 */ u8 obj2B50[0xE0];
    /* 2C30 */ u8 obj2C30[0x100];
    /* 2D30 */ u8 obj2D30[0x1C];
    /* 2D4C */ u8 obj2D4C[0x6C];
    /* 2DB8 */ u8 obj2DB8[0x1C];
    /* 2DD4 */ u8 obj2DD4[0x1C];
    /* 2DF0 */ u8 obj2DF0[0x100];
    /* 2EF0 */ s32 state;
    /* 2EF4 */ s32 unk2EF4;
    /* 2EF8 */ s32 unk2EF8;
    /* 2EFC */ s32 unk2EFC;
    /* 2F00 */ u8 unk2F00;
    /* 2F01 */ u8 pad2F01[0xF];
    /* 2F10 */ u8 obj2F10[0xE0];
    /* 2FF0 */ u8 obj2FF0[0x100];
    /* 30F0 */ s32 unk30F0;
    /* 30F4 */ u8 unk30F4;
    /* 30F5 */ u8 pad30F5[0xB];
    /* 3100 */ u8 obj3100[0xAA0];
    /* 3BA0 */ u8 obj3BA0[0xAA0];
    /* 4640 */ u8 obj4640[0xE0];
    /* 4720 */ u8 obj4720[0xE0];
    /* 4800 */ u8 unk4800;
    /* 4801 */ u8 obj4801[0x1B];
    /* 481C */ u8 obj481C[0x1C];
    /* 4838 */ s32 unk4838;
    /* 483C */ u8 pad483C[0x4];
    /* 4840 */ u8 obj4840[0x80];
    /* 48C0 */ u8 obj48C0[0xC];
    /* 48CC */ u8 obj48CC[0x1B];
    /* 48E7 */ u8 unk48E7;
    u8 pad48E8[0x8];
} BattingOrderMenu;
#pragma cplusplus on
struct Sprite1E5B0 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44(void *);
    virtual void vf48(); virtual void vf4C(const void *, s32, s32);
};
struct List1E5B0 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual Sprite1E5B0 *vf14(s32);
    virtual void vf18(); virtual void vf1C(s32);
};
struct Slot1E5B0 {
    u32 unk0;
    Sprite1E5B0 *sprite;
    void *positionBadge;
    u8 pad[0x110 - 0xC];
};
struct Entry1E5B0 {
    u8 id;
    u8 position;
    u8 mark;
};
struct F054Obj;
struct Panel1E5B0 {
    u8 pad0[0x2B44];
    void *scrollBar;
    u8 pad1[0x3100 - 0x2B48];
    Slot1E5B0 slots[9];
    u8 pad2[0x4800 - 0x3A90];
    u8 count;
    u8 ids[0x481C - 0x4801];
    List1E5B0 list;
    u8 pad3[0x48CC - 0x4820];
    Entry1E5B0 entries[9];
};
#pragma cplusplus reset
void Pane_SetRoot(void *, s32);
s32 PictureList_CountLinks(void *);
s32 CursorList_CountLinks(void *);
void BattingOrderMenu_CopyOrder(void *);
void *LineupMenu_GetCard(void *, s32);
void PlayerCard_SetPlayer(void *, void *);
void PlayerCard_SetInjury(void *, void *);
extern void PlayerSheet_ShowPlayer(void *, void *);
#pragma cplusplus on
class D7A2CObj {
public:
    virtual void m0(); virtual void m1(); virtual void *vf10(); virtual void *vf14();
};
class Obj2 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(s32 a);
};
/* A list of up to 40 rows; each row shows four marks taken from its flags. */
#pragma cplusplus reset
void SlideGroup_Update(void *);
s32 Input_IsCancelPressed(s32);
s32 Input_IsDataPressed(void *);
u8 Player_GetMainPosition(void *);

void CursorFrame_SetStill(void *, s32);
void CursorFrame_SetKind(void *, s32);
void CursorFrame_SetSize(void *, f32, f32);
s32 Input_IsUpPressed(s32);
s32 Input_IsDownPressed(s32);
s32 Input_IsRightPressed(s32);
s32 Input_IsLeftPressed(s32);
s32 Input_IsAcceptPressed(s32);
#pragma cplusplus on
class Obj1 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual Obj2 *vf14(s32 a);
};
class VObj {
public:
    virtual ~VObj();
};
struct Unk1CA08 {
    u8 pad0[0x2EF0];
    s32 state;
    u8 pad2EF4[0x4840 - 0x2EF4];
    Obj1CA08 benchSlide;
};
#pragma cplusplus reset
void BattingOrderMenu_SetUsesDh(void *, s32);
void BattingOrderMenu_DrawAll(void *);
u8 KeptOrder_IsUsed(u8 *);
extern u8 gKeptBattingOrder[];
void __construct_array(void *, void *, void *, s32, s32);
void Pane_SetPosXY(void *, f32, f32);
extern void *lbl_1_data_2478[];
extern void *BattingOrderMenu_Create(void*);
void BattingOrderMenu_DrawOrder(void *);
void KeptOrder_Set(u8 *, u8 *, void *, u8);
void BenchList_Copy(u8 *, void *);
void *SecondOrderMenu_Create(void *);
void BattingOrderMenu_DrawCursors(void *);
u8 *Arrange_GetEditedSlot(void);
u8 *Arrange_GetEditedPlayer(s32);
s32 Player_GetPower(void *);
#pragma cplusplus on
struct LineupScreen1D45C;
#pragma cplusplus reset
void BattingOrderMenu_BuildParts(struct LineupScreen1D45C *);
M2C_UNK BenchList_Clear();
extern void *memset(void *, int, u32);

void NumberText_SetValue(void *, s32, s32, s32);
void Panel_SetPalette(void *, s32);
void *ScrollBar_Add(void *, void *, s32, s32, s32, s32, s32, s32, f32);

#pragma cplusplus on
extern "C" void __destroy_arr(void *, void *, s32, s32);
#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus off

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus on
#pragma dont_inline on

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

void Screen_UpdateLeave(void *);

#pragma dont_inline on

#pragma dont_inline reset
static inline void ListNode_Delete(ListNode *node) {
    if (node != 0) node->vtbl->dtor(node, 1);
}

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma push
#pragma optimize_for_size on

#pragma pop

extern void *Pane_Create(void *);

#pragma dont_inline off

#pragma dont_inline reset

s32 Input_IsNextTabPressed(s32);
s32 ListCursor_MoveLeft(void *);
s32 ListCursor_MoveRight(void *);

#pragma scheduling 750

#pragma scheduling reset

#pragma scheduling reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

extern void __destroy_arr(void *, void *, s32, s32);
extern void *Pane_Destroy(void *, s32);

#pragma cplusplus on

#pragma function_align 4

#pragma function_align reset

#pragma cplusplus reset
#pragma cplusplus on
extern "C" void Input_GetButtonPicture(s32, void *);
struct S162E8 {
#define P(o) virtual void p##o();
    P(08)P(0C)P(10)P(14)P(18)P(1C)P(20)P(24)P(28)P(2C)P(30)P(34)P(38)P(3C)P(40)P(44)P(48)P(4C)P(50)P(54)P(58)P(5C)P(60)P(64)P(68)P(6C)P(70)P(74)P(78)P(7C)P(80)P(84)P(88)P(8C)P(90)P(94)P(98)P(9C)P(A0)P(A4)P(A8)P(AC)P(B0)P(B4)P(B8)P(BC)P(C0)P(C4)P(C8)P(CC)P(D0)P(D4)P(D8)P(DC)
    virtual void mE0();
#undef P
};
typedef struct { f32 x, y; } V162E8 __attribute__((aligned(16)));
#define F(o) (*(f32 *)(tbl + (o)))

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void *PlayerPlate_New(void *, s32);
#pragma fp_contract off
#pragma opt_strength_reduction off
typedef struct { f32 x, y; } __attribute__((aligned(16))) V167E8;
extern "C" {     }

#pragma cplusplus reset
#pragma opt_strength_reduction reset
#pragma fp_contract reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
struct Pair16 {
    u16 a, b;
    Pair16 &operator=(const Pair16 &o) { a = o.a; b = o.b; return *this; }
};
struct Pair8 {
    u8 a, b;
    Pair8 &operator=(const Pair8 &o) { a = o.a; b = o.b; return *this; }
};
#pragma cplusplus reset
typedef struct Pair16 Pair16;
typedef struct Pair8 Pair8;

#pragma push
#pragma legacy_struct_alignment on

#pragma pop

#pragma cplusplus on
extern "C" {
}
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma opt_common_subs off
#pragma cplusplus on
#pragma dont_inline on
extern "C" {
s32 ListCursor_MoveRight(void *);
s32 ListCursor_MoveLeft(void *);
s32 Input_IsDataPressed(void *);
s32 Input_IsDownPressed(s32);
s32 Input_IsUpPressed(s32);
s32 Input_IsRightPressed(s32);
s32 Input_IsLeftPressed(s32);
s32 Input_IsCancelPressed(s32);
s32 Input_IsAcceptPressed(s32);
}
#define B(o) (*(u8 *)((u8 *)self + (o)))
#define S (*(s32 *)((u8 *)self + 0x2938))
#define A(i) ((u8 *)self + (i) * 0x6c + 0x2944)
#define A0 ((u8 *)self + 0x2944)
#define SND(n) Sound_PlayEffect(Engine_GetSound(), n)

#pragma dont_inline reset
#pragma cplusplus reset
#pragma opt_common_subs reset

#pragma dont_inline on

#pragma dont_inline on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on
extern "C" {
void PlayerCard_SetPlayer(void *, void *); void PlayerCard_SetInputLocked(void *, bool); 
 void PlayerSheet_ShowPlayer(void *, void *); void PlayerCard_SetInjury(void *, void *); 
}
#pragma fp_contract off

#pragma fp_contract reset
#pragma cplusplus reset

#pragma dont_inline reset

#pragma cplusplus on
#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus off
#pragma cplusplus on

#pragma cplusplus reset

void BattingOrderMenu_BuildOptions(void *);
#pragma cplusplus on
class VObj1F404 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(void *);
};
struct Menu1F404 {
    u8 unk0[0x2DB8];
    VObj1F404 unk2DB8;
    u8 unk2DBC[0x2DD4 - 0x2DBC];
    VObj1F404 unk2DD4;
};
#pragma cplusplus reset

/* Archives of the screen's pictures, loaded together (0 = end). */
const s32 screenArchives[9] = { FILE_env_common, FILE_env_team_logo, FILE_env_team_logo_bg,
    FILE_env_arrange_appoint_order, FILE_env_ability_block, FILE_env_ability_chr, FILE_env_ability_plate,
    FILE_env_special_ability, 0 };
/* What a place shows while nobody is chosen for it. */
static const u16 emptyName[8] = { 0x20EB, 0x20E4, 0x20EF, 0x20DE, 0x20E3, 0x20E0, 0x20ED, 0xFFFF };
/* Pictures of the archive 0x96B: titles, buttons and guides of the two teams. */
static s32 screenPictures[9] = {
    0x400573F4, 0x40057388, 0x4005731C, 0x40056DD4, 0x40056E40, 0x40057244, 0x400572B0, 0x40056EAC, 0x40056F18
};
static s32 secondTitlePlace = 0x40056740;
static s32 firstGuidePlace = 0x40056744;
static s32 secondGuidePlace = 0x40056748;
extern s32 normalOrderPicture;
extern s32 swappedOrderPicture;

extern void CursorList_Add(void *arg0, void *arg1);
extern void CursorList_Clear(s32 arg0);
extern void *CursorList_Destroy(void *arg0, int arg1);
extern s32 CursorList_DestroyEnd(s32 arg0, int arg1);
extern void *CursorList_DestroyItems(void *arg0, int arg1);
extern s32 CursorList_GetAt(s32 arg0, int arg1);
extern s32 CursorList_GetCount(void *arg0);
extern void *CursorList_GetLinkValue(void *arg0);
extern s32 CursorList_GetNextLink(void *arg0);
extern int CursorList_GetPrevLink(int* arg0);
extern void CursorList_ShowAll(s32 arg0, s32 arg1);
extern void PictureList_Add(void *arg0, void *arg1);
extern void PictureList_Clear(s32 arg0);
extern void *PictureList_Destroy(void *arg0, s32 arg1);
extern s32 PictureList_DestroyEnd(s32 arg0, int arg1);
extern void *PictureList_DestroyItems(void *, int);
extern s32 PictureList_GetAt(s32 arg0, int arg1);
extern s32 PictureList_GetCount(void *arg0);
extern void *PictureList_GetLinkValue(void *arg0);
extern s32 PictureList_GetNextLink(void *arg0);
extern int PictureList_GetPrevLink(int* arg0);
extern void PictureList_ShowAll(s32 arg0, s32 arg1);
s32 normalOrderPicture = 0x40056ff0;
s32 swappedOrderPicture = 0x40056f84;
static s32 lastRowUp = 10;
extern s32 lastRowDown;
extern s32 lastRowNext;
extern s32 lastRowPrevious;
/* Creates the Arrange screen of the batting order. */
void *BattingOrderMenu_New(void *arg0) {
    void *p = Memory_New(0x48F0);
    if (p != 0) {
        p = BattingOrderMenu_Create(p);
    }
    Task_Start(p, arg0, -1);
    return p;
}

/* Prepares the batting order screen. */
void *BattingOrderMenu_Create(void *arg0) {
    extern void *lbl_1_data_259C[];
    extern void *OrderRow_Create(void *);
    extern void *OrderRow_Destroy(void *, int);
    extern s32 BenchList_Create(s32);
    extern void OrderPick_Create(void *);
    extern void *CursorList_Create(void *);
    extern void *PictureList_Create(void *);
    u8 *p = arg0;
    u8 *q;
    s32 i;
    LineupMenu_Create(arg0);
    ((BattingOrderMenu *)arg0)->vtable = &(*(void * *)lbl_1_data_259C);
    Pane_Create(((BattingOrderMenu *)p)->obj2B50);
    Picture_Create(((BattingOrderMenu *)p)->obj2C30);
    CursorList_Create(((BattingOrderMenu *)p)->obj2D30);
    ListCursor_Create(((BattingOrderMenu *)p)->obj2D4C);
    PictureList_Create(((BattingOrderMenu *)p)->obj2DB8);
    PictureList_Create(((BattingOrderMenu *)p)->obj2DD4);
    Picture_Create(((BattingOrderMenu *)p)->obj2DF0);
    Pane_Create(((BattingOrderMenu *)p)->obj2F10);
    Picture_Create(((BattingOrderMenu *)p)->obj2FF0);
    __construct_array(((BattingOrderMenu *)p)->obj3100, OrderRow_Create, OrderRow_Destroy, 0x110, 10);
    __construct_array(((BattingOrderMenu *)p)->obj3BA0, OrderRow_Create, OrderRow_Destroy, 0x110, 10);
    Pane_Create(((BattingOrderMenu *)p)->obj4640);
    Pane_Create(((BattingOrderMenu *)p)->obj4720);
    BenchList_Create((s32)((u8 *)&((BattingOrderMenu *)p)->unk4800));
    NodeGroup_Create(((BattingOrderMenu *)p)->obj481C);
    Slide_Create(((BattingOrderMenu *)p)->obj4840);
    OrderPick_Create(((BattingOrderMenu *)p)->obj48C0);
    ((BattingOrderMenu *)p)->unk2B34 = 0;
    ((BattingOrderMenu *)p)->unk2B38 = 0;
    ((BattingOrderMenu *)p)->unk2B3C = 0;
    ((BattingOrderMenu *)p)->unk2B40 = 0;
    ((BattingOrderMenu *)p)->unk2B44 = 0;
    ((BattingOrderMenu *)p)->unk30F0 = 0;
    ((BattingOrderMenu *)p)->state = 0;
    ((BattingOrderMenu *)p)->unk2EF4 = 0;
    ((BattingOrderMenu *)p)->unk2EF8 = 0;
    ((BattingOrderMenu *)p)->unk2EFC = 0;
    ((BattingOrderMenu *)p)->unk2F00 = 0;
    ((BattingOrderMenu *)p)->unk4838 = 0;
    ((BattingOrderMenu *)p)->unk30F4 = 0;
    ((BattingOrderMenu *)p)->unk48E7 = 0;
    q = ((BattingOrderMenu *)p)->obj48CC;
    for (i = 0; i < 9; i++) {
        memset(q, 0, 3);
        q += 3;
    }
    BenchList_Clear((u8 *)&((BattingOrderMenu *)p)->vtable + OFFSET_OF(BattingOrderMenu, unk4800));
    return arg0;
}

#pragma dont_inline reset

extern void *lbl_1_data_27A0[];
extern void *lbl_1_data_2740[];
void CursorList_ClearLinks(void *);
void *PictureList_CreateEnd(void *);
void CursorList_InitPlace(int *, int);
void OrderRow_Release(void *);
void *CursorList_CreateEnd(void *);
#pragma cplusplus on
struct V1B53CObj { virtual void vf08(int); };
#pragma cplusplus reset

typedef struct OrderRow {
    /* 0000 */ void *vtable;
    /* 0004 */ void *unk4;
    /* 0008 */ void *unk8;
    /* 000C */ u8 padC[0x4];
    /* 0010 */ u8 obj10[0x4];
} OrderRow;
/* Prepares an empty row of the batting order. */
void *OrderRow_Create(void *arg0) {
    Picture_Create(((OrderRow *)arg0)->obj10);
    *(s32 *)arg0 = 0;
    *(s32 *)&((OrderRow *)arg0)->unk4 = 0;
    *(s32 *)&((OrderRow *)arg0)->unk8 = 0;
    return arg0;
}

/* Frees a row of the batting order. */
void *OrderRow_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        OrderRow_Release(arg0);
        Picture_Destroy(((OrderRow *)arg0)->obj10, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

/* Prepares an empty list of bench players. */
s32 BenchList_Create(s32 arg0) {
    M2C_UNK BenchList_Clear();
    BenchList_Clear();
    return arg0;
}

typedef struct OrderPick {
    /* 0000 */ s32 unk0;
    /* 0004 */ s32 unk4;
    /* 0008 */ u8 unk8;
} OrderPick;
/* Prepares the note of what has been picked up in the batting order. */
void OrderPick_Create(void *arg0) {
    *(s32 *)arg0 = 0;
    ((OrderPick *)arg0)->unk4 = 0;
    ((OrderPick *)arg0)->unk8 = 0;
}

extern void *lbl_1_data_2780[];
void *CursorList_Create(void *);
void *CursorList_CreateItems(void *);
typedef struct CursorList {
    /* 0000 */ void *vtable;
    /* 0004 */ void *unk4;
    /* 0008 */ void *unk8;
    /* 000C */ int unkC;
    /* 0010 */ u8 pad10[0x4];
    /* 0014 */ int unk14;
} CursorList;
/* Prepares an empty list of cursors. */
void *CursorList_Create(void *arg0) {
    ((CursorList *)arg0)->vtable = ((u8 *)lbl_1_data_2780);
    CursorList_CreateItems((u8 *)&((CursorList *)arg0)->unk4);
    return arg0;
}

/* Prepares the inner part of a list of cursors. */
void *CursorList_CreateItems(void *arg0) {
    ((CursorList *)arg0)->vtable = ((u8 *)lbl_1_data_27A0);
    CursorList_CreateEnd((u8 *)&((CursorList *)arg0)->unk4);
    ((CursorList *)arg0)->unk14 = 0;
    return arg0;
}

extern void *lbl_1_data_27B0[];
void *CursorList_CreateEnd(void *);
void CursorList_InitLink(void *);
/* Makes the end mark of a list of cursors point at itself. */
void *CursorList_CreateEnd(void *arg0) {
    CursorList_InitLink(arg0);
    ((CursorList *)arg0)->vtable = ((unsigned char *)lbl_1_data_27B0);
    ((CursorList *)arg0)->unk8 = arg0;
    ((CursorList *)arg0)->unk4 = arg0;
    return arg0;
}

extern s32 lbl_1_data_27C8[];
/* Base step of a link of a list of cursors. */
void CursorList_InitLink(void *arg0) {
    ((CursorList *)arg0)->vtable = ((unsigned char *)lbl_1_data_27C8);
}

extern void *CursorList_DestroyLink(void *, int);
extern void CursorList_FreeLink(void *);
/* Frees the end mark of a list of cursors. */
s32 CursorList_DestroyEnd(s32 arg0, int arg1) {
    if (arg0 != 0) {
        CursorList_DestroyLink((void *)arg0, 0);
        if (arg1 > 0) CursorList_FreeLink((void *)arg0);
    }
    return arg0;
}

/* Gives back the memory of a link of a list of cursors. */
void CursorList_FreeLink(void *arg0) { Memory_Delete(arg0); }

/* Empties and frees the inner part of a list of cursors. */
void *CursorList_DestroyItems(void *arg0, int arg1) {
    if (arg0 != 0) {
        ((CursorList *)arg0)->vtable = ((u8 *)lbl_1_data_27A0);
        CursorList_ClearLinks(arg0);
        *(int *)((u8 *)&((CursorList *)arg0)->unk8) = 0;
        ((CursorList *)arg0)->unkC = 0;
        CursorList_DestroyEnd((s32)((u8 *)&((CursorList *)arg0)->unk4), -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

void CursorList_ClearLinks(void *);
void CursorList_RemoveLast(void *);
void CursorList_GetEnd(void *, void *);
void CursorList_GetFirst(void *, void *);
/* Removes every link of a list of cursors. */
void CursorList_ClearLinks(void *arg0) {
    void *begin;
    void *end;
    while ((CursorList_GetEnd)(&end, arg0), (CursorList_GetFirst)(&begin, arg0), CursorList_AreDifferent(&begin, &end))
        CursorList_RemoveLast(arg0);
}

#pragma cplusplus on
/* Removes the first link of a list of cursors. */
extern "C" void CursorList_RemoveLast(void *arg0) {
    s32 *list = (s32 *)arg0;
    u8 *sentinel = (u8 *)&((CursorList *)list)->unk4;
    u8 *node = (u8 *)list[2];
    *(u8 **)(*(u8 **)(node + 4) + 8) = sentinel;
    list[2] = *(s32 *)(list[2] + 4);
    if (node != sentinel) {
        *(s32 *)(node + 8) = 0;
        *(s32 *)(node + 4) = 0;
        delete (VObj *)node;
    }
    list[5]--;
}
#pragma cplusplus reset

/* Gives the place of the first entry of a list of cursors. */
void CursorList_GetFirst(void *arg0, void *arg1) { CursorList_InitPlace((int *)arg0, *(int *)((char *)arg1 + 0xc)); }

/* Points a place at a link of a list of cursors. */
void CursorList_InitPlace(int* arg0, int arg1) { *arg0 = arg1; }

/* Gives the place after the last entry of a list of cursors. */
void CursorList_GetEnd(void *arg0, void *arg1) { CursorList_InitPlace((int *)arg0, (int)((char *)arg1 + 4)); }

/* Tells whether two places of a list of cursors are not the same. */
int CursorList_AreDifferent(void *arg0, void *arg1) { return *(int *)arg0 != *(int *)arg1; }

#pragma cplusplus on
/* Frees a list of cursors with all of them. */
extern "C" void *CursorList_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        ((CursorList *)arg0)->vtable = ((u8 *)lbl_1_data_2780);
        ((V1AC60 *)arg0)->vf18();
        CursorList_DestroyItems((u8 *)&((CursorList *)arg0)->unk4, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on
extern "C" void CursorList_ClearPlace(s32 *);
extern "C" void CursorList_SetPlace(s32 *, s32 *);
extern "C" void *CursorList_GetEntry(void *);
extern "C" void CursorList_MoveNext(void *, void *, int);
/* Takes every cursor of a list off the screen and frees it. */
extern "C" void CursorList_Clear(s32 arg0) {
    s32 it;
    s32 begin;
    s32 next;
    s32 end;

    CursorList_ClearPlace(&it);
    for (CursorList_GetFirst(&begin, (void *)((s32)&((CursorList *)arg0)->unk4)), CursorList_SetPlace(&it, &begin);
         CursorList_GetEnd(&end, (void *)(arg0 + OFFSET_OF(CursorList, unk4))), CursorList_AreDifferent(&it, &end);
         CursorList_MoveNext(&next, &it, 0)) {
        VObj *obj = *(VObj **)CursorList_GetEntry(&it);
        Screen_DetachNode(obj);
        if (obj != 0) {
            delete obj;
        }
    }
    CursorList_ClearLinks((void *)((u8 *)&((CursorList *)arg0)->vtable + OFFSET_OF(CursorList, unk4)));
}
#pragma dont_inline reset
#pragma cplusplus reset

/* Empties a place of a list of cursors. */
void CursorList_ClearPlace(s32 *arg0) {
    *arg0 = 0;
}

/* Copies a place of a list of cursors. */
void CursorList_SetPlace(s32 *arg0, s32 *arg1) { *arg0 = *arg1; }

#pragma cplusplus on
/* Gives the cursor kept at a place of the list. */
extern "C" void *CursorList_GetEntry(void *arg0) {
    return (((D7A2CObj *)((CursorList *)arg0)->vtable))->vf14();
}

class Obj1ADC4 { public: virtual void vf08(); virtual void vf0C(); virtual void *vf10(); };
extern "C" void CursorList_CopyPlace(s32 *, s32 *);
/* Goes to the next place of a list of cursors. */
extern "C" void CursorList_MoveNext(void *arg0, void *arg1, int) {
    CursorList_CopyPlace((s32 *)arg0, (s32 *)arg1);
    *(void **)arg1 = (*(Obj1ADC4 **)arg1)->vf10();
}
#pragma cplusplus reset

/* Makes a new place equal to another one. */
void CursorList_CopyPlace(s32 *arg0, s32 *arg1) { *arg0 = *arg1; }

extern void *lbl_1_data_2720[];
void *PictureList_Create(void *);
void *PictureList_CreateItems(void *);
typedef struct PictureList {
    /* 0000 */ void *vtable;
    /* 0004 */ void *unk4;
    /* 0008 */ void *unk8;
    /* 000C */ int unkC;
    /* 0010 */ u8 pad10[0x4];
    /* 0014 */ int unk14;
} PictureList;
/* Prepares an empty list of pictures. */
void *PictureList_Create(void *arg0) {
    ((PictureList *)arg0)->vtable = ((u8 *)lbl_1_data_2720);
    PictureList_CreateItems((u8 *)&((PictureList *)arg0)->unk4);
    return arg0;
}

/* Prepares the inner part of a list of pictures. */
void *PictureList_CreateItems(void *arg0) {
    ((PictureList *)arg0)->vtable = ((unsigned int *)lbl_1_data_2740);
    PictureList_CreateEnd((u8 *)&((PictureList *)arg0)->unk4);
    ((PictureList *)arg0)->unk14 = 0;
    return arg0;
}

extern void *lbl_1_data_2750[];
void *PictureList_CreateEnd(void *);
void PictureList_InitLink(void *);
/* Makes the end mark of a list of pictures point at itself. */
void *PictureList_CreateEnd(void *arg0) {
    PictureList_InitLink(arg0);
    ((PictureList *)arg0)->vtable = ((unsigned char *)lbl_1_data_2750);
    ((PictureList *)arg0)->unk8 = arg0;
    ((PictureList *)arg0)->unk4 = arg0;
    return arg0;
}

extern s32 lbl_1_data_2768[];
/* Base step of a link of a list of pictures. */
void PictureList_InitLink(void *arg0) {
    ((PictureList *)arg0)->vtable = ((unsigned char *)lbl_1_data_2768);
}

extern void *PictureList_DestroyLink(void*, int);
extern void PictureList_FreeLink(void*);
#pragma dont_inline on
/* Frees the end mark of a list of pictures. */
s32 PictureList_DestroyEnd(s32 arg0, int arg1) {
    if (arg0 != 0) {
        PictureList_DestroyLink((void *)arg0, 0);
        if (arg1 > 0) PictureList_FreeLink((void *)arg0);
    }
    return arg0;
}

extern void *lbl_1_data_2740[];
void PictureList_ClearLinks(void *);
/* Gives back the memory of a link of a list of pictures. */
void PictureList_FreeLink(void *arg0) { Memory_Delete(arg0); }

void *PictureList_DestroyItems(void *, int);
/* Empties and frees the inner part of a list of pictures. */
void *PictureList_DestroyItems(void *arg0, int arg1) {
    if (arg0 != 0) {
        ((PictureList *)arg0)->vtable = ((unsigned int *)lbl_1_data_2740);
        PictureList_ClearLinks(arg0);
        *(int *)((u8 *)&((PictureList *)arg0)->unk8) = 0;
        ((PictureList *)arg0)->unkC = 0;
        PictureList_DestroyEnd((s32)((u8 *)&((PictureList *)arg0)->unk4), -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

void PictureList_RemoveLast(void *);
void PictureList_GetEnd(void *, void *);
void PictureList_GetFirst(void *, void *);
/* Removes every link of a list of pictures. */
void PictureList_ClearLinks(void *arg0) {
    void *begin;
    void *end;
    while ((PictureList_GetEnd)(&end, arg0), (PictureList_GetFirst)(&begin, arg0), PictureList_AreDifferent(&begin, &end))
        PictureList_RemoveLast(arg0);
}

#pragma cplusplus on
/* Removes the first link of a list of pictures. */
extern "C" void PictureList_RemoveLast(void *arg0) {
    s32 *list = (s32 *)arg0;
    u8 *sentinel = (u8 *)&((PictureList *)list)->unk4;
    u8 *node = (u8 *)list[2];
    *(u8 **)(*(u8 **)(node + 4) + 8) = sentinel;
    list[2] = *(s32 *)(list[2] + 4);
    if (node != sentinel) {
        *(s32 *)(node + 8) = 0;
        *(s32 *)(node + 4) = 0;
        delete (VObj *)node;
    }
    list[5]--;
}
#pragma cplusplus reset

#pragma dont_inline reset

void PictureList_InitPlace(int *, int);
/* Gives the place of the first entry of a list of pictures. */
void PictureList_GetFirst(void *arg0, void *arg1) { PictureList_InitPlace((int *)arg0, *(int *)((char *)arg1 + 0xc)); }

/* Points a place at a link of a list of pictures. */
void PictureList_InitPlace(int* arg0, int arg1) { *arg0 = arg1; }

/* Gives the place after the last entry of a list of pictures. */
void PictureList_GetEnd(void *arg0, void *arg1) { PictureList_InitPlace((int *)arg0, (int)((char *)arg1 + 4)); }

/* Tells whether two places of a list of pictures are not the same. */
int PictureList_AreDifferent(void *arg0, void *arg1) { return *(int *)arg0 != *(int *)arg1; }

#pragma cplusplus on
#pragma dont_inline on
/* Frees a list of pictures with all of them. */
extern "C" void *PictureList_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        ((PictureList *)arg0)->vtable = ((u8 *)lbl_1_data_2720);
        ((V1AC60 *)arg0)->vf18();
        PictureList_DestroyItems((u8 *)&((PictureList *)arg0)->unk4, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on
extern "C" void PictureList_ClearPlace(s32 *);
extern "C" void PictureList_SetPlace(s32 *, s32 *);
extern "C" void *PictureList_GetEntry(void *);
extern "C" void PictureList_MoveNext(void *, void *, int);
/* Takes every picture of a list off the screen and frees it. */
extern "C" void PictureList_Clear(s32 arg0) {
    s32 it;
    s32 begin;
    s32 next;
    s32 end;

    PictureList_ClearPlace(&it);
    for (PictureList_GetFirst(&begin, (void *)((s32)&((PictureList *)arg0)->unk4)), PictureList_SetPlace(&it, &begin);
         PictureList_GetEnd(&end, (void *)(arg0 + OFFSET_OF(PictureList, unk4))), PictureList_AreDifferent(&it, &end);
         PictureList_MoveNext(&next, &it, 0)) {
        VObj *obj = *(VObj **)PictureList_GetEntry(&it);
        Screen_DetachNode(obj);
        if (obj != 0) {
            delete obj;
        }
    }
    PictureList_ClearLinks((void *)((u8 *)&((PictureList *)arg0)->vtable + OFFSET_OF(PictureList, unk4)));
}
#pragma dont_inline reset
#pragma cplusplus reset

/* Empties a place of a list of pictures. */
void PictureList_ClearPlace(s32 *arg0) {
    *arg0 = 0;
}

/* Copies a place of a list of pictures. */
void PictureList_SetPlace(s32 *arg0, s32 *arg1) { *arg0 = *arg1; }

#pragma cplusplus on
/* Gives the picture kept at a place of the list. */
extern "C" void *PictureList_GetEntry(void *arg0) {
    return (((D7A2CObj *)((PictureList *)arg0)->vtable))->vf14();
}
#pragma cplusplus reset

void PictureList_CopyPlace(s32 *, s32 *);
#pragma cplusplus on
/* Goes to the next place of a list of pictures. */
extern "C" void PictureList_MoveNext(void *arg0, void *arg1, int arg2) {
    PictureList_CopyPlace((s32 *)arg0, (s32 *)arg1);
    *(void **)arg1 = (*(T15F34Obj **)arg1)->vf10();
}
#pragma cplusplus reset

/* Makes a new place of a list of pictures equal to another one. */
void PictureList_CopyPlace(s32 *arg0, s32 *arg1) { *arg0 = *arg1; }

/* Frees the batting order screen. */
void *BattingOrderMenu_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        Slide_Destroy(((BattingOrderMenu *)arg0)->obj4840, -1);
        NodeGroup_Destroy(((BattingOrderMenu *)arg0)->obj481C, -1);
        Pane_Destroy(((BattingOrderMenu *)arg0)->obj4720, -1);
        Pane_Destroy(((BattingOrderMenu *)arg0)->obj4640, -1);
        __destroy_arr(((BattingOrderMenu *)arg0)->obj3BA0, OrderRow_Destroy, 0x110, 10);
        __destroy_arr(((BattingOrderMenu *)arg0)->obj3100, OrderRow_Destroy, 0x110, 10);
        Picture_Destroy(((BattingOrderMenu *)arg0)->obj2FF0, -1);
        Pane_Destroy(((BattingOrderMenu *)arg0)->obj2F10, -1);
        Picture_Destroy(((BattingOrderMenu *)arg0)->obj2DF0, -1);
        PictureList_Destroy(((BattingOrderMenu *)arg0)->obj2DD4, -1);
        PictureList_Destroy(((BattingOrderMenu *)arg0)->obj2DB8, -1);
        ListCursor_Destroy(((BattingOrderMenu *)arg0)->obj2D4C, -1);
        CursorList_Destroy(((BattingOrderMenu *)arg0)->obj2D30, -1);
        Picture_Destroy(((BattingOrderMenu *)arg0)->obj2C30, -1);
        Pane_Destroy(((BattingOrderMenu *)arg0)->obj2B50, -1);
        LineupMenu_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

void fn_1_1B448(u8 *, u8);
void *fn_1_1B450(u8 *);
void fn_1_1B458(void *, s32);
void fn_1_1B460(void *, s32);

#pragma cplusplus on
struct Obj1B3BC {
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
    virtual void vfC8(); virtual void vfCC(); virtual void *vfD0();
    virtual void vfD4(); virtual void vfD8(); virtual void vfDC();
    virtual void vfE0(); virtual void vfE4(s32, u8); virtual void vfE8(u8); virtual void vfEC();
    virtual void vfF0(); virtual void vfF4(); virtual void vfF8(); virtual void vfFC();
};
/* Gets the batting order screen ready and chooses which of the two orders it shows. */
extern "C" void BattingOrderMenu_Init(Obj1B3BC *arg0) {
    LineupMenu_Init(arg0);
    fn_1_1B448((u8 *)fn_1_1B450((u8 *)arg0), 1);
    fn_1_1B458(fn_1_1B450((u8 *)arg0), 1);
    fn_1_1B460(fn_1_1B450((u8 *)arg0), 0);
    fn_1_10C98(arg0->vfD0(), 1);
    arg0->vfFC();
}
#pragma cplusplus reset

void fn_1_1B448(u8 *arg0, u8 arg1) {
    arg0[3] = arg1;
}

void *fn_1_1B450(u8 *arg0) {
    return arg0 + 0x2938;
}

void fn_1_1B458(void *, s32);
void fn_1_1B458(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, u8 *, 0x4) = arg1;
}

void fn_1_1B460(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x8) = arg1;
}

#pragma cplusplus on
extern "C" void KeptOrder_Clear(u8 *);
/* Chooses the order of the team's own league, with or without the designated hitter, and reads it. */
extern "C" void BattingOrderMenu_LoadOrder(void *arg0) {
    Obj1F318 *obj = (Obj1F318 *)arg0;
    BattingOrderMenu_SetUsesDh(arg0, obj->vf120());
    obj->vf118();
    if (obj->vf11C() != 0) {
        KeptOrder_Clear(gKeptBattingOrder);
    }
}
#pragma cplusplus reset
/* Sets whether the order on the screen is the one with a designated hitter. */
void BattingOrderMenu_SetUsesDh(void *arg0, s32 arg1) { *((u8 *)&((BattingOrderMenu *)arg0)->unk2F00) = arg1; }

/* Forgets the batting order kept to be pasted in the other one. */
void KeptOrder_Clear(u8 *arg0) {
    ((KeptOrder *)arg0)->unk0 = 0;
    ((KeptOrder *)arg0)->unk1 = 0;
    memset(((KeptOrder *)arg0)->obj2, 0, 0x1B);
    BenchList_Clear(((KeptOrder *)arg0)->obj1D);
}

#pragma cplusplus on
/* Frees the parts of the batting order screen when it closes. */
extern "C" void BattingOrderMenu_Release(void *self) {
    V1B53CObj *p;
    char *q;
    s32 i;
    char *arg0 = (char *)self;
    p = *(V1B53CObj **)((u8 *)&((BattingOrderMenu *)arg0)->unk2B34);
    if (p != 0) {
        if (p != 0) p->vf08(1);
        *(void **)((u8 *)&((BattingOrderMenu *)arg0)->unk2B34) = 0;
    }
    p = *(V1B53CObj **)((u8 *)&((BattingOrderMenu *)arg0)->unk2B38);
    if (p != 0) {
        if (p != 0) p->vf08(1);
        *(void **)((u8 *)&((BattingOrderMenu *)arg0)->unk2B38) = 0;
    }
    p = *(V1B53CObj **)((u8 *)&((BattingOrderMenu *)arg0)->unk2B3C);
    if (p != 0) {
        if (p != 0) p->vf08(1);
        *(void **)((u8 *)&((BattingOrderMenu *)arg0)->unk2B3C) = 0;
    }
    p = *(V1B53CObj **)((u8 *)&((BattingOrderMenu *)arg0)->unk2B40);
    if (p != 0) {
        if (p != 0) p->vf08(1);
        *(void **)((u8 *)&((BattingOrderMenu *)arg0)->unk2B40) = 0;
    }
    p = *(V1B53CObj **)((u8 *)&((BattingOrderMenu *)arg0)->unk30F0);
    if (p != 0) {
        if (p != 0) p->vf08(1);
        *(void **)((u8 *)&((BattingOrderMenu *)arg0)->unk30F0) = 0;
    }
    q = arg0 + OFFSET_OF(BattingOrderMenu, obj3BA0);
    for (i = 0; i < 10; i++) {
        OrderRow_Release(q);
        q += 0x110;
    }
    LineupMenu_Release(arg0);
}
#pragma cplusplus reset

/* Asks for the files of the batting order screen. */
void BattingOrderMenu_LoadFiles(void *arg0) {
    void *p = LineupMenu_AppendTeamLogoFile(arg0, (void *)screenArchives);
    Scene_SetFiles(Scene_GetManager(), p, 1);
    Screen_SetState(arg0, 2);
}

#pragma cplusplus on
/* Builds the batting order screen. */
extern "C" void BattingOrderMenu_Build(Obj1F318 *arg0) {
    LineupMenu_Build(arg0);
    Screen_AddHelpItem(arg0, 0);
    Screen_AddHelpItem(arg0, 1);
    Screen_AddHelpItem(arg0, 3);
    Screen_AddHelpItem(arg0, 4);
    BattingOrderMenu_BuildParts((struct LineupScreen1D45C *)arg0);
    arg0->vfF4();
    Screen_SetState(arg0, 5);
}
#pragma cplusplus reset
void BattingOrderMenu_DrawCursors(void *);
void BattingOrderMenu_BuildParts(struct LineupScreen1D45C *);
/* Draws the cursors of the batting order screen again. */
void BattingOrderMenu_Refresh(void *arg0) {
    MenuScreen_Refresh(arg0);
    BattingOrderMenu_DrawCursors(arg0);
}

/* When a change of view ends, puts the other order back over the rest. */
void BattingOrderMenu_EndSwap(void *arg0) {
    fn_1_17308(arg0);
    if (((BattingOrderMenu *)arg0)->unk30F4 != 0) {
        Screen_AttachNode(((BattingOrderMenu *)arg0)->obj2F10, (void *)Screen_GetLayer(arg0, 9));
    }
}
typedef struct {
    u8 pad0[0x2EF8];
    s32 mode;
    s32 sel;
    u8 pad2F00[0x4800 - 0x2F00];
    u8 count;
    u8 pad4801[0x48C0 - 0x4801];
    u8 cur[0xC];
} S1C07C;
typedef struct Unk1C5F4 {
    u8 pad0[0x2D4C];
    u8 listCursor[0x2EF0 - 0x2D4C];
    s32 state;
    u8 pad2EF4[0x48C0 - 0x2EF4];
    u8 pick[0xC];
} Unk1C5F4;
s32 BattingOrderMenu_HasBenchBelow(void *arg0);
s32 Math_MinInt(s32 *a, s32 *b);
s32 BattingOrderMenu_HasBenchAbove(void *arg0);
void BattingOrderMenu_SwapView(u8 *arg0);
void BattingOrderMenu_Accept(u8 *self);
void BattingOrderMenu_MoveUp(u8 *arg0);
void BattingOrderMenu_MoveDown(u8 *arg0);
void BattingOrderMenu_MoveLeft(u8 *arg0);
s32 BattingOrderMenu_GetCursorPlayer(u8 *arg0);
void BattingOrderMenu_WaitScroll(void *arg0);
void BattingOrderMenu_WaitSwap(void *arg0);
#pragma cplusplus on
class C1B7E0 { public: virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual void a10(); virtual void a11(); virtual void a12(); virtual void a13(); virtual void a14(); virtual void a15(); virtual void a16(); virtual void a17(); virtual void a18(); virtual void a19(); virtual void a20(); virtual void a21(); virtual void a22(); virtual void v64(); virtual void a24(); virtual void a25(); virtual void a26(); virtual void a27(); virtual void a28(); virtual void a29(); virtual void a30(); virtual void a31(); virtual void a32(); virtual void a33(); virtual void a34(); virtual void a35(); virtual void a36(); virtual void a37(); virtual void a38(); virtual void a39(); virtual void a40(); virtual void a41(); virtual void a42(); virtual void a43(); virtual s32 vB8(s32); virtual s32 vBC(); virtual void a46(); virtual void a47(); virtual void a48(); virtual void a49(); virtual void a50(); virtual void a51(); virtual void a52(); virtual void a53(); virtual void a54(); virtual void a55(); virtual void a56(); virtual void a57(); virtual void a58(); virtual void a59(); virtual void a60(); virtual void a61(); virtual void v100(); virtual void a63(); virtual void v108(); virtual void v10C(); virtual void v110(); };
#define SELF ((C1B7E0 *)self)
#define W(o) (*(s32 *)(self + o))
extern "C" { void BattingOrderMenu_Cancel(Unk1C5F4 *); void BattingOrderMenu_MoveRight(S1C07C *);  extern u8 gKeptBattingOrder[]; }
#pragma dont_inline on
/* One frame of the batting order screen: options, moving, picking up players and changing the view. */
extern "C" void BattingOrderMenu_Update(u8 *arg0)
{
    s32 n;
    s32 s;
    u8 *self = arg0;
    LineupMenu_Update(self);
    s = W(0x2EF0);
    if (s == 0) goto c0;
    if (s == 1) goto c1;
    if (s == 2) goto c2;
    if (s == 3) goto c3;
    goto end;
c0:
    n = ListCursor_GetIndex(((BattingOrderMenu *)self)->obj2D4C);
    if (Input_IsAcceptPressed(0)) {
        if (n == 1) {
            if (((BattingOrderMenu *)self)->unk48E7) {
                SELF->v110();
                Sound_PlayEffect(Engine_GetSound(), 0x1002);
            } else {
                Sound_PlayEffect(Engine_GetSound(), 0x1003);
            }
        } else if (n == 2) {
            SELF->v108();
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
        } else if (n == 3) {
            if (((s32 (*)(u8 *))KeptOrder_IsUsed)(gKeptBattingOrder)) {
                SELF->v10C();
                Sound_PlayEffect(Engine_GetSound(), 0x1001);
            } else {
                Sound_PlayEffect(Engine_GetSound(), 0x1003);
            }
        } else {
            if (SELF->vB8(n)) {
                SELF->v100();
                Screen_SetState(self, 7);
                Sound_PlayEffect(Engine_GetSound(), 0x1001);
            } else {
                Sound_PlayEffect(Engine_GetSound(), 0x1003);
            }
        }
    } else if (Input_IsCancelPressed(0)) {
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
        if (((BattingOrderMenu *)self)->unk48E7) {
            if (n == 1) {
                SELF->v110();
            } else {
                ListCursor_SetIndex((u8 *)&((BattingOrderMenu *)self)->vtable + OFFSET_OF(BattingOrderMenu, obj2D4C), 1);
                BattingOrderMenu_DrawCursors(self);
            }
        } else if (n == 0) {
            if (SELF->vBC()) Screen_SetState(self, 7);
        } else {
            ListCursor_SetIndex((u8 *)&((BattingOrderMenu *)self)->vtable + OFFSET_OF(BattingOrderMenu, obj2D4C), 0);
            BattingOrderMenu_DrawCursors(self);
        }
    } else if (Input_IsLeftPressed(0)) {
        if (ListCursor_MoveLeft((u8 *)&((BattingOrderMenu *)self)->vtable + OFFSET_OF(BattingOrderMenu, obj2D4C))) {
            BattingOrderMenu_DrawCursors(self);
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsRightPressed(0)) {
        if (ListCursor_MoveRight((u8 *)&((BattingOrderMenu *)self)->vtable + OFFSET_OF(BattingOrderMenu, obj2D4C))) {
            BattingOrderMenu_DrawCursors(self);
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsUpPressed(0)) {
        W(0x2EF0) = 1;
        if (n > 1 && ((BattingOrderMenu *)self)->unk4800) {
            W(0x2EF8) = 3;
            { s32 v;
            if (BattingOrderMenu_HasBenchBelow(self)) {
                v = 8;
            } else {
                s32 t = ((BattingOrderMenu *)self)->unk4800;
                v = Math_MinInt(&t, &lastRowUp) - 1;
            }
            W(0x2EFC) = v;
            }
        } else {
            W(0x2EF8) = 0;
            W(0x2EFC) = 8;
        }
        BattingOrderMenu_DrawCursors(self);
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    } else if (Input_IsDownPressed(0)) {
        W(0x2EF0) = 1;
        if (n > 1 && ((BattingOrderMenu *)self)->unk4800) {
            W(0x2EF8) = 3;
            W(0x2EFC) = BattingOrderMenu_HasBenchAbove(self);
        } else {
            W(0x2EF8) = 0;
            W(0x2EFC) = 0;
        }
        BattingOrderMenu_DrawCursors(self);
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    } else if (Input_IsNextTabPressed(0)) {
        BattingOrderMenu_SwapView(self);
    }
    goto end;
c1:
    if (Input_IsAcceptPressed(0)) {
        BattingOrderMenu_Accept(self);
    } else if (Input_IsCancelPressed(0)) {
        BattingOrderMenu_Cancel((Unk1C5F4 *)self);
    } else if (Input_IsUpPressed(0)) {
        BattingOrderMenu_MoveUp(self);
    } else if (Input_IsDownPressed(0)) {
        BattingOrderMenu_MoveDown(self);
    } else if (Input_IsLeftPressed(0)) {
        BattingOrderMenu_MoveLeft(self);
    } else if (Input_IsRightPressed(0)) {
        BattingOrderMenu_MoveRight((S1C07C *)self);
    } else if (Input_IsNextTabPressed(0)) {
        BattingOrderMenu_SwapView(self);
    } else if (Input_IsDataPressed(0)) {
        if (BattingOrderMenu_GetCursorPlayer(self) >= 0) SELF->v64();
    }
    goto end;
c2:
    BattingOrderMenu_WaitScroll(self);
    goto end;
c3:
    BattingOrderMenu_WaitSwap(self);
end:;
}
#pragma dont_inline reset
#pragma cplusplus reset

void *BattingOrderMenu_GetTeamEntry(void *, s32);
void OrderEntry_Copy(void *, u8 *);
/* Tells whether there is a kept batting order ready to be pasted. */
u8 KeptOrder_IsUsed(u8 *arg0) {
    return *arg0;
}

/* Gives the smaller of two whole numbers. */
s32 Math_MinInt(s32 *a, s32 *b) {
    return (*a < *b) ? *a : *b;
}

#pragma cplusplus on
/* Goes on to the batting order for the other kind of park. */
extern "C" int BattingOrderMenu_SelectOption(Obj18C80 *arg0, int arg1) {
    if (arg1 == 0) {
        arg0->vfC0(0x67, 0);
        return 1;
    }
    return 0;
}
#pragma cplusplus reset
/* Writes the order of the screen in the edited team. */
void BattingOrderMenu_KeepOrder(u8 *arg0) {
    u8 *p;
    s32 i;
    if (((BattingOrderMenu *)arg0)->unk48E7 != 0) {
        p = ((BattingOrderMenu *)arg0)->obj48CC;
        for (i = 0; i < 9; i++) {
            OrderEntry_Copy(BattingOrderMenu_GetTeamEntry(arg0, i), p);
            p += 3;
        }
    }
}

/* Copies one place of a batting order. */
void OrderEntry_Copy(void *__restrict arg0, u8 *__restrict arg1) {
    u8 *__restrict dst = (u8 *)arg0;
    dst[0] = arg1[0];
    dst[1] = arg1[1];
    dst[2] = arg1[2];
}

#pragma cplusplus on
extern "C" void BattingOrderMenu_ScrollBenchUp(Unk1CA08 *);
#pragma cplusplus reset
#pragma dont_inline on
/* Moves the cursor up in the batting order or in the bench. */
void BattingOrderMenu_MoveUp(u8 *arg0) {
    s32 BattingOrderMenu_HasBenchBelow(void *);
    s32 BattingOrderMenu_HasBenchAbove(void *);
    int OrderPick_IsActive(u8 *);
    s32 old = ((BattingOrderMenu *)arg0)->unk2EFC;
    if (((BattingOrderMenu *)arg0)->unk2EF8 == 3) {
        if (BattingOrderMenu_HasBenchAbove(arg0) != 0 && ((BattingOrderMenu *)arg0)->unk2EFC == 1) {
            BattingOrderMenu_ScrollBenchUp((struct Unk1CA08 *)arg0);
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
            return;
        }
        if (((BattingOrderMenu *)arg0)->unk2EFC > 0) {
            ((BattingOrderMenu *)arg0)->unk2EFC = ((BattingOrderMenu *)arg0)->unk2EFC - 1;
        } else if (OrderPick_IsActive(((BattingOrderMenu *)arg0)->obj48C0) != 0) {
            if (BattingOrderMenu_HasBenchBelow(arg0) != 0) {
                ((BattingOrderMenu *)arg0)->unk2EFC = 8;
            } else {
                s32 count = ((BattingOrderMenu *)arg0)->unk4800;
                ((BattingOrderMenu *)arg0)->unk2EFC = Math_MinInt(&count, &lastRowDown) - 1;
            }
        } else {
            ((BattingOrderMenu *)arg0)->state = 0;
            ListCursor_SetIndex(((BattingOrderMenu *)arg0)->obj2D4C, 2);
        }
    } else {
        if (old > 0) {
            ((BattingOrderMenu *)arg0)->unk2EFC = old - 1;
        } else if (OrderPick_IsActive(((BattingOrderMenu *)arg0)->obj48C0) != 0) {
            ((BattingOrderMenu *)arg0)->unk2EFC = 8;
        } else {
            ((BattingOrderMenu *)arg0)->state = 0;
            ListCursor_SetIndex(((BattingOrderMenu *)arg0)->obj2D4C, 0);
        }
    }
    if (old != ((BattingOrderMenu *)arg0)->unk2EFC || ((BattingOrderMenu *)arg0)->state == 0) {
        BattingOrderMenu_DrawCursors(arg0);
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    }
}

s32 BattingOrderMenu_HasBenchBelow(void *);
s32 BattingOrderMenu_HasBenchAbove(void *);
#pragma cplusplus on
extern "C" void BattingOrderMenu_ScrollBenchDown(Unk1CA08 *);
#pragma cplusplus reset

/* Tells whether something has been picked up in the batting order. */
int OrderPick_IsActive(u8 *arg0) {
    return arg0[8];
}

/* Moves the cursor down in the batting order or in the bench. */
void BattingOrderMenu_MoveDown(u8 *arg0) {
    s32 old = ((BattingOrderMenu *)arg0)->unk2EFC;
    if (((BattingOrderMenu *)arg0)->unk2EF8 == 3) {
        if (BattingOrderMenu_HasBenchBelow(arg0) != 0 && ((BattingOrderMenu *)arg0)->unk2EFC == 8) {
            BattingOrderMenu_ScrollBenchDown((struct Unk1CA08 *)arg0);
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
            return;
        }
        if (((BattingOrderMenu *)arg0)->unk2EFC + ((BattingOrderMenu *)arg0)->unk4838 < ((BattingOrderMenu *)arg0)->unk4800 - 1) {
            ((BattingOrderMenu *)arg0)->unk2EFC = ((BattingOrderMenu *)arg0)->unk2EFC + 1;
        } else if (OrderPick_IsActive(((BattingOrderMenu *)arg0)->obj48C0) != 0) {
            if (BattingOrderMenu_HasBenchAbove(arg0) != 0) {
                ((BattingOrderMenu *)arg0)->unk2EFC = 1;
            } else {
                ((BattingOrderMenu *)arg0)->unk2EFC = 0;
            }
        } else {
            ((BattingOrderMenu *)arg0)->state = 0;
            ListCursor_SetIndex(((BattingOrderMenu *)arg0)->obj2D4C, 2);
        }
    } else {
        if (old < 8) {
            ((BattingOrderMenu *)arg0)->unk2EFC = old + 1;
        } else if (OrderPick_IsActive(((BattingOrderMenu *)arg0)->obj48C0) != 0) {
            ((BattingOrderMenu *)arg0)->unk2EFC = 0;
        } else {
            ((BattingOrderMenu *)arg0)->state = 0;
            ListCursor_SetIndex(((BattingOrderMenu *)arg0)->obj2D4C, 0);
        }
    }
    if (old != ((BattingOrderMenu *)arg0)->unk2EFC || ((BattingOrderMenu *)arg0)->state == 0) {
        BattingOrderMenu_DrawCursors(arg0);
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    }
}

#pragma dont_inline reset
/* Moves the cursor to the next column: player, position, mark or bench. */
void BattingOrderMenu_MoveRight(S1C07C *self) {
    s32 old = self->mode;
    if (OrderPick_IsActive(self->cur) != 0) {
        if (OrderPick_GetKind((int *)self->cur) == 1) {
            return;
        }
        if (OrderPick_GetKind((int *)self->cur) == 0) {
            if (self->mode == 0) {
                if (self->count == 0) {
                    return;
                }
                self->mode = 3;
                if (self->sel == 0 && BattingOrderMenu_HasBenchAbove(self) != 0) {
                    self->sel = 1;
                } else if (self->sel > self->count - 1) {
                    self->sel = self->count - 1;
                }
            }
        } else if (OrderPick_GetKind((int *)self->cur) == 2) {
            if (self->mode == 0) {
                return;
            }
        }
    } else {
        self->mode = (self->mode + 1) % 4;
        if (self->mode == 3) {
            if (self->count != 0) {
                if (self->sel == 0 && BattingOrderMenu_HasBenchAbove(self) != 0) {
                    self->sel = 1;
                } else if (self->sel > self->count - 1) {
                    self->sel = self->count - 1;
                }
            } else {
                self->mode = 0;
            }
        } else {
            self->sel = Math_MinInt(&self->sel, &lastRowNext);
        }
    }
    if (old != self->mode) {
        BattingOrderMenu_DrawCursors(self);
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    }
}

/* Tells what was picked up: a player of the order, a position or a bench player. */
int OrderPick_GetKind(int* arg0) { return *arg0; }

#pragma dont_inline on
/* Moves the cursor to the column before. */
void BattingOrderMenu_MoveLeft(u8 *arg0) {
    s32 old = ((BattingOrderMenu *)arg0)->unk2EF8;
    if (OrderPick_IsActive(((BattingOrderMenu *)arg0)->obj48C0) != 0) {
        if (OrderPick_GetKind((int *)((u8 *)&((BattingOrderMenu *)arg0)->vtable + OFFSET_OF(BattingOrderMenu, obj48C0))) == 1) {
            return;
        }
        if (OrderPick_GetKind((int *)(arg0 + OFFSET_OF(BattingOrderMenu, obj48C0))) == 0) {
            if (((BattingOrderMenu *)arg0)->unk2EF8 == 3) {
                ((BattingOrderMenu *)arg0)->unk2EF8 = 0;
            }
        } else if (OrderPick_GetKind((int *)(arg0 + OFFSET_OF(BattingOrderMenu, obj48C0))) == 2) {
            if (((BattingOrderMenu *)arg0)->unk2EF8 == 0) {
                return;
            }
        }
    } else {
        ((BattingOrderMenu *)arg0)->unk2EF8 -= 1;
        if (((BattingOrderMenu *)arg0)->unk2EF8 < 0) {
            if (((BattingOrderMenu *)arg0)->unk4800 != 0) {
                ((BattingOrderMenu *)arg0)->unk2EF8 = 3;
            } else {
                ((BattingOrderMenu *)arg0)->unk2EF8 = 2;
            }
        }
        if (((BattingOrderMenu *)arg0)->unk2EF8 == 3) {
            if (((BattingOrderMenu *)arg0)->unk2EFC == 0 && BattingOrderMenu_HasBenchAbove(arg0) != 0) {
                ((BattingOrderMenu *)arg0)->unk2EFC = 1;
            } else if (((BattingOrderMenu *)arg0)->unk2EFC > ((BattingOrderMenu *)arg0)->unk4800 - 1) {
                ((BattingOrderMenu *)arg0)->unk2EFC = ((BattingOrderMenu *)arg0)->unk4800 - 1;
            }
        } else {
            ((BattingOrderMenu *)arg0)->unk2EFC = Math_MinInt((s32 *)((u8 *)&((BattingOrderMenu *)arg0)->vtable + OFFSET_OF(BattingOrderMenu, unk2EFC)), &lastRowPrevious);
        }
    }
    if (old != ((BattingOrderMenu *)arg0)->unk2EF8) {
        BattingOrderMenu_DrawCursors(arg0);
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    }
}
#pragma dont_inline reset
#pragma cplusplus on
extern "C" void OrderPick_Set(void *arg0, s32 arg1, s32 arg2);
extern "C" void OrderRow_SetMark(F054Obj *arg0, s32 arg1);
extern "C" void OrderPick_Clear(void *arg0);
struct V1C374 : V1A3AC {
    virtual void vC4(); virtual void vC8(); virtual void vCC(); virtual void vD0(); virtual void vD4(); virtual void vD8();
    virtual void vDC(); virtual void vE0(); virtual void vE4(); virtual void vE8(); virtual void vEC(); virtual void vF0();
    virtual void vF4(); virtual void vF8(); virtual void vFC(); virtual void v100(); virtual s32 v104();
};
/* Picks up what is under the cursor, or changes it with what was picked before. */
extern "C" void BattingOrderMenu_Accept(u8 *self) {
    if (OrderPick_IsActive(((BattingOrderMenu *)self)->obj48C0) != 0) {
        if (((V1C374 *)self)->v104() != 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
            ((BattingOrderMenu *)self)->unk48E7 = 1;
            ((List1E5B0 *)(((BattingOrderMenu *)self)->obj2DD4))->vf14(0)->vf10(0);
            BattingOrderMenu_DrawOrder(self);
            OrderPick_Clear((u8 *)&((BattingOrderMenu *)self)->vtable + OFFSET_OF(BattingOrderMenu, obj48C0));
        } else {
            Sound_PlayEffect(Engine_GetSound(), 0x1003);
            return;
        }
    } else {
        Sound_PlayEffect(Engine_GetSound(), 0x100A);
        if (((BattingOrderMenu *)self)->unk2EF8 == 2) {
            Panel1E5B0 *p = (Panel1E5B0 *)self;
            u8 v = p->entries[((BattingOrderMenu *)self)->unk2EFC].mark = !p->entries[((BattingOrderMenu *)self)->unk2EFC].mark;
            OrderRow_SetMark((F054Obj *)&p->slots[((BattingOrderMenu *)self)->unk2EFC], v != 0);
            ((BattingOrderMenu *)self)->unk48E7 = 1;
            ((List1E5B0 *)(((BattingOrderMenu *)self)->obj2DD4))->vf14(0)->vf10(0);
        } else {
            s32 a = 0;
            s32 b;
            if (((BattingOrderMenu *)self)->unk2EF8 == 0) {
                a = ((BattingOrderMenu *)self)->unk2EFC;
                b = 0;
            } else if (((BattingOrderMenu *)self)->unk2EF8 == 1) {
                a = ((BattingOrderMenu *)self)->unk2EFC;
                b = 1;
            } else if (((BattingOrderMenu *)self)->unk2EF8 == 3) {
                a = ((BattingOrderMenu *)self)->unk2EFC + ((BattingOrderMenu *)self)->unk4838;
                ((BattingOrderMenu *)self)->unk2EF8 = 0;
                ((BattingOrderMenu *)self)->unk2EFC = 0;
                b = 2;
            }
            OrderPick_Set((u8 *)&((BattingOrderMenu *)self)->vtable + OFFSET_OF(BattingOrderMenu, obj48C0), a, b);
        }
    }
    BattingOrderMenu_DrawCursors(self);
}
#pragma cplusplus reset

#pragma dont_inline on
/* Drops what was picked up in the batting order. */
void OrderPick_Clear(void *arg0) {
    ((OrderPick *)arg0)->unk4 = 0;
    ((OrderPick *)arg0)->unk8 = 0;
}

/* Notes what was picked up in the batting order and from where. */
void OrderPick_Set(void *arg0, s32 arg1, s32 arg2) {
    ((OrderPick *)arg0)->unk4 = arg1;
    ((OrderPick *)arg0)->unk0 = arg2;
    ((OrderPick *)arg0)->unk8 = 1;
}
#pragma dont_inline reset

#pragma dont_inline on
/* Gives the picture with a given number of the list. */
s32 PictureList_GetAt(s32 arg0, int arg1) {
    void *PictureList_GetEntry(void *);
    void PictureList_MoveNext(void *, void *, int);
    s32 index = 0;
    s32 it;
    s32 begin;
    s32 next;
    s32 end;

    PictureList_ClearPlace(&it);
    for (PictureList_GetFirst(&begin, (void *)((s32)&((PictureList *)arg0)->unk4)), PictureList_SetPlace(&it, &begin);
         PictureList_GetEnd(&end, (void *)(arg0 + OFFSET_OF(PictureList, unk4))), PictureList_AreDifferent(&it, &end);
         PictureList_MoveNext(&next, &it, 0)) {
        s32 value = *(s32 *)PictureList_GetEntry(&it);
        if (index++ == arg1) {
            return value;
        }
    }
    return 0;
}

/* Drops what was picked up, or goes back to the options. */
void BattingOrderMenu_Cancel(Unk1C5F4 *arg0) {
    if (OrderPick_IsActive(arg0->pick)) {
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
        OrderPick_Clear(arg0->pick);
    } else {
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
        arg0->state = 0;
        ListCursor_SetIndex(arg0->listCursor, 0);
    }
    BattingOrderMenu_DrawCursors(arg0);
}

#pragma dont_inline reset
typedef struct { u8 a; u8 b; u8 c; } Ent1C66C;
typedef struct {
    u8 pad0[0x2EF8];
    s32 mode;
    s32 sel;
    u8 pad2F00[0x4801 - 0x2F00];
    u8 list[0x37];
    s32 base;
    u8 pad483C[0x48C0 - 0x483C];
    u8 cur[0xC];
    Ent1C66C ent[1];
} S1C66C;
/* Exchanges two players or two positions of the order, or a starter with a bench player. */
int BattingOrderMenu_Exchange(S1C66C *self) {
    void OrderEntry_SwapBytes(u8 *arg0, u8 *arg1);
    if (OrderPick_GetKind((int *)self->cur) == 1) {
        Ent1C66C *a = &self->ent[self->sel];
        Ent1C66C *b = &self->ent[OrderPick_GetRow((int *)self->cur)];
        if (a->b == 1 || b->b == 1) {
            return 0;
        }
        OrderEntry_SwapBytes(&a->b, &b->b);
    } else if (self->mode == 0) {
        if (OrderPick_GetKind((int *)self->cur) == 0) {
            Ent1C66C *a = &self->ent[self->sel];
            Ent1C66C *b = &self->ent[OrderPick_GetRow((int *)self->cur)];
            OrderEntry_SwapBytes(&a->a, &b->a);
            OrderEntry_SwapBytes(&a->b, &b->b);
        } else if (OrderPick_GetKind((int *)self->cur) == 2) {
            Ent1C66C *a = &self->ent[self->sel];
            if (a->b == 1) {
                return 0;
            }
            OrderEntry_SwapBytes(&a->a, &self->list[OrderPick_GetRow((int *)self->cur)]);
        }
    } else if (self->mode == 3) {
        Ent1C66C *a = &self->ent[OrderPick_GetRow((int *)self->cur)];
        if (a->b == 1) {
            return 0;
        }
        OrderEntry_SwapBytes(&a->a, &self->list[self->sel + self->base]);
    }
    return 1;
}

/* Tells from which row something was picked up. */
int OrderPick_GetRow(int* arg0) { return arg0[1]; }

/* Exchanges two small numbers. */
void OrderEntry_SwapBytes(u8 *arg0, u8 *arg1) {
    u8 t = *arg0;
    *arg0 = *arg1;
    *arg1 = t;
}

#pragma use_lmw_stmw on
#pragma cplusplus on
extern "C" s16 PlayerPlate_GetHeight(void);
/* Slides the bench list one row up. */
extern "C" void BattingOrderMenu_ScrollBenchUp(Unk1CA08 *arg0) {
    f32 v = PlayerPlate_GetHeight();
    arg0->benchSlide.vf28();
    arg0->benchSlide.vf10(8, 0.0f, v);
    arg0->benchSlide.vf18(((BattingOrderMenu *)arg0)->obj4720);
    ScrollBar_SetPosition((void *)((BattingOrderMenu *)arg0)->unk2B44, --((BattingOrderMenu *)arg0)->unk4838 + 9, 0);
    arg0->state = 2;
}

#pragma cplusplus reset
#pragma cplusplus on
/* Slides the bench list one row down. */
extern "C" void BattingOrderMenu_ScrollBenchDown(Unk1CA08 *arg0) {
    f32 v = (f32)(-PlayerPlate_GetHeight());
    arg0->benchSlide.vf28();
    arg0->benchSlide.vf10(8, 0.0f, v);
    arg0->benchSlide.vf18(((BattingOrderMenu *)arg0)->obj4720);
    ScrollBar_SetPosition((void *)((BattingOrderMenu *)arg0)->unk2B44, ++((BattingOrderMenu *)arg0)->unk4838 + 9, 0);
    arg0->state = 2;
}

#pragma cplusplus reset
#pragma use_lmw_stmw reset

/* Tells whether there are bench players above the ones seen. */
s32 BattingOrderMenu_HasBenchAbove(void *arg0) {
    return ((BattingOrderMenu *)arg0)->unk4838 > 0;
}

/* Tells whether there are bench players below the ones seen. */
s32 BattingOrderMenu_HasBenchBelow(void *arg0) {
    return ((BattingOrderMenu *)arg0)->unk4838 + 10 < ((BattingOrderMenu *)arg0)->unk4800;
}

#pragma cplusplus on
/* Waits until the bench list stops sliding. */
extern "C" void BattingOrderMenu_WaitScroll(void *arg0) {
    Unk1CA08 *self = (Unk1CA08 *)arg0;
    if (self->benchSlide.vf1C()) {
        self->benchSlide.vf28();
        self->state = 1;
        BattingOrderMenu_DrawCursors(self);
    }
    self->benchSlide.vf2C();
}
#pragma cplusplus reset

u8 fn_1_1CA84(void *arg0) {
    return M2C_FIELD(arg0, u8 *, 0x2E);
}

void *Screen_GetTransitions(void *);
/* Waits until the change of view ends. */
void BattingOrderMenu_WaitSwap(void *arg0) {
    SlideGroup_Update(Screen_GetTransitions(arg0));
    if (SlideGroup_IsOver(Screen_GetTransitions(arg0)) != 0) {
        SlideGroup_Clear(Screen_GetTransitions(arg0));
        ((BattingOrderMenu *)arg0)->state = ((BattingOrderMenu *)arg0)->unk2EF4;
    }
}

/* Gives the part of a screen that slides its pieces in and out. */
void *Screen_GetTransitions(void *arg0) {
    return (u8 *)arg0 + 0x1A70;
}

#pragma cplusplus on
#pragma dont_inline on
extern "C" void BattingOrderMenu_DrawViewButton(u8 *);
/* Changes between seeing the bench and seeing the other batting order. */
extern "C" void BattingOrderMenu_SwapView(u8 *arg0) {
    if (*(bool *)((s8 *)(arg0) + OFFSET_OF(BattingOrderMenu, unk30F4))) {
        Pane_SetPosXY(((BattingOrderMenu *)arg0)->obj2B50, 0.0f, 0.0f);
        SlideGroup_Add(Screen_GetTransitions(arg0), ((BattingOrderMenu *)arg0)->obj2F10);
        SlideGroup_Add(Screen_GetTransitions(arg0), (u8 *)&((BattingOrderMenu *)arg0)->vtable + OFFSET_OF(BattingOrderMenu, obj2B50));
        SlideGroup_Start(Screen_GetTransitions(arg0), (u8 *)&((BattingOrderMenu *)arg0)->vtable + OFFSET_OF(BattingOrderMenu, obj2F10), 2, 3, 0, 5);
        SlideGroup_Start(Screen_GetTransitions(arg0), arg0 + OFFSET_OF(BattingOrderMenu, obj2B50), 1, 3, 0, 5);
    } else {
        Pane_SetPosXY(((BattingOrderMenu *)arg0)->obj2F10, 0.0f, 0.0f);
        SlideGroup_Add(Screen_GetTransitions(arg0), (u8 *)&((BattingOrderMenu *)arg0)->vtable + OFFSET_OF(BattingOrderMenu, obj2F10));
        SlideGroup_Add(Screen_GetTransitions(arg0), ((BattingOrderMenu *)arg0)->obj2B50);
        SlideGroup_Start(Screen_GetTransitions(arg0), arg0 + OFFSET_OF(BattingOrderMenu, obj2F10), 1, 3, 0, 5);
        SlideGroup_Start(Screen_GetTransitions(arg0), (u8 *)&((BattingOrderMenu *)arg0)->vtable + OFFSET_OF(BattingOrderMenu, obj2B50), 2, 3, 0, 5);
    }
    PlayerCard_SetInputLocked(LineupMenu_GetCard(arg0, 0), !*(bool *)((s8 *)(arg0) + OFFSET_OF(BattingOrderMenu, unk30F4)));
    PlayerCard_SetInputLocked(LineupMenu_GetCard(arg0, 1), !*(bool *)((s8 *)(arg0) + OFFSET_OF(BattingOrderMenu, unk30F4)));
    *(bool *)((s8 *)(arg0) + OFFSET_OF(BattingOrderMenu, unk30F4)) = !*(bool *)((s8 *)(arg0) + OFFSET_OF(BattingOrderMenu, unk30F4));
    ((BattingOrderMenu *)arg0)->unk2EF4 = ((BattingOrderMenu *)arg0)->state;
    ((BattingOrderMenu *)arg0)->state = 3;
    BattingOrderMenu_DrawViewButton(arg0);
    Sound_PlayEffect(Engine_GetSound(), 0x100E);
}
#pragma dont_inline reset
#pragma cplusplus reset

/* Gives the number of the edited team. */
s32 BattingOrderMenu_GetTeamId(void) {
    return Arrange_GetEditedSlot()[1] + 0x21;
}
#pragma cplusplus on
class V1CCA0 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(s32); virtual void *v14(s32); virtual void v18(); virtual void v1C(s32);
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5C(); virtual void v60(); virtual void v64();
    virtual void v68(); virtual void v6C(); virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7C();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8C(); virtual void v90(); virtual void v94();
    virtual void v98(); virtual void v9C(); virtual void vA0(); virtual void vA4(); virtual void vA8(); virtual void vAC();
    virtual void vB0(); virtual void vB4(); virtual void vB8(); virtual void vBC(); virtual void vC0(); virtual void vC4();
    virtual void vC8(); virtual void vCC(); virtual void vD0(); virtual void vD4(); virtual void vD8(); virtual void vDC();
    virtual void vE0(); virtual void vE4(); virtual void vE8(); virtual void vEC(); virtual void vF0(); virtual void vF4();
    virtual void vF8();
};
#pragma dont_inline off
static inline void A1CCA0(void *o, s32 x) { ((V1CCA0 *)o)->v10(x); }
static inline void *B1CCA0(void *o, s32 x) { return ((V1CCA0 *)o)->v14(x); }
static inline void C1CCA0(void *o, s32 x) { ((V1CCA0 *)o)->v1C(x); }
static inline void D1CCA0(void *o) { ((V1CCA0 *)o)->vF8(); }
#pragma cplusplus reset
typedef struct { f32 x, y, z, w; } V1CCA0x __attribute__((aligned(16)));
V1CCA0x Pane_GetWorldPos(void *);
void CursorFrame_SetSizeKind(void *, s32);
/* Puts the cursor over the chosen place and another one over what was picked. */
void BattingOrderMenu_DrawCursors(void *self_) {
    V1CCA0x a;
    void *o;
    u8 *self = (u8 *)self_;
    Math_ClearVec4(&a);
    C1CCA0(((BattingOrderMenu *)self)->obj2D30, 0);
    if (((BattingOrderMenu *)self)->state == 0) {
        V1CCA0x b;
        o = B1CCA0(((BattingOrderMenu *)self)->obj2D30, 1);
        A1CCA0(o, 1);
        CursorFrame_SetSizeKind(o, 6);
        b = Pane_GetWorldPos(B1CCA0(((BattingOrderMenu *)self)->obj2DB8, ListCursor_GetIndex(((BattingOrderMenu *)self)->obj2D4C)));
        Math_CopyVec4_F118(&a, &b);
        Pane_SetPosXY(o, a.x, a.y);
    } else if (((BattingOrderMenu *)self)->state == 1) {
        o = B1CCA0(((BattingOrderMenu *)self)->obj2D30, 1);
        A1CCA0(o, 1);
        switch (((BattingOrderMenu *)self)->unk2EF8) {
        case 0:
            {
                V1CCA0x c;
                CursorFrame_SetSizeKind(o, 4);
                c = Pane_GetWorldPos(*(void **)(self + ((BattingOrderMenu *)self)->unk2EFC * 0x110 + 0x3104));
                Math_CopyVec4_F118(&a, &c);
            }
            break;
        case 1:
            {
                V1CCA0x d;
                CursorFrame_SetSizeKind(o, 2);
                d = Pane_GetWorldPos(*(void **)(self + ((BattingOrderMenu *)self)->unk2EFC * 0x110 + 0x3108));
                Math_CopyVec4_F118(&a, &d);
            }
            break;
        case 2:
            {
                V1CCA0x e;
                CursorFrame_SetKind(o, 2);
                CursorFrame_SetSize(o, 26.0f, 28.0f);
                e = Pane_GetWorldPos(&((BattingOrderMenu *)self)->obj3100[16] + ((BattingOrderMenu *)self)->unk2EFC * 0x110);
                Math_CopyVec4_F118(&a, &e);
            }
            break;
        case 3:
            {
                V1CCA0x f;
                CursorFrame_SetSizeKind(o, 1);
                f = Pane_GetWorldPos(B1CCA0(((BattingOrderMenu *)self)->obj481C, ((BattingOrderMenu *)self)->unk4838 + ((BattingOrderMenu *)self)->unk2EFC));
                Math_CopyVec4_F118(&a, &f);
            }
            break;
        }
        Pane_SetPosXY(o, a.x, a.y);
        if (OrderPick_IsActive(((BattingOrderMenu *)self)->obj48C0)) {
            o = B1CCA0(((BattingOrderMenu *)self)->obj2D30, 0);
            A1CCA0(o, 1);
            switch (OrderPick_GetKind((int *)(((BattingOrderMenu *)self)->obj48C0))) {
            case 0:
                {
                    V1CCA0x g;
                    if (((BattingOrderMenu *)self)->unk2EF8 == 3) CursorFrame_SetSizeKind(o, 1);
                    else CursorFrame_SetSizeKind(o, 4);
                    g = Pane_GetWorldPos(*(void **)(self + OrderPick_GetRow((int *)(((BattingOrderMenu *)self)->obj48C0)) * 0x110 + 0x3104));
                    Math_CopyVec4_F118(&a, &g);
                }
                break;
            case 1:
                {
                    V1CCA0x h;
                    CursorFrame_SetSizeKind(o, 2);
                    h = Pane_GetWorldPos(*(void **)(self + OrderPick_GetRow((int *)(((BattingOrderMenu *)self)->obj48C0)) * 0x110 + 0x3108));
                    Math_CopyVec4_F118(&a, &h);
                }
                break;
            case 2:
                {
                    V1CCA0x k;
                    CursorFrame_SetSizeKind(o, 1);
                    k = Pane_GetWorldPos(B1CCA0(((BattingOrderMenu *)self)->obj481C, OrderPick_GetRow((int *)(((BattingOrderMenu *)self)->obj48C0))));
                    Math_CopyVec4_F118(&a, &k);
                }
                break;
            }
            Pane_SetPosXY(o, a.x, a.y);
        }
    }
    D1CCA0(self);
}
#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline on
/* Shows or hides every cursor of a list. */
extern "C" void CursorList_ShowAll(s32 arg0, s32 arg1) {
    s32 it;
    s32 begin;
    s32 next;
    s32 end;

    CursorList_ClearPlace(&it);
    for (CursorList_GetFirst(&begin, (void *)((s32)&((CursorList *)arg0)->unk4)), CursorList_SetPlace(&it, &begin);
         CursorList_GetEnd(&end, (void *)(arg0 + OFFSET_OF(CursorList, unk4))), CursorList_AreDifferent(&it, &end);
         CursorList_MoveNext(&next, &it, 0)) {
        (*(Obj2 **)CursorList_GetEntry(&it))->vf10(arg1);
    }
}
#pragma dont_inline reset
#pragma cplusplus reset

void *CursorList_GetEntry(void *);
void CursorList_MoveNext(void *, void *, int);
#pragma dont_inline on
/* Gives the cursor with a given number of the list. */
s32 CursorList_GetAt(s32 arg0, int arg1) {
    s32 index = 0;
    s32 it;
    s32 begin;
    s32 next;
    s32 end;

    CursorList_ClearPlace(&it);
    for (CursorList_GetFirst(&begin, (void *)((s32)&((CursorList *)arg0)->unk4)), CursorList_SetPlace(&it, &begin);
         CursorList_GetEnd(&end, (void *)(arg0 + OFFSET_OF(CursorList, unk4))), CursorList_AreDifferent(&it, &end);
         CursorList_MoveNext(&next, &it, 0)) {
        s32 value = *(s32 *)CursorList_GetEntry(&it);
        if (index++ == arg1) {
            return value;
        }
    }
    return 0;
}

void LineupMenu_SetCardVisible(void *, s32, s32);
s32 BattingOrderMenu_GetCursorPlayer(u8 *);
s32 BattingOrderMenu_GetPickedPlayer(void *);
#pragma cplusplus on
/* Shows the cards of the player under the cursor and of the one picked up. */
extern "C" void BattingOrderMenu_DrawCards(Obj1B3BC *arg0) {
    s32 index;
    LineupMenu_SetCardVisible(arg0, 0, 0);
    LineupMenu_SetCardVisible(arg0, 1, 0);
    if (((BattingOrderMenu *)arg0)->state == 1) {
        index = BattingOrderMenu_GetCursorPlayer((u8 *)arg0);
        if (index >= 0) {
            LineupMenu_SetCardVisible(arg0, 0, 1);
            arg0->vfE4(0, (u8)index);
            arg0->vfE8((u8)index);
        }
        if (OrderPick_IsActive(((Unk1C5F4 *)arg0)->pick)) {
            index = BattingOrderMenu_GetPickedPlayer(arg0);
            if (index >= 0) {
                LineupMenu_SetCardVisible(arg0, 1, 1);
                arg0->vfE4(1, (u8)index);
            }
        }
    }
}
#pragma cplusplus reset

/* Puts a player of the edited team on one of the two cards. */
void BattingOrderMenu_ShowCardPlayer(void *arg0, s32 arg1, s32 arg2) {
    void *p = LineupMenu_GetCard(arg0, arg1);
    PlayerCard_SetPlayer(p, Arrange_GetEditedPlayer(arg2));
    PlayerCard_SetInjury(p, 0);
}

/* Puts a player of the edited team on the big sheet. */
void BattingOrderMenu_ShowSheetPlayer(void *arg0, s32 arg1) {
    void *v = Arrange_GetEditedPlayer(arg1);
    PlayerSheet_ShowPlayer(fn_1_E4E08(arg0), v);
}

/* Tells which player is under the cursor; the pitcher's place has none. */
s32 BattingOrderMenu_GetCursorPlayer(u8 *arg0)
{
  int new_var;
  if ((*((s32 *) ((u8 *)&((BattingOrderMenu *)arg0)->unk2EF8))) == 3)
  {
    new_var = ((*((s32 *) ((u8 *)&((BattingOrderMenu *)arg0)->unk4838))) + (*((s32 *) ((u8 *)&((BattingOrderMenu *)arg0)->unk2EFC)))) + 0x4801;
    return arg0[new_var];
  }
  if (arg0[((*((s32 *) ((u8 *)&((BattingOrderMenu *)arg0)->unk2EFC))) * 3) + 0x48CD] == 1)
  {
    return -1;
  }
  return arg0[((*((s32 *) ((u8 *)&((BattingOrderMenu *)arg0)->unk2EFC))) * 3) + 0x48CC];
}

#pragma dont_inline on
#pragma opt_common_subs off
/* Tells which player was picked up. */
s32 BattingOrderMenu_GetPickedPlayer(void *arg0) {
    struct Entry { u8 id; u8 flag; u8 pad; };
    struct Obj {
        u8 pad0[0x4801];
        u8 items[0x48C0 - 0x4801];
        int pick[3];
        struct Entry entries[1];
    };
    struct Obj *o = (struct Obj *)arg0;
    s32 ret = 0;
    if (OrderPick_IsActive((u8 *)o->pick) != 0) {
        if (OrderPick_GetKind(o->pick) == 2) {
            ret = o->items[OrderPick_GetRow(o->pick)];
        } else if (o->entries[OrderPick_GetRow(o->pick)].flag == 1) {
            ret = -1;
        } else {
            ret = o->entries[OrderPick_GetRow(o->pick)].id;
        }
    }
    return ret;
}
#pragma opt_common_subs reset
#pragma dont_inline reset

#pragma dont_inline reset

/* a point at the origin: the weak copy of the header constructor */
#pragma dont_inline on
__declspec(weak) void Math_ClearVec4(void *point) {
    f32 *p = (f32 *)point;
    p[0] = p[1] = p[2] = 0.0f;
    p[3] = 1.0f;
}
#pragma dont_inline reset
#pragma cplusplus on
extern "C" void BattingOrderMenu_BuildOtherOrder(LineupScreen1D45C *);
extern "C" void BattingOrderMenu_BuildBench(u8 *self);
extern "C" s32 BattingOrderMenu_UsesDh(void *arg0);
extern "C" void Vec_AddSelf(void *, void *);

typedef struct { f32 x, y, z, w; } Place1D45C __attribute__((aligned(16)));

struct Sprite1D45C {
    virtual void vf08() = 0; virtual void vf0C() = 0; virtual void vf10() = 0; virtual void vf14() = 0; virtual void vf18() = 0; virtual void vf1C() = 0; virtual void vf20() = 0; virtual void vf24() = 0; virtual void vf28() = 0; virtual void vf2C() = 0; virtual void vf30() = 0; virtual void vf34() = 0; virtual void vf38() = 0;
    virtual void setSize(f32, f32) = 0;
};
struct CursorList1D45C {
    virtual void vf08(); virtual void vf0C();
    virtual void add(void *); virtual void *at(s32); virtual void vf18(); virtual void select(s32);
    u8 pad4[0x1C - 4];
};
/* The screen where the players of both teams are chosen (archive 0x96B). */
struct LineupScreen1D45C {
    virtual void vf08() = 0; virtual void vf0C() = 0; virtual void vf10() = 0; virtual void vf14() = 0; virtual void vf18() = 0; virtual void vf1C() = 0; virtual void vf20() = 0; virtual void vf24() = 0; virtual void vf28() = 0; virtual void vf2C() = 0; virtual void vf30() = 0; virtual void vf34() = 0; virtual void vf38() = 0; virtual void vf3C() = 0; virtual void vf40() = 0; virtual void vf44() = 0; virtual void vf48() = 0; virtual void vf4C() = 0; virtual void vf50() = 0; virtual void vf54() = 0; virtual void vf58() = 0; virtual void vf5C() = 0; virtual void vf60() = 0; virtual void vf64() = 0; virtual void vf68() = 0; virtual void vf6C() = 0; virtual void vf70() = 0; virtual void vf74() = 0; virtual void vf78() = 0; virtual void vf7C() = 0; virtual void vf80() = 0; virtual void vf84() = 0; virtual void vf88() = 0; virtual void vf8C() = 0; virtual void vf90() = 0; virtual void vf94() = 0; virtual void vf98() = 0; virtual void vf9C() = 0; virtual void vfA0() = 0; virtual void vfA4() = 0; virtual void vfA8() = 0; virtual void vfAC() = 0; virtual void vfB0() = 0; virtual void vfB4() = 0; virtual void vfB8() = 0; virtual void vfBC() = 0; virtual void vfC0() = 0; virtual void vfC4() = 0; virtual void vfC8() = 0; virtual void vfCC() = 0; virtual void vfD0() = 0; virtual void vfD4() = 0; virtual void vfD8() = 0; virtual void vfDC() = 0; virtual void vfE0() = 0; virtual void vfE4() = 0; virtual void vfE8() = 0;
    virtual void refresh() = 0; virtual void setup() = 0;
    u8 pad4[0x2B34 - 4];
    Sprite1D45C *panel;
    Sprite1D45C *rosterPanel;
    Sprite1D45C *emblem;
    void *timer;
    void *scrollBar;
    u8 pad2B48[8];
    u8 teamWindow[0xE0];
    u8 teamLabel[0x100];
    CursorList1D45C cursors;
    u8 pad2D4C[0xA4];
    u8 orderPicture[0x110];
    bool rosterTeam;
    u8 pad2F01[0xF];
    u8 rosterWindow[0xE0];
    u8 rosterText[0x100];
    void *rosterCanvas;
    u8 pad30F4[0xC];
    u8 teamRows[0xAA0];
    u8 rosterRows[1];
};

#pragma opt_common_subs off
#pragma opt_strength_reduction off
/* Builds the panels, lists, scroll bar and cards of the batting order screen. */
extern "C" void BattingOrderMenu_BuildParts(LineupScreen1D45C *self) {
    Place1D45C panel, title, timer, guide, emblem, barTop, barBottom, firstList, secondList;
    s32 i;
    void *cursor;

    fn_1_E5030(self, FILE_env_arrange_appoint_order, 0x40057490);
    Screen_AttachNode(self->teamWindow, (void *)Screen_GetLayer(self, 8));
    Pane_SetRoot(self->teamWindow, 0);
    self->setup();

    Math_ClearVec4(&panel);
    Layout_LoadPoint(&panel, FILE_env_arrange_appoint_order, 0x40000150);
    self->panel = (Sprite1D45C *)Screen_CreatePanel((void *)Screen_GetLayer(self, 3), 0);
    Pane_SetRoot(self->panel, 0);
    self->panel->setSize(306.0f, 335.0f);
    Pane_SetPosXY(self->panel, panel.x, panel.y);
    Screen_AddPictureGroup(self, FILE_env_arrange_appoint_order, 0x400012AC, 10);
    Screen_AddPictureGroup(self, FILE_env_arrange_appoint_order, 0x40000E10, 10);

    Math_ClearVec4(&title);
    Math_ClearVec4(&timer);
    if (((s32 (*)(s32))Input_IsWiiRemote)(0) == 1) {
        Layout_LoadPoint(&title, FILE_env_arrange_appoint_order, 0x40000170);
        Layout_LoadPoint(&timer, FILE_env_arrange_appoint_order, 0x40000174);
    } else {
        Layout_LoadPoint(&title, FILE_env_arrange_appoint_order, 0x40000168);
        Layout_LoadPoint(&timer, FILE_env_arrange_appoint_order, 0x4000016C);
    }
    Screen_AddLoadedPictureAt(self, (void *)(((s32 (*)(s32, s32))Input_GetButtonPicture)(5, 0)), 10, title.x, title.y);
    self->timer = (void *)((s32 (*)(s32, s32))Screen_CreateButtonIcon)(Screen_GetLayer(self, 10), 1);
    Pane_SetRoot(self->timer, 0);
    Pane_SetPosXY(self->timer, timer.x, timer.y);
    Screen_AttachNode(self->orderPicture, (void *)Screen_GetLayer(self, 10));
    Pane_SetRoot(self->orderPicture, 0);

    Math_ClearVec4(&guide);
    Layout_LoadPoint(&guide, FILE_env_arrange_appoint_order, 0x400001B0);
    Vec_AddSelf(&guide, &panel);
    Screen_AddPictureAt(self, FILE_env_arrange_appoint_order, screenPictures[0], 10, guide.x, guide.y);
    Layout_LoadPoint(&guide, FILE_env_arrange_appoint_order, secondTitlePlace);
    Vec_AddSelf(&guide, &panel);
    Screen_AddPictureAt(self, FILE_env_arrange_appoint_order, screenPictures[1], 10, guide.x, guide.y);
    Screen_AddPicture(self, FILE_env_arrange_appoint_order, screenPictures[2], 10);
    Layout_LoadPoint(&guide, FILE_env_arrange_appoint_order, firstGuidePlace);
    if (BattingOrderMenu_UsesDh(self) != 0) {
        Screen_AddPictureAt(self, FILE_env_arrange_appoint_order, screenPictures[5], 10, guide.x, guide.y);
        Screen_AddPicture(self, FILE_env_arrange_appoint_order, screenPictures[8], 10);
    } else {
        Screen_AddPictureAt(self, FILE_env_arrange_appoint_order, screenPictures[6], 10, guide.x, guide.y);
        Screen_AddPicture(self, FILE_env_arrange_appoint_order, screenPictures[7], 10);
    }

    Math_ClearVec4(&emblem);
    Layout_LoadPoint(&emblem, FILE_env_arrange_appoint_order, 0x40000158);
    self->emblem = (Sprite1D45C *)Screen_CreatePanel((void *)self->teamWindow, 0);
    Pane_SetRoot(self->emblem, 0);
    Panel_SetPalette(self->emblem, 3);
    self->emblem->setSize(144.0f, 144.0f);
    Pane_SetPosXY(self->emblem, emblem.x, emblem.y);
    Screen_AttachNode(self->teamLabel, (void *)self->teamWindow);
    Pane_SetRoot(self->teamLabel, 0);
    if (BattingOrderMenu_UsesDh(self) != 0) {
        Picture_Load(self->teamLabel, FILE_env_arrange_appoint_order, screenPictures[3]);
    } else {
        Picture_Load(self->teamLabel, FILE_env_arrange_appoint_order, screenPictures[4]);
    }
    BattingOrderMenu_BuildBench((u8 *)self);
    BattingOrderMenu_BuildOtherOrder(self);
    self->refresh();

    {
        s32 kinds[2] = { 1, 6 };
        for (i = 0; i < 2; i++) {
            cursor = CursorFrame_New((void *)Screen_GetLayer(self, 12), kinds[i]);
            Pane_SetRoot(cursor, 0);
            self->cursors.add(cursor);
        }
    }
    CursorFrame_SetStill(self->cursors.at(0), 1);
    self->cursors.select(0);

    Math_ClearVec4(&barTop);
    Math_ClearVec4(&barBottom);
    Layout_LoadPoint(&barTop, FILE_env_arrange_appoint_order, 0x40000178);
    Layout_LoadPoint(&barBottom, FILE_env_arrange_appoint_order, 0x4000017C);
    self->scrollBar = ScrollBar_Add(self, (void *)Screen_GetLayer(self, 10), 25, 10, 9, (s32)(barBottom.y - barTop.y), 0, 0, 0.125f);
    Pane_SetRoot(fn_1_10D1C(self->scrollBar), 0);
    ScrollBar_SetPos(self->scrollBar, barTop.x, barTop.y);

    Math_ClearVec4(&firstList);
    Math_ClearVec4(&secondList);
    Layout_LoadPoint(&firstList, FILE_env_arrange_appoint_order, 0x40000160);
    Layout_LoadPoint(&secondList, FILE_env_arrange_appoint_order, 0x40000164);
    Pane_SetPosXY(LineupMenu_GetCardSlot(self, 0), firstList.x, firstList.y);
    Pane_SetPosXY(LineupMenu_GetCardSlot(self, 1), secondList.x, secondList.y);
    Screen_AttachNode(LineupMenu_GetCardSlot(self, 0), (void *)self->teamWindow);
    Screen_AttachNode(LineupMenu_GetCardSlot(self, 1), (void *)self->teamWindow);
}
#pragma opt_strength_reduction reset
#pragma opt_common_subs reset
#pragma cplusplus reset

/* Tells whether the order on the screen is the one with a designated hitter. */
s32 BattingOrderMenu_UsesDh(void *arg0) {
    return *((u8 *)&((BattingOrderMenu *)arg0)->unk2F00);
}

void CursorList_AddLink(void *, void *);
/* Adds a cursor at the end of a list. */
void CursorList_Add(void *arg0, void *arg1) {
    void *local = arg1;
    CursorList_AddLink((u8 *)&((CursorList *)arg0)->unk4, &local);
}

void *CursorList_CreateLink(void *, void *);
/* Adds a link at the end of a list of cursors. */
void CursorList_AddLink(void *arg0, void *arg1) {
    void *node = (void *)Memory_NewInHeap(0x10, 1);
    if (node != 0) {
        node = CursorList_CreateLink(node, *(void **)arg1);
    }
    *(void **)((char *)node + 4) = ((CursorList *)arg0)->unk8;
    *(void **)((char *)node + 8) = (u8 *)&((CursorList *)arg0)->unk4;
    *(void **)((char *)((CursorList *)arg0)->unk8 + 8) = node;
    ((CursorList *)arg0)->unk8 = node;
    *(unsigned int *)((u8 *)&((CursorList *)arg0)->unk14) += 1;
}

/* Prepares a link of a list of cursors with its cursor. */
void *CursorList_CreateLink(void *arg0, void *arg1) {
    CursorList_InitLink(arg0);
    *(void **)((u8 *)&((CursorList *)arg0)->unkC) = arg1;
    ((CursorList *)arg0)->vtable = (void *)((unsigned char *)lbl_1_data_27B0);
    ((CursorList *)arg0)->unk8 = arg0;
    ((CursorList *)arg0)->unk4 = arg0;
    return arg0;
}

/* Puts the team panel of the lineup screens in its place. */
void BattingOrderMenu_PlaceTeamName(void *arg0) {
    f32 pos[2] __attribute__((aligned(16)));
    Math_ClearVec4(pos);
    Layout_LoadPoint(pos, FILE_env_arrange_appoint_order, 0x4000015C);
    Pane_SetPosXY((void *)LineupMenu_GetTeamLogo(arg0), pos[0], pos[1]);
    Screen_AttachNode((void *)LineupMenu_GetTeamLogo(arg0), (void *)((((BattingOrderMenu *)arg0)->obj2B50)));
}
#pragma cplusplus on
extern "C" s16 PlayerPlate_GetHeight(void);
struct V1DB98 { f32 x, y, z, w; } __attribute__((aligned(16)));
extern "C" void BattingOrderMenu_BuildRows(void *, s32, void *, V1DB98, bool);
extern "C" void Pane_SetRect(void *, void *);
extern "C" void Pane_SetRectTransformed(void *, s32);
extern "C" void Pane_SetClipping(void *, s32);
extern "C" void Vec_AddSelf(void *, void *);
extern "C" void Pane_SetPosXY(void *, f32, f32);
struct Ls1DB98 { virtual void vf08(); virtual void vf0C(); virtual void vf10(void *); };
extern u8 lbl_1_bss_1C0[];
#pragma opt_propagation off
/* Builds the rows of the order and the 24 names of the bench. */
extern "C" void BattingOrderMenu_BuildBench(u8 *self) {
    s32 tex = Screen_GetLayer(self, 0xA);
    V1DB98 pos;
    V1DB98 pos2;
    s32 i;
    Math_ClearVec4(&pos);
    Layout_LoadPoint(&pos, FILE_env_arrange_appoint_order, 0x40000150);
    BattingOrderMenu_BuildRows(self, tex, ((BattingOrderMenu *)self)->obj3100, pos, *(bool *)((u8 *)&((BattingOrderMenu *)self)->unk2F00));
    ((s32 (*)(s32, s32))Screen_AttachNode)((s32)(((BattingOrderMenu *)self)->obj4640), (s32)((void *)tex));
    Pane_SetRoot((u8 *)&((BattingOrderMenu *)self)->vtable + OFFSET_OF(BattingOrderMenu, obj4640), 0);
    Pane_SetRect(self + OFFSET_OF(BattingOrderMenu, obj4640), lbl_1_bss_1C0);
    Pane_SetRectTransformed(self + OFFSET_OF(BattingOrderMenu, obj4640), 1);
    Pane_SetClipping(self + OFFSET_OF(BattingOrderMenu, obj4640), 1);
    ((s32 (*)(s32, s32))Screen_AttachNode)((s32)(((BattingOrderMenu *)self)->obj4720), (s32)(self + OFFSET_OF(BattingOrderMenu, obj4640)));
    Pane_SetRoot((u8 *)&((BattingOrderMenu *)self)->vtable + OFFSET_OF(BattingOrderMenu, obj4720), 0);
    Math_ClearVec4(&pos2);
    Layout_LoadPoint(&pos2, FILE_env_arrange_appoint_order, 0x40000194);
    Vec_AddSelf(&pos2, &pos);
    for (i = 0; i < 0x18; i++) {
        void *o = PlayerPlate_New(self + OFFSET_OF(BattingOrderMenu, obj4720), 1);
        Pane_SetRoot(o, 0);
        Pane_SetPosXY(o, pos2.x, pos2.y + (f32)(i * PlayerPlate_GetHeight()));
        ((Ls1DB98 *)(self + OFFSET_OF(BattingOrderMenu, obj481C)))->vf10(o);
    }
}
#pragma opt_propagation reset
#pragma cplusplus reset
#pragma cplusplus on
class V1E06C { public: virtual void v08(); virtual void v0C(); virtual void v10(int); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C(void *, int, int); };
struct Vec1E06C { f32 v[4]; } __attribute__((aligned(16)));
typedef struct E1E06C { void *a; V1E06C *b; void *c; u8 pad[4]; u8 obj[0x100]; } E1E06C;
extern "C" {
 void Vec_AddSelf(void *, void *); s16 PlayerPlate_GetHeight(void); 
void Pane_SetRoot(void *, s32); void Pane_SetPosXY(void *, f32, f32); void NumberText_SetSymbol(void *, int); void NumberText_SetValue(void *, s32, s32, s32);
 void PositionBadge_SetPosition(void *, u8); 
}
#pragma cplusplus on
#pragma opt_propagation off
/* Builds the window that shows the other batting order. */
extern "C" void BattingOrderMenu_BuildOtherOrder(LineupScreen1D45C *self) {
    Place1D45C panel;
    Place1D45C place;

    Screen_AttachNode(self->rosterWindow, (void *)Screen_GetLayer(self, 8));
    Pane_SetRoot(self->rosterWindow, 0);
    Math_ClearVec4(&panel);
    Layout_LoadPoint(&panel, FILE_env_arrange_appoint_order, 0x40000154);
    self->rosterPanel = (Sprite1D45C *)Screen_CreatePanel((void *)self->rosterWindow, 0);
    Pane_SetRoot(self->rosterPanel, 0);
    Panel_SetPalette(self->rosterPanel, 3);
    self->rosterPanel->setSize(197.0f, 335.0f);
    Pane_SetPosXY(self->rosterPanel, panel.x, panel.y);

    self->rosterCanvas = SurfBuilder_Create(0x40);
    SurfBuilder_AddGroup(self->rosterCanvas, FILE_env_arrange_appoint_order, 0x400013B0);
    Math_ClearVec4(&place);
    Layout_LoadPoint(&place, FILE_env_arrange_appoint_order, secondGuidePlace);
    if (BattingOrderMenu_UsesDh(self) == 0) {
        SurfBuilder_AddFromFileAt(self->rosterCanvas, FILE_env_arrange_appoint_order, screenPictures[5], place.x, place.y);
    } else {
        SurfBuilder_AddFromFileAt(self->rosterCanvas, FILE_env_arrange_appoint_order, screenPictures[6], place.x, place.y);
    }
    Layout_LoadPoint(&place, FILE_env_arrange_appoint_order, 0x400001B0);
    Vec_AddSelf(&place, &panel);
    SurfBuilder_AddFromFileAt(self->rosterCanvas, FILE_env_arrange_appoint_order, screenPictures[0], place.x, place.y);
    Layout_LoadPoint(&place, FILE_env_arrange_appoint_order, secondTitlePlace);
    Vec_AddSelf(&place, &panel);
    SurfBuilder_AddFromFileAt(self->rosterCanvas, FILE_env_arrange_appoint_order, screenPictures[1], place.x, place.y);
    Screen_AttachNode(self->rosterText, (void *)self->rosterWindow);
    Pane_SetRoot(self->rosterText, 0);
    Picture_SetData(self->rosterText, SurfBuilder_Build(self->rosterCanvas, 1));

    BattingOrderMenu_BuildRows(self, (s32)self->rosterWindow, self->rosterRows, *(V1DB98 *)&panel, !self->rosterTeam);
    SlideGroup_Clear(Screen_GetTransitions(self));
    SlideGroup_Add(Screen_GetTransitions(self), self->rosterWindow);
    SlideGroup_Start(Screen_GetTransitions(self), self->rosterWindow, 2, 3, 1, 1);
    SlideGroup_Update(Screen_GetTransitions(self));
    SlideGroup_Clear(Screen_GetTransitions(self));
}
#pragma opt_propagation reset
#pragma cplusplus reset

#pragma opt_optimizecontrolflow off
#pragma opt_strength_reduction off
/* Creates the nine rows of a batting order, and a tenth for the pitcher when there is a designated hitter. */
extern "C" void BattingOrderMenu_BuildRows(void *self, s32 arg1, void *items_, V1DB98 arg3, bool arg4) {
    E1E06C *items = (E1E06C *)items_;
    Vec1E06C a;
    Vec1E06C b;
    Vec1E06C c;
    Vec1E06C d;
    s32 n;
    s32 i;
    Math_ClearVec4(&a);
    Math_ClearVec4(&b);
    Math_ClearVec4(&c);
    Math_ClearVec4(&d);
    Layout_LoadPoint(&a, FILE_env_arrange_appoint_order, 0x40000184);
    Layout_LoadPoint(&b, FILE_env_arrange_appoint_order, 0x40000188);
    Layout_LoadPoint(&c, FILE_env_arrange_appoint_order, 0x4000018C);
    Layout_LoadPoint(&d, FILE_env_arrange_appoint_order, 0x40000190);
    Vec_AddSelf(&a, &arg3);
    Vec_AddSelf(&b, &arg3);
    Vec_AddSelf(&c, &arg3);
    Vec_AddSelf(&d, &arg3);
    switch (arg4) { default: n = 10; break; case 0: n = 9; break; }
    for (i = 0; i < n; i++) {
        f32 y = b.v[1] + (f32)(i * PlayerPlate_GetHeight());
        E1E06C *p = &items[i];
        p->a = NumberText_Create((void *)arg1, 6, 0x10);
        Pane_SetRoot(p->a, 0);
        Pane_SetPosXY(p->a, a.v[0], y);
        if (i == 9) {
            NumberText_SetSymbol(p->a, 0xa);
        } else {
            NumberText_SetValue(p->a, i + 1, 1, 0);
        }
        p->b = (V1E06C *)PlayerPlate_New((void *)arg1, 1);
        Pane_SetRoot(p->b, 0);
        Pane_SetPosXY(p->b, b.v[0], y);
        p->c = PositionBadge_New((void *)arg1);
        Pane_SetRoot(p->c, 0);
        Pane_SetPosXY(p->c, c.v[0], y);
        ((void (*)(void *, void *))Screen_AttachNode)(p->obj, (void *)arg1);
        Pane_SetRoot(p->obj, 0);
        Pane_SetPosXY(p->obj, d.v[0], y);
        ((void (*)(void *, s32))OrderRow_SetMark)(p, 0);
    }
    if (arg4) {
        items[9].b->v4C((void *)emptyName, 0, 6);
        PositionBadge_SetPosition(items[9].c, 1);
        ((V1E06C *)items[9].obj)->v10(0);
    }
}
#pragma opt_strength_reduction reset
#pragma opt_optimizecontrolflow reset
#pragma cplusplus reset

#pragma cplusplus on
struct Sp1E304 { virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };
struct Ls1E304 { virtual void vf08(); virtual void vf0C(); virtual void vf10(void *); };
typedef struct Table1E304_1 { s32 v[4]; } Table1E304_1;
__declspec(section ".rodata") static Table1E304_1 lbl_1_rodata_538 = { {0x4005705C, 0x400570A4, 0x400570EC, 0x40057134} };
typedef struct Table1E304_2 { s32 v[4]; } Table1E304_2;
__declspec(section ".rodata") static Table1E304_2 lbl_1_rodata_548 = { {0x400016C0, 0x40001708, 0, 0} };
/* Creates the four options at the top of the batting order screen. */
void BattingOrderMenu_BuildOptions(void * arg0_) {
    u8 * arg0 = (u8 *)arg0_;
    Table1E304_1 a = lbl_1_rodata_538;
    void *o;
    s32 *p;
    s32 i;
    s32 j;
    s32 *q;
    void *n;
    u8 *self = arg0;
    p = a.v;
    for (i = 0; i < 4; i++, p++) {
        o = Memory_New(0x100);
        if (o != 0) {
            o = Picture_Create(o);
        }
        ((s32 (*)(s32, s32))Screen_AttachNode)((s32)(o), (s32)((void *)Screen_GetLayer(self, 7)));
        Pane_SetRoot(o, 0);
        Picture_Load(o, FILE_env_arrange_appoint_order, *p);
        ((Ls1E304 *)(self + OFFSET_OF(BattingOrderMenu, obj2DB8)))->vf10(o);
    }
    Table1E304_2 b = lbl_1_rodata_548;
    q = b.v;
    for (j = 0; j < 2; j++, q++) {
        n = Memory_New(0x100);
        if (n != 0) {
            n = Picture_Create(n);
        }
        ((s32 (*)(s32, s32))Screen_AttachNode)((s32)(n), (s32)((void *)Screen_GetLayer(self, 7)));
        Pane_SetRoot(n, 0);
        Picture_Load(n, FILE_env_arrange_appoint_order, *q);
        ((Sp1E304 *)n)->vf10(0);
        ((Ls1E304 *)(self + OFFSET_OF(BattingOrderMenu, obj2DD4)))->vf10(n);
    }
    ListCursor_InitLine(((BattingOrderMenu *)self)->obj2D4C, 4, 1, 0);
}
#pragma cplusplus reset

void PictureList_AddLink(void *, void *);
/* Adds a picture at the end of a list. */
void PictureList_Add(void *arg0, void *arg1) {
    void *local = arg1;
    PictureList_AddLink((u8 *)&((PictureList *)arg0)->unk4, &local);
}

void *PictureList_CreateLink(void *, void *);
/* Adds a link at the end of a list of pictures. */
void PictureList_AddLink(void *arg0, void *arg1) {
    void *node = (void *)Memory_NewInHeap(0x10, 1);
    if (node != 0) {
        node = PictureList_CreateLink(node, *(void **)arg1);
    }
    *(void **)((char *)node + 4) = ((PictureList *)arg0)->unk8;
    *(void **)((char *)node + 8) = (u8 *)&((PictureList *)arg0)->unk4;
    *(void **)((char *)((PictureList *)arg0)->unk8 + 8) = node;
    ((PictureList *)arg0)->unk8 = node;
    *(unsigned int *)((u8 *)&((PictureList *)arg0)->unk14) += 1;
}

/* Prepares a link of a list of pictures with its picture. */
void *PictureList_CreateLink(void *arg0, void *arg1) {
    PictureList_InitLink(arg0);
    *(void **)((u8 *)&((PictureList *)arg0)->unkC) = arg1;
    ((PictureList *)arg0)->vtable = (void *)((unsigned char *)lbl_1_data_2750);
    ((PictureList *)arg0)->unk8 = arg0;
    ((PictureList *)arg0)->unk4 = arg0;
    return arg0;
}

void PositionBadge_SetPosition(void *, u8);
extern void OrderRow_SetMark(struct F054Obj *, s32);
#pragma use_lmw_stmw on
#pragma cplusplus on
/* Writes the names, positions and marks of the order and the names of the bench. */
extern "C" void BattingOrderMenu_DrawOrder(void *a0) {
    Panel1E5B0 *arg0 = (Panel1E5B0 *)a0;
    Slot1E5B0 *slot = arg0->slots;
    Entry1E5B0 *e = arg0->entries;
    s32 i;
    for (i = 0; i < 9; i++, slot++, e++) {
        if (e->position == 1) {
            slot->sprite->vf4C((void *)emptyName, 0, 6);
        } else {
            slot->sprite->vf44(Arrange_GetEditedPlayer(e->id));
        }
        PositionBadge_SetPosition(slot->positionBadge, e->position);
        OrderRow_SetMark((struct F054Obj *)slot, e->mark != 0);
    }
    arg0->list.vf1C(0);
    Sprite1E5B0 *s;
    s32 j;
    void *name;
    for (j = 0; j < arg0->count; j++) {
        name = Arrange_GetEditedPlayer(arg0->ids[j]);
        s = arg0->list.vf14(j);
        s->vf10(1);
        s->vf44(name);
    }
    ScrollBar_SetCount(arg0->scrollBar, arg0->count);
}
#pragma cplusplus reset
#pragma use_lmw_stmw reset

void BattingOrderMenu_DrawOtherOrder(void *);
void BattingOrderMenu_DrawViewButton(u8 *);
void *BattingOrderMenu_GetOtherEntry(void *, s32);
struct F054Obj;
void OrderRow_SetMark(struct F054Obj *, s32);
#pragma cplusplus on
struct Unk1E700Cls { virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44(void *);
    virtual void vf48(); virtual void vf4C(void *, s32, s32); };
#pragma use_lmw_stmw on
/* Writes the names, positions and marks of the other batting order. */
extern "C" void BattingOrderMenu_DrawOtherOrder(void *a0) {
    u8 *p = ((BattingOrderMenu *)a0)->obj3BA0;
    s32 i;
    u8 *arg0 = (u8 *)a0;
    for (i = 0; i < 9; i++) {
        u8 *e = (u8 *)BattingOrderMenu_GetOtherEntry(arg0, i);
        if (e[1] == 1) {
            (*(Unk1E700Cls **)(p + 4))->vf4C((void *)emptyName, 0, 6);
        } else {
            (*(Unk1E700Cls **)(p + 4))->vf44(Arrange_GetEditedPlayer(e[0]));
        }
        PositionBadge_SetPosition(*(void **)(p + 8), e[1]);
        OrderRow_SetMark((struct F054Obj *)p, e[2] != 0);
        p += 0x110;
    }
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma dont_inline on
#pragma cplusplus on
struct Obj1E7C8 { u8 pad[0x2DD4]; Obj1 menu; };
#pragma opt_common_subs off
/* Writes both orders and greys the options that cannot be used. */
extern "C" void BattingOrderMenu_DrawAll(void *arg0) {
    s32 v;
    BattingOrderMenu_DrawOrder(arg0);
    BattingOrderMenu_DrawOtherOrder(arg0);
    BattingOrderMenu_DrawViewButton((u8 *)arg0);
    ((Obj1E7C8 *)arg0)->menu.vf14(0)->vf10(1);
    v = ((s32 (*)(u8 *))KeptOrder_IsUsed)(gKeptBattingOrder) == 0;
    ((Obj1E7C8 *)arg0)->menu.vf14(1)->vf10(v);
}
#pragma opt_common_subs reset
#pragma cplusplus reset
#pragma dont_inline reset

/* Changes the picture that tells what the R button shows. */
void BattingOrderMenu_DrawViewButton(u8 *arg0) {
    if (((BattingOrderMenu *)arg0)->unk30F4 != 0) {
        Picture_Load(((BattingOrderMenu *)arg0)->obj2DF0, FILE_env_arrange_appoint_order, swappedOrderPicture);
    } else {
        Picture_Load(((BattingOrderMenu *)arg0)->obj2DF0, FILE_env_arrange_appoint_order, normalOrderPicture);
    }
}

void *Player_GetSavedName(void *);
void BenchList_Add(u8 *, u8);
/* Reads from the edited team the order of the screen and puts the other fielders on the bench. */
void BattingOrderMenu_ReadTeam(u8 *arg0) {
    u8 *p;
    u8 *base;
    s32 i;
    base = ((BattingOrderMenu *)arg0)->obj48CC;
    p = base;
    for (i = 0; i < 9; i++) {
        memset(p, 0, 3);
        p += 3;
    }
    BenchList_Clear((u8 *)&((BattingOrderMenu *)arg0)->unk4800);
    Arrange_GetEditedSlot();
    {
        s32 k;
        for (k = 0; k < 9; k++) {
            OrderEntry_Copy(base, BattingOrderMenu_GetTeamEntry(arg0, k));
            base += 3;
        }
    }
    {
        s32 n;
        for (n = 0; n < 0x28; n++) {
            void *obj = Arrange_GetEditedPlayer(n);
            if (*(u16 *)Player_GetSavedName(obj) == 0xFFFF) {
                break;
            }
            if (fn_1_16EA4(obj) == 1 && Player_GetMainPosition(obj) != 1) {
                s32 found = 0;
                s32 j;
                for (j = 0; j < 9; j++) {
                    s32 v = *(u8 *)BattingOrderMenu_GetTeamEntry(arg0, j);
                    if (v == n) {
                        found = 1;
                        break;
                    }
                }
                if (!found) {
                    BenchList_Add(arg0 + OFFSET_OF(BattingOrderMenu, unk4800), n);
                }
            }
        }
    }
}

/* Gives the short name of a player, the one seen in lists. */
void *Player_GetSavedName(void *arg0) {
    return arg0;
}

/* Gives a place of the edited team's order that this screen shows. */
void *BattingOrderMenu_GetTeamEntry(void *arg0, s32 arg1) {
    u8 *base = Arrange_GetEditedSlot();
    if (*((u8 *)&((BattingOrderMenu *)arg0)->unk2F00) != 0) {
        return base + arg1 * 3 + 0x1E;
    }
    return base + arg1 * 3 + 3;
}

/* Gives a place of the order this screen does not show. */
void *BattingOrderMenu_GetOtherEntry(void *arg0, s32 arg1) {
    u8 *base = Arrange_GetEditedSlot();
    if (*((u8 *)&((BattingOrderMenu *)arg0)->unk2F00) != 0) {
        return base + arg1 * 3 + 3;
    }
    return base + arg1 * 3 + 0x1E;
}

#pragma dont_inline on
#pragma cplusplus on
/* Reads the order of the team again, undoing the changes. */
extern "C" void BattingOrderMenu_Undo(void *arg0) {
    ((Obj1F318 *)arg0)->vf118();
    BattingOrderMenu_DrawOrder(arg0);
    *((u8 *)&((BattingOrderMenu *)arg0)->unk48E7) = 0;
    ((Obj1 *)(((BattingOrderMenu *)arg0)->obj2DD4))->vf14(0)->vf10(1);
}
/* Keeps a copy of the order to paste it in the other one. */
extern "C" void BattingOrderMenu_CopyOrder(void *arg0) {
    KeptOrder_Clear(gKeptBattingOrder);
    KeptOrder_Set(gKeptBattingOrder, ((BattingOrderMenu *)arg0)->obj48CC, (u8 *)&((BattingOrderMenu *)arg0)->unk4800, *((u8 *)&((BattingOrderMenu *)arg0)->unk2F00));
    ((Obj1 *)(((BattingOrderMenu *)arg0)->obj2DD4))->vf14(1)->vf10(0);
}
#pragma cplusplus reset

#pragma use_lmw_stmw on
/* Keeps a batting order with its bench and its kind. */
void KeptOrder_Set(u8 *arg0, u8 *arg1, void *arg2, u8 arg3) {
    s32 i;
    for (i = 0; i < 9; i++) {
        OrderEntry_Copy(((KeptOrder *)arg0)->obj2 + i * 3, arg1 + i * 3);
    }
    BenchList_Copy(((KeptOrder *)arg0)->obj1D, arg2);
    ((KeptOrder *)arg0)->unk1 = arg3;
    ((KeptOrder *)arg0)->unk0 = 1;
}

/* Copies a list of bench players. */
void BenchList_Copy(u8 *dst, void *__restrict src) {
    dst[0] = ((u8 *)src)[0]; dst[1] = ((u8 *)src)[1]; dst[2] = ((u8 *)src)[2]; dst[3] = ((u8 *)src)[3];
    dst[4] = ((u8 *)src)[4]; dst[5] = ((u8 *)src)[5]; dst[6] = ((u8 *)src)[6]; dst[7] = ((u8 *)src)[7];
    dst[8] = ((u8 *)src)[8]; dst[9] = ((u8 *)src)[9]; dst[10] = ((u8 *)src)[10]; dst[11] = ((u8 *)src)[11];
    dst[12] = ((u8 *)src)[12]; dst[13] = ((u8 *)src)[13]; dst[14] = ((u8 *)src)[14]; dst[15] = ((u8 *)src)[15];
    dst[16] = ((u8 *)src)[16]; dst[17] = ((u8 *)src)[17]; dst[18] = ((u8 *)src)[18]; dst[19] = ((u8 *)src)[19];
    dst[20] = ((u8 *)src)[20]; dst[21] = ((u8 *)src)[21]; dst[22] = ((u8 *)src)[22]; dst[23] = ((u8 *)src)[23];
    dst[24] = ((u8 *)src)[24];
}

#pragma use_lmw_stmw reset
#pragma dont_inline reset
#pragma cplusplus on
extern "C" void BenchList_Remove(u8 *arg0, u32 arg1);
#pragma use_lmw_stmw on
struct V1ECF8 : V1A3AC {
    virtual void vC4(); virtual void vC8(); virtual void vCC(); virtual void vD0(); virtual void vD4(); virtual void vD8();
    virtual void vDC(); virtual void vE0(); virtual void vE4(); virtual void vE8(); virtual void vEC(); virtual void vF0();
    virtual void vF4(); virtual void vF8(); virtual void vFC(); virtual void v100(); virtual void v104();
    virtual void v108(); virtual void v10C(); virtual void v110(); virtual u8 v114();
};
extern "C" u8 gKeptBattingOrder[];
/* Pastes the kept order, changing the designated hitter for the pitcher or the other way round. */
extern "C" void BattingOrderMenu_PasteOrder(u8 *self) {
    Panel1E5B0 *p = (Panel1E5B0 *)self;
    s32 i;
    s32 j;
    s32 k;
    if (((int (*)(u8 *))KeptOrder_IsUsed)(gKeptBattingOrder) != 0) {
        if (gKeptBattingOrder[1] == ((BattingOrderMenu *)self)->unk2F00) {
            for (i = 0; i < 9; i++) {
                OrderEntry_Copy(&p->entries[i], (u8 *)&((Entry1E5B0 *)(gKeptBattingOrder + 2))[i]);
            }
            BenchList_Copy((u8 *)&((BattingOrderMenu *)self)->unk4800, gKeptBattingOrder + 0x1D);
            BattingOrderMenu_DrawOrder(self);
        } else {
            if (gKeptBattingOrder[1] != 0) {
                BenchList_Copy((u8 *)&((BattingOrderMenu *)self)->unk4800, gKeptBattingOrder + 0x1D);
                for (j = 0; j < 9; j++) {
                    OrderEntry_Copy(&p->entries[j], (u8 *)&((Entry1E5B0 *)(gKeptBattingOrder + 2))[j]);
                    if (((Entry1E5B0 *)(gKeptBattingOrder + 2))[j].position == 0xA) {
                        u8 a = p->entries[j].id;
                        p->entries[j].position = 1;
                        p->entries[j].id = 0xFF;
                        BenchList_Add(self + OFFSET_OF(BattingOrderMenu, unk4800), a);
                    }
                }
            } else {
                BenchList_Copy((u8 *)&((BattingOrderMenu *)self)->unk4800, gKeptBattingOrder + 0x1D);
                for (k = 0; k < 9; k++) {
                    OrderEntry_Copy(&p->entries[k], (u8 *)&((Entry1E5B0 *)(gKeptBattingOrder + 2))[k]);
                    if (((Entry1E5B0 *)(gKeptBattingOrder + 2))[k].position == 1) {
                        u8 r = ((V1ECF8 *)self)->v114();
                        p->entries[k].position = 0xA;
                        p->entries[k].id = r;
                        BenchList_Remove(self + OFFSET_OF(BattingOrderMenu, unk4800), r);
                    }
                }
            }
            BattingOrderMenu_DrawOrder(self);
        }
        ((BattingOrderMenu *)self)->unk48E7 = 1;
        ((List1E5B0 *)(((BattingOrderMenu *)self)->obj2DD4))->vf14(0)->vf10(0);
    }
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
/* Finds the bench player with the most power, to be the designated hitter. */
u8 BattingOrderMenu_FindBestBenchBat(void *arg0) {
    u32 best = 0;
    u8 result = 0;
    s32 i;
    for (i = 0; i < ((BattingOrderMenu *)arg0)->unk4800; i++) {
        u8 id = *(((BattingOrderMenu *)arg0)->obj4801 + i);
        void *obj = Arrange_GetEditedPlayer(id);
        if ((u8)best < (u8)Player_GetPower(obj)) {
            best = Player_GetPower(obj);
            result = id;
        }
    }
    return result;
}
#pragma opt_strength_reduction reset
/* Tells whether the edited team comes from the American League, which plays with a designated hitter. */
s32 BattingOrderMenu_IsDhLeague(void) {
    return !Team_GetMlbLeague(Arrange_GetEditedSlot()[2]);
}

/* Tells whether the screen was not opened from the other batting order. */
s32 BattingOrderMenu_IsNewVisit(void) {
    return Scene_GetPrevious(Scene_GetManager()) != 0x67;
}

#pragma cplusplus on
/* Frees the number, the name and the position of a row. */
extern "C" void OrderRow_Release(void *arg0) {
    if (((VObj *)((OrderRow *)arg0)->vtable) != 0) {
        delete *(VObj **)((char *)arg0 + 0);
        ((VObj *)((OrderRow *)arg0)->vtable) = 0;
    }
    if (((VObj *)((OrderRow *)arg0)->unk4) != 0) {
        delete *(VObj **)&((OrderRow *)arg0)->unk4;
        ((VObj *)((OrderRow *)arg0)->unk4) = 0;
    }
    if (((VObj *)((OrderRow *)arg0)->unk8) != 0) {
        delete *(VObj **)&((OrderRow *)arg0)->unk8;
        ((VObj *)((OrderRow *)arg0)->unk8) = 0;
    }
}
#pragma cplusplus reset

typedef struct F054Obj { u8 pad[0x10]; u8 str[4]; } F054Obj;
/* Turns on or off the mark at the end of a row of the batting order. */
void OrderRow_SetMark(F054Obj *arg0, s32 arg1) {
    Picture_SetAutoPos(&arg0->str, 0);
    if (arg1 != 0) {
        Picture_Load(&arg0->str, FILE_env_arrange_appoint_order, 0x40001434);
    } else {
        Picture_Load(&arg0->str, FILE_env_arrange_appoint_order, 0x400013EC);
    }
}
/* Empties a list of bench players. */
M2C_UNK BenchList_Clear(u8 *arg0) {
    s32 i;
    for (i = 0; i < 0x19; i++) arg0[i] = 0;
}
/* Adds a player to a list of bench players, up to 24. */
void BenchList_Add(u8 *arg0, u8 arg1) {
    u8 n = arg0[0];
    if (n < 0x18) {
        u8 *p = arg0 + n;
        p[1] = arg1;
        arg0[0] = n + 1;
    }
}

/* Takes a player out of a list of bench players. */
void BenchList_Remove(u8 *arg0, u32 arg1) {
    u8 tmp[24] = {0};
    s32 i;
    s32 n = 0;
    for (i = 0; i < arg0[0]; i++) {
        if (arg1 != arg0[i + 1]) {
            tmp[n++] = arg0[i + 1];
        }
    }
    for (i = 0; i < 24; i++) {
        arg0[i + 1] = tmp[i];
    }
    arg0[0] = n;
}

/* Creates the Arrange screen of the second batting order. */
void *SecondOrderMenu_New(void *arg0) {
    void *p = Memory_New(0x48F0);
    if (p != 0) {
        p = SecondOrderMenu_Create(p);
    }
    Task_Start(p, arg0, -1);
    return p;
}

typedef struct SecondOrderMenu {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 pad4[0x2D48];
    /* 2D4C */ u8 obj2D4C[0x88];
    /* 2DD4 */ u8 obj2DD4[0x4];
} SecondOrderMenu;
/* Prepares the second batting order screen, for parks with the other rule. */
void* SecondOrderMenu_Create(register void* arg0) {
    register void* table;
    BattingOrderMenu_Create(arg0);
    table = ((u8 *)lbl_1_data_2478);
    ((SecondOrderMenu *)arg0)->vtable = table;
    return arg0;
}

u8 SecondOrderMenu_HasKeptOrder(void);
#pragma cplusplus on
/* Chooses the order with the rule of the other league and reads it. */
extern "C" void SecondOrderMenu_LoadOrder(Obj1F318 *arg0) {
    s32 r = arg0->vf120();
    BattingOrderMenu_SetUsesDh(arg0, r == 0);
    arg0->vf118();
}
/* Goes back to the role menu, or to the first order if one was copied. */
extern "C" s32 SecondOrderMenu_SelectOption(Obj18C80 *arg0, s32 arg1) {
    if (arg1 == 0) {
        arg0->vfC0(0x62, 0);
        return 1;
    }
    if (arg1 == 4 && ((s32 (*)(void))SecondOrderMenu_HasKeptOrder)() != 0) {
        arg0->vfC0(0x1A1, 0);
        return 1;
    }
    return 0;
}

void BattingOrderMenu_BuildOptions(void *);
#pragma cplusplus on
#pragma opt_loop_invariants off
/* Creates the options of the second batting order screen, with one more to go back. */
extern "C" void SecondOrderMenu_BuildOptions(void *arg0) {
    void *obj;
    void *item;
    s32 i;
    BattingOrderMenu_BuildOptions(arg0);
    obj = Memory_New(0x100);
    if (obj != 0) {
        obj = Picture_Create(obj);
    }
    Screen_AttachNode(obj, (void *)Screen_GetLayer(arg0, 7));
    Pane_SetRoot(obj, 0);
    if (((s32 (*)(void *))BattingOrderMenu_UsesDh)(arg0)) {
        Picture_Load(obj, FILE_env_arrange_appoint_order, 0x400571C4);
    } else {
        Picture_Load(obj, FILE_env_arrange_appoint_order, 0x4005717C);
    }
    ((Menu1F404 *)arg0)->unk2DB8.vf10(obj);
    for (i = 0; i < 2; i++) {
        item = Memory_New(0x100);
        if (item != 0) {
            item = Picture_Create(item);
        }
        Screen_AttachNode(item, (void *)Screen_GetLayer(arg0, 7));
        Pane_SetRoot(item, 0);
        Picture_Load(item, FILE_env_arrange_appoint_order, 0x40001750);
        ((VObj1F404 *)item)->vf10(0);
        ((Menu1F404 *)arg0)->unk2DD4.vf10(item);
    }
    ListCursor_InitLine(((SecondOrderMenu *)arg0)->obj2D4C, 5, 1, 0);
}
#pragma opt_loop_invariants reset
#pragma cplusplus reset

/* Writes both orders and greys the option to go back when nothing was copied. */
extern "C" void SecondOrderMenu_DrawAll(char *arg0) {
    s32 v;
    BattingOrderMenu_DrawAll(arg0);
    v = ((s32 (*)(void *))SecondOrderMenu_HasKeptOrder)(arg0) == 0;
    ((Obj1 *)(arg0 + OFFSET_OF(SecondOrderMenu, obj2DD4)))->vf14(2)->vf10(v);
}
/* Keeps a copy of the order and lights the option to go back and paste it. */
extern "C" void SecondOrderMenu_CopyOrder(char *arg0) {
    BattingOrderMenu_CopyOrder(arg0);
    ((Obj1 *)(arg0 + OFFSET_OF(SecondOrderMenu, obj2DD4)))->vf14(2)->vf10(0);
}
#pragma cplusplus reset
/* Tells whether an order was copied, so that it can be pasted in the first one. */
u8 SecondOrderMenu_HasKeptOrder(void) {
    return KeptOrder_IsUsed(gKeptBattingOrder);
}

s32 fn_1_1F650(void) { return 0; }

/* Tells how many pictures a list has. */
s32 PictureList_GetCount(void *arg0) {
    return PictureList_CountLinks((u8 *)&((PictureList *)arg0)->unk4);
}

#pragma cplusplus on
/* Shows or hides every picture of a list. */
extern "C" void PictureList_ShowAll(s32 arg0, s32 arg1) {
    s32 it;
    s32 begin;
    s32 next;
    s32 end;

    PictureList_ClearPlace(&it);
    for (PictureList_GetFirst(&begin, (void *)((s32)&((PictureList *)arg0)->unk4)), PictureList_SetPlace(&it, &begin);
         PictureList_GetEnd(&end, (void *)(arg0 + OFFSET_OF(PictureList, unk4))), PictureList_AreDifferent(&it, &end);
         PictureList_MoveNext(&next, &it, 0)) {
        (*(Obj2 **)PictureList_GetEntry(&it))->vf10(arg1);
    }
}
#pragma cplusplus reset

/* Tells how many cursors a list has. */
s32 CursorList_GetCount(void *arg0) {
    return CursorList_CountLinks((u8 *)&((CursorList *)arg0)->unk4);
}

/* Gives the link before one of a list of pictures. */
int PictureList_GetPrevLink(int* arg0) { return arg0[1]; }

/* Gives the link after one of a list of pictures. */
s32 PictureList_GetNextLink(void *arg0) {
    return ((s32)((PictureList *)arg0)->unk8);
}

/* Gives what a link of a list of pictures keeps. */
void *PictureList_GetLinkValue(void *arg0) {
    return (u8 *)&((PictureList *)arg0)->unkC;
}

/* Gives the link before one of a list of cursors. */
int CursorList_GetPrevLink(int* arg0) { return arg0[1]; }

/* Gives the link after one of a list of cursors. */
s32 CursorList_GetNextLink(void *arg0) {
    return ((s32)((CursorList *)arg0)->unk8);
}

/* Gives what a link of a list of cursors keeps. */
void *CursorList_GetLinkValue(void *arg0) {
    return (u8 *)&((CursorList *)arg0)->unkC;
}

/* Gives the count kept inside a list of pictures. */
s32 PictureList_CountLinks(void *arg0) {
    return ((s32)((PictureList *)arg0)->unk14);
}

/* Gives the count kept inside a list of cursors. */
s32 CursorList_CountLinks(void *arg0) {
    return ((s32)((CursorList *)arg0)->unk14);
}

/* Destroys a link of a list of pictures. */
void *PictureList_DestroyLink(void *arg0, int arg1) {
    if (arg0 != 0) {
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

/* Destroys a link of a list of cursors. */
void *CursorList_DestroyLink(void *arg0, int arg1) {
    if (arg0 != 0) {
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern void *BattingOrderMenu_Destroy(void *, int);
/* Frees the second batting order screen. */
s32 SecondOrderMenu_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        BattingOrderMenu_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}
#pragma cplusplus reset

#pragma cplusplus reset

const f32 lbl_1_rodata_558[4] = { 195.0f, 127.0f, 293.0f, 406.0f };
s32 lastRowDown = 10;
s32 lastRowNext = 8;
s32 lastRowPrevious = 8;
extern void *lbl_1_data_2720[8] ;
extern void *lbl_1_data_2740[4] ;
extern void *lbl_1_data_2750[6] ;
extern void *lbl_1_data_2780[8] ;
extern void *lbl_1_data_27A0[4] ;
extern void *lbl_1_data_27B0[6] ;
extern "C" void LineupMenu_BuildParts(void *);
extern "C" void LineupMenu_UpdateSheet(void *);
extern "C" void Screen_EndSheet(void *);
extern "C" void Screen_ForgetChild(void *, void *);
extern "C" void Screen_GoToNextScene(void *);
extern "C" void Screen_Resume(void *);
extern "C" void Screen_RunState(void *);
extern "C" void Screen_Suspend(void *);
extern "C" void Screen_UpdateReturn(void *);
extern "C" void Screen_WaitFiles(void *);
void *lbl_1_data_2478[73] = {
    0, 0, (void *)SecondOrderMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)BattingOrderMenu_Release, (void *)BattingOrderMenu_Init, (void *)Screen_AreFilesReady,
    (void *)BattingOrderMenu_LoadFiles, (void *)Screen_WaitFiles, (void *)Screen_StartBuild,
    (void *)BattingOrderMenu_Build, (void *)Screen_UpdateEnter, (void *)BattingOrderMenu_Update,
    (void *)Screen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState, (void *)LineupMenu_UpdateSheet,
    (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay, (void *)Screen_UpdateHide, (void *)fn_1_230DD0,
    (void *)Screen_UpdateReturn, (void *)MenuScreen_CompilePictures, (void *)MenuScreen_OpenSheet,
    (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers,
    (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)fn_1_14348,
    (void *)fn_1_14344, (void *)BattingOrderMenu_Refresh, (void *)Screen_StartSlideIn, (void *)fn_1_14340,
    (void *)fn_1_1433C, (void *)Screen_IsEnterOver, (void *)BattingOrderMenu_EndSwap, (void *)fn_1_14338,
    (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver,
    (void *)SecondOrderMenu_SelectOption, (void *)Screen_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320,
    (void *)Screen_GoToNextScene, (void *)fn_1_F68F0, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground,
    (void *)LineupMenu_BuildParts, (void *)fn_1_1F650, (void *)BattingOrderMenu_GetTeamId,
    (void *)BattingOrderMenu_ShowCardPlayer, (void *)BattingOrderMenu_ShowSheetPlayer,
    (void *)SecondOrderMenu_BuildOptions, (void *)BattingOrderMenu_PlaceTeamName, (void *)SecondOrderMenu_DrawAll,
    (void *)BattingOrderMenu_DrawCards, (void *)SecondOrderMenu_LoadOrder, (void *)BattingOrderMenu_KeepOrder,
    (void *)BattingOrderMenu_Exchange, (void *)SecondOrderMenu_CopyOrder, (void *)BattingOrderMenu_PasteOrder,
    (void *)BattingOrderMenu_Undo, (void *)BattingOrderMenu_FindBestBenchBat, (void *)BattingOrderMenu_ReadTeam,
    (void *)BattingOrderMenu_IsNewVisit, (void *)BattingOrderMenu_IsDhLeague
};
void *lbl_1_data_259C[97] = {
    0, 0, (void *)BattingOrderMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild,
    (void *)Screen_RunState, (void *)BattingOrderMenu_Release, (void *)BattingOrderMenu_Init,
    (void *)Screen_AreFilesReady, (void *)BattingOrderMenu_LoadFiles, (void *)Screen_WaitFiles,
    (void *)Screen_StartBuild, (void *)BattingOrderMenu_Build, (void *)Screen_UpdateEnter,
    (void *)BattingOrderMenu_Update, (void *)Screen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)LineupMenu_UpdateSheet, (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay, (void *)Screen_UpdateHide,
    (void *)fn_1_230DD0, (void *)Screen_UpdateReturn, (void *)MenuScreen_CompilePictures,
    (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet,
    (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend,
    (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344, (void *)BattingOrderMenu_Refresh,
    (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver,
    (void *)BattingOrderMenu_EndSwap, (void *)fn_1_14338, (void *)fn_1_14334, (void *)Screen_StartSlideOut,
    (void *)fn_1_14330, (void *)Screen_IsLeaveOver, (void *)BattingOrderMenu_SelectOption, (void *)Screen_GoBack,
    (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene, (void *)fn_1_F68F0,
    (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground, (void *)LineupMenu_BuildParts, (void *)fn_1_1F650,
    (void *)BattingOrderMenu_GetTeamId, (void *)BattingOrderMenu_ShowCardPlayer,
    (void *)BattingOrderMenu_ShowSheetPlayer, (void *)BattingOrderMenu_BuildOptions,
    (void *)BattingOrderMenu_PlaceTeamName, (void *)BattingOrderMenu_DrawAll, (void *)BattingOrderMenu_DrawCards,
    (void *)BattingOrderMenu_LoadOrder, (void *)BattingOrderMenu_KeepOrder, (void *)BattingOrderMenu_Exchange,
    (void *)BattingOrderMenu_CopyOrder, (void *)BattingOrderMenu_PasteOrder, (void *)BattingOrderMenu_Undo,
    (void *)BattingOrderMenu_FindBestBenchBat, (void *)BattingOrderMenu_ReadTeam,
    (void *)BattingOrderMenu_IsNewVisit, (void *)BattingOrderMenu_IsDhLeague, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};

void * lbl_1_data_2720[8] = {
    0, 0, (void *)PictureList_Destroy, (void *)PictureList_GetCount, (void *)PictureList_Add,
    (void *)PictureList_GetAt, (void *)PictureList_Clear, (void *)PictureList_ShowAll
};
void * lbl_1_data_2740[4] = { 0, 0, (void *)PictureList_DestroyItems, 0 };
void * lbl_1_data_2750[6] = {
    0, 0, (void *)PictureList_DestroyEnd, (void *)PictureList_GetPrevLink, (void *)PictureList_GetNextLink,
    (void *)PictureList_GetLinkValue
};
#pragma explicit_zero_data on
s32 lbl_1_data_2768[6] = { 0 };
#pragma explicit_zero_data reset
void * lbl_1_data_2780[8] = {
    0, 0, (void *)CursorList_Destroy, (void *)CursorList_GetCount, (void *)CursorList_Add, (void *)CursorList_GetAt,
    (void *)CursorList_Clear, (void *)CursorList_ShowAll
};
void * lbl_1_data_27A0[4] = { 0, 0, (void *)CursorList_DestroyItems, 0 };
void * lbl_1_data_27B0[6] = {
    0, 0, (void *)CursorList_DestroyEnd, (void *)CursorList_GetPrevLink, (void *)CursorList_GetNextLink,
    (void *)CursorList_GetLinkValue
};
#pragma explicit_zero_data on
s32 lbl_1_data_27C8[6] = { 0 };
#pragma explicit_zero_data reset
