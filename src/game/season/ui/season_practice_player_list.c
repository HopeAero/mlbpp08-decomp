/* Functions from 0x006B5340 to 0x006C2B78 of ovl_main, found by decomp-toolkit. */
#include "common.h"
#include "unk8003E330.h"
#include "pair.h"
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
extern void *lbl_1_data_161BE8[];
extern void *lbl_1_data_161BF8[];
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
extern s32 lbl_1_data_161D48[1] ;
extern f32 lbl_1_data_161D4C;
extern f32 lbl_1_data_161D50;
extern f32 lbl_1_data_161D54;
extern f32 lbl_1_data_161D58;
extern s32 lbl_1_data_161D5C;

extern void Screen_AttachNodeAt(void);
extern void ScrollListBase_ClearCustomSteps(void);
extern void ScrollListBase_Init(void);
extern void ScrollListBase_InitClip(void);
extern void ScrollListBase_IsActive(void);
extern void ScrollListBase_SetPosition(void);
extern void ScrollListBase_SetVisible(void);
extern void ScrollList_GetMovedFlag(void);
extern void ScrollList_IsCursorActive(void);
extern void ScrollList_IsFocusedObject(void);
extern void ScrollList_IsSliding(void);
extern void ScrollList_Relayout(void);
extern void ScrollList_SetCursorActive(void);
extern void ScrollList_SetInputActive(void);
extern void ScrollList_SetPageCurrent(void);
extern void ScrollList_SetPageTotal(void);
extern void fn_1_54566C(void);
extern void fn_1_546FE4(void);
extern void SeasonPracticeBoard_GetSelectedGroup(void);
extern void SeasonPracticePickList_Destroy(void);
extern void *SeasonPracticeEntryMap_Destroy(void *arg0, int arg1);
extern void *SeasonPracticePickList_Free(void *, int);
extern void *SeasonPracticePickList_DestroyBlock(void *, s32);
extern s32 SeasonPracticePlayerList_Destroy(s32 arg0, int arg1);
extern void fn_1_6BB63C(void);
extern void SeasonPracticePlayerList_Init(void *arg0);
extern void SeasonPracticePlayerList_Update(void *arg0);
extern void SeasonPracticePlayerList_Release(void *arg0);
extern void SeasonPracticePlayerList_ShowGroupHeader(u8 *arg0, void *arg1, u8 *arg2);
extern void SeasonPracticePlayerList_FindHeaders(u8 *arg0, int arg1);
extern void SeasonPracticePlayerList_DestroyFromRoster(u8 *arg0, int arg1);
extern void *SeasonPracticePlayerRow_Destroy(u8 *arg0, int arg1);
extern void SeasonPracticePlayerRow_Build(u8 *self);
extern int SeasonPracticeCamera_Destroy(int arg0, int arg1);
extern void *SeasonPracticeScrollList_Destroy(void *arg0, s32 arg1);
extern void SeasonPracticeScrollList_Build(void *arg0);
extern void SeasonPracticeScrollList_Update(void *arg0);
extern void SeasonPracticeScrollList_Release(void *arg0);
extern s32 SeasonPracticeScrollList_GetSelected(u8 *arg0);
extern s32 *SeasonPracticeBallpark_Destroy(s32 *arg0, s32 arg1);
extern void SeasonPracticeBallpark_Init(void *arg0);
extern int SeasonPracticeIconSlide_Destroy(int arg0, int arg1);
extern void Node_SetVisible(void);
extern void Node_DrawEntry(void);
extern void Node_DrawChildren(void);
extern void Pane_TryCast(void);
extern void Pane_GetLocalRect(void);
extern void Pane_Update(void);
extern void Pane_Draw(void);
extern void Pane_UpdateMatrix(void);
extern void Pane_ClearChanged(void);
extern void Pane_StartClip(void);
extern void Pane_EndClip(void);
extern void UpdateTask_TryCast(void);
extern void UpdateTask_OnMessage(void);
void *lbl_1_data_161AF0[3] = { 0, 0, (void *)SeasonPracticePickList_Destroy };
void *lbl_1_data_161AFC[3] = { 0, 0, (void *)SeasonPracticeEntryMap_Destroy };
void *lbl_1_data_161B08[3] = { 0, 0, (void *)SeasonPracticePickList_Free };
void *lbl_1_data_161B14[3] = { 0, 0, (void *)SeasonPracticePickList_DestroyBlock };
void *lbl_1_data_161B20[32] = {
    0, 0, (void *)SeasonPracticePlayerList_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)SeasonPracticePlayerList_Update, (void *)SeasonPracticePlayerList_Release,
    (void *)ScrollListBase_ClearCustomSteps, (void *)ScrollList_Relayout, (void *)ScrollListBase_InitClip,
    (void *)ScrollListBase_SetPosition, (void *)ScrollListBase_SetVisible, (void *)ScrollList_SetInputActive,
    (void *)ScrollListBase_IsActive, (void *)ScrollList_IsCursorActive, (void *)ScrollList_IsSliding,
    (void *)fn_1_6BB63C, (void *)fn_1_54566C, (void *)ScrollListBase_Init, (void *)ScrollList_GetMovedFlag,
    (void *)ScrollList_SetCursorActive, (void *)ScrollList_IsFocusedObject, (void *)fn_1_546FE4,
    (void *)ScrollList_SetPageCurrent, (void *)ScrollList_SetPageTotal, (void *)SeasonPracticeBoard_GetSelectedGroup, 0, 0,
    (void *)SeasonPracticePlayerList_DestroyFromRoster, (void *)SeasonPracticePlayerList_Init, (void *)SeasonPracticePlayerList_FindHeaders, (void *)SeasonPracticePlayerList_ShowGroupHeader
};
s32 lbl_1_data_161BA0 = 0x400c6be0;
s32 lbl_1_data_161BA4 = 0x400c5d3c;
void *lbl_1_data_161BA8[16] = {
    0, 0, (void *)SeasonPracticePlayerRow_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)SeasonPracticePlayerRow_Build
};
void *lbl_1_data_161BE8[4] = { 0, 0, (void *)SeasonPracticeCamera_Destroy, 0 };
extern void *lbl_1_data_161BF8[26];
extern void *lbl_1_data_161C60[4];

extern s32 lbl_1_data_161C70;
extern Pmf6BE45C lbl_1_data_161D64;
extern Pmf6BE45C lbl_1_data_161D70;
extern Pmf6BE45C lbl_1_data_161D7C;
extern Pmf6BE45C lbl_1_data_161D88;
extern Pmf6BE45C lbl_1_data_161D94;
extern Pmf6BE45C lbl_1_data_161DA0;
extern Pmf6BE45C lbl_1_data_161DAC;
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
extern void *lbl_1_data_161B20[];
extern void *lbl_1_data_161C74[];
extern void *SeasonPracticeIconSlide_Create(void *arg0);
extern void fn_1_6BC870(void *arg0);
extern void Task_Start(void *, void *, s32);
extern void fn_1_17308(void *);
typedef struct Node6BA9F0 { void **vtbl;
struct Node6BA9F0 *next;
struct Node6BA9F0 *prev; } Node6BA9F0;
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
extern void *lbl_1_data_161AF0[];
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
extern void *lbl_1_data_161AFC[];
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
extern void *lbl_1_data_161BA8[];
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
extern void *lbl_1_data_161AF0[];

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
#pragma use_lmw_stmw on
typedef struct { s32 p; } It6B981C;
typedef struct { s32 v[5]; } Q6B981C;
typedef struct { s32 v[2]; } R6B981C;
typedef struct { s32 v[0x1a]; } B6B981C;
s32 *SeasonPracticeRoster_GetLastPicked();
u32 SeasonPracticePickList_GetSize(void *);
int SeasonPracticeRoster_IsOverLimit(void *arg0, s32 arg1, u32 arg2);
void *SeasonPracticePickIter_Get(void *);
void *SeasonPracticeEntryMap_Create(void *arg0);
void SeasonPracticeEntryMap_Insert(void *arg0, void *arg1, void *arg2, void *arg3);
void SeasonPracticePickList_Begin(void *arg0, u32 arg1);
void SeasonPracticePickIter_Next(s32 *arg0);
void SeasonPracticePickList_End(void *, void *);
int SeasonPracticePickIter_NotEqual(void *arg0, void *arg1);
void SeasonPracticePickList_Clear(void *arg0);
int IdList_Create();
void SeasonPracticeEntryMap_GetFirst(int *arg0, void *arg1);
int SeasonPracticeEntryMap_GetNode(int* arg0);
s32 SeasonPracticeEntry_IsInGroup(void *arg0);
void SeasonPracticePickList_Add(void *arg0, void *arg1);
s32 *SeasonPracticeEntryMap_CopyPosition(s32 *arg0, s32 *arg1);
void SeasonPracticeEntryMap_RemoveAt(u8 *arg0, int *arg1);
int SeasonPracticeEntry_GetGroup(void *arg0);
int fn_1_86644();
int SeasonPracticeEntry_GetGroupPlace(void *p);
int List_AddPlayerId();
int *SeasonPracticeEntryMap_MoveNext(int *arg0);
void SeasonPracticeEntryMap_GetEnd(int *arg0, void *arg1);
int SeasonPracticeEntryMap_ArePositionsDifferent(void *arg0, void *arg1);
int IdList_Begin();
int IdListIter_Get();
void SeasonPracticeEntryMap_Remove(void *arg0, void *arg1);
int IdListIter_Next();
int IdList_End();
int IdListIter_NotEqual();
int SeasonPracticeEntryMap_IsEmpty();
void SeasonPracticePickIter_Assign(void *arg0, void *arg1);
void SeasonPracticeEntryList_Add();
extern void SeasonPracticeEntryList_Add();
void SeasonPracticeRoster_LeaveGroup(void * arg0_, s32 arg1_);
void SeasonPracticeEntryList_GetFirst(void *, void *);
s32 *SeasonPracticeEntryList_GetEntry(void *);
s32 SeasonPracticeRoster_IsPicked(void *arg0, s32 arg1, s32 arg2);
void SeasonPracticeEntryList_GetEnd(void *, void *);
s32 SeasonPracticeEntryList_AreDifferent(void *, void *);
void SeasonPracticeEntryList_CopyPlace(s32 *arg0, s32 *arg1);
int SeasonPracticeRoster_RefreshFull(void *arg0, s32 arg1, u32 arg2);
void *SeasonAutoPractice_Get(void);
s32 SeasonAutoPractice_Choose(void *, s32, s32);
int SeasonPracticeEntry_SetAutoPractice();
s32 SeasonPractice_GetKind(s32);
void SeasonPracticeRoster_PickTrait(void *arg0);
void SeasonPracticeEntry_ClearAutoPractice(u8 *arg0);
void SeasonPracticeRoster_PickBattingForm(void *arg0, u8 *arg1);
void SeasonPracticeRoster_PickPitchingForm(void *arg0, u8 *arg1);
int IdList_Destroy();
void *SeasonPracticeEntryMap_Destroy(void *arg0, int arg1);
typedef struct { u8 pad[8]; u8 l1[12][0x18]; u8 l2[0x2c][0x18]; u8 q[0x18]; } S6B981C;

#pragma use_lmw_stmw reset
#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

const s32 types44328[9] = { 65, 66, 67, 114, 68, 114, 114, 114, 114 };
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

void SeasonPracticeRoster_PickBattingForm(void *arg0, u8 *arg1) {
    u16 v = PlayerTable_GetBattingForm(*(u16 *)arg1);
    s32 idx = BattingForm_GetKind(v);
    if (*(s32 *)(arg1 + 8) == types44328[idx]) {
        arg1[0x10] = v;
    } else {
        arg1[0x10] = SeasonPractice_PickBattingForm();
    }
}

const s32 types44350[4] = { 79, 80, 81, 82 };
int PlayerTable_GetPitchingForm(u16);
int PitchingForm_GetKind(u16);
u8 SeasonPractice_PickPitchingForm(void);
void SeasonPracticeRoster_PickPitchingForm(void *arg0, u8 *arg1) {
    u16 v = PlayerTable_GetPitchingForm(*(u16 *)arg1);
    s32 idx = PitchingForm_GetKind(v);
    if (*(s32 *)(arg1 + 8) == types44350[idx]) {
        arg1[0x10] = v;
    } else {
        arg1[0x10] = SeasonPractice_PickPitchingForm();
    }
}

#pragma dont_inline on
void SeasonPracticeRoster_ClearPicked(u8 *arg0) {
    D7CF0_Pair it;
    D7CF0_Pair end;
    for (SeasonPracticePickList_Begin(&it, (u32)(arg0 + 0x548)); SeasonPracticePickList_End(&end, arg0 + 0x548), SeasonPracticePickIter_NotEqual(&it, &end); SeasonPracticePickIter_Next((s32 *)&it)) {
        (*(u8 **)SeasonPracticePickIter_Get(&it))[0x14] = 0;
    }
    SeasonPracticePickList_Clear(arg0 + 0x548);
}
#pragma dont_inline reset

void SeasonPracticeRoster_Clear(u8 *arg0) {
    s32 i;
    for (i = 0; i < 12; i++) {
        SeasonPracticeEntryList_Clear(arg0 + 8 + i * 0x18);
        ((Flags6B9FEC *)(arg0 + i + 0x668))->b80 = 0;
    }
    for (i = 0; i < 0x2C; i++) {
        SeasonPracticeEntryList_Clear(arg0 + 0x128 + i * 0x18);
    }
    SeasonPracticeRoster_ClearPicked(arg0);
    arg0[0x674] = 8;
}

#pragma scheduling off
extern u32 SeasonPracticePickList_GetSize(void *);
void SeasonPracticeRoster_CountPicked(char *arg0) {
    SeasonPracticePickList_GetSize(arg0 + 0x548);
}

#pragma scheduling reset

s32* SeasonPracticeRoster_GetLastPicked(void);
s32 SeasonPracticeRoster_GetPickedKind(void) {
    return SeasonPracticeRoster_GetLastPicked()[1];
}

s32 SeasonPracticeRoster_GetPickedPractice(void) {
    return SeasonPracticeRoster_GetLastPicked()[2];
}

int SeasonPracticeRoster_GetFriendshipLevel(void *arg0, u16 *arg1, u16 *arg2) {
    if (arg1 == 0 || arg2 == 0) {
        return 0;
    }
    return Friendship_GetLevel(*arg1, *arg2);
}


#pragma dont_inline on
void SeasonPracticeEntry_StoreTrait(void *arg0, u8 *arg1) { arg1[0x10] = SeasonPracticeEntry_GetRealPractice(arg1) - 0x20; }
#pragma dont_inline reset

void SeasonPracticeEntry_StoreTrait();
void SeasonPracticeRoster_PickTrait(void *arg0) { SeasonPracticeEntry_StoreTrait(arg0); }

extern s32 Friendship_GetPoints(s32, s32);
extern s32 Random_GetBelowSafe(s32);
void SeasonPracticeRoster_SortPartners(void *unused, u16 **arg1) {
    s32 a = Friendship_GetPoints(*arg1[0], *arg1[1]);
    s32 b = Friendship_GetPoints(*arg1[0], *arg1[1]);
    u16 *t;
    if ((u8)a < (u8)b) {
        t = arg1[1];
        arg1[1] = arg1[0];
        arg1[0] = t;
    } else if ((u8)a == (u8)b) {
        if (Random_GetBelowSafe(2) == 0) {
            t = arg1[1];
            arg1[1] = arg1[0];
            arg1[0] = t;
        }
    }
}
int BattingForm_GetKind(u16);
int PitchingForm_GetKind(u16);
int PlayerTable_GetBattingForm(u16);
int PlayerTable_GetPitchingForm(u16);
void SeasonPracticeEntryList_GetFirst(void *, void *);
s32 *SeasonPracticeEntryList_GetEntry(void *);
u32 SeasonPracticeEntryList_GetCount(void *);
void SeasonPracticeEntryList_MoveNext();
s32 SeasonPractice_IsOwnBattingForm();
s32 SeasonPractice_IsOwnPitchingForm();
s32 SeasonPracticeEntry_IsInGroup(void *arg0);
int SeasonPracticeEntry_GetGroup(void *arg0);
void SeasonPracticeRoster_PickBattingForm(void *arg0, u8 *arg1);
void SeasonPracticeRoster_PickPitchingForm(void *arg0, u8 *arg1);
int SeasonPracticeRoster_GetFriendshipLevel(void *arg0, u16 *arg1, u16 *arg2);
void SeasonPracticeRoster_SortPartners(void *unused, u16 **arg1);
int Friendship_RollFormCopy(s32 arg0, s32 arg1);
#pragma use_lmw_stmw on
int SeasonPracticeRoster_CopyPartnerForm(u8 *self, u8 *p) {
    s32 count;
    u16 *list[3];
    u32 it;
    u8 i;
    u16 id;
    s32 j;
    u16 conv_0;
    u16 conv;
    if (!SeasonPracticeEntry_IsInGroup(p)) {
        if (*(s32 *)(p + 4) == 6) {
            SeasonPracticeRoster_PickBattingForm(self, p);
        } else if (*(s32 *)(p + 4) == 8) {
            SeasonPracticeRoster_PickPitchingForm(self, p);
        }
        return;
    }
    if (*(u16 *)(0x12 + p) != 0) {
        return;
    }
    count = SeasonPracticeEntryList_GetCount(self + 0x128 + (u8)SeasonPracticeEntry_GetGroup(p) * 0x18);
    SeasonPracticeEntryList_GetFirst(&it, self + 0x128 + 0x18 * (u8)SeasonPracticeEntry_GetGroup(p));
    i = 0, j = 0;
    for (; (u8)j < count; j++, SeasonPracticeEntryList_MoveNext(&it)) {
        if ((u8 *)*SeasonPracticeEntryList_GetEntry(&it) != p) {
            list[i] = (u16 *)*SeasonPracticeEntryList_GetEntry(&it);
            i++;
        }
    }
    if (count == 3) {
        SeasonPracticeRoster_SortPartners(self, list);
    }
    for (count = 0; (u8)count < (u8)i; count++) {
        if (SeasonPracticeRoster_GetFriendshipLevel(self, (u16 *)p, list[(u8)count]) >= 1) {
            id = *list[(u8)count];
            if (*(s32 *)(4 + p) == 6) {
                conv_0 = PlayerTable_GetBattingForm(id);
                if (SeasonPractice_IsOwnBattingForm(conv_0) == 0) {
                    continue;
                }
                count = BattingForm_GetKind(p[0x10]);
                if (BattingForm_GetKind(conv_0) != count) {
                    return;
                }
                if (Friendship_RollFormCopy(*(u16 *)p, id) != 0) {
                    p[0x10] = conv_0;
                    *(u16 *)(0x12 + p) = id;
                }
            } else {
                conv = PlayerTable_GetPitchingForm(id);
                if (!SeasonPractice_IsOwnPitchingForm(conv)) {
                    return;
                }
                count = PitchingForm_GetKind(p[0x10]);
                if (count != PitchingForm_GetKind(conv)) {
                    return;
                }
                if (Friendship_RollFormCopy(*(u16 *)p, id) != 0) {
                    p[0x10] = conv;
                    *(u16 *)(p + 0x12) = id;
                }
                return;
            }
            return;
        }
    }
}
#pragma use_lmw_stmw reset


#pragma fp_contract off
/* the chance of the special play: 5 % at 200 points of the skill, 50 % at 250 */
int Friendship_RollFormCopy(s32 arg0, s32 arg1) {
    s32 r = Friendship_GetPoints(arg0, arg1);
    f32 scale;
    f32 chance;
    if ((u8)r < 0xC8) {
        return 0;
    }
    if ((u8)r > 0xFA) {
        r = 0xFA;
    }
    scale = 1.0f;
    chance = 5.0f + (50.0f - 5.0f) / 50.0f * ((f32)((u8)r - 0xC8) * scale);
    return (f32)Random_GetBelowSafe(100) < chance;
}
#pragma fp_contract reset

void *SeasonPracticeEntryMap_Create(void *arg0) {
    *(void **)arg0 = ((unsigned int *)lbl_1_data_161AFC);
    SeasonPracticeEntryTree_Init((char *)arg0 + 4);
    return arg0;
}

void *SeasonPracticeEntryMap_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((unsigned int *)lbl_1_data_161AFC);
        SeasonPracticeEntryMap_Clear(arg0);
        SeasonPracticeEntryTree_Destroy((s32)((char *)arg0 + 4), -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

int SeasonPracticeEntryMap_IsEmpty(void) {
    return !SeasonPracticeEntryMap_GetCount();
}

void SeasonPracticeEntryMap_Insert(void *arg0, void *arg1, void *arg2, void *arg3) {
    SeasonPracticeEntryMap_SetPosition((int *)arg0, (int)SeasonPracticeEntryTree_Insert((char *)arg1 + 4, arg2, arg3));
}

#pragma dont_inline on
void SeasonPracticeEntryMap_RemoveAt(u8 *arg0, int *arg1) {
    SeasonPracticeEntryTree_Remove(arg0 + 4, SeasonPracticeEntryMap_GetNode(arg1));
}
#pragma dont_inline reset

void SeasonPracticeEntryMap_Remove(void *arg0, void *arg1) {
    int it;
    int end;
    s32 tmp;
    SeasonPracticeEntryMap_Find(&it, arg0, arg1);
    SeasonPracticeEntryMap_GetEnd(&end, arg0);
    if (SeasonPracticeEntryMap_ArePositionsDifferent(&it, &end)) {
        SeasonPracticeEntryMap_RemoveAt(arg0, (int *)SeasonPracticeEntryMap_CopyPosition(&tmp, (s32 *)&it));
    }
}

#pragma dont_inline reset

void SeasonPracticeEntryMap_SetPosition(int *, int);
void SeasonPracticeEntryTree_Clear(void *);
D8008_Node *SeasonPracticeEntryTree_Find(D8008_Tree *, void *);
D8008_Node *SeasonPracticeEntryTree_GetFirst(D8008_Tree *);

void SeasonPracticeEntryMap_Clear(void *arg0) {
    SeasonPracticeEntryTree_Clear((char *)arg0 + 4);
}

void SeasonPracticeEntryMap_GetFirst(int *arg0, void *arg1) {
    SeasonPracticeEntryMap_SetPosition(arg0, (int)SeasonPracticeEntryTree_GetFirst((D8008_Tree *)((char *)arg1 + 4)));
}

void SeasonPracticeEntryMap_GetEnd(int *arg0, void *arg1) {
    SeasonPracticeEntryMap_SetPosition(arg0, 0);
}

void SeasonPracticeEntryMap_Find(int *arg0, void *arg1, void *arg2) {
    SeasonPracticeEntryMap_SetPosition(arg0, (int)SeasonPracticeEntryTree_Find((D8008_Tree *)((char *)arg1 + 4), arg2));
}

int SeasonPracticeEntryTree_FindSuccessor(int arg0) {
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

extern void *lbl_1_data_161B08[];
void *SeasonPracticePickList_Init(void *);
void *SeasonPracticePickList_InitBlock(void *);
void *SeasonPracticePickList_Init(void *arg0) {
    u32 *fields = (u32 *)arg0;
    fields[0] = (u32)((u8 *)lbl_1_data_161B08);
    fields[1] = 0;
    fields[2] = 1;
    fields[3] = 0;
    SeasonPracticePickList_InitBlock((char *)arg0 + 0x10);
    return arg0;
}

int SeasonPracticePickList_FreeBlocks(void *);
void *SeasonPracticePickList_DestroyBlock(void *, s32);
void *SeasonPracticePickList_Free(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_161B08);
        SeasonPracticePickList_FreeBlocks(arg0);
        *(int *)(*(char **)((char *)arg0 + 0x18) + 4) = 0;
        *(int *)((char *)arg0 + 0x18) = 0;
        SeasonPracticePickList_DestroyBlock((char *)arg0 + 0x10, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

int SeasonPracticePickList_Append(s32 *__restrict arg0, s32 *__restrict arg1) {
    s32 n;
    s32 t;
    ((s32 *)arg0[6])[arg0[3] + 3] = *arg1;
    n = arg0[3];
    t = arg0[1];
    arg0[3] = n + 1;
    arg0[1] = t + 1;
    if (arg0[3] >= 0x40) {
        SeasonPracticePickList_AddBlock(arg0);
    }
    return 1;
}

int SeasonPracticePickList_DropLastBlock(void *);
int SeasonPracticePickList_DropLast(void *arg0) {
    s32 *p = (s32 *)arg0;
    p[1]--;
    if (--p[3] < 0) {
        SeasonPracticePickList_DropLastBlock(arg0);
    }
    return 1;
}

#pragma cplusplus on
extern "C" int SeasonPracticePickList_FreeBlocks(void *arg0) {
    VObjB *p;
    *(s32 *)(*(char **)((char *)arg0 + 0x18) + 4) = 0;
    *(s32 *)((char *)arg0 + 0x18) = 0;
    p = *(VObjB **)((char *)arg0 + 0x14);
    if (p != 0) {
        p->vf08(1);
    }
    *(void **)((char *)arg0 + 0x18) = (char *)arg0 + 0x10;
    *(void **)((char *)arg0 + 0x14) = (char *)arg0 + 0x10;
    *(s32 *)((char *)arg0 + 4) = 0;
    *(s32 *)((char *)arg0 + 8) = 1;
    *(s32 *)((char *)arg0 + 0xc) = 0;
    return 1;
}
#pragma cplusplus reset

int SeasonPracticePickList_AddBlock(void *arg0) {
    void *node = (void *)Memory_NewInHeap(0x10c, 1);
    if (node != 0) {
        node = SeasonPracticePickList_InitBlock(node);
    }
    if (node == 0) {
        return 0;
    }
    *(void **)((char *)node + 8) = *(void **)((char *)arg0 + 0x18);
    *(void **)((char *)node + 4) = (char *)arg0 + 0x10;
    *(void **)((char *)*(void **)((char *)arg0 + 0x18) + 4) = node;
    *(void **)((char *)arg0 + 0x18) = node;
    *(s32 *)((char *)arg0 + 8) += 1;
    *(s32 *)((char *)arg0 + 0xc) = 0;
    return 1;
}

#pragma cplusplus on
extern "C" int SeasonPracticePickList_DropLastBlock(void *arg0) {
    Node6BA9F0v *node = *(Node6BA9F0v **)((u8 *)arg0 + 0x18);
    if ((void *)node == (u8 *)arg0 + 0x10) {
        return 0;
    }
    node->prev->next = node->next;
    node->next->prev = node->prev;
    node->prev = 0;
    node->next = 0;
    if (node != 0) {
        node->v08(1);
    }
    *(s32 *)((u8 *)arg0 + 0xC) = 0x3F;
    *(s32 *)((u8 *)arg0 + 8) -= 1;
    return 1;
}
#pragma cplusplus reset
int SeasonPracticeSavedLink_GetPrevious(int* arg0) { return arg0[1]; }

s32 SeasonPracticeSavedLink_GetNext(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 8);
}

void *SeasonPracticeSavedLink_GetEntry(void *arg0) {
    return (char *)arg0 + 0xC;
}

void *SeasonPracticeSavedLink_DestroyBase(void *arg0, int arg1) {
    if (arg0 != 0) {
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

extern void *lbl_1_data_161B14[];
void *SeasonPracticePickList_InitBlock(void *arg0) {
    M2C_FIELD(arg0, void **, 0) = ((u32 *)lbl_1_data_161B14);
    M2C_FIELD(arg0, s32 *, 8) = (s32)arg0;
    M2C_FIELD(arg0, s32 *, 4) = (s32)arg0;
    return arg0;
}

#pragma cplusplus on
extern "C" void *SeasonPracticePickList_DestroyBlock(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        VObjB *obj = *(VObjB **)((char *)arg0 + 4);
        *(void **)arg0 = ((u32 *)lbl_1_data_161B14);
        if (obj != 0) {
            if (obj != 0) {
                obj->vf08(1);
            }
            *(VObjB **)((char *)arg0 + 4) = 0;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

void SeasonPracticeEntryMap_SetPosition(int* arg0, int arg1) { *arg0 = arg1; }

void SeasonPracticeEntryTree_Init(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
}

extern void SeasonPracticeEntryTree_Clear(void *);
s32 SeasonPracticeEntryTree_Destroy(s32 arg0, int arg1);
s32 SeasonPracticeEntryTree_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        SeasonPracticeEntryTree_Clear((void *)arg0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

#pragma use_lmw_stmw on
void SeasonPracticeEntryTree_SplitNode(D8008_Tree *tree, D8008_Node *node);
void SeasonPracticeEntryTree_Rebalance(D8008_Tree *tree, D8008_Node *node);
D8008_Node *SeasonPracticeEntryTree_InitNode(D8008_Node *arg0, s32 *arg1, s32 *arg2, s32 arg3, D8008_Node *arg4, D8008_Node *arg5, D8008_Node *arg6);
#pragma use_lmw_stmw on
void *SeasonPracticeEntryTree_Insert(void *arg0, void *arg1, void *arg2)
{
    D8008_Node *node;
    D8008_Node *parent;
    s32 *value;
    s32 *key;
    D8008_Tree *tree;
    tree = (D8008_Tree *)arg0;
    key = (s32 *)arg1;
    value = (s32 *)arg2;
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
    node = (D8008_Node *)Memory_NewInHeap(0x18, 1);
    if (node != 0) {
        node = SeasonPracticeEntryTree_InitNode(node, key, value, 1, 0, 0, 0);
    }
    if (parent == 0) {
        tree->root = node;
    } else if (NumberTree_IsLess(&tree->cmp, parent, node)) {
        parent->unk14 = node;
        node->unkC = parent;
        if (parent->unk10 != 0 && parent->unk10->unk8 == 1) {
            SeasonPracticeEntryTree_SplitNode(tree, parent);
        }
        if (parent->unk8 == 1) {
            SeasonPracticeEntryTree_Rebalance(tree, node);
        }
    } else {
        parent->unk10 = node;
        node->unkC = parent;
        if (parent->unk14 != 0 && parent->unk14->unk8 == 1) {
            SeasonPracticeEntryTree_SplitNode(tree, parent);
        }
        if (parent->unk8 == 1) {
            SeasonPracticeEntryTree_Rebalance(tree, node);
        }
    }
    tree->root->unk8 = 0;
    tree->unk4++;
    return node;
}

D8008_Node *SeasonPracticeEntryTree_GetPrevious(D8008_Node *node);
void SeasonPracticeEntryTree_Remove(void *arg0, int key) {
    D8008_Node *node;
    D8008_Tree *tree = (D8008_Tree *)arg0;
    D8008_Node *parent;
    D8008_Node *succ;
    D8008_Node *child;
    node = SeasonPracticeEntryTree_Find(tree, (void *)key);
    if (node != 0) {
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
                    child = node->unk10;
                    tree->root = child;
                    child->unk8 = 0;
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
                    child = node->unk14;
                    tree->root = child;
                    child->unk8 = 0;
                }
            }
        } else {
            succ = SeasonPracticeEntryTree_GetPrevious(node);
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
            succ->unk8 = node->unk8;
        }
        tree->unk4--;
        Memory_Delete(node);
    }
}

#pragma use_lmw_stmw reset

int NumberTree_IsLess(void *, void *, void *);
void SeasonPracticeEntryTree_FreeNodes(D8008_Tree *tree, D8008_Node *node);
void SeasonPracticeEntryTree_Clear(void *arg0) {
    s32 *p = (s32 *)arg0;
    if (p[0] != 0) {
        SeasonPracticeEntryTree_FreeNodes((D8008_Tree *)p, (D8008_Node *)p[0]);
        p[0] = 0;
        p[1] = 0;
    }
}
D8008_Node *SeasonPracticeEntryTree_Find(D8008_Tree *tree, void *key) {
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

D8008_Node *SeasonPracticeEntryTree_GetFirst(D8008_Tree *);
D8008_Node *SeasonPracticeEntryTree_GetFirst(D8008_Tree *tree)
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

void SeasonPracticeEntryTree_SplitNode(D8008_Tree *tree, D8008_Node *node)
{
    node->unk10->unk8 = 0;
    node->unk14->unk8 = 0;
    if (node != tree->root) {
        node->unk8 = 1;
        if (node->unkC->unk8 == 1) {
            SeasonPracticeEntryTree_Rebalance(tree, node);
        }
    }
}

void SeasonPracticeEntryTree_Rebalance(D8008_Tree *tree, D8008_Node *node)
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
        SeasonPracticeEntryTree_Rebalance(tree, a[1]);
    }
}

extern s32 SeasonPracticeEntry_GetRealPractice(void *);
extern void SeasonPracticeRoster_LeaveGroup(void *, s32);
extern s32 SeasonPracticeEntryList_IsEmpty(void *);

#pragma dont_inline on
void SeasonPracticeEntryTree_FreeNodes(D8008_Tree *tree, D8008_Node *node)
{
    if (node->unk10 != 0) {
        SeasonPracticeEntryTree_FreeNodes(tree, node->unk10);
    }
    if (node->unk14 != 0) {
        SeasonPracticeEntryTree_FreeNodes(tree, node->unk14);
    }
    Memory_Delete(node);
}

#pragma dont_inline reset
int SeasonPracticeEntryMap_GetCount(int arg0) {
    return SeasonPracticeEntryTree_GetCount((int *)(arg0 + 4));
}

void *SeasonPracticeEntryTree_SetPair(void *arg0, const u16 *arg1, const s32 *arg2);
#pragma use_lmw_stmw on
D8008_Node *SeasonPracticeEntryTree_InitNode(D8008_Node *arg0, s32 *arg1, s32 *arg2, s32 arg3, D8008_Node *arg4, D8008_Node *arg5, D8008_Node *arg6)
{
    SeasonPracticeEntryTree_SetPair(arg0, (u16 *)arg1, arg2);
    arg0->unk8 = arg3;
    arg0->unkC = arg4;
    arg0->unk10 = arg5;
    arg0->unk14 = arg6;
    return arg0;
}
#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset
D8008_Node *SeasonPracticeEntryTree_GetPrevious(D8008_Node *node)
{
    D8008_Node *p = node->unk10;
    if (p != 0) {
        while (p->unk14 != 0) p = p->unk14;
    } else {
        while ((p = node->unkC) != 0 && p->unk10 == node) node = p;
    }
    return p;
}

void *SeasonPracticeEntryTree_SetPair(void *arg0, const u16 *arg1, const s32 *arg2);
void *SeasonPracticeEntryTree_SetPair(void *arg0, const u16 *arg1, const s32 *arg2)
{
    M2C_FIELD(arg0, u16 *, 0) = arg1[0];
    M2C_FIELD(arg0, s32 *, 4) = arg2[0];
    return arg0;
}

int SeasonPracticeEntryTree_GetCount(int* arg0) { return arg0[1]; }

#pragma cplusplus on
extern "C" void *SeasonPracticePlayerList_New(void *arg0, void *arg1, void *arg2) {
    void *p = Memory_New(0x1950);
    if (p != NULL) {
        p = SeasonPracticePlayerList_Create(p);
    }
    if (p != NULL) {
        Task_Start(p, arg0, -1);
        ((VObj6BB504 *)p)->v74(arg1, arg2);
    }
    return p;
}
#pragma cplusplus reset
void *SeasonPracticePlayerList_Create(void *arg0) {
    SeasonPracticeBoard_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_161B20);
    *(void **)((u8 *)arg0 + 0x9DC) = ((u8 *)lbl_1_data_161B20) + 0x68;
    return arg0;
}

extern void SeasonPracticeBoard_Destroy(void *, int);
s32 SeasonPracticePlayerList_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        SeasonPracticeBoard_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

void fn_1_6BB63C(void) {
}

void SeasonPracticePlayerList_Init(void *arg0) {
    SeasonPracticeBoard_Init(arg0);
}

extern void SeasonPracticeBoard_Update(void *);
extern void SeasonPracticeBoard_Release(void *);
void SeasonPracticePlayerList_Update(void *arg0) { SeasonPracticeBoard_Update(arg0); }
void SeasonPracticePlayerList_Release(void *arg0) { SeasonPracticeBoard_Release(arg0); }

#pragma push
#pragma use_lmw_stmw on
#pragma dont_inline on
void SeasonPracticePlayerList_ShowGroupHeader(u8 *arg0, void *arg1, u8 *arg2) {
    extern void SeasonPracticeGroupRow_ShowGroup(u8 *, s32, s32);
    typedef struct { u8 pad[0xB04]; struct { u8 x[0x18]; } lists[1]; } Self;
    s32 max = 0;
    s32 *p;
    u8 *list = (u8 *)&((Self *)arg0)->lists[(u8)SeasonPracticeEntry_GetGroup(arg1)];
    s32 it;
    s32 end;
    s32 ids[4];
    s32 count;
    s32 i;
    s32 j;
    s32 v;
    for (SeasonPracticeEntryList_GetFirst(&it, list), p = ids; SeasonPracticeEntryList_GetEnd(&end, list), SeasonPracticeEntryList_AreDifferent(&it, &end); SeasonPracticeEntryList_MoveNext(&it), p++) {
        *p = *SeasonPracticeEntryList_GetEntry(&it);
    }
    count = SeasonPracticeEntryList_GetCount(list);
    for (i = 0; i < count; i++) {
        for (j = i + 1; j < count; j++) {
            v = SeasonPracticeRoster_GetFriendshipLevel(arg0 + 0x9DC, (u16 *)ids[i], (u16 *)ids[j]);
            if (v > max) {
                max = v;
            }
        }
    }
    SeasonPracticeGroupRow_ShowGroup(arg2, count, max);
}
#pragma pop

void SeasonPracticePlayerList_FindHeaders(u8 *arg0, int arg1) {
    u32 it;
    u32 end;
    u8 *list;
    int i;
    SeasonPracticeScrollList_ClearHeaders(arg0);
    { typedef struct { u8 b[0x18]; } E6B; list = (u8 *)((E6B *)(arg0 + 0x9E4) + arg1); }
    SeasonPracticeEntryList_GetFirst(&it, list);
    for (i = 0; SeasonPracticeEntryList_GetEnd(&end, list), ((int (*)(u32 *, u32 *))SeasonPracticeEntryList_AreDifferent)(&it, &end);) {
        if (SeasonPracticeEntry_IsGroupLeader(*SeasonPracticeEntryList_GetEntry(&it))) {
            SeasonPracticeScrollList_AddHeader(arg0, i++);
        }
        SeasonPracticeEntryList_MoveNext(&it);
        i++;
    }
}

#pragma dont_inline on
void SeasonPracticePlayerList_DestroyFromRoster(u8 *arg0, int arg1) { SeasonPracticePlayerList_Destroy((s32)(arg0 - 0x9DC), arg1); }

void *SeasonPracticePlayerRow_Create(u8 *arg0) {
    SeasonPracticeGroupRow_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_161BA8);
    NodeHolder_Init(arg0 + 0xEC, 0);
    PlayerPlateHolder_Init(arg0 + 0xF0, 0);
    PictureHolder_Init(arg0 + 0xF4, 0);
    CursorFrameHolder_Init(arg0 + 0xF8, 0);
    SeasonPracticeGaugeHolder_Init((int *)(arg0 + 0xFC), 0);
    arg0[0x100] = 0;
    return arg0;
}

void *SeasonPracticePlayerRow_Destroy(u8 *arg0, int arg1) {
    if (arg0 != 0) {
        SeasonPracticeGaugeHolder_Destroy(arg0 + 0xFC, -1);
        CursorFrameHolder_Destroy(arg0 + 0xF8, -1);
        PictureHolder_Destroy(arg0 + 0xF4, -1);
        PlayerPlateHolder_Destroy(arg0 + 0xF0, -1);
        Memory_DestroyHolder(arg0 + 0xEC, -1);
        SeasonPracticeGroupRow_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma cplusplus on
extern "C" VObjC *SeasonPracticePlayerRow_New(void *arg0) {
    VObjC *p = (VObjC *)Memory_New(0x110);
    if (p != 0) {
        p = (VObjC *)SeasonPracticePlayerRow_Create((u8 *)p);
    }
    if (p != 0) {
        Screen_AttachNode(p, arg0);
        p->v3C();
    }
    return p;
}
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
extern "C" void SeasonPracticePlayerRow_Build(u8 *self) {
    Vec6BB9A8 v;

    Pane_SetRoot(self, 0);
    SeasonPracticeGroupRow_Build(self);
    NodeHolder_Set(self + 0xEC, Node_AddChild(self));
    PlayerPlateHolder_Set(self + 0xF0, PlayerPlate_New(NodeHolder_Get(self + 0xEC), 1));
    Pane_SetRoot(PlayerPlateHolder_Access(self + 0xF0), 0);
    PlayerPlate_SetBack(PlayerPlateHolder_Access(self + 0xF0), 0x11);
    ((void (*)(void *, void *))SeasonPracticeGaugeHolder_Set)(self + 0xFC, SeasonEnergyBar_New(NodeHolder_Get(self + 0xEC)));
    Pane_SetRoot(SeasonPracticeGaugeHolder_Access(self + 0xFC), 0);
    SeasonLayout_GetPicturePosition(&v, 0x13A, lbl_1_data_161BA4);
    Pane_SetPos(SeasonPracticeGaugeHolder_Access(self + 0xFC), &v);
    ((Obj6BB9A8 *)SeasonPracticeGaugeHolder_Access(self + 0xFC))->f10(0);
    PictureHolder_Set(self + 0xF4, Picture_AddEmpty(NodeHolder_Get(self + 0xEC)));
    Picture_Load(PictureHolder_Access(self + 0xF4), 0x13A, lbl_1_data_161BA0);
    ((Obj6BB9A8 *)PictureHolder_Access(self + 0xF4))->f10(0);
    CursorFrameHolder_Set(self + 0xF8, CursorFrame_New(self, 1));
    Pane_SetRoot(CursorFrameHolder_Access(self + 0xF8), 0);
    ((Obj6BB9A8 *)CursorFrameHolder_Access(self + 0xF8))->f10(0);
    ((void (*)(void *, s32))CursorFrame_SetStill)(CursorFrameHolder_Access(self + 0xF8), 1);
    Node_SetChildrenDrawPass(CursorFrameHolder_Access(self + 0xF8), 0xB);
}

extern "C" void SeasonPracticePlayerRow_ShowPlayer(u8 *arg0, s32 arg1) {
    s32 id = PackedPlayer_GetId(arg1);
    ((VObj48 *)PlayerPlateHolder_Access(arg0 + 0xF0))->v48(arg1);
    SeasonEnergyBar_SetEnergy(SeasonPracticeGaugeHolder_Access(arg0 + 0xFC), Player_GetEnergy(id));
    arg0[0x100] = 1;
}

#pragma cplusplus on
extern "C" void SeasonPracticePlayerRow_ShowInfo(u8 *arg0, s32 arg1, s32 arg2) {
    ((VObj48 *)PlayerPlateHolder_Access(arg0 + 0xF0))->v4C(arg1, arg2, 6);
    if (arg2 == 0x11) {
        PictureHolder_Access(arg0 + 0xF4)->f10(0);
        CursorFrameHolder_Access(arg0 + 0xF8)->f10(0);
        ((VObjB *)SeasonPracticeGaugeHolder_Access(arg0 + 0xFC))->f10(0);
        arg0[0x100] = 0;
    } else {
        PictureHolder_Access(arg0 + 0xF4)->f10(1);
        CursorFrameHolder_Access(arg0 + 0xF8)->f10(1);
        ((VObjB *)SeasonPracticeGaugeHolder_Access(arg0 + 0xFC))->f10(1);
        arg0[0x100] = 1;
    }
}
#pragma cplusplus reset

#pragma cplusplus reset

extern void PlayerPlate_SetNumberVisible(void *, void *);
extern void SeasonPracticeGroupRow_SetGroupVisible(void *, s32);
#pragma cplusplus on
extern "C" VObjB *PictureHolder_Access(void *);
extern "C" void SeasonPracticePlayerRow_SetCursorVisible(u8 *, s32);
extern "C" void SeasonPracticePlayerRow_SetNumberVisible(u8 *arg0, void *arg1) {
    PlayerPlate_SetNumberVisible(PlayerPlateHolder_Access(arg0 + 0xF0), arg1);
}

extern void PlayerPlate_SetNumber(void *, void *);
extern "C" void SeasonPracticePlayerRow_SetNumber(u8 *arg0, void *arg1) {
    PlayerPlate_SetNumber(PlayerPlateHolder_Access(arg0 + 0xF0), arg1);
}

extern "C" void SeasonPracticePlayerRow_SetPicked(u8 *arg0, s32 arg1) {
    SeasonPracticePlayerRow_SetCursorVisible(arg0, arg1);
    PictureHolder_Access(arg0 + 0xF4)->f10(arg1);
}
extern "C" void SeasonPracticePlayerRow_SetCursorVisible(u8 *arg0, s32 arg1) {
    CursorFrameHolder_Access(arg0 + 0xF8)->f10(arg1);
}
extern "C" void SeasonPracticePlayerRow_SetPlayerVisible(u8 *arg0, s32 arg1) {
    NodeHolder_Access(arg0 + 0xEC)->f10(arg1);
    SeasonPracticeGroupRow_SetGroupVisible(arg0, arg1 == 0);
}

#pragma cplusplus on
extern "C" void SeasonPracticePlayerRow_SetGaugeVisible(u8 *arg0, s32 arg1) {
    NodeHolder_Access(arg0 + 0xEC);
    if (Node_IsVisible() == 0 || arg0[0x100] == 0) {
        ((VObjB *)SeasonPracticeGaugeHolder_Access(arg0 + 0xFC))->f10(0);
    } else {
        ((VObjB *)SeasonPracticeGaugeHolder_Access(arg0 + 0xFC))->f10(arg1);
    }
}
#pragma cplusplus reset

#pragma cplusplus reset

void SeasonPracticeGaugeHolder_Init(int* arg0, int arg1) { *arg0 = arg1; }

#pragma cplusplus on
extern "C" void *SeasonPracticeGaugeHolder_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        VObjDel44E4D4 *p = *(VObjDel44E4D4 **)arg0;
        if (p != 0) {
            delete p;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern "C" void * SeasonPracticeGaugeHolder_Get(void *arg0);
extern "C" void * SeasonPracticeGaugeHolder_Access(void *arg0) { return SeasonPracticeGaugeHolder_Get(arg0); }
extern "C" void *SeasonPracticeGaugeHolder_Get(void *arg0) {
    return *(void **)arg0;
}

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void SeasonPracticeGaugeHolder_Set(VObjDel44E4D4 **arg0, VObjDel44E4D4 *arg1) {
    VObjDel44E4D4 *p = *arg0;
    if (p != 0 && p != arg1) {
        delete p;
    }
    *arg0 = arg1;
}
#pragma cplusplus reset

void SeasonPracticeCamera_Create(void *arg0) {
    *(void **)arg0 = ((u8 *)lbl_1_data_161BE8);
    *(s32 *)((u8 *)arg0 + 4) = 0;
    *(s32 *)((u8 *)arg0 + 8) = 0x15;
}

int SeasonPracticeCamera_Destroy(int arg0, int arg1) {
    if (arg0 != 0) {
        if (arg1 > 0) {
            Memory_Delete((void *)arg0);
        }
    }
    return arg0;
}

void SeasonPracticeCamera_SetCamera(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 4) = arg1;
}

extern s32 SeasonPractice_GetView(s32);
extern s32 SeasonPractice_GetKind(s32);
extern s32 Random_GetBelow(s32);
void SeasonPracticeCamera_UseView(u8 *arg0, void *arg1);
extern u8 PackedPlayer_GetBattingSide(void *);
extern u8 PackedPlayer_GetThrowingHand(void *);
extern u8 PackedPlayer_GetMainPosition(void *);
extern const s32 lbl_1_rodata_44378[];
s32 SeasonPracticeCamera_ShowPractice(u8 *arg0, s32 arg1, void *arg2);

void SeasonPracticeCamera_UseView(u8 *arg0, void *arg1);

void *SeasonPracticeScrollList_Create(void *arg0);

extern void CardEntryList_Destroy(void *, s32);
extern void ScrollList_Destroy(void *, s32);
extern void CardEntryList_Add(void *, void *);
void *SeasonPracticeScrollList_Destroy(void *arg0, s32 arg1);

extern void ScrollList_Build(void *);
extern void ScrollList_Update(void *);
extern void fn_1_547984(void *);
extern void CardEntryList_Clear(void *);
void SeasonPracticeScrollList_Build(void *arg0);

void SeasonPracticeScrollList_Update(void *arg0);

void SeasonPracticeScrollList_Release(void *arg0);

void SeasonPracticeScrollList_ClearHeaders(void *arg0);

extern s32 ScrollListBase_GetIndex(void *);
void SeasonPracticeHeaderList_Begin(void *, s32);
void *SeasonPracticeHeaderIter_Get();
void SeasonPracticeHeaderIter_Next(s32 *);
void SeasonPracticeHeaderList_End(void *, void *);
int SeasonPracticeHeaderIter_NotEqual();
void SeasonPracticeScrollList_AddHeader(void *arg0, int arg1);

void SeasonPracticeScrollList_LocateCursor(void *self);

int SeasonPracticeHeaderIter_NotEqual(void);

int SeasonPracticeHeaderIter_Equal(void *arg0, void *arg1);

void SeasonPracticeHeaderIter_Set(void *arg0, s32 arg1, s32 arg2);
void SeasonPracticeHeaderList_Begin(void *arg0, s32 arg1);

void SeasonPracticeHeaderIter_Set(void *arg0, s32 arg1, s32 arg2);

extern void *CardEntryList_FindEntry(void *, void *);
void *SeasonPracticeHeaderIter_Get();
void *SeasonPracticeHeaderIter_Get(void *arg0);

void SeasonPracticeHeaderIter_Next(s32 *arg0);

extern s32 CardEntryList_GetCount();
void SeasonPracticeHeaderList_End(void *, void *);
void SeasonPracticeHeaderList_End(void *arg0, void *arg1);

extern void SeasonPracticeScrollList_LocateCursor(void *);
extern s32 ScrollListBase_GetIndex(void *);
s32 SeasonPracticeScrollList_GetOnHeader(void *arg0);
int SeasonPracticeScrollList_IsOnHeader(void *arg0, s32 arg1);

s32 SeasonPracticeScrollList_GetPlayerIndex(u8 *arg0);

s32 SeasonPracticeScrollList_GetSelected(u8 *arg0);

s32 *SeasonPracticeBallpark_Destroy(s32 *arg0, s32 arg1);

#pragma dont_inline reset
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

extern void *lbl_1_data_161C60[];
#pragma cplusplus on
class VObj6BC5E8 {
public:
    virtual void v08();
    virtual void v0C();
};
extern "C" void *SeasonPracticeBallpark_New(void *arg0);
#pragma cplusplus reset
#pragma dont_inline on


void SeasonPracticeBallpark_Init(void *arg0);

void *SeasonPracticeIconSlide_New(void);

void *SeasonPracticeIconSlide_Create(void *arg0);

int SeasonPracticeIconSlide_Destroy(int arg0, int arg1);

void fn_1_6BC870(void *arg0);

extern void Vec_Subtract(f32 *, void *, void *);
extern void Vec_Divide(f32 *, void *, f32);
extern void Math_CopyVec4_F118(void *, f32 *);
extern void Vec_ScaleSelf(f32 *, f32);
extern s32 lbl_1_data_161C70;
extern const f32 lbl_1_rodata_443B0;
typedef struct Item6BC874 { u8 a[0x10]; f32 b[4]; } Item6BC874;
typedef struct V6BC874 { f32 v[4]; } __attribute__((aligned(16))) V6BC874;
typedef struct S6BC874 { s32 x0; s32 x4; u8 pad8[8]; f32 m[33][4]; void *x220; Item6BC874 *x224; u8 x228; u8 x229; u8 x22A; u8 pad22B; s32 x22C; s32 x230; } S6BC874;
extern const s32 lbl_1_rodata_44378[10];
extern const f32 lbl_1_rodata_443A0[4];

void SeasonPracticeIconSlide_Start(u8 *arg0, s32 arg1, s32 arg2, void *arg3, s32 arg4, s32 arg5);
u8 SeasonPracticeIconSlide_IsMoving(void *arg0);
void *SeasonPracticeIconHolder_Access();
void Pane_SetPos(void *, void *);
void Pane_AddPos();
extern s32 lbl_1_data_161C70;
typedef struct { u8 pad[0x228]; u8 a; u8 c; u8 b; } R6BC9AC;
void SeasonPracticeIconSlide_Update(void * self_);

extern void * lbl_1_data_161C74[3];
extern f32 lbl_1_bss_23050[4];
