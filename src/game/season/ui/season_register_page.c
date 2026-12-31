/* Functions from 0x006B5340 to 0x006C2B78 of ovl_main, found by decomp-toolkit. */
#include "common.h"
#include "unk8003E330.h"
#include "pair.h"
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
extern "C" void Math_ClearVec4(void *arg);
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
extern void *lbl_1_data_161E88[];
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

void *SeasonRegisterPage_Create(void *arg0) {
    int i, j;
    char *p = arg0;
    Pane_Create(p);
    fn_1_6BF854((void **)(p + 0xDC));
    *(void **)p = ((u8 *)lbl_1_data_161E88);
    *(void **)(p + 0xDC) = ((u8 *)lbl_1_data_161E88) + 0x3C;
    Math_ClearVec4(p + 0x580);
    *(u16 *)(p + 0x598) = 0;
    *(u8 *)(p + 0x59A) = 0;
    *(u16 *)(p + 0x59C) = 0;
    *(u16 *)(p + 0x59E) = 0;
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 6; j++) {
            *(s32 *)(p + (u16)i * 0x18 + (u16)j * 4 + 0xF4) = 0;
            memset(p + 0x13C + (u16)i * 0x168 + (u16)j * 0x3C, 0, 0x3C);
        }
    }
    *(u16 *)(p + 0xE0) = 0;
    *(u16 *)(p + 0xE2) = 0;
    *(u16 *)(p + 0xE4) = 0;
    *(u16 *)(p + 0xE6) = 0;
    *(u16 *)(p + 0xE8) = 0;
    *(u16 *)(p + 0xEA) = 0;
    *(u16 *)(p + 0xEC) = 0;
    *(u16 *)(p + 0xEE) = 0;
    *(u16 *)(p + 0xF0) = 0;
    return p;
}

void *SeasonRegisterPage_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        fn_1_6BF864((int)arg0 + 0xDC, 0);
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma ppc_iro_level 1
#pragma opt_propagation off
#pragma opt_common_subs off
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) V6C0A40;
typedef struct { u8 pad[0x3C - 4]; } Dummy6C0A40;
typedef struct { void *obj; u8 pad[0x3C - 4]; } Item6C0A40;
typedef struct {
    u8 pad0[0xF4];
    void *obj[3][6];
    u8 pad13c[0x144 - 0x13C];
    Item6C0A40 item[3][6];
    u8 pad[0x580 - 0x144 - 0x438];
    f32 x, y;
    u8 pad588[8];
    u32 dy, dx;
} S6C0A40;
s32 iconSprite6C0A40 = 0x400000DC;
s32 columnSprite6C0A40 = 0x400000E0;
s32 rowSprite6C0A40 = 0x400000E8;
void Layout_LoadPoint(void *, s32, s32);
void SeasonLayout_GetPictureSpan(V6C0A40 *, s32, s32, s32);
void *SeasonRosterNameRow_New(void *, s32);
void Pane_SetRoot(void *, int);
void Pane_SetPosXY(void *, f32, f32);
#pragma cplusplus on
class O6C0A40 { public: virtual void v08(); virtual void v0C(); virtual void v10(int); };
extern "C" void SeasonRegisterPage_Build(void *arg0) {
    V6C0A40 b;
    V6C0A40 a;
    s32 i;
    s32 j;
    S6C0A40 *self = (S6C0A40 *)arg0;

    Layout_LoadPoint((u8 *)self + 0x580, 0xD2E, iconSprite6C0A40);
    SeasonLayout_GetPictureSpan(&b, 0xD2E, iconSprite6C0A40, rowSprite6C0A40);
    self->dy = b.y;
    SeasonLayout_GetPictureSpan(&a, 0xD2E, iconSprite6C0A40, columnSprite6C0A40);
    self->dx = a.x;
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 6; j++) {
            void *t = SeasonRosterNameRow_New(self, 1);
            self->obj[(u16)i][(u16)j] = t;
            Pane_SetRoot(t, 0);
            Pane_SetPosXY(self->obj[(u16)i][(u16)j], self->x + (f32)(self->dx * (u16)i), self->y + (f32)(self->dy * (u16)j));
            ((O6C0A40 *)self->obj[(u16)i][(u16)j])->v10(0);
            self->item[(u16)i][(u16)j].obj = self->obj[(u16)i][(u16)j];
        }
    }
}
#pragma cplusplus reset
#pragma opt_common_subs reset
#pragma opt_propagation reset
#pragma ppc_iro_level reset


u32 SeasonRegisterPage_GetColumn(void *arg0, u32 arg1) {
    return arg1 / 6;
}

u32 SeasonRegisterPage_GetRow(void *arg0, u32 arg1) {
    return arg1 - SeasonRegisterPage_GetColumn(arg0, arg1) * 6;
}

#pragma cplusplus on
extern "C" void SeasonRegisterPage_DestroyNames(u8 *arg0) {
    VObj6C0C24 **slot;
    s32 i;
    s32 j;
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 6; j++) {
            slot = (VObj6C0C24 **)(arg0 + (u16)i * 0x18 + (u16)j * 4) + 0x3D;
            if (*slot != 0) {
                delete *slot;
                *slot = 0;
            }
        }
    }
}

#pragma cplusplus on
extern "C" void SeasonRegisterPage_SetPlayer(u8 *arg0, u16 arg1, s32 arg2, s32 arg3) {
    u32 i = ((u32 (*)(void *, u16))SeasonRegisterPage_GetColumn)(arg0, arg1);
    u32 j = ((u32 (*)(void *, u16))SeasonRegisterPage_GetRow)(arg0, arg1);
    VObj6C0C24 **slot = &((VObj6C0C24 *(*)[6])(arg0 + 0xF4))[i][j];
    (*slot)->v44(arg2);
    ((void (*)(void *, s32))PlayerPlate_SetMarkVisible)(*slot, arg3);
    PlayerPlate_SetNumberVisible(*slot, 0);
}

extern "C" void SeasonRegisterPage_ShowRoom(void *arg0, u16 arg1, s32 arg2, s32 arg3, s32 arg4, void *arg5) {
    void *self = arg0;
    u16 idx = arg1;
    u32 i = ((u32 (*)(void *, u16))SeasonRegisterPage_GetColumn)(self, idx);
    u32 j = ((u32 (*)(void *, u16))SeasonRegisterPage_GetRow)(self, idx);
    VObj6C0C24 **slot = &((VObj6C0C24 *(*)[6])((u8 *)self + 0xF4))[i][j];
    (*slot)->v4C(arg2, arg3, 6);
    ((void (*)(void *, s32))PlayerPlate_SetMarkVisible)(*slot, arg4);
    ((void (*)(void *, s32))PlayerPlate_SetNumberVisible)(*slot, 1);
    PlayerPlate_SetNumber(*slot, arg5);
}

extern "C" void SeasonRegisterPage_SetNameVisible(void *arg0, u32 arg1, void *arg2) {
    u32 i = SeasonRegisterPage_GetColumn(arg0, arg1);
    u32 j = SeasonRegisterPage_GetRow(arg0, arg1);
    VObj6C0C24 **slot = &((VObj6C0C24 *(*)[6])((u8 *)arg0 + 0xF4))[i][j];
    (*slot)->v10(arg2);
}

extern "C" void *SeasonRegisterPage_GetName(void *arg0, u32 arg1) {
    u32 i = SeasonRegisterPage_GetColumn(arg0, arg1);
    u32 j = SeasonRegisterPage_GetRow(arg0, arg1);
    return ((void *(*)[6])((u8 *)arg0 + 0xF4))[i][j];
}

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

extern void Screen_AttachNodeAt(void);
extern void SeasonRegisterPage_DestroyThunk(void);
extern void Node_SetVisible(void);
extern void Node_DrawEntry(void);
extern void Node_DrawChildren(void);
extern void Pane_TryCast(void);
extern void Pane_GetLocalRect(void);
extern void Pane_Update(void);
extern void Pane_UpdateMatrix(void);
extern void Pane_ClearChanged(void);
extern void Pane_StartClip(void);
extern void Pane_EndClip(void);
void *lbl_1_data_161E88[18] = {
    0, 0, (void *)SeasonRegisterPage_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, 0, 0, (void *)SeasonRegisterPage_DestroyThunk
};
