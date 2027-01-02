/* Player, FieldViews and SeasonShopList. Code from 0x6C5E1C to 0x6CB59C of ovl_main. */
#include "common.h"
#include "game/season/season_stats_keeper_data.h"
#include "game/roster/offset_of.h"
#include "game/roster/block_list.h"
#include "game/roster/player_stats.h"
#include "engine/file/files.h"
#include "game/types.h"
#include "game/season/ui/types.h"
#include "engine/scene/node.h"
#include "engine/2d/update_task.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "unk8003E330.h"
#include "engine/math/math.h"
#include "engine/system/main.h"
#include "engine/system/scene.h"
#include "game/edit/looks_editor.h"
#include "game/season/day_simulator.h"
#include "game/season/decline.h"
#include "game/season/ui/day_games.h"
#include "game/season/ui/leader_snapshot.h"
#include "game/season/ui/season_character.h"
#include "game/season/ui/season_trade_state.h"
#include "game/ui/label_and_slides.h"
#include "game/ui/stretch_frame.h"
#include "engine/gfx/camera.h"
#include "game/ui/batter_grade_row.h"
#include "engine/system/engine.h"
#include "game/life/life_choice_list.h"
#include "game/screen.h"
#include "game/season/menu/season_options_menu.h"
#include "game/season/season_setup_and_calendar.h"

/* Ambient Light Tree: 0x18 bytes. */
typedef struct AmbientLightTree {
    /* 00 */ s32 unk0;
    /* 04 */ s32 unk4;
    /* 08 */ s32 unk8;
    /* 0C */ s32 unkC;
    /* 10 */ s32 unk10;
    /* 14 */ s32 unk14;
} AmbientLightTree;

/* Directional Light Tree: 0x18 bytes. */
typedef struct DirectionalLightTree {
    /* 00 */ u8 unk0;
    u8 pad1[0x3];
    /* 04 */ s32 unk4;
    u8 pad8[0x10];
} DirectionalLightTree;

/* Field View Tree: 0x18 bytes. */
typedef struct FieldViewTree {
    /* 00 */ s32 unk0;
    /* 04 */ s32 unk4;
    /* 08 */ s32 unk8;
    /* 0C */ void *unkC;
    u8 pad10[0x8];
} FieldViewTree;

/* Field Views: 0x158 bytes. */
typedef struct FieldViews {
    /* 0000 */ void *vtable;
    /* 004 */ void *unk4;
    /* 0008 */ u8 obj8[0x10];
    /* 0018 */ u8 obj18[0x10];
    /* 0028 */ u8 obj28[0x10];
    /* 0038 */ u8 obj38[0x4];
    /* 003C */ u8 pad3C[0x11C];
} FieldViews;

/* Season Shop List: 0xBC0 bytes. */
typedef struct SeasonShopList {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 pad4[0x950];
    /* 0954 */ u8 obj954[0x4];
    /* 0958 */ u8 obj958[0x4];
    /* 095C */ u8 obj95C[0x4];
    /* 0960 */ u8 obj960[0xB4];
    /* 0A14 */ u8 objA14[0x18];
    /* 0A2C */ u8 objA2C[0x4];
    /* 0A30 */ u8 objA30[0x4];
    /* 0A34 */ u8 objA34[0x120];
    /* B54 */ s32 unkB54;
    u8 padB58[0x5A];
    /* BB2 */ u8 unkBB2;
    u8 padBB3[0xD];
} SeasonShopList;
/* not from their header: this file has another function of it with other types */
#ifdef __cplusplus
extern "C" {
#endif
void *FieldViews_AddView(void *, s32);
void *FieldViews_Get(void);
void *FieldViews_GetAmbientLight(void *, u8);
u8 *FieldViews_GetView(u32, s32);
u32 FieldViews_NewFlatCamera(void *);
void *FieldViews_NewScene(s32);
void *SeasonDayGames_New(void *, void *);
s32 SeasonShopList_HasPurchases(u8 *);
void SeasonShopList_IsHeaderActive(void *);
void *SeasonShopList_New(void *, void *);
void SeasonShopList_RefreshResetButton(u8 *);
void SeasonShopList_Reset(u8 *);
void *fn_1_6C72F8(void *);
#ifdef __cplusplus
}
#endif
/* table file loaded by ShopItem_LoadTable: a header, then 0x16F entries */
static inline void Call6D2448(Tbl6D2448 *t, s32 i) { t->fn[i](); }
static inline void RunPlayer6D2448(s32 team, int *entry, Tbl6D2448 *t, s32 i) { if (entry[3] == team) Call6D2448(t, i); }
#pragma cplusplus on
/* torn down by SeasonRegisterHeader_Release: it owns every VObjDel44E4D4 it points to */
/* destroyed by ReleaseList_Destroy: it owns every VObjDel44E4D4 it points to */
/* built by OfferDialog_Create, destroyed by OfferDialog_Destroy: it owns every VObjDel44E4D4 it points to */
typedef void (SeqOwner6D37BC::*SeqFn6D37BC)();
#pragma cplusplus reset

extern void *WindowHolder_Access(void *);
extern void NodeHolder_Set(void *, void *);
extern void *NodeHolder_Get(void *);
extern void *Window_New(void *);
extern void WindowHolder_Set(void *, void *);
extern void __destroy_arr(void *, void *, s32, s32);
extern void *CursorFrameHolder_Destroy(void *, s32);
extern void *TabbedScrollList_Destroy(void *, s32);
extern void *SeasonShopRowHolder_Destroy(void *, s32);
extern void *WindowHolder_Destroy(void *, s32);
extern void NodeHolder_InitNull(void *);
extern void __construct_array(void *, void *, void *, s32, s32);
extern u32 *SeasonTuning_GetTable(s32);
static inline void T163130_copy(T163130Dst *d, T163130Src *s) { d->a = s->a; d->b = s->b; d->c = s->c; }
extern void SeasonShopCart_Add();
#pragma cplusplus on
struct ObjVt58 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54();
    virtual void vf58();
};
#pragma cplusplus reset
extern const s32 gSeasonShopTabs[];
extern void *ScrollListBase_GetIndex(void *);
#pragma cplusplus on
struct VObj6C689C {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual int vf34();
    virtual void vf38(); virtual int vf3C();
};
#pragma cplusplus reset
void *CursorFrameHolder_Access(void *);
extern void SeasonLayout_GetPicturePosition(void *, s32, void *);
extern void Pane_SetPos(void *, void *);
/* list screen refreshed by ReleaseList_DrawVisibleRows: ten visible rows over up to 44 records */
extern void *ScrollListBase_GetLayerNode(void *, s32);
extern void *ScrollList_BuildVisibleRange(void *);
extern void ScrollRangeList_Begin(void *, void *);
extern void ScrollRangeList_End(void *, void *);
extern s32 ScrollRangeListIter_NotEqual(void *, void *);
extern s32 *ScrollRangeListIter_Deref(void *);
extern void ScrollRangeListIter_Next(void *);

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
void CareerPitching_AddGames(unsigned int *arg0, int arg1);
void DirectionalLightMapIter_Set(int *, int);
void DirectionalLightTree_Clear(void *);
void DirectionalLightTree_DeleteNodes(D8008_Tree *, D8008_Node *);
void AmbientLightTree_DeleteNodes(D8008_Tree *, D8008_Node *);
void FieldViewTree_DeleteNodes(D8008_Tree *, D8008_Node *);
D8008_Node *DirectionalLightTree_Find(D8008_Tree *, void *);
D8008_Node *DirectionalLightTree_GetFirst(D8008_Tree *);
void SeasonShopCartIter_Init(void *, s32, s32);
extern void *lbl_1_data_16297C[];
void SeasonShopCart_Begin(void *arg0, u32 arg1);
void *SeasonShopCartIter_Get();
void SeasonShopCartIter_Next(s32 *arg0);
void SeasonShopCart_End(void *arg0, void *arg1);
int SeasonShopCartIter_NotEqual();
typedef struct { u8 pad0[0xA34]; u8 mA34[8]; } Obj6C6AD8;
extern void *SeasonShopCart_GetAt(void *, void *);
s32 SeasonShopCart_GetCount(void *);
s32 TabbedScrollList_GetEvent(void *);
void FieldCameraListIter_Init(void *, s32, s32);
void FieldViewMap_Insert(void *, void *, void *, void *);
void FieldViewMap_End(int *, void *);
void FieldCameraList_InitBlock(void *);
extern void *lbl_1_data_162A88[];
void DirectionalLightTree_SetPair(void *arg0, const u8 *arg1, const s32 *arg2);
typedef struct { u8 pad0[0x28]; u8 m28[8]; } Obj6C936C;
void DirectionalLightMap_End(int *arg0, void *arg1);
void DirectionalLightMap_Find(int *arg0, void *arg1, void *arg2);
void AmbientLightMap_End(int *arg0, void *arg1);
void AmbientLightMap_Find(int *arg0, void *arg1, void *arg2);
void AmbientLightMap_Insert(void *arg0, void *arg1, void *arg2, void *arg3);
extern void *FieldViews_NewCamera(void *, void *, void *);
extern void Vec_NormalizeSelf(void *);
extern void DirectionalLightMap_Insert(void *, void *, void *, void *);
extern void Node_SetColor(void *, void *);
extern s32 Finance_GetMoney(void *);
extern s32 PageArrows_GetIndex(void *);
extern s32 SeasonShopItem_IsOwned(s32);
extern s32 SeasonShopItem_IsUnlocked(s32);
extern void SeasonShopList_RefreshRowCount(void *);
extern void SeasonShopCart_Clear(void *);
int SeasonShopCart_FreeBlocks(void *);

#pragma cplusplus on
class VCls40 {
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
    virtual void vf40(void *);
};
class VDel08 {
public:
    virtual void vf08(int);
};
class VDel08D {
public:
    virtual ~VDel08D();
};
#pragma cplusplus reset
void SeasonShopRowHolder_Init(int *, int);
extern void *SeasonShopCart_DestroyBase(void *, int);
extern void *SeasonShopList_Create(void *);
extern void *lbl_1_data_162A20[];
extern void *fn_1_62FA00(void *);

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
extern "C" void CursorFrame_SetSize(void *, f32, f32);
#pragma cplusplus reset
#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma cplusplus on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma cplusplus reset

#pragma use_lmw_stmw reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma inline_depth (0)
#pragma use_lmw_stmw on
#pragma cplusplus on
/* Resource ids of the contract offer dialog (pack 0x8E1), indexed by mode (0/1). */
extern "C" void *lbl_1_rodata_44560[];  /* stat names, [mode * 6 + n] */

/* Layout position read from the pack (SeasonLayout_GetPicturePosition / SeasonLayout_GetGridCellPosition). */
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) Pos6C4E80;

extern "C" void Window_AddText(void *, s32, void *, s32, void *);

#pragma use_lmw_stmw on

#pragma cplusplus reset
#pragma inline_depth(smart)
#pragma use_lmw_stmw reset

#pragma cplusplus reset

#pragma push
#pragma opt_propagation off

#pragma pop

extern void *WindowHolder_Destroy(void *, s32);
extern void WindowHolder_Init(void *, s32);
#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

/* 0x1627A8: layout ids of the message window (SeasonShopRow_ShowItem). */
extern Entry3B550 gSeasonShopItemPictures[46];
#pragma cplusplus on
extern "C" void Window_AddText(void *arg0, s32 arg1, void *arg2, s32 arg3, void *arg4);
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus reset

extern Entry3B550 gSeasonShopItemPictures[];

void *SeasonShopList_Create(void *arg0) {
    extern void *TabbedScrollList_Create(void *);
    extern void CursorFrameHolder_Init(void *, s32);
    extern void WindowHolder_Init(void *, s32);
    extern void SeasonShopRowHolder_InitNull(int *);
    extern void *SeasonShopCart_Create(void *);
    extern void *lbl_1_data_1628B8[];
    u8 *self = (u8 *)arg0;
    s32 i;
    TabbedScrollList_Create(self);
    ((SeasonShopList *)self)->vtable = ((u8 *)lbl_1_data_1628B8);
    CursorFrameHolder_Init(((SeasonShopList *)self)->obj954, 0);
    CursorFrameHolder_Init(((SeasonShopList *)self)->obj958, 0);
    WindowHolder_Init(((SeasonShopList *)self)->obj95C, 0);
    __construct_array(((SeasonShopList *)self)->obj960, NodeHolder_InitNull, Memory_DestroyHolder, 4, 0x2D);
    __construct_array(((SeasonShopList *)self)->objA14, SeasonShopRowHolder_InitNull, SeasonShopRowHolder_Destroy, 4, 6);
    SeasonOptionsTabHolder_Init((s32 *)(((SeasonShopList *)self)->objA2C), 0);
    WindowHolder_Init(((SeasonShopList *)self)->objA30, 0);
    SeasonShopCart_Create(((SeasonShopList *)self)->objA34);
    ((SeasonShopList *)self)->unkB54 = 0;
    ((SeasonShopList *)self)->unkBB2 = 0;
    for (i = 0; i < 0x2D; i++) {
        self[0xB58 + i] = 0;
        self[0xB85 + i] = 0;
    }
    return self;
}

void SeasonShopRowHolder_InitNull(int *arg0) { SeasonShopRowHolder_Init(arg0, 0); }

void *SeasonShopCart_Init(void *);
typedef struct SeasonShopCart {
    /* 0000 */ void *unk0;
    /* 0004 */ s32 unk4;
    /* 0008 */ s32 unk8;
    /* 000C */ s32 unkC;
    /* 0010 */ u8 obj10[0x4];
    /* 0014 */ struct VDel08 *unk14;
    /* 0018 */ void *unk18;
    /* 001C */ u8 pad1C[0x100];
    /* 011C */ u32 unk11C;
} SeasonShopCart;
extern void *lbl_1_data_162928[];
void *SeasonShopCart_Create(void *arg0) {
    ((SeasonShopCart *)arg0)->unk11C = (u32)((u8 *)lbl_1_data_162928);
    SeasonShopCart_Init(arg0);
    return arg0;
}

#pragma dont_inline on
void *SeasonShopCart_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        SeasonShopCart_DestroyBase(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma dont_inline reset

void *SeasonShopList_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        SeasonShopCart_Destroy(((SeasonShopList *)arg0)->objA34, -1);
        WindowHolder_Destroy(((SeasonShopList *)arg0)->objA30, -1);
        SeasonOptionsTabHolder_Destroy(((SeasonShopList *)arg0)->objA2C, -1);
        __destroy_arr(((SeasonShopList *)arg0)->objA14, SeasonShopRowHolder_Destroy, 4, 6);
        __destroy_arr(((SeasonShopList *)arg0)->obj960, Memory_DestroyHolder, 4, 0x2D);
        WindowHolder_Destroy(((SeasonShopList *)arg0)->obj95C, -1);
        CursorFrameHolder_Destroy(((SeasonShopList *)arg0)->obj958, -1);
        CursorFrameHolder_Destroy(((SeasonShopList *)arg0)->obj954, -1);
        TabbedScrollList_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

extern void *SeasonShopCart_DestroyBase(void *, int);
extern void *SeasonShopList_Create(void *);
#pragma cplusplus on
extern "C" void *SeasonShopList_New(void *arg0, void *arg1) {
    void *obj = Memory_New(0xBC0);
    if (obj != 0) {
        obj = SeasonShopList_Create(obj);
    }
    if (obj != 0) {
        Task_Start(obj, arg0, -1);
        ((VCls40 *)obj)->vf40(arg1);
    }
    return obj;
}
#pragma ppc_iro_level 1
#pragma dont_inline on
#pragma always_inline on
#pragma use_lmw_stmw off
#pragma cplusplus on
struct V6C61D4 { s32 a[4]; } __attribute__((aligned(16)));
struct P6C61D4 { f32 x, y, z, w; } __attribute__((aligned(16)));
struct S6C61D4 { u8 pad[0x960]; void *n[45]; void *m[6]; };
extern "C" int SeasonShopRowHolder_Access(int *arg0);
extern "C" void SeasonShopRowHolder_Set(VObjDel44E4D4 **arg0, VObjDel44E4D4 *arg1);
extern "C" void SeasonLayout_GetPictureSpanByPair(P6C61D4 *, s32, void *);
extern "C" void TabbedScrollList_Build(void *);
extern "C" void *ScrollListBase_GetBackNode(void *);
extern "C" void *ScrollListBase_GetRootNode(void *);
extern "C" void *ScrollListBase_GetContentNode(void *);
extern "C" void *TabPanel_New(void *, int, int);
extern "C" void TabPanel_SetAllTabTexts(void *, s32, const void *, s32);
extern "C" void Window_AddPanelByPair(void *, s32, void *, s32, void *);
extern "C" void TabbedScrollList_InitHeaderByIds(void *, void *, s32, void *, s32, s32, s32);
extern "C" void ScrollList_InitByIds(void *, void *, s32, void *, s32, s32, s32);
extern "C" void ScrollListBase_AddScrollBarByIds(void *, s32, void *, s32);
extern "C" void ScrollListBase_AddRowNode(void *, void *, s32);
extern "C" void ScrollListBase_ShowPageCounter(void *, s32, void *);
extern "C" void *CursorFrameHolder_Access(void *);
extern "C" void *CursorFrameHolder_Get_38AA84(void *);
extern "C" void CursorFrameHolder_Set(void *, void *);
s32 lbl_1_data_162858 = 0x40002EE8;
s32 lbl_1_data_16285C = 0x40002FEC;
s32 lbl_1_data_162860[2] = { 0x400001DC, 0x400001E0 };
s32 lbl_1_data_162868[2] = { 0x400001E4, 0x400001E8 };
s32 lbl_1_data_162870[2] = { 0x400001F4, 0x400001F8 };
s32 lbl_1_data_162878[2] = { 0x400001EC, 0x400001F0 };
s32 lbl_1_data_162880[2] = { 0x400001AC, 0x400001B0 };
s32 lbl_1_data_162888[2] = { 0x400001AC, 0x400001B4 };
s32 lbl_1_data_162890[2] = { 0x400001A0, 0x400001A4 };
s32 lbl_1_data_162898[2] = { 0x400001A0, 0x400001A8 };
s32 lbl_1_data_1628A0 = 0x40000190;
s32 lbl_1_data_1628A4[3] = { 0x400001D4, 0x400001D0, 0x400001D8 };
s32 lbl_1_data_1628B0 = 0x400001B4;
extern "C" void SeasonShopList_Build(u8 *self) {
    static const s32 r_6C61D4[8] = { 0x40004E3C, 0x40005668, 0x40002C84, 0x40002A9C, 0x40004F40, 0x40005980, 0x40002CCC, 0x40002AE4 };
    s32 i;
    TabbedScrollList_Build(self);
    SeasonOptionsTabHolder_Replace(((SeasonShopList *)self)->objA2C, TabPanel_New(ScrollListBase_GetBackNode(self), 6, 0));
    PageArrows_MoveIconsToLayout(SeasonOptionsTabHolder_Get(((SeasonShopList *)self)->objA2C), FILE_season_shop, lbl_1_data_162860);
    SeasonHelpArrows_SetButtonPositions(SeasonOptionsTabHolder_Get(((SeasonShopList *)self)->objA2C), FILE_season_shop, lbl_1_data_162868);
    TabPanel_SetAllTabTexts(SeasonOptionsTabHolder_Get(((SeasonShopList *)self)->objA2C), 0x9d8, r_6C61D4, 6);
    WindowHolder_Set(((SeasonShopList *)self)->objA30, Window_New(ScrollListBase_GetBackNode(self)));
    Window_AddPanelByPair(WindowHolder_Access(((SeasonShopList *)self)->objA30), FILE_season_shop, lbl_1_data_162870, 1, 0);
    Window_AddText(WindowHolder_Access(((SeasonShopList *)self)->objA30), FILE_season_shop, (void *)lbl_1_data_162858, 0, 0);
    for (i = 0; i < 6; i++) {
        SeasonShopRowHolder_Set((VObjDel44E4D4 **)(&((S6C61D4 *)self)->m[i]), (VObjDel44E4D4 *)SeasonShopRow_New(ScrollListBase_GetContentNode(self)));
        SeasonShopRow_ShowItem((u8 *)SeasonShopRowHolder_Access((int *)(&((S6C61D4 *)self)->m[i])), i, SeasonTuning_GetTable(5)[i], 2);
    }
    WindowHolder_Set(((SeasonShopList *)self)->obj95C, Window_New(ScrollListBase_GetBackNode(self)));
    Pane_SetRoot(WindowHolder_Access(((SeasonShopList *)self)->obj95C), 0);
    Window_AddText(WindowHolder_Access(((SeasonShopList *)self)->obj95C), FILE_season_shop, (void *)lbl_1_data_16285C, FILE_season_shop,
        (void *)lbl_1_data_1628B0);
    V6C61D4 a;
    SeasonLayout_GetPicturePosition(&a, FILE_season_shop, (void *)lbl_1_data_1628A0);
    Pane_SetPos(ScrollListBase_GetContentNode(self), &a);
    CursorFrameHolder_Set(((SeasonShopList *)self)->obj958, CursorFrame_New(ScrollListBase_GetRootNode(self), 6));
    Pane_SetRoot(CursorFrameHolder_Access(((SeasonShopList *)self)->obj958), 0);
    {
        P6C61D4 r;
        P6C61D4 q;
        SeasonLayout_GetPictureSpanByPair(&q, FILE_season_shop, lbl_1_data_162890);
        SeasonLayout_GetPictureSpanByPair(&r, FILE_season_shop, lbl_1_data_162890);
        f32 x = r.x;
        CursorFrame_SetSize(CursorFrameHolder_Access(((SeasonShopList *)self)->obj958), x, q.y);
    }
    CursorFrameHolder_Set(((SeasonShopList *)self)->obj954, CursorFrame_New(ScrollListBase_GetRootNode(self), 6));
    Pane_SetRoot(CursorFrameHolder_Access(((SeasonShopList *)self)->obj954), 0);
    {
        P6C61D4 r;
        P6C61D4 q;
        SeasonLayout_GetPictureSpanByPair(&q, FILE_season_shop, lbl_1_data_162880);
        SeasonLayout_GetPictureSpanByPair(&r, FILE_season_shop, lbl_1_data_162880);
        f32 x = r.x;
        CursorFrame_SetSize(CursorFrameHolder_Access(((SeasonShopList *)self)->obj954), x, q.y);
    }
    ScrollListBase_ShowPageCounter(self, FILE_season_shop, lbl_1_data_1628A4);
    ScrollList_InitByIds(self, CursorFrameHolder_Get_38AA84(((SeasonShopList *)self)->obj958), FILE_season_shop, lbl_1_data_162898, 4, 0x2d, -1);
    ScrollListBase_AddScrollBarByIds(self, FILE_season_shop, lbl_1_data_162878, 1);
    TabbedScrollList_InitHeaderByIds(self, CursorFrameHolder_Get_38AA84(((SeasonShopList *)self)->obj954), FILE_season_shop, lbl_1_data_162888, 2, 1, 0);
    for (i = 0; i < 0x2d; i++) {
        NodeHolder_Set(((S6C61D4 *)self)->n + i, Node_AddChild(ScrollListBase_GetContentNode(self)));
        ScrollListBase_AddRowNode(self, NodeHolder_Get(((S6C61D4 *)self)->n + i), 1);
    }
    SeasonShopList_Reset(self);
}
#pragma cplusplus reset
#pragma use_lmw_stmw reset
#pragma always_inline reset
#pragma dont_inline reset
#pragma ppc_iro_level reset

extern "C" void SeasonShopList_Reset(u8 *arg0) {
    s32 i;
    ((SeasonShopList *)arg0)->unkB54 = Finance_GetMoney(arg0);
    for (i = 0; i < 0x2D; i++) {
        arg0[0xB58 + i] = SeasonShopItem_IsOwned(i);
        arg0[0xB85 + i] = SeasonShopItem_IsUnlocked(i);
    }
    SeasonShopList_RefreshRowCount(arg0);
    SeasonShopList_RefreshResetButton(arg0);
    SeasonShopCart_Clear(((SeasonShopList *)arg0)->objA34);
}

extern "C" void SeasonShopCart_Clear(void *arg0) {
    SeasonShopCart_FreeBlocks(arg0);
}

#pragma dont_inline on
extern "C" s32 SeasonShopList_GetItemAt(u8 *arg0, s32 arg1) {
    return arg1 + gSeasonShopTabs[PageArrows_GetIndex(SeasonOptionsTabHolder_Get(((SeasonShopList *)arg0)->objA2C)) * 3];
}
#pragma dont_inline reset

#pragma cplusplus reset
extern void ScrollList_SetCount(void *, s32, s32);
extern void SeasonShopList_RefreshRowCount(void *);
extern void SeasonShopCart_Clear(void *);
extern s32 SeasonShopList_GetItemAt(u8 *, s32);
s32 SeasonShopList_GetSelectedItem(u8 *arg0) {
    extern s32 SeasonShopList_GetItemAt(u8 *, s32);
    void *ScrollListBase_GetIndex(void *);
    return SeasonShopList_GetItemAt(arg0, (s32)ScrollListBase_GetIndex(arg0));
}

s32 SeasonShopList_IsSelectedLocked(u8 *arg0) {
    s32 off = SeasonShopList_GetItemAt(arg0, (s32)ScrollListBase_GetIndex(arg0));
    return arg0[off + 0xB85] == 0;
}

#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" void fn_1_5451E8(void *);
extern "C" int SeasonShopRowHolder_Access(int *);
extern "C" int SeasonShopRowHolder_Get(int *);
extern "C" s32 *ScrollRangeListIter_Copy(s32 *, const s32 *);
extern "C" void ScrollList_AttachRowWidget(void *, void *, void *);
/* SeasonShopRow_ShowItem stays a call here */
#pragma dont_inline on
extern "C" void SeasonShopList_DrawVisibleRows(u8 *arg0) {
    s32 it[2];
    s32 tmp[2];
    s32 end[2];
    fn_1_5451E8(arg0);
    PageArrows_GetIndex(SeasonOptionsTabHolder_Get(((SeasonShopList *)arg0)->objA2C));
    u8 &list = *(u8 *)ScrollList_BuildVisibleRange(arg0);
    for (s32 i = 0; i < 6; i++) {
        Screen_DetachNode((void *)(SeasonShopRowHolder_Access((int *)((SeasonShopList *)arg0)->objA14 + i)));
        ((VObj6C *)SeasonShopRowHolder_Access((int *)((SeasonShopList *)arg0)->objA14 + i))->vf10(0);
    }
    for (ScrollRangeList_Begin(it, &list); (ScrollRangeList_End(end, &list), ScrollRangeListIter_NotEqual(it, end)); ScrollRangeListIter_Next(it)) {
        s32 row;
        s32 mode;
        ScrollList_AttachRowWidget(arg0, (void *)SeasonShopRowHolder_Get((int *)(arg0 + OFFSET_OF(SeasonShopList, objA14)) + ScrollRangeListIter_Deref(it)[1]), ScrollRangeListIter_Copy(tmp, it));
        row = SeasonShopList_GetItemAt(arg0, ScrollRangeListIter_Deref(it)[0]);
        mode = 2;
        if (arg0[0xB58 + row] != 0) {
            mode = 0;
        }
        if (arg0[0xB85 + row] == 0 && arg0[0xB58 + row] == 0) {
            mode = 1;
        }
        if (SeasonShopItem_IsOwned(0x27) == 0 && mode == 1) {
            row = 0x2D;
        }
        SeasonShopRow_ShowItem((u8 *)SeasonShopRowHolder_Access((int *)(arg0 + OFFSET_OF(SeasonShopList, objA14)) + ScrollRangeListIter_Deref(it)[1]), row,
                    SeasonTuning_GetTable(5)[SeasonShopList_GetItemAt(arg0, ScrollRangeListIter_Deref(it)[0])], mode);
    }
}
#pragma dont_inline reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma dont_inline on
void SeasonShopList_RefreshRowCount(void *arg0) {
    ((SeasonShopList *)arg0)->unkBB2 = 1;
    ScrollList_SetCount(arg0, gSeasonShopTabs[PageArrows_GetIndex(SeasonOptionsTabHolder_Get(((SeasonShopList *)arg0)->objA2C)) * 3 + 2], -1);
}
#pragma dont_inline reset

#pragma cplusplus on
extern "C" void TabbedScrollList_Update(void *);
extern "C" s32 Input_IsNextTabPressed(s32);
extern "C" s32 Input_IsPreviousTabPressed(s32);
extern "C" void SeasonShopList_Update(VObj6C689C *arg0) {
    TabbedScrollList_Update(arg0);
    if (arg0->vf34() != 0) {
        *((u8 *)&((SeasonShopList *)arg0)->unkBB2) = 0;
        if (arg0->vf3C() == 0) {
            if (Input_IsNextTabPressed(0) != 0) {
                ((ObjVt58 *)SeasonOptionsTabHolder_Get(((SeasonShopList *)arg0)->objA2C))->vf48();
                SeasonShopList_RefreshRowCount(arg0);
            } else if (Input_IsPreviousTabPressed(0) != 0) {
                ((ObjVt58 *)SeasonOptionsTabHolder_Get(((SeasonShopList *)arg0)->objA2C))->vf44();
                SeasonShopList_RefreshRowCount(arg0);
            }
        }
    }
}
#pragma cplusplus reset

void fn_1_547984(void *);
s32 TabbedScrollList_IsHeaderActive(void *);
int SeasonShopCart_Append();
void SeasonShopList_Release(void *arg0) {
    fn_1_547984(arg0);
}

void SeasonShopList_IsHeaderActive(void *arg0) {
    TabbedScrollList_IsHeaderActive(arg0);
}

#pragma cplusplus on
extern "C" s32 SeasonShopList_BuySelected(u8 *arg0) {
    s32 off = SeasonShopList_GetItemAt(arg0, (s32)ScrollListBase_GetIndex(arg0));
    s32 diff;
    if (arg0[off + 0xB58] != 0) {
        return 1;
    }
    if (arg0[off + 0xB85] == 0) {
        return 2;
    }
    diff = ((SeasonShopList *)arg0)->unkB54 - SeasonTuning_GetTable(5)[off];
    if (diff < 0) {
        return 3;
    }
    ((SeasonShopList *)arg0)->unkB54 = diff;
    arg0[off + 0xB58] = 1;
    ((ObjVt58 *)arg0)->vf58();
    SeasonShopCart_Add(((SeasonShopList *)arg0)->objA34, &off);
    return 0;
}
#pragma cplusplus reset

void SeasonShopCart_Add(void *arg0) {
    SeasonShopCart_Append(arg0);
}

s32 SeasonShopList_GetMoney(u8 *arg0) {
    return ((SeasonShopList *)arg0)->unkB54;
}

void SeasonShopList_RefreshResetButton(u8 *arg0) {
    s32 r = SeasonShopList_HasPurchases(arg0) == 0;
    ((struct VObj6C *)WindowHolder_Access(((SeasonShopList *)arg0)->obj95C))->vf10(r);
}

s32 SeasonShopList_HasPurchases(u8 *arg0) {
    return Finance_GetMoney(arg0) != ((SeasonShopList *)arg0)->unkB54;
}

void SeasonShopList_SavePurchases(Obj6C6AD8 *arg0) {
    s32 it[2];
    s32 end[2];
    SeasonShopCart_Begin(it, (u32)arg0->mA34);
    while (SeasonShopCart_End(end, arg0->mA34), SeasonShopCartIter_NotEqual(it, end)) {
        SeasonShopItem_Buy(*(u8 **)SeasonShopCartIter_Get(it));
        SeasonShopCartIter_Next(it);
    }
}

int SeasonShopCartIter_NotEqual(void) {
    return !SeasonShopCartIter_Equal();
}

typedef struct SeasonShopCartIter {
    /* 0000 */ s32 unk0;
    /* 0004 */ u32 unk4;
} SeasonShopCartIter;
int SeasonShopCartIter_Equal(void *arg0, void *arg1) {
    u32 first = ((SeasonShopCartIter *)arg0)->unk4;
    int result = 0;
    if (first == *(u32 *)((u8 *)arg1 + 4) &&
        *(u32 *)arg0 == *(u32 *)arg1) {
        result = 1;
    }
    return result;
}

void SeasonShopCart_Begin(void *arg0, u32 arg1) {
    SeasonShopCartIter_Init(arg0, 0, arg1);
}

void SeasonShopCartIter_Init(void *arg0, s32 arg1, s32 arg2) {
    ((SeasonShopCartIter *)arg0)->unk0 = arg1;
    *(s32 *)&((SeasonShopCartIter *)arg0)->unk4 = arg2;
}

extern void *SeasonShopCart_GetAt(void *, void *);
void *SeasonShopCartIter_Get();
void *SeasonShopCartIter_Get(void *arg0) {
    register void *base = arg0;
    register void *field = ((void *)((SeasonShopCartIter *)arg0)->unk4);
    register void *value = ((void *)((SeasonShopCartIter *)base)->unk0);
    return SeasonShopCart_GetAt(field, value);
}

void SeasonShopCartIter_Next(s32 *arg0) {
    *arg0 += 1;
}

#pragma dont_inline on
void SeasonShopCart_End(void *arg0, void *arg1) {
    SeasonShopCartIter_Init(arg0, SeasonShopCart_GetCount(arg1), (s32)arg1);
}
#pragma dont_inline reset

s32 SeasonShopCart_GetCount(void *arg0) {
    return SeasonShopCart_ReadCount(arg0);
}

s32 SeasonShopList_GetEvent(void *arg0) {
    return *((u8 *)&((SeasonShopList *)arg0)->unkBB2) != 0 ? 1 : TabbedScrollList_GetEvent(arg0);
}

void SeasonShopCart_InitBlock(void *);

void *SeasonShopCart_Init(void *arg0) {
    u32 *fields = (u32 *)arg0;
    fields[0] = (u32)((u8 *)lbl_1_data_16297C);
    fields[1] = 0;
    fields[2] = 1;
    fields[3] = 0;
    SeasonShopCart_InitBlock(((SeasonShopCart *)arg0)->obj10);
    return arg0;
}

int SeasonShopCart_FreeBlocks(void *);
void *SeasonShopCart_DestroyBlock(void *, s32);
void *SeasonShopCart_DestroyBase(void *arg0, int arg1) {
    if (arg0 != 0) {
        ((SeasonShopCart *)arg0)->unk0 = ((u8 *)lbl_1_data_16297C);
        SeasonShopCart_FreeBlocks(arg0);
        *(int *)(((char *)((SeasonShopCart *)arg0)->unk18) + 4) = 0;
        *(int *)((u8 *)&((SeasonShopCart *)arg0)->unk18) = 0;
        SeasonShopCart_DestroyBlock(((SeasonShopCart *)arg0)->obj10, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

int SeasonShopCart_Append(s32 *__restrict arg0, s32 *__restrict arg1) {
    s32 n;
    s32 t;
    ((s32 *)arg0[6])[arg0[3] + 3] = *arg1;
    n = arg0[3];
    t = arg0[1];
    arg0[3] = n + 1;
    arg0[1] = t + 1;
    if (arg0[3] >= 0x40) {
        SeasonShopCart_AddBlock(arg0);
    }
    return 1;
}

void *SeasonShopCart_GetAt(void *arg0, void *arg1) {
    u32 n = (u32)arg1 >> 6;
    u32 off = (u32)arg1 & 0x3F;
    char *node = (char *)arg0 + OFFSET_OF(SeasonShopCart, obj10);
    u32 i;
    for (i = 0; i < n; i++) {
        node = (char *)((ListBlock *)node)->next;
    }
    return (void *)(node + off * 4 + OFFSET_OF(ListBlock, items));
}

int SeasonShopCart_ReadCount(int* arg0) { return arg0[1]; }

int SeasonShopCart_FreeBlocks(void *a) {
    u8 *arg0 = a;
    struct VDel08 *p;
    *(s32 *)(((u8 *)((SeasonShopCart *)arg0)->unk18) + 4) = 0;
    *(s32 *)((u8 *)&((SeasonShopCart *)arg0)->unk18) = 0;
    p = ((SeasonShopCart *)arg0)->unk14;
    if (p != 0) {
        p->vf08(1);
    }
    ((SeasonShopCart *)arg0)->unk18 = ((SeasonShopCart *)arg0)->obj10;
    *(void **)((u8 *)&((SeasonShopCart *)arg0)->unk14) = ((SeasonShopCart *)arg0)->obj10;
    ((SeasonShopCart *)arg0)->unk4 = 0;
    ((SeasonShopCart *)arg0)->unk8 = 1;
    ((SeasonShopCart *)arg0)->unkC = 0;
    return 1;
}

int SeasonShopCart_AddBlock(void *arg0) {
    void *node = Memory_NewInHeap(0x10c, 1);
    if (node != 0) {
        node = ((void *(*)(void *))SeasonShopCart_InitBlock)(node);
    }
    if (node == 0) {
        return 0;
    }
    (*(void **)&((ListBlock *)node)->prev) = ((SeasonShopCart *)arg0)->unk18;
    (*(void **)&((ListBlock *)node)->next) = ((SeasonShopCart *)arg0)->obj10;
    *(void **)((char *)((SeasonShopCart *)arg0)->unk18 + 4) = node;
    ((SeasonShopCart *)arg0)->unk18 = node;
    ((SeasonShopCart *)arg0)->unk8 += 1;
    ((SeasonShopCart *)arg0)->unkC = 0;
    return 1;
}

void SeasonShopRowHolder_Init(int* arg0, int arg1) { *arg0 = arg1; }

#pragma cplusplus on
extern "C" void *SeasonShopRowHolder_Destroy(void *arg0, s32 arg1) {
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

int SeasonShopRowHolder_Access(int *arg0) {
    return SeasonShopRowHolder_Get(arg0);
}

int SeasonShopRowHolder_Get(int* arg0) { return *arg0; }

#pragma cplusplus on
extern "C" void SeasonShopRowHolder_Set(VObjDel44E4D4 **arg0, VObjDel44E4D4 *arg1) {
    VObjDel44E4D4 *p = *arg0;
    if (p != 0 && p != arg1) {
        delete p;
    }
    *arg0 = arg1;
}
#pragma cplusplus reset

extern void *lbl_1_data_162988[];
void SeasonShopCart_InitBlock(void *arg0) {
    ((SeasonShopCart *)arg0)->unk0 = ((u32 *)lbl_1_data_162988);
    ((SeasonShopCart *)arg0)->unk8 = (s32)arg0;
    ((SeasonShopCart *)arg0)->unk4 = (s32)arg0;
}

#pragma cplusplus on
extern "C" void *SeasonShopCart_DestroyBlock(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        VDel08D *p;
        ((SeasonShopCart *)arg0)->unk0 = ((u32 *)lbl_1_data_162988);
        p = *(VDel08D **)((u8 *)&((SeasonShopCart *)arg0)->unk4);
        if (p != 0) {
            delete p;
            *(VDel08D **)((u8 *)&((SeasonShopCart *)arg0)->unk4) = 0;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

extern void *lbl_1_data_1629E0[];
void** SeasonSkipTarget_Create(void** arg0) {
    SkipTarget_Init(arg0);
    arg0[0] = &((u8 *)lbl_1_data_1629E0)[0];
    return arg0;
}

void* SeasonSkipTarget_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { SkipTarget_Destroy((s32)arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

s32 fn_1_6C7130(void) { return 0; }

extern void *lbl_1_data_1629F0[];
void** SeasonDayGames_Create(void** arg0) {
    DayGames_Create(arg0);
    arg0[0] = &((u8 *)lbl_1_data_1629F0)[0];
    return arg0;
}

extern void DayGames_Destroy(void*, int);
void* SeasonDayGames_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { DayGames_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

#pragma cplusplus on
extern "C" void *SeasonDayGames_New(void *arg0, void *arg1) {
    void *obj = Memory_New(0x50);
    if (obj != 0) {
        obj = ((void *(*)(void *))SeasonDayGames_Create)(obj);
    }
    if (obj != 0) {
        Task_Start(obj, arg0, -1);
        ((VCls1C *)obj)->vf1C(arg1);
    }
    return obj;
}

extern "C" void DayGames_Build(void *);
extern "C" void fn_1_62FAB8(void *);
extern "C" void SeasonDayGames_Build(void *arg0) { DayGames_Build(arg0); }

extern "C" s32 SeasonDayGames_GetMoney(void *arg0) { return Finance_GetMoney(arg0); }

extern "C" void SeasonDayGames_CreateSimulator(void *arg0) { Postseason_CreateSimulator(arg0); }

#pragma cplusplus reset

Unk8003E330* fn_1_6C7264(register Unk8003E330* arg0) {
    fn_1_62FA00(arg0);
    arg0->unk0 = ((u8 *)lbl_1_data_162A20);
    return arg0;
}

extern void fn_1_62FA60(void*, int);
void* fn_1_6C72A0(void* arg0, int arg1) {
 if (arg0 != 0) { fn_1_62FA60(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

void *fn_1_6C72F8(void *arg0) {
    void *p = Memory_New(0x48);
    if (p != 0) p = ((void *(*)(void *))fn_1_6C7264)(p);
    if (p != 0) {
        Task_Start(p, arg0, -1);
        fn_1_62FAB8(p);
    }
    return p;
}

extern s32 Player_IsUsed(void *);
void SeasonStatsKeeper_AddCareerBatting(void *, u16, s32);
void SeasonStatsKeeper_AddCareerPitching(s32, void *, void *, s32);
void SeasonStatsKeeper_StoreRegular(void *arg0, u8 *arg1, s32 arg2) {
    u8 *p = arg1;
    u32 i;
    for (i = 0; i < 40; i++) {
        if (Player_IsUsed(*(void **)(p + 0x104))) {
            SeasonStatsKeeper_AddCareerBatting(arg0, *(u16 *)(p + 0xF8), *(s32 *)(p + 0x10C));
            SeasonStatsKeeper_AddCareerPitching((s32)arg0, (void *)(u32)*(u16 *)(p + 0xF8), (void *)*(s32 *)(p + 0x110), arg2);
        }
        p += 0x2C;
    }
}
typedef struct {
    u8 p0[6];
    u8 x6, x7, x8, x9, xa, xb, xc, xd, xe, xf, x10, x11;
    u8 p1[4];
    u8 x16;
    u8 p2[0x2f - 0x17];
    u8 x2f;
    u8 p3[3];
    u8 b0 : 1;
    u8 b1 : 1;
    u8 b2 : 1;
    u8 b3 : 2;
    u8 b5 : 1;
    u8 b6 : 2;
    u8 x34;
} D6C73F8;

#pragma opt_propagation off
void SeasonStatsKeeper_AddCareerBatting(void * unused, u16 o__, s32 p__) {
    void Player_AddCareerAtBats(void *arg0, int arg1);
    void Player_AddCareerLeadOffHomeRuns(void *arg0, int arg1);
    void Player_AddCareerPinchHomeRuns(void *arg0, int arg1);
    void Player_AddCareerGrandSlams(void *arg0, int arg1);
    void Player_AddCareerWinningHomeRuns(void *arg0, int arg1);
    void Player_AddCareerHitByPitch(void *arg0, int arg1);
    void Player_AddCareerSacrificeBunts(void *arg0, int arg1);
    void Player_AddCareerSacrificeFlies(void *arg0, int arg1);
    void Player_AddCareerSteals(void *arg0, int arg1);
    void Player_AddCareerBatterStrikeouts(void *arg0, int arg1);
    void Player_AddCareerWalks(void *arg0, int arg1);
    void Player_AddCareerRunsBattedIn(void *arg0, int arg1);
    void Player_AddCareerTriples(void *arg0, int arg1);
    void Player_AddCareerRuns(void *arg0, int arg1);
    void Player_SetCareerGameStreak(void *arg0, int arg1);
    void Player_AddCareerGameStreak(void *arg0, int arg1);
    void Player_AddCareerGames(void *arg0, int arg1);
    void * o_ = (void *)o__;
    D6C73F8 * p_ = (D6C73F8 *)p__;
    D6C73F8 *p = p_;
    void *o = o_;
    s32 r;
    s32 y;
    u8 v;

    r = ModeMatch_HasWinner(ModeMatch_Get());
    fn_1_268A50(ModeMatch_Get());
    y = ModeMatch_GetPlayerFlags(ModeMatch_Get(), o);
    if (r != 0) {
        if (y & 1) {
            Player_AddCareerGames(o, 1);
        }
        if ((u16)y & 0x51) {
            Player_AddCareerGameStreak(o, 1);
        } else {
            Player_SetCareerGameStreak(o, 0);
        }
    }
    Player_AddCareerRuns(o, p->xc);
    Player_AddCareerHits(o, p->x7);
    Player_AddCareerDoubles(o, p->x8);
    Player_AddCareerTriples(o, p->x9);
    Player_AddCareerHomeRuns(o, p->xa);
    Player_AddCareerRunsBattedIn(o, p->xb);
    Player_AddCareerWalks(o, p->xf);
    Player_AddCareerBatterStrikeouts(o, p->x11);
    Player_AddCareerSteals(o, p->x16);
    Player_AddCareerSacrificeFlies(o, p->xe);
    Player_AddCareerSacrificeBunts(o, p->xd);
    Player_AddCareerHitByPitch(o, p->x10);
    Player_AddCareerWinningHomeRuns(o, p->b2);
    Player_AddCareerGrandSlams(o, p->x2f);
    Player_AddCareerPinchHomeRuns(o, p->b5);
    Player_AddCareerLeadOffHomeRuns(o, p->b0);
    Player_AddCareerAtBats(o, p->x6 - p->xd - p->xe - p->xf - p->x10);
    v = p->x34;
    if ((v & 1) && (v & 2)) {
        Record_AddCareerFeatBatter(o, 0x13);
    }
    if ((u8)(p->x7 - (p->x8 + p->x9 + p->xa)) != 0 && p->x8 != 0 && p->x9 != 0 && p->xa != 0) {
        Record_AddCareerFeatBatter(o, 0x14);
    }
    if (p->x34 & 8) {
        Record_AddCareerFeatBatter(o, 0x15);
    }
    if (p->x34 & 0x80) {
        Record_AddCareerFeatBatter(o, 0x16);
    }
    if (p->x34 & 0x20) {
        Record_AddCareerFeatBatter(o, 0x18);
    }
    if (p->x34 & 0x10) {
        Record_AddCareerFeatBatter(o, 0x17);
        Record_AddCareerFeatBatter(o, 0x15);
        Record_AddCareerFeatBatter(o, 0x16);
    }
    if (p->x34 & 0x40) {
        Record_AddCareerFeatBatter(o, 0x19);
        Record_AddCareerFeatBatter(o, 0x17);
        Record_AddCareerFeatBatter(o, 0x15);
        Record_AddCareerFeatBatter(o, 0x16);
        Record_AddCareerFeatBatter(o, 0x18);
    }
}
#pragma opt_propagation reset
void Player_AddCareerWins(void *arg0, int arg1) ;
void Player_AddCareerLosses(void *arg0, int arg1) ;
void Player_AddCareerPitchingGames(void *arg0, int arg1) ;
void Player_AddCareerCompleteGames(void *arg0, int arg1) ;
void Player_AddCareerShutouts(void *arg0, int arg1) ;
void Player_AddCareerSaves(void *arg0, int arg1) ;
void Player_AddCareerOuts(void *arg0, int arg1) ;
void Player_AddCareerHitsAllowed(void *arg0, int arg1) ;
void Player_AddCareerRunsAllowed(void *arg0, int arg1) ;
void Player_AddCareerEarnedRuns(void *arg0, int arg1) ;
void Player_AddCareerHomeRunsAllowed(void *arg0, int arg1) ;
void Player_AddCareerHitBatters(s32 arg0, s32 arg1) ;
void Player_AddCareerWalksAllowed(s32 arg0, s32 arg1) ;
void Player_AddCareerStrikeouts(s32 arg0, s32 arg1) ;
#pragma opt_lifetimes off
#pragma use_lmw_stmw on
extern void Record_AddCareerFeatPitcher(void *, s32);
typedef struct {
    u8 b0;
    u8 hi : 4, f8 : 1, f4 : 1, f2 : 1, f1 : 1;
    u8 g80 : 1, grest : 7;
    u8 b3[5];
    u8 v8, v9, vA, vB, vC, vD, vE, vF, v10, v11, v12;
} F6C7F38_e;

#pragma use_lmw_stmw reset

#pragma opt_lifetimes reset

void CareerStats_AddGames(unsigned int *, int);
void Player_AddCareerGames(void *arg0, int arg1) { int p=Player_GetCareerStats(arg0); CareerStats_AddGames((unsigned int *)(p+0x1c),arg1); }

void CareerStats_AddGames(unsigned int *arg0, int arg1) { CareerBatting *p = (void *)arg0; p->games = Math_LimitTop(p->games + arg1, 9999); }

void CareerStats_AddGameStreak(unsigned int *, int);
void Player_AddCareerGameStreak(void *arg0, int arg1) { int p=Player_GetCareerStats(arg0); CareerStats_AddGameStreak((unsigned int *)(p+0x1c),arg1); }

void CareerStats_AddGameStreak(unsigned int *arg0, int arg1) { CareerBatting *p = (CareerBatting *)arg0; p->gameStreak = Math_LimitTop(p->gameStreak + arg1, 9999); }

void CareerStats_SetGameStreak(unsigned int *, int);
void Player_SetCareerGameStreak(void *arg0, int arg1) { int p=Player_GetCareerStats(arg0); CareerStats_SetGameStreak((unsigned int *)(p+0x1c),arg1); }

void CareerStats_SetGameStreak(unsigned int *arg0, int arg1) { CareerBatting *p = (CareerBatting *)arg0; p->gameStreak = Math_LimitTop(arg1, 9999); }

void CareerStats_AddRuns(unsigned int *, int);
void Player_AddCareerRuns(void *arg0, int arg1) { int p=Player_GetCareerStats(arg0); CareerStats_AddRuns((unsigned int *)(p+0x1c),arg1); }

void CareerStats_AddRuns(unsigned int *arg0, int arg1) { CareerBatting *p = (void *)arg0; p->runs = Math_LimitTop(p->runs + arg1, 9999); }

void CareerStats_AddTriples(unsigned int *, int);
void Player_AddCareerTriples(void *arg0, int arg1) { int p=Player_GetCareerStats(arg0); CareerStats_AddTriples((unsigned int *)(p+0x1c),arg1); }

void CareerStats_AddTriples(unsigned int *arg0, int arg1) { CareerBatting *p = (CareerBatting *)arg0; p->triples = Math_LimitTop(p->triples + arg1, 9999); }

void CareerStats_AddRunsBattedIn(unsigned int *, int);
void Player_AddCareerRunsBattedIn(void *arg0, int arg1) { int p=Player_GetCareerStats(arg0); CareerStats_AddRunsBattedIn((unsigned int *)(p+0x1c),arg1); }

void CareerStats_AddRunsBattedIn(unsigned int *arg0, int arg1) { CareerBatting *p = (CareerBatting *)arg0; p->runsBattedIn = Math_LimitTop(p->runsBattedIn + arg1, 9999); }

void CareerStats_AddWalks(unsigned int *, int);
void Player_AddCareerWalks(void *arg0, int arg1) { int p=Player_GetCareerStats(arg0); CareerStats_AddWalks((unsigned int *)(p+0x1c),arg1); }

void CareerStats_AddWalks(unsigned int *arg0, int arg1) { CareerBatting *p = (CareerBatting *)arg0; p->walks = Math_LimitTop(p->walks + arg1, 9999); }

void CareerStats_AddStrikeouts(unsigned int *, int);
void Player_AddCareerBatterStrikeouts(void *arg0, int arg1) { int p=Player_GetCareerStats(arg0); CareerStats_AddStrikeouts((unsigned int *)(p+0x1c),arg1); }

void CareerStats_AddStrikeouts(unsigned int *arg0, int arg1) { CareerBatting *p = (CareerBatting *)arg0; p->strikeouts = Math_LimitTop(p->strikeouts + arg1, 9999); }

void CareerStats_AddSteals(unsigned int *, int);
void Player_AddCareerSteals(void *arg0, int arg1) { int p=Player_GetCareerStats(arg0); CareerStats_AddSteals((unsigned int *)(p+0x1c),arg1); }

void CareerStats_AddSteals(unsigned int *arg0, int arg1) { CareerBatting *p = (CareerBatting *)arg0; p->steals = Math_LimitTop(p->steals + arg1, 9999); }

void CareerStats_AddSacrificeFlies(unsigned int *, int);
void Player_AddCareerSacrificeFlies(void *arg0, int arg1) { int p=Player_GetCareerStats(arg0); CareerStats_AddSacrificeFlies((unsigned int *)(p+0x1c),arg1); }

void CareerStats_AddSacrificeFlies(unsigned int *arg0, int arg1) { CareerBatting *p = (CareerBatting *)arg0; p->sacrificeFlies = Math_LimitTop(p->sacrificeFlies + arg1, 9999); }

void CareerStats_AddSacrificeBunts(unsigned int *, int);
void Player_AddCareerSacrificeBunts(void *arg0, int arg1) { int p=Player_GetCareerStats(arg0); CareerStats_AddSacrificeBunts((unsigned int *)(p+0x1c),arg1); }

void CareerStats_AddSacrificeBunts(unsigned int *arg0, int arg1) { CareerBatting *p = (CareerBatting *)arg0; p->sacrificeBunts = Math_LimitTop(p->sacrificeBunts + arg1, 9999); }

void CareerStats_AddHitByPitch(unsigned int *, int);
void Player_AddCareerHitByPitch(void *arg0, int arg1) { int p=Player_GetCareerStats(arg0); CareerStats_AddHitByPitch((unsigned int *)(p+0x1c),arg1); }

void CareerStats_AddHitByPitch(unsigned int *arg0, int arg1) { CareerBatting *p = (CareerBatting *)arg0; p->hitByPitch = Math_LimitTop(p->hitByPitch + arg1, 9999); }

void CareerStats_AddWinningHomeRuns(unsigned int *, int);
void Player_AddCareerWinningHomeRuns(void *arg0, int arg1) { int p=Player_GetCareerStats(arg0); CareerStats_AddWinningHomeRuns((unsigned int *)(p+0x1c),arg1); }

void CareerStats_AddWinningHomeRuns(unsigned int *arg0, int arg1) { CareerBatting *p = (CareerBatting *)arg0; p->winningHomeRuns = Math_LimitTop(p->winningHomeRuns + arg1, 99); }

void CareerStats_AddGrandSlams(unsigned int *, int);
void Player_AddCareerGrandSlams(void *arg0, int arg1) { int p=Player_GetCareerStats(arg0); CareerStats_AddGrandSlams((unsigned int *)(p+0x1c),arg1); }

void CareerStats_AddGrandSlams(unsigned int *arg0, int arg1) { CareerBatting *p = (CareerBatting *)arg0; p->grandSlams = Math_LimitTop(p->grandSlams + arg1, 99); }

void CareerStats_AddPinchHomeRuns(unsigned int *, int);
void Player_AddCareerPinchHomeRuns(void *arg0, int arg1) { int p=Player_GetCareerStats(arg0); CareerStats_AddPinchHomeRuns((unsigned int *)(p+0x1c),arg1); }

void CareerStats_AddPinchHomeRuns(unsigned int *arg0, int arg1) { CareerBatting *p = (CareerBatting *)arg0; p->pinchHomeRuns = Math_LimitTop(p->pinchHomeRuns + arg1, 99); }

void CareerStats_AddLeadOffHomeRuns(unsigned int *, int);
void Player_AddCareerLeadOffHomeRuns(void *arg0, int arg1) { int p=Player_GetCareerStats(arg0); CareerStats_AddLeadOffHomeRuns((unsigned int *)(p+0x1c),arg1); }

void CareerStats_AddLeadOffHomeRuns(unsigned int *arg0, int arg1) { CareerBatting *p = (CareerBatting *)arg0; p->leadOffHomeRuns = Math_LimitTop(p->leadOffHomeRuns + arg1, 99); }

void CareerStats_AddAtBats(unsigned int *, int);
void Player_AddCareerAtBats(void *arg0, int arg1) { int p=Player_GetCareerStats(arg0); CareerStats_AddAtBats((unsigned int *)(p+0x1c),arg1); }

void CareerStats_AddAtBats(unsigned int *arg0, int arg1) { CareerBatting *p = (CareerBatting *)arg0; p->atBats = Math_LimitTop(p->atBats + arg1, 99999); }

#pragma opt_lifetimes off
void SeasonStatsKeeper_AddCareerPitching(s32 unused, void *self, void *f_, s32 k) {
    F6C7F38_e *f = (F6C7F38_e *)f_;
    s32 a;
    s32 b;
    u32 c;
    a = ModeMatch_HasWinner(ModeMatch_Get());
    b = fn_1_268A50(ModeMatch_Get());
    c = ModeMatch_GetPlayerFlags(ModeMatch_Get(), self);
    if (a) {
        if (f->f8) Player_AddCareerWins(self, 1);
        if (f->f4) Player_AddCareerLosses(self, 1);
        if (c & 0x10) Player_AddCareerPitchingGames(self, 1);
    }
    if (b && a) {
        if (f->f2) Player_AddCareerCompleteGames(self, 1);
        if (f->f1) Player_AddCareerShutouts(self, 1);
    }
    if (a && f->g80) Player_AddCareerSaves(self, 1);
    Player_AddCareerOuts(self, f->v8);
    Player_AddCareerHitsAllowed(self, f->vC);
    Player_AddCareerRunsAllowed(self, f->vB);
    Player_AddCareerEarnedRuns(self, f->vA);
    Player_AddCareerHomeRunsAllowed(self, f->vF);
    Player_AddCareerHitBatters((s32)self, f->v12);
    Player_AddCareerWalksAllowed((s32)self, f->v11);
    Player_AddCareerStrikeouts((s32)self, f->v10);
    if (f->f8 && f->f2 && !f->vB && !f->vC) {
        if (!k) {
            Record_AddCareerFeatPitcher(self, 15);
            Record_AddCareerFeatPitcher(self, 16);
        } else {
            Record_AddCareerFeatPitcher(self, 16);
        }
    }
}
#pragma opt_lifetimes reset

extern void CareerPitching_AddWins(void*, int);
extern void CareerPitching_AddLosses(void*, int);

void Player_AddCareerWins(void *arg0, int arg1) { CareerPitching_AddWins((void*)Player_GetCareerStats(arg0), arg1); }

void CareerPitching_AddWins(void *arg0, int arg1) { CareerPitching *p = arg0; p->wins = Math_LimitTop(p->wins + arg1, 9999); }

void Player_AddCareerLosses(void *arg0, int arg1) { CareerPitching_AddLosses((void*)Player_GetCareerStats(arg0), arg1); }

void CareerPitching_AddLosses(void *arg0, int arg1) { CareerPitching *p = arg0; p->losses = Math_LimitTop(p->losses + arg1, 9999); }

void Player_AddCareerPitchingGames(void *arg0, int arg1) { CareerPitching_AddGames((unsigned int *)Player_GetCareerStats(arg0), arg1); }

void CareerPitching_AddGames(unsigned int *arg0, int arg1) { CareerPitching *p = (CareerPitching *)arg0; p->games = Math_LimitTop(p->games + arg1, 9999); }

void CareerPitching_AddCompleteGames(unsigned int *, int);
void Player_AddCareerCompleteGames(void *arg0, int arg1) { CareerPitching_AddCompleteGames((unsigned int *)Player_GetCareerStats(arg0), arg1); }

void CareerPitching_AddCompleteGames(unsigned int *arg0, int arg1) { CareerPitching *p = (CareerPitching *)arg0; p->completeGames = Math_LimitTop(p->completeGames + arg1, 9999); }

extern void CareerPitching_AddShutouts(void*, int);
extern void CareerPitching_AddHits(void*, int);
void CareerPitching_AddSaves(unsigned int *, int);
extern void CareerPitching_AddOuts(void*, s32);
void Player_AddCareerShutouts(void *arg0, int arg1) { CareerPitching_AddShutouts((void*)Player_GetCareerStats(arg0), arg1); }

void CareerPitching_AddShutouts(void *arg0, int arg1) { CareerPitching *p = (CareerPitching *)arg0; p->shutouts = Math_LimitTop(p->shutouts + arg1, 9999); }

void Player_AddCareerSaves(void *arg0, int arg1) { CareerPitching_AddSaves((unsigned int*)Player_GetCareerStats(arg0), arg1); }

void CareerPitching_AddSaves(unsigned int *, int);
void CareerPitching_AddSaves(unsigned int *arg0, int arg1) { CareerPitching *p = (CareerPitching *)arg0; p->saves = Math_LimitTop(p->saves + arg1, 9999); }

void Player_AddCareerOuts(void *arg0, int arg1) { CareerPitching_AddOuts((void*)Player_GetCareerStats(arg0), arg1); }

extern void CareerPitching_AddOuts(void*, s32);
void CareerPitching_AddOuts(void *arg0, s32 arg1) { CareerPitching *p = (CareerPitching *)arg0; p->outs = Math_LimitTop(p->outs + arg1, 29997); }

void Player_AddCareerHitsAllowed(void *arg0, int arg1) { CareerPitching_AddHits((void*)Player_GetCareerStats(arg0), arg1); }

void CareerPitching_AddRuns(unsigned int *, int);
void CareerPitching_AddEarnedRuns();
void CareerPitching_AddHomeRuns();
void CareerPitching_AddWalks();
void CareerPitching_AddStrikeouts();
void CareerPitching_AddHits(void *arg0, int arg1) { CareerPitching *p = (CareerPitching *)arg0; p->hits = Math_LimitTop(p->hits + arg1, 9999); }

void Player_AddCareerRunsAllowed(void *arg0, int arg1) { CareerPitching_AddRuns((unsigned int *)Player_GetCareerStats(arg0), arg1); }

void CareerPitching_AddRuns(unsigned int *arg0, int arg1) { CareerPitching *p = (CareerPitching *)arg0; p->runs = Math_LimitTop(p->runs + arg1, 9999); }

void Player_AddCareerEarnedRuns(void *arg0, int arg1) { CareerPitching_AddEarnedRuns((void *)Player_GetCareerStats(arg0), arg1); }

void CareerPitching_AddEarnedRuns(unsigned int *arg0, int arg1) { CareerPitching *p = (CareerPitching *)arg0; p->earnedRuns = Math_LimitTop(p->earnedRuns + arg1, 9999); }

void Player_AddCareerHomeRunsAllowed(void *arg0, int arg1) { CareerPitching_AddHomeRuns((void *)Player_GetCareerStats(arg0), arg1); }

void CareerPitching_AddHomeRuns(unsigned int *arg0, int arg1) { CareerPitching *p = (CareerPitching *)arg0; p->homeRuns = Math_LimitTop(p->homeRuns + arg1, 9999); }

void CareerPitching_AddHitBatters(unsigned int *arg0, int arg1);

void Player_AddCareerHitBatters(s32 arg0, s32 arg1) {
    CareerPitching_AddHitBatters((void *)Player_GetCareerStats(), arg1);
}

void CareerPitching_AddHitBatters(unsigned int *arg0, int arg1) { CareerPitching *p = (CareerPitching *)arg0; p->hitBatters = Math_LimitTop(p->hitBatters + arg1, 9999); }

void Player_AddCareerWalksAllowed(s32 arg0, s32 arg1) {
    CareerPitching_AddWalks(Player_GetCareerStats(), arg1);
}

void CareerPitching_AddWalks(unsigned int *arg0, int arg1) { CareerPitching *p = (CareerPitching *)arg0; p->walks = Math_LimitTop(p->walks + arg1, 9999); }

void Player_AddCareerStrikeouts(s32 arg0, s32 arg1) {
    CareerPitching_AddStrikeouts(Player_GetCareerStats(), arg1);
}

void CareerPitching_AddStrikeouts(unsigned int *arg0, int arg1) { CareerPitching *p = (CareerPitching *)arg0; p->strikeouts = Math_LimitTop(p->strikeouts + arg1, 9999); }

extern u32 lbl_1_bss_23068;
extern void *lbl_1_data_162A70[];
void *FieldViews_Create(void *arg0);
void *FieldViewMap_Create(void *arg0);
void *AmbientLightMap_Create(void *arg0);
void *DirectionalLightMap_Create(void *arg0);
void *FieldCameraList_Create(void *arg0);
void FieldViewMap_Clear(void *arg0);
void* SeasonStatsKeeper_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { fn_1_49307C(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

#pragma dont_inline on
void *FieldViews_Open(void) {
    void *p = (void *)lbl_1_bss_23068;
    if (p != 0) {
        return p;
    }
    p = Memory_New(0x158);
    if (p != 0) {
        p = FieldViews_Create(p);
    }
    lbl_1_bss_23068 = (u32)p;
    return p;
}

#pragma cplusplus on
extern "C" void FieldViews_Close(void *arg0) {
    VDel5557D4 *p = (VDel5557D4 *)lbl_1_bss_23068;
    if (p != 0) {
        if (p != 0) {
            p->vf08(1);
        }
        lbl_1_bss_23068 = 0;
    }
}
#pragma cplusplus reset

#pragma dont_inline reset

void *FieldViews_Create(void *arg0) {
    s32 self = (s32)arg0;
    ((FieldViews *)arg0)->vtable = ((u8 *)lbl_1_data_162A70);
    *(s32 *)((s32)&((FieldViews *)self)->unk4) = 0;
    FieldViewMap_Create((void *)((s32)((FieldViews *)self)->obj8));
    AmbientLightMap_Create((void *)((s32)((FieldViews *)self)->obj18));
    DirectionalLightMap_Create((void *)((s32)((FieldViews *)self)->obj28));
    FieldCameraList_Create((void *)((s32)((FieldViews *)self)->obj38));
    FieldViewMap_Clear((void *)((u8 *)&((FieldViews *)self)->vtable + OFFSET_OF(FieldViews, obj8)));
    return arg0;
}

void *FieldCameraList_Init(void *);
typedef struct FieldCameraList {
    /* 0000 */ void *unk0;
    /* 0004 */ s32 unk4;
    /* 0008 */ s32 unk8;
    /* 000C */ s32 unkC;
    /* 0010 */ u8 obj10[0x4];
    /* 0014 */ void *unk14;
    /* 0018 */ void *unk18;
    /* 001C */ u8 pad1C[0x100];
    /* 011C */ u32 unk11C;
} FieldCameraList;
extern void *lbl_1_data_162A7C[];
void *FieldCameraList_Create(void *arg0) {
    ((FieldCameraList *)arg0)->unk11C = (u32)((u8 *)lbl_1_data_162A7C);
    FieldCameraList_Init(arg0);
    return arg0;
}

void FieldCameraList_Begin(void *arg0, u32 arg1);
void *FieldCameraListIter_Get();
void FieldCameraListIter_Next(s32 *arg0);
void FieldCameraList_End(void *arg0, void *arg1);
int FieldCameraListIter_NotEqual();
void FieldViewMap_Begin(int *arg0, void *arg1);
int FieldViewMapIter_Get(int *arg0);
int *FieldViewMapIter_Next(int *arg0);
int FieldViewMapIter_NotEqual(void *arg0, void *arg1);
void AmbientLightMap_Begin(int *arg0, void *arg1);
int AmbientLightMapIter_Get(int *arg0);
int *AmbientLightMapIter_Next(int *arg0);
int AmbientLightMapIter_NotEqual();
void DirectionalLightMap_Begin(int *arg0, void *arg1);
int DirectionalLightMapIter_Get(int *arg0);
int *DirectionalLightMapIter_Next(int *arg0);
int DirectionalLightMapIter_NotEqual();
void DirectionalLightMap_Clear(void *);
void AmbientLightMap_Clear(void *);
int FieldCameraList_Clear(void *arg0);
void FieldViews_DestroyRoot(void *arg0);
void *DirectionalLightMap_Destroy(void *arg0, int arg1);
void *AmbientLightMap_Destroy(void *arg0, int arg1);
void *FieldViewMap_Destroy(void *arg0, int arg1);
#pragma dont_inline on
void *FieldCameraList_DestroyBase(void *, int);
void *FieldCameraList_Destroy(register void *arg0, register int arg1) {
    if (arg0 != 0) {
        FieldCameraList_DestroyBase(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus on
extern "C" void *FieldViews_Destroy(u8 *arg0, int arg1) {
    s32 it1[2];
    s32 end1[2];
    int it2;
    int it3;
    int it4;
    int end2;
    int end3;
    int end4;

    if (arg0 != 0) {
        ((FieldViews *)arg0)->vtable = ((u8 *)lbl_1_data_162A70);
        for (FieldCameraList_Begin(it1, (u32)(((FieldViews *)arg0)->obj38)); FieldCameraList_End(end1, arg0 + OFFSET_OF(FieldViews, obj38)), FieldCameraListIter_NotEqual(it1, end1); FieldCameraListIter_Next(it1)) {
            if (*(VDel08D **)FieldCameraListIter_Get(it1) != 0) {
                delete *(VDel08D **)FieldCameraListIter_Get(it1);
                *(VDel08D **)FieldCameraListIter_Get(it1) = 0;
            }
        }
        for (FieldViewMap_Begin(&it2, ((FieldViews *)arg0)->obj8); FieldViewMap_End(&end2, arg0 + OFFSET_OF(FieldViews, obj8)), FieldViewMapIter_NotEqual(&it2, &end2); FieldViewMapIter_Next(&it2)) {
            if (((VDel08D **)FieldViewMapIter_Get(&it2))[1] != 0) {
                delete ((VDel08D **)FieldViewMapIter_Get(&it2))[1];
                ((VDel08D **)FieldViewMapIter_Get(&it2))[1] = 0;
            }
        }
        for (AmbientLightMap_Begin(&it3, ((FieldViews *)arg0)->obj18); AmbientLightMap_End(&end3, arg0 + OFFSET_OF(FieldViews, obj18)), AmbientLightMapIter_NotEqual(&it3, &end3); AmbientLightMapIter_Next(&it3)) {
            if (((VDel08D **)AmbientLightMapIter_Get(&it3))[1] != 0) {
                delete ((VDel08D **)AmbientLightMapIter_Get(&it3))[1];
                ((VDel08D **)AmbientLightMapIter_Get(&it3))[1] = 0;
            }
        }
        for (DirectionalLightMap_Begin(&it4, ((FieldViews *)arg0)->obj28); DirectionalLightMap_End(&end4, arg0 + OFFSET_OF(FieldViews, obj28)), DirectionalLightMapIter_NotEqual(&it4, &end4); DirectionalLightMapIter_Next(&it4)) {
            if (((VDel08D **)DirectionalLightMapIter_Get(&it4))[1] != 0) {
                delete ((VDel08D **)DirectionalLightMapIter_Get(&it4))[1];
                ((VDel08D **)DirectionalLightMapIter_Get(&it4))[1] = 0;
            }
        }
        FieldViewMap_Clear((u8 *)&((FieldViews *)arg0)->vtable + OFFSET_OF(FieldViews, obj8));
        AmbientLightMap_Clear((u8 *)&((FieldViews *)arg0)->vtable + OFFSET_OF(FieldViews, obj18));
        DirectionalLightMap_Clear((u8 *)&((FieldViews *)arg0)->vtable + OFFSET_OF(FieldViews, obj28));
        FieldCameraList_Clear((u8 *)&((FieldViews *)arg0)->vtable + OFFSET_OF(FieldViews, obj38));
        FieldViews_DestroyRoot(arg0);
        FieldCameraList_Destroy(arg0 + OFFSET_OF(FieldViews, obj38), -1);
        DirectionalLightMap_Destroy(arg0 + OFFSET_OF(FieldViews, obj28), -1);
        AmbientLightMap_Destroy(arg0 + OFFSET_OF(FieldViews, obj18), -1);
        FieldViewMap_Destroy(arg0 + OFFSET_OF(FieldViews, obj8), -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus reset
#pragma dont_inline reset

int DirectionalLightMapIter_NotEqual(void *arg0, void *arg1) {
    return !DirectionalLightMapIter_Equal(arg0, arg1);
}

int DirectionalLightMapIter_Equal(void *arg0, void *arg1) {
    return *(s32 *)arg0 == *(s32 *)arg1;
}

int AmbientLightMapIter_NotEqual(void *arg0, void *arg1) {
    return !AmbientLightMapIter_Equal(arg0, arg1);
}

int AmbientLightMapIter_Equal(void *arg0, void *arg1) {
    return *(s32 *)arg0 == *(s32 *)arg1;
}

int FieldViewMapIter_NotEqual(void *arg0, void *arg1) {
    return !FieldViewMapIter_Equal(arg0, arg1);
}

int FieldViewMapIter_Equal(void *arg0, void *arg1) {
    return *(s32 *)arg0 == *(s32 *)arg1;
}

int FieldCameraListIter_NotEqual(void *arg0, void *arg1) {
    return !FieldCameraListIter_Equal(arg0, arg1);
}

typedef struct FieldCameraListIter {
    /* 0000 */ s32 unk0;
    /* 0004 */ u32 unk4;
} FieldCameraListIter;
int FieldCameraListIter_Equal(void *arg0, void *arg1) {
    u32 first = ((FieldCameraListIter *)arg0)->unk4;
    int result = 0;
    if (first == *(u32 *)((u8 *)arg1 + 4) &&
        *(u32 *)arg0 == *(u32 *)arg1) {
        result = 1;
    }
    return result;
}

void FieldCameraList_Begin(void *arg0, u32 arg1) {
    FieldCameraListIter_Init(arg0, 0, arg1);
}

#pragma dont_inline on
void FieldCameraListIter_Init(void *arg0, s32 arg1, s32 arg2) {
    ((FieldCameraListIter *)arg0)->unk0 = arg1;
    *(s32 *)&((FieldCameraListIter *)arg0)->unk4 = arg2;
}
#pragma dont_inline reset

extern void *FieldCameraList_GetAt(void *, void *);
void *FieldCameraListIter_Get();
void *FieldCameraListIter_Get(void *arg0) {
    register void *base = arg0;
    register void *field = ((void *)((FieldCameraListIter *)arg0)->unk4);
    register void *value = ((void *)((FieldCameraListIter *)base)->unk0);
    return FieldCameraList_GetAt(field, value);
}

void FieldCameraListIter_Next(s32 *arg0) {
    *arg0 += 1;
}

void FieldCameraList_End(void *arg0, void *arg1) {
    FieldCameraListIter_Init(arg0, FieldCameraList_GetCount(arg1), (s32)arg1);
}

int FieldCameraList_ReadCount(int *);
int FieldCameraList_GetCount(void *);
int FieldCameraList_GetCount(void *arg0) {
    return FieldCameraList_ReadCount(arg0);
}

int FieldViewMapIter_Get(int* arg0) { return *arg0; }

int FieldViewTree_GetNext(int);
int *FieldViewMapIter_Next(int *arg0) {
    if (*arg0 != 0) {
        *arg0 = FieldViewTree_GetNext(*arg0);
    }
    return arg0;
}

int AmbientLightMapIter_Get(int* arg0) { return *arg0; }

int AmbientLightTree_GetNext(int);
int *AmbientLightMapIter_Next(int *arg0) {
    if (*arg0 != 0) {
        *arg0 = AmbientLightTree_GetNext(*arg0);
    }
    return arg0;
}

int DirectionalLightMapIter_Get(int* arg0) { return *arg0; }

int DirectionalLightTree_GetNext(int);
int *DirectionalLightMapIter_Next(int *arg0) {
    if (*arg0 != 0) {
        *arg0 = DirectionalLightTree_GetNext(*arg0);
    }
    return arg0;
}

int FieldCameraList_Clear(void *arg0) {
    return FieldCameraList_FreeBlocks(arg0);
}

void *FieldViews_Get(void) {
    if (lbl_1_bss_23068 == 0) {
        FieldViews_Open();
    }
    return (void *)lbl_1_bss_23068;
}

void FieldViews_CreateRoot(void *arg0, s32 arg1) {
    if (((FieldViews *)arg0)->unk4 == 0) {
        void *obj = Memory_New(0x40);
        if (obj != 0) {
            obj = Node_Init(obj);
        }
        ((FieldViews *)arg0)->unk4 = obj;
        Screen_AttachNode(obj, (void *)arg1);
    }
}

#pragma cplusplus on
extern "C" void FieldViews_DestroyRoot(void *arg0) {
    VDel08D *p = ((VDel08D *)((FieldViews *)arg0)->unk4);
    if (p != 0) {
        delete p;
        *(VDel08D **)((u8 *)&((FieldViews *)arg0)->unk4) = 0;
    }
}

#pragma cplusplus on
extern "C" int FieldViews_StoreView(s32, s32, s32);
extern "C" void *FieldViews_AddView(void *arg0, s32 arg1) {
    s32 v = *(s32 *)((u8 *)&((FieldViews *)arg0)->unk4);
    if (v == 0) {
        return 0;
    }
    VDel08D *p = ((VDel08D *(*)(s32, s32))FieldViews_NewScene)(v, 0);
    if (FieldViews_StoreView((s32)arg0, arg1, (s32)p) != 0) {
        return p;
    }
    if (p != 0) {
        delete p;
    }
    return 0;
}
#pragma cplusplus reset

#pragma cplusplus reset

void FieldViewMap_Find(int *arg0, void *arg1, void *arg2);
void FieldViewMap_Begin(int *arg0, void *arg1);

#pragma dont_inline on
u8 *FieldViews_GetView(u32 arg0, s32 arg1) {
    int it;
    int end;
    s32 key;
    key = arg1;
    FieldViewMap_Find(&it, (void *)((s32)((FieldViews *)arg0)->obj8), &key);
    FieldViewMap_End(&end, (void *)((u8 *)&((FieldViews *)arg0)->vtable + OFFSET_OF(FieldViews, obj8)));
    if (FieldViewMapIter_Equal(&it, &end)) {
        return 0;
    }
    return (u8 *)((int *)FieldViewMapIter_Get(&it))[1];
}

#pragma use_lmw_stmw on
void FieldViews_CopyCamera(u32 arg0, s32 arg1, s32 arg2) {
    int it;
    int end;
    void *dst;
    s32 i;
    dst = Scene_GetCamera(FieldViews_GetView(arg0, arg1), 0);
    i = 0;
    for (FieldViewMap_Begin(&it, (void *)((s32)((FieldViews *)arg0)->obj8));
         FieldViewMap_End(&end, (void *)(arg0 + OFFSET_OF(FieldViews, obj8))), FieldViewMapIter_NotEqual(&it, &end);
         FieldViewMapIter_Next(&it), i++) {
        if ((1 << i) & arg2) {
            Camera_Copy(Scene_GetCamera((void *)((int *)FieldViewMapIter_Get(&it))[1], 0), dst);
        }
    }
}
#pragma use_lmw_stmw reset
void *FieldViews_NewScene(s32 arg0) {
    void *p;
    if (arg0 != 0) {
        void *q = Memory_New(0x100);
        if (q != 0) {
            q = Scene_Init(q);
        }
        p = q;
        Screen_AttachNode(p, (void *)arg0);
    } else {
        p = Memory_New(0x100);
        if (p != 0) {
            p = Scene_Init(p);
        }
        Screen_AttachNode(p, (void *)Engine_GetRootNode());
    }
    return p;
}
#pragma dont_inline reset

#pragma dont_inline on
void *FieldViews_GetAmbientLight(void *arg0, u8 arg1) {
    int it;
    int end;
    u8 key;
    key = arg1;
    AmbientLightMap_Find(&it, ((FieldViews *)arg0)->obj18, &key);
    AmbientLightMap_End(&end, (void *)((u8 *)&((FieldViews *)arg0)->vtable + OFFSET_OF(FieldViews, obj18)));
    if (!AmbientLightMapIter_Equal(&it, &end)) {
        return (void *)((int *)AmbientLightMapIter_Get(&it))[1];
    }
    return 0;
}
#pragma dont_inline reset

void *FieldViews_AddAmbientLight(void *arg0, s32 arg1, u8 arg2, void *arg3) {
    u8 key;
    void *node;
    s32 tmp;
    u8 *p;
    key = arg2;
    node = 0;
    p = FieldViews_GetView((u32)arg0, arg1);
    if (p == 0) {
        return node;
    }
    node = FieldViews_GetAmbientLight(arg0, key);
    if (node == 0) {
        void *obj = Memory_New(0x40);
        if (obj != 0) {
            node = AmbientLight_Init(obj);
        } else {
            node = obj;
        }
        Screen_AttachNode(node, (void *)p);
        Node_SetColor(node, arg3);
        AmbientLightMap_Insert(&tmp, ((FieldViews *)arg0)->obj18, &key, &node);
    }
    return node;
}

#pragma dont_inline on
void *FieldViews_GetDirectionalLight(Obj6C936C *arg0, s32 arg1) {
    s32 it;
    s32 end;
    u8 key;
    key = arg1;
    DirectionalLightMap_Find((int *)&it, arg0->m28, &key);
    DirectionalLightMap_End((int *)&end, arg0->m28);
    if (DirectionalLightMapIter_Equal(&it, &end)) {
        return 0;
    }
    return (void *)((int *)DirectionalLightMapIter_Get((int *)&it))[1];
}

void *FieldViews_AddDirectionalLight(void *arg0, s32 arg1, u8 arg2, void *arg3, void *arg4) {
    u8 key;
    void *node;
    s32 tmp;
    u8 *p;
    key = arg2;
    node = 0;
    p = FieldViews_GetView((u32)arg0, arg1);
    if (p == 0) {
        return node;
    }
    node = FieldViews_GetDirectionalLight((Obj6C936C *)arg0, key);
    if (node == 0) {
        void *obj = Memory_New(0x60);
        if (obj != 0) {
            node = DirectionalLight_Init(obj);
        } else {
            node = obj;
        }
        Screen_AttachNode(node, (void *)p);
        Node_SetColor(node, arg4);
        Math_CopyVec4_F118((char *)node + 0x40, arg3);
        Vec_NormalizeSelf((char *)node + 0x40);
        DirectionalLightMap_Insert(&tmp, ((FieldViews *)arg0)->obj28, &key, &node);
    }
    return node;
}

#pragma dont_inline reset
void *FieldViews_AddCamera(u32 arg0, s32 arg1, void *arg2, void *arg3) {
    u8 *p = FieldViews_GetView(arg0, arg1);
    if (p != 0) {
        return FieldViews_NewCamera(p, arg2, arg3);
    }
    return 0;
}

u32 FieldViews_AddFlatCamera(u32 arg0, s32 arg1) {
    u8 *p = FieldViews_GetView(arg0, arg1);
    if (p != NULL) {
        return FieldViews_NewFlatCamera(p);
    }
    return 0;
}

extern void *Math_SetVec4(f32 *, f32, f32, f32);
void FieldCameraList_Add(void *, void *);
#pragma dont_inline on
extern void ScrollListBase_ClearCustomSteps(void *);
extern void ScrollListBase_Init(u8 *, void *, s32);
extern void ScrollListBase_InitClip(u8 *, s32);
extern u8 ScrollListBase_IsActive(void *);
extern void ScrollListBase_SetPosition(void *, void *);
extern void ScrollListBase_SetVisible(void *, void *);
extern s32 ScrollList_IsCursorActive(const void *);
extern s32 ScrollList_IsFocusedObject(void *, void *);
extern s32 ScrollList_IsSliding(void *);
extern void ScrollList_Relayout(void *);
extern void ScrollList_SetCursorActive(void *, s32, s32);
extern void ScrollList_SetPageCurrent(void *, u8 *);
extern void ScrollList_SetPageTotal(s32, s32);
extern void TabbedScrollList_EnterHeader(void *);
extern s32 TabbedScrollList_IsBusy(void *);
extern void TabbedScrollList_SetEnabled(void *, s32);
extern void TabbedScrollList_ShowHeaderCursor(u8 *);
extern void fn_1_5449E4(void *);
extern void DayGames_Update(void *);
extern void fn_1_62FABC(void *);
extern void *FieldCameraList_DestroyBlock(void *, s32);
#pragma force_active on
const u32 lbl_1_rodata_44758[16] = {
    0x40005044, 0x40005C98, 0x40002D14, 0x40002B2C, 0x40005148, 0x40005FB0, 0x40002D5C, 0x40002B74,
    0x4000524C, 0x400062C8, 0x40002DA4, 0x40002BBC, 0x40005350, 0x400065E0, 0x40002DEC, 0x40002C04
};
#pragma force_active reset
const s32 gSeasonShopTabs[18] = { 0, 44, 45, 0, 11, 12, 12, 17, 6, 18, 20, 3, 21, 29, 9, 30, 44, 15 };

void *FieldViews_NewCamera(void *arg0, void *arg1, void *arg2) {
    void *p;
    f32 v[3] __attribute__((aligned(16)));
    if (arg0 == 0) {
        return 0;
    }
    p = Scene_GetCamera(arg0, 0);
    if (p == 0) {
        void *q = Memory_New(0x2c0);
        if (q != 0) {
            q = Camera_Create(q);
        }
        p = q;
        Screen_AttachNode(p, (void *)arg0);
        Camera_SetLookAt(p, arg1, arg2, Math_SetVec4(v, 0.0f, 1.0f, 0.0f));
        Camera_SetWideAspect(p);
        FieldCameraList_Add((char *)FieldViews_Get() + 0x38, &p);
    }
    return p;
}
#pragma dont_inline reset
int FieldCameraList_Append();
static inline void Put6C9D9C(void *q, u32 v) {
    *(u32 *)((char *)*(void **)((char *)q + 0x18) + *(s32 *)((char *)q + 0xc) * 4 + 0xc) = v;
}
void FieldCameraList_Add(void *arg0, void *arg1) {
    FieldCameraList_Append(arg0, arg1);
}

extern void Camera_SetMode(void *, int);
#pragma dont_inline on
u32 FieldViews_NewFlatCamera(void *arg0) {
    void *p;
    if (arg0 == 0) {
        return 0;
    }
    p = Scene_GetCamera(arg0, 0);
    if (p == 0) {
        void *q = Memory_New(0x2c0);
        if (q != 0) {
            q = Camera_Create(q);
        }
        p = q;
        Screen_AttachNode(p, (void *)arg0);
        Camera_SetMode(p, 3);
        FieldCameraList_Add((char *)FieldViews_Get() + 0x38, &p);
    }
    return (u32)p;
}
#pragma dont_inline reset

#pragma dont_inline on
int FieldViews_StoreView(s32 arg0, s32 arg1, s32 arg2) {
    int found;
    int end;
    s32 b;
    s32 a;
    a = arg1;
    b = arg2;
    FieldViewMap_Insert(&found, (void *)((s32)((FieldViews *)arg0)->obj8), &a, &b);
    FieldViewMap_End(&end, (void *)((u8 *)&((FieldViews *)arg0)->vtable + OFFSET_OF(FieldViews, obj8)));
    return !FieldViewMapIter_Equal(&found, &end);
}
#pragma dont_inline reset
extern void *lbl_1_data_162AA0[];
extern void Camera_SetScissor(void *, void *);
void FieldViews_SetCameraScissor(void *arg0, void *arg1) {
    if (arg0 != 0) {
        Camera_SetScissor(Scene_GetCamera(arg0, 0), arg1);
    }
}

void DirectionalLightTree_Init(void *);
void DirectionalLightMap_Clear(void *);
void FieldViewMap_Insert(void *, void *, void *, void *);
int FieldViewMapIter_Equal(void *, void *);
s32 DirectionalLightTree_Destroy(s32, int);
void *DirectionalLightMap_Create(void *arg0) {
    *(void **)arg0 = ((u8 *)lbl_1_data_162AA0);
    DirectionalLightTree_Init((char *)arg0 + 4);
    return arg0;
}

void *DirectionalLightMap_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_162AA0);
        DirectionalLightMap_Clear(arg0);
        DirectionalLightTree_Destroy((s32)((char *)arg0 + 4), -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern void DirectionalLightMap_Insert(void *, void *, void *, void *);
void *DirectionalLightTree_Insert(D8008_Tree *, s32 *, s32 *);
void DirectionalLightMap_Insert(void *arg0, void *arg1, void *arg2, void *arg3) {
    DirectionalLightMapIter_Set((int *)arg0, (int)DirectionalLightTree_Insert((D8008_Tree *)((char *)arg1 + 4), (s32 *)arg2, (s32 *)arg3));
}

void DirectionalLightMap_Clear(void *arg0) {
    DirectionalLightTree_Clear((char *)arg0 + 4);
}

void DirectionalLightMap_Begin(int *arg0, void *arg1) {
    DirectionalLightMapIter_Set(arg0, (int)DirectionalLightTree_GetFirst((D8008_Tree *)((char *)arg1 + 4)));
}

void DirectionalLightMap_End(int *arg0, void *arg1) {
    DirectionalLightMapIter_Set(arg0, 0);
}

void DirectionalLightMap_Find(int *arg0, void *arg1, void *arg2) {
    DirectionalLightMapIter_Set(arg0, (int)DirectionalLightTree_Find((D8008_Tree *)((char *)arg1 + 4), arg2));
}

extern void *lbl_1_data_162AAC[];
extern void *lbl_1_data_162AB8[];
extern void AmbientLightTree_Init(void *);
extern void AmbientLightMap_Clear(void *);
extern s32 AmbientLightTree_Destroy(s32, int);
extern void *AmbientLightTree_Insert();
extern void AmbientLightMapIter_Set(int *, int);
extern void FieldViewTree_Init(void *);
void *AmbientLightMap_Create(void *arg0) {
    *(void **)arg0 = ((u8 *)lbl_1_data_162AAC);
    AmbientLightTree_Init((char *)arg0 + 4);
    return arg0;
}

void *AmbientLightMap_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_162AAC);
        AmbientLightMap_Clear(arg0);
        AmbientLightTree_Destroy((s32)((char *)arg0 + 4), -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

void AmbientLightMap_Insert(void *arg0, void *arg1, void *arg2, void *arg3) {
    AmbientLightMapIter_Set((int *)arg0, (int)AmbientLightTree_Insert((char *)arg1 + 4, arg2, arg3));
}

void AmbientLightTree_Clear(void *);
void AmbientLightMapIter_Set(int *, int);
D8008_Node *AmbientLightTree_Find(D8008_Tree *, void *);
D8008_Node *AmbientLightTree_GetFirst(D8008_Tree *);
D8008_Node *FieldViewTree_Find(D8008_Tree *, void *);
D8008_Node *FieldViewTree_GetFirst(D8008_Tree *);
extern void FieldViewTree_Clear(void *);
void FieldViewMapIter_Set(int* arg0, int arg1);

void AmbientLightMap_Clear(void *arg0) {
    AmbientLightTree_Clear((char *)arg0 + 4);
}

void AmbientLightMap_Begin(int *arg0, void *arg1) {
    AmbientLightMapIter_Set(arg0, (int)AmbientLightTree_GetFirst((D8008_Tree *)((char *)arg1 + 4)));
}

void AmbientLightMap_End(int *arg0, void *arg1) {
    AmbientLightMapIter_Set(arg0, 0);
}

void AmbientLightMap_Find(int *arg0, void *arg1, void *arg2) {
    AmbientLightMapIter_Set(arg0, (int)AmbientLightTree_Find((D8008_Tree *)((char *)arg1 + 4), arg2));
}

void *FieldViewMap_Create(void *arg0) {
    *(void **)arg0 = ((u8 *)lbl_1_data_162AB8);
    FieldViewTree_Init((char *)arg0 + 4);
    return arg0;
}

void FieldViewMap_Clear(void *);
s32 FieldViewTree_Destroy(s32, int);
void *FieldViewMap_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_162AB8);
        FieldViewMap_Clear(arg0);
        FieldViewTree_Destroy((s32)((char *)arg0 + 4), -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern void FieldViewMap_Insert(void *, void *, void *, void *);
void *FieldViewTree_Insert(D8008_Tree *, s32 *, s32 *);
void FieldViewMap_Insert(void *arg0, void *arg1, void *arg2, void *arg3) {
    FieldViewMapIter_Set((int *)arg0, (int)FieldViewTree_Insert((D8008_Tree *)((char *)arg1 + 4), (s32 *)arg2, (s32 *)arg3));
}

void FieldViewMap_Clear(void *arg0) {
    FieldViewTree_Clear((char *)arg0 + 4);
}

void FieldViewMap_Begin(int *arg0, void *arg1) {
    FieldViewMapIter_Set(arg0, (int)FieldViewTree_GetFirst((D8008_Tree *)((char *)arg1 + 4)));
}

void FieldViewMapIter_Set(int* arg0, int arg1);
void FieldViewMap_End(int *arg0, void *arg1) {
    FieldViewMapIter_Set(arg0, 0);
}

void FieldViewMap_Find(int *arg0, void *arg1, void *arg2) {
    FieldViewMapIter_Set(arg0, (int)FieldViewTree_Find((D8008_Tree *)((char *)arg1 + 4), arg2));
}

int DirectionalLightTree_GetNext(int arg0) {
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

int AmbientLightTree_GetNext(int arg0) {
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

int FieldViewTree_GetNext(int arg0) {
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

void *FieldCameraList_Init(void *arg0) {
    u32 *fields = (u32 *)arg0;
    fields[0] = (u32)((u8 *)lbl_1_data_162A88);
    fields[1] = 0;
    fields[2] = 1;
    fields[3] = 0;
    FieldCameraList_InitBlock(((FieldCameraList *)arg0)->obj10);
    return arg0;
}

int FieldCameraList_FreeBlocks(void *);
void *FieldCameraList_DestroyBlock(void *, s32);
void *FieldCameraList_DestroyBase(void *arg0, int arg1) {
    if (arg0 != 0) {
        ((FieldCameraList *)arg0)->unk0 = ((u8 *)lbl_1_data_162A88);
        FieldCameraList_FreeBlocks(arg0);
        *(int *)(((char *)((FieldCameraList *)arg0)->unk18) + 4) = 0;
        *(int *)((u8 *)&((FieldCameraList *)arg0)->unk18) = 0;
        FieldCameraList_DestroyBlock(((FieldCameraList *)arg0)->obj10, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

int FieldCameraList_AddBlock(void *arg0);
int FieldCameraList_Append(void *arg0, u32 *__restrict arg1) {
    Put6C9D9C(arg0, *arg1);
    ((FieldCameraList *)arg0)->unk4 += 1;
    if (++((FieldCameraList *)arg0)->unkC >= 0x40) {
        FieldCameraList_AddBlock(arg0);
    }
    return 1;
}

void *FieldCameraList_GetAt(void *arg0, void *arg1) {
    u32 n = (u32)arg1 >> 6;
    u32 off = (u32)arg1 & 0x3F;
    char *node = (char *)arg0 + OFFSET_OF(FieldCameraList, obj10);
    u32 i;
    for (i = 0; i < n; i++) {
        node = (char *)((ListBlock *)node)->next;
    }
    return node + off * 4 + OFFSET_OF(ListBlock, items);
}

int FieldCameraList_ReadCount(int* arg0) { return arg0[1]; }

#pragma cplusplus on
class VObjE84 {
public:
    virtual void vf08(int);
};
extern "C" int FieldCameraList_FreeBlocks(void *arg0) {
    VObjE84 *p;
    *(s32 *)(((char *)((FieldCameraList *)arg0)->unk18) + 4) = 0;
    *(s32 *)((u8 *)&((FieldCameraList *)arg0)->unk18) = 0;
    p = ((VObjE84 *)((FieldCameraList *)arg0)->unk14);
    if (p != 0) {
        p->vf08(1);
    }
    ((FieldCameraList *)arg0)->unk18 = ((FieldCameraList *)arg0)->obj10;
    ((FieldCameraList *)arg0)->unk14 = ((FieldCameraList *)arg0)->obj10;
    ((FieldCameraList *)arg0)->unk4 = 0;
    ((FieldCameraList *)arg0)->unk8 = 1;
    ((FieldCameraList *)arg0)->unkC = 0;
    return 1;
}
#pragma cplusplus reset

int FieldCameraList_AddBlock(void *arg0) {
    void *node = Memory_NewInHeap(0x10c, 1);
    if (node != 0) {
        node = ((void *(*)(void *))FieldCameraList_InitBlock)(node);
    }
    if (node == 0) {
        return 0;
    }
    (*(void **)&((ListBlock *)node)->prev) = ((FieldCameraList *)arg0)->unk18;
    (*(void **)&((ListBlock *)node)->next) = ((FieldCameraList *)arg0)->obj10;
    *(void **)((char *)((FieldCameraList *)arg0)->unk18 + 4) = node;
    ((FieldCameraList *)arg0)->unk18 = node;
    ((FieldCameraList *)arg0)->unk8 += 1;
    ((FieldCameraList *)arg0)->unkC = 0;
    return 1;
}

extern void *lbl_1_data_162A94[];
void FieldCameraList_InitBlock(void *arg0) {
    ((FieldCameraList *)arg0)->unk0 = ((u32 *)lbl_1_data_162A94);
    ((FieldCameraList *)arg0)->unk8 = (s32)arg0;
    ((FieldCameraList *)arg0)->unk4 = (s32)arg0;
}

#pragma cplusplus on
extern "C" void *FieldCameraList_DestroyBlock(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        VObjE84 *obj = *(VObjE84 **)((u8 *)&((FieldCameraList *)arg0)->unk4);
        ((FieldCameraList *)arg0)->unk0 = ((u32 *)lbl_1_data_162A94);
        if (obj != 0) {
            if (obj != 0) {
                obj->vf08(1);
            }
            *(VObjE84 **)((u8 *)&((FieldCameraList *)arg0)->unk4) = 0;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

void FieldViewMapIter_Set(int* arg0, int arg1) { *arg0 = arg1; }

void AmbientLightMapIter_Set(int* arg0, int arg1) { *arg0 = arg1; }

void DirectionalLightMapIter_Set(int* arg0, int arg1) { *arg0 = arg1; }

void DirectionalLightTree_Init(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    ((DirectionalLightTree *)arg0)->unk4 = 0;
}

extern void DirectionalLightTree_Clear(void *);
s32 DirectionalLightTree_Destroy(s32 arg0, int arg1);
s32 DirectionalLightTree_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        DirectionalLightTree_Clear((void *)arg0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

void DirectionalLightTree_Recolor(D8008_Tree *tree, D8008_Node *node);
void DirectionalLightTree_Rebalance(D8008_Tree *tree, D8008_Node *node);
D8008_Node *DirectionalLightTree_InitNode(D8008_Node *arg0, s32 *arg1, s32 *arg2, s32 arg3, D8008_Node *arg4, D8008_Node *arg5, D8008_Node *arg6);
#pragma use_lmw_stmw on
void *DirectionalLightTree_Insert(D8008_Tree *tree, s32 *key, s32 *value)
{
    D8008_Node *parent = 0;
    D8008_Node *node = tree->root;
    while (node != 0) {
        parent = node;
        if (AllStarGroupMap_IsLess(&tree->cmp, node, key)) {
            node = node->unk14;
        } else if (AllStarGroupMap_IsLess(&tree->cmp, key, node)) {
            node = node->unk10;
        } else {
            return 0;
        }
    }
    node = (D8008_Node *)Memory_NewInHeap(0x18, 1);
    if (node != 0) {
        node = DirectionalLightTree_InitNode(node, key, value, 1, 0, 0, 0);
    }
    if (parent == 0) {
        tree->root = node;
    } else if (AllStarGroupMap_IsLess(&tree->cmp, parent, node)) {
        parent->unk14 = node;
        node->unkC = parent;
        if (parent->unk10 != 0 && parent->unk10->unk8 == 1) {
            DirectionalLightTree_Recolor(tree, parent);
        }
        if (parent->unk8 == 1) {
            DirectionalLightTree_Rebalance(tree, node);
        }
    } else {
        parent->unk10 = node;
        node->unkC = parent;
        if (parent->unk14 != 0 && parent->unk14->unk8 == 1) {
            DirectionalLightTree_Recolor(tree, parent);
        }
        if (parent->unk8 == 1) {
            DirectionalLightTree_Rebalance(tree, node);
        }
    }
    tree->root->unk8 = 0;
    tree->unk4++;
    return node;
}

void DirectionalLightTree_Clear(void *arg0) {
    D8008_Tree *tree = (D8008_Tree *)arg0;
    if (tree->root != 0) {
        DirectionalLightTree_DeleteNodes(tree, tree->root);
        tree->root = 0;
        tree->unk4 = 0;
    }
}

#pragma use_lmw_stmw reset

D8008_Node *DirectionalLightTree_Find(D8008_Tree *tree, void *key) {
    D8008_Node *node = tree->root;
    while (node != 0) {
        if (AllStarGroupMap_IsLess(&tree->cmp, node, key)) {
            node = node->unk14;
        } else if (AllStarGroupMap_IsLess(&tree->cmp, key, node)) {
            node = node->unk10;
        } else {
            return node;
        }
    }
    return 0;
}

D8008_Node *DirectionalLightTree_GetFirst(D8008_Tree *);
D8008_Node *DirectionalLightTree_GetFirst(D8008_Tree *tree)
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

void DirectionalLightTree_Recolor(D8008_Tree *tree, D8008_Node *node)
{
    node->unk10->unk8 = 0;
    node->unk14->unk8 = 0;
    if (node != tree->root) {
        node->unk8 = 1;
        if (node->unkC->unk8 == 1) {
            DirectionalLightTree_Rebalance(tree, node);
        }
    }
}
u32 lbl_1_bss_23068;

void DirectionalLightTree_Rebalance(D8008_Tree *tree, D8008_Node *node)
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
        DirectionalLightTree_Rebalance(tree, a[1]);
    }
}

#pragma dont_inline on
void DirectionalLightTree_DeleteNodes(D8008_Tree *tree, D8008_Node *node)
{
    if (node->unk10 != 0) {
        DirectionalLightTree_DeleteNodes(tree, node->unk10);
    }
    if (node->unk14 != 0) {
        DirectionalLightTree_DeleteNodes(tree, node->unk14);
    }
    Memory_Delete(node);
}
#pragma dont_inline reset
void AmbientLightTree_Init(void *arg0) {
    ((AmbientLightTree *)arg0)->unk0 = 0;
    ((AmbientLightTree *)arg0)->unk4 = 0;
}

extern void AmbientLightTree_Clear(void *);
s32 AmbientLightTree_Destroy(s32 arg0, int arg1);
s32 AmbientLightTree_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        AmbientLightTree_Clear((void *)arg0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

void AmbientLightTree_Recolor(D8008_Tree *tree, D8008_Node *node);
void AmbientLightTree_Rebalance(D8008_Tree *tree, D8008_Node *node);
void *AmbientLightTree_InitNode(void *, const u8 *, const s32 *, s32, s32, s32, s32);
#pragma use_lmw_stmw on
void *AmbientLightTree_Insert(D8008_Tree *tree, void *key, void *value)
{
    D8008_Node *parent = 0;
    D8008_Node *node = tree->root;
    while (node != 0) {
        parent = node;
        if (AllStarGroupMap_IsLess(&tree->cmp, node, key)) {
            node = node->unk14;
        } else if (AllStarGroupMap_IsLess(&tree->cmp, key, node)) {
            node = node->unk10;
        } else {
            return 0;
        }
    }
    node = Memory_NewInHeap(0x18, 1);
    if (node != 0) {
        node = AmbientLightTree_InitNode(node, key, value, 1, 0, 0, 0);
    }
    if (parent == 0) {
        tree->root = node;
    } else if (AllStarGroupMap_IsLess(&tree->cmp, parent, node)) {
        parent->unk14 = node;
        node->unkC = parent;
        if (parent->unk10 != 0 && parent->unk10->unk8 == 1) {
            AmbientLightTree_Recolor(tree, parent);
        }
        if (parent->unk8 == 1) {
            AmbientLightTree_Rebalance(tree, node);
        }
    } else {
        parent->unk10 = node;
        node->unkC = parent;
        if (parent->unk14 != 0 && parent->unk14->unk8 == 1) {
            AmbientLightTree_Recolor(tree, parent);
        }
        if (parent->unk8 == 1) {
            AmbientLightTree_Rebalance(tree, node);
        }
    }
    tree->root->unk8 = 0;
    tree->unk4++;
    return node;
}

void AmbientLightTree_Clear(void *arg0) {
    D8008_Tree *tree = (D8008_Tree *)arg0;
    if (tree->root != 0) {
        AmbientLightTree_DeleteNodes(tree, tree->root);
        tree->root = 0;
        tree->unk4 = 0;
    }
}

#pragma use_lmw_stmw reset

D8008_Node *AmbientLightTree_Find(D8008_Tree *, void *);
D8008_Node *AmbientLightTree_Find(D8008_Tree *tree, void *key) {
    D8008_Node *node = tree->root;
    while (node != 0) {
        if (AllStarGroupMap_IsLess(&tree->cmp, node, key)) {
            node = node->unk14;
        } else if (AllStarGroupMap_IsLess(&tree->cmp, key, node)) {
            node = node->unk10;
        } else {
            return node;
        }
    }
    return 0;
}

D8008_Node *AmbientLightTree_GetFirst(D8008_Tree *);
D8008_Node *AmbientLightTree_GetFirst(D8008_Tree *tree)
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

void AmbientLightTree_Recolor(D8008_Tree *tree, D8008_Node *node)
{
    node->unk10->unk8 = 0;
    node->unk14->unk8 = 0;
    if (node != tree->root) {
        node->unk8 = 1;
        if (node->unkC->unk8 == 1) {
            AmbientLightTree_Rebalance(tree, node);
        }
    }
}

void AmbientLightTree_Rebalance(D8008_Tree *tree, D8008_Node *node)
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
        AmbientLightTree_Rebalance(tree, a[1]);
    }
}

#pragma inline_depth(0)
void AmbientLightTree_DeleteNodes(D8008_Tree *tree, D8008_Node *node)
{
    if (node->unk10 != 0) {
        AmbientLightTree_DeleteNodes(tree, node->unk10);
    }
    if (node->unk14 != 0) {
        AmbientLightTree_DeleteNodes(tree, node->unk14);
    }
    Memory_Delete(node);
}
#pragma inline_depth(reset)
void FieldViewTree_Init(void *arg0) {
    ((FieldViewTree *)arg0)->unk0 = 0;
    ((FieldViewTree *)arg0)->unk4 = 0;
}

extern void FieldViewTree_Clear(void *);
s32 FieldViewTree_Destroy(s32 arg0, int arg1);
s32 FieldViewTree_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        FieldViewTree_Clear((void *)arg0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

void FieldViewTree_Recolor(D8008_Tree *tree, D8008_Node *node);
void FieldViewTree_Rebalance(D8008_Tree *tree, D8008_Node *node);
D8008_Node *FieldViewTree_InitNode(D8008_Node *arg0, s32 *arg1, s32 *arg2, s32 arg3, D8008_Node *arg4, D8008_Node *arg5, D8008_Node *arg6);
#pragma use_lmw_stmw on
void *FieldViewTree_Insert(D8008_Tree *tree, s32 *key, s32 *value)
{
    D8008_Node *parent = 0;
    D8008_Node *node = tree->root;
    while (node != 0) {
        parent = node;
        if (FieldViewTree_IsLess(&tree->cmp, node, key)) {
            node = node->unk14;
        } else if (FieldViewTree_IsLess(&tree->cmp, key, node)) {
            node = node->unk10;
        } else {
            return 0;
        }
    }
    node = Memory_NewInHeap(0x18, 1);
    if (node != 0) {
        node = FieldViewTree_InitNode(node, key, value, 1, 0, 0, 0);
    }
    if (parent == 0) {
        tree->root = node;
    } else if (FieldViewTree_IsLess(&tree->cmp, parent, node)) {
        parent->unk14 = node;
        node->unkC = parent;
        if (parent->unk10 != 0 && parent->unk10->unk8 == 1) {
            FieldViewTree_Recolor(tree, parent);
        }
        if (parent->unk8 == 1) {
            FieldViewTree_Rebalance(tree, node);
        }
    } else {
        parent->unk10 = node;
        node->unkC = parent;
        if (parent->unk14 != 0 && parent->unk14->unk8 == 1) {
            FieldViewTree_Recolor(tree, parent);
        }
        if (parent->unk8 == 1) {
            FieldViewTree_Rebalance(tree, node);
        }
    }
    tree->root->unk8 = 0;
    tree->unk4++;
    return node;
}

void FieldViewTree_Clear(void *arg0) {
    D8008_Tree *tree = (D8008_Tree *)arg0;
    if (tree->root != 0) {
        FieldViewTree_DeleteNodes(tree, tree->root);
        tree->root = 0;
        tree->unk4 = 0;
    }
}

#pragma use_lmw_stmw reset

D8008_Node *FieldViewTree_Find(D8008_Tree *, void *);
int FieldViewTree_IsLess(void *, void *, void *);
D8008_Node *FieldViewTree_Find(D8008_Tree *tree, void *key) {
    D8008_Node *node = tree->root;
    while (node != 0) {
        if (FieldViewTree_IsLess(&tree->cmp, node, key)) {
            node = node->unk14;
        } else if (FieldViewTree_IsLess(&tree->cmp, key, node)) {
            node = node->unk10;
        } else {
            return node;
        }
    }
    return 0;
}

D8008_Node *FieldViewTree_GetFirst(D8008_Tree *);
D8008_Node *FieldViewTree_GetFirst(D8008_Tree *tree)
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

void FieldViewTree_Recolor(D8008_Tree *tree, D8008_Node *node)
{
    node->unk10->unk8 = 0;
    node->unk14->unk8 = 0;
    if (node != tree->root) {
        node->unk8 = 1;
        if (node->unkC->unk8 == 1) {
            FieldViewTree_Rebalance(tree, node);
        }
    }
}

void FieldViewTree_Rebalance(D8008_Tree *tree, D8008_Node *node)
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
        FieldViewTree_Rebalance(tree, a[1]);
    }
}

#pragma inline_depth(0)
void FieldViewTree_DeleteNodes(D8008_Tree *tree, D8008_Node *node)
{
    if (node->unk10 != 0) {
        FieldViewTree_DeleteNodes(tree, node->unk10);
    }
    if (node->unk14 != 0) {
        FieldViewTree_DeleteNodes(tree, node->unk14);
    }
    Memory_Delete(node);
}
#pragma use_lmw_stmw on
D8008_Node *DirectionalLightTree_InitNode(D8008_Node *arg0, s32 *arg1, s32 *arg2, s32 arg3, D8008_Node *arg4, D8008_Node *arg5, D8008_Node *arg6)
{
    DirectionalLightTree_SetPair(arg0, (u8 *)arg1, arg2);
    arg0->unk8 = arg3;
    arg0->unkC = arg4;
    arg0->unk10 = arg5;
    arg0->unk14 = arg6;
    return arg0;
}
#pragma use_lmw_stmw reset
void AmbientLightTree_SetPair(void *, const u8 *, const s32 *);
#pragma use_lmw_stmw on
void *AmbientLightTree_InitNode(void *arg0, const u8 *a1, const s32 *a2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    AmbientLightTree_SetPair(arg0, a1, a2);
    ((AmbientLightTree *)arg0)->unk8 = arg3;
    ((AmbientLightTree *)arg0)->unkC = arg4;
    ((AmbientLightTree *)arg0)->unk10 = arg5;
    ((AmbientLightTree *)arg0)->unk14 = arg6;
    return arg0;
}
#pragma use_lmw_stmw reset
void *FieldViewTree_SetPair(void *, s32 *, s32 *);
#pragma use_lmw_stmw on
D8008_Node *FieldViewTree_InitNode(D8008_Node *arg0, s32 *arg1, s32 *arg2, s32 arg3, D8008_Node *arg4, D8008_Node *arg5, D8008_Node *arg6)
{
    FieldViewTree_SetPair(arg0, arg1, arg2);
    ((FieldViewTree *)arg0)->unk8 = arg3;
    ((FieldViewTree *)arg0)->unkC = arg4;
    arg0->unk10 = arg5;
    arg0->unk14 = arg6;
    return arg0;
}
#pragma use_lmw_stmw reset

void DirectionalLightTree_SetPair(void *arg0, const u8 *arg1, const s32 *arg2)
{
    ((DirectionalLightTree *)arg0)->unk0 = *arg1;
    ((DirectionalLightTree *)arg0)->unk4 = *arg2;
}

void AmbientLightTree_SetPair(void *arg0, const u8 *arg1, const s32 *arg2)
{
    M2C_FIELD(arg0, u8 *, 0) = *arg1;
    ((AmbientLightTree *)arg0)->unk4 = *arg2;
}

void *FieldViewTree_SetPair(void *arg0, s32 *__restrict arg1, s32 *__restrict arg2) {
    ((FieldViewTree *)arg0)->unk0 = *arg1;
    ((FieldViewTree *)arg0)->unk4 = *arg2;
    return arg0;
}

int FieldViewTree_IsLess(void *arg0, void *arg1, void *arg2)
{
    return *(s32 *)arg1 < *(s32 *)arg2;
}

#pragma cplusplus on

void *lbl_1_data_1628B8[28] = {
    0, 0, (void *)SeasonShopList_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)SeasonShopList_Update, (void *)SeasonShopList_Release,
    (void *)ScrollListBase_ClearCustomSteps, (void *)ScrollList_Relayout, (void *)ScrollListBase_InitClip,
    (void *)ScrollListBase_SetPosition, (void *)ScrollListBase_SetVisible, (void *)TabbedScrollList_SetEnabled,
    (void *)ScrollListBase_IsActive, (void *)ScrollList_IsCursorActive, (void *)ScrollList_IsSliding,
    (void *)SeasonShopList_Build, (void *)fn_1_5449E4, (void *)ScrollListBase_Init, (void *)SeasonShopList_GetEvent,
    (void *)ScrollList_SetCursorActive, (void *)ScrollList_IsFocusedObject, (void *)SeasonShopList_DrawVisibleRows,
    (void *)ScrollList_SetPageCurrent, (void *)ScrollList_SetPageTotal, (void *)TabbedScrollList_IsBusy,
    (void *)TabbedScrollList_EnterHeader, (void *)TabbedScrollList_ShowHeaderCursor
};
void *lbl_1_data_162928[21] = { 0, 0, (void *)SeasonShopCart_Destroy, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 };
void *lbl_1_data_16297C[3] = { 0, 0, (void *)SeasonShopCart_DestroyBase };
void *lbl_1_data_162988[22] = { 0, 0, (void *)SeasonShopCart_DestroyBlock, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 };
void *lbl_1_data_1629E0[4] = { 0, 0, (void *)SeasonSkipTarget_Destroy, (void *)fn_1_6C7130 };
void *lbl_1_data_1629F0[12] = {
    0, 0, (void *)SeasonDayGames_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)DayGames_Update, (void *)DayGames_End,
    (void *)SeasonDayGames_Build, (void *)fn_1_62DDBC, (void *)SeasonDayGames_GetMoney, (void *)SeasonDayGames_CreateSimulator, 0
};
void *lbl_1_data_162A20[8] = {
    0, 0, (void *)fn_1_6C72A0, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)fn_1_62FABC, (void *)fn_1_62FAE4, 0
};
void *lbl_1_data_162A40[12] = {
    0, 0, (void *)SeasonStatsKeeper_Destroy, (void *)Schedule_StoreMatchScore, (void *)fn_1_62FCA0, (void *)SeasonStatsKeeper_StoreRegular,
    (void *)fn_1_630174, (void *)fn_1_630164, (void *)fn_1_630170, (void *)fn_1_63016C, (void *)fn_1_62FE80, 0
};
void *lbl_1_data_162A70[3] = { 0, 0, (void *)FieldViews_Destroy };
void *lbl_1_data_162A7C[3] = { 0, 0, (void *)FieldCameraList_Destroy };
void *lbl_1_data_162A88[3] = { 0, 0, (void *)FieldCameraList_DestroyBase };
void *lbl_1_data_162A94[3] = { 0, 0, (void *)FieldCameraList_DestroyBlock };
void *lbl_1_data_162AA0[3] = { 0, 0, (void *)DirectionalLightMap_Destroy };
void *lbl_1_data_162AAC[3] = { 0, 0, (void *)AmbientLightMap_Destroy };
void *lbl_1_data_162AB8[4] = { 0, 0, (void *)FieldViewMap_Destroy, 0 };
