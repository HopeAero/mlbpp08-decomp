/* Functions from 0x006B5340 to 0x006C2B78 of ovl_main, found by decomp-toolkit. */
#include "common.h"
#include "unk8003E330.h"
#include "pair.h"
/* kinds of the two marks and ids of the points of the page */
const s32 cursorKinds6C10D4[2] = {2, 3};
s32 frameIds6C10D4[2] = {0x400000D4, 0x400000D8};
s32 titlePos6C10D4[2] = {0x400000CC, 0x400000D0};
s32 arrowPos6C10D4 = 0x400000F8;
s32 firstCell6C10D4 = 0x400000DC;
s32 nextColumn6C10D4 = 0x400000E0;
s32 nextRow6C10D4 = 0x400000E8;
s32 markPos6C10D4[2] = {0x400000F0, 0x400000F4};
s32 logoPos6C10D4 = 0x400000EC;
extern void *SeasonRegisterListIter_Get(void *arg0);
extern void *SeasonRegisterPage_GetName(void *arg0, u32 arg1);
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
extern u8 lbl_1_data_161C98[];
extern const f32 lbl_1_rodata_44450;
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
extern Tbl6BD6D0 modes6BD6D0;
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

extern void Vec4_Set(void *, f32, f32, f32, f32);
extern void SeasonPracticeIconHolder_Set(void *, void *);
extern void *SeasonPracticeIconHolder_Access();
extern void SeasonPracticeIcon_ShowPractice(void *, void *);
extern void Node_SetChildrenDrawPass(void *, int);

extern void* SeasonPracticeIconHolder_Access();
extern void SeasonPracticeIcon_SetMasked(void*, s32);

void* fn_1_6BE17C();
extern u32 SeasonPracticeIcon_IsMasked(void*);

void *SeasonPracticeMenu_Create(void *);
int SeasonRegisterListIter_NotEqual(void *, void *);
s32 SeasonRegisterList_GetCount(void *);
extern void Roster_DeletePlayer(void *, u32);
extern void *Roster_GetManager(void);
void *SeasonRegisterListIter_Next(void *);
#pragma cplusplus on

#pragma cplusplus on
extern "C" void *SeasonPracticeIconCell_Destroy(void *, int);
extern "C" void __destroy_new_array(void *, void *);
extern "C" void ListCursor_Destroy(void *, int);
extern "C" void SeasonPracticeKindGrid_Destroy(void *, s32);

#pragma cplusplus reset

#pragma cplusplus reset
void *SeasonPracticeIconHolder_Destroy(void *, int);

#pragma fp_contract off
#pragma global_optimizer off

#pragma global_optimizer reset
#pragma fp_contract reset

#pragma fp_contract off
#pragma global_optimizer off

#pragma global_optimizer reset
#pragma fp_contract reset
extern s32 ListCursor_GetIndex(void *);
extern void SeasonPracticeKindGrid_GetPractice(void *, s32);
extern void SeasonPracticeMenu_PlaceCursor(void *);
extern void SeasonPracticeMenu_MoveCursor(void *, s32);
extern void SeasonPracticeKindGrid_Move(void *, s32);
void SeasonPracticeIconHolder_Init(int *arg0, int arg1);
extern void Math_ClearVec4(void *);

#pragma cplusplus on

#pragma cplusplus reset

#pragma opt_common_subs off

#pragma opt_common_subs reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on
extern "C" u32 SeasonPracticeMenu_IsCursorMasked(void *);
extern "C" void ListCursor_SetCount(void *, s32);

#pragma cplusplus reset

struct Menu6BDA88 {
    u8 pad0[0x1F0];
    s32 obj1F0[14];
    s32 ent228[14];
    u8 rect260[16][16];
    u8 pad360[4];
    u8 list364[0x6C];
    u8 *unk3D0;
};

extern "C" const s32 lbl_1_rodata_443C0[][3];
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

#pragma use_lmw_stmw reset
#pragma cplusplus reset
extern u8 SeasonPracticeIconSlide_IsMoving(void *);
extern void SeasonPracticeMenu_RefreshMasks(void *, s32);

extern s32 SeasonPracticeIconSlide_HasEnded(void *);

extern void SeasonPracticeMenu_ClearMasks(void *);
extern s32 SeasonPracticeKind_GetFirstPractice(s32);
extern void SeasonPracticeMenu_MaskForPlayer(void *, s32, u16);

#pragma opt_lifetimes off
typedef struct { u8 lo, hi; } R6BDD38;
typedef struct { u8 b[0x20]; } E6BDD38;
typedef struct { u8 pad0[0x234]; E6BDD38 *x234; u8 pad238[8]; E6BDD38 *x240, *x244; u8 pad248[4]; E6BDD38 *x24c; } S6BDD38;
typedef struct { u8 b[0x10]; } V6BDD38;
#pragma dont_inline off
static inline E6BDD38 *at6BDD38(E6BDD38 *b, s32 i) { return &b[i]; }
static inline E6BDD38 *at1_6BDD38(E6BDD38 *b, u8 i) { return &b[i - 1]; }

#pragma opt_lifetimes reset
#pragma dont_inline reset

extern void SeasonPracticeKindGrid_Update(void *);
extern void SeasonPracticeIconSlide_Update(void *);

#pragma cplusplus on

#pragma cplusplus reset

#pragma push
#pragma peephole off
#pragma optimization_level 0

#pragma pop

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

extern Pmf6BE45C lbl_1_data_161D7C;
extern void *Picture_AddFromFile(void *, s32, u32, s32);
extern void *Pane_GetPos(void *);
extern void Picture_SetLinearFilter(void *, s32);
#pragma cplusplus on

struct Ptmf6BE41C {
    u8 pad[0xDC];
    void (Ptmf6BE41C::*pmf)();
};
extern "C" void Pane_Draw(void *);

#pragma cplusplus reset

#pragma cplusplus reset

extern "C" f64 sin(f64);
extern "C" f32 Pane_GetY(void *);
extern "C" const f32 lbl_1_rodata_444B0;

#pragma cplusplus reset
extern void *Season_GetUserTeam(void);
extern s32 Roster_CountPlayers();
extern s32 SeasonPractice_IsInGroupAt(s32);
extern s32 SeasonPractice_HasPlayerAt(s32);
extern s32 SeasonPractice_GetPlayerAt(s32);
extern s32 SeasonPractice_GetGroupAt(s32);
extern void Friendship_AddPoints(s32, s32, s32);

extern int GrowthIndexList_FreeBlocks(void *);
extern int SeasonShopItem_IsOwned(void *);
extern s32 SeasonPractice_GetGrowthSetId(void *);
extern void *SeasonPractice_GetGrowthSet(s32);
extern void GrowthIndexList_Add(void *, void *);
extern Tbl6BE8C0 lbl_1_rodata_444C0;

#pragma opt_optimizecontrolflow off

#pragma opt_optimizecontrolflow reset

extern void *NumberMap_Create(void *);
extern void NumberMap_Insert(void *, void *, void *, void *);
extern void NumberMap_End(void *, void *);
extern void NumberMap_Find(void *, void *, void *);
extern int NumberMap_AreDifferent(void *, void *);
extern void NumberMap_Destroy(void *, int);

extern void *fn_1_61FB30(void);
extern void fn_1_61FB24(void *);
extern void *Season_GetUserTeam(void);
extern s32 Roster_CountPlayers();
extern s32 fn_1_107A00(void *, s32, s32);
extern s32 Season_CountTeams(void);
/* A list of s32: constructor, destructor, append, begin, end, compare, value and next. */
extern void *TeamIdList_Create(void *);
extern void *TeamIdList_Destroy(void *, int);
extern void TeamIdList_Add(void *, s32 *);
extern void TeamIdList_Begin(void *, void *);
extern void TeamIdList_End(void *, void *);
extern s32 TeamIdListIter_AreDifferent(void *, void *);
extern void *TeamIdListIter_GetItem(void *);
extern void TeamIdListIter_Next(void *);
extern s32 lbl_1_data_161DF8[2];
extern void *SeasonPracticeManager_GetRecord(void *, u32);
extern s32 SeasonPracticeManager_HasPlayer(void *, s32);
extern void SeasonPracticeManager_RemovePlayer(void *, s32, s32);
extern void *SeasonRegisterList_Create(void *);
extern unsigned int lbl_1_data_161E3C[4];
void *SeasonRegisterList_CreateEnd(void *arg0);
extern void ListCursor_Create(void *);

void *SeasonRegisterList_CreateEnd(void *arg0);
void SeasonRegisterList_Clear(void *arg0);

#pragma cplusplus reset

extern u8 lbl_1_data_161E00[32];
void *fn_1_4C3268(void *);

extern void fn_1_4C3338(void *, int);

extern void* SeasonPracticeManager_Get(void);
extern void SeasonPracticeManager_AddPlayer(void*, s32);

extern unsigned char lbl_1_data_161E60[];
extern unsigned int lbl_1_data_161E48[6];
void SeasonRegisterList_CreateLinkBase(void *);
void *SeasonRegisterEntry_Create(void *);
void *Player_Create(void *);

void *Player_Destroy(void *, int);

void SeasonRegisterList_DeleteLink(void *);

extern unsigned int lbl_1_data_161E3C[4];
void SeasonRegisterList_Clear(void *);
void *SeasonRegisterList_Destroy(void *, int);

void SeasonRegisterList_RemoveLast(void *);
void SeasonRegisterList_End(void *, void *);
void SeasonRegisterList_Begin(void *, void *);

#pragma cplusplus on

#pragma cplusplus reset

void SeasonRegisterListIter_Set(int* arg0, int arg1);

extern unsigned int lbl_1_data_161E30[3];
void ListCursor_Destroy(void *, int);

extern void Player_SetRunsBattedIn(void *, int);
extern void Player_SetHomeRuns(void *, int);
extern void Player_SetBattingAverage(void *, int);
extern void Player_SetEarnedRunAverage(void *, int);
s32 SeasonRegisterList_GetCount(void *arg0);
void *SeasonRegisterEntry_CreateFrom(u8 *arg0, void *arg1, u16 arg2, u8 arg3);
void SeasonRegisterEntry_SetMarked(u8 *arg0, u8 arg1);
void SeasonRegisterList_Add(void *list, void *arg);
s32 SeasonRegisterEntry_IsNew(u8 *);
void SeasonRegisterListIter_Copy(s32 *, s32 *);
void *SeasonRegisterEntry_Copy(void *, void *);

extern unsigned int lbl_1_data_161E48[6];
void SeasonRegisterList_CreateLinkBase(void *);
void *SeasonRegisterList_CreateLink(void *, void *);
void *SeasonRegisterEntry_CreateCopy(void *, void *);

void *SeasonRegisterEntry_Copy(void *, void *);

#pragma cplusplus on
class VObjR {
public:
    virtual void v08(); virtual void v0C(); virtual void *v10(); virtual void *v14();
};

#pragma cplusplus reset

L5D0D0_Node *SeasonRegisterList_GetNode(void *arg0, L5D0D0_Node **arg1);
#pragma cplusplus on

#pragma cplusplus reset

L5D0D0_Node *SeasonRegisterList_GetNode(void *arg0, L5D0D0_Node **arg1);

extern void Player_Pack(void *, void *);
extern void Player_GetRoleSettings(void *, void *);
extern u8 Player_GetProYears(void *);
extern void PackedPlayer_SetRookie(void *, s8);
extern void fn_1_2B8110(void *, u32);
extern u16 Roster_RegisterPlayer(void *, void *, void *, s32);
extern void PackedPlayer_SetId(u16 *, u16);
extern s32 Contract_CalcSalaryByValue(u16, s32);
extern void Contract_SetSalary(u16, u16);
extern void Roster_PutPlayerInTeam(void *, s32, u16, void *, s32);
extern s32 Contract_CalcExpansionSalary(u16);
#pragma cplusplus on
class VObj6C05E4 {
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
    virtual void vf3C(s32 team, u16 id);
};
extern "C" VObj6C05E4 *Season_GetMode(void);
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

void PlayerPlate_SetMarkVisible();
#pragma cplusplus on
class VObj6C0C24 {
public:
    virtual ~VObj6C0C24();
    virtual void v0C(); virtual void v10(void *); virtual void v14(); virtual void v18();
    virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28();
    virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38();
    virtual void v3C(); virtual void v40(); virtual void v44(s32);
    virtual void v48(); virtual void v4C(s32, s32, s32);
};
#pragma cplusplus reset

void *SeasonRegisterPage_Create(void *);
void SeasonRegisterPage_Build(void *);

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

void Pane_MoveRect(void *);
u8 Player_GetMainPosition(void *);
void SeasonRegisterPanel_CountPosition(void *, u8, int);
void CursorFrame_SetStill(void *);
s32 PlayerCard_GetNode(void *);
void Pane_AddPosXY(f32, f32);
void SlideGroup_Clear(void *);
void SlideGroup_Add(void *, void *);
int SeasonRegisterPanel_IsOnFreePlace(u8 *arg0);
void SeasonRegisterPanel_SetCardVisible(u8 *arg0, s32 arg1);
void SeasonRegisterPanel_ShowPlayerOnCard(u8 *arg0, void *arg1);
void SlideGroup_Start(void *, s32, s32, s32, s32, s32);
void *SeasonRegisterPage_Destroy(void *arg0, s32 arg1);
/* used by the page of 6C0EC0, defined before it */
extern void *SeasonRegisterListIter_Get(void *arg0);
extern void *SeasonRegisterPage_GetName(void *arg0, u32 arg1);
extern void SeasonRegisterRoster_AddShown(u8 *arg0, void *arg1, u16 arg2, u8 arg3);
extern s32 fn_1_6C039C(void);

void SeasonRegisterPage_DestroyThunk(void *arg0, s32 arg1) {
    SeasonRegisterPage_Destroy((u8 *)arg0 - 0xDC, arg1);
}

extern u8 lbl_1_data_161880[];
extern void *SeasonRegisterPanel_Create(void *);
void SeasonRegisterPanel_Build(void *, void *, s32);
extern void MenuScreen_Destroy(void *, s32);
void *SeasonRegisterPanel_New(void *arg0, void *arg1, void *arg2) {
    void *p = Memory_New(0x2D80);
    if (p != 0) {
        p = SeasonRegisterPanel_Create(p);
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
        SeasonRegisterPanel_Build(p, arg1, (s32)arg2);
    }
    return p;
}

extern void MenuScreen_Create(void *);
extern void *lbl_1_data_161F00[];
void *SeasonRegisterPanel_Create(void *a0) {
    typedef struct {
        u8 head[0x2D40];
        u16 h40, h42, h44[10], h58, h5A, h5C;
        Flags6C0F58 flags;
    } Obj;
    Obj *obj = (Obj *)a0;
    u8 *arg0 = (u8 *)a0;
    int i;
    MenuScreen_Create(arg0);
    SeasonRegisterRoster_Create(arg0 + 0x2938);
    *(u32 *)arg0 = (u32)((u8 *)lbl_1_data_161F00);
    *(u32 *)(arg0 + 0x2938) = (u32)(((u8 *)lbl_1_data_161F00) + 0xDC);
    *(u32 *)(arg0 + 0x2CC8) = 0;
    *(u32 *)(arg0 + 0x2CCC) = 0;
    *(u32 *)(arg0 + 0x2CD0) = 0;
    *(u32 *)(arg0 + 0x2CD4) = 0;
    *(u32 *)(arg0 + 0x2CF0) = 0;
    *(u32 *)(arg0 + 0x2CF4) = 0;
    *(u8 *)(arg0 + 0x2CF8) = 0;
    Math_ClearVec4(arg0 + 0x2D00);
    Math_ClearVec4(arg0 + 0x2D10);
    Math_ClearVec4(arg0 + 0x2D20);
    Math_ClearVec4(arg0 + 0x2D30);
    obj->flags.hi = 0;
    obj->flags.b = 0;
    obj->h40 = 0;
    obj->h42 = 0;
    obj->h58 = 0;
    obj->h5A = 0;
    obj->h5C = 0;
    *(u32 *)(arg0 + 0x2D60) = 0;
    *(u32 *)(arg0 + 0x2D68) = 0;
    *(u32 *)(arg0 + 0x2D78) = 0;
    *(u32 *)(arg0 + 0x2D70) = 0;
    *(u32 *)(arg0 + 0x2D74) = 0;
    *(u32 *)(arg0 + 0x2CD8) = 0;
    *(u32 *)(arg0 + 0x2CE8) = 0;
    *(u32 *)(arg0 + 0x2CDC) = 0;
    *(u32 *)(arg0 + 0x2CEC) = 0;
    for (i = 0; i < 10; i++) {
        obj->h44[i] = 0;
    }
    *(u32 *)(arg0 + 0x2CE0) = 0;
    *(u32 *)(arg0 + 0x2CE4) = 0;
    return obj;
}

void *SeasonRegisterPanel_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        SeasonRegisterRoster_Destroy((u8 *)arg0 + 0x2938, 0);
        MenuScreen_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma cplusplus on
#pragma fp_contract off
#pragma opt_common_subs off
extern "C" {
void fn_1_6BFD10(void *);
void Window_AddPanelByPair(void *, s32, void *, s32, s32);
void *PositionBoard_CreateIn(void *);
void *SeasonTeamCell_New(void *, s32, s32);
void SeasonTeamCell_PlaceAt(void *, void *);
void *TeamLogo_CreateIn(void *);
void Vec_Add(void *, void *, void *);
void TeamLogo_SetKind(void *, s32);
void CursorFrame_SetSizeKind(void *, s32);
void *Screen_CreateButtonIcon(void *, s32);
void ListCursor_SetLinesPerPage(void *, s32);
void fn_1_8216C(void *, s32);
void fn_1_8215C(void *, s32);
void ListCursor_SetVisibleColumns(void *, s32);
void Pane_SetClipping(void *, s32);
s32 SeasonLayout_GetMarkerWidth(s32, s32, s32);
s32 SeasonLayout_GetMarkerHeight(s32, s32, s32);
void Math_ClearRect(void *);
void Pane_SetRect(void *, void *);
void *Slide_Create(void *);
void Slide_SetForgetsAtEnd(void *, s32);
void *SeasonPlayerCard_New(void *, void *, s32, s32, s32);
void *SlideGroup_Create(void *);
extern u8 lbl_1_bss_23050[];
}
class V6C10D4 { public: virtual void a(); virtual void b(); virtual void c(s32); virtual void d(); virtual void e(void *); };
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) Vec6C10D4;
typedef struct S6C10D4 {
    u8 p0[0x2938]; u8 x2938[0x2c5c - 0x2938]; u8 x2c5c[0x2cc8 - 0x2c5c];
    void *x2cc8, *x2ccc; void *x2cd0; V6C10D4 *x2cd4; void *x2cd8[2]; V6C10D4 *x2ce0[2]; void *x2ce8[2]; s32 x2cf0;
    u8 p1[0x2d00 - 0x2cf4]; f32 x2d00[4]; f32 x2d10, x2d14; u8 p2[0x2d20 - 0x2d18]; f32 x2d20; u8 p3[0x2d30 - 0x2d24]; f32 x2d30[4];
    u8 p4[0x2d60 - 0x2d40]; void *x2d60; void *x2d64; V6C10D4 *x2d68; void *x2d6c; V6C10D4 *x2d70[2]; void *x2d78;
} S6C10D4;
extern "C" void *SeasonRegisterPage_New(void *arg0);
extern "C" void SeasonRegisterPanel_PlaceCursor(void *arg);
extern "C" void SeasonRegisterPanel_Build(void *self, void *a1, s32 a2) {
    Vec6C10D4 logoAt, arrowAt, window, cursorAt, markAt, cellAt, titleAt;
    void *p;
    fn_1_6BFD10(((S6C10D4 *)self)->x2938);
    ((S6C10D4 *)self)->x2cf0 = a2;
    ((void (*)(void *, s32))Pane_SetRoot)(((S6C10D4 *)self)->x2d60 = Window_New(((S6C10D4 *)self)->x2cc8 = Node_AddChild(a1)), 0);
    Window_AddPanelByPair(((S6C10D4 *)self)->x2d60, 0xd2e, frameIds6C10D4, 0, 0);
    ((void (*)(void *, s32))Pane_SetRoot)(((S6C10D4 *)self)->x2ccc = Node_AddChild(((S6C10D4 *)self)->x2cc8), 0);
    for (u32 i = 0; i < 2; i++) {
        ((void (*)(void *, s32))Pane_SetRoot)(((S6C10D4 *)self)->x2cd8[(u16)i] = Node_AddChild(((S6C10D4 *)self)->x2ccc), 0);
        ((void (*)(void *, s32))Pane_SetRoot)(((S6C10D4 *)self)->x2ce8[(u16)i] = SeasonRegisterPage_New(((S6C10D4 *)self)->x2cd8[(u16)i]), 0);
    }
    ((void (*)(void *, s32, s32))SeasonLayout_GetPicturePosition)(&logoAt, 0xd2e, logoPos6C10D4);
    ((void (*)(void *, s32))Pane_SetRoot)(((S6C10D4 *)self)->x2d6c = PositionBoard_CreateIn(((S6C10D4 *)self)->x2cc8), 0);
    ((void (*)(void *, void *))Pane_SetPos)(((S6C10D4 *)self)->x2d6c, &logoAt);
    ((void (*)(void *, s32, s32))SeasonLayout_GetPicturePosition)(&arrowAt, 0xd2e, arrowPos6C10D4);
    ((void (*)(void *, s32))Pane_SetRoot)(((S6C10D4 *)self)->x2d64 = SeasonTeamCell_New(((S6C10D4 *)self)->x2cc8, 2, 1), 0);
    SeasonTeamCell_PlaceAt(((S6C10D4 *)self)->x2d64, &arrowAt);
    ((void (*)(void *, s32))Pane_SetRoot)(((S6C10D4 *)self)->x2cd0 = TeamLogo_CreateIn(((S6C10D4 *)self)->x2cc8), 0);
    Vec_Add(&cursorAt, &arrowAt, lbl_1_bss_23050);
    ((void (*)(void *, void *))Pane_SetPos)(((S6C10D4 *)self)->x2cd0, &cursorAt);
    TeamLogo_SetKind(((S6C10D4 *)self)->x2cd0, 1);
    ((void (*)(void *, s32))Pane_SetRoot)(((S6C10D4 *)self)->x2d68 = (V6C10D4 *)((void *(*)(void *, s32))CursorFrame_New)(((S6C10D4 *)self)->x2cc8, 0), 0);
    CursorFrame_SetSizeKind(((S6C10D4 *)self)->x2d68, 1);
    ((void (*)(void *, s32))CursorFrame_SetStill)(((S6C10D4 *)self)->x2d68, 1);
    ((S6C10D4 *)self)->x2d68->c(0);
    for (u32 i = 0; i < 2; i++) {
        ((S6C10D4 *)self)->x2d70[(u16)i] = (V6C10D4 *)Screen_CreateButtonIcon(((S6C10D4 *)self)->x2cc8, cursorKinds6C10D4[(u16)i]);
        ((void (*)(void *, s32, s32))SeasonLayout_GetPicturePosition)(&markAt, 0xd2e, markPos6C10D4[(u16)i]);
        ((void (*)(void *, void *))Pane_SetPos)(((S6C10D4 *)self)->x2d70[(u16)i], &markAt);
        ((void (*)(void *, s32))Pane_SetRoot)(((S6C10D4 *)self)->x2d70[(u16)i], 0);
        ((S6C10D4 *)self)->x2d70[(u16)i]->c(0);
    }
    ((void (*)(void *, s32))ListCursor_SetOrientation)(((S6C10D4 *)self)->x2c5c, 0);
    ((void (*)(void *, s32))ListCursor_SetColumns)(((S6C10D4 *)self)->x2c5c, 6);
    ((void (*)(void *, s32))ListCursor_SetCount)(((S6C10D4 *)self)->x2c5c, 1);
    ((void (*)(void *, s32))ListCursor_SetIndex)(((S6C10D4 *)self)->x2c5c, 0);
    ((void (*)(void *, s32))ListCursor_SetHorizontalMode)(((S6C10D4 *)self)->x2c5c, 0);
    ((void (*)(void *, s32))ListCursor_SetVerticalMode)(((S6C10D4 *)self)->x2c5c, 0);
    ListCursor_SetLinesPerPage(((S6C10D4 *)self)->x2c5c, 3);
    fn_1_8216C(((S6C10D4 *)self)->x2c5c, 1);
    fn_1_8215C(((S6C10D4 *)self)->x2c5c, 2);
    ListCursor_SetVisibleColumns(((S6C10D4 *)self)->x2c5c, 3);
    Pane_SetClipping(((S6C10D4 *)self)->x2ccc, 1);
    ((void (*)(void *, s32, s32))SeasonLayout_GetPicturePosition)(&cellAt, 0xd2e, firstCell6C10D4);
    ((void (*)(void *, void *))Math_CopyVec4_F118)(((S6C10D4 *)self)->x2d00, &cellAt);
    ((S6C10D4 *)self)->x2d10 = (f32)SeasonLayout_GetMarkerWidth(0xd2e, firstCell6C10D4, nextColumn6C10D4);
    ((S6C10D4 *)self)->x2d14 = (f32)SeasonLayout_GetMarkerHeight(0xd2e, firstCell6C10D4, nextRow6C10D4);
    Math_ClearRect(&window);
    window.x = ((S6C10D4 *)self)->x2d00[0];
    window.y = ((S6C10D4 *)self)->x2d00[1];
    window.z = window.x + 3.0f * ((S6C10D4 *)self)->x2d10;
    window.w = window.y + 6.0f * ((S6C10D4 *)self)->x2d14;
    Pane_SetRect(((S6C10D4 *)self)->x2ccc, &window);
    ((void (*)(void *, void *))Math_CopyVec4_F118)(((S6C10D4 *)self)->x2d30, ((S6C10D4 *)self)->x2d00);
    ((S6C10D4 *)self)->x2d20 = window.z - window.x;
    for (u32 i = 0; i < 2; i++) {
        p = ((void *(*)(u32))Memory_New)(0x80);
        if (p) p = Slide_Create(p);
        ((S6C10D4 *)self)->x2ce0[(u16)i] = (V6C10D4 *)p;
        ((S6C10D4 *)self)->x2ce0[(u16)i]->e(((S6C10D4 *)self)->x2cd8[(u16)i]);
        Slide_SetForgetsAtEnd(((S6C10D4 *)self)->x2ce0[(u16)i], 1);
    }
    ((void (*)(void *, s32))Pane_SetRoot)(((void *(*)(void *))PlayerCard_GetNode)(((S6C10D4 *)self)->x2d78 = SeasonPlayerCard_New(self, ((S6C10D4 *)self)->x2cc8, 0, 0, 0)), 0);
    ((void (*)(void *, s32, s32))SeasonLayout_GetPicturePosition)(&titleAt, 0xd2e, titlePos6C10D4[a2]);
    ((void (*)(void *, void *))Pane_SetPos)(((void *(*)(void *))PlayerCard_GetNode)(((S6C10D4 *)self)->x2d78), &titleAt);
    ((void (*)(void *, s32))SeasonRegisterPanel_SetCardVisible)(self, 0);
    p = ((void *(*)(u32))Memory_New)(0x1c);
    if (p) p = SlideGroup_Create(p);
    ((S6C10D4 *)self)->x2cd4 = (V6C10D4 *)p;
    ((void (*)(void *, void *))SlideGroup_Add)(((S6C10D4 *)self)->x2cd4, ((void *(*)(void *))PlayerCard_GetNode)(((S6C10D4 *)self)->x2d78));
    ((void (*)(void *))SeasonRegisterPanel_PlaceCursor)(self);
}
#pragma opt_common_subs reset
#pragma fp_contract reset
#pragma cplusplus reset


extern int SeasonPracticePickList_GetCount(void *);
extern void SeasonRegisterPanel_PlaceCursor(void *);
void SeasonRegisterPanel_Reset(u8 *arg0) {
    struct {
        u8 hi : 4;
        u8 lo : 4;
    } *flags;
    s32 i;

    SeasonRegisterRoster_Clear(arg0 + 0x2938);
    *(u16 *)(arg0 + 0x2D5C) = 0;
    flags = (void *)(arg0 + 0x2D5E);
    flags->hi = 0;
    *(u16 *)(arg0 + 0x2D5A) = 0;
    *(s32 *)(arg0 + 0x2CF4) = 0;
    *(u16 *)(arg0 + 0x2D40) = 0;
    *(u16 *)(arg0 + 0x2D42) = 0;
    *(u8 *)(arg0 + 0x2CF8) = 0;
    for (i = 0; i < 10; i++) {
        ((u16 *)(arg0 + 0x2D44))[i] = 0;
    }
    ListCursor_SetIndex(arg0 + 0x2C5C, 0);
    SeasonRegisterPanel_PlaceCursor(arg0);
}

void SeasonRegisterPanel_MoveCard(void *arg0, f32 a, f32 b) {
    PlayerCard_GetNode(*(void **)((u8 *)arg0 + 0x2D78));
    Pane_AddPosXY(a, b);
    SlideGroup_Clear(*(void **)((u8 *)arg0 + 0x2CD4));
    SlideGroup_Add(*(void **)((u8 *)arg0 + 0x2CD4), (void *)PlayerCard_GetNode(*(void **)((u8 *)arg0 + 0x2D78)));
}

void Pane_MoveRect(void *);
u8 Player_GetMainPosition(void *);
void SeasonRegisterPanel_CountPosition(void *, u8, int);
void CursorFrame_SetStill(void *);
s32 PlayerCard_GetNode(void *);
void Pane_AddPosXY(f32, f32);
void SlideGroup_Clear(void *);
void SlideGroup_Add(void *, void *);
void SeasonRegisterPanel_MoveClipRect(void *arg0) {
    Pane_MoveRect(*(void **)((u8 *)arg0 + 0x2CCC));
}

#pragma cplusplus on
struct V6C16FC { virtual void vf08(); virtual void vf0C(); virtual void vf10(void *); };
struct Obj6C16FC { char pad[0x2D68]; V6C16FC *m2D68; };
#pragma cplusplus reset
void SeasonRegisterPanel_AddPlayer(void *arg0, void *arg1) {
    ((void (*)(void *))SeasonRegisterRoster_AddShown)((u8 *)arg0 + 0x2938);
    SeasonRegisterPanel_CountPosition(arg0, Player_GetMainPosition(arg1), 1);
}

#pragma cplusplus on
extern "C" void SeasonRegisterPanel_SetCursorState(Obj6C16FC *arg0, int arg1, void *arg2) {
    CursorFrame_SetStill(arg0->m2D68);
    arg0->m2D68->vf10(arg2);
}
#pragma cplusplus reset
#pragma fp_contract off
void SeasonRegisterPanel_PlaceCursor(void *arg) {
    u8 *arg0 = (u8 *)arg;
    f32 a[4] __attribute__((aligned(16)));
    s32 x = ListCursor_GetRow(arg0 + 0x2C5C);
    s32 y = ListCursor_GetColumn(arg0 + 0x2C5C) % 3;

    Math_SetPoint(a, *(f32 *)(arg0 + 0x2D00) + *(f32 *)(arg0 + 0x2D10) * y,
               *(f32 *)(arg0 + 0x2D04) + *(f32 *)(arg0 + 0x2D14) * x);
    Pane_SetPosXY(*(void **)(arg0 + 0x2D68), a[0], a[1]);
}
#pragma fp_contract reset

s32 SeasonRegisterEntry_IsMarked(u8 *arg0);
void *SeasonRegisterPanel_FindSelected(u8 *arg0);
void SeasonRegisterPanel_RefreshCard(u8 *arg0);
void PositionBoard_SetCount(void *, u8, u16);
s32 SeasonRegisterRoster_RegisterPlayer(void *, s32);
u8 SeasonRegisterEntry_GetPosition(s32);
void SeasonRegisterPanel_Refresh(u8 *);
void SeasonRegisterPanel_CalcRoomLeft(u8 *);
void ListCursor_SetCount(void *, s32);
s32 ListCursor_GetCount(void *);
void *SeasonRegisterPanel_GetPageOf(void *, s32);
void SeasonRegisterPanel_FillPage(void *, void *, s32);
s32 SeasonRegisterPanel_IsSelectedMarked(u8 *arg0) {
    return SeasonRegisterEntry_IsMarked(*(u8 **)(arg0 + 0x2C48));
}

s32 SeasonRegisterEntry_IsMarked(u8 *arg0) {
    return arg0[0xEC];
}

s32 SeasonRegisterPanel_GetSelected(u8 *arg0) {
    SeasonRegisterPanel_FindSelected(arg0);
    return *(s32 *)(arg0 + 0x2C48);
}

s32 SeasonRegisterPanel_PlacePlayer(u8 *arg0, u8 *arg1) {
    if (SeasonRegisterEntry_IsMarked(arg1) != 0) {
        *(s32 *)(arg0 + 0x2CF4) = 0;
        return 0;
    }
    if (*(u8 **)(arg0 + 0x2C48) != 0 && SeasonRegisterEntry_IsMarked(*(u8 **)(arg0 + 0x2C48)) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1003);
        *(s32 *)(arg0 + 0x2CF4) = 0;
        return 0;
    }
    *(u8 **)(arg0 + 0x2C4C) = arg1;
    if (SeasonRegisterPanel_IsOnFreePlace(arg0) != 0) {
        *(s32 *)(arg0 + 0x2CF4) = 1;
        return 1;
    }
    if (arg1 != 0) {
        *(s32 *)(arg0 + 0x2CF4) = 2;
        return 2;
    }
    *(s32 *)(arg0 + 0x2CF4) = 1;
    return 1;
}

void SeasonRegisterPanel_FinishPlacing(u8 *arg0) {
    SeasonRegisterPanel_FindSelected(arg0);
    if (SeasonRegisterRoster_RegisterPlayer(arg0 + 0x2938, *(s32 *)(arg0 + 0x2C4C)) == 0) {
        SeasonRegisterPanel_CountPosition(arg0, SeasonRegisterEntry_GetPosition(*(s32 *)(arg0 + 0x2C4C)), 1);
    }
    SeasonRegisterPanel_Refresh(arg0);
    arg0[0x2D5E] |= 2;
    SeasonRegisterRoster_ClearIncoming(arg0 + 0x2938);
}

void SeasonRegisterPanel_CountPosition(void *arg0, u8 arg1, int arg2) {
    u8 *p = arg0;
    if (arg1 == 1) {
        if (arg2 != 0) {
            (*(u16 *)(p + 0x2D44 + arg1 * 2))++;
            (*(u16 *)(p + 0x2D40))++;
        } else {
            (*(u16 *)(p + 0x2D44 + arg1 * 2))--;
            (*(u16 *)(p + 0x2D40))--;
        }
    } else {
        if (arg2 != 0) {
            (*(u16 *)(p + 0x2D44 + arg1 * 2))++;
            (*(u16 *)(p + 0x2D42))++;
        } else {
            (*(u16 *)(p + 0x2D44 + arg1 * 2))--;
            (*(u16 *)(p + 0x2D42))--;
        }
    }
    PositionBoard_SetCount(*(void **)(p + 0x2D6C), arg1, *(u16 *)(p + 0x2D44 + arg1 * 2));
}

extern void TeamLogo_SetTeam(void *);
extern void SeasonTeamCell_SetTeam(void *, s32, s32, s32);
u16 SeasonRegisterPanel_GetPitcherCount(u8 *arg0) {
    return *(u16 *)(arg0 + 0x2D40);
}

u16 SeasonRegisterPanel_GetFielderCount(u8 *arg0) {
    return *(u16 *)(arg0 + 0x2D42);
}

#pragma cplusplus on
extern "C" void TeamLogo_SetTeam(void *);
extern "C" void SeasonTeamCell_SetTeam(void *, s32, s32, s32);
extern "C" void SeasonRegisterPanel_ShowTitleWithLogo(u8 *arg0, s32 arg1, s32 arg2) {
    if (0x93 <= arg1 && arg1 <= 0xB3) {
        TeamLogo_SetTeam(*(void **)(arg0 + 0x2CD0));
        (*(V6B5C2C **)(arg0 + 0x2CD0))->v10(1);
    } else {
        (*(V6B5C2C **)(arg0 + 0x2CD0))->v10(0);
    }
    SeasonTeamCell_SetTeam(*(void **)(arg0 + 0x2D64), arg2, 2, 0);
}

extern "C" void SeasonRegisterPanel_ShowTeamTitle(u8 *arg0, s32 arg1) {
    (*(V6B5C2C **)(arg0 + 0x2CD0))->v10(0);
    SeasonTeamCell_SetTeam(*(void **)(arg0 + 0x2D64), arg1, 2, 0);
}

struct V6C1B68A { virtual void v08(); virtual void v0C(); virtual void v10(s32); };
struct V6C1B68B { virtual void v08(); virtual void v0C(); virtual void v10(s32, f32, f32); virtual void v14(); virtual void v18(void *); };
extern "C" void SeasonRegisterPanel_FillIncomingPage(u8 *arg0);
extern "C" void SeasonRegisterPanel_StartNextPage(u8 *arg0) {
    u16 i;
    ((void (*)(u8 *, s32))SeasonRegisterPanel_FillIncomingPage)(arg0, 0);
    (*(V6C1B68A **)(arg0 + 0x2CD8))->v10(1);
    Pane_SetPosXY(*(void **)(arg0 + 0x2CDC), 0.0f, 0.0f);
    (*(V6C1B68B **)(arg0 + 0x2CE4))->v10(10, -*(f32 *)(arg0 + 0x2D20), *(f32 *)(arg0 + 0x2D24));
    Pane_SetPos(*(void **)(arg0 + 0x2CD8), arg0 + 0x2D20);
    (*(V6C1B68B **)(arg0 + 0x2CE0))->v10(10, -*(f32 *)(arg0 + 0x2D20), *(f32 *)(arg0 + 0x2D24));
    for (i = 0; i < 2; i++) {
        (*(V6C1B68B **)(arg0 + i * 4 + 0x2CE0))->v18(*(void **)(arg0 + i * 4 + 0x2CD8));
    }
    arg0[0x2D5E] |= 0x80;
}

extern "C" void SeasonRegisterPanel_StartPreviousPage(u8 *arg0) {
    u16 i;
    ((void (*)(u8 *, s32))SeasonRegisterPanel_FillIncomingPage)(arg0, 1);
    (*(V6C1B68A **)(arg0 + 0x2CD8))->v10(1);
    Pane_SetPosXY(*(void **)(arg0 + 0x2CDC), 0.0f, 0.0f);
    (*(V6C1B68B **)(arg0 + 0x2CE4))->v10(10, *(f32 *)(arg0 + 0x2D20), *(f32 *)(arg0 + 0x2D24));
    Pane_SetPosXY(*(void **)(arg0 + 0x2CD8), -*(f32 *)(arg0 + 0x2D20), *(f32 *)(arg0 + 0x2D24));
    (*(V6C1B68B **)(arg0 + 0x2CE0))->v10(10, *(f32 *)(arg0 + 0x2D20), *(f32 *)(arg0 + 0x2D24));
    for (i = 0; i < 2; i++) {
        (*(V6C1B68B **)(arg0 + i * 4 + 0x2CE0))->v18(*(void **)(arg0 + i * 4 + 0x2CD8));
    }
    arg0[0x2D5E] |= 0x80;
}

#pragma cplusplus reset

void SeasonRegisterPanel_ShowCard(u8 *arg0) {
    s32 r = SeasonRegisterPanel_IsOnFreePlace(arg0) == 0;
    SlideGroup_Start(*(void **)(arg0 + 0x2CD4), PlayerCard_GetNode(*(void **)(arg0 + 0x2D78)), 1, 2, 0, 5);
    SeasonRegisterPanel_SetCardVisible(arg0, r);
    SeasonRegisterPanel_RefreshCard(arg0);
}

void SeasonRegisterPanel_HideCard(u8 *arg0) {
    SlideGroup_Start(*(void **)(arg0 + 0x2CD4), PlayerCard_GetNode(*(void **)(arg0 + 0x2D78)), 2, 2, 0, 5);
    arg0[0x2D5E] |= 0x20;
}

void SeasonRegisterPanel_ShowTitle(u8 *arg0, s32 arg1, s32 arg2) {
    if (arg1 == 1) {
        SeasonRegisterPanel_ShowTitleWithLogo(arg0, 0xB3, 0x20);
    } else if (arg2 != 0x2C) {
        SeasonRegisterPanel_ShowTeamTitle(arg0, arg2);
    } else {
        SeasonRegisterPanel_ShowTitleWithLogo(arg0, 0xB2, 0x20);
    }
}

extern void SlideGroup_Start(void *, s32, s32, s32, s32, s32);
u16 SeasonRegisterPanel_GetPlayerCount(u8 *arg0) {
    return SeasonRegisterList_GetCount(arg0 + 0x2B44);
}

void SeasonRegisterPanel_RefreshCard(u8 *arg0) {
    SeasonRegisterPanel_FindSelected(arg0);
    if (SeasonRegisterPanel_IsOnFreePlace(arg0) != 0) {
        SeasonRegisterPanel_SetCardVisible(arg0, 0);
        SeasonRegisterRoster_ClearIncoming(arg0 + 0x2938);
        SeasonRegisterRoster_ClearSelected(arg0 + 0x2938);
    } else {
        SeasonRegisterPanel_ShowPlayerOnCard(arg0, *(void **)(arg0 + 0x2C48));
        SeasonRegisterPanel_SetCardVisible(arg0, 1);
    }
}

void *SeasonRegisterPanel_FindSelected(u8 *arg0) {
    s32 it;
    s32 n;
    u16 i;
    if (SeasonRegisterPanel_IsOnFreePlace(arg0) != 0) {
        *(void **)(arg0 + 0x2C48) = 0;
        return 0;
    }
    SeasonRegisterList_Begin(&it, arg0 + 0x2B44);
    n = ListCursor_GetIndex(arg0 + 0x2C5C);
    for (i = 0; i < n; i++, SeasonRegisterListIter_Next(&it)) {
    }
    return *(void **)(arg0 + 0x2C48) = SeasonRegisterListIter_Get(&it);
}

void PositionBoard_SetCount(void *, u8, u16);
int SeasonRegisterPanel_IsOnFreePlace(u8 *arg0) {
    u32 a = SeasonRegisterList_GetCount(arg0 + 0x2B44);
    return a <= (u32)ListCursor_GetIndex(arg0 + 0x2C5C);
}

void SeasonRegisterPanel_RefreshPositionCounts(u8 *arg0) {
    u16 i;
    for (i = 1; i <= 9; i++) {
        PositionBoard_SetCount(*(void **)(arg0 + 0x2D6C), i, *(u16 *)(arg0 + 0x2D44 + i * 2));
    }
}

void fn_1_6C2030(u8 *arg0, u8 arg1) {
    if (((s32 (*)(void *))fn_1_6C039C)(arg0 + 0x2938) != 0) {
        SeasonRegisterPanel_CountPosition(arg0, arg1, 1);
    }
}

u16 SeasonRegisterPanel_GetRoomLeft(u8 *arg0) {
    return *(u16 *)(arg0 + 0x2D58);
}

#pragma cplusplus on
extern "C" void SeasonRegisterPanel_Refresh(u8 *arg0) {
    s32 prev = *(s32 *)(arg0 + 0x2CEC);
    s32 flag;
    u32 i;

    SeasonRegisterPanel_CalcRoomLeft(arg0);
    if (*(s32 *)(arg0 + 0x2C54) > 0 || SeasonRegisterList_GetCount(arg0 + 0x2B44) != 0) {
        if (*(u16 *)(arg0 + 0x2D58) == 0) {
            if (SeasonRegisterList_GetCount(arg0 + 0x2B44) != 0) {
                ListCursor_SetCount(arg0 + 0x2C5C, SeasonRegisterList_GetCount(arg0 + 0x2B44));
            }
        } else {
            ListCursor_SetCount(arg0 + 0x2C5C, SeasonRegisterList_GetCount(arg0 + 0x2B44) + 1);
        }
    } else {
        ListCursor_SetCount(arg0 + 0x2C5C, 1);
    }
    SeasonRegisterPanel_FillPage(arg0, SeasonRegisterPanel_GetPageOf(arg0, ListCursor_GetIndex(arg0 + 0x2C5C)), prev);
    flag = ListCursor_GetCount(arg0 + 0x2C5C) > 0x12;
    for (i = 0; i < 2; i++) {
        (*(V6C1B68A **)(arg0 + (u16)i * 4 + 0x2D70))->v10(flag);
    }
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void SeasonRegisterPanel_CalcRoomLeft(u8 *);
extern "C" void ListCursor_SetCount(void *, s32);
extern "C" s32 ListCursor_GetCount(void *);
extern "C" void *SeasonRegisterPanel_GetPageOf(void *, s32);
extern "C" void SeasonRegisterPanel_FillPage(void *, void *, s32);
#pragma cplusplus reset

void SeasonRegisterPanel_CalcRoomLeft(u8 *arg0) {
    s32 it;
    s32 end;
    if (!((arg0[0x2d5f] >> 7) & 1)) {
        *(s16 *)(arg0 + 0x2d58) = 0;
    } else {
        SeasonRegisterList_Begin(&it, arg0 + 0x2b44);
        *(s16 *)(arg0 + 0x2d58) = *(s32 *)(arg0 + 0x2c54);
        while (SeasonRegisterList_End(&end, arg0 + 0x2b44), SeasonRegisterListIter_NotEqual(&it, &end)) {
            u16 old = *(u16 *)(arg0 + 0x2d58);
            *(s16 *)(arg0 + 0x2d58) = old - 1;
            ((void *(*)(void *, s32))SeasonRegisterListIter_Next)(&it, old);
        }
    }
}

void SeasonRegisterPanel_FillIncomingPage(u8 *arg0) {
    void *SeasonRegisterPanel_GetPageOf(void *, s32);
    void SeasonRegisterPanel_FillPage(void *, void *, s32);
    s32 r31 = *(s32 *)(arg0 + 0x2ce8);
    s32 r4 = ListCursor_GetIndex(arg0 + 0x2c5c);
    SeasonRegisterPanel_FillPage(arg0, SeasonRegisterPanel_GetPageOf(arg0, r4), r31);
}

void SeasonRegisterPanel_FillPage(void *arg0, void *arg1, s32 arg2) {
    void *panel = (void *)arg2;
    u8 *self = (u8 *)arg0;
    s32 it;
    s32 end;
    u16 i;
    SeasonRegisterList_Begin(&it, self + 0x2B44);
    for (i = 0; i < (s32)arg1 * 18; i++, SeasonRegisterListIter_Next(&it)) {
    }
    for (i = 0; (s32)i < 18; i++, SeasonRegisterListIter_Next(&it)) {
        SeasonRegisterList_End(&end, self + 0x2B44);
        if (fn_1_6C2418(&it, &end) != 0) {
            break;
        }
        SeasonRegisterListIter_Get(&it);
        SeasonRegisterPage_SetNameVisible(panel, i, (void *)1);
        SeasonRegisterPage_SetPlayer((u8 *)panel, i, (s32)SeasonRegisterListIter_Get(&it), SeasonRegisterEntry_IsMarked((u8 *)SeasonRegisterListIter_Get(&it)));
        *(void **)((u8 *)SeasonRegisterListIter_Get(&it) + 0xE8) = SeasonRegisterPage_GetName(panel, i);
    }
    if ((s32)i < 18) {
        SeasonRegisterPanel_CalcRoomLeft(self);
        if (*(u16 *)(self + 0x2D58) != 0) {
            SeasonRegisterPage_ShowRoom(panel, i, 0, 0x11, 0, (void *)*(u16 *)(self + 0x2D58));
            SeasonRegisterPage_SetNameVisible(panel, i, (void *)1);
            i++;
        }
    }
    for (; (s32)i < 18; i++) {
        SeasonRegisterPage_SetNameVisible(panel, i, 0);
    }
}

int fn_1_6C2418(void *, void *);
int fn_1_6C2418(void *arg0, void *arg1) {
    return *(s32 *)arg0 == *(s32 *)arg1;
}

void fn_1_6C2430(void) {
}
#pragma cplusplus on
class V6C2434 { public:
    virtual void v08(); virtual void v0C(); virtual void v10(int); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual int v2C();
};
struct F6C2434 { u8 f80:1; u8 f40:1; u8 f20:1; u8 f10:1; u8 f08:1; u8 f04:1; u8 lo:2; };
struct S6C2434 { u8 p0[0x2c5c]; u8 sub[0x2cd4 - 0x2c5c]; void *o2cd4; V6C2434 *o2cd8; V6C2434 *o2cdc; V6C2434 *o2ce0[2]; u8 p1[0x2cf4 - 0x2ce8]; s32 x2cf4; u8 p2[0x2d5e - 0x2cf8]; F6C2434 f; u8 p3[0x2d68 - 0x2d5f]; void *o2d68; };
extern "C" {
extern "C" int SlideGroup_IsOver(void *); void SlideGroup_Update(void *); void SeasonRegisterPanel_SetCardVisible(u8 *, s32); void Pane_SetPosXY(void *, f32, f32);
extern "C" void SeasonRegisterPanel_Refresh(u8 *); void SeasonRegisterPanel_FinishPlacing(u8 *); void SeasonRegisterPanel_HideCard(u8 *); int CursorFrame_IsBlinking(void *);
extern "C" s32 ListCursor_GetIndex(void *); int Input_IsLeftPressed(int); void ListCursor_MoveLeft(void *); s32 ListCursor_GetPageMove(u8 *); void SeasonRegisterPanel_StartPreviousPage(u8 *);
extern "C" int Input_IsRightPressed(int); void ListCursor_MoveRight(void *); void SeasonRegisterPanel_StartNextPage(u8 *); int Input_IsDownPressed(int); void ListCursor_MoveDown(void *);
extern "C" int Input_IsUpPressed(int); void ListCursor_MoveUp(void *); void SeasonRegisterPanel_PlaceCursor(void *); void SeasonRegisterPanel_RefreshCard(u8 *);
void *Engine_GetSound(void); void Sound_PlayEffect(void *, s32);
}
extern "C" void SeasonRegisterPanel_UpdateInput(void * self_) {
    S6C2434 * self = (S6C2434 *)self_;
    self->f.f04 = 0;
    self->f.lo = 0;
    if (!self->f.f40) {
        self->f.f08 = self->f.f80;
        self->f.f80 = 0;
        if (!SlideGroup_IsOver(self->o2cd4)) {
            SlideGroup_Update(self->o2cd4);
            self->f.f80 = 1;
        } else {
            if (self->f.f20) {
                SeasonRegisterPanel_SetCardVisible((u8 *)self, 0);
                self->f.f20 = 0;
            }
            if (self->o2ce0[0]->v2C() || self->o2ce0[1]->v2C()) {
                u16 i;
                for (i = 0; i < 2; i++) self->o2ce0[i]->v1C();
                self->f.f80 = 1;
            } else {
                if (self->f.f08) {
                    Pane_SetPosXY(self->o2cdc, 0.0f, 0.0f);
                    self->o2cdc->v10(1);
                    self->o2cd8->v10(0);
                    SeasonRegisterPanel_Refresh((u8 *)self);
                }
                if (self->x2cf4 == 1) {
                    ((void (*)(u8 *, s32))SeasonRegisterPanel_FinishPlacing)((u8 *)self, -1);
                    self->x2cf4 = 0;
                }
                if (self->x2cf4 == 2) {
                    ((void (*)(u8 *, s32))SeasonRegisterPanel_FinishPlacing)((u8 *)self, -1);
                    self->x2cf4 = 0;
                    self->f.f04 = 1;
                    SeasonRegisterPanel_HideCard((u8 *)self);
                }
                if (CursorFrame_IsBlinking(self->o2d68)) {
                    s32 moved;
                    s32 old;
                    self->f.f10 = 0;
                    moved = 0;
                    old = ListCursor_GetIndex(self->sub);
                    if (Input_IsLeftPressed(0)) {
                        self->f.f10 = 1;
                        ListCursor_MoveLeft(self->sub);
                        if (ListCursor_GetPageMove(self->sub)) { SeasonRegisterPanel_StartPreviousPage((u8 *)self); moved = 1; }
                    }
                    if (Input_IsRightPressed(0)) {
                        self->f.f10 = 1;
                        ListCursor_MoveRight(self->sub);
                        if (ListCursor_GetPageMove(self->sub)) { SeasonRegisterPanel_StartNextPage((u8 *)self); moved = 1; }
                    }
                    if (Input_IsDownPressed(0)) {
                        self->f.f10 = 1;
                        ListCursor_MoveDown(self->sub);
                    }
                    if (Input_IsUpPressed(0)) {
                        self->f.f10 = 1;
                        ListCursor_MoveUp(self->sub);
                    }
                    if (self->f.f10) {
                        SeasonRegisterPanel_PlaceCursor(self);
                    SeasonRegisterPanel_RefreshCard((u8 *)self);
                    }
                    if (moved) {
                        Sound_PlayEffect(Engine_GetSound(), 0x100e);
                    } else if (ListCursor_GetIndex(self->sub) != old) {
                        Sound_PlayEffect(Engine_GetSound(), 0x1000);
                    }
                }
            }
        }
    }
}
#pragma cplusplus reset


s32 ListCursor_GetPageMove(u8 *arg0) {
    return *(s32 *)(arg0 + 0x34);
}
#pragma dont_inline on
#pragma cplusplus on
struct V6C274C { virtual ~V6C274C(); };
struct S6C274C {
    u8 pad0[0x2CC8];
    V6C274C *a, *b, *c, *d;
    V6C274C *e[2];
    V6C274C *f[2];
    V6C274C *g[2];
    u8 pad1[0x2D60 - 0x2CF0];
    V6C274C *h, *i, *j, *k;
    V6C274C *l[2];
};
extern "C" void SeasonRegisterPage_DestroyNames(u8 *arg0);
extern "C" void fn_1_E4D1C(void *);
extern "C" void SeasonRegisterPanel_Release(S6C274C *self) {
    fn_1_E4D1C(self);
    if (self->a) { delete self->a; self->a = 0; }
    if (self->b) { delete self->b; self->b = 0; }
    if (self->c) { delete self->c; self->c = 0; }
    if (self->d) { delete self->d; self->d = 0; }
    if (self->h) { delete self->h; self->h = 0; }
    if (self->i) { delete self->i; self->i = 0; }
    if (self->j) { delete self->j; self->j = 0; }
    if (self->k) { delete self->k; self->k = 0; }
    for (u16 i = 0; i < 2; i++) {
        if (self->e[i]) { delete self->e[i]; self->e[i] = 0; }
        if (self->f[i]) { delete self->f[i]; self->f[i] = 0; }
        SeasonRegisterPage_DestroyNames((u8 *)self->g[i]);
        if (self->g[i]) { delete self->g[i]; self->g[i] = 0; }
    }
    for (u16 i2 = 0; i2 < 2; i2++) {
        if (self->l[i2]) { delete self->l[i2]; self->l[i2] = 0; }
    }
}
#pragma cplusplus reset
#pragma dont_inline reset


void *SeasonRegisterPanel_GetPageOf(void *arg0, s32 arg1) {
    return (void *)(arg1 / 18);
}

void PlayerCard_SetVisible(void *);
void PlayerCard_SetInputLocked(void *, s32);
void SeasonRegisterPanel_SetCardVisible(u8 *arg0, s32 arg1) {
    PlayerCard_SetVisible(*(void **)(arg0 + 0x2D78));
    PlayerCard_SetInputLocked(*(void **)(arg0 + 0x2D78), arg1 == 0);
}

void PlayerCard_SetSide(void *, s32);
void PlayerCard_SetPlayer(void *, void *);
void SeasonRegisterPanel_ShowPlayerOnCard(u8 *arg0, void *arg1) {
    s32 r = (u8)Player_GetMainPosition(arg1);
    PlayerCard_SetSide(*(void **)(arg0 + 0x2D78), r != 1);
    PlayerCard_SetPlayer(*(void **)(arg0 + 0x2D78), arg1);
}

#pragma cplusplus on
class Obj6C2A9C {
public:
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
};
extern "C" void MenuScreen_Init(void *);
extern "C" void fn_1_16070(void *, int);
extern "C" void fn_1_CC7C8(void *, int);
extern "C" void SeasonRegisterPanel_Init(Obj6C2A9C *arg0) {
    MenuScreen_Init(arg0);
    fn_1_16070(arg0->vfD0(), 0);
    fn_1_CC7C8(arg0->vfD0(), 0);
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void SeasonRegisterPanel_OnClose(u8 *arg0) {
    fn_1_17308(arg0);
    (*(VObj6C2B00 **)(arg0 + 0x2D68))->v10(0);
}
#pragma cplusplus reset
void SeasonRegisterPanel_UpdateInput(void *);
void Screen_Update(void *);
void SeasonRegisterPanel_Update(void *arg0) {
    Screen_Update(arg0);
    SeasonRegisterPanel_UpdateInput(arg0);
}
#pragma cplusplus reset
extern void MenuScreen_Build(void);
extern void MenuScreen_BuildBackground(void);
extern void MenuScreen_BuildParts(void);
extern void MenuScreen_CompilePictures(void);
extern void MenuScreen_HideSheet(void);
extern void MenuScreen_OpenSheet(void);
extern void MenuScreen_Refresh(void);
extern void MenuScreen_ShowSheet(void);
extern void Screen_AreFilesReady(void);
extern void Screen_EndSheet(void);
extern void Screen_ForgetChild(void);
extern void Screen_GoBack(void);
extern void Screen_GoToNextScene(void);
extern void Screen_IsEnterOver(void);
extern void Screen_IsLeaveOver(void);
extern void Screen_Resume(void);
extern void Screen_RunState(void);
extern void Screen_SetNextScene(void);
extern void Screen_ShowMainLayers(void);
extern void Screen_StartBuild(void);
extern void Screen_StartSlideIn(void);
extern void Screen_StartSlideOut(void);
extern void Screen_Suspend(void);
extern void Screen_UpdateEnter(void);
extern void Screen_UpdateHide(void);
extern void Screen_UpdateLeave(void);
extern void Screen_UpdateReturn(void);
extern void Screen_UpdateSheet(void);
extern void Screen_WaitFiles(void);
extern void fn_1_10CA0(void);
extern void fn_1_1431C(void);
extern void fn_1_14320(void);
extern void fn_1_14328(void);
extern void fn_1_14330(void);
extern void fn_1_14334(void);
extern void fn_1_14338(void);
extern void fn_1_1433C(void);
extern void fn_1_14340(void);
extern void fn_1_14344(void);
extern void fn_1_14348(void);
extern void fn_1_230268(void);
extern void fn_1_230DD0(void);
extern void fn_1_6C2B94(void);
extern void ScreenBase_UpdateDone(void);
extern void ScreenBase_UpdateHelpOverlay(void);
extern void ScreenBase_UpdateExtraState(void);
extern void ScreenBase_OnSuspend(void);
extern void ScreenBase_OnResume(void);
extern void UpdateTask_TryCast(void);
void *lbl_1_data_161F00[94] = {
    0, 0, (void *)SeasonRegisterPanel_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)SeasonRegisterPanel_Release, (void *)SeasonRegisterPanel_Init, (void *)Screen_AreFilesReady, (void *)fn_1_230268,
    (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)MenuScreen_Build, (void *)Screen_UpdateEnter,
    (void *)SeasonRegisterPanel_Update, (void *)Screen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay, (void *)Screen_UpdateHide,
    (void *)fn_1_230DD0, (void *)Screen_UpdateReturn, (void *)MenuScreen_CompilePictures,
    (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet,
    (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend,
    (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344, (void *)MenuScreen_Refresh,
    (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver,
    (void *)SeasonRegisterPanel_OnClose, (void *)fn_1_14338, (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330,
    (void *)Screen_IsLeaveOver, (void *)fn_1_14328, (void *)Screen_GoBack, (void *)Screen_SetNextScene,
    (void *)fn_1_14320, (void *)Screen_GoToNextScene, (void *)fn_1_1431C, (void *)fn_1_10CA0,
    (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts, 0, 0, (void *)fn_1_6C2B94, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};
