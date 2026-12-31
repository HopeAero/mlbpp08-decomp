/* Functions from 0x006B5340 to 0x006C2B78 of ovl_main, found by decomp-toolkit. */
#include "common.h"
#include "unk8003E330.h"
#include "pair.h"
/* the twelve lists of the page: column, rows, items of each row */
static const s32 grids6BCF14[12][3] = { { 0, 1, 4 }, { 0, 1, 1 }, { 2, 1, 2 }, { 3, 3, 8 }, { 4, 1, 2 }, { 5, 4, 9 }, { 0, 1, 5 }, { 1, 1, 9 }, { 2, 1, 4 }, { 3, 3, 8 }, { 4, 1, 2 }, { 5, 1, 6 } };
/* ids of the points where the page puts its boxes */
s32 firstBox6BCF14 = 0x40031680;
s32 nextRow6BCF14 = 0x40031690;
s32 secondBox6BCF14 = 0x4003168C;
s32 nextColumn6BCF14 = 0x40031688;
s32 nextLine6BCF14 = 0x40031684;
s32 titleShift6BCF14 = 0x40031694;
#pragma cplusplus on
struct VObjDel44E4D4 { virtual ~VObjDel44E4D4(); };
#pragma cplusplus reset
extern void *SeasonPracticeIconHolder_Access();
extern void Pane_SetPos(void *, void *);
extern void Vec_Subtract(f32 *, void *, void *);
extern void Vec_Divide(f32 *, void *, f32);
extern void Math_CopyVec4_F118(void *, f32 *);
extern void Vec_ScaleSelf(f32 *, f32);
extern s32 lbl_1_data_161C70;
extern const f32 lbl_1_rodata_443B0;
extern void *SeasonPracticePitchesPageHolder_Destroy(void *, int);
extern void *SeasonPracticePitcherPageHolder_Destroy(void *, int);
extern void *SeasonPracticeFielderPageHolder_Destroy(void *, int);
extern void SeasonPracticePitcherPage_BuildPitchRows(void *, s32, s32);
extern void *SeasonPracticePlayerCard_Create(void *);
extern void SeasonPracticePlayerCard_Init(u8 *, void *);
extern u8 lbl_1_data_1619B0[];
extern u8 lbl_1_data_161BE8[];
extern u8 lbl_1_data_161BF8[];
extern void *SeasonPracticeView_GetCamera(void *);
extern void Camera_SetEye(void *, void *);
extern void Camera_SetTarget(void *, void *);
extern void Camera_SetFov(void *, f32);
extern void *Stadium_Get(void);
extern void CameraDirector_UseCamera(void *, void *);
extern void *ScrollList_Create(void *);
extern void CardEntryList_Create(void *);
extern void *SeasonAutoPractice_Get(void);
extern void SeasonAutoPractice_Open(void);
extern void SeasonAutoPractice_Close(void);
extern s32 SeasonAutoPractice_Choose(void *, s32, s32);
extern void *Growth_GetValueKey(s32);
extern s32 Growth_MirrorPitchForLefty(void *, s32);
extern void *Player_GetValueByKey(void *, s32);
extern s32 Growth_GetLevelCost(void *, void *);
extern void Growth_SetValue(void *, s32, s32);
extern void *SeasonPracticeManager_GetRecord(void *, u32);
extern void *gStadium;
extern const f32 lbl_1_rodata_443A0[];
extern void Ballpark_IsReady(void *, void *);
extern void *Scene_GetCamera(void *, s32);
typedef struct { s32 id; s32 val; } Pair6BE8C0;
typedef struct { Pair6BE8C0 e[3]; } Tbl6BE8C0;
int GrowthIndexList_Clear(void *arg0);
extern u32 Math_LimitTop(s32, s32);
extern unsigned int lbl_1_data_161E30[3];
extern void SeasonPracticeKindGrid_Create(void *);
extern void NodeHolder_InitNull();
extern void ListCursor_Create(void *);
extern void *lbl_1_data_161C98[];
extern s32 ListCursor_GetIndex(void *);
extern u32 SeasonPracticeKind_GetPlaces(s32);
void SeasonPracticeRoster_PickBattingForm(void *arg0, u8 *arg1);
void SeasonPracticeRoster_PickPitchingForm(void *arg0, u8 *arg1);
void SeasonPracticeRoster_PickTrait();
typedef struct { u8 pad[0x10]; u8 a; u8 b; s16 c; } Obj6B7C10;
extern int GrowthIndexList_FreeBlocks(void *);
extern int SeasonShopItem_IsOwned(void *);
extern s32 SeasonPractice_GetGrowthSetId(void *);
extern void *SeasonPractice_GetGrowthSet(s32);
extern void GrowthIndexList_Add(void *, void *);
extern Tbl6BE8C0 lbl_1_rodata_444C0;
typedef struct { u32 a, b, c; } Pmf6BE45C;
void SeasonPracticeArrow_StepIdle(void);
void SeasonPracticeArrow_StepShrink(u8 *);
void SeasonPracticeArrow_StepWait(u8 *);
void SeasonPracticeArrow_StepJump(u8 *);
extern const f32 lbl_1_rodata_444AC;
extern const f32 lbl_1_rodata_444A8;
extern u8 lbl_1_data_161DB8[];
extern void Pane_SetY(void *, f32);
extern void Pane_SetScaleY(void *, f32);
extern void Pane_AddScaleY(void *, f32);
extern f32 Pane_GetScaleY(void *);
void SeasonPracticeIconHolder_Init(int *arg0, int arg1);
void SeasonPracticeMenu_SetMoved(void *arg0, u8 arg1);
extern s32 SeasonPracticeKind_GetFirstPractice(s32);
extern s32 SeasonPracticeKind_GetPracticeCount(s32);
extern void *NodeHolder_Get(void *);
extern void *SeasonPracticeIcon_New(void *);
#pragma cplusplus on
extern "C" __attribute__((never_inline)) inline void Math_ClearVec4(void *arg) {
    f32 *v = (f32 *)arg;
    v[0] = v[1] = v[2] = 0.0f;
    v[3] = 1.0f;
}
#pragma cplusplus reset
typedef struct Flags6C0F58 {
    u8 hi : 8;
    u8 b : 1;
    u8 rest : 7;
} Flags6C0F58;
static inline void clearFlags6C0F58(void *p) {
    ((Flags6C0F58 *)((u8 *)p + 0x2D5E))->hi = 0;
    ((Flags6C0F58 *)((u8 *)p + 0x2D5E))->b = 0;
}
extern void *SeasonPracticeBoard_Create(void *);
extern void SeasonPracticeBoard_Init(void *);
void *SeasonPracticePlayerList_Create(void *arg0);
extern u8 lbl_1_data_161B20[];
extern void *lbl_1_data_161C74[];
extern void *SeasonPracticeIconSlide_Create(void *arg0);
extern void fn_1_6BC870(void *arg0);
extern void Task_Start(void *, void *, s32);
extern void fn_1_17308(void *);
typedef struct Node6BA9F0 { void **vtbl; struct Node6BA9F0 *next; struct Node6BA9F0 *prev; } Node6BA9F0;
extern u8 lbl_1_data_161880[];
extern void *Memory_New(u32);
extern void Pane_Create(void *);
extern void Screen_AttachNode(void *, void *);
#pragma cplusplus on
class VObj6C2B00 {
public:
    virtual void v08();
    virtual void v0C();
    virtual void v10(s32);
};
#pragma cplusplus reset
typedef struct Unk6BB504 { struct { u8 pad[0x74]; void (*f74)(void *, void *, void *); } *vt; } Unk6BB504;
#pragma cplusplus on
class VObj6BB504 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54();
    virtual void v58(); virtual void v5C(); virtual void v60(); virtual void v64();
    virtual void v68(); virtual void v6C(); virtual void v70(); virtual void v74(void *, void *);
};
#pragma cplusplus reset
#pragma cplusplus on
class Obj6BD6D0 {
};
typedef void (Obj6BD6D0::*Obj6BD6D0Fn)();
typedef struct Tbl6BD6D0 { Obj6BD6D0Fn e[4]; } Tbl6BD6D0;
class Obj6B67B0 {
};
typedef void (Obj6B67B0::*Obj6B67B0Fn)();
extern Obj6B67B0Fn lbl_1_data_161A48[2];
#pragma cplusplus reset
extern unsigned int lbl_1_data_161AF0[3];
extern unsigned int lbl_1_data_161AB4[4];
typedef struct { u32 w[8]; } S6B8CF0;
typedef struct { u16 a; s32 b; s32 c; s32 d; u8 e; u8 f; u16 g; u8 h; u8 i; s32 j; s32 k; } S6B8E04;
extern void *Memory_NewInHeap(s32, s32);
void *SeasonPracticeSavedList_CreateLink();
extern void *SeasonPracticeManager_Get(void);
extern void SeasonPracticeManager_SetPractice(void *, u16, s32, u8, u8, s32);
extern void SeasonPracticeRoster_SaveGroups(void *);
#pragma cplusplus on
class Obj6B896C {
public:
    virtual void v08(); virtual void v0C(); virtual void *vf10();
    virtual void *vf14();
};
#pragma cplusplus reset
void *SeasonPracticePickList_Init(void *);
void *SeasonPracticeSavedList_CreateEnd(void *arg0);
void SeasonPracticeEntryTree_Init(void *arg0);
void SeasonPracticeEntryMap_Find(int *arg0, void *arg1, void *arg2);
void SeasonPracticeEntryMap_GetEnd(int *arg0, void *arg1);
void *SeasonPracticePickList_InitBlock(void *);
extern unsigned int lbl_1_data_161AFC[3];
void SeasonPracticeEntryMap_Clear(void *arg0);
s32 SeasonPracticeEntryTree_Destroy(s32 arg0, int arg1);
void SeasonPracticeEntryTree_Remove(void *, int);
void *SeasonPracticeEntryTree_Insert(void *, void *, void *);
void SeasonPracticeEntryMap_SetPosition(int *, int);
int SeasonFriendshipChartHolder_Get(int *);
typedef struct { u8 flag : 1; u8 rest : 7; } Flag6B7614;
extern unsigned int lbl_1_data_161AA8[3];
extern void SeasonPracticeEntryList_Clear(void *);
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
typedef struct VObjA { struct { u8 pad[0x10]; void (*f10)(struct VObjA *, s32); } *vt; } VObjA;
extern void *Engine_GetSound(void);
extern void Sound_PlayEffect(void *, s32);
extern s32 SeasonPracticeMenu_IsKindOpen(void *);
s32 SeasonPracticeMenu_GetKindCells(u8 *arg0, s32 arg1);
extern s32 SeasonPracticeMenu_SlideKind(void *, s32);
extern void SeasonPracticeKindGrid_SetKindOpen(void *, s32);
extern void SeasonPracticeKindGrid_ReleaseCursor(void *);
#pragma cplusplus on
class VObjB {
public:
    virtual void vf08(s32);
    virtual void vf0C();
    virtual void f10(s32);
};
class VObjC {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C();
    virtual void f40(s32);
};
extern "C" VObjB *CursorFrameHolder_Access(void *);
extern "C" VObjB *NodeHolder_Access(void *);
extern "C" VObjB *SeasonFriendshipChartHolder_Access(void *);
#pragma cplusplus reset
extern s32 SeasonOptionsTabHolder_Get(void *);
extern s32 PageArrows_GetIndex(s32);
extern s32 Input_IsPreviousRepeating(s32);
extern s32 Input_IsNextRepeating(s32);
extern void SeasonPracticePlayerCard_ShowTab(void *, s32);
extern void *PlayerTable_GetById(u16);
extern void PackedPlayer_GetPlateBack(void);
extern void PlayerTable_GetSavedName(u16);
extern void *Player_Create(void *);
extern void *Player_Destroy(void *, int);
extern void Player_Unpack(void *, void *);
extern void SeasonPracticeFielderPage_ShowPlayer(int, void *);
extern int SeasonPracticeFielderPageHolder_Access(int *);
extern int SeasonPracticePitcherPageHolder_Access(int *);
extern int SeasonPracticePitchesPageHolder_Access(int *);
extern void *memset(void *, int, unsigned long);
extern u8 lbl_1_data_161E88[];
#pragma cplusplus on
class VObjD {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40();
    virtual void f44(); virtual void f48();
};
static inline void fn_vcall44(s32 o) { ((VObjD *)o)->f44(); }
static inline void fn_vcall48(s32 o) { ((VObjD *)o)->f48(); }
#pragma cplusplus reset
extern void Pane_SetPosXY(void *, f32, f32);
extern s32 ListCursor_GetRow(void *);
extern s32 ListCursor_GetColumn(void *);
extern void Math_SetPoint(f32 *, f32, f32);
extern const f32 lbl_1_rodata_44318[];
extern void SeasonPracticePickList_GetLast(void *, void *);
extern void *SeasonPracticePickIter_Get(void *);
extern void GrowthIndexIter_Set(void *, s32, s32);
extern s32 GrowthIndexList_GetSize(void *);
extern void NodeHolder_Access_5C1280(void *);
extern s32 Node_IsVisible();
extern s32 SeasonPracticeKindGrid_GetKind(void *);
extern void ListCursor_SetIndex(void *, s32);
extern void SeasonPracticeKindGrid_Cancel(void *);
extern void SeasonPracticeGroupRow_Create(void *);
extern void NodeHolder_Init(void *, int);
extern void PlayerPlateHolder_Init(void *, int);
extern void PictureHolder_Init(void *, int);
extern void CursorFrameHolder_Init(void *, int);
extern u8 lbl_1_data_161BA8[];
extern void *SeasonPracticeGaugeHolder_Destroy(void *, int);
extern void CursorFrameHolder_Destroy(void *, int);
extern void PictureHolder_Destroy(void *, int);
extern void PlayerPlateHolder_Destroy(void *, int);
extern void Memory_DestroyHolder(void *, int);
extern void SeasonPracticeGroupRow_Destroy(void *, int);
extern void SeasonPracticeGaugeHolder_Init(int *, int);
extern void SeasonPracticeScrollList_ClearHeaders(void *);
extern void SeasonPracticeEntryList_GetFirst(void *, void *);
extern s32 *SeasonPracticeEntryList_GetEntry(void *);
extern void SeasonPracticeRoster_LeaveGroup(void *, s32);
extern s32 SeasonPracticeEntryList_IsEmpty(void *);
extern s32 SeasonPracticeEntry_IsGroupLeader(s32);
extern void SeasonPracticeScrollList_AddHeader(void *, int);
extern u32 SeasonPracticeEntryList_GetCount(void *);
extern s32 *SeasonPracticeEntryList_GetAt(void *, u32);
extern s32 SeasonPracticeRoster_Unpick(void *, s32);
extern s32 SeasonPracticeRoster_IsPicked(void *, s32, s32);
void *SeasonPracticePickIter_Copy(void *arg0, void *arg1);
void SeasonPracticePickList_RemoveAt(void *, void *, void *);
void SeasonPracticePickList_Begin(void *arg0, u32 arg1);
void SeasonPracticePickIter_Next(s32 *arg0);
int SeasonPracticePickIter_NotEqual(void *arg0, void *arg1);
void SeasonPracticePickList_End(void *, void *);
void *SeasonPracticePickIter_Get(void *);
extern void SeasonPracticeManager_JoinGroup(void *, u8, s32, u32);
extern void SeasonPracticeEntryList_MoveNext(void *);
extern void SeasonPracticeEntryList_GetEnd(void *, void *);
extern s32 SeasonPracticeEntryList_AreDifferent(void *, void *);
extern void Pane_SetRoot(void *, int);
extern void *Picture_AddEmpty(void *);
extern void *PlayerPlate_New(void *, s32);
extern void PlayerPlateHolder_Set(void *, void *);
extern void *PlayerPlateHolder_Access(void *);
extern void SeasonLayout_GetPicturePosition(void *, s32, s32);
extern void Pane_SetPos(void *, void *);
extern void *Window_New(void *);
extern void WindowHolder_Set(void *, void *);
extern void *WindowHolder_Access(void *);
extern void Window_SetImmediateDraw(void *, s32);


extern void Picture_Load(void *, s32, s32);
extern s32 lbl_1_data_161870[12];
extern void Pane_Destroy(void *, int);
extern void Memory_Delete(void *);
#pragma cplusplus on
class Node6BA9F0v {
public:
    virtual void v08(s32);
    Node6BA9F0v *next;
    Node6BA9F0v *prev;
};
class VObj6B53C8 {
public:
    virtual void v08();
    virtual void v0C();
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
};

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset
void *SeasonPracticePage_Create(void *);
extern void WindowHolder_Init(void *, int);
extern u8 lbl_1_data_161920[];
extern void __construct_array();

extern void NumberTextHolder_InitNull();
extern void NumberTextHolder_Destroy();
extern void SeasonPracticeGradeHolder_InitNull();
extern void SeasonPracticeGradeHolder_Destroy();
extern void SeasonPracticePitchRowHolder_InitNull();
extern void *SeasonPracticePitchRowHolder_Destroy(void *, int);
extern void SeasonPracticeArrowHolder_InitNull();
extern void SeasonPracticeArrowHolder_Destroy();
#pragma dont_inline on

#pragma dont_inline reset

extern void *Picture_AddEmpty(void *);
extern void *PlayerPlate_New(void *, s32);
extern void PlayerPlateHolder_Set(void *, void *);
extern void *PlayerPlateHolder_Access(void *);
extern void SeasonLayout_GetPicturePosition(void *, s32, s32);
extern void Pane_SetPos(void *, void *);
extern void *Window_New(void *);
extern void WindowHolder_Set(void *, void *);
extern void *WindowHolder_Access(void *);
extern void Window_SetImmediateDraw(void *, s32);
#pragma cplusplus on
extern "C" VObjB *SeasonPracticeArrowHolder_Access(void *);
#pragma cplusplus reset
extern void *SeasonPracticePitchRowHolder_Access(void *);
extern void SeasonPracticePitchRow_HideArrow(void *);
extern s32 namePlace6B5984[];
void SeasonPracticePitchRowHolder_Init(int *, int);
extern s32 SeasonPracticePage_Destroy(s32, int);
extern void __destroy_arr(void *, void *, s32, s32);

extern void WindowHolder_Destroy(void *, s32);
extern void SeasonPracticeArrowHolder_Destroy(void);
extern void SeasonPracticeGradeHolder_Destroy(void);
extern void NumberTextHolder_Destroy(void);
#pragma dont_inline on

#pragma dont_inline reset

extern void Screen_AttachNode(void *, void *);
extern void *Memory_New(u32);
void *SeasonPracticePitcherPage_Create(void *);
#pragma cplusplus on

#pragma cplusplus reset

extern void SeasonPracticePitchRow_GetFirstPlace(void *);
extern void SeasonPracticePitchRow_GetSpacing(void *);
extern void *SeasonPracticePitchRow_New(void *);
extern void Pane_AddX(void *, f32);
extern void Pane_AddY(void *, f32);
#pragma cplusplus on
extern "C" void SeasonPracticePitchRowHolder_Set(VObjDel44E4D4 **, VObjDel44E4D4 *);
#pragma opt_lifetimes off

#pragma opt_lifetimes reset
#pragma cplusplus reset

extern u8 frameTex6B5724[];
extern void Window_ClearDrawLists(void);
extern u8 Player_GetThrowingHand(void *);
extern u16 Player_GetPitchingForm(void *);
extern int PitchingForm_GetKind(u16);
extern void Window_AddPicture(void *, s32, s32, s32, s32);
extern void Window_FlushBatch();
#pragma cplusplus on
class V6B5B60 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44(void *);
};
#pragma cplusplus reset
typedef struct D1618C0 {
    u8 pad0[0x18];
    s32 a[2];
    s32 b[14];
    s32 x58;
    s32 x5C;
} D1618C0;
#pragma dont_inline on
#pragma use_lmw_stmw on
#pragma cplusplus on

#pragma cplusplus reset
#pragma use_lmw_stmw reset
#pragma cplusplus on
struct V6B5C2C { virtual void v08(); virtual void v0C(); virtual void v10(s32); };
struct S6B5C2C { u8 unk_0x0[0xFC]; u32 objs[6]; };
extern "C" s32 PitchSlot_HasPitch(u8, void *);
extern "C" void SeasonPracticePitchRow_ShowPitch(void *, u8, void *);
#pragma opt_common_subs off
#pragma opt_loop_invariants off
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma opt_loop_invariants reset
#pragma opt_common_subs reset

extern "C" int fn_1_605788(void);
extern "C" int Player_GetPitchSpeed(void *);
extern "C" int Player_GetStamina(void *);
extern "C" int Player_GetControl(void *);
extern "C" int Pitch_ClampSpeedKmh(int);
extern "C" int Pitch_KmhToMph(int);
extern "C" void *NumberTextHolder_Access(void *);
extern "C" void NumberText_SetValue(void *, s32, s32, s32);
extern "C" void *SeasonPracticeGradeHolder_Access(void *);
extern "C" void GradeIcon_ShowPlayerValue(void *, void *, s32);

#pragma cplusplus reset

#pragma dont_inline reset

#pragma cplusplus on

extern "C" void SeasonPracticeArrow_Start(VObjB *);

#pragma cplusplus reset

extern u8 SeasonPracticePitchRow_GetPitchType(void *);
extern void SeasonPracticePitchRow_StartArrow(void *);

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

extern void *SeasonPracticePitcherPage_Destroy(void *, int);
extern s32 SeasonPracticePage_Destroy(s32, int);
extern void Memory_Delete(void *);

#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

extern void *SeasonPractice_GetRealPractice(void *, void *);
extern void SeasonPracticeEntry_SetGroup(void *, s32, s32);

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

extern void Pane_Create(void*);
extern u8 lbl_1_data_1619F8[64];

extern void Pane_Destroy(void *, int);

extern void Pane_SetRoot(void *, int);

extern u8 lbl_1_data_161A88[32];
extern void SeasonOptionsTabHolder_Init(int *, int);
extern void fn_1_D8974(int *, int);
extern void SeasonPracticePitchesPageHolder_Init(int *, int);
extern void SeasonPracticePitcherPageHolder_Init(int *, int);
extern void SeasonPracticeFielderPageHolder_Init(int *, int);
extern void SeasonFriendshipChartHolder_Init(int *, int);

extern void *SeasonFriendshipChartHolder_Destroy(void *, s32);

#pragma cplusplus on
#pragma dont_inline on
class V6B65DC { public: virtual void v0(); virtual void v1(); virtual void f10(s32); };
extern "C" {
void *TabPanel_New(void *, s32, s32);
void SeasonOptionsTabHolder_Replace(void *, void *);
void SeasonHelpArrows_SetButtonPositions(void *, s32, void *);
void PageArrows_MoveIconsToLayout(void *, s32, void *);
void TabPanel_SetAllTabTexts(void *, s32, const void *, s32);
void SeasonHelpArrows_SetButtonPair(void *, s32);
void *SeasonPracticeFielderPage_New(void *);
void *SeasonFriendshipChart_New(void *);
void *Slide_Create(void *);
void fn_1_D8AA4(void *, void *);
}
extern "C" void *Node_AddChild(void *);
extern "C" void NodeHolder_Set(void *, void *);
extern "C" void SeasonPracticeFielderPageHolder_Set(VObjDel44E4D4 **arg0, VObjDel44E4D4 *arg1);
extern "C" VObjC *SeasonPracticePitcherPage_New(void *arg0);
extern "C" void SeasonPracticePitcherPageHolder_Set(VObjDel44E4D4 **arg0, VObjDel44E4D4 *arg1);
extern "C" VObjC *SeasonPracticePitchesPage_New(void *arg0);
extern "C" void SeasonPracticePitchesPageHolder_Set(VObjDel44E4D4 **arg0, VObjDel44E4D4 *arg1);
extern "C" void SeasonFriendshipChartHolder_Set(VObjDel44E4D4 **arg0, VObjDel44E4D4 *arg1);
extern "C" int SeasonPracticeFielderPageHolder_Get(int* arg0);
extern "C" int SeasonPracticePitcherPageHolder_Get(int* arg0);
extern "C" int SeasonPracticePitchesPageHolder_Get(int* arg0);

#pragma dont_inline reset
#pragma cplusplus reset


#pragma cplusplus on

#pragma cplusplus reset

extern void SeasonPracticeKindGrid_FreezeCursor(void *);
#pragma cplusplus on
class VObj6B68E0 {
public:
    virtual s32 v08(); virtual s32 v0C(); virtual s32 v10(); virtual s32 v14();
    virtual s32 v18(); virtual s32 v1C(); virtual s32 v20(); virtual s32 v24();
    virtual s32 v28(); virtual s32 v2C();
};
extern "C" VObj6B68E0 *fn_1_D8A78(void *);
class VObj6B69B0 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10();
    virtual void v14(s32, f32, f32);
    virtual void v18(void *);
    virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28();
};
typedef struct Vec6B69B0 { f32 x, y, z, w; } __attribute__((aligned(16))) Vec6B69B0;

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void *NodeHolder_Get(void *);
extern "C" void Vec_Scale(void *, void *, f32);
extern "C" void SeasonPracticePlayerCard_RefreshPages(u8 *, s32);
extern f32 lbl_1_rodata_44324;

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

extern void SeasonPracticePitcherPage_BuildPitchRows(void *, s32, s32);
extern void *SeasonPracticePlayerCard_Create(void *);
extern void SeasonPracticePlayerCard_Init(u8 *, void *);

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset
enum { M0_6B6D78 = 0, M2_6B6D78 = 2 };
typedef struct { u8 b[0x128]; } V6B6D78;
#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

extern void *GrowthIndexList_GetAt(void *, void *);
void *GrowthIndexIter_Get();

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

int SeasonPracticePitchesPageHolder_Get(int *);
int SeasonPracticePitcherPageHolder_Get(int *);

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

extern int SeasonFriendshipChartHolder_Get(int *);
extern unsigned int lbl_1_data_161AF0[3];

void *SeasonPracticePickList_Create(void *arg0);
void SeasonPracticeEntry_Create(void *p);
void *SeasonPracticeSavedList_Create(void *arg0);
void *SeasonPracticeSavedList_Destroy(void *arg0, int arg1);
extern void *SeasonPracticeEntryList_Create(void *);
void SeasonPracticeEntryList_Destroy();
#pragma dont_inline on

#pragma dont_inline reset

void *SeasonPracticePickList_Free(void *, int);

extern void *SeasonPracticeSavedLink_DestroyBase(void *, int);
extern void SeasonPracticeSavedList_DeleteLink(void *);
#pragma dont_inline on

#pragma dont_inline reset

extern unsigned int lbl_1_data_161AD8[6];
extern unsigned int lbl_1_data_161AB4[4];
extern unsigned int lbl_1_data_161AC0[6];
void SeasonPracticeEntry_Create(void *);
void *SeasonPracticeSavedList_CreateEnd(void *arg0);
void SeasonPracticeSavedList_CreateLinkBase(void *arg0);
#pragma dont_inline on

#pragma dont_inline reset

void SeasonPracticeSavedList_Clear(void *);

void SeasonPracticeSavedList_Clear(void *);
void SeasonPracticeSavedList_RemoveLast(void *);
void SeasonPracticeSavedList_End(void *, void *);
void SeasonPracticeSavedList_Begin(void *, void *);

#pragma cplusplus on

#pragma cplusplus reset
void SeasonPracticeSavedIter_Set(int* arg0, int arg1);

extern void __destroy_arr(void *, void *, s32, s32);
extern void *SeasonPracticeSavedList_Destroy(void *, int);
extern void SeasonPracticeEntryList_Destroy(void);
#pragma dont_inline on

#pragma dont_inline reset
#pragma opt_propagation off
typedef struct { void *node; } It6B7D10;
typedef struct { u16 x0; u8 p2[2]; s32 x4; u8 p8[8]; u8 x10; u8 x11; u16 x12; } N6B7D10;
void SeasonPracticeEntryList_MoveNext(); void SeasonPracticeEntryList_SetPlace();
typedef struct L5D0D0_Node L5D0D0_Node;
#pragma dont_inline on
typedef struct { u8 b[0x18]; } L6B7D10;
typedef struct { u8 p0[8]; L6B7D10 a[12]; L6B7D10 b[12]; } S6B7D10;

#pragma dont_inline reset
#pragma opt_propagation reset

extern void *SeasonPracticeEntryList_CreateLink(void *, void *);
extern void SeasonPracticeEntryList_InitPlace(int *, void *);
typedef struct L5D0D0_Node L5D0D0_Node;
L5D0D0_Node *SeasonPracticeEntryList_GetNode(void *arg0, L5D0D0_Node **arg1);

#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset
#pragma opt_lifetimes off
#pragma dont_inline on
#pragma use_lmw_stmw on
typedef struct { s32 p; } It6B8148;
void SeasonPracticeEntryList_GetFirst(void *, void *);
void SeasonPracticeEntryList_MoveNext();
s32 *SeasonPracticeEntryList_GetEntry(void *);
int SeasonPracticeEntryList_AreSame();
void SeasonPracticeEntryList_GetEnd(void *, void *);
void SeasonPracticeEntryList_Add(void *, void *);
int SeasonPracticeEntry_GetGroup(void *);
int SeasonPracticeRoster_CopyPartnerForm();
typedef struct { u8 pad[8]; u8 l1[12][0x18]; u8 l2[0x2c][0x18]; } S6B8148;
#define L1(n) (((S6B8148 *)self)->l1[n])
#define L2(n) (self + (n) * 0x18 + 0x128)
s32 SeasonPracticeEntry_IsInGroup(void *arg0);

#pragma use_lmw_stmw reset
#pragma dont_inline reset
#pragma opt_lifetimes reset

extern u32 SeasonPracticeKind_GetPlaces(s32);
extern void SeasonPracticeEntryList_InitPlace(int *, void *);
int SeasonPracticeRoster_IsOverLimit(void *arg0, s32 arg1, u32 arg2);
#pragma dont_inline on

#pragma opt_propagation off

#pragma opt_propagation reset
extern s32 SeasonPracticeSavedList_GetCount(void *);
extern void *SeasonPracticeSavedIter_Get(void *);
extern void *SeasonPracticeSavedIter_Next(void *);
#pragma opt_loop_invariants off
#pragma use_lmw_stmw on
#pragma opt_propagation off

#pragma opt_propagation reset
#pragma use_lmw_stmw reset
#pragma opt_loop_invariants reset

#pragma cplusplus on

#pragma cplusplus reset
typedef struct { void *node; } It6B89C4;
typedef struct { u16 x0; u8 p2[2]; s32 x4; u8 p8[8]; u8 x10; u8 x11; u16 x12; u8 p14[0xC]; } N6B89C4;
typedef struct { u8 b[0x18]; } L6B89C4;
typedef struct { u8 b[0x34]; } T6B89C4;
typedef struct {
    u8 p0[8]; L6B89C4 a[12]; L6B89C4 b[22]; u8 p338[0x674 - 0x338]; u8 count; u8 p675[3];
    N6B89C4 e[44]; T6B89C4 t[12];
} S6B89C4;
void SeasonPracticeEntryList_MoveNext();
#pragma dont_inline on

#pragma dont_inline reset

extern unsigned int lbl_1_data_161AC0[6];
void SeasonPracticeSavedList_CreateLinkBase();
void *SeasonPracticeSavedList_CreateLink(void *, S6B8CF0);
void SeasonPracticeEntry_Copy(void *, void *);

#pragma push
#pragma use_lmw_stmw on
#pragma dont_inline on
#pragma opt_lifetimes off
#pragma opt_propagation off

#pragma pop

void *SeasonPracticeEntryList_CreateLink(void *, void *);
void SeasonPracticeEntryList_AddFirst(void *arg0, void *arg1);

#pragma use_lmw_stmw on
#pragma dont_inline on

#pragma dont_inline reset
#pragma use_lmw_stmw reset
int SeasonPracticePickIter_Equal(void *arg0, void *arg1);
#pragma dont_inline on

#pragma dont_inline reset

extern void *SeasonPracticePickIter_Set(void *, int, u32);
#pragma dont_inline on

#pragma dont_inline reset

#pragma scheduling off

int SeasonPracticePickIter_GetIndex(int *);
s32 *SeasonPracticePickList_At(void *, u32);
void SeasonPracticePickList_RemoveLast(void *);
#pragma scheduling on
#pragma use_lmw_stmw on
#pragma inline_depth(0)

#pragma inline_depth(smart)
#pragma use_lmw_stmw reset
#pragma scheduling reset

#pragma scheduling reset

s32 *SeasonPracticePickList_GetAt(void *, u32);
int Friendship_GetLevel(u16, u16);

s32 SeasonPracticeRoster_Pick(void *arg0, void *arg1);

extern int SeasonPracticePickList_IsEmpty(void *);
extern void SeasonPracticePickList_GetLast(void *, void *);
extern int SeasonPracticeFielderPageHolder_Get(int *);
extern int SeasonPracticePickList_DropLast(void *);
extern void SeasonPracticePickList_Add(void *, void *);
typedef struct {
    int unk0[3];
    int vals[1];
} Buf6BAElem;

typedef struct {
    int unk0;
    int unk4;
    int unk8;
    int unkC;
    int unk10;
    int unk14;
    Buf6BAElem *unk18;
} Buf6BA;

extern int SeasonPracticePickList_Append();
extern s32 SeasonPracticeEntry_GetRealPractice(void *);
extern void SeasonPracticeRoster_LeaveGroup(void *, s32);
extern s32 SeasonPracticeEntryList_IsEmpty(void *);
extern s32 SeasonPracticeEntry_IsInGroup(void *);
s32* SeasonPracticeRoster_GetLastPicked();

#pragma dont_inline on

#pragma dont_inline reset

extern s32 types44328[10];
int PlayerTable_GetBattingForm(u16);
int BattingForm_GetKind(u16);
u8 SeasonPractice_PickBattingForm(void);
void *SeasonPracticePickIter_Get(void *);
void SeasonPracticePickList_End(void *, void *);
void SeasonPracticeEntryList_Clear(void *);
#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

int SeasonPracticeEntryTree_FindSuccessor(int);

#pragma scheduling off

#pragma scheduling reset

typedef struct {
    u8 b80 : 1;
    u8 rest : 7;
} Flags6B9FEC;

extern s32 types44350[10];
int PlayerTable_GetPitchingForm(u16);
int PitchingForm_GetKind(u16);
u8 SeasonPractice_PickPitchingForm(void);

#pragma dont_inline on

#pragma dont_inline reset

#pragma scheduling off
extern u32 SeasonPracticePickList_GetSize(void *);

#pragma scheduling reset

s32* SeasonPracticeRoster_GetLastPicked(void);

#pragma dont_inline on

#pragma dont_inline reset

void SeasonPracticeEntry_StoreTrait();

extern s32 Friendship_GetPoints(s32, s32);
extern s32 Random_GetBelowSafe(s32);

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

void SeasonPracticeEntryMap_SetPosition(int *, int);
void SeasonPracticeEntryTree_Clear(void *);
D8008_Node *SeasonPracticeEntryTree_Find(D8008_Tree *, void *);
D8008_Node *SeasonPracticeEntryTree_GetFirst(D8008_Tree *);

extern u8 lbl_1_data_161B08[12];
void *SeasonPracticePickList_Init(void *);
void *SeasonPracticePickList_InitBlock(void *);

int SeasonPracticePickList_FreeBlocks(void *);
void *SeasonPracticePickList_DestroyBlock(void *, s32);

int SeasonPracticePickList_DropLastBlock(void *);

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

extern u32 lbl_1_data_161B14[3];

#pragma cplusplus on

#pragma cplusplus reset

extern void SeasonPracticeEntryTree_Clear(void *);
s32 SeasonPracticeEntryTree_Destroy(s32 arg0, int arg1);

#pragma use_lmw_stmw on
void SeasonPracticeEntryTree_SplitNode(D8008_Tree *tree, D8008_Node *node);
void SeasonPracticeEntryTree_Rebalance(D8008_Tree *tree, D8008_Node *node);
D8008_Node *SeasonPracticeEntryTree_InitNode(D8008_Node *arg0, s32 *arg1, s32 *arg2, s32 arg3, D8008_Node *arg4, D8008_Node *arg5, D8008_Node *arg6);
#pragma use_lmw_stmw on

D8008_Node *SeasonPracticeEntryTree_GetPrevious(D8008_Node *node);

#pragma use_lmw_stmw reset

int NumberTree_IsLess(void *, void *, void *);
void SeasonPracticeEntryTree_FreeNodes(D8008_Tree *tree, D8008_Node *node);

D8008_Node *SeasonPracticeEntryTree_GetFirst(D8008_Tree *);

extern s32 SeasonPracticeEntry_GetRealPractice(void *);
extern void SeasonPracticeRoster_LeaveGroup(void *, s32);
extern s32 SeasonPracticeEntryList_IsEmpty(void *);

#pragma dont_inline on

#pragma dont_inline reset

void *SeasonPracticeEntryTree_SetPair(void *arg0, const u16 *arg1, const s32 *arg2);
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

void *SeasonPracticeEntryTree_SetPair(void *arg0, const u16 *arg1, const s32 *arg2);

#pragma cplusplus on

#pragma cplusplus reset

extern void SeasonPracticeBoard_Destroy(void *, int);

extern void SeasonPracticeBoard_Update(void *);
extern void SeasonPracticeBoard_Release(void *);

#pragma push
#pragma use_lmw_stmw on
#pragma dont_inline on

#pragma pop

#pragma dont_inline on

#pragma cplusplus on

#pragma cplusplus reset

extern s32 PackedPlayer_GetId(s32);
extern s32 Player_GetEnergy(u16);
extern void *SeasonPracticeGaugeHolder_Access(void *);
extern void SeasonEnergyBar_SetEnergy(void *, s32);
#pragma cplusplus on
extern "C" VObjB *PictureHolder_Access(void *);
class VObj48 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44();
    virtual void v48(s32);
    virtual void v4C(s32, s32, s32);
};
extern "C" void Node_SetChildrenDrawPass(void *, int);
extern "C" void CursorFrame_SetStill(void *);
extern "C" void SeasonPracticeGaugeHolder_Set(VObjDel44E4D4 **arg0, VObjDel44E4D4 *arg1);
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) Vec6BB9A8;
extern "C" void SeasonPracticeGroupRow_Build(void *);
extern "C" void *Node_AddChild(void *);
extern "C" void NodeHolder_Set(void *, void *);
extern "C" void PlayerPlate_SetBack(void *, s32);
extern "C" void *SeasonEnergyBar_New(void *);
extern "C" void PictureHolder_Set(void *, void *);
extern "C" void *CursorFrame_New(void *, s32);
extern "C" void CursorFrameHolder_Set(void *, void *);
extern s32 lbl_1_data_161BA0;
extern s32 lbl_1_data_161BA4;
class Obj6BB9A8 {
public:
    virtual void f8();
    virtual void fC();
    virtual void f10(s32 a);
};

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

extern void PlayerPlate_SetNumberVisible(void *, void *);
extern void SeasonPracticeGroupRow_SetGroupVisible(void *, s32);
#pragma cplusplus on
extern "C" VObjB *PictureHolder_Access(void *);
extern "C" void SeasonPracticePlayerRow_SetCursorVisible(u8 *, s32);

extern void PlayerPlate_SetNumber(void *, void *);

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

extern s32 SeasonPractice_GetView(s32);
extern s32 SeasonPractice_GetKind(s32);
extern s32 Random_GetBelow(s32);
void SeasonPracticeCamera_UseView(u8 *arg0, void *arg1);
extern u8 PackedPlayer_GetBattingSide(void *);
extern u8 PackedPlayer_GetThrowingHand(void *);
extern u8 PackedPlayer_GetMainPosition(void *);
extern const s32 lbl_1_rodata_44378[];

extern void CardEntryList_Destroy(void *, s32);
extern void ScrollList_Destroy(void *, s32);
extern void CardEntryList_Add(void *, void *);

extern void ScrollList_Build(void *);
extern void ScrollList_Update(void *);
extern void fn_1_547984(void *);
extern void CardEntryList_Clear(void *);

extern s32 ScrollListBase_GetIndex(void *);
void SeasonPracticeHeaderList_Begin(void *, s32);
void *SeasonPracticeHeaderIter_Get();
void SeasonPracticeHeaderIter_Next(s32 *);
void SeasonPracticeHeaderList_End(void *, void *);
int SeasonPracticeHeaderIter_NotEqual();

void SeasonPracticeHeaderIter_Set(void *arg0, s32 arg1, s32 arg2);

extern void *CardEntryList_FindEntry(void *, void *);
void *SeasonPracticeHeaderIter_Get();

extern s32 CardEntryList_GetCount();
void SeasonPracticeHeaderList_End(void *, void *);

extern void SeasonPracticeScrollList_LocateCursor(void *);
extern s32 ScrollListBase_GetIndex(void *);

#pragma dont_inline reset
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

extern u8 lbl_1_data_161C60[16];
#pragma cplusplus on
class VObj6BC5E8 {
public:
    virtual void v08();
    virtual void v0C();
};

#pragma cplusplus reset
#pragma dont_inline on

extern void Vec_Subtract(f32 *, void *, void *);
extern void Vec_Divide(f32 *, void *, f32);
extern void Math_CopyVec4_F118(void *, f32 *);
extern void Vec_ScaleSelf(f32 *, f32);
extern s32 lbl_1_data_161C70;
extern const f32 lbl_1_rodata_443B0;
typedef struct Item6BC874 { u8 a[0x10]; f32 b[4]; } Item6BC874;
typedef struct V6BC874 { f32 v[4]; } __attribute__((aligned(16))) V6BC874;
typedef struct S6BC874 { s32 x0; s32 x4; u8 pad8[8]; f32 m[33][4]; void *x220; Item6BC874 *x224; u8 x228; u8 x229; u8 x22A; u8 pad22B; s32 x22C; s32 x230; } S6BC874;

u8 SeasonPracticeIconSlide_IsMoving(void *arg0);
void *SeasonPracticeIconHolder_Access();
void Pane_SetPos(void *, void *);
void Pane_AddPos();
extern s32 lbl_1_data_161C70;
typedef struct { u8 pad[0x228]; u8 a; u8 c; u8 b; } R6BC9AC;

u8 SeasonPracticeIconSlide_IsMoving(void *arg0) {
    return M2C_FIELD(arg0, u8 *, 0x228);
}
void *SeasonPracticeIconHolder_Get(void *arg0);
void *SeasonPracticeIconHolder_Access(void *arg0) {
    return SeasonPracticeIconHolder_Get(arg0);
}
void *SeasonPracticeIconHolder_Get(void *arg0) {
    return *(void **)arg0;
}


extern void Vec4_Set(void *, f32, f32, f32, f32);
extern void SeasonPracticeIconHolder_Set(void *, void *);
extern void *SeasonPracticeIconHolder_Access();
extern void SeasonPracticeIcon_ShowPractice(void *, void *);
extern void Node_SetChildrenDrawPass(void *, int);
void SeasonPracticeIconCell_Setup(u8 *arg0, void *arg1, s32 arg2, s32 arg3, void *arg4) {
    Vec4_Set(arg0 + 0x10, (f32)arg2, (f32)arg3, 0.0f, 1.0f);
    SeasonPracticeIconHolder_Set(arg0, arg1);
    Pane_SetRoot(SeasonPracticeIconHolder_Access(arg0), 0);
    SeasonPracticeIcon_ShowPractice(SeasonPracticeIconHolder_Access(arg0), arg4);
    Pane_SetPos(SeasonPracticeIconHolder_Access(arg0), arg0 + 0x10);
    Node_SetChildrenDrawPass(SeasonPracticeIconHolder_Access(arg0), 8);
}

extern void* SeasonPracticeIconHolder_Access();
extern void SeasonPracticeIcon_SetMasked(void*, s32);
void SeasonPracticeIconCell_SetMasked(s32 arg0, s32 arg1) {
    SeasonPracticeIcon_SetMasked(SeasonPracticeIconHolder_Access(), arg1);
}

void* fn_1_6BE17C();
extern u32 SeasonPracticeIcon_IsMasked(void*);
u32 SeasonPracticeIconCell_IsMasked(void *arg0) { return SeasonPracticeIcon_IsMasked(fn_1_6BE17C()); }

void *SeasonPracticeMenu_Create(void *);
int SeasonRegisterListIter_NotEqual(void *, void *);
s32 SeasonRegisterList_GetCount(void *);
extern void Roster_DeletePlayer(void *, u32);
extern void *Roster_GetManager(void);
void *SeasonRegisterListIter_Next(void *);
#pragma cplusplus on
extern "C" VObjC *SeasonPracticeMenu_New(void *arg0) {
    VObjC *p = (VObjC *)Memory_New(0x3e0);
    if (p != 0) {
        p = (VObjC *)SeasonPracticeMenu_Create(p);
    }
    if (p != 0) {
        Screen_AttachNode(p, arg0);
        p->v3C();
    }
    return p;
}

void *SeasonPracticeMenu_Create(void *arg0) {
    u8 *p = (u8 *)arg0;
    u8 *it;
    u8 *mid;
    u8 *end;
    SeasonPracticeKindGrid_Create(arg0);
    *(void **)p = ((u8 *)lbl_1_data_161C98);
    __construct_array(p + 0x1F0, NodeHolder_InitNull, Memory_DestroyHolder, 4, 0xC);
    CursorFrameHolder_Init(p + 0x220, 0);
    NodeHolder_Init(p + 0x224, 0);
    it = p + 0x260;
    mid = p + 0x320;
    do {
        Math_ClearVec4(it);
        it += 0x10;
    } while (it < mid);
    end = p + 0x340;
    do {
        Math_ClearVec4(mid);
        mid += 0x10;
    } while (mid < end);
    Math_ClearVec4(end);
    Math_ClearVec4(p + 0x350);
    ListCursor_Create(p + 0x364);
    *(f32 *)(p + 0x3D4) = 0.0f;
    *(s32 *)(p + 0x3D0) = 0;
    *(s32 *)(p + 0x228) = 0;
    *(s32 *)(p + 0x22C) = 0;
    *(s32 *)(p + 0x230) = 0;
    *(s32 *)(p + 0x234) = 0;
    *(s32 *)(p + 0x238) = 0;
    *(s32 *)(p + 0x23C) = 0;
    *(s32 *)(p + 0x240) = 0;
    *(s32 *)(p + 0x244) = 0;
    *(s32 *)(p + 0x248) = 0;
    *(s32 *)(p + 0x24C) = 0;
    *(s32 *)(p + 0x250) = 0;
    *(s32 *)(p + 0x254) = 0;
    return arg0;
}

#pragma cplusplus on
extern "C" void *SeasonPracticeIconCell_Destroy(void *, int);
extern "C" void __destroy_new_array(void *, void *);
extern "C" void ListCursor_Destroy(void *, int);
extern "C" void SeasonPracticeKindGrid_Destroy(void *, s32);
extern "C" void *SeasonPracticeMenu_Destroy(void *arg0, s32 arg1) {
    s32 off;
    s32 i;
    u8 *self = (u8 *)arg0;
    if (arg0 != 0) {
        *(void **)self = ((u8 *)lbl_1_data_161C98);
        for (i = 0, off = 0; i < 0xC; i++, off += 4) {
            void *p = *(void **)(self + off + 0x228);
            if (p != 0) {
                __destroy_new_array(p, (void *)SeasonPracticeIconCell_Destroy);
                *(void **)(self + (u32)off + 0x228) = 0;
            }
        }
        VObjDel44E4D4 *q = *(VObjDel44E4D4 **)(self + 0x3D0);
        if (q != 0) {
            delete q;
            *(VObjDel44E4D4 **)(self + 0x3D0) = 0;
        }
        ListCursor_Destroy(self + 0x364, -1);
        Memory_DestroyHolder(self + 0x224, -1);
        CursorFrameHolder_Destroy(self + 0x220, -1);
        __destroy_arr(self + 0x1F0, (void *)Memory_DestroyHolder, 4, 0xC);
        SeasonPracticeKindGrid_Destroy(self, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

#pragma cplusplus reset
void *SeasonPracticeIconHolder_Destroy(void *, int);
void *SeasonPracticeIconCell_Destroy(register void *arg0, register int arg1) {
    if (arg0 != 0) {
        SeasonPracticeIconHolder_Destroy(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma cplusplus on
#pragma fp_contract off
#pragma ppc_iro_level 1
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) Vec6BCF14;
struct Self6BCF14 { u8 pad0[0x1F0]; u32 spr[12]; u32 obj220, obj224; void *arr[12]; u8 pad258[8]; f32 box[12][4]; };
class VObj6BCF14 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(int);
};
extern "C" void SeasonPracticeKindGrid_Build(void *);
extern "C" void *SeasonPracticeIconSlide_New(void);
extern "C" void SeasonLayout_GetPicturePosition(void *, s32, s32);
extern "C" void SeasonLayout_GetPictureSpan(void *, s32, s32, s32);
extern "C" void Math_CopyVec4_F118(void *, f32 *);
extern "C" s32 Layout_GetHeight(void);
extern "C" s32 Layout_GetWidth(void);
extern "C" void Math_SetRect(void *, f32, f32, f32, f32);
extern "C" void *Node_AddChild(void *);
extern "C" void NodeHolder_Set(void *, void *);
extern "C" void Pane_SetRoot(void *, int);
extern "C" void Pane_SetRectTransformed(void *, s32);
extern "C" void Pane_SetClipping(void *, s32);
extern "C" void Vec4_Set(void *, f32, f32, f32, f32);
extern "C" void Pane_SetRect(void *, void *);
extern "C" s32 SeasonPracticeKind_GetPracticeCount(s32);
extern "C" void *Memory_NewArray(u32);
extern "C" void *__construct_new_array(void *, void *, void *, u32, s32);
extern "C" void SeasonPracticeMenu_BuildKindIcons(void *, s32);
extern "C" void *NodeHolder_Get(void *);
extern "C" void *CursorFrame_New(void *, s32);
extern "C" void CursorFrameHolder_Set(void *, void *);
extern "C" void CursorFrame_SetKind(void *, s32);
extern "C" void CursorFrame_SetSize(void *, f32, f32);
extern "C" void Node_SetDrawPassTree(void *, s32);
extern "C" void ListCursor_SetOrientation(void *, s32);
extern "C" void ListCursor_SetCount(void *, s32);
extern "C" void ListCursor_SetColumns(void *, s32);
extern "C" void ListCursor_SetIndex(void *, s32);
extern "C" void ListCursor_SetVerticalMode(void *, s32);
extern "C" void ListCursor_SetHorizontalMode(void *, s32);
extern "C" void SeasonPracticeKindGrid_PlaceCursor(void *);
extern "C" void *SeasonPracticeIconCell_Create(int *);
extern "C" void *SeasonPracticeIconCell_Destroy(void *, int);
#define F6BCF14(o) (*(f32 *)(self + (o)))
extern "C" void SeasonPracticeMenu_Build(u8 *self) {
    Vec6BCF14 a;
    Vec6BCF14 b;
    Vec6BCF14 v1;
    Vec6BCF14 v2;
    Vec6BCF14 v3;
    Vec6BCF14 v4;
    Vec6BCF14 v5;
    Vec6BCF14 v6;
    s32 i;
    s32 n;
    s32 j;
    SeasonPracticeKindGrid_Build(self);
    *(void **)(self + 0x3D0) = SeasonPracticeIconSlide_New();
    {
        SeasonLayout_GetPicturePosition(&v1, 0x13A, firstBox6BCF14);
        Math_CopyVec4_F118(self + 0x320, (f32 *)&v1);
    }
    {
        SeasonLayout_GetPicturePosition(&v2, 0x13A, secondBox6BCF14);
        Math_CopyVec4_F118(self + 0x330, (f32 *)&v2);
    }
    {
        SeasonLayout_GetPictureSpan(&v3, 0x13A, firstBox6BCF14, nextColumn6BCF14);
        F6BCF14(0x340) = v3.x;
    }
    {
        SeasonLayout_GetPictureSpan(&v4, 0x13A, firstBox6BCF14, nextLine6BCF14);
        F6BCF14(0x344) = v4.y;
    }
    {
        SeasonLayout_GetPictureSpan(&v5, 0x13A, firstBox6BCF14, nextRow6BCF14);
        F6BCF14(0x350) = v5.x;
        F6BCF14(0x354) = F6BCF14(0x344);
    }
    Math_SetRect(&a, 0.0f, 1.0f + F6BCF14(0x324), (f32)Layout_GetWidth(), (f32)Layout_GetHeight());
    Math_SetRect(&b, 0.0f, 1.0f + F6BCF14(0x334), (f32)Layout_GetWidth(), (f32)Layout_GetHeight());
    for (i = 0; i < 12; i++) {
        NodeHolder_Set(&((Self6BCF14 *)self)->spr[i], Node_AddChild(self));
        Pane_SetRoot(NodeHolder_Access(&((Self6BCF14 *)self)->spr[i]), 0);
        ((VObj6BCF14 *)NodeHolder_Access(&((Self6BCF14 *)self)->spr[i]))->vf10(0);
        Pane_SetRectTransformed(NodeHolder_Access(&((Self6BCF14 *)self)->spr[i]), 1);
        Pane_SetClipping(NodeHolder_Access(&((Self6BCF14 *)self)->spr[i]), 1);
        if (i >= 6) {
            Vec4_Set(((Self6BCF14 *)self)->box[i], F6BCF14(0x330) + F6BCF14(0x340) * (f32)grids6BCF14[i][0],
                        F6BCF14(0x334) - F6BCF14(0x344), 0.0f, 1.0f);
            Pane_SetRect(NodeHolder_Access(&((Self6BCF14 *)self)->spr[i]), &b);
        } else {
            Vec4_Set(((Self6BCF14 *)self)->box[i], F6BCF14(0x320) + F6BCF14(0x340) * (f32)grids6BCF14[i][0],
                        F6BCF14(0x324) - F6BCF14(0x344), 0.0f, 1.0f);
            Pane_SetRect(NodeHolder_Access(&((Self6BCF14 *)self)->spr[i]), &a);
        }
    }
    {
        f32 w;
        SeasonLayout_GetPictureSpan(&v6, 0x13A, firstBox6BCF14, titleShift6BCF14);
        w = v6.x;
        F6BCF14(0x3D4) = w;
        F6BCF14(0x2B0) -= w;
        F6BCF14(0x310) -= w;
    }
    for (j = 0; j < 12; j++) {
        n = SeasonPracticeKind_GetPracticeCount(j);
        ((Self6BCF14 *)self)->arr[j] = __construct_new_array(Memory_NewArray(n * 0x20 + 0x10), (void *)SeasonPracticeIconCell_Create, (void *)SeasonPracticeIconCell_Destroy, 0x20, n);
        SeasonPracticeMenu_BuildKindIcons(self, j);
    }
    NodeHolder_Set(self + 0x224, Node_AddChild(self));
    CursorFrameHolder_Set(self + 0x220, CursorFrame_New(NodeHolder_Get(self + 0x224), 0));
    CursorFrame_SetKind(CursorFrameHolder_Access(self + 0x220), 0);
    Pane_SetRoot(CursorFrameHolder_Access(self + 0x220), 0);
    CursorFrame_SetSize(CursorFrameHolder_Access(self + 0x220), 98.0f, 28.0f);
    ((VObj6BCF14 *)CursorFrameHolder_Access(self + 0x220))->vf10(0);
    Node_SetDrawPassTree(CursorFrameHolder_Access(self + 0x220), 8);
    ListCursor_SetOrientation(self + 0x364, 1);
    ListCursor_SetColumns(self + 0x364, 7);
    ListCursor_SetCount(self + 0x364, 0xE);
    ListCursor_SetIndex(self + 0x364, 0);
    ListCursor_SetHorizontalMode(self + 0x364, 1);
    ListCursor_SetVerticalMode(self + 0x364, 1);
    SeasonPracticeKindGrid_PlaceCursor(self);
}
#undef F6BCF14
#pragma ppc_iro_level reset
#pragma fp_contract reset
#pragma cplusplus reset


void *SeasonPracticeIconCell_Create(int *arg0) {
    SeasonPracticeIconHolder_Init(arg0, 0);
    Math_ClearVec4((char *)arg0 + 0x10);
    return arg0;
}

#pragma fp_contract off
#pragma global_optimizer off
void SeasonPracticeMenu_BuildKindIcons(void *arg0, s32 arg1) {
    extern const s32 lbl_1_rodata_443C0[][3];
    u8 *self = (u8 *)arg0;
    u32 first;
    s32 rows;
    s32 cols;
    s32 count;
    s32 row;
    s32 col;
    s32 index;
    void *who;
    s32 line;
    rows = lbl_1_rodata_443C0[arg1][1];
    cols = lbl_1_rodata_443C0[arg1][2];
    first = SeasonPracticeKind_GetFirstPractice(arg1);
    count = SeasonPracticeKind_GetPracticeCount(arg1);
    for (row = 0; row < rows; row++) {
        for (col = 0; col < cols; col++) {
            index = col + cols * row;
            if (index >= count) break;
            who = (void *)SeasonPracticeIcon_New(NodeHolder_Get(self + arg1 * 4 + 0x1F0));
            line = rows - row - 1;
            SeasonPracticeIconCell_Setup((u8 *)(*(s32 *)(self + arg1 * 4 + 0x228) + index * 0x20), who, *(f32 *)(self + arg1 * 0x10 + 0x260) - *(f32 *)(self + 0x350) * (f32)line, *(f32 *)(self + arg1 * 0x10 + 0x264) + (f32)(col + 1) * *(f32 *)(self + 0x344), (void *)(index + first));
        }
    }
}
#pragma global_optimizer reset
#pragma fp_contract reset

#pragma fp_contract off
#pragma global_optimizer off
void SeasonPracticeMenu_PlaceCursor(void *arg0) {
    typedef struct GridInfo {
        s32 column;
        s32 rows;
        s32 count;
    } GridInfo;
    s32 col;
    s32 row;
    s32 side;
    GridInfo info;

    row = ListCursor_GetColumn((u8 *)arg0 + 0x364);
    col = ListCursor_GetRow((u8 *)arg0 + 0x364);
    info = *(GridInfo *)grids6BCF14[SeasonPracticeKindGrid_GetKind(arg0)];
    if (SeasonPracticeKindGrid_GetKind(arg0) >= 6) {
        side = 1;
    } else {
        side = 0;
    }
    Pane_SetPosXY(CursorFrameHolder_Access((u8 *)arg0 + 0x220),
                *(f32 *)((u8 *)arg0 + side * 0x10 + 0x320) + *(f32 *)((u8 *)arg0 + 0x340) * (f32)info.column
                    - *(f32 *)((u8 *)arg0 + 0x350) * (f32)(info.rows - row - 1),
                *(f32 *)((u8 *)arg0 + side * 0x10 + 0x324) + *(f32 *)((u8 *)arg0 + 0x344) * (f32)col);
    if (SeasonPracticeKindGrid_GetKind(arg0) == 5 || SeasonPracticeKindGrid_GetKind(arg0) == 11) {
        Pane_AddX(CursorFrameHolder_Access((u8 *)arg0 + 0x220), -*(f32 *)((u8 *)arg0 + 0x3D4));
    }
}
#pragma global_optimizer reset
#pragma fp_contract reset
extern s32 ListCursor_GetIndex(void *);
extern void SeasonPracticeKindGrid_GetPractice(void *, s32);
extern void SeasonPracticeMenu_PlaceCursor(void *);
extern void SeasonPracticeMenu_MoveCursor(void *, s32);
extern void SeasonPracticeKindGrid_Move(void *, s32);
void SeasonPracticeIconHolder_Init(int *arg0, int arg1);
extern void Math_ClearVec4(void *);
void SeasonPracticeMenu_GetPractice(void *arg0) {
    SeasonPracticeKindGrid_GetPractice(arg0, ListCursor_GetIndex((char *)arg0 + 0x364));
}

#pragma cplusplus on
extern "C" void SeasonPracticeMenu_MoveUp(void *);
extern "C" void SeasonPracticeMenu_MoveDown(void *);
extern "C" void SeasonPracticeMenu_MoveLeft(void *);
extern "C" void SeasonPracticeMenu_MoveRight(void *);
typedef struct Row6BD6D0 { s32 delta; s32 slot; void *fn; } Row6BD6D0;
/* what the page does in each mode */
__declspec(section ".rodata") static Row6BD6D0 modes6BD6D0[4] = { { 0, -1, (void *)SeasonPracticeMenu_MoveUp }, { 0, -1, (void *)SeasonPracticeMenu_MoveDown }, { 0, -1, (void *)SeasonPracticeMenu_MoveLeft }, { 0, -1, (void *)SeasonPracticeMenu_MoveRight } };
extern "C" void SeasonPracticeMenu_MoveCursor(void *arg0, s32 arg1) {
    Tbl6BD6D0 tbl = *(Tbl6BD6D0 *)modes6BD6D0;
    (((Obj6BD6D0 *)arg0)->*tbl.e[arg1])();
}
#pragma cplusplus reset

#pragma opt_common_subs off
void SeasonPracticeMenu_Move(void *arg0, s32 arg1) {
    s32 prev;

    if (SeasonPracticeMenu_IsKindOpen(arg0) != 0) {
        prev = ListCursor_GetIndex((char *)arg0 + 0x364);
        SeasonPracticeMenu_MoveCursor(arg0, arg1);
        SeasonPracticeMenu_PlaceCursor(arg0);
        SeasonPracticeMenu_SetMoved(arg0, 1);
        if (prev != ListCursor_GetIndex((char *)arg0 + 0x364)) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else {
        SeasonPracticeKindGrid_Move(arg0, arg1);
    }
}
#pragma opt_common_subs reset
void SeasonPracticeMenu_SetMoved(void *arg0, u8 arg1) {
    M2C_FIELD(arg0, u8 *, 0x1E0) = arg1;
}

void SeasonPracticeMenu_MoveUp(void *arg0) {
    void ListCursor_MoveUp(void *);
    ListCursor_MoveUp((char *)arg0 + 0x364);
}

void SeasonPracticeMenu_MoveDown(void *arg0) {
    void ListCursor_MoveDown(void *);
    ListCursor_MoveDown((char *)arg0 + 0x364);
}

void SeasonPracticeMenu_MoveRight(void *arg0) {
    void ListCursor_MoveRight(void *);
    ListCursor_MoveRight((char *)arg0 + 0x364);
}

void SeasonPracticeMenu_MoveLeft(void *arg0) {
    void ListCursor_MoveLeft(void *);
    ListCursor_MoveLeft((char *)arg0 + 0x364);
}

#pragma cplusplus on
extern "C" void SeasonPracticeMenu_PressUp(VObjC *arg0) { arg0->f40(0); }
#pragma cplusplus on
extern "C" void SeasonPracticeMenu_PressDown(VObjC *arg0) { arg0->f40(1); }
#pragma cplusplus reset
extern "C" void fn_1_6BD874(VObjC *arg0) { arg0->f40(3); }

extern "C" void fn_1_6BD888(VObjC *arg0) { arg0->f40(2); }

#pragma cplusplus on
extern "C" u32 SeasonPracticeMenu_IsCursorMasked(void *);
extern "C" void ListCursor_SetCount(void *, s32);
extern "C" s32 SeasonPracticeMenu_Accept(void *arg0) {
    if (SeasonPracticeMenu_IsKindOpen(arg0) != 0 && SeasonPracticeMenu_IsCursorMasked(arg0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1003);
        return 0;
    }
    Sound_PlayEffect(Engine_GetSound(), 0x1001);
    SeasonPracticeKindGrid_SetKindOpen(arg0, SeasonPracticeMenu_IsKindOpen(arg0) == 0);
    if (SeasonPracticeMenu_IsKindOpen(arg0) != 0) {
        SeasonPracticeKindGrid_SetKindOpen(arg0, SeasonPracticeMenu_SlideKind(arg0, 0));
    }
    if (SeasonPracticeMenu_IsKindOpen(arg0) == 0) {
        SeasonPracticeKindGrid_ReleaseCursor(arg0);
        CursorFrameHolder_Access((u8 *)arg0 + 0x220)->f10(0);
        s32 i = SeasonPracticeKindGrid_GetKind(arg0);
        NodeHolder_Access((u8 *)arg0 + i * 4 + 0x1F0)->f10(0);
        ListCursor_SetIndex((u8 *)arg0 + 0x364, 0);
    }
    return 1;
}
#pragma cplusplus reset

extern "C" void SeasonPracticeMenu_HideKindIcons(void *arg0) {
    s32 i = SeasonPracticeKindGrid_GetKind(arg0);
    VObjB *o = NodeHolder_Access((u8 *)arg0 + i * 4 + 0x1F0);
    o->f10(0);
}

struct Menu6BDA88 {
    u8 pad0[0x1F0];
    s32 obj1F0[14];
    s32 ent228[14];
    u8 rect260[16][16];
    u8 pad360[4];
    u8 list364[0x6C];
    u8 *unk3D0;
};

extern "C" void SeasonPracticeMenu_Cancel(void *object) {
    VObjB *child;
    Sound_PlayEffect(Engine_GetSound(), 0x1002);
    if (SeasonPracticeMenu_IsKindOpen(object) != 0) {
        SeasonPracticeMenu_SlideKind(object, 1);
        SeasonPracticeKindGrid_ReleaseCursor(object);
        child = CursorFrameHolder_Access((u8 *)object + 0x220);
        child->f10(0);
    }
    ListCursor_SetIndex((u8 *)object + 0x364, 0);
    SeasonPracticeKindGrid_Cancel(object);
}

extern "C" s32 SeasonPracticeKind_GetPracticeCount(s32);
extern "C" s32 SeasonPracticeKindGrid_GetKind(void *);
extern "C" void SeasonPracticeKindGrid_FreezeCursor(void *);
extern "C" void ListCursor_SetOrientation(void *, s32);
extern "C" void ListCursor_SetColumns(void *, s32);
extern "C" void ListCursor_SetIndex(void *, s32);
extern "C" void ListCursor_SetHorizontalMode(void *, s32);
extern "C" void ListCursor_SetVerticalMode(void *, s32);
extern "C" void SeasonPracticeMenu_PlaceCursor(void *);
extern "C" void SeasonPracticeIconSlide_Start(u8 *arg0, s32 arg1, s32 arg2, void *arg3, s32 arg4, s32 arg5);
#pragma use_lmw_stmw on
extern "C" s32 SeasonPracticeMenu_SlideKind(void *arg0, s32 arg1) {
    s32 i = SeasonPracticeKindGrid_GetKind(arg0);
    s32 n = SeasonPracticeKind_GetPracticeCount(i);
    if (n <= 1) {
        return 0;
    }
    Menu6BDA88 *menu = (Menu6BDA88 *)arg0;
    Sound_PlayEffect(Engine_GetSound(), 0x100E);
    NodeHolder_Access(&menu->obj1F0[i])->f10(1);
    SeasonPracticeKindGrid_FreezeCursor(menu);
    ListCursor_SetOrientation(menu->list364, 0);
    ListCursor_SetColumns(menu->list364, grids6BCF14[i][2]);
    ListCursor_SetCount(menu->list364, n);
    ListCursor_SetIndex(menu->list364, 0);
    ListCursor_SetHorizontalMode(menu->list364, 1);
    ListCursor_SetVerticalMode(menu->list364, 1);
    SeasonPracticeMenu_PlaceCursor(menu);
    SeasonPracticeIconSlide_Start(menu->unk3D0, arg1, i, menu->rect260[i], menu->ent228[i], n);
    return 1;
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset
extern u8 SeasonPracticeIconSlide_IsMoving(void *);
extern void SeasonPracticeMenu_RefreshMasks(void *, s32);
void SeasonPracticeMenu_IsSliding(void *arg0) { SeasonPracticeIconSlide_IsMoving(*(void **)((u8 *)arg0 + 0x3D0)); }

extern s32 SeasonPracticeIconSlide_HasEnded(void *);
void SeasonPracticeMenu_HasSlideEnded(void *arg0) { SeasonPracticeIconSlide_HasEnded(*(void **)((u8 *)arg0 + 0x3D0)); }

s32 SeasonPracticeIconSlide_HasEnded(void *arg0) { return *((u8 *)arg0 + 0x229); }

void SeasonPracticeMenu_SetPickedPlayers(void *arg0, s32 arg1, s32 arg2) {
    *(s32 *)((u8 *)arg0 + 0x360) = arg1;
    SeasonPracticeMenu_RefreshMasks(arg0, arg2);
}

extern void SeasonPracticeMenu_ClearMasks(void *);
extern s32 SeasonPracticeKind_GetFirstPractice(s32);
extern void SeasonPracticeMenu_MaskForPlayer(void *, s32, u16);
void SeasonPracticeMenu_RefreshMasks(void *arg0, s32 arg1) {
    s32 k;
    int all;
    D7CF0_Pair it;
    D7CF0_Pair it2;
    D7CF0_Pair end;
    D7CF0_Pair end2;
    SeasonPracticeMenu_ClearMasks(arg0);
    k = SeasonPractice_GetKind(arg1);
    if (SeasonPracticePickList_GetSize(*(void **)((u8 *)arg0 + 0x360)) < 2) {
        SeasonPracticeIconCell_SetMasked(*(s32 *)((u8 *)arg0 + k * 4 + 0x228) + (arg1 - SeasonPracticeKind_GetFirstPractice(k)) * 0x20, 1);
    }
    if (SeasonPracticePickList_GetSize(*(void **)((u8 *)arg0 + 0x360)) >= 2) {
        SeasonPracticePickList_Begin(&it, *(u32 *)((u8 *)arg0 + 0x360));
        for (all = 1; SeasonPracticePickList_End(&end, *(void **)((u8 *)arg0 + 0x360)), SeasonPracticePickIter_NotEqual(&it, &end); SeasonPracticePickIter_Next((s32 *)&it)) {
            s32 id = (*(s32 **)SeasonPracticePickIter_Get(&it))[2];
            if (id != arg1) {
                all = 0;
                break;
            }
        }
        if (all) {
            SeasonPracticeIconCell_SetMasked(*(s32 *)((u8 *)arg0 + k * 4 + 0x228) + (arg1 - SeasonPracticeKind_GetFirstPractice(k)) * 0x20, 1);
        }
    }
    for (SeasonPracticePickList_Begin(&it2, *(u32 *)((u8 *)arg0 + 0x360)); SeasonPracticePickList_End(&end2, *(void **)((u8 *)arg0 + 0x360)), SeasonPracticePickIter_NotEqual(&it2, &end2); SeasonPracticePickIter_Next((s32 *)&it2)) {
        SeasonPracticeMenu_MaskForPlayer(arg0, arg1, **(u16 **)SeasonPracticePickIter_Get(&it2));
    }
}
#pragma opt_lifetimes off
typedef struct { u8 lo, hi; } R6BDD38;
extern const R6BDD38 lbl_1_rodata_44498[];
typedef struct { u8 b[0x20]; } E6BDD38;
typedef struct { u8 pad0[0x234]; E6BDD38 *x234; u8 pad238[8]; E6BDD38 *x240, *x244; u8 pad248[4]; E6BDD38 *x24c; } S6BDD38;
typedef struct { u8 b[0x10]; } V6BDD38;
#pragma dont_inline off
static inline E6BDD38 *at6BDD38(E6BDD38 *b, s32 i) { return &b[i]; }
static inline E6BDD38 *at1_6BDD38(E6BDD38 *b, u8 i) { return &b[i - 1]; }
void SeasonPracticeMenu_MaskForPlayer(void *self_, s32 arg1, u16 id) {
    s32 SeasonPracticeMenu_GetPitchCell(void *arg0, u32 arg1);
    extern void *PackedPlayer_GetPitchType(void *, u8);
    extern void *PackedPlayer_GetPitchLevel(void *, u8);
    extern void ByteMap_Create(void *);
    extern void ByteMap_Destroy(void *, s32);
    extern void ByteMap_Insert(void *, void *, u8 *, u8 *);
    extern void ByteMap_GetEnd(void *, void *);
    extern void ByteMap_Find(void *, void *, u8 *);
    extern s32 ByteMap_ArePositionsDifferent(void *, void *);
    u8 *self = (u8 *)self_;
    void *p = PlayerTable_GetById(id);
    switch (SeasonPracticeKindGrid_GetKind(self)) {
    case 7:
        SeasonPracticeIcon_SetMasked(((void *(*)(void *))SeasonPracticeIconHolder_Access)(at1_6BDD38(((S6BDD38 *)self)->x244, PackedPlayer_GetMainPosition(p))), 1);
        break;
    case 6:
        if (arg1 == 0x45 && PackedPlayer_GetBattingSide(p) == 2) SeasonPracticeIconCell_SetMasked((s32)at6BDD38(((S6BDD38 *)self)->x240, (arg1 - 0x41)), 1);
        break;
    case 9: {
        u32 cnt[12] = { 0 };
        s32 i;
        for (i = 1; i <= 12; i++) {
            u8 x = (u32)PackedPlayer_GetPitchType(p, i);
            u8 j = i;
            if (x > 1) {
                if (j >= 7) j -= 6;
                cnt[j]++;
            }
        }
        for (i = 0; i <= 6; i++) {
            if (i == 1 && (s32)cnt[i] >= 1) {
                SeasonPracticeIconCell_SetMasked((s32)*(u8 **)(self + 0x24c), 1);
            } else if ((s32)cnt[i] >= 2) {
                s32 hi = lbl_1_rodata_44498[i].hi;
                s32 n;
                for (n = lbl_1_rodata_44498[i].lo; n <= hi; n++) {
                    SeasonPracticeIconCell_SetMasked((s32)at6BDD38(((S6BDD38 *)self)->x24c, SeasonPracticeMenu_GetPitchCell(self, (u8)n)), 1);
                }
            }
        }
        break;
    }
    case 3: {
        V6BDD38 v;
        s32 i;
        ByteMap_Create(&v);
        for (i = 1; i <= 12; i++) {
            if ((u8)(u32)PackedPlayer_GetPitchLevel(p, i)) {
                u8 x = (u32)PackedPlayer_GetPitchType(p, i);
                if (2 <= x && x <= 0x19) {
                    s32 out;
                    ByteMap_Insert(&out, &v, &x, &x);
                }
            }
        }
        for (i = 1; i <= 0x1c; i++) {
            u8 val = i;
            s32 it;
            s32 end;
            ByteMap_GetEnd(&end, &v);
            ByteMap_Find(&it, &v, &val);
            if (ByteMap_ArePositionsDifferent(&it, &end) == 0) {
                if (2 <= val && val <= 0x19 && val != 8) {
                    SeasonPracticeIconCell_SetMasked((s32)at6BDD38(((S6BDD38 *)self)->x234, SeasonPracticeMenu_GetPitchCell(self, val)), 1);
                }
            }
        }
        ByteMap_Destroy(&v, -1);
        break;
    }
    }
}
#pragma opt_lifetimes reset
#pragma dont_inline reset


s32 SeasonPracticeMenu_GetPitchCell(void *arg0, u32 arg1) {
    s32 r = arg1 - 2;
    switch (arg1) {
    case 8:
        return r;
    default:
        if (arg1 > 8) {
            r -= 1;
        }
        return r;
    }
}

u32 SeasonPracticeMenu_IsCursorMasked(void *arg0) {
    s32 a = SeasonPracticeKindGrid_GetKind(arg0);
    s32 b = ListCursor_GetIndex((char *)arg0 + 0x364);
    u8 *p = (u8 *)SeasonPracticeMenu_GetKindCells(arg0, a);
    return SeasonPracticeIconCell_IsMasked(p + b * 32);
}

void SeasonPracticeMenu_ClearMasks(void *arg0) {
    s32 idx = SeasonPracticeKindGrid_GetKind(arg0);
    s32 n = SeasonPracticeKind_GetPracticeCount(idx);
    s32 i;
    for (i = 0; i < n; i++) {
        SeasonPracticeIconCell_SetMasked((s32)((u8 *)SeasonPracticeMenu_GetKindCells(arg0, idx) + i * 0x20), 0);
    }
}

extern void SeasonPracticeKindGrid_Update(void *);
extern void SeasonPracticeIconSlide_Update(void *);
s32 SeasonPracticeMenu_GetKindCells(u8 *arg0, s32 arg1) {
    return *(s32 *)(arg0 + arg1 * 4 + 0x228);
}

#pragma cplusplus on
extern "C" void SeasonPracticeMenu_Update(u8 *arg0) {
    SeasonPracticeKindGrid_Update(arg0);
    SeasonPracticeMenu_SetMoved(arg0, 0);
    SeasonPracticeIconSlide_Update(*(void **)(arg0 + 0x3D0));
    if (SeasonPracticeMenu_IsKindOpen(arg0) != 0 && SeasonPracticeIconSlide_HasEnded(*(void **)(arg0 + 0x3D0)) != 0) {
        VObjB *o = CursorFrameHolder_Access(arg0 + 0x220);
        o->f10(1);
    }
}
#pragma cplusplus reset

void SeasonPracticeIconHolder_Init(int* arg0, int arg1) { *arg0 = arg1; }

void *fn_1_6BE180(void *arg0);
void *fn_1_6BE17C(void **arg0) {
    return fn_1_6BE180(arg0);
}
void *fn_1_6BE180(void *arg0) {
    return *(void **)arg0;
}

#pragma cplusplus on
extern "C" void SeasonPracticeIconHolder_Set(void *arg0, void *arg1) {
    VObjDel44E4D4 *p = *(VObjDel44E4D4 **)arg0;
    if (p != 0 && p != (VObjDel44E4D4 *)arg1) {
        delete p;
    }
    *(VObjDel44E4D4 **)arg0 = (VObjDel44E4D4 *)arg1;
}
#pragma cplusplus reset

#pragma cplusplus on

extern "C" void Screen_AttachNodeAt(void);
extern "C" void Node_SetVisible(void);
extern "C" void Node_DrawEntry(void);
extern "C" void Node_DrawChildren(void);
extern "C" void Pane_TryCast(void);
extern "C" void Pane_GetLocalRect(void);
extern "C" void Pane_Update(void);
extern "C" void Pane_UpdateMatrix(void);
extern "C" void Pane_ClearChanged(void);
extern "C" void Pane_StartClip(void);
extern "C" void Pane_EndClip(void);
const R6BDD38 lbl_1_rodata_44498[8] = {
    { 0, 0 },
    { 0, 0 },
    { 3, 5 },
    { 6, 11 },
    { 12, 19 },
    { 20, 22 },
    { 23, 25 },
    { 0, 0 }
};
void *lbl_1_data_161C98[44] = {
    0, 0, (void *)SeasonPracticeMenu_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)SeasonPracticeMenu_Update, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)SeasonPracticeMenu_Build, (void *)SeasonPracticeMenu_Move,
    (void *)SeasonPracticeMenu_PressUp, (void *)SeasonPracticeMenu_PressDown, (void *)fn_1_6BD874, (void *)fn_1_6BD888, (void *)SeasonPracticeMenu_Cancel, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};
