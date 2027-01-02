/* SeasonPracticeManager, SeasonPracticeFreeList and SeasonPractice. Code from 0x6A9628 to 0x6AE30C of ovl_main. */
#include "common.h"
#include "game/roster/offset_of.h"
#include "game/roster/block_list.h"
#include "engine/file/files.h"
#include "game/types.h"
#include "game/season/types.h"
#include "game/screen.h"
#include "engine/scene/node.h"
#include "engine/2d/picture.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "unk8003E330.h"
#include "game/match/hud/pause_stats.h"
#include "engine/gfx/random.h"
#include "game/edit/form_menu.h"
#include "game/edit/looks_editor.h"
#include "game/league/league_flow.h"
#include "game/life/life_player_box.h"
#include "game/life/life_talk_call.h"
#include "game/roster/pitch_chart.h"
#include "game/roster/player_code.h"
#include "game/season/condition_and_rotation.h"
#include "game/season/decline.h"
#include "game/season/season_practice.h"
#include "game/season/season_practice_men.h"
#include "game/season/season_setup_and_calendar.h"
#include "game/season/ui/rating_display_base.h"
#include "game/season/ui/season_practice_board.h"
#include "game/season/ui/season_practice_panels.h"
#include "game/season/ui/season_practice_pitcher_page.h"
#include "game/season/ui/season_practice_player_card.h"
#include "game/success/success_window.h"
#include "game/ui/number_text.h"
#include "game/ui/scroll_window.h"
#include "game/life/life_team_role.h"
#include "game/season/injuries_and_player_worth.h"
#include "game/ui/glyph_text.h"
#include "game/ui/label_and_slides.h"
#include "game/season/day_simulator.h"
#include "game/season/season_data_base.h"
#include "game/season/ui/season_picture.h"
#include "game/success/success_item.h"

/* Season Practice Group Tree: 0x2C bytes. */
typedef struct SeasonPracticeGroupTree {
    /* 00 */ s32 unk0;
    /* 04 */ s32 unk4;
    u8 pad8[0x14];
    /* 1C */ s32 unk1C;
    u8 pad20[0xC];
} SeasonPracticeGroupTree;

/* Season Practice Record Tree: 0x18 bytes. */
typedef struct SeasonPracticeRecordTree {
    /* 00 */ s32 unk0;
    /* 04 */ s32 unk4;
    /* 08 */ s32 unk8;
    u8 padC[0xC];
} SeasonPracticeRecordTree;
#pragma cplusplus on
class Ptr6AF074 {
public:
    VObjDel44E4D4 *p;
    inline ~Ptr6AF074() { if (p != 0) delete p; }
};
#pragma cplusplus reset
static inline void *chunk6A28F4_get(Chunk6A28F4 *list, u32 idx) {
    u32 n = idx >> 6;
    u32 off = idx & 0x3F;
    u8 *node = (u8 *)list + 0x10;
    u32 k;
    for (k = 0; k < n; k++) {
        node = (u8 *)((ListBlock *)node)->next;
    }
    return *(void **)(node + off * 8 + OFFSET_OF(ListBlock, items));
}
static inline s32 chunk6A28F4_eq(Chunk6A28F4 *a, u32 ia, Chunk6A28F4 *b, u32 ib) {
    if (a == b && ia == ib) {
        return 1;
    }
    return 0;
}
extern void *PictureHolder_Destroy(void *, s32);
extern void *WindowHolder_Destroy(void *, s32);
extern void __destroy_arr(void *, void *, s32, s32);
extern void *NumberTextHolder_Access(void *);
extern u32 PackedPlayer_GetPitchType(void *, u32);
extern void NumberText_SetSymbol(void *, s32);
typedef struct S6ADC34 { u8 pad0[0x18]; void *f18; u16 f1C; u16 f1E; u8 pad20[0x58]; s32 f78; } S6ADC34;
#pragma cplusplus on
typedef void (Obj6A041C::*Obj6A041CFn)();
extern "C" s32 SeasonPractice_GetFieldRole();
#pragma cplusplus reset
extern s32 SeasonPractice_GetFieldRole();
extern s32 lbl_1_data_160810[];
extern void *lbl_1_data_160818[];
extern void *SeasonFriendshipPlayerHolder_Destroy(void *, int);
extern void SeasonFriendshipChart_SetSize(void *, s32);
extern void SeasonFriendshipPlayer_ShowPlayer(void *, s32, u16);
extern void SeasonFriendshipPlayer_ShowLevel(void *, s32, s32);
extern void *NodeHolder_Access(void *);
s32 SeasonPracticeRecordMap_GetCount(void *);
s32 SeasonPracticeManager_GetRecord(s32 arg0, u16 arg1);
s32 SeasonPractice_GetRealKind(s32 arg0, s32 arg1);
void* fn_1_6CC6CC(void);
void SeasonPracticeData_SetItemDays(u8 *arg0, s32 arg1, u8 arg2);
extern void* gSeasonPracticeManager[];
typedef struct T6AC07C_Node { char pad[0x24]; struct T6AC07C_Node *unk24; struct T6AC07C_Node *unk28; } T6AC07C_Node;
typedef struct T6AC07C_Tree { T6AC07C_Node *root; s32 pad4; s32 cmp; } T6AC07C_Tree;
typedef struct T6ABEA0_Node { char pad[0x1c]; s32 color; struct T6ABEA0_Node *parent; struct T6ABEA0_Node *left; struct T6ABEA0_Node *right; } T6ABEA0_Node;
typedef struct T6ABEA0_Tree { T6ABEA0_Node *root; s32 count; s32 cmp; } T6ABEA0_Tree;
void SeasonPracticeGroupTree_Rebalance(void *arg0, void *arg1);
void SeasonPracticeGroupTree_SplitNode(u8 *arg0, u8 *arg1);
void SeasonPracticeRecordMap_SetPosition(int *, int);
s32 SeasonPracticeRecordTree_Destroy(s32 arg0, int arg1);
void *SeasonPracticeRecordTree_Insert(void *, void *, void *);
extern void *lbl_1_data_1608E4[];
extern void *NumberTextHolder_Destroy(void *, s32);
void *SeasonPracticeFreeList_Init(void *);
void *SeasonPracticeFreeList_Create(void *);
s32 SeasonShopItem_SetDaysLeft(u8 *, s32);
#pragma cplusplus on
typedef void (Obj6A0A98::*Obj6A0A98Fn)();
#pragma cplusplus reset
#pragma cplusplus on
typedef void (Obj6A1254::*Obj6A1254Fn)();
typedef struct Rect6A13D8 { Pt6A13D8 p, q; } __attribute__((aligned(16))) Rect6A13D8;
extern "C" void Pane_Draw(void *);
#pragma cplusplus reset
extern u32 SeasonPracticeKind_GetCell(s32);
extern int SeasonPracticeRecordMap_ArePositionsEqual(void *, void *);
extern int SeasonPracticeRecordMap_GetNode(int *);
extern int *SeasonPracticeRecordMap_MoveNext(int *);
extern int SeasonPracticeRecordMap_ArePositionsDifferent(void *, void *);
extern void SeasonPracticeRecordMap_Clear(void *);
extern void SeasonPracticeRecordMap_GetFirst(int *, void *);
extern void SeasonPracticeRecordMap_GetEnd(int *, void *);
extern void SeasonPracticeManager_RemovePlayer(u8 *, u16, int);
extern void SeasonPracticeRecordMap_Remove(void *, void *);
extern void IdList_Begin(void *, void *);
extern void IdListIter_Next(void *);
extern int IdListIter_NotEqual(void *, void *);
extern void SeasonPracticeRecordMap_Find(int *, void *, void *);
extern void SeasonPracticeRecord_AddFriend(void *, u32, int);
extern void SeasonPracticeRecord_SetGroupLeader(void *, s32);
extern void SeasonPracticeRecord_SetFriendAt(void *, int, u32, int);
typedef struct {
    u16 id;
    u8 unk2;
    u8 unk3;
} Unk6AD144Entry;
typedef struct {
    u8 pad0[0x4C];
    Unk6AD144Entry entries[0x2C];
} Unk6AD144;
extern void SeasonPracticeManager_ClearGroups(void *);
void SeasonPracticeGroupMap_Clear(void *);
s32 *SeasonPracticeRecordMap_CopyPosition(s32 *, s32 *);
extern void SeasonPracticeManager_RemoveFromFriendships(void *, u16);
extern void SeasonPracticeManager_LeaveGroup(void *, u16);
extern u16 SeasonPractice_GetPlayerAt(void *);
u8 *SeasonPracticeData_GetRecordAt(u8 *, s32);
int FriendshipEntry_Destroy(int, int);
void FriendshipEntry_Create(void *);
void *SeasonPracticeRecord_Create(void *);
void *SeasonPracticeRecord_Destroy(void *, int);
void *SeasonPracticeRecord_Copy(void *, void *);
extern void SeasonPracticeFreeList_Add(void *);
void SeasonPracticeRecordMap_RemoveAt(u8 *, int *);
extern void SeasonPracticeFreeList_Clear(void *);
typedef struct { u16 a; u8 b; } S3;
typedef struct { u32 w0; u32 w4; u32 w8; u32 wC; u32 w10; u32 *w14; } R43F30;
extern const R43F30 gSeasonPracticeKinds[];
extern const u8 gSeasonPractices[];
extern const s32 gSeasonShopItems[];

extern s32 SeasonPractice_GetGear(s32);
extern void *WindowHolder_Access(void *);
extern void Window_AddPicture(void *, void *, void *, s32, s32);

typedef struct D8008_Node {
    u8 pad0[0x8];
    s32 unk8;
    struct D8008_Node *unkC;
    struct D8008_Node *unk10;
    struct D8008_Node *unk14;
} D8008_Node;
typedef struct {
    D8008_Node *root;
    s32 unk4;
    s32 cmp;
} D8008_Tree;

#pragma cplusplus on
typedef s32 (Obj6A597C::*Obj6A597CFn)();
#pragma cplusplus reset
extern s32 SeasonPractice_GetKind(s32);
extern void SeasonLayout_GetPicturePosition(void *, s32, u32);
extern void Pane_SetPos(void *, void *);
extern void Window_AddText(void *, s32, u32, s32, s32);
extern void NumberText_SetAlign(void *, s32);

#pragma cplusplus on
class VObj08 {
public:
    virtual void vf08(int);
};
#pragma cplusplus reset
extern void WindowHolder_Init(void *, s32);
extern void NodeHolder_Init(void *, s32);
extern void __construct_array(void *, void *, void *, s32, s32);

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma dont_inline reset
#pragma cplusplus reset

extern void *PlayerTable_GetById(void *);
#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

extern "C" void *NodeHolder_Get(void *);

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
extern "C" {
    void *Growth_GetRecord(s32);
    u8 Growth_GetChosenTrait(void *);
}
#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on
#pragma optimize_for_size on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma optimize_for_size reset
#pragma dont_inline reset
#pragma cplusplus reset

#pragma opt_loop_invariants off

#pragma opt_loop_invariants reset

#pragma cplusplus on

#pragma optimize_for_size on

#pragma optimize_for_size reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma opt_common_subs reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
extern "C" void NumberText_SetValue(void *, s32, s32, s32);

extern "C" void __construct_array(void *, void *, void *, s32, s32);

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma cplusplus on

#pragma cplusplus reset

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

void SeasonFriendshipChart_ShowGroup(u8 *arg0, s32 *arg1);

#pragma cplusplus on
struct Vec6A5D78 { f32 v[4]; } __attribute__((aligned(16)));
class Unk6A9C4C; 
extern "C" {
}
#pragma opt_lifetimes off

#pragma opt_lifetimes reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

extern s32 SeasonPractice_GetKind(s32);

s32 SeasonPracticeScene_GetMen(void *);
#pragma cplusplus  on
#pragma dont_inline off
#pragma inline_depth(8)
static inline void V10_6A71B0(V6A71B0 *self, s32 n) { self->v10(n); }
#pragma cplusplus reset
#define I(o) (*(s32 *)(((u8 *)self_) + (o)))
#define LST (((u8 *)self_) + *(s32 *)(((u8 *)self_) + 0x1944) * 0x18 + 0x9E4)
#define CUR(it) ((u16 *)*SeasonPracticeEntryList_GetEntry(it))
#define NE(it, e, l) (SeasonPracticeEntryList_AreDifferent(it, (SeasonPracticeEntryList_GetEnd(e, l), e)) != 0)
#define CLR ((void (*)(int, s32))SeasonPracticeMen_SetCount)(SeasonPracticeScene_GetMen((char *)I(0x1848)), 0)
#define OFF *(u16 *)(((u8 *)self_) + 0x9E0) = 0; I(0x1844) = 0;
#define HIDE if (((s32 (*)(u8 *))SeasonPracticeRoster_HasPicked)(((u8 *)self_) + 0x9DC) == 0) { V10_6A71B0(SeasonPracticingPanelHolder_Access(((u8 *)self_) + 0x1910), 0); }

#pragma inline_depth(smart)
#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus off
#pragma optimization_level 0
#pragma peephole off

#pragma peephole reset
#pragma optimization_level reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on

#pragma cplusplus on
extern "C" void WindowHolder_Set(void *, void *);
extern "C" void *WindowHolder_Access(void *);
extern "C" void NumberTextHolder_Set(void *, void *);
extern "C" void *NumberTextHolder_Access(void *);
extern "C" void NumberText_SetAlign(void *, s32);
extern "C" void Pane_SetPos(void *, void *);
extern "C" void SeasonLayout_GetPicturePosition(void *, s32, u32);

#pragma cplusplus reset

#pragma dont_inline reset
#pragma cplusplus reset
extern void SeasonLayout_GetPicturePosition(void *, s32, u32);

extern u32 SeasonPracticeKind_GetCell(s32);

extern void *PictureHolder_Access(void *);
#pragma cplusplus on
class V6A9830 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2C();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3C();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48(void *);
};
#pragma cplusplus reset
extern void Pane_SetPos(void *, void *);
extern u32 lbl_1_data_160720[];
u32 SeasonPracticeKind_GetPracticeAt(s32, s32);
void *SeasonPracticeKind_GetByCell(s32);
u32 SeasonPracticeKind_GetPracticeCount(s32);

void *SeasonPracticeKind_GetByCell(s32);

#pragma cplusplus on
typedef void (Obj6A92A8::*Obj6A92A8Fn)();

#pragma cplusplus reset

extern void *lbl_1_data_160760[];
extern void *PlayerPlate_New(void *, s32);
extern void PlayerPlateHolder_Set(void *, void *);
extern void SeasonFriendshipFaceHolder_Set(void *, void *);
extern void *SeasonFriendshipFaceHolder_Access(void *);
u32 lbl_1_data_160708[2][3] = { { 0x400007EC, 0, 0 }, { 0x4000097C, 0x40000A0C, 0x400009C4 } };
u32 lbl_1_data_160720[6] = { 0x400000BC, 0x400000C0, 0, 0x400000D0, 0x400000D4, 0x400000D8 };
u32 lbl_1_data_160738[2][3] = { { 0x400000B8, 0, 0 }, { 0x400000C4, 0x400000CC, 0x400000C8 } };
u32 lbl_1_data_160750[3] = { 0x40010D60, 0x40031600, 0x400313E0 };
extern void SeasonFriendshipFaceHolder_Init(int *, int);
extern void PlayerPlateHolder_Init(void *, s32);

typedef struct SeasonFriendshipPlayer {
    /* 0000 */ u8 *vtable;
    /* 0004 */ u8 pad4[0xD8];
    /* 00DC */ u8 objDC[0x4];
    /* 00E0 */ u8 objE0[0x4];
    /* 00E4 */ u8 objE4[0x4];
    /* 00E8 */ s32 unkE8;
} SeasonFriendshipPlayer;
void *SeasonFriendshipPlayer_Create(u8 *arg0) {
    Pane_Create(arg0);
    ((SeasonFriendshipPlayer *)arg0)->vtable = ((u8 *)lbl_1_data_160760);
    PlayerPlateHolder_Init(((SeasonFriendshipPlayer *)arg0)->objDC, 0);
    PaletteWindowHolder_Init((s32 *)(((SeasonFriendshipPlayer *)arg0)->objE0), 0);
    SeasonFriendshipFaceHolder_Init((int *)(((SeasonFriendshipPlayer *)arg0)->objE4), 0);
    ((SeasonFriendshipPlayer *)arg0)->unkE8 = 0;
    return arg0;
}

extern void *SeasonFriendshipFaceHolder_Destroy(void *, int);
u8 *SeasonFriendshipPlayer_Destroy(u8 *arg0, s32 arg1) {
    if (arg0 != 0) {
        SeasonFriendshipFaceHolder_Destroy(((SeasonFriendshipPlayer *)arg0)->objE4, -1);
        PaletteWindowHolder_Destroy(((SeasonFriendshipPlayer *)arg0)->objE0, -1);
        PlayerPlateHolder_Destroy(((SeasonFriendshipPlayer *)arg0)->objDC, -1);
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma cplusplus on
#pragma dont_inline on
extern "C" void *SeasonFriendshipPlayer_New(void *arg0) {
    void *p = Memory_New(0xF0);
    if (p != 0) {
        p = SeasonFriendshipPlayer_Create((u8 *)p);
    }
    if (p != 0) {
        Screen_AttachNode(p, arg0);
        ((VObj6A5690 *)p)->vf34();
    }
    return p;
}
#pragma dont_inline reset
#pragma cplusplus reset

void SeasonFriendshipPlayer_Build(u8 *arg0) {
    Pane_SetRoot(arg0, 0);
    PlayerPlateHolder_Set(((SeasonFriendshipPlayer *)arg0)->objDC, PlayerPlate_New(arg0, 1));
    Pane_SetRoot(PlayerPlateHolder_Access(arg0 + OFFSET_OF(SeasonFriendshipPlayer, objDC)), 0);
    PaletteWindowHolder_Set(((SeasonFriendshipPlayer *)arg0)->objE0, PaletteWindow_New(arg0));
    Pane_SetRoot(PaletteWindowHolder_Access(arg0 + OFFSET_OF(SeasonFriendshipPlayer, objE0)), 0);
    SeasonFriendshipFaceHolder_Set(((SeasonFriendshipPlayer *)arg0)->objE4, SeasonFriendshipFace_New(arg0));
    Pane_SetRoot(SeasonFriendshipFaceHolder_Access(arg0 + OFFSET_OF(SeasonFriendshipPlayer, objE4)), 0);
}

void SeasonFriendshipPlayer_SetIndex(void *arg0, s32 arg1) {
    ((SeasonFriendshipPlayer *)arg0)->unkE8 = arg1;
}

#pragma cplusplus on
extern "C" void SeasonFriendshipPlayer_ShowPlayer(void *arg0, s32 arg1, u16 arg2) {
    u8 tmp[16] __attribute__((aligned(16)));
    void *r = PlayerTable_GetById((void *)arg2);
    SeasonLayout_GetPicturePosition(tmp, FILE_season_practice, ((u32 *)((u8 *)lbl_1_data_160720 + arg1 * 12))[((SeasonFriendshipPlayer *)arg0)->unkE8]);
    Pane_SetPos(PlayerPlateHolder_Access(((SeasonFriendshipPlayer *)arg0)->objDC), tmp);
    ((V6A9830 *)PlayerPlateHolder_Access(((SeasonFriendshipPlayer *)arg0)->objDC))->vf48(r);
}

extern "C" void PaletteWindow_SetPalette(void *, s32, s32);
extern "C" void SeasonFriendshipPlayer_ShowLevel(void *self, s32 arg1, s32 arg2) {
    u8 *arg0 = (u8 *)self;
    u8 tmp[16] __attribute__((aligned(16)));
    u32 *row;
    s32 off = arg1 * 12;
    row = (u32 *)((u8 *)lbl_1_data_160708 + off);
    if (row[((SeasonFriendshipPlayer *)arg0)->unkE8] != 0) {
        Window_Clear(PaletteWindowHolder_Access(((SeasonFriendshipPlayer *)arg0)->objE0));
        Window_AddPicture(PaletteWindowHolder_Access(((SeasonFriendshipPlayer *)arg0)->objE0), (void *)FILE_season_practice, (void *)row[((SeasonFriendshipPlayer *)arg0)->unkE8], 0, 0);
        PaletteWindow_SetPalette(PaletteWindowHolder_Access(((SeasonFriendshipPlayer *)arg0)->objE0), FILE_season_practice, lbl_1_data_160750[arg2]);
        SeasonFriendshipFace_SetLevel(SeasonFriendshipFaceHolder_Access(((SeasonFriendshipPlayer *)arg0)->objE4), arg2);
        SeasonLayout_GetPicturePosition(tmp, FILE_season_practice, ((u32 *)((u8 *)lbl_1_data_160738 + off))[((SeasonFriendshipPlayer *)arg0)->unkE8]);
        Pane_SetPos(SeasonFriendshipFaceHolder_Access(((SeasonFriendshipPlayer *)arg0)->objE4), tmp);
    }
}

class Unk6A9Del {
public:
    virtual ~Unk6A9Del();
};
class Ptr6A9 {
public:
    Unk6A9Del *p;
    ~Ptr6A9() { if (p != 0) delete p; }
};
class Unk6A9B80 {
public:
    char pad[0xDC];
    Ptr6A9 m_DC;
    Ptr6A9 m_E0;
    char arr[4];
};
extern "C" void SeasonFriendshipPlayer_RefreshArrow(u8 *arg0, s32 arg1) {
    if (((u32 *)((u8 *)lbl_1_data_160708 + arg1 * 12))[((SeasonFriendshipPlayer *)arg0)->unkE8] != 0) {
        ((V6A6918 *)SeasonFriendshipFaceHolder_Access(((SeasonFriendshipPlayer *)arg0)->objE4))->vf10(1);
        ((V6A6918 *)PaletteWindowHolder_Access(((SeasonFriendshipPlayer *)arg0)->objE0))->vf10(1);
    } else {
        ((V6A6918 *)SeasonFriendshipFaceHolder_Access(((SeasonFriendshipPlayer *)arg0)->objE4))->vf10(0);
        ((V6A6918 *)PaletteWindowHolder_Access(((SeasonFriendshipPlayer *)arg0)->objE0))->vf10(0);
    }
}
#pragma cplusplus reset

void SeasonFriendshipFaceHolder_Init(int* arg0, int arg1) { *arg0 = arg1; }

#pragma cplusplus on
extern "C" void *SeasonFriendshipFaceHolder_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        VObjDel44E4D4 *p = *(VObjDel44E4D4 **)arg0;
        if (p != 0) {
            delete p;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma push
#pragma peephole off
extern "C" void *SeasonFriendshipFaceHolder_Get(void *arg0);
extern "C" __declspec(weak) void *SeasonFriendshipFaceHolder_Access(void *arg0) {
    return SeasonFriendshipFaceHolder_Get(arg0);
}
extern "C" void *SeasonFriendshipFaceHolder_Get(void *arg0) {
    return *(void **)arg0;
}
#pragma pop

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void SeasonFriendshipFaceHolder_Set(void *arg0, void *arg1) {
    VObjDel44E4D4 *p = *(VObjDel44E4D4 **)arg0;
    if (p != 0 && p != (VObjDel44E4D4 *)arg1) {
        delete p;
    }
    *(VObjDel44E4D4 **)arg0 = (VObjDel44E4D4 *)arg1;
}
#pragma cplusplus reset

void SeasonFriendshipPlayerHolder_InitNull(s32 *arg0) {
    *arg0 = 0;
}

typedef struct SeasonFriendshipChart {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 pad4[0xD8];
    /* 00DC */ void *unkDC;
    /* 00E0 */ void *unkE0;
    /* 00E4 */ void *unkE4;
    /* 00E8 */ u8 padE8[0x8];
    /* 00F0 */ s32 unkF0;
} SeasonFriendshipChart;
#pragma cplusplus on
extern "C" void *SeasonFriendshipChart_Destroy(void *p, s32 arg1) {
    if (p != 0) {
        Unk6A9B80 *q = (Unk6A9B80 *)p;
        __destroy_arr((u8 *)&((SeasonFriendshipChart *)p)->unkE4, (void *)SeasonFriendshipPlayerHolder_Destroy, 4, 3);
        if (&q->m_E0 != 0) {
            if (q->m_E0.p != 0) delete q->m_E0.p;
        }
        if (&q->m_DC != 0) {
            if (q->m_DC.p != 0) delete q->m_DC.p;
        }
        Pane_Destroy(p, 0);
        if (arg1 > 0) {
            Memory_Delete(p);
        }
    }
    return p;
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void SeasonFriendshipPlayerHolder_InitNull(s32 *);
extern "C" Unk6A9C4C *SeasonFriendshipChart_New(void *arg0) {
    Unk6A9C4C *obj = (Unk6A9C4C *)Memory_New(0x100);
    if (obj != 0) {
        Pane_Create(obj);
        ((SeasonFriendshipChart *)obj)->vtable = ((u8 *)lbl_1_data_160818);
        *(s32 *)&((SeasonFriendshipChart *)obj)->unkDC = 0;
        *(s32 *)&((SeasonFriendshipChart *)obj)->unkE0 = 0;
        __construct_array((u8 *)&((SeasonFriendshipChart *)obj)->unkE4, (void *)SeasonFriendshipPlayerHolder_InitNull, (void *)SeasonFriendshipPlayerHolder_Destroy, 4, 3);
        ((SeasonFriendshipChart *)obj)->unkF0 = 0;
    }
    if (obj != 0) {
        Screen_AttachNode(obj, arg0);
        obj->vf3C();
    }
    return obj;
}

#pragma cplusplus on
extern "C" void Window_AddPanelByPair(void *, s32, void *, s32, void *);
extern "C" void Window_AddTextArray(void *, s32, void *, s32, s32, s32);
extern "C" void SeasonFriendshipPlayer_SetIndex(void *, s32);
extern "C" void *SeasonFriendshipPlayer_New(void *);
extern u32 lbl_1_data_160808[];
extern f32 lbl_1_data_1607E8[];
extern "C" void SeasonFriendshipChart_Build(u8 *arg0) {
    VObjDel44E4D4 *n;
    VObjDel44E4D4 *old;
    u8 *q;
    s32 i;
    Pane_SetRoot(arg0, 0);
    n = (VObjDel44E4D4 *)Window_New(arg0);
    old = ((VObjDel44E4D4 *)((SeasonFriendshipChart *)arg0)->unkDC);
    if (old != 0 && old != n) {
        delete old;
    }
    *(VObjDel44E4D4 **)((u8 *)&((SeasonFriendshipChart *)arg0)->unkDC) = n;
    Window_AddPanelByPair(n, FILE_season_practice, ((u8 *)lbl_1_data_160808), 0, 0);
    Window_AddTextArray(((SeasonFriendshipChart *)arg0)->unkDC, FILE_season_practice, ((u8 *)lbl_1_data_1607E8), 1, 0, 0);
    n = (VObjDel44E4D4 *)Window_New(arg0);
    old = ((VObjDel44E4D4 *)((SeasonFriendshipChart *)arg0)->unkE0);
    if (old != 0 && old != n) {
        delete old;
    }
    *(VObjDel44E4D4 **)((u8 *)&((SeasonFriendshipChart *)arg0)->unkE0) = n;
    q = arg0;
    for (i = 0; i < 3; i++) {
        n = (VObjDel44E4D4 *)SeasonFriendshipPlayer_New(arg0);
        old = ((VObjDel44E4D4 *)((SeasonFriendshipChart *)q)->unkE4);
        if (old != 0 && old != n) {
            delete old;
        }
        *(VObjDel44E4D4 **)((u8 *)&((SeasonFriendshipChart *)q)->unkE4) = n;
        SeasonFriendshipPlayer_SetIndex(n, i);
        q += 4;
    }
}
#pragma cplusplus reset

#pragma cplusplus reset

#pragma use_lmw_stmw on
void SeasonFriendshipChart_ShowGroup(u8 *arg0, s32 *arg1) {
    s32 *q;
    u8 *p;
    s32 i;
    SeasonFriendshipChart_SetSize(arg0, arg1[0]);
    q = arg1;
    p = arg0;
    for (i = 0; i < arg1[0]; i++) {
        SeasonFriendshipPlayer_ShowPlayer(((SeasonFriendshipChart *)p)->unkE4, ((SeasonFriendshipChart *)arg0)->unkF0 - (*(u32 *)lbl_1_data_160810), *(u16 *)((u8 *)q + 4));
        SeasonFriendshipPlayer_ShowLevel(((SeasonFriendshipChart *)p)->unkE4, ((SeasonFriendshipChart *)arg0)->unkF0 - (*(u32 *)lbl_1_data_160810), *(s32 *)((u8 *)q + 8));
        q += 2;
        p += 4;
    }
}

#pragma cplusplus on
struct Obj6A9EFC {
    u8 pad0[0xE0];
    void *unkE0;
    V6A6918 *unkE4[3];
    s32 unkF0;
};
extern void *lbl_1_data_160800[];
extern "C" void SeasonFriendshipChart_SetSize(void *arg0, s32 arg1) {
    s32 i;
    Obj6A9EFC *obj = (Obj6A9EFC *)arg0;
    if (arg1 >= (s32)(*(u32 *)lbl_1_data_160810) && arg1 <= 3) {
        obj->unkF0 = arg1;
    } else {
        obj->unkF0 = (*(u32 *)lbl_1_data_160810);
    }
    Window_Clear(obj->unkE0);
    Window_AddTextArray(obj->unkE0, FILE_season_practice, lbl_1_data_160800[obj->unkF0 - (*(u32 *)lbl_1_data_160810)], 2, 0, 0);
    for (i = 0; i < 3; i++) {
        if (i < obj->unkF0) {
            obj->unkE4[i]->vf10(1);
        } else {
            obj->unkE4[i]->vf10(0);
        }
        SeasonFriendshipPlayer_RefreshArrow((u8 *)obj->unkE4[i], obj->unkF0 - (*(u32 *)lbl_1_data_160810));
    }
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void *SeasonFriendshipPlayerHolder_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        VObjDel44E4D4 *p = *(VObjDel44E4D4 **)arg0;
        if (p != 0) {
            delete p;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

#pragma use_lmw_stmw reset
extern void *gGrowthValueKeys[];
void *Growth_GetValueKey(s32 arg0) {
    return gGrowthValueKeys[arg0];
}

void* GrowthTrait_GetRules(s32 arg0) {
    extern void *const gGrowthTraitRules[];
    return ((u8 *)gGrowthTraitRules) + arg0 * 8;
}

extern void *const gMatchGrowthRules[];
void *MatchGrowth_GetRules(s32 arg0) {
    return ((u8 *)gMatchGrowthRules) + arg0 * 28;
}

extern void* SeasonPractice_GetGrowthSet(s32);
void* SeasonPractice_GetGrowthSet(s32 arg0) {
    extern void *const gSeasonPracticeGrowthSets[];
    return ((u8 *)gSeasonPracticeGrowthSets) + arg0 * 16;
}

void *SeasonShopItem_GetInfo(s32 arg0) {
    return ((u8 *)gSeasonShopItems) + arg0 * 16;
}

#pragma dont_inline on
s32 *SeasonPractice_GetInfo(s32 arg0) {
    return (s32 *)(gSeasonPractices + arg0 * 28);
}
#pragma dont_inline reset

extern void *Growth_FindRecord(void);
extern u8 *SeasonPracticeRecord_FindFriend(void *, s32);
s32 Friendship_GetPoints(s32 arg0, s32 arg1) {
    return SeasonPracticeRecord_FindFriend(Growth_FindRecord(), arg1)[2];
}

#pragma ppc_iro_level 0
void Friendship_AddPoints(s32 arg0, s32 arg1, s32 arg2) {
    u8 *p = SeasonPracticeRecord_FindFriend(Growth_FindRecord(), arg1);
    s32 v = Math_LimitTop(p[2] + arg2, 251);
    if (p[2] >= v) {
        p[2] = v;
    } else {
        p[2] = v;
    }
}
#pragma ppc_iro_level reset

void* Growth_GetRecordAt(void);
extern int SeasonPracticeRecord_GetGroup(void*);
int SeasonPractice_GetGroupAt(void) { return SeasonPracticeRecord_GetGroup(Growth_GetRecordAt()); }

s32 SeasonPractice_IsInGroupAt(s32 arg0) { return (u8)SeasonPractice_GetGroupAt() != 0x16; }

u16 SeasonPractice_GetPlayerAt(void *arg0) { return *(u16 *)((u8 *)Growth_GetRecordAt() + 0x40); }

int SeasonPractice_HasPlayerAt(void *arg0) {
    return SeasonPractice_GetPlayerAt(arg0) != 0;
}

s32 SeasonShopItem_SetDaysLeft(u8 *arg0, s32 arg1) {
    if (arg1 < 0) {
        arg1 = 0;
    }
    SeasonPracticeData_SetItemDays(fn_1_6CC6CC(), (s32)arg0, (u8)arg1);
}

extern u8 SeasonPracticeData_GetItemDays(void*, void*);
u8 SeasonShopItem_GetDaysLeft(void *arg0) { return SeasonPracticeData_GetItemDays(fn_1_6CC6CC(), arg0); }

void SeasonShopItem_AddDaysLeft(u8 *arg0, s32 arg1) {
    s32 v = SeasonShopItem_GetDaysLeft(arg0);
    SeasonShopItem_SetDaysLeft(arg0, v + arg1);
}

extern void *lbl_1_data_1608D8[];
void *SeasonPracticeRecordMap_Create(void *);
void *SeasonPracticeGroupMap_Create(void *);
void *SeasonPracticeGroupMap_Destroy(void *, int);
void *SeasonPracticeRecordMap_Destroy(void *, int);
void *SeasonPracticeFreeList_Destroy(void *, int);
typedef struct SeasonPracticeManager {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 obj4[0x120];
    /* 0124 */ u8 obj124[0x10];
    /* 0134 */ u8 obj134[0x4];
} SeasonPracticeManager;
void *SeasonPracticeManager_Create(void *arg0) {
    ((SeasonPracticeManager *)arg0)->vtable = ((u8 *)lbl_1_data_1608D8);
    SeasonPracticeFreeList_Create(((SeasonPracticeManager *)arg0)->obj4);
    SeasonPracticeRecordMap_Create(((SeasonPracticeManager *)arg0)->obj124);
    SeasonPracticeGroupMap_Create(((SeasonPracticeManager *)arg0)->obj134);
    return arg0;
}

typedef struct SeasonPracticeFreeList {
    /* 0000 */ void *unk0;
    /* 0004 */ s32 unk4;
    /* 0008 */ s32 unk8;
    /* 000C */ s32 unkC;
    /* 0010 */ u8 obj10[0x4];
    /* 0014 */ void *unk14;
    /* 0018 */ void *unk18;
    /* 001C */ u8 pad1C[0x100];
    /* 011C */ void *unk11C;
} SeasonPracticeFreeList;
void *SeasonPracticeFreeList_Create(void *arg0) {
    ((SeasonPracticeFreeList *)arg0)->unk11C = ((u8 *)lbl_1_data_1608E4);
    SeasonPracticeFreeList_Init(arg0);
    return arg0;
}

void *SeasonPracticeFreeList_Free(void *, int);
void *SeasonPracticeFreeList_Destroy(register void *arg0, register int arg1) {
    if (arg0 != 0) {
        SeasonPracticeFreeList_Free(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

void *SeasonPracticeManager_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        SeasonPracticeGroupMap_Destroy(((SeasonPracticeManager *)arg0)->obj134, -1);
        SeasonPracticeRecordMap_Destroy(((SeasonPracticeManager *)arg0)->obj124, -1);
        SeasonPracticeFreeList_Destroy(((SeasonPracticeManager *)arg0)->obj4, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

void SeasonPracticeManager_Open(void) {
    void *p = (void *)Memory_New(0x144);
    if (p != 0) {
        p = (void *)SeasonPracticeManager_Create(p);
    }
    gSeasonPracticeManager[0] = p;
}

void* SeasonPracticeManager_Get(void);
#pragma cplusplus on
class VObj6AA4B0 {
public:
    virtual void vf08(s32);
};
#pragma cplusplus reset
void* SeasonPracticeManager_Get(void) { return gSeasonPracticeManager[0]; }

#pragma cplusplus on
extern "C" void SeasonPracticeManager_Close(void *arg0) {
    VObj6AA4B0 *p = (VObj6AA4B0 *)gSeasonPracticeManager[0];
    if (p != 0) {
        if (p != 0) {
            p->vf08(1);
        }
        gSeasonPracticeManager[0] = 0;
    }
}
#pragma cplusplus reset

s32 SeasonPracticeManager_CountPlayers(u8 *arg0) {
    return SeasonPracticeRecordMap_GetCount(((SeasonPracticeManager *)arg0)->obj124);
}

u16 SeasonPracticeManager_GetChosenForm(void) {
    u8 *obj = (u8 *)((s32 (*)(void))SeasonPracticeManager_GetRecord)();
    int type = SeasonPractice_GetRealKind(*(s32 *)(obj + 0x44), *(s32 *)(obj + 0x48));
    if (type == 6) {
        return Growth_GetChosenBattingForm(obj);
    } else if (type == 8) {
        return Growth_GetChosenPitchingForm(obj);
    } else if (type == 5) {
        return (u8)Growth_GetChosenTrait(obj);
    }
    return 0;
}
extern void *Growth_GetRecord(s32);
extern u8 Growth_GetChosenTrait(void *);
extern void Growth_SetValue(void *, s32, s32);
#pragma use_lmw_stmw on
void SeasonPracticeManager_SetPractice(s32 self, s32 id, s32 a, s32 b, u32 c, s32 d) {
    s32 SeasonPractice_GetRealPractice(s32 arg0, s32 arg1);
    void SeasonPracticeRecord_SetGroup(u8 *arg0, u8 arg1, s32 arg2);
    s32 Growth_SetChosenPitchingForm();
    s32 Growth_SetChosenBattingForm();
    s32 Growth_SetChosenTrait();
    u8 *o = (u8 *)((s32 (*)(s32, s32))SeasonPracticeManager_GetRecord)(self, id);
    s32 t = SeasonPractice_GetRealKind(a, d);
    s32 s = SeasonPractice_GetRealPractice(*(s32 *)(o + 0x44), *(s32 *)(o + 0x48));
    s32 u = SeasonPractice_GetRealPractice(a, d);
    if (t == 5) {
        if ((s32)c != Growth_GetChosenTrait(o)) {
            Growth_SetValue(Growth_GetRecord(id), 0x16, 0);
        }
            ((void (*)(void *, u8))Growth_SetChosenTrait)(o, c);
    } else if (t == 6) {
        if (c != (u16)Growth_GetChosenBattingForm(o)) {
            Growth_SetValue(Growth_GetRecord(id), 0x19, 0);
        }
            ((void (*)(void *, s32))Growth_SetChosenBattingForm)(o, c);
    } else if (t == 8) {
        if (c != (u16)Growth_GetChosenPitchingForm(o)) {
            Growth_SetValue(Growth_GetRecord(id), 0x18, 0);
        }
            ((void (*)(void *, s32))Growth_SetChosenPitchingForm)(o, c);
    } else if (t == 7) {
        if (s != u) Growth_SetValue(Growth_GetRecord(id), 0x17, 0);
    } else if (t == 9) {
        if (s != u) Growth_SetValue(Growth_GetRecord(id), 0x1A, 0);
    }
    ((void (*)(void *, s32, s32))SeasonPracticeRecord_SetGroup)(o, b, 0);
    *(s32 *)(o + 0x48) = d;
    *(s32 *)(o + 0x44) = a;
}
#pragma use_lmw_stmw reset

void FriendshipEntry_Copy(S3 *dst, const S3 *src);
int SeasonPracticeManager_HasPlayer(void *arg0_, s32 arg1) {
    s32 arg0 = (s32)arg0_;
    int found;
    int end;
    s16 key;
    key = arg1;
    SeasonPracticeRecordMap_Find(&found, (void *)((s32)((SeasonPracticeManager *)arg0)->obj124), &key);
    SeasonPracticeRecordMap_GetEnd(&end, (void *)((u8 *)&((SeasonPracticeManager *)arg0)->vtable + OFFSET_OF(SeasonPracticeManager, obj124)));
    return !SeasonPracticeRecordMap_ArePositionsEqual(&found, &end);
}

int SeasonPracticeRecordMap_ArePositionsEqual(void *arg0, void *arg1) {
    return *(s32 *)arg0 == *(s32 *)arg1;
}

void SeasonPracticeManager_FillFriendships(s32 arg0, u16 arg1) {
    int it;
    int end;
    u8 *obj = (u8 *)SeasonPracticeManager_GetRecord(arg0, arg1);
    S3 *e;
    int i = 0;
    for (SeasonPracticeRecordMap_GetFirst(&it, (void *)((s32)((SeasonPracticeManager *)arg0)->obj124)); SeasonPracticeRecordMap_GetEnd(&end, (void *)(arg0 + OFFSET_OF(SeasonPracticeManager, obj124))), SeasonPracticeRecordMap_ArePositionsDifferent(&it, &end); SeasonPracticeRecordMap_MoveNext(&it)) {
        u16 id = *(u16 *)SeasonPracticeRecordMap_GetNode(&it);
        if (id != arg1) {
            SeasonPracticeRecord_SetFriendAt(obj, i++, id, 0);
        }
    }
    for (e = (S3 *)(obj + 0x4C) + i; i < 0x2C; e++, i++) {
        S3 tmp;
        FriendshipEntry_Create(&tmp);
        FriendshipEntry_Copy(e, &tmp);
        FriendshipEntry_Destroy((int)&tmp, -1);
    }
}

#pragma dont_inline on
int SeasonPracticeRecordMap_ArePositionsDifferent(void *arg0, void *arg1) {
    return !SeasonPracticeRecordMap_ArePositionsEqual(arg0, arg1);
}

int SeasonPracticeRecordMap_GetNode(int* arg0) { return *arg0; }

int SeasonPracticeRecordTree_FindSuccessor(int);
int *SeasonPracticeRecordMap_MoveNext(int *arg0) {
    if (*arg0 != 0) {
        *arg0 = SeasonPracticeRecordTree_FindSuccessor(*arg0);
    }
    return arg0;
}

#pragma dont_inline reset
void FriendshipEntry_Copy(S3 *dst, const S3 *src) {
    dst->a = src->a;
    dst->b = src->b;
}

void SeasonPracticeManager_AddToFriendships(s32 arg0, u32 arg1) {
    int it;
    int end;
    for (SeasonPracticeRecordMap_GetFirst(&it, (void *)((s32)((SeasonPracticeManager *)arg0)->obj124)); SeasonPracticeRecordMap_GetEnd(&end, (void *)(arg0 + OFFSET_OF(SeasonPracticeManager, obj124))), SeasonPracticeRecordMap_ArePositionsDifferent(&it, &end); SeasonPracticeRecordMap_MoveNext(&it)) {
        s32 node = *(s32 *)(SeasonPracticeRecordMap_GetNode(&it) + 4);
        if (arg1 != *(u16 *)(node + 0x40)) {
            SeasonPracticeRecord_AddFriend((void *)*(s32 *)(SeasonPracticeRecordMap_GetNode(&it) + 4), arg1, 0);
        }
    }
}

void SeasonPracticeManager_Clear(char *arg0) {
    SeasonPracticeManager_ClearGroups(arg0);
    SeasonPracticeRecordMap_Clear(((SeasonPracticeManager *)arg0)->obj124);
    SeasonPracticeFreeList_Clear(((SeasonPracticeManager *)arg0)->obj4);
}

int SeasonPracticeFreeList_Append();
void SeasonPracticeManager_FillFriendships(s32, u16);
void SeasonPracticeFreeList_Clear(void *arg0) {
    SeasonPracticeFreeList_FreeBlocks(arg0);
}
#pragma opt_lifetimes off
#pragma use_lmw_stmw on
void SeasonPracticeManager_Load(u8 *self, s32 flag) {
    u8 *SeasonPracticeData_FindRecord(u8 *arg0, u32 arg1);
    void SeasonPracticeManager_JoinGroup(u8 *arg0, u8 arg1, s32 arg2, u32 arg3);
    void SeasonPracticeRecordMap_Insert(void *arg0, void *arg1, void *arg2, void *arg3);
    void SeasonPracticeManager_AddTeamFriendships(s32 arg0);
    u8 *n = fn_1_6CC6CC();
    s32 team = (s32)Season_GetUserTeam();
    s32 cnt = Roster_CountPlayers();
    s32 i;
    u8 *p;
    u8 *p2;
    u8 *it;
    u16 id;
    for (i = 0; i < 0x2C; i++) {
        p = 0;
        id = 0;
        if (i < cnt) id = fn_1_107A00(team, i, 0x2C);
        if (id) {
            if (flag) {
                p = (u8 *)SeasonPracticeData_GetRecordAt(n, i);
                *(u16 *)(p + 0x40) = id;
            } else {
                p = (u8 *)SeasonPracticeData_FindRecord(n, id);
            }
            SeasonPracticeRecordMap_Insert(&it, self + OFFSET_OF(SeasonPracticeManager, obj124), &id, &p);
        }
    }
    for (i = 0; i < 0x2C; i++) {
        p2 = (u8 *)SeasonPracticeData_GetRecordAt(n, i);
        if (*(u16 *)(p2 + 0x40) == 0) ((void (*)(void *, u8 **))SeasonPracticeFreeList_Add)(self + OFFSET_OF(SeasonPracticeManager, obj4), &p2);
    }
    for (i = 0; i < 0x2C; i++) {
        u8 *q = (u8 *)SeasonPracticeData_GetRecordAt(n, i);
        u32 v = *(u16 *)(q + 0x40);
        if (SeasonPracticeRecord_IsInGroup(q)) {
            s32 a = SeasonPracticeRecord_IsGroupLeader(q);
            s32 b = SeasonPracticeRecord_GetGroup(q);
            SeasonPracticeManager_JoinGroup(self, b, a, v);
        }
    }
    if (flag) ((void (*)(void *))SeasonPracticeManager_AddTeamFriendships)(self);
}
#pragma use_lmw_stmw reset
#pragma opt_lifetimes reset

void SeasonPracticeFreeList_Add(void *arg0) {
    SeasonPracticeFreeList_Append(arg0);
}

s32 SeasonPracticeManager_GetRecord(s32 arg0, u16 arg1) {
    int it;
    int end;
    SeasonPracticeRecordMap_Find(&it, (void *)((s32)((SeasonPracticeManager *)arg0)->obj124), &arg1);
    SeasonPracticeRecordMap_GetEnd(&end, (void *)((u8 *)&((SeasonPracticeManager *)arg0)->vtable + OFFSET_OF(SeasonPracticeManager, obj124)));
    if (SeasonPracticeRecordMap_ArePositionsEqual(&it, &end)) {
        return 0;
    }
    return *(s32 *)(SeasonPracticeRecordMap_GetNode(&it) + 4);
}

s32 SeasonPracticeManager_TakeFreeRecord(void *);
void SeasonPracticeRecordMap_Insert(void *, void *, void *, void *);
void SeasonPracticeManager_AddPlayer(s32 arg0, u16 arg1) {
    s32 node;
    int res;
    node = SeasonPracticeManager_TakeFreeRecord((void *)arg0);
    *(u16 *)(node + 0x40) = arg1;
    SeasonPracticeRecordMap_Insert(&res, (void *)((s32)((SeasonPracticeManager *)arg0)->obj124), &arg1, &node);
    SeasonPracticeManager_FillFriendships(arg0, arg1);
    SeasonPracticeManager_AddToFriendships(arg0, arg1);
    SeasonAutoPractice_Open();
    SeasonPractice_SetupNewPlayer(arg1);
    SeasonAutoPractice_Close();
}

void SeasonPracticeManager_RemoveAllPlayers(u8 *arg0) {
    char list[0x9C];
    int it;
    int end;
    char it2[8];
    char end2[8];
    u16 id;
    IdList_Create(list);
    for (SeasonPracticeRecordMap_GetFirst(&it, ((SeasonPracticeManager *)arg0)->obj124); SeasonPracticeRecordMap_GetEnd(&end, arg0 + OFFSET_OF(SeasonPracticeManager, obj124)), SeasonPracticeRecordMap_ArePositionsDifferent(&it, &end); SeasonPracticeRecordMap_MoveNext(&it)) {
        id = *(u16 *)SeasonPracticeRecordMap_GetNode(&it);
        SeasonPracticeManager_RemovePlayer(arg0, id, 0);
        List_AddPlayerId(list, (void *)SeasonPracticeRecordMap_GetNode(&it));
    }
    for (IdList_Begin(it2, list); IdList_End(end2, list), IdListIter_NotEqual(it2, end2); IdListIter_Next(it2)) {
        SeasonPracticeRecordMap_Remove(arg0 + OFFSET_OF(SeasonPracticeManager, obj124), IdListIter_Get(it2));
    }
    IdList_Destroy(list, -1);
}

void SeasonPracticeManager_RemovePlayer(u8 *arg0, u16 arg1, int arg2) {
    int it;
    u8 tmp[0xF4];
    s32 node;
    s32 x;
    SeasonPracticeManager_LeaveGroup(arg0, arg1);
    SeasonPracticeManager_RemoveFromFriendships(arg0, arg1);
    SeasonPracticeRecordMap_Find(&it, ((SeasonPracticeManager *)arg0)->obj124, &arg1);
    node = *(s32 *)(SeasonPracticeRecordMap_GetNode(&it) + 4);
    SeasonPracticeRecord_Create(tmp);
    SeasonPracticeRecord_Copy((void *)*(s32 *)(SeasonPracticeRecordMap_GetNode(&it) + 4), tmp);
    SeasonPracticeRecord_Destroy(tmp, -1);
    if (arg2 != 0) {
        SeasonPracticeRecordMap_RemoveAt((u8 *)&((SeasonPracticeManager *)arg0)->vtable + OFFSET_OF(SeasonPracticeManager, obj124), (int *)SeasonPracticeRecordMap_CopyPosition(&x, (s32 *)&it));
    }
    ((void (*)(void *, void *))SeasonPracticeFreeList_Add)(((SeasonPracticeManager *)arg0)->obj4, &node);
}

typedef struct S6AAE68 {
    u8 pad0[4];
    u16 h04, h06, h08, h0A, h0C, h0E, h10, h12, h14, h16, h18, h1A, h1C, h1E;
    u16 h20, h22, h24, h26, h28, h2A, h2C, h2E, h30, h32, h34, h36, h38, h3A, h3C;
    u8 b3E;
} S6AAE68;
void *Growth_CopyValues();

typedef struct SeasonPracticeRecord {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 pad4[0x3C];
    /* 0040 */ u16 unk40;
    /* 0042 */ u8 pad42[0x2];
    /* 0044 */ s32 unk44;
    /* 0048 */ s32 unk48;
    /* 004C */ u16 unk4C;
    /* 004E */ u8 pad4E[0xAE];
    /* 00FC */ u8 objFC[0x4];
} SeasonPracticeRecord;
#pragma opt_common_subs off
void *SeasonPracticeRecord_Copy(void *arg0, void *arg1) {
    S3 *dst;
    S3 *src;
    Growth_CopyValues(arg0);
    ((SeasonPracticeRecord *)arg0)->unk40 = *(u16 *)((u8 *)arg1 + 0x40);
    ((SeasonPracticeRecord *)arg0)->unk44 = *(s32 *)((u8 *)arg1 + 0x44);
    ((SeasonPracticeRecord *)arg0)->unk48 = *(s32 *)((u8 *)arg1 + 0x48);
    dst = (S3 *)((u8 *)&((SeasonPracticeRecord *)arg0)->unk4C);
    src = (S3 *)((u8 *)arg1 + 0x4C);
    do {
        FriendshipEntry_Copy(dst, src);
        dst++;
        src++;
    } while ((u8 *)dst < ((SeasonPracticeRecord *)arg0)->objFC);
    *(((SeasonPracticeRecord *)arg0)->objFC) = *((u8 *)arg1 + 0xFC);
    return arg0;
}
#pragma opt_common_subs reset

void *Growth_CopyValues(S6AAE68 *__restrict arg0, S6AAE68 *__restrict arg1) {
    arg0->h04 = arg1->h04;
    arg0->h06 = arg1->h06;
    arg0->h08 = arg1->h08;
    arg0->h0A = arg1->h0A;
    arg0->h0C = arg1->h0C;
    arg0->h0E = arg1->h0E;
    arg0->h10 = arg1->h10;
    arg0->h12 = arg1->h12;
    arg0->h14 = arg1->h14;
    arg0->h16 = arg1->h16;
    arg0->h18 = arg1->h18;
    arg0->h1A = arg1->h1A;
    arg0->h1C = arg1->h1C;
    arg0->h1E = arg1->h1E;
    arg0->h20 = arg1->h20;
    arg0->h22 = arg1->h22;
    arg0->h24 = arg1->h24;
    arg0->h26 = arg1->h26;
    arg0->h28 = arg1->h28;
    arg0->h2A = arg1->h2A;
    arg0->h2C = arg1->h2C;
    arg0->h2E = arg1->h2E;
    arg0->h30 = arg1->h30;
    arg0->h32 = arg1->h32;
    arg0->h34 = arg1->h34;
    arg0->h36 = arg1->h36;
    arg0->h38 = arg1->h38;
    arg0->h3A = arg1->h3A;
    arg0->h3C = arg1->h3C;
    arg0->b3E = arg1->b3E;
    return arg0;
}

s32 *SeasonPracticeRecordMap_CopyPosition(s32 *arg0, s32 *arg1) { *arg0 = *arg1; return arg0; }

s32 *SeasonPracticeFreeIter_Get(void *);
int SeasonPracticeFreeList_RemoveLast(void *);
extern s32 SeasonPracticeFreeList_GetSize();
void SeasonPracticeFreeIter_Set(void *, s32, s32);
void SeasonPracticeFreeList_End(void *, void *);
int SeasonPracticeFreeList_IsEmpty();
void SeasonPracticeFreeList_GetLast(void *, void *);
s32 SeasonPracticeManager_TakeFreeRecord(void *arg0) {
    u8 tmp[16];
    s32 r;
    SeasonPracticeFreeList_GetLast(tmp, ((SeasonPracticeManager *)arg0)->obj4);
    r = *SeasonPracticeFreeIter_Get(tmp);
    SeasonPracticeFreeList_RemoveLast(&((s32 *)arg0)[1]);
    return r;
}

void SeasonPracticeFreeList_GetLast(void *arg0, void *arg1) {
    if (SeasonPracticeFreeList_IsEmpty(arg1)) {
        SeasonPracticeFreeList_End(arg0, arg1);
    } else {
        SeasonPracticeFreeIter_Set(arg0, SeasonPracticeFreeList_GetSize(arg1) - 1, (s32)arg1);
    }
}

int SeasonPracticeFreeList_IsEmpty(void) {
    return !SeasonPracticeFreeList_GetSize();
}

extern s32 SeasonPracticeFreeList_GetSize();
void SeasonPracticeFreeIter_Set(void *, s32, s32);
void SeasonPracticeFreeList_End(void *, void *);
void SeasonPracticeFreeList_End(void *arg0, void *arg1) {
    SeasonPracticeFreeIter_Set(arg0, SeasonPracticeFreeList_GetSize(arg1), (s32)arg1);
}

s32 SeasonPracticeFreeList_GetSize(int *arg0) {
    return SeasonPracticeFreeList_GetCount(arg0);
}

void SeasonPracticeFreeIter_Set(void *arg0, s32 arg1, s32 arg2) {
    ((s32 *)arg0)[0] = arg1;
    ((s32 *)arg0)[1] = arg2;
}

int SeasonPracticeFreeList_GetCount(int *arg0);
s32 *SeasonPracticeFreeList_GetAt(void *arg0, u32 arg1);
int SeasonPracticeFreeList_DropLast(void *arg0);
s32 *SeasonPracticeFreeIter_Get(void *arg0) {
    return SeasonPracticeFreeList_GetAt(((void **)arg0)[1], ((u32 *)arg0)[0]);
}

void SeasonPracticeGroupMap_GetEnd(int *);
void SeasonPracticeGroupMap_Find(int *, void *, void *);
int SeasonPracticeGroupMap_ArePositionsEqual(void *, void *);
int SeasonPracticeGroupMap_GetNode(int *);

int SeasonPracticeFreeList_RemoveLast(void *arg0) {
    return SeasonPracticeFreeList_DropLast(arg0);
}

int SeasonPracticeManager_GetTeacher(s32 p, u16 id) {
    u8 *a = (u8 *)SeasonPracticeManager_GetRecord(p, id);
    int list;
    u16 v;
    u8 c;
    int t18[2];
    u8 t14[4];
    int t10[1];
    u8 t0c[4];
    if (SeasonPracticeRecord_IsInGroup(a) == 0) {
        return 0;
    }
    if (SeasonPracticeRecord_IsGroupLeader(a) != 0) {
        return 0;
    }
    c = SeasonPracticeRecord_GetGroup(a);
    SeasonPracticeGroupMap_Find(t18, (void *)((s32)((SeasonPracticeManager *)p)->obj134), &c);
    ((void (*)(int *, void *))SeasonPracticeGroupMap_GetEnd)(t10, (u8 *)&((SeasonPracticeManager *)p)->vtable + OFFSET_OF(SeasonPracticeManager, obj134));
    if (SeasonPracticeGroupMap_ArePositionsEqual(t18, t10) != 0) {
        return 0;
    }
    list = SeasonPracticeGroupMap_GetNode(t18) + 4;
    ShortBag_GetFirst(t14, (void *)list);
    for (; ShortBag_GetEnd(t0c, (void *)list), ShortBag_IsOtherPlace(t14, t0c); ShortBag_MoveNext(t14)) {
        v = *(u16 *)ShortBag_GetValue(t14);
        a = (u8 *)SeasonPracticeManager_GetRecord(p, v);
        if (SeasonPracticeRecord_IsGroupLeader(a) != 0) {
            return v;
        }
    }
    return 0;
}

void SeasonPracticeGroupMap_Insert(void *, void *, void *, void *);
void SeasonPracticeGroupMap_GetEnd(int *);
void SeasonPracticeGroupMap_Find(int *, void *, void *);
void SeasonPracticeRecord_SetGroup(u8 *, u8, s32);
int SeasonPracticeGroupMap_ArePositionsEqual(void *, void *);
int SeasonPracticeGroupMap_ArePositionsEqual(void *arg0, void *arg1) {
    return *(s32 *)arg0 == *(s32 *)arg1;
}

int SeasonPracticeGroupMap_GetNode(int* arg0) { return *arg0; }

void SeasonPracticeManager_JoinGroup(u8 *arg0, u8 arg1, s32 arg2, u32 arg3) {
    u8 sp8 = arg1;
    u16 spA = arg3;
    int sp14[1];
    int sp10[1];
    int spC[1];
    int sp18[4];
    u8 *obj = (u8 *)SeasonPracticeManager_GetRecord((s32)arg0, arg3);
    SeasonPracticeRecord_SetGroup(obj, sp8, 0);
    SeasonPracticeRecord_SetGroupLeader(obj, arg2);
    SeasonPracticeGroupMap_Find(sp14, ((SeasonPracticeManager *)arg0)->obj134, &sp8);
    ((void (*)(int *, void *))SeasonPracticeGroupMap_GetEnd)(sp10, (u8 *)&((SeasonPracticeManager *)arg0)->vtable + OFFSET_OF(SeasonPracticeManager, obj134));
    if (SeasonPracticeGroupMap_ArePositionsEqual(sp14, sp10) != 0) {
        ShortBag_Create(sp18);
        ShortBag_Add(sp18, &spA);
        SeasonPracticeGroupMap_Insert(spC, arg0 + OFFSET_OF(SeasonPracticeManager, obj134), &sp8, sp18);
        ShortBag_Destroy(sp18, -1);
    } else {
        ShortBag_Add((u8 *)SeasonPracticeGroupMap_GetNode(sp14) + 4, &spA);
    }
}
void SeasonPracticeManager_LeaveGroup(void * self, u16 id) {
    void SeasonPracticeRecord_ClearGroup(u8 *arg0);
    u8 *o = (u8 *)((s32 (*)(void *, u16))SeasonPracticeManager_GetRecord)((u8 *)self, id);
    if (SeasonPracticeRecord_IsInGroup(o)) {
        s32 a = SeasonPracticeRecord_IsGroupLeader(o);
        s32 it, p, end, e1, r, t, b2, e2;
        u8 b = SeasonPracticeRecord_GetGroup(o);
        SeasonPracticeRecord_ClearGroup(o);
        ((void (*)(void *, void *, void *))SeasonPracticeGroupMap_Find)(&it, (u8 *)((u8 *)&((SeasonPracticeManager *)self)->vtable + OFFSET_OF(SeasonPracticeManager, obj134)), &b);
        ((void (*)(void *, void *))SeasonPracticeGroupMap_GetEnd)(&end, ((SeasonPracticeManager *)self)->obj134);
        if (!SeasonPracticeGroupMap_ArePositionsEqual(&it, &end)) {
            o = (u8 *)SeasonPracticeGroupMap_GetNode((int *)&it) + 4;
            ((void (*)(void *, void *))ShortBag_GetFirst)(&p, o);
            if ((u32)ShortBag_GetCount(o) == 2) {
                while (((void (*)(void *, void *))ShortBag_GetEnd)(&e1, o), ShortBag_IsOtherPlace(&p, &e1)) {
                    u16 v = *(u16 *)ShortBag_GetValue(&p);
                    if (v != id) SeasonPracticeRecord_ClearGroup((u8 *)((s32 (*)(void *, u16))SeasonPracticeManager_GetRecord)((u8 *)self, v));
                    ShortBag_MoveNext(&p);
                }
                ShortBag_Clear(o);
            } else {
                while (((void (*)(void *, void *))ShortBag_GetEnd)(&e2, o), ShortBag_IsOtherPlace(&p, &e2)) {
                    if (id == *(u16 *)ShortBag_GetValue(&p)) {
                        ShortBag_RemoveAt(&r, o, ShortBag_CopyPlace(&t, &p));
                        if (a && !ShortBag_IsEmpty(o)) {
                            ((void (*)(void *, void *))ShortBag_GetFirst)(&b2, o);
                            ShortBag_SetPlace(&p, &b2);
                            SeasonPracticeRecord_SetGroupLeader((void *)((s32 (*)(void *, u16))SeasonPracticeManager_GetRecord)((u8 *)self, *(u16 *)ShortBag_GetValue(&p)), 1);
                        }
                        break;
                    }
                    ShortBag_MoveNext(&p);
                }
            }
        }
    }
}

void SeasonPracticeManager_ClearGroups(void *arg0) {
    SeasonPracticeGroupMap_Clear(((SeasonPracticeManager *)arg0)->obj134);
}

#pragma use_lmw_stmw on
void SeasonPracticeManager_RemoveFromFriendships(void *arg0, u16 arg1) {
    S3 *e;
    void *p = fn_1_6CC6CC();
    s32 i;
    s32 j;
    for (i = 0; i < 0x2C; i++) {
        u8 *q = SeasonPracticeData_GetRecordAt((u8 *)p, i);
        if (*(u16 *)(q + 0x40) != 0) {
            e = (S3 *)(q + 0x4C);
            for (j = 0; j < 0x2C; j++, e++) {
                if (e->a == arg1) {
                    S3 tmp;
                    FriendshipEntry_Create(&tmp);
                    FriendshipEntry_Copy(e, &tmp);
                    FriendshipEntry_Destroy((int)&tmp, -1);
                }
            }
        }
    }
}
#pragma use_lmw_stmw reset
void SeasonPracticeGroupMap_SetPosition(int *, int);
s32 SeasonPracticeGroupTree_Destroy(s32 arg0, int arg1);
void *SeasonPracticeGroupTree_Insert();
void SeasonPracticeManager_AddTeamFriendships(s32 arg0) {
    int a = (s32)Season_GetUserTeam();
    int n = Roster_CountPlayers();
    int i;
    for (i = 0; i < n; i++) {
        u32 r = fn_1_107A00(a, i, 0x2c);
        if ((u16)r != 0) {
            SeasonPracticeManager_AddToFriendships(arg0, r & 0xFFFF);
        }
    }
}

extern void *lbl_1_data_1608F0[];
void SeasonPracticeGroupTree_Init(void *);
void SeasonPracticeGroupMap_Clear(void *);
int Roster_CountPlayers(void);
int fn_1_107A00(int, int, int);
void SeasonPracticeManager_AddToFriendships(s32, u32);
void *SeasonPracticeGroupMap_Create(void *arg0) {
    *(void **)arg0 = ((u8 *)lbl_1_data_1608F0);
    SeasonPracticeGroupTree_Init((char *)arg0 + 4);
    return arg0;
}

void *SeasonPracticeGroupMap_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_1608F0);
        SeasonPracticeGroupMap_Clear(arg0);
        SeasonPracticeGroupTree_Destroy((s32)((char *)arg0 + 4), -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

void SeasonPracticeGroupMap_Insert(void *arg0, void *arg1, void *arg2, void *arg3) {
    SeasonPracticeGroupMap_SetPosition(arg0, (int)SeasonPracticeGroupTree_Insert((char *)arg1 + 4, arg2, arg3));
}

void SeasonPracticeRecordMap_RemoveAt(u8 *, int *);
void SeasonPracticeRecordTree_Remove(void *, int);

extern void *lbl_1_data_160908[];
void *SeasonPracticeFreeList_Init(void *);
void SeasonPracticeFreeList_InitBlock(void *);

int SeasonPracticeFreeList_FreeBlocks(void *);
void *SeasonPracticeFreeList_DestroyBlock(void *, s32);
void SeasonPracticeGroupMap_SetPosition(int *, int);
s32 SeasonPracticeGroupTree_Destroy(s32 arg0, int arg1);

int SeasonPracticeFreeList_DropLastBlock(void *);

void SeasonPracticeGroupMap_SetPosition(int *, int);
void SeasonPracticeGroupTree_Clear(void *);
void *SeasonPracticeGroupTree_Find(void *, void *);
void SeasonPracticeRecordTree_Init(void *);
extern void *lbl_1_data_1608FC[];

void SeasonPracticeGroupMap_Clear(void *arg0) {
    SeasonPracticeGroupTree_Clear((char *)arg0 + 4);
}

void SeasonPracticeGroupMap_GetEnd(int *arg0) {
    SeasonPracticeGroupMap_SetPosition(arg0, 0);
}

void SeasonPracticeGroupMap_Find(int *arg0, void *arg1, void *arg2) {
    SeasonPracticeGroupMap_SetPosition(arg0, (int)SeasonPracticeGroupTree_Find((char *)arg1 + 4, arg2));
}

void *SeasonPracticeRecordMap_Create(void *arg0) {
    *(void **)arg0 = ((u8 *)lbl_1_data_1608FC);
    SeasonPracticeRecordTree_Init((char *)arg0 + 4);
    return arg0;
}

void *SeasonPracticeRecordMap_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_1608FC);
        SeasonPracticeRecordMap_Clear(arg0);
        SeasonPracticeRecordTree_Destroy((s32)((char *)arg0 + 4), -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

s32 SeasonPracticeRecordMap_GetCount(void *arg0) {
    return SeasonPracticeRecordTree_GetCount((char *)arg0 + 4);
}

void SeasonPracticeRecordMap_Insert(void *arg0, void *arg1, void *arg2, void *arg3) {
    SeasonPracticeRecordMap_SetPosition((int *)arg0, (int)SeasonPracticeRecordTree_Insert((char *)arg1 + 4, arg2, arg3));
}

void SeasonPracticeRecordMap_RemoveAt(u8 *arg0, int *arg1)
{
    SeasonPracticeRecordTree_Remove(arg0 + 4, SeasonPracticeRecordMap_GetNode(arg1));
}

void SeasonPracticeRecordMap_Remove(void *arg0, void *arg1) {
    int it;
    int end;
    s32 tmp;
    SeasonPracticeRecordMap_Find(&it, arg0, arg1);
    SeasonPracticeRecordMap_GetEnd(&end, arg0);
    if (SeasonPracticeRecordMap_ArePositionsDifferent(&it, &end)) {
        SeasonPracticeRecordMap_RemoveAt((u8 *)arg0, (int *)SeasonPracticeRecordMap_CopyPosition(&tmp, (s32 *)&it));
    }
}

extern void SeasonPracticeRecordTree_Clear(void *);
void SeasonPracticeRecordMap_Clear(void *arg0) {
    SeasonPracticeRecordTree_Clear((char *)arg0 + 4);
}

void SeasonPracticeRecordMap_SetPosition(int *, int);
D8008_Node *SeasonPracticeRecordTree_GetFirst(D8008_Tree *);
void SeasonPracticeRecordMap_GetFirst(int *arg0, void *arg1) {
    SeasonPracticeRecordMap_SetPosition(arg0, (int)SeasonPracticeRecordTree_GetFirst((D8008_Tree *)((char *)arg1 + 4)));
}

void SeasonPracticeRecordMap_GetEnd(int *arg0, void *arg1) {
    SeasonPracticeRecordMap_SetPosition(arg0, 0);
}

D8008_Node *SeasonPracticeRecordTree_Find(D8008_Tree *, void *);
void SeasonPracticeRecordMap_Find(int *arg0, void *arg1, void *arg2) {
    SeasonPracticeRecordMap_SetPosition(arg0, (int)SeasonPracticeRecordTree_Find((D8008_Tree *)((char *)arg1 + 4), arg2));
}

void *SeasonPracticeRecordTree_Insert(void *, void *, void *);
int SeasonPracticeRecordTree_FindSuccessor(int arg0) {
    D8008_Node *node = (D8008_Node *)arg0;
    D8008_Node *next = node->unk14;
    if (next != 0) {
        while (next->unk10 != 0) {
            next = next->unk10;
        }
    } else {
        while ((next = node->unkC) != 0 && next->unk14 == node) {
            node = next;
        }
    }
    return (int)next;
}

void *SeasonPracticeFreeList_Init(void *arg0) {
    u32 *fields = (u32 *)arg0;
    fields[0] = (u32)((u8 *)lbl_1_data_160908);
    fields[1] = 0;
    fields[2] = 1;
    fields[3] = 0;
    SeasonPracticeFreeList_InitBlock(((SeasonPracticeFreeList *)arg0)->obj10);
    return arg0;
}

void *SeasonPracticeFreeList_Free(void *arg0, int arg1) {
    if (arg0 != 0) {
        ((SeasonPracticeFreeList *)arg0)->unk0 = ((u8 *)lbl_1_data_160908);
        SeasonPracticeFreeList_FreeBlocks(arg0);
        *(int *)(((char *)((SeasonPracticeFreeList *)arg0)->unk18) + 4) = 0;
        *(int *)((u8 *)&((SeasonPracticeFreeList *)arg0)->unk18) = 0;
        SeasonPracticeFreeList_DestroyBlock(((SeasonPracticeFreeList *)arg0)->obj10, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

int SeasonPracticeFreeList_Append(s32 *__restrict arg0, s32 *__restrict arg1) {
    s32 n;
    s32 t;
    ((s32 *)arg0[6])[arg0[3] + 3] = *arg1;
    n = arg0[3];
    t = arg0[1];
    arg0[3] = n + 1;
    arg0[1] = t + 1;
    if (arg0[3] >= 0x40) {
        SeasonPracticeFreeList_AddBlock(arg0);
    }
    return 1;
}

int SeasonPracticeFreeList_DropLast(void *arg0) {
    s32 *p = (s32 *)arg0;
    p[1]--;
    if (--p[3] < 0) {
        SeasonPracticeFreeList_DropLastBlock(arg0);
    }
    return 1;
}

s32 *SeasonPracticeFreeList_GetAt(void *, u32);
s32 *SeasonPracticeFreeList_GetAt(void *arg0, u32 arg1) {
    u32 n = arg1 >> 6;
    u32 off = arg1 & 0x3F;
    char *node = (char *)arg0 + OFFSET_OF(SeasonPracticeFreeList, obj10);
    u32 i;
    for (i = 0; i < n; i++) {
        node = (char *)((ListBlock *)node)->next;
    }
    return (s32 *)(node + off * 4 + OFFSET_OF(ListBlock, items));
}

int SeasonPracticeFreeList_GetCount(int* arg0) { return arg0[1]; }

#pragma cplusplus on
extern "C" int SeasonPracticeFreeList_FreeBlocks(void *arg0) {
    VObj08 *p;
    *(s32 *)(((char *)((SeasonPracticeFreeList *)arg0)->unk18) + 4) = 0;
    *(s32 *)((u8 *)&((SeasonPracticeFreeList *)arg0)->unk18) = 0;
    p = ((VObj08 *)((SeasonPracticeFreeList *)arg0)->unk14);
    if (p != 0) {
        p->vf08(1);
    }
    ((SeasonPracticeFreeList *)arg0)->unk18 = ((SeasonPracticeFreeList *)arg0)->obj10;
    ((SeasonPracticeFreeList *)arg0)->unk14 = ((SeasonPracticeFreeList *)arg0)->obj10;
    ((SeasonPracticeFreeList *)arg0)->unk4 = 0;
    ((SeasonPracticeFreeList *)arg0)->unk8 = 1;
    ((SeasonPracticeFreeList *)arg0)->unkC = 0;
    return 1;
}
#pragma cplusplus reset

int SeasonPracticeFreeList_AddBlock(void *arg0) {
    void *node = Memory_NewInHeap(0x10c, 1);
    if (node != 0) {
        node = ((void *(*)(void *))SeasonPracticeFreeList_InitBlock)(node);
    }
    if (node == 0) {
        return 0;
    }
    (*(void **)&((ListBlock *)node)->prev) = ((SeasonPracticeFreeList *)arg0)->unk18;
    (*(void **)&((ListBlock *)node)->next) = ((SeasonPracticeFreeList *)arg0)->obj10;
    *(void **)((char *)((SeasonPracticeFreeList *)arg0)->unk18 + 4) = node;
    ((SeasonPracticeFreeList *)arg0)->unk18 = node;
    ((SeasonPracticeFreeList *)arg0)->unk8 += 1;
    ((SeasonPracticeFreeList *)arg0)->unkC = 0;
    return 1;
}

#pragma cplusplus on
int SeasonPracticeFreeList_DropLastBlock(void *arg0) {
    DLNode *node = ((DLNode *)((SeasonPracticeFreeList *)arg0)->unk18);
    if ((u8 *)node == ((SeasonPracticeFreeList *)arg0)->obj10) {
        return 0;
    }
    node->prev->next = node->next;
    node->next->prev = node->prev;
    node->prev = 0;
    node->next = 0;
    if (node != 0) {
        ((VObj6A55A0 *)node)->vf08(1);
    }
    ((SeasonPracticeFreeList *)arg0)->unkC = 0x3F;
    ((SeasonPracticeFreeList *)arg0)->unk8 -= 1;
    return 1;
}
#pragma cplusplus reset

extern void *lbl_1_data_160914[];
void SeasonPracticeFreeList_InitBlock(void *arg0) {
    ((SeasonPracticeFreeList *)arg0)->unk0 = ((u32 *)lbl_1_data_160914);
    ((SeasonPracticeFreeList *)arg0)->unk8 = (s32)arg0;
    ((SeasonPracticeFreeList *)arg0)->unk4 = (s32)arg0;
}

#pragma cplusplus on
extern "C" void *SeasonPracticeFreeList_DestroyBlock(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        VObj08 *obj = *(VObj08 **)((u8 *)&((SeasonPracticeFreeList *)arg0)->unk4);
        ((SeasonPracticeFreeList *)arg0)->unk0 = ((u32 *)lbl_1_data_160914);
        if (obj != 0) {
            if (obj != 0) {
                obj->vf08(1);
            }
            *(VObj08 **)((u8 *)&((SeasonPracticeFreeList *)arg0)->unk4) = 0;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

void SeasonPracticeRecordMap_SetPosition(int* arg0, int arg1) { *arg0 = arg1; }

int SeasonPracticeRecordTree_GetCount(int* arg0) { return arg0[1]; }

void SeasonPracticeGroupMap_SetPosition(int* arg0, int arg1) { *arg0 = arg1; }

void SeasonPracticeGroupTree_Init(void *arg0) {
    SeasonPracticeGroupTree *self = (SeasonPracticeGroupTree *)arg0;
    self->unk0 = 0;
    self->unk4 = 0;
}

extern void SeasonPracticeGroupTree_Clear(void *);
s32 SeasonPracticeGroupTree_Destroy(s32 arg0, int arg1);
s32 SeasonPracticeGroupTree_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        SeasonPracticeGroupTree_Clear((void *)arg0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

D8008_Node *SeasonPracticeGroupTree_InitNode(D8008_Node *arg0, u8 *arg1, void *arg2, s32 arg3, D8008_Node *arg4, D8008_Node *arg5, D8008_Node *arg6);
void *SeasonPracticeGroupTree_Insert(T6ABEA0_Tree *tree, void *key, void *value)
{
    T6ABEA0_Node *parent = 0;
    T6ABEA0_Node *node = tree->root;
    while (node != 0) {
        parent = node;
        if (AllStarGroupMap_IsLess(&tree->cmp, node, key)) {
            node = node->right;
        } else if (AllStarGroupMap_IsLess(&tree->cmp, key, node)) {
            node = node->left;
        } else {
            return 0;
        }
    }
    node = Memory_NewInHeap(0x2c, 1);
    if (node != 0) {
        node = (T6ABEA0_Node *)SeasonPracticeGroupTree_InitNode((D8008_Node *)node, key, value, 1, 0, 0, 0);
    }
    if (parent == 0) {
        tree->root = node;
    } else if (AllStarGroupMap_IsLess(&tree->cmp, parent, node)) {
        parent->right = node;
        node->parent = parent;
        if (parent->left != 0 && parent->left->color == 1) {
            SeasonPracticeGroupTree_SplitNode((u8 *)tree, (u8 *)parent);
        }
        if (parent->color == 1) {
            SeasonPracticeGroupTree_Rebalance(tree, node);
        }
    } else {
        parent->left = node;
        node->parent = parent;
        if (parent->right != 0 && parent->right->color == 1) {
            SeasonPracticeGroupTree_SplitNode((u8 *)tree, (u8 *)parent);
        }
        if (parent->color == 1) {
            SeasonPracticeGroupTree_Rebalance(tree, node);
        }
    }
    tree->root->color = 0;
    tree->count++;
    return node;
}

void SeasonPracticeGroupTree_FreeNodes(void *arg0, u8 *arg1);

void SeasonPracticeGroupTree_Clear(void *arg0) {
    T6AC07C_Tree *tree = (T6AC07C_Tree *)arg0;
    if (tree->root != 0) {
        SeasonPracticeGroupTree_FreeNodes(tree, (u8 *)tree->root);
        tree->root = 0;
        tree->pad4 = 0;
    }
}

void SeasonPracticeGroupTree_Rebalance(void *arg0, void *arg1);
#pragma opt_common_subs off
void *SeasonPracticeGroupTree_Find(void *arg0, void *key) {
    T6AC07C_Tree *tree = (T6AC07C_Tree *)arg0;
    T6AC07C_Node *node = tree->root;
    while (node != 0) {
        if (AllStarGroupMap_IsLess(&tree->cmp, node, key)) {
            node = node->unk28;
        } else if (AllStarGroupMap_IsLess(&tree->cmp, key, node)) {
            node = node->unk24;
        } else {
            return node;
        }
    }
    return 0;
}

void SeasonPracticeGroupTree_SplitNode(u8 *arg0, u8 *arg1) {
    *(s32 *)(*(u8 **)(arg1 + 0x24) + 0x1c) = 0;
    *(s32 *)(*(u8 **)(arg1 + 0x28) + 0x1c) = 0;
    if (arg1 != ((u8 *)((SeasonPracticeGroupTree *)arg0)->unk0)) {
        *(s32 *)(arg1 + 0x1c) = 1;
        if (*(s32 *)(*(u8 **)(arg1 + 0x20) + 0x1c) == 1) {
            SeasonPracticeGroupTree_Rebalance(arg0, arg1);
        }
    }
}
#pragma optimization_level 4
typedef struct N6AC154 { u8 p[0x1c]; s32 unk4; struct N6AC154 *unk8; struct N6AC154 *unkC; struct N6AC154 *unk10; } N6AC154;
typedef struct L6AC154 { u8 p[0x20]; struct L6AC154 *parent; } L6AC154;
extern s32 PracticeGrowth_Destroy(s32 arg0, int arg1);
extern void *SeasonFieldViewStatus_Destroy(void *arg0, s32 arg1);
extern void SeasonFieldViewStatus_Build(u8 *arg0);
extern void Pane_Update(void *);
extern void Pane_UpdateMatrix(void *);
extern u8 lbl_1_rodata_425E8[];
extern u8 lbl_1_rodata_42600[];
extern u8 lbl_1_rodata_42618[];
extern u8 lbl_1_rodata_42630[];
extern u8 lbl_1_rodata_42648[];
extern u8 lbl_1_rodata_42660[];
extern u8 lbl_1_rodata_42678[];
extern u8 lbl_1_rodata_4268C[];
extern u8 lbl_1_rodata_426A0[];
extern u8 lbl_1_rodata_426C4[];
extern u8 lbl_1_rodata_426E8[];
extern u8 lbl_1_rodata_42700[];
extern u8 lbl_1_rodata_42718[];
extern u8 lbl_1_rodata_42720[];
extern u8 lbl_1_rodata_42738[];
extern u8 lbl_1_rodata_42750[];
extern u8 lbl_1_rodata_42778[];
extern u8 lbl_1_rodata_42790[];
extern u8 lbl_1_rodata_427A8[];
extern u8 lbl_1_rodata_427B0[];
extern u8 lbl_1_rodata_427C4[];
extern u8 lbl_1_rodata_427D8[];
extern u8 lbl_1_rodata_427F0[];
extern u8 lbl_1_rodata_42808[];
extern u8 lbl_1_rodata_42810[];
extern u8 lbl_1_rodata_42838[];
extern u8 lbl_1_rodata_42850[];
extern u8 lbl_1_rodata_42868[];
extern u8 lbl_1_rodata_42880[];
extern u8 lbl_1_rodata_42888[];
extern u8 lbl_1_rodata_42890[];
extern u8 lbl_1_rodata_428A8[];
extern u8 lbl_1_rodata_428C0[];
extern const s32 lbl_1_rodata_429F0[2];
extern const s32 lbl_1_rodata_429F8[2];
extern const s32 lbl_1_rodata_42A00[2];
extern const s32 lbl_1_rodata_42A08[2];
extern const s32 lbl_1_rodata_42A10[2];
extern const s32 lbl_1_rodata_42A18[2];
extern const s32 lbl_1_rodata_42A20[2];
extern const s32 lbl_1_rodata_42A28[2];
extern const s32 lbl_1_rodata_42A30[2];
extern const s32 lbl_1_rodata_42A38[2];
extern const s32 lbl_1_rodata_42A40[2];
extern const s32 lbl_1_rodata_42A48[2];
extern const s32 lbl_1_rodata_42A50[2];
extern const s32 lbl_1_rodata_42A58[2];
extern const s32 lbl_1_rodata_42A60[2];
extern const s32 lbl_1_rodata_42A68[2];
extern const s32 lbl_1_rodata_42A70[2];
extern const s32 lbl_1_rodata_42A78[2];
extern const s32 lbl_1_rodata_42A80[2];
extern const s32 lbl_1_rodata_42A88[2];
extern const s32 lbl_1_rodata_42A90[2];
extern const s32 lbl_1_rodata_42A98[2];
extern const s32 lbl_1_rodata_42AA0[2];
extern const s32 lbl_1_rodata_42BC0[4];
extern const s32 lbl_1_rodata_42BD0[4];
extern const s32 lbl_1_rodata_42BE0[4];
extern const s32 lbl_1_rodata_42BF0[4];
extern const s32 lbl_1_rodata_42C00[4];
extern const s32 lbl_1_rodata_42C10[4];
extern const s32 lbl_1_rodata_42C20[4];
extern const s32 lbl_1_rodata_42C30[4];
extern const s32 lbl_1_rodata_42C40[4];
extern const s32 lbl_1_rodata_42C50[4];
extern const s32 lbl_1_rodata_42C60[4];
extern const s32 lbl_1_rodata_42C70[4];
extern const s32 lbl_1_rodata_42C80[4];
extern const s32 lbl_1_rodata_42C90[4];
extern const s32 lbl_1_rodata_42CA0[4];
extern const s32 lbl_1_rodata_42CB0[4];
extern const s32 lbl_1_rodata_42CC0[4];
extern const s32 lbl_1_rodata_42CD0[4];
extern const s32 lbl_1_rodata_42CE0[4];
extern const s32 lbl_1_rodata_42CF0[4];
extern const s32 lbl_1_rodata_43D58[4];
extern const s32 lbl_1_rodata_43D68[2];
extern const s32 lbl_1_rodata_43D70[2];
extern const s32 lbl_1_rodata_43D78[24];
extern const s32 lbl_1_rodata_43DD8[2];
extern const s32 lbl_1_rodata_43DE0[33];
extern const s32 lbl_1_rodata_43E64[5];
extern const s32 lbl_1_rodata_43E78[10];
extern const s32 lbl_1_rodata_43EA0[4];
extern const s32 lbl_1_rodata_43EB0[24];
extern const s32 lbl_1_rodata_43F10[2];
extern const s32 lbl_1_rodata_43F18[6];
extern u32 lbl_1_data_1607F0[2];
extern u32 lbl_1_data_1607F8[2];
void * gSeasonPracticeManager[1];

void SeasonPracticeGroupTree_Rebalance(void *arg0, void *arg1) {
    static N6AC154 *a[3];
    static N6AC154 *b[4];
    N6AC154 *node = arg1;
    N6AC154 *great = (N6AC154 *)((L6AC154 *)node)->parent->parent->parent;

    if (node->unk8->unkC == node && node->unk8->unk8->unkC == node->unk8) {
        a[0] = node;
        a[1] = node->unk8;
        a[2] = node->unk8->unk8;
        b[0] = node->unkC;
        b[1] = node->unk10;
        b[2] = node->unk8->unk10;
        b[3] = node->unk8->unk8->unk10;
    } else if (node->unk8->unk10 == node && node->unk8->unk8->unk10 == node->unk8) {
        a[0] = node->unk8->unk8;
        a[1] = node->unk8;
        a[2] = node;
        b[0] = node->unk8->unk8->unkC;
        b[1] = node->unk8->unkC;
        b[2] = node->unkC;
        b[3] = node->unk10;
    } else if (node->unk8->unk10 == node) {
        a[0] = node->unk8;
        a[1] = node;
        a[2] = node->unk8->unk8;
        b[0] = node->unk8->unkC;
        b[1] = node->unkC;
        b[2] = node->unk10;
        b[3] = node->unk8->unk8->unk10;
    } else {
        a[0] = node->unk8->unk8;
        a[1] = node;
        a[2] = node->unk8;
        b[0] = node->unk8->unk8->unkC;
        b[1] = node->unkC;
        b[2] = node->unk10;
        b[3] = node->unk8->unk10;
    }
    if (great != 0) {
        if (great->unkC == node->unk8->unk8) {
            great->unkC = a[1];
        } else {
            great->unk10 = a[1];
        }
    } else {
        *(N6AC154 * *)&((SeasonPracticeGroupTree *)arg0)->unk0 = a[1];
    }
    a[1]->unkC = a[0];
    a[1]->unk10 = a[2];
    a[1]->unk8 = great;
    if (great != 0) {
        a[1]->unk4 = 1;
    } else {
        a[1]->unk4 = 0;
    }
    a[0]->unkC = b[0];
    a[0]->unk10 = b[1];
    a[0]->unk8 = a[1];
    a[0]->unk4 = 0;
    a[2]->unkC = b[2];
    a[2]->unk10 = b[3];
    a[2]->unk8 = a[1];
    a[2]->unk4 = 0;
    if (b[0] != 0) b[0]->unk8 = a[0];
    if (b[1] != 0) b[1]->unk8 = a[0];
    if (b[2] != 0) b[2]->unk8 = a[2];
    if (b[3] != 0) b[3]->unk8 = a[2];
    if (great != 0 && great->unk4 == 1) {
        SeasonPracticeGroupTree_Rebalance(arg0, a[1]);
    }
}
#pragma optimization_level reset

void *SeasonPracticeGroupTree_DestroyNode(void *arg0, int arg1);

void SeasonPracticeGroupTree_FreeNodes(void *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg1 + 0x24);
    if (p != 0) {
        SeasonPracticeGroupTree_FreeNodes(arg0, p);
    }
    p = *(u8 **)(arg1 + 0x28);
    if (p != 0) {
        SeasonPracticeGroupTree_FreeNodes(arg0, p);
    }
    SeasonPracticeGroupTree_DestroyNode(arg1, 1);
}

#pragma opt_common_subs reset
void SeasonPracticeRecordTree_Init(void *arg0) {
    SeasonPracticeRecordTree *self = (SeasonPracticeRecordTree *)arg0;
    self->unk0 = 0;
    self->unk4 = 0;
}

extern void SeasonPracticeRecordTree_Clear(void *);
s32 SeasonPracticeRecordTree_Destroy(s32 arg0, int arg1);
s32 SeasonPracticeRecordTree_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        SeasonPracticeRecordTree_Clear((void *)arg0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

void SeasonPracticeRecordTree_SplitNode(D8008_Tree *tree, D8008_Node *node);
void SeasonPracticeRecordTree_Rebalance(D8008_Tree *tree, D8008_Node *node);
D8008_Node *SeasonPracticeRecordTree_InitNode(D8008_Node *arg0, s32 *arg1, s32 *arg2, s32 arg3, D8008_Node *arg4, D8008_Node *arg5, D8008_Node *arg6);
#pragma use_lmw_stmw on
void *SeasonPracticeRecordTree_Insert(void *arg0, void *arg1, void *arg2)
{
    D8008_Node *parent;
    D8008_Node *node;
    s32 *value = arg2;
    s32 *key = arg1;
    D8008_Tree *tree = arg0;
    parent = 0;
    node = tree->root;
    while (node != 0) {
        parent = node;
        if (NumberTree_IsLess(&tree->cmp, node, key)) {
            node = node->unk14;
        } else if (NumberTree_IsLess(&tree->cmp, key, node)) {
            node = node->unk10;
        } else {
            return 0;
        }
    }
    node = Memory_NewInHeap(0x18, 1);
    if (node != 0) {
        node = SeasonPracticeRecordTree_InitNode(node, key, value, 1, 0, 0, 0);
    }
    if (parent == 0) {
        tree->root = node;
    } else if (NumberTree_IsLess(&tree->cmp, parent, node)) {
        parent->unk14 = node;
        node->unkC = parent;
        if (parent->unk10 != 0 && parent->unk10->unk8 == 1) {
            SeasonPracticeRecordTree_SplitNode(tree, parent);
        }
        if (parent->unk8 == 1) {
            SeasonPracticeRecordTree_Rebalance(tree, node);
        }
    } else {
        parent->unk10 = node;
        node->unkC = parent;
        if (parent->unk14 != 0 && parent->unk14->unk8 == 1) {
            SeasonPracticeRecordTree_SplitNode(tree, parent);
        }
        if (parent->unk8 == 1) {
            SeasonPracticeRecordTree_Rebalance(tree, node);
        }
    }
    tree->root->unk8 = 0;
    tree->unk4++;
    return node;
}

D8008_Node *SeasonPracticeRecordTree_GetPrevious(D8008_Node *node);
void SeasonPracticeRecordTree_Remove(void *arg0, int key) {
    D8008_Node *node;
    D8008_Tree *tree = (D8008_Tree *)arg0;
    D8008_Node *succ;
    D8008_Node *parent;
    node = SeasonPracticeRecordTree_Find(tree, (void *)key);
    if (node == 0) {
        return;
    }
    if (node->unk10 == 0 && node->unk14 == 0) {
        parent = node->unkC;
        if (parent == 0) {
            tree->root = 0;
        } else if (parent->unk10 == node) {
            parent->unk10 = 0;
        } else {
            parent->unk14 = 0;
        }
    } else if (node->unk10 == 0 || node->unk14 == 0) {
        if (node->unk10 != 0) {
            node->unk10->unkC = node->unkC;
            parent = node->unkC;
            if (parent != 0) {
                if (parent->unk10 == node) {
                    parent->unk10 = node->unk10;
                } else {
                    parent->unk14 = node->unk10;
                }
            } else {
                tree->root = node->unk10;
                *(s32 *)((char *)tree->root + 8) = 0;
            }
        } else {
            node->unk14->unkC = node->unkC;
            parent = node->unkC;
            if (parent != 0) {
                if (parent->unk10 == node) {
                    parent->unk10 = node->unk14;
                } else {
                    parent->unk14 = node->unk14;
                }
            } else {
                tree->root = node->unk14;
                *(s32 *)((char *)tree->root + 8) = 0;
            }
        }
    } else {
        succ = SeasonPracticeRecordTree_GetPrevious(node);
        if (succ->unkC == node) {
            succ->unk14 = node->unk14;
            succ->unkC = node->unkC;
            node->unk14->unkC = succ;
        } else {
            succ->unkC->unk14 = succ->unk10;
            if (succ->unk10 != 0) {
                succ->unk10->unkC = succ->unkC;
            }
            succ->unkC = node->unkC;
            succ->unk14 = node->unk14;
            succ->unk10 = node->unk10;
            node->unk10->unkC = succ;
            node->unk14->unkC = succ;
        }
        parent = node->unkC;
        if (parent != 0) {
            if (parent->unk10 == node) {
                parent->unk10 = succ;
            } else {
                parent->unk14 = succ;
            }
        } else {
            tree->root = succ;
        }
        *(s32 *)((char *)succ + 8) = *(s32 *)((char *)node + 8);
    }
    tree->unk4--;
    Memory_Delete(node);
}

#pragma use_lmw_stmw reset

void SeasonPracticeRecordTree_FreeNodes(D8008_Tree *tree, D8008_Node *node);
void SeasonPracticeRecordTree_Clear(void *arg0) {
    s32 *p = (s32 *)arg0;
    if (p[0] != 0) {
        SeasonPracticeRecordTree_FreeNodes((D8008_Tree *)p, (D8008_Node *)p[0]);
        p[0] = 0;
        p[1] = 0;
    }
}
D8008_Node *SeasonPracticeRecordTree_Find(D8008_Tree *tree, void *key) {
    D8008_Node *node = tree->root;
    while (node != 0) {
        if (NumberTree_IsLess(&tree->cmp, node, key)) {
            node = node->unk14;
        } else if (NumberTree_IsLess(&tree->cmp, key, node)) {
            node = node->unk10;
        } else {
            return node;
        }
    }
    return 0;
}

D8008_Node *SeasonPracticeRecordTree_GetFirst(D8008_Tree *);
D8008_Node *SeasonPracticeRecordTree_GetFirst(D8008_Tree *tree)
{
    D8008_Node *node = tree->root;
    if (node != 0) {
        while (node->unk10 != 0) {
            node = node->unk10;
        }
        return node;
    }
    return 0;
}

void SeasonPracticeRecordTree_SplitNode(D8008_Tree *tree, D8008_Node *node)
{
    node->unk10->unk8 = 0;
    node->unk14->unk8 = 0;
    if (node != tree->root) {
        node->unk8 = 1;
        if (node->unkC->unk8 == 1) {
            SeasonPracticeRecordTree_Rebalance(tree, node);
        }
    }
}

void SeasonPracticeRecordTree_Rebalance(D8008_Tree *tree, D8008_Node *node)
{
    typedef struct Link {
        s32 key;
        s32 value;
        s32 color;
        struct Link *parent;
    } Link;
    static D8008_Node *a[3];
    static D8008_Node *b[4];
    D8008_Node *great = (D8008_Node *)((Link *)node)->parent->parent->parent;

    if (node->unkC->unk10 == node && node->unkC->unkC->unk10 == node->unkC) {
        a[0] = node;
        a[1] = node->unkC;
        a[2] = node->unkC->unkC;
        b[0] = node->unk10;
        b[1] = node->unk14;
        b[2] = node->unkC->unk14;
        b[3] = node->unkC->unkC->unk14;
    } else if (node->unkC->unk14 == node && node->unkC->unkC->unk14 == node->unkC) {
        a[0] = node->unkC->unkC;
        a[1] = node->unkC;
        a[2] = node;
        b[0] = node->unkC->unkC->unk10;
        b[1] = node->unkC->unk10;
        b[2] = node->unk10;
        b[3] = node->unk14;
    } else if (node->unkC->unk14 == node) {
        a[0] = node->unkC;
        a[1] = node;
        a[2] = node->unkC->unkC;
        b[0] = node->unkC->unk10;
        b[1] = node->unk10;
        b[2] = node->unk14;
        b[3] = node->unkC->unkC->unk14;
    } else {
        a[0] = node->unkC->unkC;
        a[1] = node;
        a[2] = node->unkC;
        b[0] = node->unkC->unkC->unk10;
        b[1] = node->unk10;
        b[2] = node->unk14;
        b[3] = node->unkC->unk14;
    }
    if (great != 0) {
        if (great->unk10 == node->unkC->unkC) {
            great->unk10 = a[1];
        } else {
            great->unk14 = a[1];
        }
    } else {
        tree->root = a[1];
    }
    a[1]->unk10 = a[0];
    a[1]->unk14 = a[2];
    a[1]->unkC = great;
    if (great != 0) {
        a[1]->unk8 = 1;
    } else {
        a[1]->unk8 = 0;
    }
    a[0]->unk10 = b[0];
    a[0]->unk14 = b[1];
    a[0]->unkC = a[1];
    a[0]->unk8 = 0;
    a[2]->unk10 = b[2];
    a[2]->unk14 = b[3];
    a[2]->unkC = a[1];
    a[2]->unk8 = 0;
    if (b[0] != 0) b[0]->unkC = a[0];
    if (b[1] != 0) b[1]->unkC = a[0];
    if (b[2] != 0) b[2]->unkC = a[2];
    if (b[3] != 0) b[3]->unkC = a[2];
    if (great != 0 && great->unk8 == 1) {
        SeasonPracticeRecordTree_Rebalance(tree, a[1]);
    }
}

void *SeasonPracticeGroupTree_CreatePair(u8 *arg0, u8 *arg1, void *arg2);
void *SeasonPracticeRecordTree_SetPair(void *arg0, const u16 *arg1, const s32 *arg2);
void SeasonPracticeRecordTree_FreeNodes(D8008_Tree *tree, D8008_Node *node)
{
    if (node->unk10 != 0) {
        SeasonPracticeRecordTree_FreeNodes(tree, node->unk10);
    }
    if (node->unk14 != 0) {
        SeasonPracticeRecordTree_FreeNodes(tree, node->unk14);
    }
    Memory_Delete(node);
}

D8008_Node *SeasonPracticeGroupTree_InitNode(D8008_Node *arg0, u8 *arg1, void *arg2, s32 arg3, D8008_Node *arg4, D8008_Node *arg5, D8008_Node *arg6)
{
    SeasonPracticeGroupTree_CreatePair((u8 *)arg0, arg1, arg2);
    ((SeasonPracticeGroupTree *)arg0)->unk1C = arg3;
    ((D8008_Node * *)&((SeasonPracticeGroupTree *)arg0)->unk0)[8] = arg4;
    ((D8008_Node * *)&((SeasonPracticeGroupTree *)arg0)->unk0)[9] = arg5;
    ((D8008_Node * *)&((SeasonPracticeGroupTree *)arg0)->unk0)[10] = arg6;
    return arg0;
}
#pragma optimize_for_size reset
D8008_Node *SeasonPracticeRecordTree_InitNode(D8008_Node *arg0, s32 *arg1, s32 *arg2, s32 arg3, D8008_Node *arg4, D8008_Node *arg5, D8008_Node *arg6)
{
    SeasonPracticeRecordTree_SetPair(arg0, (u16 *)arg1, arg2);
    ((SeasonPracticeRecordTree *)arg0)->unk8 = arg3;
    ((D8008_Node * *)&((SeasonPracticeRecordTree *)arg0)->unk0)[3] = arg4;
    ((D8008_Node * *)&((SeasonPracticeRecordTree *)arg0)->unk0)[4] = arg5;
    ((D8008_Node * *)&((SeasonPracticeRecordTree *)arg0)->unk0)[5] = arg6;
    return arg0;
}

void *SeasonPracticeGroupTree_CreatePair(u8 *arg0, u8 *arg1, void *arg2);
void *SeasonPracticeRecordTree_SetPair(void *arg0, const u16 *arg1, const s32 *arg2);
D8008_Node *SeasonPracticeRecordTree_GetPrevious(D8008_Node *node)
{
    D8008_Node *p = node->unk10;
    if (p != 0) {
        while (p->unk14 != 0) p = p->unk14;
    } else {
        while ((p = node->unkC) != 0 && p->unk10 == node) node = p;
    }
    return p;
}

#pragma cplusplus on
void *SeasonPracticeGroupTree_CreatePair(u8 *__restrict arg0, u8 *__restrict arg1, void *arg2)
{
    arg0[0] = arg1[0];
    ShortBag_CreateCopy((u8 *)&((SeasonPracticeGroupTree *)arg0)->unk4, arg2);
    return arg0;
}
#pragma cplusplus reset
void *SeasonPracticeRecordTree_SetPair(void *arg0, const u16 *arg1, const s32 *arg2);
void *SeasonPracticeRecordTree_SetPair(void *arg0, const u16 *arg1, const s32 *arg2)
{
    M2C_FIELD(arg0, u16 *, 0) = arg1[0];
    ((SeasonPracticeRecordTree *)arg0)->unk4 = arg2[0];
    return arg0;
}

extern void *lbl_1_data_160920[];
void Growth_CreateRecord(void *);
s32 Growth_DestroyRecord(void *, s32);
void FriendshipEntry_Create(void *);
int FriendshipEntry_Destroy(int, int);
void *SeasonPracticeGroupTree_DestroyPair(void *arg0, int arg1) {
    if (arg0 != 0) {
        ShortBag_Destroy((u8 *)&((SeasonPracticeGroupTree *)arg0)->unk4, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

void *SeasonPracticeGroupTree_DestroyPair(void *, int);
void *SeasonPracticeGroupTree_DestroyNode(register void *arg0, register int arg1) {
    if (arg0 != 0) {
        SeasonPracticeGroupTree_DestroyPair(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

void FriendshipEntry_Create(void *arg0) {
    *(s16 *)arg0 = 0;
    *((u8 *)arg0 + 2) = 0;
}

int FriendshipEntry_Destroy(int arg0, int arg1) {
    if (arg0 != 0) {
        if (arg1 > 0) {
            Memory_Delete((void *)arg0);
        }
    }
    return arg0;
}

void *SeasonPracticeRecord_Create(void *arg0) {
    Growth_CreateRecord(arg0);
    ((SeasonPracticeRecord *)arg0)->vtable = ((u8 *)lbl_1_data_160920);
    ((SeasonPracticeRecord *)arg0)->unk40 = 0;
    ((SeasonPracticeRecord *)arg0)->unk44 = 0x72;
    ((SeasonPracticeRecord *)arg0)->unk48 = 0x72;
    __construct_array((u8 *)&((SeasonPracticeRecord *)arg0)->unk4C, FriendshipEntry_Create, FriendshipEntry_Destroy, 4, 0x2C);
    *(((SeasonPracticeRecord *)arg0)->objFC) = 0x16;
    return arg0;
}

void *SeasonPracticeRecord_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        __destroy_arr((u8 *)&((SeasonPracticeRecord *)arg0)->unk4C, FriendshipEntry_Destroy, 4, 0x2C);
        Growth_DestroyRecord(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

u8 *SeasonPracticeRecord_FindFriend(void *arg0, s32 arg1) {
    u8 *p = arg0;
    s32 i;
    for (i = 0; i < 0x2C; i++) {
        if ((u32)arg1 == ((SeasonPracticeRecord *)p)->unk4C) {
            return (u8 *)&((SeasonPracticeRecord *)arg0)->unk4C + i * 4;
        }
        p += 4;
    }
    return NULL;
}

void SeasonPracticeRecord_SetFriendAt(void *arg0, int arg1, u32 arg2, int arg3) {
    Unk6AD144 *p = arg0;
    int i;
    for (i = 0; i < 0x2C; i++) {
        if (p->entries[i].id == arg2) return;
    }
    p->entries[arg1].id = arg2;
    p->entries[arg1].unk2 = arg3;
}

#pragma function_align 4
void SeasonPracticeRecord_AddFriend(void *arg0, u32 arg1, int arg2) {
    Unk6AD144 *p = arg0;
    int i;
    int j;
    for (i = 0; i < 0x2C; i++) {
        if (p->entries[i].id == arg1) return;
    }
    for (j = 0; j < 0x2C; j++) {
        if (p->entries[j].id == 0) {
            SeasonPracticeRecord_SetFriendAt(p, j, arg1, arg2);
            return;
        }
    }
}
#pragma function_align reset

void SeasonPracticeRecord_ClearGroup(u8 *arg0) {
    ((SeasonPracticeRecord *)arg0)->objFC[0] = 0x16;
}

int SeasonPracticeRecord_IsInGroup(u8 *arg0) {
    return ((SeasonPracticeRecord *)arg0)->objFC[0] != 0x16;
}

void SeasonPracticeRecord_SetGroup(u8 *arg0, u8 arg1, s32 arg2) {
    ((SeasonPracticeRecord *)arg0)->objFC[0] = arg1;
    SeasonPracticeRecord_SetGroupLeader(arg0, arg2);
}

int SeasonPracticeRecord_GetGroup(void *arg0) {
    return ((u8 *)arg0)[0xFC] & 0x7F;
}

void SeasonPracticeRecord_SetGroupLeader(void *arg0, s32 arg1) {
    if (arg1 != 0) {
        ((u8 *)arg0)[0xFC] |= 0x80;
    } else {
        ((u8 *)arg0)[0xFC] &= 0x7F;
    }
}

void SeasonPracticeRecord_SetFriendAt(void *, int, u32, int);
int SeasonPracticeRecord_IsGroupLeader(u8 *arg0) {
    return (((SeasonPracticeRecord *)arg0)->objFC[0] >> 7) & 1;
}

typedef struct SeasonPracticeData {
    /* 0000 */ u8 pad0[0x30];
    /* 0030 */ u8 obj30[0x40];
    /* 0070 */ u16 unk70;
} SeasonPracticeData;
void *SeasonPracticeData_Create(u8 *arg0) {
    s32 i;
    __construct_array(((SeasonPracticeData *)arg0)->obj30, SeasonPracticeRecord_Create, SeasonPracticeRecord_Destroy, 0x100, 0x2C);
    for (i = 0; i < 0x2D; i++) {
        arg0[i] = 0;
    }
    return arg0;
}

void *SeasonPracticeData_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        __destroy_arr(((SeasonPracticeData *)arg0)->obj30, SeasonPracticeRecord_Destroy, 0x100, 0x2C);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

void SeasonPracticeData_SetItemDays(u8 *arg0, s32 arg1, u8 arg2);
void SeasonPracticeData_SetItemDays(u8 *arg0, s32 arg1, u8 arg2) {
    arg0[arg1] = arg2;
}

u8 SeasonPracticeData_GetItemDays(void *arg0, void *arg1) {
    return ((u8 *)arg0)[(s32)arg1];
}

u8 *SeasonPracticeData_GetRecordAt(u8 *arg0, s32 arg1) {
    return ((SeasonPracticeData *)arg0)->obj30 + arg1 * 0x100;
}

u8 *SeasonPracticeData_FindRecord(u8 *arg0, u32 arg1) {
    u8 *p = arg0;
    s32 i;
    for (i = 0; i < 0x2C; i++) {
        if (arg1 == ((SeasonPracticeData *)p)->unk70) {
            return ((SeasonPracticeData *)arg0)->obj30 + i * 0x100;
        }
        p += 0x100;
    }
    return NULL;
}

void fn_1_6AD408(void) {
}

u32 SeasonPracticeKind_GetPlaces(s32 arg0) {
    return gSeasonPracticeKinds[arg0].w0;
}

u32 SeasonPracticeKind_GetFirstPractice(s32 arg0) {
    return gSeasonPracticeKinds[arg0].w4;
}

u32 SeasonPracticeKind_GetLastPractice(s32 arg0) {
    return gSeasonPracticeKinds[arg0].w8;
}

u32 SeasonPracticeKind_GetPracticeCount(s32 arg0) {
    return gSeasonPracticeKinds[arg0].wC;
}

extern void * const gSeasonPracticeCellKinds[];
void *SeasonPracticeKind_GetByCell(s32 arg0) {
    return gSeasonPracticeCellKinds[arg0];
}

u32 SeasonPracticeKind_GetPracticeAt(s32 arg0, s32 arg1) {
    return gSeasonPracticeKinds[arg0].w14[arg1];
}

u32 SeasonPracticeKind_GetCell(s32 arg0) {
    return gSeasonPracticeKinds[arg0].w10;
}

#pragma dont_inline on
s32 SeasonPractice_GetKind(s32 arg0) {
    s32 i;
    if (arg0 >= 0x72) {
        return 12;
    }
    for (i = 0; i < 12; i++) {
        if (arg0 >= (s32)SeasonPracticeKind_GetFirstPractice(i) && arg0 <= (s32)SeasonPracticeKind_GetLastPractice(i)) {
            return i;
        }
    }
    return 12;
}
s32 SeasonPractice_GetRealKind(s32 arg0, s32 arg1) {
    if (SeasonPractice_GetKind(arg0) == 11) {
        return SeasonPractice_GetKind(arg1);
    }
}

s32 SeasonPractice_GetRealPractice(s32 arg0, s32 arg1) {
    if (SeasonPractice_GetKind(arg0) == 0xB) {
        arg0 = arg1;
    }
    return arg0;
}

#pragma dont_inline reset
s32* SeasonPractice_GetInfo();
s32 SeasonPractice_GetGearKind(s32 arg0) {
    return SeasonPractice_GetInfo()[1];
}

s32 SeasonPractice_GetGear(s32 arg0) {
    s32 x = SeasonPractice_GetGearLevel(arg0);
    if (x == 0) {
        return 0x2D;
    }
    if ((u32)(x - 1) > 2) {
        return 0x2D;
    }
    return x + SeasonPractice_GetGearKind(arg0) * 3 - 1;
}

s32 SeasonPractice_GetView(s32 arg0) {
    return SeasonPractice_GetInfo()[2];
}

extern u8 PlayerTable_GetThrowingHand(void *);
u8 SeasonPractice_GetPitchType(void) {
    return ((u8 *)SeasonPractice_GetInfo())[0xC];
}

s32 SeasonPractice_GetGrowthSetId(void *arg0) {
    return SeasonPractice_GetInfo()[4];
}

s32 SeasonPractice_GetFieldRole() {
    return SeasonPractice_GetInfo()[5];
}

u32 SeasonPractice_GetPosition(void *arg0) {
    return ((u8 *)SeasonPractice_GetInfo())[0x18];
}

s32 Growth_MirrorPitchForLefty(void *arg0, s32 arg1) {
    extern s32 gGrowthLeftyIndexes[12];
    if (PlayerTable_GetThrowingHand(arg0) == 1) {
        u32 idx = arg1 - 10;
        if (idx <= 11) {
            return gGrowthLeftyIndexes[idx];
        }
    }
    return arg1;
}

typedef struct PracticeGrowth {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 pad4[0x10];
    /* 0014 */ u8 *unk14;
    /* 0018 */ s32 unk18;
    /* 001C */ u16 unk1C;
    /* 001E */ s16 unk1E;
    /* 0020 */ u8 obj20[0x4];
} PracticeGrowth;
extern void *lbl_1_data_160960[];
void *PracticeGrowth_Create(void *arg0) {
    GrowthSource_Create(arg0);
    ((PracticeGrowth *)arg0)->vtable = ((u8 *)lbl_1_data_160960);
    *(s32 *)((u8 *)&((PracticeGrowth *)arg0)->unk14) = 0;
    ((PracticeGrowth *)arg0)->unk18 = 0x72;
    *(s16 *)((u8 *)&((PracticeGrowth *)arg0)->unk1C) = 0;
    ((PracticeGrowth *)arg0)->unk1E = 0;
    GrowthValues_Clear(((PracticeGrowth *)arg0)->obj20);
    return arg0;
}

s32 PracticeGrowth_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        GrowthSource_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

void *PracticeGrowth_New(void) {
    void *p = Memory_New(0x164);
    if (p != 0) {
        p = PracticeGrowth_Create(p);
    }
    return p;
}

extern s32 Roster_GetTeamSize(s32 a, s32 b);
extern s32 Season_GetWeekday(void *p);
extern void PracticeGrowth_CalcPlayer(void *p, s32 a, s32 b);
extern void GrowthSource_AddPlayer(void *p, u16 a, void *q);
void fn_1_6AD948(void);
struct Obj6A597C;
extern s32 SeasonAutoPractice_Choose(struct Obj6A597C *, s32, s16);
void PracticeGrowth_AddDay(u8 *arg0) {
    int a;
    s32 n;
    s32 i;
    u8 *p;
    s32 x;
    s32 y;

    SeasonAutoPractice_Open();
    Friendship_RaiseInGroups();
    a = (s32)Season_GetUserTeam();
    n = Roster_GetTeamSize(a, 0x2c);
    for (i = 0; i < n; i++) {
        GrowthValues_Reset(arg0 + OFFSET_OF(PracticeGrowth, obj20));
        ((PracticeGrowth *)arg0)->unk1C = fn_1_107A00(a, i, 0x2c);
        *(u16 *)((u8 *)&((PracticeGrowth *)arg0)->unk1E) = SeasonPracticeManager_GetTeacher((s32)SeasonPracticeManager_Get(), ((PracticeGrowth *)arg0)->unk1C);
        p = (u8 *)SeasonPracticeManager_GetRecord((s32)SeasonPracticeManager_Get(), ((PracticeGrowth *)arg0)->unk1C);
        x = *(s32 *)(p + 0x44);
        y = SeasonPractice_GetKind(x);
        if (x == 0x70 && Season_GetWeekday(Season_GetCalendar()) == 0) {
            *(s32 *)(p + 0x48) = ((s32 (*)(void *, s32, u16))SeasonAutoPractice_Choose)(SeasonAutoPractice_Get(), x, ((PracticeGrowth *)arg0)->unk1C);
        }
        if (y == 0xB) {
            x = *(s32 *)(p + 0x48);
        }
        PracticeGrowth_CalcPlayer(arg0, y, x);
        GrowthSource_AddPlayer(arg0, ((PracticeGrowth *)arg0)->unk1C, arg0 + OFFSET_OF(PracticeGrowth, obj20));
    }
    SeasonAutoPractice_Close();
    ((void (*)(void *))fn_1_6AD948)(arg0);
}

void fn_1_6AD948(void) {
}

#pragma use_lmw_stmw on
void PracticeGrowth_CalcPlayer(void *arg0, s32 arg1, s32 arg2) {
    typedef struct { s32 *items[3]; s32 count; } Entry6AD94C;
    typedef struct { u8 pad0[0x14]; s32 *item; s32 id; u16 f1C; u16 f1E; s32 values[8]; } Obj6AD94C;
    extern s32 Season_IsSpringTraining(void *);
    extern s32 Season_IsPreseason();
    void PracticeGrowth_CalcAbility(void *);
    void PracticeGrowth_ApplyRest(u8 *);
    void PracticeGrowth_CalcPitch(u8 *);
    void PracticeGrowth_CalcTrait(S6ADC34 *);
    Entry6AD94C *entry = SeasonPractice_GetGrowthSet(((s32 (*)(s32))SeasonPractice_GetGrowthSetId)(arg2));
    s32 i;
    ((Obj6AD94C *)arg0)->id = arg2;
    for (i = 0; i < entry->count; i++) {
        ((Obj6AD94C *)arg0)->item = entry->items[i];
        if (arg1 == 5) {
            PracticeGrowth_CalcTrait(arg0);
        } else if (arg1 == 3) {
            PracticeGrowth_CalcPitch(arg0);
        } else if (arg1 == 10) {
            PracticeGrowth_ApplyRest(arg0);
        } else {
            PracticeGrowth_CalcAbility(arg0);
        }
        if (Season_IsSpringTraining(Season_GetCalendar()) != 0) {
            s32 idx = *((Obj6AD94C *)arg0)->item;
            ((Obj6AD94C *)arg0)->values[idx] = ((Obj6AD94C *)arg0)->values[idx] * 70 / 100;
        }
    }
    if (arg2 == 4 && Season_IsPreseason(Season_GetCalendar()) == 0) {
        s32 r = Random_GetBelow(3);
        if (r == 0) {
            ((Obj6AD94C *)arg0)->values[4] = 0;
        } else if (r == 1) {
            ((Obj6AD94C *)arg0)->values[5] = 0;
        } else if (r == 2) {
            ((Obj6AD94C *)arg0)->values[6] = 0;
        }
    }
}
#pragma use_lmw_stmw reset

extern s32 PracticeGrowth_CalcPoints(void *);
void PracticeGrowth_CalcAbility(void *arg0) {
    s32 v = PracticeGrowth_CalcPoints(arg0);
    ((s32 *)(((PracticeGrowth *)arg0)->obj20))[*((s32 *)((PracticeGrowth *)arg0)->unk14)] = v;
}

void PracticeGrowth_ApplyRest(u8 *arg0) {
    s32 PracticeGrowth_CalcPoints(void *);
    void fn_1_6ADB48(void *, s32);
    void Player_AddEnergy(u32, s32);
    s32 r = PracticeGrowth_CalcPoints(arg0);
    if (((PracticeGrowth *)arg0)->unk18 == 0x6B) {
        fn_1_6ADB48(Player_GetConditionData(((PracticeGrowth *)arg0)->unk1C), -1);
        Player_AddEnergy(((PracticeGrowth *)arg0)->unk1C, r);
    } else {
        Player_AddEnergy(((PracticeGrowth *)arg0)->unk1C, r);
    }
}

#pragma use_lmw_stmw on
void fn_1_6ADB48(void *arg0, s32 arg1) {
    struct { u32 b:24; u32 a:8; } *p = arg0;
    p->a = Math_LimitRange(0, p->a + arg1, 0xFA);
}

#pragma ppc_iro_level 0
void PracticeGrowth_CalcPitch(u8 *arg0) {
    u8 a = ((u8 (*)(void *))SeasonPractice_GetPitchType)(*(void **)((u8 *)&((PracticeGrowth *)arg0)->unk18));
    void *b = PlayerTable_GetById((void *)((PracticeGrowth *)arg0)->unk1C);
    u8 found = 0;
    s32 i;
    for (i = 1; i <= 0xC; i++) {
        if (PackedPlayer_GetPitchLevel(b, (u8)i) != 0 && a == (u8)PackedPlayer_GetPitchType(b, (u8)i)) {
            found = i;
        }
    }
    i = found + 9;
    ((s32 *)(((PracticeGrowth *)arg0)->obj20))[i] = PracticeGrowth_CalcPoints(arg0);
}
#pragma ppc_iro_level reset

void PracticeGrowth_CalcTrait(S6ADC34 *arg0) {
    arg0->f78 = PracticeGrowth_CalcPoints(arg0);
    if (arg0->f1E != 0) {
        void *o = fn_1_63BAEC(arg0->f18);
        if (Growth_HasTrait((s32)o, (void *)arg0->f1E) != 0) {
            arg0->f78 += PracticeGrowth_CalcPoints(arg0);
        }
    }
}

#pragma use_lmw_stmw reset
s32 PracticeGrowth_AddBonus(void *arg0, s32 arg1, s32 arg2) {
    return arg1 * (arg2 * 50 + 100) / 100;
}

extern s32 Season_IsPreseason();
s32 PracticeGrowth_CalcPoints(void *arg0) {
    s32 v = SeasonPractice_GetGearLevel(((PracticeGrowth *)arg0)->unk18);
    s32 r = *(s32 *)(((PracticeGrowth *)arg0)->unk14 + 4);
    Season_GetCalendar();
    if (Season_IsPreseason() != 0) {
        r = *(s32 *)(((PracticeGrowth *)arg0)->unk14 + 8);
    }
    if (((s32 (*)(s32))SeasonPractice_IsInGroupAt)(0) != 0) {
        r = PracticeGrowth_AddBonus(arg0, r, *(s32 *)(((PracticeGrowth *)arg0)->unk14 + 0xC));
    }
    if (v != 0) {
        SeasonPractice_GetGear(((PracticeGrowth *)arg0)->unk18);
        r = PracticeGrowth_AddBonus(arg0, r, SeasonShopItem_GetBonus());
    }
    if (SeasonShopItem_IsOwned((void *)0x28) != 0) {
        r = PracticeGrowth_AddBonus(arg0, r, 1);
    }
    return r;
}

extern void PictureHolder_Init(void *, s32);
extern void *lbl_1_data_160998[];

typedef struct SeasonFieldViewStatus {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 pad4[0xD8];
    /* 00DC */ u8 objDC[0x4];
    /* 00E0 */ u8 objE0[0x4];
    /* 00E4 */ u8 objE4[0x4];
    /* 00E8 */ u8 objE8[0x4];
    /* 00EC */ u8 objEC[0x4];
    /* 00F0 */ u8 objF0[0x4];
} SeasonFieldViewStatus;
#pragma dont_inline on
void *SeasonFieldViewStatus_Create(void *arg0) {
    Pane_Create(arg0);
    ((SeasonFieldViewStatus *)arg0)->vtable = ((u8 *)lbl_1_data_160998);
    NodeHolder_Init(((SeasonFieldViewStatus *)arg0)->objDC, 0);
    WindowHolder_Init(((SeasonFieldViewStatus *)arg0)->objE0, 0);
    PictureHolder_Init(((SeasonFieldViewStatus *)arg0)->objE4, 0);
    NodeHolder_Init(((SeasonFieldViewStatus *)arg0)->objE8, 0);
    __construct_array(((SeasonFieldViewStatus *)arg0)->objEC, NumberTextHolder_InitNull, NumberTextHolder_Destroy, 4, 2);
    return arg0;
}
#pragma dont_inline reset

void *SeasonFieldViewStatus_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        __destroy_arr(((SeasonFieldViewStatus *)arg0)->objEC, NumberTextHolder_Destroy, 4, 2);
        Memory_DestroyHolder(((SeasonFieldViewStatus *)arg0)->objE8, -1);
        PictureHolder_Destroy(((SeasonFieldViewStatus *)arg0)->objE4, -1);
        WindowHolder_Destroy(((SeasonFieldViewStatus *)arg0)->objE0, -1);
        Memory_DestroyHolder(((SeasonFieldViewStatus *)arg0)->objDC, -1);
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma cplusplus on
class Unk6ADED0 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2C();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3C();
};
extern "C" Unk6ADED0 *SeasonFieldViewStatus_New(void *arg0) {
    Unk6ADED0 *obj = (Unk6ADED0 *)Memory_New(0x100);
    if (obj != 0) {
        obj = (Unk6ADED0 *)SeasonFieldViewStatus_Create(obj);
    }
    if (obj != 0) {
        Screen_AttachNode(obj, arg0);
        obj->vf3C();
    }
    return obj;
}

extern "C" void SeasonFieldViewStatus_Build(u8 *arg0) {
    extern void NodeHolder_Set(void *, void *);
    extern void *NodeHolder_Get(void *);
    extern void PictureHolder_Set(void *, void *);
    extern void *PictureHolder_Access(void *);
    extern u32 lbl_1_data_160970[2];
    extern u32 lbl_1_data_160988[2];
    u8 *p;
    u32 *picture;
    s32 i;
    NodeHolder_Set(((SeasonFieldViewStatus *)arg0)->objDC, Node_AddChild(arg0));
    WindowHolder_Set(((SeasonFieldViewStatus *)arg0)->objE0, Window_New(NodeHolder_Get(((SeasonFieldViewStatus *)arg0)->objDC)));
    Window_AddText(WindowHolder_Access(((SeasonFieldViewStatus *)arg0)->objE0), FILE_season_practice, lbl_1_data_160970[0], 0, 0);
    ((V6A6918 *)WindowHolder_Access(((SeasonFieldViewStatus *)arg0)->objE0))->vf10(0);
    PictureHolder_Set(((SeasonFieldViewStatus *)arg0)->objE4, ((void *(*)(void *))Picture_AddEmpty)(NodeHolder_Get(((SeasonFieldViewStatus *)arg0)->objDC)));
    ((V6A6918 *)PictureHolder_Access(((SeasonFieldViewStatus *)arg0)->objE4))->vf10(0);
    NodeHolder_Set(((SeasonFieldViewStatus *)arg0)->objE8, Node_AddChild(NodeHolder_Get(((SeasonFieldViewStatus *)arg0)->objDC)));
    p = ((SeasonFieldViewStatus *)arg0)->objEC;
    picture = lbl_1_data_160988;
    for (i = 0; i < 2; i++, picture++, p += 4) {
        f32 pos[4] __attribute__((aligned(16)));
        NumberTextHolder_Set(p, NumberText_Create(NodeHolder_Get(((SeasonFieldViewStatus *)arg0)->objE8), 0, 0x10));
        Pane_SetRoot(NumberTextHolder_Access(p), 0);
        NumberText_SetAlign(NumberTextHolder_Access(p), 1);
        NumberText_SetColor(NumberTextHolder_Access(p), 1);
        SeasonLayout_GetPicturePosition(pos, FILE_season_practice, *picture);
        Pane_SetPos(NumberTextHolder_Access(p), pos);
    }
}

#pragma cplusplus on
extern "C" void *PictureHolder_Access(void *);
extern "C" void *NodeHolder_Access(void *);
extern "C" void SeasonFieldViewStatus_SetPlace(u8 *, s32);
extern "C" s32 lbl_1_data_160978[4];
extern "C" void SeasonFieldViewStatus_ShowMessage(u8 *arg0, s32 arg1) {
    if (arg1 == 4) {
        ((V6A6918 *)PictureHolder_Access(((SeasonFieldViewStatus *)arg0)->objE4))->vf10(0);
        ((V6A6918 *)WindowHolder_Access(((SeasonFieldViewStatus *)arg0)->objE0))->vf10(0);
    } else if (arg1 < 4) {
        ((V6A6918 *)PictureHolder_Access(((SeasonFieldViewStatus *)arg0)->objE4))->vf10(1);
        ((V6A6918 *)WindowHolder_Access(((SeasonFieldViewStatus *)arg0)->objE0))->vf10(1);
        Picture_Load(PictureHolder_Access(arg0 + OFFSET_OF(SeasonFieldViewStatus, objE4)), FILE_season_practice, lbl_1_data_160978[arg1]);
    }
    if (arg1 == 2 || arg1 == 3) {
        ((V6A6918 *)NodeHolder_Access(((SeasonFieldViewStatus *)arg0)->objE8))->vf10(1);
    } else {
        ((V6A6918 *)NodeHolder_Access(((SeasonFieldViewStatus *)arg0)->objE8))->vf10(0);
    }
    if (arg1 == 0 || arg1 == 1) {
        SeasonFieldViewStatus_SetPlace(arg0, 1);
    } else {
        SeasonFieldViewStatus_SetPlace(arg0, 0);
    }
}
#pragma cplusplus reset

extern "C" void SeasonFieldViewStatus_SetNumbers(u8 *arg0, s32 arg1, s32 arg2) {
    NumberText_SetValue(NumberTextHolder_Access(((SeasonFieldViewStatus *)arg0)->objF0), arg1, 1, 0);
    if (arg2 < 0) {
        NumberText_SetSymbol(NumberTextHolder_Access(((SeasonFieldViewStatus *)arg0)->objEC), 0xC);
    } else {
        NumberText_SetValue(NumberTextHolder_Access(((SeasonFieldViewStatus *)arg0)->objEC), arg2, 1, 0);
    }
}
#pragma cplusplus reset

extern u32 lbl_1_data_160990[2];
void SeasonFieldViewStatus_SetPlace(u8 *arg0, s32 arg1) {
    u8 buf[0x10] __attribute__((aligned(16)));
    SeasonLayout_GetPicturePosition(buf, FILE_season_practice, lbl_1_data_160990[arg1]);
    Pane_SetPos(NodeHolder_Access(((SeasonFieldViewStatus *)arg0)->objDC), buf);
}

#pragma dont_inline on

void *const  gGrowthTraitRules[66] = {
    (void *)&lbl_1_rodata_425E8, (void *)0x2, (void *)&lbl_1_rodata_42600, (void *)0x2, (void *)&lbl_1_rodata_42618,
    (void *)0x2, (void *)&lbl_1_rodata_42630, (void *)0x2, (void *)&lbl_1_rodata_42648, (void *)0x2,
    (void *)&lbl_1_rodata_42660, (void *)0x2, (void *)&lbl_1_rodata_42678, (void *)0x2, (void *)&lbl_1_rodata_4268C,
    (void *)0x2, (void *)&lbl_1_rodata_426A0, (void *)0x3, (void *)&lbl_1_rodata_426C4, (void *)0x3,
    (void *)&lbl_1_rodata_426E8, (void *)0x2, (void *)&lbl_1_rodata_42700, (void *)0x2, (void *)&lbl_1_rodata_42718,
    (void *)0x1, (void *)&lbl_1_rodata_42720, (void *)0x2, (void *)&lbl_1_rodata_42738, (void *)0x2,
    (void *)&lbl_1_rodata_42750, (void *)0x3, (void *)&lbl_1_rodata_42778, (void *)0x2, (void *)&lbl_1_rodata_42790,
    (void *)0x2, (void *)&lbl_1_rodata_427A8, (void *)0x1, (void *)&lbl_1_rodata_427B0, (void *)0x2,
    (void *)&lbl_1_rodata_427C4, (void *)0x2, (void *)&lbl_1_rodata_427D8, (void *)0x2, (void *)&lbl_1_rodata_427F0,
    (void *)0x2, (void *)&lbl_1_rodata_42808, (void *)0x1, (void *)&lbl_1_rodata_42810, (void *)0x3,
    (void *)&lbl_1_rodata_42838, (void *)0x2, (void *)&lbl_1_rodata_42850, (void *)0x2, (void *)&lbl_1_rodata_42868,
    (void *)0x2, (void *)&lbl_1_rodata_42880, (void *)0x1, (void *)&lbl_1_rodata_42888, (void *)0x1,
    (void *)&lbl_1_rodata_42890, (void *)0x2, (void *)&lbl_1_rodata_428A8, (void *)0x2, (void *)&lbl_1_rodata_428C0,
    (void *)0x3
};
const s32 lbl_1_rodata_429F0[2] = { 8, 1 };
const s32 lbl_1_rodata_429F8[2] = { 5, 1 };
const s32 lbl_1_rodata_42A00[2] = { 6, 1 };
const s32 lbl_1_rodata_42A08[2] = { 7, 1 };
const s32 lbl_1_rodata_42A10[2] = { 8, 1 };
const s32 lbl_1_rodata_42A18[2] = { 15, -1 };
const s32 lbl_1_rodata_42A20[2] = { 16, -1 };
const s32 lbl_1_rodata_42A28[2] = { 8, 4 };
const s32 lbl_1_rodata_42A30[2] = { 15, -1 };
const s32 lbl_1_rodata_42A38[2] = { 20, 2 };
const s32 lbl_1_rodata_42A40[2] = { 107, -2 };
const s32 lbl_1_rodata_42A48[2] = { 27, 1 };
const s32 lbl_1_rodata_42A50[2] = { 28, -1 };
const s32 lbl_1_rodata_42A58[2] = { 26, 1 };
const s32 lbl_1_rodata_42A60[2] = { 25, -1 };
const s32 lbl_1_rodata_42A68[2] = { 24, -1 };
const s32 lbl_1_rodata_42A70[2] = { 28, -1 };
const s32 lbl_1_rodata_42A78[2] = { 24, -1 };
const s32 lbl_1_rodata_42A80[2] = { 81, 1 };
const s32 lbl_1_rodata_42A88[2] = { 80, -3 };
const s32 lbl_1_rodata_42A90[2] = { 109, 1 };
const s32 lbl_1_rodata_42A98[2] = { 66, 5 };
const s32 lbl_1_rodata_42AA0[2] = { 108, 1 };
void *const  gMatchGrowthRules[70] = {
    (void *)&lbl_1_rodata_429F0, 0, 0, 0, 0, 0, (void *)0x1, (void *)&lbl_1_rodata_429F8,
    (void *)&lbl_1_rodata_42A00, (void *)&lbl_1_rodata_42A08, (void *)&lbl_1_rodata_42A10,
    (void *)&lbl_1_rodata_42A18, (void *)&lbl_1_rodata_42A20, (void *)0x6, (void *)&lbl_1_rodata_42A28,
    (void *)&lbl_1_rodata_42A30, 0, 0, 0, 0, (void *)0x2, (void *)&lbl_1_rodata_42A38, (void *)&lbl_1_rodata_42A40,
    0, 0, 0, 0, (void *)0x2, (void *)&lbl_1_rodata_42A48, (void *)&lbl_1_rodata_42A50, 0, 0, 0, 0, (void *)0x2,
    (void *)&lbl_1_rodata_42A58, (void *)&lbl_1_rodata_42A60, (void *)&lbl_1_rodata_42A68,
    (void *)&lbl_1_rodata_42A70, 0, 0, (void *)0x4, (void *)&lbl_1_rodata_42A78, 0, 0, 0, 0, 0, (void *)0x1,
    (void *)&lbl_1_rodata_42A80, (void *)&lbl_1_rodata_42A88, 0, 0, 0, 0, (void *)0x2, (void *)&lbl_1_rodata_42A90,
    0, 0, 0, 0, 0, (void *)0x1, (void *)&lbl_1_rodata_42A98, (void *)&lbl_1_rodata_42AA0, 0, 0, 0, 0, (void *)0x2
};
const s32 lbl_1_rodata_42BC0[4] = { 0, 1, 10, 1 };
const s32 lbl_1_rodata_42BD0[4] = { 1, 2, 20, 1 };
const s32 lbl_1_rodata_42BE0[4] = { 2, 3, 30, 1 };
const s32 lbl_1_rodata_42BF0[4] = { 1, 1, 10, 1 };
const s32 lbl_1_rodata_42C00[4] = { 2, 1, 10, 1 };
const s32 lbl_1_rodata_42C10[4] = { 4, 1, 10, 1 };
const s32 lbl_1_rodata_42C20[4] = { 5, 1, 10, 1 };
const s32 lbl_1_rodata_42C30[4] = { 6, 1, 10, 1 };
const s32 lbl_1_rodata_42C40[4] = { 7, 2, 20, 1 };
const s32 lbl_1_rodata_42C50[4] = { 8, 3, 30, 1 };
const s32 lbl_1_rodata_42C60[4] = { 27, 1, 10, 1 };
const s32 lbl_1_rodata_42C70[4] = { 3, 2, 20, 1 };
const s32 lbl_1_rodata_42C80[4] = { 9, 3, 30, 1 };
const s32 lbl_1_rodata_42C90[4] = { 22, 3, 30, 1 };
const s32 lbl_1_rodata_42CA0[4] = { 27, 10, 100, 1 };
const s32 lbl_1_rodata_42CB0[4] = { 27, 5, 50, 1 };
const s32 lbl_1_rodata_42CC0[4] = { 23, 6, 128, 1 };
const s32 lbl_1_rodata_42CD0[4] = { 25, 6, 128, 1 };
const s32 lbl_1_rodata_42CE0[4] = { 24, 6, 128, 1 };
const s32 lbl_1_rodata_42CF0[4] = { 26, 6, 128, 1 };
void *const  gSeasonPracticeGrowthSets[68] = {
    (void *)&lbl_1_rodata_42BC0, 0, 0, (void *)0x1, (void *)&lbl_1_rodata_42BD0, 0, 0, (void *)0x1,
    (void *)&lbl_1_rodata_42BE0, 0, 0, (void *)0x1, (void *)&lbl_1_rodata_42BF0, (void *)&lbl_1_rodata_42C00, 0,
    (void *)0x2, (void *)&lbl_1_rodata_42C10, (void *)&lbl_1_rodata_42C20, (void *)&lbl_1_rodata_42C30, (void *)0x3,
    (void *)&lbl_1_rodata_42C40, 0, 0, (void *)0x1, (void *)&lbl_1_rodata_42C50, 0, 0, (void *)0x1,
    (void *)&lbl_1_rodata_42C60, 0, 0, (void *)0x1, (void *)&lbl_1_rodata_42C70, 0, 0, (void *)0x1,
    (void *)&lbl_1_rodata_42C80, 0, 0, (void *)0x1, (void *)&lbl_1_rodata_42C90, 0, 0, (void *)0x1,
    (void *)&lbl_1_rodata_42CA0, 0, 0, (void *)0x1, (void *)&lbl_1_rodata_42CB0, 0, 0, (void *)0x1,
    (void *)&lbl_1_rodata_42CC0, 0, 0, (void *)0x1, (void *)&lbl_1_rodata_42CD0, 0, 0, (void *)0x1,
    (void *)&lbl_1_rodata_42CE0, 0, 0, (void *)0x1, (void *)&lbl_1_rodata_42CF0, 0, 0, (void *)0x1
};
const s32 gSeasonShopItems[180] = {
    0, 1, 150, 1, 0, 2, 180, 2, 0, 3, 210, 3, 1, 1, 150, 1, 1, 2, 180, 2, 1, 3, 210, 3, 2, 1, 150, 1, 2, 2, 180, 2,
    2, 3, 210, 3, 3, 1, 150, 1, 3, 2, 180, 2, 3, 3, 210, 3, 4, 1, 150, 1, 4, 2, 180, 2, 4, 3, 210, 3, 5, 1, 150, 1,
    5, 2, 180, 2, 5, 3, 210, 3, 6, 1, 150, 1, 6, 2, 180, 2, 6, 3, 210, 3, 7, 1, 150, 1, 7, 2, 180, 2, 7, 3, 210, 3,
    8, 1, 150, 1, 8, 2, 180, 2, 8, 3, 210, 3, 9, 1, 150, 1, 9, 2, 180, 2, 9, 3, 210, 3, 10, 1, 150, 1, 10, 2, 180,
    2, 10, 3, 210, 3, 11, 1, 150, 1, 11, 2, 180, 2, 11, 3, 210, 3, 12, 1, 200, 250, 12, 2, 200, 250, 12, 3, 200,
    250, 13, 0, 200, 250, 13, 0, 200, 250, 14, 0, 200, 250, 14, 0, 200, 250, 14, 0, 200, 250, 14, 0, 200, 250
};
const u8 gSeasonPractices[3192] = {
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0,
    0, 0, 7, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 2, 0, 0, 0, 7, 0, 0, 0, 0, 0, 0,
    0, 2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 3, 0, 0, 0, 7, 0, 0, 0, 0, 0, 0, 0, 3, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 1, 0, 0, 0, 6, 0, 0, 0, 3, 0, 0, 0, 0, 0, 0, 0, 4, 0, 0, 0, 4, 0, 0, 0, 0, 0, 0, 0, 2, 0, 0, 0, 7,
    0, 0, 0, 6, 0, 0, 0, 0, 0, 0, 0, 5, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 2, 0, 0, 0, 8, 0, 0, 0, 6, 0, 0, 0, 0, 0,
    0, 0, 6, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 3, 0, 0, 0, 9, 0, 0, 0, 6, 2, 0, 0, 0, 0, 0, 0, 7, 0, 0, 0, 1, 0, 0,
    0, 0, 0, 0, 0, 3, 0, 0, 0, 9, 0, 0, 0, 6, 3, 0, 0, 0, 0, 0, 0, 7, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 3, 0, 0, 0,
    9, 0, 0, 0, 6, 4, 0, 0, 0, 0, 0, 0, 7, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 3, 0, 0, 0, 9, 0, 0, 0, 6, 5, 0, 0, 0,
    0, 0, 0, 7, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 3, 0, 0, 0, 9, 0, 0, 0, 6, 6, 0, 0, 0, 0, 0, 0, 7, 0, 0, 0, 1, 0,
    0, 0, 0, 0, 0, 0, 3, 0, 0, 0, 9, 0, 0, 0, 6, 7, 0, 0, 0, 0, 0, 0, 7, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 3, 0, 0,
    0, 9, 0, 0, 0, 6, 9, 0, 0, 0, 0, 0, 0, 7, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 3, 0, 0, 0, 9, 0, 0, 0, 6, 10, 0, 0,
    0, 0, 0, 0, 7, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 3, 0, 0, 0, 9, 0, 0, 0, 6, 11, 0, 0, 0, 0, 0, 0, 7, 0, 0, 0, 1,
    0, 0, 0, 0, 0, 0, 0, 3, 0, 0, 0, 9, 0, 0, 0, 6, 12, 0, 0, 0, 0, 0, 0, 7, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 3, 0,
    0, 0, 9, 0, 0, 0, 6, 13, 0, 0, 0, 0, 0, 0, 7, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 3, 0, 0, 0, 9, 0, 0, 0, 6, 14, 0,
    0, 0, 0, 0, 0, 7, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 3, 0, 0, 0, 9, 0, 0, 0, 6, 15, 0, 0, 0, 0, 0, 0, 7, 0, 0, 0,
    1, 0, 0, 0, 0, 0, 0, 0, 3, 0, 0, 0, 9, 0, 0, 0, 6, 16, 0, 0, 0, 0, 0, 0, 7, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 3,
    0, 0, 0, 9, 0, 0, 0, 6, 17, 0, 0, 0, 0, 0, 0, 7, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 3, 0, 0, 0, 9, 0, 0, 0, 6, 18,
    0, 0, 0, 0, 0, 0, 7, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 3, 0, 0, 0, 9, 0, 0, 0, 6, 19, 0, 0, 0, 0, 0, 0, 7, 0, 0,
    0, 1, 0, 0, 0, 0, 0, 0, 0, 3, 0, 0, 0, 9, 0, 0, 0, 6, 20, 0, 0, 0, 0, 0, 0, 7, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0,
    3, 0, 0, 0, 9, 0, 0, 0, 6, 21, 0, 0, 0, 0, 0, 0, 7, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 3, 0, 0, 0, 9, 0, 0, 0, 6,
    22, 0, 0, 0, 0, 0, 0, 7, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 3, 0, 0, 0, 9, 0, 0, 0, 6, 23, 0, 0, 0, 0, 0, 0, 7, 0,
    0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 3, 0, 0, 0, 9, 0, 0, 0, 6, 24, 0, 0, 0, 0, 0, 0, 7, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0,
    0, 3, 0, 0, 0, 9, 0, 0, 0, 6, 25, 0, 0, 0, 0, 0, 0, 7, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 4, 0, 0, 0, 4, 0, 0, 0,
    5, 0, 0, 0, 0, 0, 0, 0, 8, 0, 0, 0, 3, 0, 0, 0, 0, 0, 0, 0, 4, 0, 0, 0, 5, 0, 0, 0, 5, 0, 0, 0, 0, 0, 0, 0, 9,
    0, 0, 0, 3, 0, 0, 0, 0, 0, 0, 0, 5, 0, 0, 0, 11, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 10, 0, 0, 0, 6, 0, 0, 0, 0, 0,
    0, 0, 5, 0, 0, 0, 11, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 10, 0, 0, 0, 6, 0, 0, 0, 0, 0, 0, 0, 5, 0, 0, 0, 11, 0,
    0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 10, 0, 0, 0, 6, 0, 0, 0, 0, 0, 0, 0, 5, 0, 0, 0, 11, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0,
    0, 10, 0, 0, 0, 6, 0, 0, 0, 0, 0, 0, 0, 5, 0, 0, 0, 11, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 10, 0, 0, 0, 6, 0, 0,
    0, 0, 0, 0, 0, 5, 0, 0, 0, 11, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 10, 0, 0, 0, 6, 0, 0, 0, 0, 0, 0, 0, 5, 0, 0, 0,
    11, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 10, 0, 0, 0, 6, 0, 0, 0, 0, 0, 0, 0, 5, 0, 0, 0, 11, 0, 0, 0, 9, 0, 0, 0,
    0, 0, 0, 0, 10, 0, 0, 0, 6, 0, 0, 0, 0, 0, 0, 0, 5, 0, 0, 0, 11, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 10, 0, 0, 0,
    6, 0, 0, 0, 0, 0, 0, 0, 5, 0, 0, 0, 11, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 10, 0, 0, 0, 6, 0, 0, 0, 0, 0, 0, 0, 5,
    0, 0, 0, 11, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 10, 0, 0, 0, 6, 0, 0, 0, 0, 0, 0, 0, 5, 0, 0, 0, 11, 0, 0, 0, 9,
    0, 0, 0, 0, 0, 0, 0, 10, 0, 0, 0, 6, 0, 0, 0, 0, 0, 0, 0, 5, 0, 0, 0, 11, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 10,
    0, 0, 0, 6, 0, 0, 0, 0, 0, 0, 0, 5, 0, 0, 0, 11, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 10, 0, 0, 0, 6, 0, 0, 0, 0, 0,
    0, 0, 5, 0, 0, 0, 11, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 10, 0, 0, 0, 6, 0, 0, 0, 0, 0, 0, 0, 5, 0, 0, 0, 11, 0,
    0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 10, 0, 0, 0, 6, 0, 0, 0, 0, 0, 0, 0, 5, 0, 0, 0, 11, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0,
    0, 10, 0, 0, 0, 6, 0, 0, 0, 0, 0, 0, 0, 5, 0, 0, 0, 11, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 10, 0, 0, 0, 6, 0, 0,
    0, 0, 0, 0, 0, 5, 0, 0, 0, 11, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 10, 0, 0, 0, 6, 0, 0, 0, 0, 0, 0, 0, 5, 0, 0, 0,
    11, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 10, 0, 0, 0, 6, 0, 0, 0, 0, 0, 0, 0, 5, 0, 0, 0, 11, 0, 0, 0, 9, 0, 0, 0,
    0, 0, 0, 0, 10, 0, 0, 0, 6, 0, 0, 0, 0, 0, 0, 0, 5, 0, 0, 0, 11, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 10, 0, 0, 0,
    6, 0, 0, 0, 0, 0, 0, 0, 5, 0, 0, 0, 11, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 10, 0, 0, 0, 6, 0, 0, 0, 0, 0, 0, 0, 5,
    0, 0, 0, 11, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 10, 0, 0, 0, 6, 0, 0, 0, 0, 0, 0, 0, 5, 0, 0, 0, 11, 0, 0, 0, 9,
    0, 0, 0, 0, 0, 0, 0, 10, 0, 0, 0, 6, 0, 0, 0, 0, 0, 0, 0, 5, 0, 0, 0, 11, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 10,
    0, 0, 0, 6, 0, 0, 0, 0, 0, 0, 0, 5, 0, 0, 0, 11, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 10, 0, 0, 0, 6, 0, 0, 0, 0, 0,
    0, 0, 5, 0, 0, 0, 11, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 10, 0, 0, 0, 6, 0, 0, 0, 0, 0, 0, 0, 5, 0, 0, 0, 11, 0,
    0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 10, 0, 0, 0, 6, 0, 0, 0, 0, 0, 0, 0, 5, 0, 0, 0, 11, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0,
    0, 10, 0, 0, 0, 6, 0, 0, 0, 0, 0, 0, 0, 5, 0, 0, 0, 11, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 10, 0, 0, 0, 6, 0, 0,
    0, 0, 0, 0, 0, 5, 0, 0, 0, 11, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 10, 0, 0, 0, 6, 0, 0, 0, 0, 0, 0, 0, 5, 0, 0, 0,
    11, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 10, 0, 0, 0, 6, 0, 0, 0, 0, 0, 0, 0, 6, 0, 0, 0, 16, 0, 0, 0, 7, 0, 0, 0,
    0, 0, 0, 0, 14, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 6, 0, 0, 0, 16, 0, 0, 0, 7, 0, 0, 0, 0, 0, 0, 0, 14, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 6, 0, 0, 0, 16, 0, 0, 0, 7, 0, 0, 0, 0, 0, 0, 0, 14, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 6,
    0, 0, 0, 16, 0, 0, 0, 7, 0, 0, 0, 0, 0, 0, 0, 14, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 6, 0, 0, 0, 16, 0, 0, 0, 7,
    0, 0, 0, 0, 0, 0, 0, 14, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 7, 0, 0, 0, 16, 0, 0, 0, 6, 0, 0, 0, 0, 0, 0, 0, 13,
    0, 0, 0, 1, 1, 0, 0, 0, 0, 0, 0, 7, 0, 0, 0, 16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 13, 0, 0, 0, 2, 2, 0, 0, 0, 0,
    0, 0, 7, 0, 0, 0, 16, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 13, 0, 0, 0, 4, 3, 0, 0, 0, 0, 0, 0, 7, 0, 0, 0, 16, 0,
    0, 0, 3, 0, 0, 0, 0, 0, 0, 0, 13, 0, 0, 0, 4, 4, 0, 0, 0, 0, 0, 0, 7, 0, 0, 0, 16, 0, 0, 0, 3, 0, 0, 0, 0, 0, 0,
    0, 13, 0, 0, 0, 4, 5, 0, 0, 0, 0, 0, 0, 7, 0, 0, 0, 16, 0, 0, 0, 3, 0, 0, 0, 0, 0, 0, 0, 13, 0, 0, 0, 4, 6, 0,
    0, 0, 0, 0, 0, 7, 0, 0, 0, 16, 0, 0, 0, 4, 0, 0, 0, 0, 0, 0, 0, 13, 0, 0, 0, 4, 7, 0, 0, 0, 0, 0, 0, 7, 0, 0, 0,
    16, 0, 0, 0, 4, 0, 0, 0, 0, 0, 0, 0, 13, 0, 0, 0, 4, 8, 0, 0, 0, 0, 0, 0, 7, 0, 0, 0, 16, 0, 0, 0, 4, 0, 0, 0,
    0, 0, 0, 0, 13, 0, 0, 0, 4, 9, 0, 0, 0, 0, 0, 0, 8, 0, 0, 0, 16, 0, 0, 0, 6, 0, 0, 0, 0, 0, 0, 0, 15, 0, 0, 0,
    1, 0, 0, 0, 0, 0, 0, 0, 8, 0, 0, 0, 16, 0, 0, 0, 6, 0, 0, 0, 0, 0, 0, 0, 15, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 8,
    0, 0, 0, 16, 0, 0, 0, 6, 0, 0, 0, 0, 0, 0, 0, 15, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 8, 0, 0, 0, 16, 0, 0, 0, 6,
    0, 0, 0, 0, 0, 0, 0, 15, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0, 16, 0, 0, 0, 6, 2, 0, 0, 0, 0, 0, 0, 16,
    0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0, 16, 0, 0, 0, 6, 3, 0, 0, 0, 0, 0, 0, 16, 0, 0, 0, 1, 0, 0, 0, 0, 0,
    0, 0, 9, 0, 0, 0, 16, 0, 0, 0, 6, 4, 0, 0, 0, 0, 0, 0, 16, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0, 16, 0,
    0, 0, 6, 5, 0, 0, 0, 0, 0, 0, 16, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0, 16, 0, 0, 0, 6, 6, 0, 0, 0, 0, 0,
    0, 16, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0, 16, 0, 0, 0, 6, 7, 0, 0, 0, 0, 0, 0, 16, 0, 0, 0, 1, 0, 0,
    0, 0, 0, 0, 0, 9, 0, 0, 0, 16, 0, 0, 0, 6, 9, 0, 0, 0, 0, 0, 0, 16, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0,
    16, 0, 0, 0, 6, 10, 0, 0, 0, 0, 0, 0, 16, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0, 16, 0, 0, 0, 6, 11, 0, 0,
    0, 0, 0, 0, 16, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0, 16, 0, 0, 0, 6, 12, 0, 0, 0, 0, 0, 0, 16, 0, 0, 0,
    1, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0, 16, 0, 0, 0, 6, 13, 0, 0, 0, 0, 0, 0, 16, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0,
    9, 0, 0, 0, 16, 0, 0, 0, 6, 14, 0, 0, 0, 0, 0, 0, 16, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0, 16, 0, 0, 0,
    6, 15, 0, 0, 0, 0, 0, 0, 16, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0, 16, 0, 0, 0, 6, 16, 0, 0, 0, 0, 0, 0,
    16, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0, 16, 0, 0, 0, 6, 17, 0, 0, 0, 0, 0, 0, 16, 0, 0, 0, 1, 0, 0, 0,
    0, 0, 0, 0, 9, 0, 0, 0, 16, 0, 0, 0, 6, 18, 0, 0, 0, 0, 0, 0, 16, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0,
    16, 0, 0, 0, 6, 19, 0, 0, 0, 0, 0, 0, 16, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0, 16, 0, 0, 0, 6, 20, 0, 0,
    0, 0, 0, 0, 16, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0, 16, 0, 0, 0, 6, 21, 0, 0, 0, 0, 0, 0, 16, 0, 0, 0,
    1, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0, 16, 0, 0, 0, 6, 22, 0, 0, 0, 0, 0, 0, 16, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0,
    9, 0, 0, 0, 16, 0, 0, 0, 6, 23, 0, 0, 0, 0, 0, 0, 16, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0, 16, 0, 0, 0,
    6, 24, 0, 0, 0, 0, 0, 0, 16, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0, 16, 0, 0, 0, 6, 25, 0, 0, 0, 0, 0, 0,
    16, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 10, 0, 0, 0, 10, 0, 0, 0, 17, 0, 0, 0, 0, 0, 0, 0, 11, 0, 0, 0, 6, 0, 0, 0,
    0, 0, 0, 0, 10, 0, 0, 0, 10, 0, 0, 0, 17, 0, 0, 0, 0, 0, 0, 0, 12, 0, 0, 0, 6, 0, 0, 0, 0, 0, 0, 0, 11, 0, 0, 0,
    16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 18, 0, 0, 0, 6, 0, 0, 0, 0, 0, 0, 0, 11, 0, 0, 0, 16, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 18, 0, 0, 0, 6, 0, 0, 0, 0, 0, 0, 0, 11, 0, 0, 0, 16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 18, 0, 0, 0,
    6, 0, 0, 0, 0, 0, 0, 0, 11, 0, 0, 0, 16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 18, 0, 0, 0, 6, 0, 0, 0, 0, 0, 0, 0,
    11, 0, 0, 0, 16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 18, 0, 0, 0, 6, 0, 0, 0, 0, 0, 0, 0, 11, 0, 0, 0, 16, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 18, 0, 0, 0, 6, 0, 0, 0, 0
};
const s32 lbl_1_rodata_43D58[4] = { 0, 1, 2, 3 };
const s32 lbl_1_rodata_43D68[2] = { 4, 0 };
const s32 lbl_1_rodata_43D70[2] = { 5, 6 };
const s32 lbl_1_rodata_43D78[24] = {
    7, 8, 9, 10, 11, 12, 13, 14, 15, 16, 17, 18, 19, 20, 21, 22, 23, 24, 25, 26, 27, 28, 29, 0
};
const s32 lbl_1_rodata_43DD8[2] = { 30, 31 };
const s32 lbl_1_rodata_43DE0[33] = {
    32, 33, 34, 35, 36, 37, 38, 39, 40, 41, 42, 43, 44, 45, 46, 47, 48, 49, 50, 51, 52, 53, 54, 55, 56, 57, 58, 59,
    60, 61, 62, 63, 64
};
const s32 lbl_1_rodata_43E64[5] = { 65, 66, 67, 68, 69 };
const s32 lbl_1_rodata_43E78[10] = { 70, 71, 72, 73, 74, 75, 76, 77, 78, 0 };
const s32 lbl_1_rodata_43EA0[4] = { 79, 80, 81, 82 };
const s32 lbl_1_rodata_43EB0[24] = {
    83, 84, 85, 86, 87, 88, 89, 90, 91, 92, 93, 94, 95, 96, 97, 98, 99, 100, 101, 102, 103, 104, 105, 0
};
const s32 lbl_1_rodata_43F10[2] = { 106, 107 };
const s32 lbl_1_rodata_43F18[6] = { 108, 109, 110, 111, 112, 113 };
const R43F30 gSeasonPracticeKinds[12] = {
    { 16, 0, 3, 4, 1, (void *)&lbl_1_rodata_43D58 },
    { 16, 4, 4, 1, 2, (void *)&lbl_1_rodata_43D68 },
    { 16, 5, 6, 2, 3, (void *)&lbl_1_rodata_43D70 },
    { 16, 7, 29, 23, 4, (void *)&lbl_1_rodata_43D78 },
    { 16, 30, 31, 2, 5, (void *)&lbl_1_rodata_43DD8 },
    { 16, 32, 64, 33, 6, (void *)&lbl_1_rodata_43DE0 },
    { 16, 65, 69, 5, 8, (void *)&lbl_1_rodata_43E64 },
    { 16, 70, 78, 9, 9, (void *)&lbl_1_rodata_43E78 },
    { 16, 79, 82, 4, 10, (void *)&lbl_1_rodata_43EA0 },
    { 16, 83, 105, 23, 11, (void *)&lbl_1_rodata_43EB0 },
    { 16, 106, 107, 2, 12, (void *)&lbl_1_rodata_43F10 },
    { 44, 108, 113, 6, 13, (void *)&lbl_1_rodata_43F18 }
};
void * const gSeasonPracticeCellKinds[14] = {
    (void *)0xc, 0, (void *)0x1, (void *)0x2, (void *)0x3, (void *)0x4, (void *)0x5, (void *)0xc, (void *)0x6,
    (void *)0x7, (void *)0x8, (void *)0x9, (void *)0xa, (void *)0xb
};
void *lbl_1_data_160760[34] = {
    0, 0, (void *)SeasonFriendshipPlayer_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)SeasonFriendshipPlayer_Build, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0
};
f32 lbl_1_data_1607E8[2] = { 2.0003815f, 0.0f };
u32 lbl_1_data_1607F0[2] = { 0x400008D4, 0x400007B0 };
u32 lbl_1_data_1607F8[2] = { 0x40000AFC, 0x40000940 };
void * lbl_1_data_160800[2] = { (void *)&lbl_1_data_1607F0, (void *)&lbl_1_data_1607F8 };
u32 lbl_1_data_160808[2] = { 0x400000B0, 0x400000B4 };
s32 lbl_1_data_160810[2] = { 2, 0 };
void *lbl_1_data_160818[16] = {
    0, 0, (void *)SeasonFriendshipChart_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)SeasonFriendshipChart_Build
};
void * gGrowthValueKeys[32] = {
    (void *)0x7, (void *)0x8, (void *)0x9, (void *)0xa, (void *)0xb, (void *)0xc, (void *)0xd, (void *)0xf,
    (void *)0x10, (void *)0x11, (void *)0x22, (void *)0x23, (void *)0x24, (void *)0x25, (void *)0x26, (void *)0x27,
    (void *)0x28, (void *)0x29, (void *)0x2a, (void *)0x2b, (void *)0x2c, (void *)0x2d, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};
void *lbl_1_data_1608D8[3] = { 0, 0, (void *)SeasonPracticeManager_Destroy };
void *lbl_1_data_1608E4[3] = { 0, 0, (void *)SeasonPracticeFreeList_Destroy };
void *lbl_1_data_1608F0[3] = { 0, 0, (void *)SeasonPracticeGroupMap_Destroy };
void *lbl_1_data_1608FC[3] = { 0, 0, (void *)SeasonPracticeRecordMap_Destroy };
void *lbl_1_data_160908[3] = { 0, 0, (void *)SeasonPracticeFreeList_Free };
void *lbl_1_data_160914[3] = { 0, 0, (void *)SeasonPracticeFreeList_DestroyBlock };
void *lbl_1_data_160920[4] = { 0, 0, (void *)SeasonPracticeRecord_Destroy, 0 };
s32 gGrowthLeftyIndexes[12] = { 10, 15, 14, 13, 12, 11, 16, 21, 20, 19, 18, 17 };
void *lbl_1_data_160960[4] = { 0, 0, (void *)PracticeGrowth_Destroy, 0 };
u32 lbl_1_data_160970[2] = { 0x400c6aa0, 0 };
s32 lbl_1_data_160978[4] = { 0x400c67c4, 0x400c677c, 0x400c680c, 0x400c6854 };
u32 lbl_1_data_160988[2] = { 0x400c5d20, 0x400c5d1c };
u32 lbl_1_data_160990[2] = { 0x400c5ccc, 0x400c5cd0 };
void *lbl_1_data_160998[16] = {
    0, 0, (void *)SeasonFieldViewStatus_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)SeasonFieldViewStatus_Build
};
