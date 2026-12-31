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
extern s32 lbl_1_data_161D48[1] ;
extern f32 lbl_1_data_161D4C;
extern f32 lbl_1_data_161D50;
extern f32 lbl_1_data_161D54;
extern f32 lbl_1_data_161D58;
extern s32 lbl_1_data_161D5C;
extern s32 lbl_1_data_161D60;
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
const u32 digitTex6B65DC[12] = { 0x400C99A4, 0x400C98A0, 0x400C9F48, 0x400C9E44, 0x400C9DC0, 0x400C9CBC, 0x400C9F90, 0x400C9E8C, 0x400C9588, 0x400C9484, 0x400C9F00, 0x400C9DFC };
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
extern void *lbl_1_data_161A48[];
#pragma cplusplus reset
extern unsigned int lbl_1_data_161AF0[3];
extern void *lbl_1_data_161AB4[];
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
extern void *lbl_1_data_161AA8[];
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
extern void *lbl_1_data_1619F8[];

void* SeasonPracticePage_Create(void* arg0) {
    register Unk8003E330* object = arg0;
    Pane_Create(object);
    object->unk0 = ((u8 *)lbl_1_data_1619F8);
    return object;
}

extern void Pane_Destroy(void *, int);
s32 SeasonPracticePage_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        Pane_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

extern void Pane_SetRoot(void *, int);
void SeasonPracticePage_Build(void *arg0) {
    Pane_SetRoot(arg0, 0);
}

extern void *lbl_1_data_161A88[];
extern void SeasonOptionsTabHolder_Init(int *, int);
extern void fn_1_D8974(int *, int);
extern void SeasonPracticePitchesPageHolder_Init(int *, int);
extern void SeasonPracticePitcherPageHolder_Init(int *, int);
extern void SeasonPracticeFielderPageHolder_Init(int *, int);
extern void SeasonFriendshipChartHolder_Init(int *, int);
void *SeasonPracticePlayerCard_Create(void *arg0) {
    u8 *p = (u8 *)arg0;
    UpdateTask_Create(arg0);
    *(void **)p = ((u8 *)lbl_1_data_161A88);
    *(s32 *)(p + 0x38) = 0;
    NodeHolder_Init(p + 0x48, 0);
    NodeHolder_Init(p + 0x4C, 0);
    NodeHolder_Init(p + 0x50, 0);
    SeasonFriendshipChartHolder_Init((int *)(p + 0x54), 0);
    SeasonOptionsTabHolder_Init((int *)(p + 0x58), 0);
    SeasonPracticeFielderPageHolder_Init((int *)(p + 0x5C), 0);
    SeasonPracticePitcherPageHolder_Init((int *)(p + 0x60), 0);
    SeasonPracticePitchesPageHolder_Init((int *)(p + 0x64), 0);
    fn_1_D8974((int *)(p + 0x68), 0);
    *(s16 *)(p + 0x6C) = 0;
    *(s32 *)(p + 0x70) = 0;
    *(s32 *)(p + 0x74) = 0;
    Math_ClearVec4(p + 0x80);
    p[0x90] = 0;
    p[0x91] = 0;
    p[0x92] = 0;
    return arg0;
}

extern void *SeasonFriendshipChartHolder_Destroy(void *, s32);
void *SeasonPracticePlayerCard_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        fn_1_D89B4((u8 *)arg0 + 0x68, -1);
        SeasonPracticePitchesPageHolder_Destroy((u8 *)arg0 + 0x64, -1);
        SeasonPracticePitcherPageHolder_Destroy((u8 *)arg0 + 0x60, -1);
        SeasonPracticeFielderPageHolder_Destroy((u8 *)arg0 + 0x5C, -1);
        SeasonOptionsTabHolder_Destroy((u8 *)arg0 + 0x58, -1);
        SeasonFriendshipChartHolder_Destroy((u8 *)arg0 + 0x54, -1);
        Memory_DestroyHolder((u8 *)arg0 + 0x50, -1);
        Memory_DestroyHolder((u8 *)arg0 + 0x4C, -1);
        Memory_DestroyHolder((u8 *)arg0 + 0x48, -1);
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

void *SeasonPracticePlayerCard_New(void *arg0, void *arg1) {
    void *p = Memory_New(0xA0);
    if (p != 0) {
        p = SeasonPracticePlayerCard_Create(p);
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
        SeasonPracticePlayerCard_Init((u8 *)p, arg1);
    }
    return p;
}
#pragma cplusplus on
#pragma dont_inline on
class V6B65DC { public: virtual void v0(); virtual void v1(); virtual void f10(s32); };
extern u32 cursorPos6B65DC[2] ;
extern u32 barPos6B65DC[2] ;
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
extern "C" void SeasonPracticePlayerCard_Init(u8 *self, void *arg1) {
    NodeHolder_Set(self + 0x48, Node_AddChild(arg1));
    NodeHolder_Set(self + 0x4c, Node_AddChild(NodeHolder_Get(self + 0x48)));
    NodeHolder_Set(self + 0x50, Node_AddChild(NodeHolder_Get(self + 0x4c)));
    SeasonOptionsTabHolder_Replace(self + 0x58, TabPanel_New(NodeHolder_Get(self + 0x50), 3, 0));
    Pane_SetRoot((void *)SeasonOptionsTabHolder_Get(self + 0x58), 0);
    SeasonHelpArrows_SetButtonPositions((void *)SeasonOptionsTabHolder_Get(self + 0x58), 0x13a, barPos6B65DC);
    PageArrows_MoveIconsToLayout((void *)SeasonOptionsTabHolder_Get(self + 0x58), 0x13a, cursorPos6B65DC);
    TabPanel_SetAllTabTexts((void *)SeasonOptionsTabHolder_Get(self + 0x58), 0x13a, digitTex6B65DC, 3);
    SeasonHelpArrows_SetButtonPair((void *)SeasonOptionsTabHolder_Get(self + 0x58), 1);
    *(f32 *)(self + 0x80) = 0.0f;
    *(f32 *)(self + 0x84) = 150.0f;
    SeasonPracticeFielderPageHolder_Set((VObjDel44E4D4 **)(self + 0x5c), (VObjDel44E4D4 *)SeasonPracticeFielderPage_New(NodeHolder_Get(self + 0x50)));
    SeasonPracticePitcherPageHolder_Set((VObjDel44E4D4 **)(self + 0x60), (VObjDel44E4D4 *)SeasonPracticePitcherPage_New(NodeHolder_Get(self + 0x50)));
    SeasonPracticePitchesPageHolder_Set((VObjDel44E4D4 **)(self + 0x64), (VObjDel44E4D4 *)SeasonPracticePitchesPage_New(NodeHolder_Get(self + 0x50)));
    SeasonFriendshipChartHolder_Set((VObjDel44E4D4 **)(self + 0x54), (VObjDel44E4D4 *)SeasonFriendshipChart_New(NodeHolder_Get(self + 0x4c)));
    ((V6B65DC *)SeasonFriendshipChartHolder_Access(self + 0x54))->f10(0);
    *(s32 *)(self + 0x44) = SeasonPracticeFielderPageHolder_Get((int *)(self + 0x5c));
    *(s32 *)(self + 0x3c) = SeasonPracticePitcherPageHolder_Get((int *)(self + 0x60));
    *(s32 *)(self + 0x40) = SeasonPracticePitchesPageHolder_Get((int *)(self + 0x64));
    void *p = Memory_New(0x80);
    if (p != 0) p = Slide_Create(p);
    fn_1_D8AA4(self + 0x68, p);
}
#pragma dont_inline reset
#pragma cplusplus reset


#pragma cplusplus on
extern "C" void SeasonPracticePlayerCard_Update(Obj6B67B0 *arg0) {
    NodeHolder_Access((u8 *)arg0 + 0x48);
    if (Node_IsVisible() != 0) {
        (arg0->*((Obj6B67B0Fn *)lbl_1_data_161A48)[*(s32 *)((u8 *)arg0 + 0x74)])();
    }
}

extern "C" void SeasonPracticePlayerCard_StepBrowse(u8 *arg0) {
    s32 var_r31;
    if (arg0[0x92] == 0) {
        if (arg0[0x90] != 0) {
            arg0[0x90] = 0;
        } else {
            var_r31 = 0;
            if (Input_IsPreviousRepeating(0) != 0) {
                fn_vcall44(SeasonOptionsTabHolder_Get(arg0 + 0x58));
                var_r31 = 1;
            } else if (Input_IsNextRepeating(0) != 0) {
                fn_vcall48(SeasonOptionsTabHolder_Get(arg0 + 0x58));
                var_r31 = 1;
            }
            if (var_r31 != 0) {
                SeasonPracticePlayerCard_ShowTab(arg0, PageArrows_GetIndex(SeasonOptionsTabHolder_Get(arg0 + 0x58)));
            }
        }
    }
}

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
extern "C" void SeasonPracticePlayerCard_StepSlide(u8 *arg0) {
    if (fn_1_D8A78(arg0 + 0x68)->v1C() == 0 || fn_1_D8A78(arg0 + 0x68)->v2C() != 0) {
        return;
    }
    if (*(s32 *)(arg0 + 0x70) == 0) {
        NodeHolder_Access(arg0 + 0x48)->f10(1);
        SeasonPracticeKindGrid_FreezeCursor(*(void **)(arg0 + 0x38));
    } else {
        NodeHolder_Access(arg0 + 0x48)->f10(0);
        SeasonPracticeKindGrid_ReleaseCursor(*(void **)(arg0 + 0x38));
    }
    *(s32 *)(arg0 + 0x74) = 0;
}
#pragma cplusplus reset

void fn_1_6B69AC(void) {
}

#pragma cplusplus on
extern "C" void *NodeHolder_Get(void *);
extern "C" void Vec_Scale(void *, void *, f32);
extern "C" void SeasonPracticePlayerCard_RefreshPages(u8 *, s32);
extern f32 lbl_1_rodata_44324;
extern "C" void SeasonPracticePlayerCard_StartSlide(u8 *arg0, s32 arg1) {
    if (*(u8 *)(arg0 + 0x91) != 0) {
        *(u8 *)(arg0 + 0x91) = 0;
    } else {
        NodeHolder_Access(arg0 + 0x48)->f10(1);
        *(s32 *)(arg0 + 0x70) = arg1;
        *(s32 *)(arg0 + 0x74) = 1;
        ((VObj6B69B0 *)fn_1_D8A78(arg0 + 0x68))->v28();
        SeasonPracticePlayerCard_RefreshPages(arg0, 1);
        void *v = NodeHolder_Get(arg0 + 0x4C);
        ((VObj6B69B0 *)fn_1_D8A78(arg0 + 0x68))->v18(v);
        if (*(s32 *)(arg0 + 0x70) == 0) {
            Vec6B69B0 t;
            Vec_Scale(&t, arg0 + 0x80, -1.0f);
            Pane_SetPos(NodeHolder_Access(arg0 + 0x4C), &t);
            ((VObj6B69B0 *)fn_1_D8A78(arg0 + 0x68))->v14(8, *(f32 *)(arg0 + 0x80), *(f32 *)(arg0 + 0x84));
        } else {
            ((VObj6B69B0 *)fn_1_D8A78(arg0 + 0x68))->v14(8, -*(f32 *)(arg0 + 0x80), -*(f32 *)(arg0 + 0x84));
        }
    }
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void SeasonPracticePlayerCard_RefreshPages(u8 *arg0, s32 arg1) {
    u8 *p = arg0;
    s32 i;
    for (i = 0; i < 3; i++) {
        if (i == PageArrows_GetIndex(SeasonOptionsTabHolder_Get(arg0 + 0x58))) {
            (*(VObjB **)(p + 0x3C))->f10(1);
        } else {
            (*(VObjB **)(p + 0x3C))->f10(0);
        }
        p += 4;
    }
    if (arg1 != 0) {
        Pane_SetPosXY(NodeHolder_Access(arg0 + 0x4C), 0.0f, 0.0f);
    }
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void SeasonPracticePlayerCard_SetVisible(u8 *arg0, s32 arg1) {
    NodeHolder_Access(arg0 + 0x48)->f10(arg1);
}
#pragma cplusplus reset

s32 SeasonPracticePlayerCard_IsVisible(u8 *arg0) {
    NodeHolder_Access_5C1280(arg0 + 0x48);
    return Node_IsVisible();
}

extern void SeasonPracticePitcherPage_BuildPitchRows(void *, s32, s32);
extern void *SeasonPracticePlayerCard_Create(void *);
extern void SeasonPracticePlayerCard_Init(u8 *, void *);
void SeasonPracticePlayerCard_SetPos(u8 *arg0, void *arg1) {
    Pane_SetPos(NodeHolder_Access(arg0 + 0x48), arg1);
}

void SeasonPracticePlayerCard_SetPlayer(void *arg0, s16 arg1) {
    *(s16 *)((u8 *)arg0 + 0x6C) = arg1;
    *((u8 *)arg0 + 0x90) = 1;
}

#pragma cplusplus on
#pragma dont_inline on
extern "C" void SeasonPracticePlayerCard_ShowTab(void *arg0, s32 arg1) {
    u8 buf[0xE4];
    void *p;
    PlayerTable_GetById(*(u16 *)((u8 *)arg0 + 0x6C));
    PackedPlayer_GetPlateBack();
    PlayerTable_GetSavedName(*(u16 *)((u8 *)arg0 + 0x6C));
    p = PlayerTable_GetById(*(u16 *)((u8 *)arg0 + 0x6C));
    Player_Create(buf);
    memset(buf, 0, 0xE4);
    Player_Unpack(buf, p);
    SeasonPracticeFielderPage_ShowPlayer(SeasonPracticeFielderPageHolder_Access((int *)((u8 *)arg0 + 0x5C)), buf);
    ((VObjC *)SeasonPracticePitcherPageHolder_Access((int *)((u8 *)arg0 + 0x60)))->f40((s32)buf);
    ((VObjC *)SeasonPracticePitchesPageHolder_Access((int *)((u8 *)arg0 + 0x64)))->f40((s32)buf);
    ((VObjC *)SeasonOptionsTabHolder_Get((u8 *)arg0 + 0x58))->f40(arg1);
    SeasonPracticePlayerCard_RefreshPages((u8 *)arg0, 0);
    Player_Destroy(buf, -1);
}
#pragma dont_inline reset
#pragma cplusplus reset
enum { M0_6B6D78 = 0, M2_6B6D78 = 2 };
typedef struct { u8 b[0x128]; } V6B6D78;
#pragma dont_inline on
extern void Screen_AttachNodeAt(void);
extern s32 SeasonPracticeSavedList_DestroyLink(s32 arg0, int arg1);
extern void *SeasonPracticeSavedList_Destroy(void *arg0, int arg1);
extern void *SeasonPracticeRoster_Destroy(void *arg0, s32 arg1);
extern void SeasonPracticeSavedLink_GetPrevious(void);
extern void SeasonPracticeSavedLink_GetNext(void);
extern void SeasonPracticeSavedLink_GetEntry(void);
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
void *lbl_1_data_1619F8[16] = {
    0, 0, (void *)SeasonPracticePage_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)SeasonPracticePage_Build
};
u32 cursorPos6B65DC[2] = { 0x400c7a18, 0x400c7a1c };
u32 barPos6B65DC[2] = { 0x400c7a20, 0x400c7a24 };
void *lbl_1_data_161A48[6] = {
    0, (void *)0xffffffff, (void *)SeasonPracticePlayerCard_StepBrowse, 0, (void *)0xffffffff, (void *)SeasonPracticePlayerCard_StepSlide
};

void SeasonPracticePlayerCard_ShowPractice(u8 *self, s32 arg1) {
    void SeasonPractice_ListRaisedValues(void *arg0, void *arg1);
    s32 SeasonPractice_GetKind(s32);
    void GrowthIndexList_End(void *arg0, void *arg1);
    void GrowthIndexIter_Next(s32 *arg0);
    void *GrowthIndexIter_Get(void *arg0);
    void GrowthIndexList_Begin(void *arg0, s32 arg1);
    int GrowthIndexIter_NotEqual(void);
    extern s32 PlayerTable_GetMainPosition(s32);
    extern void GrowthIndexList_Create(void *);
    extern void GrowthIndexList_Destroy(void *, s32);
    extern void *SeasonPractice_GetPitchType(s32);
    extern void SeasonPracticeFielderPage_HideArrows(s32);
    extern void SeasonPracticeFielderPage_StartArrow(s32, s32);
    s32 it[2], end[2];
    V6B6D78 v;
    PlayerTable_GetById(*(u16 *)(self + 0x6c));
    {
        s32 t = PlayerTable_GetMainPosition(*(u16 *)(self + 0x6c));
        SeasonPracticePlayerCard_ShowTab(self, (u8)t == 1 ? M0_6B6D78 : M2_6B6D78);
    }
    SeasonPracticeFielderPage_HideArrows(SeasonPracticeFielderPageHolder_Access((int *)(self + 0x5c)));
    SeasonPracticePitcherPage_HideArrows((u8 *)SeasonPracticePitcherPageHolder_Access((int *)(self + 0x60)), 3);
    SeasonPracticePitcherPage_HideArrows((u8 *)SeasonPracticePitchesPageHolder_Access((int *)(self + 0x64)), 2);
    GrowthIndexList_Create(&v);
    SeasonPractice_ListRaisedValues((void *)arg1, &v);
    GrowthIndexList_Begin(it, (s32)&v);
    for (; GrowthIndexList_End(end, &v), ((s32 (*)(s32 *, s32 *))GrowthIndexIter_NotEqual)(it, end); GrowthIndexIter_Next(it)) {
        switch (*(u32 *)GrowthIndexIter_Get(it)) {
            case 0: SeasonPracticeFielderPage_StartArrow(SeasonPracticeFielderPageHolder_Access((int *)(self + 0x5c)), 0); break;
            case 1: SeasonPracticeFielderPage_StartArrow(SeasonPracticeFielderPageHolder_Access((int *)(self + 0x5c)), 1); break;
            case 2: SeasonPracticeFielderPage_StartArrow(SeasonPracticeFielderPageHolder_Access((int *)(self + 0x5c)), 2); break;
            case 3: SeasonPracticeFielderPage_StartArrow(SeasonPracticeFielderPageHolder_Access((int *)(self + 0x5c)), 3); break;
            case 4: SeasonPracticeFielderPage_StartArrow(SeasonPracticeFielderPageHolder_Access((int *)(self + 0x5c)), 4); break;
            case 5: SeasonPracticeFielderPage_StartArrow(SeasonPracticeFielderPageHolder_Access((int *)(self + 0x5c)), 5); break;
            case 6: SeasonPracticeFielderPage_StartArrow(SeasonPracticeFielderPageHolder_Access((int *)(self + 0x5c)), 6); break;
            case 7: SeasonPracticePitcherPage_StartArrow((u8 *)SeasonPracticePitcherPageHolder_Access((int *)(self + 0x60)), 0); break;
            case 8: SeasonPracticePitcherPage_StartArrow((u8 *)SeasonPracticePitcherPageHolder_Access((int *)(self + 0x60)), 2); break;
            case 9: SeasonPracticePitcherPage_StartArrow((u8 *)SeasonPracticePitcherPageHolder_Access((int *)(self + 0x60)), 1); break;
        }
    }
    if (((s32 (*)())SeasonPractice_GetKind)(arg1) == 3) {
        s32 r = (s32)SeasonPractice_GetPitchType(arg1);
        SeasonPracticePitcherPage_StartPitchArrow((u8 *)SeasonPracticePitcherPageHolder_Access((int *)(self + 0x60)), (u8)r);
        SeasonPracticePitcherPage_StartPitchArrow((u8 *)SeasonPracticePitchesPageHolder_Access((int *)(self + 0x64)), (u8)r);
    }
    GrowthIndexList_Destroy(&v, -1);
}
#pragma dont_inline reset


int GrowthIndexIter_NotEqual(void) {
    return !GrowthIndexIter_Equal();
}

int GrowthIndexIter_Equal(void *arg0, void *arg1) {
    u32 first = *(u32 *)((u8 *)arg0 + 4);
    int result = 0;
    if (first == *(u32 *)((u8 *)arg1 + 4) &&
        *(u32 *)arg0 == *(u32 *)arg1) {
        result = 1;
    }
    return result;
}

void GrowthIndexList_Begin(void *arg0, s32 arg1) {
    GrowthIndexIter_Set(arg0, 0, arg1);
}

#pragma dont_inline on
void GrowthIndexIter_Set(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0) = arg1;
    M2C_FIELD(arg0, s32 *, 4) = arg2;
}
#pragma dont_inline reset

extern void *GrowthIndexList_GetAt(void *, void *);
void *GrowthIndexIter_Get();
void *GrowthIndexIter_Get(void *arg0) {
    register void *base = arg0;
    register void *field = *(void **)((u8 *)arg0 + 4);
    register void *value = *(void **)base;
    return GrowthIndexList_GetAt(field, value);
}

void GrowthIndexIter_Next(s32 *arg0) {
    *arg0 += 1;
}

void GrowthIndexList_End(void *arg0, void *arg1) {
    GrowthIndexIter_Set(arg0, GrowthIndexList_GetSize(arg1), (s32)arg1);
}

s32 SeasonPracticePlayerCard_IsSliding(u8 *arg0) {
    s32 r = 0;
    if (*(s32 *)(arg0 + 0x74) == 1) {
        NodeHolder_Access_5C1280(arg0 + 0x48);
        if (Node_IsVisible() != 0) {
            r = 1;
        }
    }
    return r;
}

void SeasonPracticePlayerCard_SetMenu(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x38) = arg1;
}

#pragma cplusplus on
extern "C" void SeasonPracticePlayerCard_Hide(u8 *arg0) {
    arg0[0x92] = 0;
    arg0[0x91] = 1;
    NodeHolder_Access(arg0 + 0x48)->f10(0);
    SeasonFriendshipChartHolder_Access(arg0 + 0x54)->f10(0);
}

extern "C" void SeasonPracticePlayerCard_ShowPages(u8 *arg0) {
    arg0[0x92] = 0;
    arg0[0x91] = 0;
    NodeHolder_Access(arg0 + 0x48)->f10(1);
    NodeHolder_Access(arg0 + 0x50)->f10(1);
    SeasonFriendshipChartHolder_Access(arg0 + 0x54)->f10(0);
}

extern "C" void SeasonPracticePlayerCard_ShowFriendship(u8 *arg0) {
    arg0[0x92] = 1;
    arg0[0x91] = 0;
    NodeHolder_Access(arg0 + 0x48)->f10(1);
    SeasonFriendshipChartHolder_Access(arg0 + 0x54)->f10(1);
    NodeHolder_Access(arg0 + 0x50)->f10(0);
}
#pragma cplusplus reset

int SeasonPracticePlayerCard_GetFriendshipChart(u8 *arg0) { return SeasonFriendshipChartHolder_Get((int *)(arg0 + 0x54)); }

#pragma cplusplus reset

void SeasonPracticePitchesPageHolder_Init(int* arg0, int arg1) { *arg0 = arg1; }

#pragma cplusplus on
extern "C" void *SeasonPracticePitchesPageHolder_Destroy(void *arg0, int arg1) {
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

int SeasonPracticePitchesPageHolder_Get(int *);
int SeasonPracticePitcherPageHolder_Get(int *);
int SeasonPracticePitchesPageHolder_Access(int *arg0) { return SeasonPracticePitchesPageHolder_Get(arg0); }

int SeasonPracticePitchesPageHolder_Get(int* arg0) { return *arg0; }

#pragma cplusplus on
extern "C" void SeasonPracticePitchesPageHolder_Set(VObjDel44E4D4 **arg0, VObjDel44E4D4 *arg1) {
    VObjDel44E4D4 *p = *arg0;
    if (p != 0 && p != arg1) {
        delete p;
    }
    *arg0 = arg1;
}
#pragma cplusplus reset

void SeasonPracticePitcherPageHolder_Init(int* arg0, int arg1) { *arg0 = arg1; }

#pragma cplusplus on
extern "C" void *SeasonPracticePitcherPageHolder_Destroy(void *arg0, int arg1) {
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

int SeasonPracticePitcherPageHolder_Access(int *arg0) { return SeasonPracticePitcherPageHolder_Get(arg0); }

int SeasonPracticePitcherPageHolder_Get(int* arg0) { return *arg0; }

#pragma cplusplus on
extern "C" void SeasonPracticePitcherPageHolder_Set(VObjDel44E4D4 **arg0, VObjDel44E4D4 *arg1) {
    VObjDel44E4D4 *p = *arg0;
    if (p != 0 && p != arg1) {
        delete p;
    }
    *arg0 = arg1;
}
#pragma cplusplus reset

void SeasonPracticeFielderPageHolder_Init(int* arg0, int arg1) { *arg0 = arg1; }

#pragma cplusplus on
extern "C" void *SeasonPracticeFielderPageHolder_Destroy(void *arg0, int arg1) {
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

int SeasonPracticeFielderPageHolder_Access(int *arg0) { return SeasonPracticeFielderPageHolder_Get(arg0); }

int SeasonPracticeFielderPageHolder_Get(int* arg0) { return *arg0; }

#pragma cplusplus on
extern "C" void SeasonPracticeFielderPageHolder_Set(VObjDel44E4D4 **arg0, VObjDel44E4D4 *arg1) {
    VObjDel44E4D4 *p = *arg0;
    if (p != 0 && p != arg1) {
        delete p;
    }
    *arg0 = arg1;
}
#pragma cplusplus reset

void SeasonFriendshipChartHolder_Init(int* arg0, int arg1) { *arg0 = arg1; }

#pragma cplusplus on
extern "C" void *SeasonFriendshipChartHolder_Destroy(void *arg0, s32 arg1) {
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

#pragma cplusplus on
extern "C" VObjB *SeasonFriendshipChartHolder_Access(void *arg0) {
    return (VObjB *)SeasonFriendshipChartHolder_Get((int *)arg0);
}
#pragma cplusplus reset

int SeasonFriendshipChartHolder_Get(int* arg0) { return *arg0; }

#pragma cplusplus on
extern "C" void SeasonFriendshipChartHolder_Set(VObjDel44E4D4 **arg0, VObjDel44E4D4 *arg1) {
    VObjDel44E4D4 *p = *arg0;
    if (p != 0 && p != arg1) {
        delete p;
    }
    *arg0 = arg1;
}
#pragma cplusplus reset

extern int SeasonFriendshipChartHolder_Get(int *);
extern unsigned int lbl_1_data_161AF0[3];
void SeasonPracticeFullFlag_Clear(Flag6B7614 *arg0) {
    arg0->flag = 0;
}

void *SeasonPracticePickList_Create(void *arg0);
void SeasonPracticeEntry_Create(void *p);
void *SeasonPracticeSavedList_Create(void *arg0);
void *SeasonPracticeSavedList_Destroy(void *arg0, int arg1);
extern void *SeasonPracticeEntryList_Create(void *);
void SeasonPracticeEntryList_Destroy();
#pragma dont_inline on
void *SeasonPracticeRoster_Create(void *arg0) {
    u8 *self = arg0;
    u8 *p;
    u8 *end;
    u32 i;
    *(void **)self = ((unsigned int *)lbl_1_data_161AA8);
    *(u16 *)(self + 4) = 0;
    __construct_array(self + 0x8, SeasonPracticeEntryList_Create, SeasonPracticeEntryList_Destroy, 0x18, 0xC);
    __construct_array(self + 0x128, SeasonPracticeEntryList_Create, SeasonPracticeEntryList_Destroy, 0x18, 0x2C);
    SeasonPracticePickList_Create(self + 0x548);
    p = self + 0x668;
    end = self + 0x674;
    do {
        SeasonPracticeFullFlag_Clear((Flag6B7614 *)p);
        p += 1;
    } while (p < end);
    self[0x674] = 8;
    self[0x675] = 0;
    p = self + 0x678;
    end = self + 0xBF8;
    do {
        SeasonPracticeEntry_Create(p);
        p += 0x20;
    } while (p < end);
    __construct_array(end, SeasonPracticeSavedList_Create, SeasonPracticeSavedList_Destroy, 0x34, 0xC);
    for (i = 0; i < 0x2C; i++) {
        SeasonPracticeEntryList_Clear(self + (u8)i * 0x18 + 0x128);
    }
    for (i = 0; i < 0xC; i++) {
        ((Flag6B7614 *)(self + (u8)i + 0x668))->flag = 0;
        SeasonPracticeEntryList_Clear(self + (u8)i * 0x18 + 0x8);
    }
    return arg0;
}
#pragma dont_inline reset

void *SeasonPracticePickList_Create(void *arg0) {
    *(void **)((char *)arg0 + 0x11C) = lbl_1_data_161AF0;
    SeasonPracticePickList_Init(arg0);
    return arg0;
}

void *SeasonPracticePickList_Free(void *, int);
void *SeasonPracticePickList_Destroy(register void *arg0, register int arg1) {
    if (arg0 != 0) {
        SeasonPracticePickList_Free(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

void *SeasonPracticeSavedList_Create(void *arg0) {
    *(void **)arg0 = ((unsigned int *)lbl_1_data_161AB4);
    SeasonPracticeSavedList_CreateEnd((char *)arg0 + 4);
    *(int *)((char *)arg0 + 0x30) = 0;
    return arg0;
}

extern void *SeasonPracticeSavedLink_DestroyBase(void *, int);
extern void SeasonPracticeSavedList_DeleteLink(void *);
#pragma dont_inline on
s32 SeasonPracticeSavedList_DestroyLink(s32 arg0, int arg1) {
    if (arg0 != 0) {
        SeasonPracticeSavedLink_DestroyBase((void *)arg0, 0);
        if (arg1 > 0) SeasonPracticeSavedList_DeleteLink((void *)arg0);
    }
    return arg0;
}
#pragma dont_inline reset

extern unsigned int lbl_1_data_161AD8[6];
extern void *lbl_1_data_161AB4[];
extern void *lbl_1_data_161AC0[];
void SeasonPracticeEntry_Create(void *);
void *SeasonPracticeSavedList_CreateEnd(void *arg0);
void SeasonPracticeSavedList_CreateLinkBase(void *arg0);
#pragma dont_inline on
void *SeasonPracticeSavedList_CreateEnd(void *arg0) {
    SeasonPracticeSavedList_CreateLinkBase(arg0);
    *(void **)arg0 = ((unsigned int *)lbl_1_data_161AC0);
    SeasonPracticeEntry_Create((char *)arg0 + 0xc);
    *(void **)((char *)arg0 + 8) = arg0;
    *(void **)((char *)arg0 + 4) = arg0;
    return arg0;
}
void SeasonPracticeSavedList_CreateLinkBase(void *arg0) {
    *(void **)arg0 = lbl_1_data_161AD8;
}
#pragma dont_inline reset
void SeasonPracticeSavedList_DeleteLink(void *arg0) {
    Memory_Delete(arg0);
}
void SeasonPracticeSavedList_Clear(void *);
void *SeasonPracticeSavedList_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((unsigned int *)lbl_1_data_161AB4);
        SeasonPracticeSavedList_Clear(arg0);
        *(int *)((char *)arg0 + 8) = 0;
        *(int *)((char *)arg0 + 0xc) = 0;
        SeasonPracticeSavedList_DestroyLink((s32)((char *)arg0 + 4), -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

void SeasonPracticeSavedList_Clear(void *);
void SeasonPracticeSavedList_RemoveLast(void *);
void SeasonPracticeSavedList_End(void *, void *);
void SeasonPracticeSavedList_Begin(void *, void *);
void SeasonPracticeSavedList_Clear(void *arg0) {
    void *begin;
    void *end;
    while ((SeasonPracticeSavedList_End)(&end, arg0), (SeasonPracticeSavedList_Begin)(&begin, arg0), SeasonPracticeSavedIter_NotEqual(&begin, &end))
        SeasonPracticeSavedList_RemoveLast(arg0);
}

#pragma cplusplus on
extern "C" void SeasonPracticeSavedList_RemoveLast(void *arg0) {
    s32 *list = (s32 *)arg0;
    u8 *sentinel = (u8 *)list + 4;
    u8 *node = (u8 *)list[2];
    *(u8 **)(*(u8 **)(node + 4) + 8) = sentinel;
    list[2] = *(s32 *)(list[2] + 4);
    if (node != sentinel) {
        *(s32 *)(node + 8) = 0;
        *(s32 *)(node + 4) = 0;
        if (node != 0) {
            ((VObjB *)node)->vf08(1);
        }
    }
    list[12]--;
}
#pragma cplusplus reset
void SeasonPracticeSavedIter_Set(int* arg0, int arg1);
void SeasonPracticeSavedList_Begin(void *arg0, void *arg1) { SeasonPracticeSavedIter_Set((int *)arg0, *(int *)((char *)arg1 + 0xc)); }
void SeasonPracticeSavedList_End(void *arg0, void *arg1) { SeasonPracticeSavedIter_Set((int *)arg0, (int)((char *)arg1 + 4)); }
void SeasonPracticeSavedIter_Set(int* arg0, int arg1) { *arg0 = arg1; }

int SeasonPracticeSavedIter_NotEqual(void *arg0, void *arg1) { return *(int *)arg0 != *(int *)arg1; }

extern void __destroy_arr(void *, void *, s32, s32);
extern void *SeasonPracticeSavedList_Destroy(void *, int);
extern void SeasonPracticeEntryList_Destroy(void);
#pragma dont_inline on
void *SeasonPracticeRoster_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        __destroy_arr((u8 *)arg0 + 0xBF8, SeasonPracticeSavedList_Destroy, 0x34, 0xC);
        SeasonPracticePickList_Destroy((u8 *)arg0 + 0x548, -1);
        __destroy_arr((u8 *)arg0 + 0x128, SeasonPracticeEntryList_Destroy, 0x18, 0x2C);
        __destroy_arr((u8 *)arg0 + 0x8, SeasonPracticeEntryList_Destroy, 0x18, 0xC);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

int SeasonPracticeRoster_HasPicked(u8 *arg0) {
    return !SeasonPracticePickList_IsEmpty(arg0 + 0x548);
}

s32 *SeasonPracticeRoster_GetLastPicked(u8 *arg0) {
    s32 buf[2];
    SeasonPracticePickList_GetLast(buf, arg0 + 0x548);
    return *(s32 **)SeasonPracticePickIter_Get(buf);
}

s32 SeasonPracticeRoster_GetOpenPlaces(u8 *arg0, s32 arg1) {
    u32 r;
    if (arg1 >= 12) {
        return -1;
    }
    r = SeasonPracticeKind_GetPlaces(arg1);
    return r - SeasonPracticeEntryList_GetCount(arg0 + arg1 * 0x18 + 8);
}

void SeasonPracticeRoster_SetGroupRoom(void *arg0, u8 arg1) {
    *((u8 *)arg0 + 0x674) = arg1;
}

void SeasonPracticeRoster_ResetEntryForm(void *arg0, u8 *arg1, int arg2, int arg3) {
    if (arg3 != 0) {
        arg1[0x10] = 0xFF;
    }
    if (arg1[0x10] == 0xFF) {
        if (arg2 == 6) {
            SeasonPracticeRoster_PickBattingForm(arg0, arg1);
        } else if (arg2 == 8) {
            SeasonPracticeRoster_PickPitchingForm(arg0, arg1);
        } else if (arg2 == 5) {
            SeasonPracticeRoster_PickTrait(arg0, arg1);
        }
        arg1[0x11] = arg1[0x10];
    }
    *(s16 *)(arg1 + 0x12) = 0;
}

void SeasonPracticeRoster_DisbandGroup(u8 *arg0, s32 arg1) {
    u8 *list = arg0 + 0x128 + arg1 * 0x18;
    s32 it;
    while (!SeasonPracticeEntryList_IsEmpty(list)) {
        SeasonPracticeEntryList_GetFirst(&it, list);
        SeasonPracticeRoster_LeaveGroup(arg0, *SeasonPracticeEntryList_GetEntry(&it));
    }
}

#pragma dont_inline reset
#pragma opt_propagation off
typedef struct { void *node; } It6B7D10;
typedef struct { u16 x0; u8 p2[2]; s32 x4; u8 p8[8]; u8 x10; u8 x11; u16 x12; } N6B7D10;
void SeasonPracticeEntryList_MoveNext(); void SeasonPracticeEntryList_SetPlace();
typedef struct L5D0D0_Node L5D0D0_Node;
#pragma dont_inline on
typedef struct { u8 b[0x18]; } L6B7D10;
typedef struct { u8 p0[8]; L6B7D10 a[12]; L6B7D10 b[12]; } S6B7D10;
void SeasonPracticeRoster_LeaveGroup(void * arg0_, s32 arg1_) {
    void SeasonPracticeEntryList_Add(void *, void *);
    void SeasonPracticeEntryList_RemoveAt(int *arg0, void *arg1, L5D0D0_Node **arg2);
    void SeasonPracticeEntryList_CopyPlace(s32 *arg0, s32 *arg1);
    u8 * arg0 = (u8 *)arg0_;
    N6B7D10 * arg1 = (N6B7D10 *)arg1_;
    It6B7D10 it1;
    It6B7D10 it2;
    It6B7D10 it3;
    It6B7D10 it4;
    It6B7D10 t0, t1, t2, t3, t4, t5, t6, t7, t8, t9, t10;
    N6B7D10 *p;
    N6B7D10 *e;
    s32 i;
    u8 *list;
    s32 n;
    u8 *self;
    self = arg0;
    p = arg1;
    list = (u8 *)&((S6B7D10 *)self)->b[(u8)SeasonPracticeEntry_GetGroup(arg1)];
    SeasonPracticeEntryList_GetFirst(&t0, list);
    n = (*(N6B7D10 **)SeasonPracticeEntryList_GetEntry(&t0))->x4;
    if (SeasonPracticeEntryList_GetCount(list) == 2) {
        for (SeasonPracticeEntryList_GetFirst(&it1, list); (SeasonPracticeEntryList_GetEnd(&t1, list), SeasonPracticeEntryList_AreDifferent(&it1, &t1)); SeasonPracticeEntryList_MoveNext(&it1)) {
            u8 v;
            SeasonPracticeEntry_ClearGroup(*(N6B7D10 **)SeasonPracticeEntryList_GetEntry(&it1));
            v = (*(N6B7D10 **)SeasonPracticeEntryList_GetEntry(&it1))->x11;
            (*(N6B7D10 **)SeasonPracticeEntryList_GetEntry(&it1))->x10 = v;
            SeasonPracticeRoster_ResetEntryForm(self, *(u8 **)SeasonPracticeEntryList_GetEntry(&it1), n, 0);
        }
        SeasonPracticeEntryList_Clear(list);
        self[0x674] += 2;
    } else {
        for (SeasonPracticeEntryList_GetFirst(&it2, list); (N6B7D10 *)*SeasonPracticeEntryList_GetEntry(&it2) != p; SeasonPracticeEntryList_MoveNext(&it2)) {
        }
        SeasonPracticeEntry_ClearGroup(p);
        SeasonPracticeEntryList_RemoveAt((int *)&t2, list, (L5D0D0_Node **)((void *(*)(void *, void *))SeasonPracticeEntryList_CopyPlace)(&t3, &it2));
        p->x10 = p->x11;
        SeasonPracticeRoster_ResetEntryForm(self, (u8 *)p, p->x4, 0);
        if (p->x4 == 5) {
            SeasonPracticeEntryList_GetFirst(&t4, list);
            for (SeasonPracticeEntryList_SetPlace(&it2, &t4); (SeasonPracticeEntryList_GetEnd(&t5, list), SeasonPracticeEntryList_AreDifferent(&it2, &t5)); SeasonPracticeEntryList_MoveNext(&it2)) {
                e = *(N6B7D10 **)SeasonPracticeEntryList_GetEntry(&it2);
                SeasonPracticeRoster_ResetEntryForm(self, *(u8 **)SeasonPracticeEntryList_GetEntry(&it2), e->x4, 1);
            }
        } else {
            SeasonPracticeEntryList_GetFirst(&t6, list);
            for (SeasonPracticeEntryList_SetPlace(&it2, &t6); (SeasonPracticeEntryList_GetEnd(&t7, list), SeasonPracticeEntryList_AreDifferent(&it2, &t7)); SeasonPracticeEntryList_MoveNext(&it2)) {
                if (p->x0 == (*(N6B7D10 **)SeasonPracticeEntryList_GetEntry(&it2))->x12) {
                    e = *(N6B7D10 **)SeasonPracticeEntryList_GetEntry(&it2);
                    SeasonPracticeRoster_ResetEntryForm(self, *(u8 **)SeasonPracticeEntryList_GetEntry(&it2), e->x4, 1);
                }
            }
        }
        {
            u8 *l2 = (u8 *)&((S6B7D10 *)self)->a[n];
            self[0x674] += 1;
            for (SeasonPracticeEntryList_GetFirst(&it3, l2); (N6B7D10 *)*SeasonPracticeEntryList_GetEntry(&it3) != p; SeasonPracticeEntryList_MoveNext(&it3)) {
            }
            SeasonPracticeEntryList_RemoveAt((int *)&t8, l2, (L5D0D0_Node **)((void *(*)(void *, void *))SeasonPracticeEntryList_CopyPlace)(&t9, &it3));
            ((s32 (*)())SeasonPracticeEntryList_Add)(l2, &p);
        }
        SeasonPracticeEntryList_GetFirst(&it4, list);
        for (i = 0; (SeasonPracticeEntryList_GetEnd(&t10, list), SeasonPracticeEntryList_AreDifferent(&it4, &t10)); i++) {
            SeasonPracticeEntry_SetGroupPlace(*(void **)SeasonPracticeEntryList_GetEntry(&it4), i);
            SeasonPracticeEntryList_MoveNext(&it4);
        }
    }
}
#pragma dont_inline reset
#pragma opt_propagation reset

extern void *SeasonPracticeEntryList_CreateLink(void *, void *);
extern void SeasonPracticeEntryList_InitPlace(int *, void *);
typedef struct L5D0D0_Node L5D0D0_Node;
L5D0D0_Node *SeasonPracticeEntryList_GetNode(void *arg0, L5D0D0_Node **arg1);
void SeasonPracticeEntryList_CopyPlace(s32 *arg0, s32 *arg1) { *arg0 = *arg1; }

#pragma cplusplus on
extern "C" void SeasonPracticeEntryList_RemoveAt(int *arg0, void *arg1, L5D0D0_Node **arg2) {
    u8 *node = (u8 *)SeasonPracticeEntryList_GetNode(arg1, arg2);
    SeasonPracticeEntryList_InitPlace(arg0, *(void **)(node + 8));
    if (*(u8 **)(node + 4) != 0) *(void **)(*(u8 **)(node + 4) + 8) = *(void **)(node + 8);
    if (*(u8 **)(node + 8) != 0) *(void **)(*(u8 **)(node + 8) + 4) = *(void **)(node + 4);
    *(s32 *)(node + 4) = 0;
    *(s32 *)(node + 8) = 0;
    if (node != 0) ((VObjB *)node)->vf08(1);
    *(s32 *)((u8 *)arg1 + 0x14) -= 1;
}
#pragma cplusplus reset

#pragma dont_inline on
L5D0D0_Node *SeasonPracticeEntryList_GetNode(void *arg0, L5D0D0_Node **arg1) { return *arg1; }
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
s32 SeasonPracticeRoster_JoinGroup(u8 *self, u32 idx) {
    void SeasonPracticeRoster_ClearPicked(u8 *arg0);
    void SeasonPracticeEntryList_InsertBefore(int *arg0, void *arg1, L5D0D0_Node **arg2, void **arg3);
    s32 *key;
    It6B8148 a, b, c, d, f;
    It6B8148 t28, t24, t20, t1c, t18, t14, t10, tc, t8;
    s32 type;
    u32 v;

    u8 *list;
    s32 i;
    u32 j;
    key = (s32 *)((s32 (*)())SeasonPracticeRoster_GetLastPicked)(self);
    type = key[1];
    list = L1(type);
    if (idx >= SeasonPracticeEntryList_GetCount(list)) return 3;
    SeasonPracticeEntryList_GetFirst(&a, list);
    SeasonPracticeEntryList_GetFirst(&b, list);
    SeasonPracticeEntryList_MoveNext(&b);
    i = 0;
    while (i < (s32)idx) {
        i++;
        SeasonPracticeEntryList_MoveNext(&a);
        SeasonPracticeEntryList_MoveNext(&b);
    }
    if (*(s32 **)SeasonPracticeEntryList_GetEntry(&a) == key) return 3;
    if ((s8)self[0x674] <= 0) return 2;
    if (SeasonPracticeEntry_IsInGroup((void *)*SeasonPracticeEntryList_GetEntry(&a)) && SeasonPracticeEntryList_GetCount(L2((u8)SeasonPracticeEntry_GetGroup((void *)*SeasonPracticeEntryList_GetEntry(&a)))) >= 3) return 4;
    if (!SeasonPracticeEntry_IsInGroup((void *)*SeasonPracticeEntryList_GetEntry(&a)) && (s32)self[0x674] == 1) return 2;
    SeasonPracticeEntryList_GetFirst(&c, list);
    while (*(s32 **)SeasonPracticeEntryList_GetEntry(&c) != key) SeasonPracticeEntryList_MoveNext(&c);
    if (SeasonPracticeEntryList_AreSame(&b, &c)) SeasonPracticeEntryList_MoveNext(&b);
    ((s32 (*)())SeasonPracticeEntryList_RemoveAt)(&t28, list, ((s32 (*)())SeasonPracticeEntryList_CopyPlace)(&t24, &c));
    SeasonPracticeEntryList_GetEnd(&t20, list);
    if (SeasonPracticeEntryList_AreSame(&a, &t20)) SeasonPracticeEntryList_Add(list, &key);
    else ((s32 (*)())SeasonPracticeEntryList_InsertBefore)(&t1c, list, ((s32 (*)())SeasonPracticeEntryList_CopyPlace)(&t18, &b), &key);
    if (SeasonPracticeEntry_IsInGroup((void *)*SeasonPracticeEntryList_GetEntry(&a))) {
        i = SeasonPracticeEntry_GetGroup((void *)*SeasonPracticeEntryList_GetEntry(&a));
        list = ((S6B8148 *)self)->l2[(u8)i];
        SeasonPracticeEntry_SetGroup((void *)key, (u8)i, SeasonPracticeEntryList_GetCount(list));
        self[0x674]--;
        SeasonPracticeEntryList_GetFirst(&d, list);
        goto L1_6B8148;
        L0_6B8148: SeasonPracticeEntryList_MoveNext(&d);
        L1_6B8148: i = *SeasonPracticeEntryList_GetEntry(&a); if (*(s32 **)SeasonPracticeEntryList_GetEntry(&d) != (s32 *)i) goto L0_6B8148;
        SeasonPracticeEntryList_MoveNext(&d);
        SeasonPracticeEntryList_GetEnd(&t14, list);
        if (SeasonPracticeEntryList_AreSame(&d, &t14)) SeasonPracticeEntryList_Add(list, &key);
        else ((s32 (*)())SeasonPracticeEntryList_InsertBefore)(&t10, list, ((s32 (*)())SeasonPracticeEntryList_CopyPlace)(&tc, &d), &key);
    } else {
        u8 *l;
        s32 n;

        for (idx = 1; idx < 0x2c; idx++) {
            if (!SeasonPracticeEntryList_GetCount(L2((u8)idx))) break;
        }
        l = ((S6B8148 *)self)->l2[(u8)idx];
        {
            n = SeasonPracticeEntryList_GetCount(l);
            SeasonPracticeEntry_SetGroup((void *)*SeasonPracticeEntryList_GetEntry(&a), (u8)idx, n);
        }
        SeasonPracticeEntryList_Add(l, SeasonPracticeEntryList_GetEntry(&a));
        SeasonPracticeEntry_SetGroup((void *)key, (u8)idx, SeasonPracticeEntryList_GetCount(l));
        SeasonPracticeEntryList_Add(l, &key);
        self[0x674] -= 2;
    }
    SeasonPracticeEntryList_GetFirst(&f, L2((u8)SeasonPracticeEntry_GetGroup((void *)*SeasonPracticeEntryList_GetEntry(&a))));
    while ((SeasonPracticeEntryList_GetEnd(&t8, L2((u8)SeasonPracticeEntry_GetGroup((void *)*SeasonPracticeEntryList_GetEntry(&a)))), SeasonPracticeEntryList_AreDifferent(&f, &t8))) {
        if (*(u8 *)(*SeasonPracticeEntryList_GetEntry(&a) + 0x11) == 0xff) {
            i = *(u8 *)(*SeasonPracticeEntryList_GetEntry(&f) + 0x10);
            *(u8 *)(*SeasonPracticeEntryList_GetEntry(&a) + 0x11) = i;
            {
                i = *(u16 *)*SeasonPracticeEntryList_GetEntry(&f);
                *(u16 *)(*SeasonPracticeEntryList_GetEntry(&a) + 0x12) = i;
            }
        }
        if (type == 6) SeasonPracticeRoster_CopyPartnerForm(self, *SeasonPracticeEntryList_GetEntry(&f));
        else if (type == 8) SeasonPracticeRoster_CopyPartnerForm(self, *SeasonPracticeEntryList_GetEntry(&f));
        else if (type == 5) ((void (*)(void *, s32))SeasonPracticeRoster_PickTrait)(self, *SeasonPracticeEntryList_GetEntry(&f));
        SeasonPracticeEntryList_MoveNext(&f);
    }
    SeasonPracticeRoster_ClearPicked(self);
    return 0;
}
#pragma use_lmw_stmw reset
#pragma dont_inline reset
#pragma opt_lifetimes reset


void SeasonPracticeEntryList_InsertBefore(int *arg0, void *arg1, L5D0D0_Node **arg2, void **arg3) {
    u8 *pos = (u8 *)SeasonPracticeEntryList_GetNode(arg1, arg2);
    void *node = (void *)Memory_NewInHeap(0x10, 1);
    if (node != 0) {
        node = SeasonPracticeEntryList_CreateLink(node, *arg3);
    }
    *(void **)((u8 *)node + 4) = *(void **)(pos + 4);
    *(void **)((u8 *)node + 8) = pos;
    if (*(void **)(pos + 4) != 0) *(void **)(*(u8 **)(pos + 4) + 8) = node;
    *(void **)(pos + 4) = node;
    *(s32 *)((u8 *)arg1 + 0x14) += 1;
    SeasonPracticeEntryList_InitPlace(arg0, node);
}

extern u32 SeasonPracticeKind_GetPlaces(s32);
extern void SeasonPracticeEntryList_InitPlace(int *, void *);
int SeasonPracticeRoster_IsOverLimit(void *arg0, s32 arg1, u32 arg2);
#pragma dont_inline on
int SeasonPracticeRoster_IsOverLimit(void *arg0, s32 arg1, u32 arg2) {
    u32 v;
    u32 sum;
    if (arg1 == 0xC) {
        return 0;
    }
    v = SeasonPracticeKind_GetPlaces(arg1);
    sum = arg2 + SeasonPracticeEntryList_GetCount((u8 *)arg0 + arg1 * 0x18 + 8);
    return ((s32)(sum << __cntlzw(sum ^ v))) < 0;
}

#pragma opt_propagation off
int SeasonPracticeRoster_RefreshFull(void *arg0, s32 arg1, u32 arg2) {
    typedef struct { u8 pad[0x668]; Flag6B7614 flags[16]; } Self;
    Flag6B7614 *f;
    if (SeasonPracticeRoster_IsOverLimit(arg0, arg1, arg2)) {
        f = &((Self *)arg0)->flags[arg1];
        f->flag = 1;
    } else {
        f = &((Self *)arg0)->flags[arg1];
        f->flag = 0;
    }
    return f->flag;
}
#pragma opt_propagation reset
extern s32 SeasonPracticeSavedList_GetCount(void *);
extern void *SeasonPracticeSavedIter_Get(void *);
extern void *SeasonPracticeSavedIter_Next(void *);
#pragma opt_loop_invariants off
#pragma use_lmw_stmw on
#pragma opt_propagation off
s32 SeasonPracticeRoster_HasChanged(u8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8) {
    typedef struct { u16 id; s32 x4; s32 x8; s32 xC; u8 x10; } Entry;
    typedef struct { u8 pad[0x8]; u8 hands[0x2C + 0xC][0x18]; u8 pad548[0x6B0]; u8 saved[0xC][0x34]; } Self;
    u8 *hand;
    u32 i;
    u8 *saved;
    s32 it;
    s32 savedIt;
    s32 end;
    for (i = 0; i < 0xC; i++) {
        s32 no = (u8)i;
        s32 off = no * 0x18;
        Self *row;
        saved = ((Self *)arg0)->saved[no];
        row = (Self *)(arg0 + off);
        hand = row->hands[0];
        if (SeasonPracticeEntryList_GetCount(hand) != SeasonPracticeSavedList_GetCount(saved)) {
            return 1;
        }
        for (SeasonPracticeEntryList_GetFirst(&it, hand), SeasonPracticeSavedList_Begin(&savedIt, saved);
             SeasonPracticeEntryList_GetEnd(&end, hand), SeasonPracticeEntryList_AreDifferent(&it, &end);
             SeasonPracticeEntryList_MoveNext(&it), SeasonPracticeSavedIter_Next(&savedIt)) {
            if (((Entry *)*SeasonPracticeEntryList_GetEntry(&it))->id != ((Entry *)SeasonPracticeSavedIter_Get(&savedIt))->id
                || ((Entry *)*SeasonPracticeEntryList_GetEntry(&it))->x4 != ((Entry *)SeasonPracticeSavedIter_Get(&savedIt))->x4
                || ((Entry *)*SeasonPracticeEntryList_GetEntry(&it))->x8 != ((Entry *)SeasonPracticeSavedIter_Get(&savedIt))->x8
                || ((Entry *)*SeasonPracticeEntryList_GetEntry(&it))->x10 != ((Entry *)SeasonPracticeSavedIter_Get(&savedIt))->x10
                || (u8)SeasonPracticeEntry_GetGroup((void *)*SeasonPracticeEntryList_GetEntry(&it)) != (u8)SeasonPracticeEntry_GetGroup(SeasonPracticeSavedIter_Get(&savedIt))
                || arg8 != SeasonPracticeEntry_GetAutoPractice((void *)*SeasonPracticeEntryList_GetEntry(&it))) {
                return 1;
            }
        }
    }
    return 0;
}
#pragma opt_propagation reset
#pragma use_lmw_stmw reset
#pragma opt_loop_invariants reset

s32 SeasonPracticeSavedList_GetCount(void *arg0) {
    return *(s32 *)((u8 *)arg0 + 0x30);
}

#pragma cplusplus on
extern "C" void *SeasonPracticeSavedIter_Get(void *arg0) {
    return (*(Obj6B896C **)arg0)->vf14();
}

extern "C" void *SeasonPracticeSavedIter_Next(void *arg0) {
    *(void **)arg0 = (*(Obj6B896C **)arg0)->vf10();
    return arg0;
}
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
void SeasonPracticeRoster_BuildLists(S6B89C4 *self) {
    int PlayerTable_GetPitchingForm(u16);
    int PlayerTable_GetBattingForm(u16);
    void SeasonPracticeEntryList_Add(void *, void *);
    void SeasonPracticeSavedList_Add(u8 *arg0, const S6B8CF0 *arg1);
    It6B89C4 it1, it2, it3, t1, t2;
    N6B89C4 *ptr;
    It6B89C4 t3;
    u32 i;
    for (i = 0; i < 22; i++) {
        for (SeasonPracticeEntryList_GetFirst(&it1, &self->b[i]); (SeasonPracticeEntryList_GetEnd(&t2, &self->b[i]), SeasonPracticeEntryList_AreDifferent(&it1, &t2)); SeasonPracticeEntryList_MoveNext(&it1)) {
            ((s32 (*)())SeasonPracticeEntryList_Add)(&self->a[(*(N6B89C4 **)SeasonPracticeEntryList_GetEntry(&it1))->x4], SeasonPracticeEntryList_GetEntry(&it1));
            self->count -= 1;
            if ((*(N6B89C4 **)SeasonPracticeEntryList_GetEntry(&it1))->x4 == 6 || (*(N6B89C4 **)SeasonPracticeEntryList_GetEntry(&it1))->x4 == 8) {
                if ((*(N6B89C4 **)SeasonPracticeEntryList_GetEntry(&it1))->x10 != 0xFF) {
                    for (SeasonPracticeEntryList_GetFirst(&it2, &self->b[i]); (SeasonPracticeEntryList_GetEnd(&t1, &self->b[i]), SeasonPracticeEntryList_AreDifferent(&it2, &t1)); SeasonPracticeEntryList_MoveNext(&it2)) {
                        if ((*(N6B89C4 **)SeasonPracticeEntryList_GetEntry(&it2))->x0 != (*(N6B89C4 **)SeasonPracticeEntryList_GetEntry(&it1))->x0) {
                            if ((*(N6B89C4 **)SeasonPracticeEntryList_GetEntry(&it1))->x4 == 6) {
                                if ((*(N6B89C4 **)SeasonPracticeEntryList_GetEntry(&it1))->x10 == (u16)((s32 (*)())PlayerTable_GetBattingForm)((*(N6B89C4 **)SeasonPracticeEntryList_GetEntry(&it2))->x0)) {
                                    u16 w = (*(N6B89C4 **)SeasonPracticeEntryList_GetEntry(&it2))->x0;
                                    (*(N6B89C4 **)SeasonPracticeEntryList_GetEntry(&it1))->x12 = w;
                                    break;
                                }
                            }
                            if ((*(N6B89C4 **)SeasonPracticeEntryList_GetEntry(&it1))->x4 == 8) {
                                if ((*(N6B89C4 **)SeasonPracticeEntryList_GetEntry(&it1))->x10 == (u16)((s32 (*)())PlayerTable_GetPitchingForm)((*(N6B89C4 **)SeasonPracticeEntryList_GetEntry(&it2))->x0)) {
                                    u16 w = (*(N6B89C4 **)SeasonPracticeEntryList_GetEntry(&it2))->x0;
                                    (*(N6B89C4 **)SeasonPracticeEntryList_GetEntry(&it1))->x12 = w;
                                    break;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    for (i = 0; i < 44; i++) {
        if (self->e[i].x0 != 0) {
            if (!SeasonPracticeEntry_IsInGroup(&self->e[i])) {
                ptr = &self->e[i];
                ((s32 (*)())SeasonPracticeEntryList_Add)(&self->a[self->e[i].x4], &ptr);
            }
        }
    }
    for (i = 0; i < 12; i++) {
        SeasonPracticeSavedList_Clear(&self->t[i]);
        for (SeasonPracticeEntryList_GetFirst(&it3, &self->a[i]); (SeasonPracticeEntryList_GetEnd(&t3, &self->a[i]), SeasonPracticeEntryList_AreDifferent(&it3, &t3)); SeasonPracticeEntryList_MoveNext(&it3)) {
            SeasonPracticeSavedList_Add((u8 *)&self->t[i], *(const S6B8CF0 **)SeasonPracticeEntryList_GetEntry(&it3));
        }
        SeasonPracticeRoster_RefreshFull(self, i, 1);
    }
}
#pragma dont_inline reset


void SeasonPracticeSavedList_Add(u8 *arg0, const S6B8CF0 *arg1) {
    void *node = (void *)Memory_NewInHeap(0x2c, 1);
    if (node != 0) {
        node = SeasonPracticeSavedList_CreateLink(node, *arg1);
    }
    *(void **)((char *)node + 4) = *(void **)(arg0 + 8);
    *(void **)((char *)node + 8) = arg0 + 4;
    *(void **)(*(char **)(arg0 + 8) + 8) = node;
    *(void **)(arg0 + 8) = node;
    *(u32 *)(arg0 + 0x30) += 1;
}

extern void *lbl_1_data_161AC0[];
void SeasonPracticeSavedList_CreateLinkBase();
void *SeasonPracticeSavedList_CreateLink(void *, S6B8CF0);
void SeasonPracticeEntry_Copy(void *, void *);
void *SeasonPracticeSavedList_CreateLink(void *arg0, S6B8CF0 arg1) { SeasonPracticeSavedList_CreateLinkBase(); *(void **)arg0 = (void *)((unsigned int *)lbl_1_data_161AC0); SeasonPracticeEntry_Copy((char *)arg0 + 0xc, &arg1); *(void **)((char *)arg0 + 8) = arg0; *(void **)((char *)arg0 + 4) = arg0; return arg0; }

void SeasonPracticeEntry_Copy(void *p0, void *__restrict p1) {
    S6B8E04 *arg0 = (S6B8E04 *)p0;
    S6B8E04 *__restrict arg1 = (S6B8E04 *)p1;
    arg0->a = arg1->a;
    arg0->b = arg1->b;
    arg0->c = arg1->c;
    arg0->d = arg1->d;
    arg0->e = arg1->e;
    arg0->f = arg1->f;
    arg0->g = arg1->g;
    arg0->h = arg1->h;
    arg0->i = arg1->i;
    arg0->j = arg1->j;
    arg0->k = arg1->k;
}

#pragma push
#pragma use_lmw_stmw on
#pragma dont_inline on
#pragma opt_lifetimes off
#pragma opt_propagation off
void SeasonPracticeRoster_SetEntry(u8 *arg0, s32 arg1, u16 arg2, s32 arg3, s32 arg4, s32 arg5, u8 arg6, s32 arg7, u8 arg8) {
    extern s32 SeasonPractice_GetKind(s32);
    extern s32 SeasonPracticeEntryList_IsEmpty(void *);
    extern s32 SeasonPracticeEntry_IsInGroup(void *);
    extern void SeasonPracticeEntryList_Add(void *, void *);
    extern void SeasonPracticeEntryList_AddFirst(void *, void *);
    typedef struct { u16 id; s32 x4; s32 x8; s32 xC; u8 x10; u8 x11; u8 pad[0xE]; } Entry;
    typedef struct { u8 b[0x18]; } List;
    typedef struct { u8 pad[0x128]; List lists[56]; u8 flags[16]; Entry entries[1]; } Self;
    Entry *entry;
    List *list;
    s32 off;
    Entry *e;
    s32 count;
    Self *row;

    off = arg1 * sizeof(Entry);
    entry = &((Self *)arg0)->entries[arg1];
    entry->id = arg2;
    entry->x4 = arg3;
    entry->x8 = arg4;
    entry->x10 = arg6;
    entry->x11 = 0xFF;
    if (SeasonPractice_GetKind(arg4) == 0xB) {
        SeasonPracticeEntry_SetAutoPractice(entry, arg7);
    }
    list = &((Self *)arg0)->lists[arg5];
    count = SeasonPracticeEntryList_GetCount(list);
    if (SeasonPracticeEntryList_IsEmpty(list) && !arg8) {
        count++;
    }
    if (arg8) {
        count = 0;
    }
    row = (Self *)(arg0 + off);
    e = row->entries;
    SeasonPracticeEntry_SetGroup(e, arg5, count);
    if (SeasonPracticeEntry_IsInGroup(e)) {
        if (arg8) {
            Entry *tmp = entry;
            SeasonPracticeEntryList_AddFirst(list, &tmp);
        } else {
            Entry *tmp = entry;
            SeasonPracticeEntryList_Add(list, &tmp);
        }
    }
    SeasonPracticeRoster_RefreshFull(arg0, arg3, 1);
}
#pragma pop

void *SeasonPracticeEntryList_CreateLink(void *, void *);
void SeasonPracticeEntryList_AddFirst(void *arg0, void *arg1);
void SeasonPracticeEntryList_AddFirst(void *arg0, void *arg1) {
    void *node = (void *)Memory_NewInHeap(0x10, 1);
    if (node != 0) {
        node = SeasonPracticeEntryList_CreateLink(node, *(void **)arg1);
    }
    *(void **)((char *)node + 8) = *(void **)((char *)arg0 + 0xC);
    *(void **)((char *)node + 4) = (char *)arg0 + 4;
    *(void **)((char *)*(void **)((char *)arg0 + 0xC) + 4) = node;
    *(void **)((char *)arg0 + 0xC) = node;
    *(unsigned int *)((char *)arg0 + 0x14) += 1;
}

void SeasonPracticeRoster_SaveGroups(void *arg0) {
    u32 it;
    u32 first;
    u32 end;
    void *list;
    void *obj = SeasonPracticeManager_Get();
    int i;
    SeasonPracticeManager_ClearGroups(obj);
    list = (u8 *)arg0 + 0x128;
    for (i = 0; i < 0x2C; i++, list = (u8 *)list + 0x18) {
        for (SeasonPracticeEntryList_GetFirst(&it, list); SeasonPracticeEntryList_GetEnd(&end, list), SeasonPracticeEntryList_AreDifferent(&it, &end); SeasonPracticeEntryList_MoveNext(&it)) {
            u16 *e = (u16 *)*SeasonPracticeEntryList_GetEntry(&it);
            int b = SeasonPracticeEntry_GetGroup(e);
            SeasonPracticeManager_JoinGroup(obj, b, 0, *e);
            SeasonPracticeEntryList_GetFirst(&first, list);
            if (SeasonPracticeEntryList_AreDifferent(&it, &first) == 0) {
                SeasonPracticeRecord_SetGroupLeader(SeasonPracticeManager_GetRecord(SeasonPracticeManager_Get(), *e), 1);
            }
        }
    }
}

#pragma use_lmw_stmw on
#pragma dont_inline on
void SeasonPracticeRoster_Save(u8 *arg0) {
    int b;
    s32 a;
    u8 *q = arg0;
    u8 *p = arg0 + 0x678;
    int i;
    u16 id;
    for (i = 0; i < 0x2c; i++) {
        id = *(u16 *)(q + 0x678);
        if (id != 0) {
            a = SeasonPracticeEntry_GetAutoPractice(p);
            b = SeasonPracticeEntry_GetGroup(p);
            SeasonPracticeManager_SetPractice(SeasonPracticeManager_Get(), id, *(s32 *)(q + 0x680), b, *(u8 *)(q + 0x688), a);
        }
        q += 0x20;
        p += 0x20;
    }
    SeasonPracticeRoster_SaveGroups(arg0);
}

s32 SeasonPracticeRoster_IsPicked(void *arg0, s32 arg1, s32 arg2) {
    D7CF0_Pair it;
    D7CF0_Pair end;
    u8 *self = (u8 *)arg0;
    for (SeasonPracticePickList_Begin(&it, (u32)(self + 0x548)); SeasonPracticePickList_End(&end, self + 0x548), SeasonPracticePickIter_NotEqual(&it, &end); SeasonPracticePickIter_Next((s32 *)&it)) {
        u32 v = *(u32 *)SeasonPracticePickIter_Get(&it);
        if (v == (u32)arg1) {
            return 1;
        }
    }
    return 0;
}

#pragma dont_inline reset
#pragma use_lmw_stmw reset
int SeasonPracticePickIter_Equal(void *arg0, void *arg1);
#pragma dont_inline on
int SeasonPracticePickIter_NotEqual(void *arg0, void *arg1) {
    return !SeasonPracticePickIter_Equal(arg0, arg1);
}
#pragma dont_inline reset

int SeasonPracticePickIter_Equal(void *arg0, void *arg1) {
    u32 first = *(u32 *)((u8 *)arg0 + 4);
    int result = 0;
    if (first == *(u32 *)((u8 *)arg1 + 4) &&
        *(u32 *)arg0 == *(u32 *)arg1) {
        result = 1;
    }
    return result;
}

extern void *SeasonPracticePickIter_Set(void *, int, u32);
#pragma dont_inline on
void SeasonPracticePickList_Begin(void *arg0, u32 arg1) {
    SeasonPracticePickIter_Set(arg0, 0, arg1);
}

void SeasonPracticePickIter_Next(s32 *arg0) {
    *arg0 += 1;
}

s32 SeasonPracticeRoster_IsGroupPicked(s32 arg0, int arg1) {
    u32 it;
    u32 end;
    void *list = (void *)(arg0 + arg1 * 0x18 + 0x128);
    for (SeasonPracticeEntryList_GetFirst(&it, list); SeasonPracticeEntryList_GetEnd(&end, list), SeasonPracticeEntryList_AreDifferent(&it, &end); SeasonPracticeEntryList_MoveNext(&it)) {
        if (SeasonPracticeRoster_IsPicked((void *)arg0, *SeasonPracticeEntryList_GetEntry(&it), arg1)) {
            return 1;
        }
    }
    return 0;
}

u8 SeasonPracticeRoster_IsPickedAt(s32 arg0, int arg1, u32 arg2) {
    void *list = (void *)(arg0 + arg1 * 0x18 + 8);
    if (arg2 >= SeasonPracticeEntryList_GetCount(list)) {
        return 0;
    }
    return *(u8 *)(*SeasonPracticeEntryList_GetAt(list, arg2) + 0x14);
}

s32 SeasonPracticeRoster_UnpickGroup(s32 arg0, int arg1) {
    u32 it;
    u32 end;
    void *list = (void *)(arg0 + arg1 * 0x18 + 0x128);
    s32 result = 1;
    for (SeasonPracticeEntryList_GetFirst(&it, list); SeasonPracticeEntryList_GetEnd(&end, list), SeasonPracticeEntryList_AreDifferent(&it, &end); SeasonPracticeEntryList_MoveNext(&it)) {
        if (SeasonPracticeRoster_Unpick((void *)arg0, *SeasonPracticeEntryList_GetEntry(&it)) == 3) {
            result = 3;
        }
    }
    return result;
}

s32 SeasonPracticeRoster_UnpickAt(s32 arg0, int arg1, u32 arg2) {
    void *list = (void *)(arg0 + arg1 * 0x18 + 8);
    s32 v;
    if (arg2 == SeasonPracticeEntryList_GetCount(list)) {
        return 1;
    }
    v = *SeasonPracticeEntryList_GetAt(list, arg2);
    return SeasonPracticeRoster_Unpick((void *)arg0, v);
}

s32 SeasonPracticeRoster_Unpick(void *arg0, s32 arg1) {
    D7CF0_Pair it;
    D7CF0_Pair t18;
    D7CF0_Pair t10;
    D7CF0_Pair end;
    u8 *self = (u8 *)arg0;
    if (((u8 *)arg1)[0x14] != 0) {
        for (SeasonPracticePickList_Begin(&it, (u32)(self + 0x548)); SeasonPracticePickList_End(&end, self + 0x548), SeasonPracticePickIter_NotEqual(&it, &end); SeasonPracticePickIter_Next((s32 *)&it)) {
            if ((u32)arg1 == *(u32 *)SeasonPracticePickIter_Get(&it)) {
                arg1 = 0;
                (*(u8 **)SeasonPracticePickIter_Get(&it))[0x14] = arg1;
                SeasonPracticePickList_RemoveAt(&t18, self + 0x548, SeasonPracticePickIter_Copy(&t10, &it));
                return 3;
            }
        }
        return 1;
    }
    return 1;
}

#pragma dont_inline reset

#pragma scheduling off
void *SeasonPracticePickIter_Copy(void *arg0, void *arg1) { *(D7CF0_Pair *)arg0 = *(D7CF0_Pair *)arg1; return arg0; }

int SeasonPracticePickIter_GetIndex(int *);
s32 *SeasonPracticePickList_At(void *, u32);
void SeasonPracticePickList_RemoveLast(void *);
#pragma scheduling on
#pragma use_lmw_stmw on
#pragma inline_depth(0)
void SeasonPracticePickList_RemoveAt(void *arg0, void *arg1, void *arg2) {
    u32 i;
    u32 n;

    n = SeasonPracticePickList_GetCount(arg1);
    i = SeasonPracticePickIter_GetIndex((int *)arg2);
    if (SeasonPracticePickList_GetCount(arg1) != 0) {
        while (i < n - 1) {
            *SeasonPracticePickList_At(arg1, i) = *SeasonPracticePickList_At(arg1, i + 1);
            i++;
        }
        SeasonPracticePickList_RemoveLast(arg1);
        SeasonPracticePickIter_Copy(arg0, arg2);
    } else {
        SeasonPracticePickList_End(arg0, arg1);
    }
}
#pragma inline_depth(smart)
#pragma use_lmw_stmw reset
#pragma scheduling reset

#pragma scheduling reset

int SeasonPracticePickIter_GetIndex(int* arg0) { return *arg0; }

s32 *SeasonPracticePickList_GetAt(void *, u32);
int Friendship_GetLevel(u16, u16);
s32 *SeasonPracticePickList_At(void *arg0, u32 arg1) {
    return SeasonPracticePickList_GetAt(arg0, arg1);
}

s32 SeasonPracticeRoster_Pick(void *arg0, void *arg1);
void SeasonPracticePickList_RemoveLast(void *arg0) {
    SeasonPracticePickList_DropLast(arg0);
}

void *SeasonPracticeRoster_GetPickList(u8 *arg0) {
    return arg0 + 0x548;
}

s32 SeasonPracticeRoster_PickGroup(s32 arg0, int arg1) {
    u32 it;
    u32 end;
    void *list = (void *)(arg0 + arg1 * 0x18 + 0x128);
    s32 result = 1;
    for (SeasonPracticeEntryList_GetFirst(&it, list); SeasonPracticeEntryList_GetEnd(&end, list), SeasonPracticeEntryList_AreDifferent(&it, &end); SeasonPracticeEntryList_MoveNext(&it)) {
        s32 r = SeasonPracticeRoster_Pick((void *)arg0, (void *)*SeasonPracticeEntryList_GetEntry(&it));
        if (r != 1) {
            result = r;
        }
    }
    if (result == 5) {
        result = 6;
    }
    return result;
}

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
s32 SeasonPracticeRoster_PickAt(s32 arg0, int arg1, u32 arg2) {
    void *list = (void *)(arg0 + arg1 * 0x18 + 8);
    s32 v;
    if (arg2 == SeasonPracticeEntryList_GetCount(list)) {
        return 1;
    }
    v = *SeasonPracticeEntryList_GetAt(list, arg2);
    return SeasonPracticeRoster_Pick((void *)arg0, (void *)v);
}

s32 SeasonPracticeRoster_Pick(void *arg0, void *arg1) {
    void *p = arg1;
    s32 ret;
    if (*((u8 *)arg1 + 0x14) != 0) {
        ret = 1;
    } else {
        s32 r;
        *((u8 *)arg1 + 0x14) = 1;
        SeasonPracticePickList_Add((char *)arg0 + 0x548, &p);
        r = SeasonPracticeEntry_IsInGroup(SeasonPracticeRoster_GetLastPicked(arg0));
        ret = 0;
        if (r != 0) {
            ret = 5;
        }
    }
    return ret;
}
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
s32 SeasonPracticeRoster_MovePicked(u8 *self, s32 a, s32 b) {
    R6B981C it60;
    u8 bigB[0xa8];
    u8 mid[0x10];
    R6B981C t58, t50, t48, it40, t38;
    It6B981C t34;
    void *cur;
    It6B981C it2c;
    void *cur2;
    It6B981C it24, it20, t1c, t18, t14, t10, tc, t8;

    u8 *l1;
    u8 *l1b;
    s32 type;
    s32 n;
    s32 g;
    s32 r;

    type = *(s32 *)((u8 *)SeasonPracticeRoster_GetLastPicked(self) + 4);
    if (SeasonPracticeRoster_IsOverLimit(self, a, SeasonPracticePickList_GetSize(self + 0x548)) && type != a) return 1;
    SeasonPracticePickList_GetSize(self + 0x548);
    SeasonPracticeEntryMap_Create((void *)mid);
    SeasonPracticePickList_Begin((void *)&it60, (u32)(self + 0x548));
    while ((SeasonPracticePickList_End((void *)&t50, self + 0x548), SeasonPracticePickIter_NotEqual((void *)&it60, (void *)&t50))) {
        SeasonPracticeEntryMap_Insert((void *)&t1c, (void *)mid, (void *)*(s32 *)SeasonPracticePickIter_Get((void *)&it60), (void *)SeasonPracticePickIter_Get((void *)&it60));
        SeasonPracticePickIter_Next((s32 *)&it60);
    }
    SeasonPracticePickList_Clear(self + 0x548);
    IdList_Create(bigB);
    while (!SeasonPracticeEntryMap_IsEmpty((void *)mid)) {
        SeasonPracticeEntryMap_GetFirst((void *)&t34, (void *)mid);
        cur = *(void **)(SeasonPracticeEntryMap_GetNode((void *)&t34) + 4);
        if (!SeasonPracticeEntry_IsInGroup(cur)) {
            SeasonPracticePickList_Add(self + 0x548, (void *)&cur);
            SeasonPracticeEntryMap_RemoveAt((void *)mid, (void *)SeasonPracticeEntryMap_CopyPosition((void *)&t18, (void *)&t34));
        }
        {
            g = (u8)SeasonPracticeEntry_GetGroup(cur);
            fn_1_86644(bigB);
            for (n = 0; n < 3; n++) {
                SeasonPracticeEntryMap_GetFirst((void *)&it2c, (void *)mid);
                while ((SeasonPracticeEntryMap_GetEnd((void *)&t14, (void *)mid), SeasonPracticeEntryMap_ArePositionsDifferent((void *)&it2c, (void *)&t14))) {
                    cur2 = *(void **)(SeasonPracticeEntryMap_GetNode((void *)&it2c) + 4);
                    if (SeasonPracticeEntry_IsInGroup(cur2) && g == (u8)SeasonPracticeEntry_GetGroup(cur2) && n == SeasonPracticeEntry_GetGroupPlace((void *)cur2)) {
                        SeasonPracticePickList_Add(self + 0x548, (void *)&cur2);
                        List_AddPlayerId(bigB, SeasonPracticeEntryMap_GetNode((void *)&it2c));
                    }
                    SeasonPracticeEntryMap_MoveNext((void *)&it2c);
                }
            }
            IdList_Begin((void *)&t58, bigB);
            while ((IdList_End((void *)&t48, bigB), IdListIter_NotEqual((void *)&t58, (void *)&t48))) {
                SeasonPracticeEntryMap_Remove((void *)mid, (void *)IdListIter_Get((void *)&t58));
                IdListIter_Next((void *)&t58);
            }
        }
    }
    SeasonPracticePickList_Begin((void *)&it40, (u32)(self + 0x548));
    SeasonPracticePickIter_Assign((void *)&it60, (void *)&it40);
    l1 = self + 8 + a * 0x18;
    l1b = self + 8 + type * 0x18;
    while ((SeasonPracticePickList_End((void *)&t38, self + 0x548), SeasonPracticePickIter_NotEqual((void *)&it60, (void *)&t38))) {
        SeasonPracticePickIter_Get((void *)&it60);
        self[0x675] = 1;
        SeasonPracticeEntryList_Add(l1, SeasonPracticePickIter_Get((void *)&it60));
        if (SeasonPracticeEntry_IsInGroup(*(void **)SeasonPracticePickIter_Get((void *)&it60))) {
            if (a == 0xb) {
                SeasonPracticeRoster_LeaveGroup(self, *(s32 *)SeasonPracticePickIter_Get((void *)&it60));
            } else {
                u8 *l2;
                s32 group = (u8)SeasonPracticeEntry_GetGroup(*(void **)SeasonPracticePickIter_Get((void *)&it60));
                l2 = self + 0x128 + group * 0x18;
                SeasonPracticeEntryList_GetFirst((void *)&it24, l2);
                while ((SeasonPracticeEntryList_GetEnd((void *)&t10, l2), SeasonPracticeEntryList_AreDifferent((void *)&it24, (void *)&t10))) {
                    if (*(u32 *)SeasonPracticeEntryList_GetEntry((void *)&it24) != *(u32 *)SeasonPracticePickIter_Get((void *)&it60) && !SeasonPracticeRoster_IsPicked(self, *(s32 *)SeasonPracticeEntryList_GetEntry((void *)&it24), group)) {
                        SeasonPracticeRoster_LeaveGroup(self, *(s32 *)SeasonPracticePickIter_Get((void *)&it60));
                        break;
                    }
                    ((s32 (*)())SeasonPracticeEntryList_MoveNext)((void *)&it24);
                }
            }
        }
        SeasonPracticeEntryList_GetFirst((void *)&it20, l1b);
        while (*(u32 *)SeasonPracticeEntryList_GetEntry((void *)&it20) != *(u32 *)SeasonPracticePickIter_Get((void *)&it60)) {
            ((s32 (*)())SeasonPracticeEntryList_MoveNext)((void *)&it20);
        }
        ((s32 (*)())SeasonPracticeEntryList_RemoveAt)((void *)&tc, (void *)l1b, ((void *(*)(void *, void *))SeasonPracticeEntryList_CopyPlace)((void *)&t8, (void *)&it20));
        SeasonPracticeRoster_RefreshFull(self, type, 1);
        *(s32 *)(*(u8 **)SeasonPracticePickIter_Get((void *)&it60) + 4) = a;
        *(s32 *)(*(u8 **)SeasonPracticePickIter_Get((void *)&it60) + 8) = b;
        *(u8 *)(*(u8 **)SeasonPracticePickIter_Get((void *)&it60) + 0x10) = 0xff;
        *(u8 *)(*(u8 **)SeasonPracticePickIter_Get((void *)&it60) + 0x11) = 0xff;
        *(u16 *)(*(u8 **)SeasonPracticePickIter_Get((void *)&it60) + 0x12) = 0;
        *(u8 *)(*(u8 **)SeasonPracticePickIter_Get((void *)&it60) + 0x14) = 0;
        if (*(s32 *)(*(u8 **)SeasonPracticePickIter_Get((void *)&it60) + 4) == 0xb) {
            s32 h = ((s32 (*)(void *, s32, u16))SeasonAutoPractice_Choose)(SeasonAutoPractice_Get(), *(s32 *)(*(u8 **)SeasonPracticePickIter_Get((void *)&it60) + 8), **(u16 **)SeasonPracticePickIter_Get((void *)&it60));
            SeasonPracticeEntry_SetAutoPractice(*(void **)SeasonPracticePickIter_Get((void *)&it60), h);
            if (SeasonPractice_GetKind(h) == 5) ((void (*)(void *, s32))SeasonPracticeRoster_PickTrait)(self, *(s32 *)SeasonPracticePickIter_Get((void *)&it60));
        } else {
            SeasonPracticeEntry_ClearAutoPractice(*(u8 **)SeasonPracticePickIter_Get((void *)&it60));
        }
        if (a == 6) SeasonPracticeRoster_PickBattingForm(self, *(u8 **)SeasonPracticePickIter_Get((void *)&it60));
        else if (a == 8) SeasonPracticeRoster_PickPitchingForm(self, *(u8 **)SeasonPracticePickIter_Get((void *)&it60));
        else if (a == 5) ((void (*)(void *, s32))SeasonPracticeRoster_PickTrait)(self, *(s32 *)SeasonPracticePickIter_Get((void *)&it60));
        SeasonPracticePickIter_Next((s32 *)&it60);
    }
    r = SeasonPracticeRoster_RefreshFull(self, a, 1);
    IdList_Destroy(bigB, -1);
    SeasonPracticeEntryMap_Destroy((void *)mid, -1);
    return r;
}
#pragma use_lmw_stmw reset
#pragma dont_inline reset


void SeasonPracticePickList_Add(void *arg0, void *arg1) { SeasonPracticePickList_Append(); }

#pragma dont_inline on
int SeasonPracticeEntryMap_ArePositionsDifferent(void *arg0, void *arg1) {
    return !SeasonPracticeEntryMap_ArePositionsEqual(arg0, arg1);
}
#pragma dont_inline reset

int SeasonPracticeEntryMap_ArePositionsEqual(void *arg0, void *arg1) {
    return *(s32 *)arg0 == *(s32 *)arg1;
}

extern s32 types44328[10];
int PlayerTable_GetBattingForm(u16);
int BattingForm_GetKind(u16);
u8 SeasonPractice_PickBattingForm(void);
void *SeasonPracticePickIter_Get(void *);
void SeasonPracticePickList_End(void *, void *);
void SeasonPracticeEntryList_Clear(void *);
#pragma dont_inline on
void SeasonPracticePickList_Clear(void *arg0) {
    SeasonPracticePickList_FreeBlocks(arg0);
}
#pragma dont_inline reset

#pragma dont_inline on
int SeasonPracticeEntryMap_GetNode(int* arg0) { return *arg0; }
#pragma dont_inline reset

#pragma dont_inline on
s32 *SeasonPracticeEntryMap_CopyPosition(s32 *arg0, s32 *arg1) { *arg0 = *arg1; return arg0; }
#pragma dont_inline reset

int SeasonPracticeEntryTree_FindSuccessor(int);
int *SeasonPracticeEntryMap_MoveNext(int *arg0) {
    if (*arg0 != 0) {
        *arg0 = SeasonPracticeEntryTree_FindSuccessor(*arg0);
    }
    return arg0;
}

#pragma scheduling off
void SeasonPracticePickIter_Assign(void *arg0, void *arg1) { *(D7CF0_Pair *)arg0 = *(D7CF0_Pair *)arg1; }
#pragma scheduling reset

typedef struct {
    u8 b80 : 1;
    u8 rest : 7;
} Flags6B9FEC;

void *lbl_1_data_161A88[8] = {
    0, 0, (void *)SeasonPracticePlayerCard_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)SeasonPracticePlayerCard_Update, (void *)fn_1_6B69AC, 0
};
void *lbl_1_data_161AA8[3] = { 0, 0, (void *)SeasonPracticeRoster_Destroy };
void *lbl_1_data_161AB4[3] = { 0, 0, (void *)SeasonPracticeSavedList_Destroy };
void *lbl_1_data_161AC0[6] = {
    0, 0, (void *)SeasonPracticeSavedList_DestroyLink, (void *)SeasonPracticeSavedLink_GetPrevious, (void *)SeasonPracticeSavedLink_GetNext, (void *)SeasonPracticeSavedLink_GetEntry
};
#pragma explicit_zero_data on
unsigned int lbl_1_data_161AD8[6] = { 0, 0, 0, 0, 0, 0 };
#pragma explicit_zero_data reset
