/* Functions from 0x0045FD20 to 0x00477F28 of ovl_main, found by decomp-toolkit. */
#include "common.h"
/* Text number lists of a shared header: every original source file in this area carries its own copy. */
extern const u8 lbl_1_rodata_2B928[];
extern u8 lbl_1_bss_1D770;
typedef struct { u8 pad0; u8 a : 7; u8 b : 1; } Flag465058;
#pragma cplusplus on
struct VObjDel462A08 { virtual ~VObjDel462A08(); };
struct VObjDel44E4D4 { virtual ~VObjDel44E4D4(); };
class VObj46065C {
public:
    virtual ~VObj46065C() {}
};
struct VObj46CF4C {
    virtual void vf08(int a);
};
struct VObj4615B0 {
    virtual void vf00();
    virtual void vf04();
    virtual void vf10(int a);
};
inline void fn_1_4615B0_call(void *p) {
    ((VObj4615B0 *)p)->vf10(0);
}
inline void VObj4615B0_vf10(void *p, int a) {
    ((VObj4615B0 *)p)->vf10(a);
}
struct VObj4647F4 {
    virtual void vf08();
    virtual void *vf0C(int a, int b);
    virtual void *vf10(int a, int b);
    virtual void *vf14(int a, int b);
    virtual void *vf18(int a, int b);
};
class Obj462108 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10();
    virtual void *vf14();
};
static inline void *Obj462108_vf14(void *p) {
    return (*(Obj462108 **)p)->vf14();
}
class Obj464214 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10();
    virtual void *vf14();
};
inline void *Obj464214_vf14(Obj464214 **p) {
    return (*p)->vf14();
}
class Obj4620C4 {
public:
    virtual void vf08(); virtual void vf0C();
    virtual void *vf10();
};
class Obj46CD30 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10();
    virtual void *vf14();
};
static inline void *Obj46CD30_vf14(void *p) {
    return (*(Obj46CD30 **)p)->vf14();
}
class Obj462128 {
public:
    virtual void vf08(); virtual void *vf0C();
};
#pragma cplusplus reset
typedef struct { u32 v[4]; } Blk10;
#pragma pack(push, 1)
typedef struct { u16 v[10]; } Blk14;
typedef struct { u16 v[49]; } Blk62;
typedef struct { u16 v[22]; } Blk2C;
#pragma pack(pop)
extern void TalkPanel_UpdateOpen(void *);
extern void InsertPanel_SetStepDone(void *, s32);
extern void InsertPanel_SetNeedsAccept(void *, int);
extern void LifeGrowthChart_StartBasics(void *);
extern void LifeGrowthChart_StartList(void *);
extern s32 LifeGrowthChart_AreBasicsDone(u8 *);
extern s32 LifeGrowthChart_IsDone(u8 *);
extern u32 lbl_1_data_13A9F8[4];
extern u32 lbl_1_data_13A9E0[3];
extern void *IdList_DestroyMember(void *, int);
extern void *SeasonMessageExtraList_Destroy(void *, int);
extern void *SeasonMessage_CreateDetails(void *);
extern void *SeasonMessage_GetQueue(void);
extern void InsertPanel_Update(void);
extern void LifeTalk_QueueLine(s32, s32);
extern u8 lbl_1_bss_1D774[4];
extern void *lbl_1_bss_1D778;
extern u32 noticeText_2B5E8[4];
extern s32 MessageQueue_GetCount(void);
extern void LifeNews_TellOwnTeam(void);
extern void LifeTalk_GoOut(void);
extern void fn_1_479AA0(void);
extern void fn_1_47B350(void);
extern void LifeTalk_ChangeAgent(void);
extern void LifeTalk_PlayGolfAlone(void);
extern void LifeTalk_PlayDartsAlone(void);
extern void LifeTalk_GoFishingAlone(void);
extern void LifeTalk_DriveAlone(void);
extern void LifeTalk_ListenMusicAlone(void);
extern void LifeTalk_PlayGameAlone(void);
extern void LifeTalk_ReadBookAlone(void);
void LifeTalk_StartHobbyAlone(void);
extern void LifeTalk_QueueNews(s32, s32);
extern s32 Random_GetRange(s32, s32);
extern s32 LifeHobby_WatchMovie(s32, s32);
extern s32 LifeText_GetName(s32, s32);
extern s32 Random_GetBelow(s32);
extern f32 lbl_1_rodata_2B920;
extern void LifeItemEntry_Create(void *);
extern void __destroy_arr(void *, void *, s32, s32);
extern f32 lbl_1_rodata_2B548;
int LifeTalk_IsDouble(int);
u8 *Life_GetDayStats(void);
void *LifeTeammateListNode_Create(void *, void *);
void Player_CreateCopy(void *, void *);
extern f64 lbl_1_rodata_2B550;
extern f32 Pane_GetY(void *);
extern void Pane_AddY(void *, f32);
extern void Pane_SetY(void *, f32);
extern const f32 lbl_1_rodata_2B538;
extern void LifeStorePanel_ShowCells(void *);
extern void LifeStorePanel_ShowName(void *);
extern void *ListCursor_GetLastVisibleRow(void *);
extern void ScrollBar_SetPosition(void *, void *, s32);
extern s32 ListCursor_GetFirstRow(void *);
extern u8 lbl_1_data_13ADFC[12];
extern u8 lbl_1_data_13ADF0[12];
extern void *fn_1_46CD94(void *);
extern void *fn_1_46D058(void *);
extern s32 *fn_1_46D184(void *, u32);
extern int fn_1_46D128();
extern unsigned int lbl_1_data_13ADB0[4];
s32 *fn_1_46CEC0(void *, u32);
void *fn_1_46C924(void *);
extern unsigned int lbl_1_data_13AC88[6];
extern unsigned int lbl_1_data_13AC70[6];
int LifeTeammateListNode_DestroyBase(int, int);
void LifeTeammateListNode_InitBase(void *);
int LifeTeammateListNode_Destroy(int, int);
void LifeTeammateListNode_Free(void *);
void *Player_Create(void *);
extern unsigned int lbl_1_data_13AE08[3];
void *fn_1_46D314(void *);
int fn_1_46D3E4();
int fn_1_46D440(void *);
s32 *fn_1_46D79C(void *, u32);
void *Player_Destroy(void *, int);
void *LifeDivisionWinnerBlock_Create(void *);
s32 *TeamIdStore_GetAt(void *, u32);
int LifeDivisionWinnerBlocks_Clear(void *);
typedef struct UnkBits_1_790 {
    u32 unk0;
    u32 unk4_0 : 6;
    u32 unk4_6 : 1;
    u32 unk4_7 : 25;
    u32 unk8_0 : 26;
    s32 unk8_26 : 2;
    u32 unk8_28 : 4;
} UnkBits_1_790;

typedef struct UnkBits_1_2634 {
    u32 unk0_0 : 20;
    u32 unk0_20 : 1;
    u32 unk0_21 : 1;
    u32 unk0_22 : 1;
    u32 unk0_23 : 1;
    u32 unk0_24 : 3;
    u32 unk0_27 : 1;
    u32 unk0_28 : 4;
} UnkBits_1_2634;

typedef struct UnkBits_1_300 {
    u32 unk0_0 : 26;
    u32 unk0_26 : 1;
    u32 unk0_27 : 5;
} UnkBits_1_300;

typedef struct UnkBits_1_2B0 {
    u32 unk0_0 : 24;
    u32 unk0_24 : 1;
    u32 unk0_25 : 1;
    u32 unk0_26 : 6;
} UnkBits_1_2B0;

typedef struct UnkBits_1_260 {
    u32 unk0_0 : 18;
    u32 unk0_18 : 1;
    u32 unk0_19 : 1;
    u32 unk0_20 : 12;
} UnkBits_1_260;

typedef struct UnkBits_1_210 {
    u32 unk0_0 : 15;
    u32 unk0_15 : 1;
    u32 unk0_16 : 16;
    u32 unk4;
    u32 unk8_0 : 6;
    u32 unk8_6 : 2;
    u32 unk8_8 : 24;
} UnkBits_1_210;

typedef struct UnkBits_1_1E8 {
    u32 unk0_0 : 14;
    u32 unk0_14 : 1;
    u32 unk0_15 : 17;
} UnkBits_1_1E8;

extern const u8 lbl_1_rodata_2B5B8[];
typedef struct UnkBits_1_120 {
    u32 unk0_0 : 13;
    u32 unk0_13 : 1;
    u32 unk0_14 : 18;
    u32 unk4_0 : 15;
    u32 unk4_15 : 1;
    u32 unk4_16 : 16;
} UnkBits_1_120;

typedef struct UnkFlags40A9 {
    u32 unk0_0 : 4;
    u32 unk0_4 : 1;
    u32 unk0_5 : 1;
    u32 unk0_6 : 26;
} UnkFlags40A9;

typedef struct UnkBits_1_740 {
    u32 unk0_0 : 1;
    u32 unk0_1 : 31;
    u32 unk4_0 : 29;
    u32 unk4_29 : 1;
    u32 unk4_30 : 2;
} UnkBits_1_740;


typedef struct UnkBits4726D0 {
    u32 unk0_0 : 16;
    u32 unk0_16 : 1;
    u32 unk0_17 : 15;
} UnkBits4726D0;

typedef struct UnkBits46A404 {
    u32 unk0;
    u32 unk4_0 : 2;
    u32 unk4_2 : 1;
    u32 unk4_3 : 29;
} UnkBits46A404;
extern void LifeTalk_QueueGirlTalk(int, int);

typedef struct UnkBits472710 {
    u32 unk0;
    u32 unk4_0 : 1;
    u32 unk4_1 : 8;
    u32 unk4_9 : 1;
    u32 unk4_10 : 22;
} UnkBits472710;

extern s32 LifeChoiceList_GetChoice(s32);
extern void LifeTalk_SeeMovieAlone(void);
extern void LifeTalk_PlayChessAlone(void);
extern s32 Life_GetSkillLevel(s32);
extern s32 LifeHobby_PlayChess(s32);
extern void LifeTalk_QueueStory(s32, s32);

typedef struct Unk460228 {
    void* unk0;
} Unk460228;

extern u8 lbl_1_data_13AB40[96];
extern void TalkPanel_Create(void*);
extern void TalkPanel_Build(void*);
extern u8 lbl_1_data_13AA38[104];
extern void TalkPanel_Destroy(void *, int);
extern void Task_Start(void *, void *, s32);
extern void *Memory_New(u32);
typedef struct Obj460878 { u8 pad[0x19C]; u8 sub; } Obj460878;
extern void LifeChoiceListHolder_Init(void *, int);
extern void LifeChoiceListHolder_Destroy(void *, int);
extern void *TalkPanel_GetKind(void *);
extern void *TalkPanel_GetContent(void *);
extern void *LifeChoiceList_New(void *, void *, void *);
extern void LifeChoiceListHolder_Set(void *, void *);
extern void *LifeChoiceListHolder_Get(void *);
extern s16 *Layout_GetPlace(s32, s32);
extern void Pane_SetPosXY(void *, f32, f32);
#pragma cplusplus on
extern "C" void LifeItemEntry_Copy(void *, s32);
#pragma cplusplus reset
extern void *SurfBuilder_Create(s32);
extern void SurfBuilder_AddGroup(void *, s32, s32);
extern void *SurfBuilder_Build(void *, s32);
extern void Picture_SetData(void *, void *);
extern u8 *MessageQueue_GetDetails();
extern void *LifeItemIcon_New(void *);
extern void *LifeItemIconHolder_Access(void *);
extern void LifeItemIcon_SetOwnItem(void *, void *);
extern void LifeItemIconHolder_Set(struct VObjDel44E4D4 **, struct VObjDel44E4D4 *);
typedef struct Vt462618 { u8 pad[0x3C]; void (*vf3C)(void *, f32, f32); } Vt462618;
typedef struct Obj462618 { Vt462618 *vt; } Obj462618;
#pragma cplusplus on
class VCls462618 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(f32, f32);
};
#pragma cplusplus reset
extern void *Screen_CreatePanel(void *);
extern void Math_ClearVec4(void *);
extern void Layout_LoadPoint(void *, void *, s32);
extern void *LifeChoicePanel_Create(void *, int, int);
extern void InsertPanel_LoadFiles(void*, void*);
extern void SeasonTeamCellHolder_Init(void*, int);
extern void ComposedPictureHolder_Init(void*, int);
extern void Picture_Create(void*);
extern u8 lbl_1_data_13ABA0[96];
extern s32 LifeStoreItemList_FindEntry(void *arg0, u32 arg1);
extern void PanelHolder_Init(void *, int);
extern void CursorFrameHolder_Init(void *, int);
extern void NodeGroup_Create(void *);
extern void ListCursor_Create(void *);
extern void *LifeTeammateList_Create(void *);
extern unsigned int lbl_1_data_13AC60[4];
void *LifeTeammateListNode_InitSentinel(void *arg0);
void *Season_GetCalendar(void);
s32 Season_GetYear(void);
s32 Life_GetSeasonStat(s32, s16);
void LifeTalk_QueueUnderTitle(s32, s32, s32);
void LifeTalk_SetNumber(s32, u32);
s32 Season_GetMonth(void);
s32 Season_GetDayOfMonth(void);
s32 LifeStats_GetBestSeason(s32, s16);
extern const f32 lbl_1_rodata_2B598;
extern u8 lbl_1_data_13AC00[96];
typedef struct Unk20_463398 { s32 a; s32 b; s32 c; s32 d; s32 e; } Unk20_463398;
extern Unk20_463398 lbl_1_rodata_2B580;
void LifeTeammateListIter_Set(int* arg0, int arg1);

typedef struct Unk463678Node Unk463678Node;
struct Unk463678Node {
    void **vtbl;
    Unk463678Node *unk4;
    Unk463678Node *unk8;
};
typedef struct Unk463678 {
    u8 pad0[4];
    Unk463678Node unk4;
    u8 padC[0xF4 - 0x10];
    s32 unkF4;
} Unk463678;

#pragma cplusplus on
class Unk463678VNode {
public:
    virtual void vf08(s32 flag);
    Unk463678VNode *unk4;
    Unk463678VNode *unk8;
};
struct Unk463678V {
    u8 pad0[4];
    Unk463678VNode unk4;
    u8 padC[0xF4 - 0x10];
    s32 unkF4;
};
#pragma cplusplus reset

extern u8 lbl_1_data_13A9A8[56];
extern void MessageQueue_Create(void*);
extern u8 lbl_1_data_13A948[];
extern void Pane_Create(void *);
extern void Pane_Destroy(void *, int);
extern void Memory_Delete(void *);
s32 LifeAbilityExp_Create(s32 arg0);
void LifeAbilityExp_Clear();

#pragma dont_inline on

extern void Screen_AttachNode(void *, void *);
extern void Pane_SetRoot(void *, int);
extern void *Life_GetAbilityExp(void);
extern void *LifeGrowthChart_New(void *);
extern void *Life_GetPlayerRecord(void);
extern void LifeGrowthChart_SetPlayer(void *, void *, void *);
void LifeAbilityExp_Copy(u16 *dst, u16 *src);
#pragma dont_inline reset

#pragma dont_inline reset

#pragma dont_inline reset

extern void MessageQueue_Destroy(void *, int);
extern void Memory_Delete(void *);

void *SeasonMessageList_GetFront(void *);
s32 SeasonMessageList_IsEmpty(void *);
s32 MessageQueue_Add(void *, void *, s32, void *);

s32 SeasonMessageList_GetCount(void *);

extern u8 lbl_1_bss_1D760[16];
#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

void *SeasonMessageExtraList_DestroyBase(void *, int);

void *IdList_Destroy(void *, int);

extern u8 lbl_1_data_13A9EC[12];
int SeasonMessageExtraList_Clear(void *);
void *SeasonMessageExtraList_DestroyBlock(void *, s32);

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

extern void *SeasonMessage_DestroyDetails(void *, s32);

#pragma dont_inline on

#pragma dont_inline reset

extern void *TalkLog_Get(void);
extern s32 TalkLog_IsVisible(void *);
extern s32 LifeChoiceList_UpdateScroll(void *);
extern s32 Input_IsUpPressed(s32);
extern s32 Input_IsDownPressed(s32);
extern s32 Input_IsAcceptPressed(s32);
extern void LifeChoiceList_MoveUp(void *);
extern void LifeChoiceList_MoveDown(void *);
extern void LifeChoiceList_Accept(void *);
#pragma cplusplus on
class Obj460934 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54();
    virtual void vf58(); virtual void vf5C(); virtual void vf60();
};
extern void *EventPanel_Create(void *);
extern void __construct_array(void *, void *, void *, int, int);
extern void YesNoWindowHolder_Init(void *, int);
extern u8 lbl_1_data_13AAA0[96];
extern void *EventPanel_Create(void *);
extern void __construct_array(void *, void *, void *, int, int);
extern void YesNoWindowHolder_Init(void *, int);
extern u8 lbl_1_data_13AAA0[96];
extern void PanelHolder_InitNull();
extern void NumberTextHolder_InitNull();
extern void NumberTextHolder_Destroy();
extern void PanelHolder_Destroy(void *, int);
extern "C" void *LifeItemIconHolder_Destroy(VObjDel44E4D4 **, int);
extern "C" void LifeItemIconHolder_Init(int *, int);
extern "C" void LabelHolder_Init(int *, int);
extern "C" void LifeItemIconHolder_InitNull(int *);
extern "C" void *LifeStoreItemList_Create(void *);

#pragma cplusplus reset

extern s32 LifeChoiceList_GetPictureFile(void);

void LifeItemIconHolder_Init(int *, int);
extern void *EventPanel_Create(void *);
extern void __construct_array(void *, void *, void *, int, int);
extern void YesNoWindowHolder_Init(void *, int);
extern u8 lbl_1_data_13AAA0[96];

extern void TalkPanel_Destroy(void *, int);

extern u8 lbl_1_data_13AB00[16];
extern u8 lbl_1_data_13AB28[24];
void LifeStoreItemList_Clear(void *);
extern void *Memory_New(u32);
extern void Task_Start(void *, void *, s32);
extern void *LifeStorePanel_Create();
extern void *EventPanel_Create(void *);
extern void __construct_array(void *, void *, void *, int, int);
extern void YesNoWindowHolder_Init(void *, int);
extern u8 lbl_1_data_13AAA0[96];
void *LifeStoreItemListNode_InitSentinel(void *);

extern unsigned char lbl_1_data_13AB10[24];
void LifeStoreItemListNode_InitBase(void *);

#pragma dont_inline on

#pragma dont_inline reset

extern void *LifeStoreItemListNode_DestroyBase(void *, int);
extern void LifeStoreItemListNode_Free(void *);
#pragma dont_inline on

#pragma dont_inline reset

void LifeStoreItemList_Clear(void *);
void LifeStoreItemList_PopBack(void *);
void LifeStoreItemList_GetEnd(void *, void *);
void LifeStoreItemList_GetBegin(void *, void *);

#pragma cplusplus on

#pragma cplusplus reset

void LifeStoreItemListIter_Set(int *, int);
#pragma dont_inline on

#pragma dont_inline reset

extern void EventPanel_Build(void *);
extern void TalkPanel_ShowBack(void *, int);
extern void LifeStorePanel_BuildLayers(void *);
extern void *LifeStorePanel_AddWindow(void *, int, int, int, int);
extern void *LifeStorePanel_StoreItem(void *);
extern void TalkPanel_SetPageCount(void *, int);
extern void InsertPanel_SetNeedsAccept(void *, int);

extern void Window_SetFixed(void *);
extern s32 TalkPanel_GetPage(void *);
extern void LifeStorePanel_BuildStorage(void *);
extern s32 ListCursor_GetCount(void *);
extern s32 ListCursor_GetIndex(void *);
extern void *LifeStoreItemList_GetAt(void *, s32);
extern void Life_RemoveThisItem(void *);
extern void *Life_StoreItem(void *);

void LifeStoreItemList_PushBack(void *, void *);
void *LifeStoreItemListNode_Create(void *, void *);

#pragma opt_common_subs off

#pragma opt_common_subs reset

#pragma opt_common_subs reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on
class VCls4624B8 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(void *, s32);
};
#pragma cplusplus reset
extern void *LifeItem_GetName(s32);
extern void *LabelHolder_Access(void *);
extern s32 ListCursor_GetVisibleRow(void *);
extern s32 ListCursor_GetVisibleColumn(void *);
extern void *CursorFrameHolder_Access(void *);

#pragma cplusplus on
#pragma dont_inline on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma dont_inline reset
#pragma cplusplus reset

extern void EventPanel_LoadFiles(void*, void*);

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void Memory_Delete(void *);

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

extern void Picture_Destroy(void *, int);
extern void ComposedPictureHolder_Destroy(void *, int);
extern void SeasonTeamCellHolder_Destroy(void *, int);

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

extern unsigned int lbl_1_data_13AC60[4];
void LifeTeammateList_Clear(void *);
void *LifeTeammateList_Destroy(void *, int);

void LifeTeammateList_PopBack(void *);
void LifeTeammateList_GetEnd(void *, void *);
void LifeTeammateList_GetBegin(void *, void *);

#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

extern void NodeGroup_Destroy(void *, s32);
extern void CursorFrameHolder_Destroy(void *, int);
extern void PanelHolder_Destroy(void *, int);
extern void ListCursor_Destroy(void *, s32);
#pragma dont_inline on

extern void *LifeNewTeammatesPanel_Create(void *, void *, void *);

void *AwardEntry_CopyExtendedEntry(u8 *dst, u8 *src);

extern unsigned int lbl_1_data_13AC70[6];
void *LifeTeammateListNode_Create(void *, void *);
void Player_CreateCopy(void *, void *);

extern void *LifeTeammateList_FindEntry(void *, unsigned int);
extern void *LifeTeammateListIter_Next(void *);
extern void *LifeTeammateListIter_GetValue(void *);
extern void *LifeTeammateListIter_Previous(void *);
extern const f32 lbl_1_rodata_2B59C;

void LifeTeammateListIter_Copy(s32 *, s32 *);

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

extern void Pane_AddY(void *, f32);
extern void Pane_SetY(void *, f32);

extern s32 fn_1_83590(void *);
extern void *CursorFrameHolder_Access(void *);
extern void PlayerCard_SetPlayer(void *, void *);
extern void PlayerCard_SetSideByPosition(void *);

#pragma cplusplus on

extern "C" void LifeItemEntry_Copy(void *, s32);

#pragma cplusplus reset

#pragma cplusplus on
extern "C" int LifeTalk_CountWinStreak(int a);
#pragma cplusplus reset

int LifeTalk_CountLossStreak(int a);

int fn_1_46A640(int *arg0);
extern s32 LifeStats_IsStatKnown(s32, s32);
extern u32 LifeStats_GetTotalUpTo(s32, s16);
extern void LifeTalk_QueueUnderTitle(s32, s32, s32);
extern void LifeTalk_SetNumber(s32, u32);
#pragma cplusplus on

#pragma cplusplus reset
s32 Life_GetSeasonStat(s32, s16);
s32 Season_GetToday(void);
void *Season_GetMode(void);
void *Schedule_FindTeamGame();
s32 Schedule_GetGameKind(void);
void *Match_GetGoAheadTeam(void);
void fn_1_46A438(void);
s32 Schedule_HasTeamGame(s32, void *);
s32 Schedule_GetWinnerTeam(void *);

#pragma cplusplus on
class VObj_464E64 {
public:
    virtual void vf00(); virtual void vf04(); virtual void vf08(); virtual void vf0C();
    virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C();
    virtual void *vf28();
};

extern "C" s32 Schedule_GetLoserTeam(void *);

#pragma cplusplus reset

#pragma cplusplus on
class VObj_465894 {
public:
    virtual void vf00(); virtual void vf04(); virtual void vf08(); virtual void vf0C();
    virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C();
    virtual void *vf28();
};

void *Match_GetOvertakenTeam(void);

#pragma cplusplus reset

void fn_1_469C08(s32);
u8 *Life_GetDayBatting(void);
u8 *Life_GetDayPitching(void);
u32 *LifeStats_GetStreaks(void);
void *Season_GetMode(void);
void *PlayerTable_GetById(u16);
void *Season_GetCalendar(void);
s32 Season_GetYear(void);
u32 PackedPlayer_GetBirthDay(void *);
u32 PackedPlayer_GetBirthMonth(void *);
s32 LifeTalk_IsDateToday(s32, s32, s32);
s32 Life_IsPitcher(void);
s32 Season_GetYearIndex(void);
s32 Season_GetToday(void);
s32 Life_IsPlayerInMajors(void);
s32 LifeTalk_CountDoubles(void *);
s32 LifeTalk_CountTriples(void *);
s32 Life_GetSeasonStat(s32, s16);
s32 Life_WasEverCalledUp(void);
s32 Life_GetPlayerId(void);
s32 Player_GetAbsence(u16);
s32 Season_IsTiebreakerTime(void *);
s32 Season_IsAllStarDay(void *);
void LifeTalk_QueueStory(s32, s32);
void LifeTalk_QueueUnderTitle(s32, s32, s32);
void LifeTalk_SetNumber(s32, u32);
s32 fn_1_46583C(void);
u32 LifeStats_GetTotalUpTo(s32, s16);
u32 Player_GetSeasonHittingStreak(u16);
s32 Team_IsFirstGame(void *, s32);
s32 Season_IsInPeriod(void *, s32, s32);
u32 LifeTalk_GetTeamRuns(void);
s32 LifeText_FormatDollars(s32);
s32 fn_1_46A440(f32);
void Life_AddMoney(s32);
typedef struct { u8 b7:1; u8 b6:1; u8 b5:1; u8 b4:1; u8 b3:1; u8 b2:1; u8 b1:1; u8 b0:1; } Flags465938;
typedef struct { u32 v[6]; } Record465938;
extern const Record465938 lbl_1_rodata_2BAF8;
extern const Record465938 lbl_1_rodata_2BB10;
typedef struct { Record465938 v[11]; } Records11_465938;
typedef struct { Record465938 v[14]; } Records14_465938;
typedef struct { Record465938 v[6]; } Records6_465938;
typedef struct { u8 pad[0x58]; Records11_465938 t11; Records14_465938 t14; Records6_465938 t6; f32 f340; } Pool465938;

u8 *Record_GetSeasonPitching(s32, s32);
u8 *Record_GetSeasonBatting(s32, s32);
s32 Season_GetShortYear(void);
s32 LifeSeason_GetStartKind(void);
void LifeTalk_TellYearsInRow(s32, u32 *);
s32 Life_GetPlayerLeague(void);
s32 LifeTalk_IsHomeRunLeader(u32, s32);
s32 LifeTalk_IsWinsLeader(s32, s32);
void *ModeMatch_Get(void);
s32 Match_IsWalkOff(void *);
u32 TeamRecord_GetWalkOffWins(void *);
u32 TeamRecord_GetComebackWins(void *);
u32 TeamRecord_GetWinStreak(void *);
u32 TeamRecord_GetWalkOffLosses(void *);
u32 TeamRecord_GetComebackLosses(void *);
u32 TeamRecord_GetLossStreak(void *);
u8 *LifeDay_GetFlags(void);
u32 LifeDayFlags_IsTrustRaised(UnkBits_1_740 *);
u32 LifeDayFlags_IsTrustLowered(u32 *);
u32 fn_1_469C34(u32 *);
u32 fn_1_469C40(u32 *);
u32 LifeDayFlags_IsSendDownAsked(UnkBits_1_1E8 *);
u32 LifeDayFlags_IsFirstStarter(u32 *);
u32 LifeDayFlags_IsDifficultyUp(UnkFlags40A9 *);
u8 LifeDifficulty_GetLevel(u8 *);
u32 LifeDayFlags_IsDifficultyDown(UnkFlags40A9 *);
u32 LifeDayFlags_IsCallUpAsked(UnkBits_1_120 *);
u32 LifeDayFlags_IsTeamMoodRaised(u32 *);
u32 LifeDayFlags_IsTeamMoodLowered(u32 *);
u32 Season_GetStopDate(void *, s32);
s32 Life_IsPlayerImportant(void);
s32 LifeEquipment_RollBatBreak(void);
s32 LifeEquipment_RollGloveBreak(void);
void *Life_GetPlayerRecord(void);
u8 PackedPlayer_GetMainPosition(void *);
s32 LifeEquipment_RollSpikesBreak(void);
u8 *LifeSeason_GetDifficultyRecord(void);
s32 fn_1_4A3EDC(void);
s32 LifeSeason_HasNoOakley(void);
void fn_1_4A3EC4(s32);
s32 LifeSeason_GetOakley(void);
s32 Roster_IsPlayerInMajors(u16);

#pragma dont_inline on
#pragma cplusplus on

#pragma cplusplus reset
#pragma dont_inline reset

void *LifeItemList_Create(void *);
void *LifeItemList_Destroy(void *, int);
s32 Life_IsAtHome(void);
void LifeTalk_QueueLine(s32, s32);
s32 fn_1_469FD0(void *);
void LifePractice_ListItems(void *, s32);
void LifePractice_TrainAlone(void *, s32);

void *LifeItemList_Create(void *);
void *LifeItemList_Destroy(void *, int);
s32 Life_IsAtHome(void);
void LifeRest_ListItems(void *, s32);
void LifeTalk_QueueLine(s32, s32);
s32 fn_1_469FD0(void *);
void LifeRest_Apply(void *);
u8 *LifeDay_GetFlags(void);
void Life_AddEnergy(s32);

u32 LifeDayFlags_IsSickFromMedicine(UnkBits46A404 *arg0);
void LifeDayFlags_SetSickFromMedicine(UnkBits46A404 *arg0, u32 arg1);

extern s32 Roster_CountPlayers(void);

void *fn_1_46D368(void *, int);

u32 PackedPlayer_GetProYears(void *);
void *LifeContactBook_Get(void);
void *fn_1_483C3C(void *, u16);
void LifeContact_AddPlayer(u16, u8);
void *fn_1_46C7A0(void *);
void *fn_1_46C7DC(void *, int);
void fn_1_46C834(void);
s32 *fn_1_46C838(void *, u32);
int Schedule_IsGameTeam(void *, int, int);
int fn_1_46EAD8(void *, int);
s32 LifeContactBook_GetCount(void *);
s32 Life_GetPlayerTeam(void);
s32 Life_GetFanCount(void);
s32 LifeDayFlags_IsDebut(void *);
void PackedPlayer_CalcAgeOnDate(u16, u8, u8, void *);
s32 Life_GetSpouse(void);
s32 LifeContact_GetPersonName(s32);
u32 *Life_GetFamilyMember(u8);
s32 LifeDayFlags_IsWeddingDay(void *);
s32 Life_GetFiancee(void);
void Life_Retire(void);
void LifeTalk_GreetTeam(void);
void LifeTalk_PickVeteran(s32, u16, s32, u16 *);
s32 fn_1_4A3A68(void);
s32 Schedule_GetGameTeam(void *, s32);
void fn_1_4A3A50(s32);
s32 Postseason_GetSeriesTeam(s32, s32);
s32 LifeTalk_JudgeSeries(s32, u32, s32 *, s32);
s32 fn_1_4A3AC0(void);
s32 Life_GetMatchGuest(void);
void *LifeContactBook_FindPerson(void *, s32);
s32 fn_1_4A3AEC(void);
void Life_StartDating(s32);
s32 Life_IsDating(s32);
int Life_HasItem(int, int, int);
void LifeContact_AddTrust(void *, s32);
void fn_1_4A3AD4(s32);
void fn_1_4A3AA8(s32);
void *LifeContactBook_GetAt(void *, s32);
void LifeContact_SetDaysSinceTalk(char *, s16);
u32 Life_CountChildren(void);
s32 LifeContact_GetKind(void *);
u32 LifeContact_GetPersonId(void *);
u32 *LifePerson_GetBirthDate(u16);
s32 LifePerson_GetAge(u16);
u32 Season_CalcEventDate(void *, s32, s32);
s32 AllStar_IsPlayerSelected(u16);
void LifeContact_AddPerson(s32, s32, s32, s32);
u32 fn_1_107A00(s32, s32, s32);
u32 PackedPlayer_GetId(void *);
u32 Season_GetEventDate(void *, s32);
u32 LifeContact_GetId(void *);
s32 Player_GetTeam(u16);
s32 fn_1_4A39B8(void);
void fn_1_4A39A0(s32);
s32 fn_1_4A3E84(void);
u32 Season_CalcDayOfYear(void *, s32, s32);
s32 LifeTalk_PickTeammateLike(s32, u16, u32, s32, s32, u16 *);
void fn_1_4A3E6C(s32);
s32 fn_1_4A3D68(void);
s32 fn_1_4A3D54(void);
void fn_1_4A3D3C(s32);
void *Life_GetGirlRecord(s32);
s32 fn_1_4A3A3C(void);
u32 Life_GetCareerDonations(void);
void fn_1_4A3A24(s32);
u32 Life_GetShopSpending(void);
u32 LifeContact_GetTrust(void *);
void LifeTalk_PickSpeaker(u16 *, u8 *, s32);
u32 fn_1_46C788(UnkBits_1_120 *);
u32 fn_1_46C794(UnkBits_1_210 *);
void *fn_1_46C83C(void *);
void *fn_1_46C878(void *, int);
void fn_1_46C8D0(void *);
int fn_1_46C8D4(int *);
void fn_1_46C8D8(void *, u32);
void *fn_1_46C8DC(void *);
void *fn_1_46C9D4(void *, int);
s32 fn_1_46CC30(void *);
s32 fn_1_46CC38(void *, u32);
void fn_1_46CB64(void *list, void *item);
#pragma use_lmw_stmw on
#pragma dont_inline on
#pragma cplusplus on
#pragma readonly_strings on
#pragma opt_propagation off

#pragma opt_propagation reset
#pragma readonly_strings reset
#pragma cplusplus reset
#pragma dont_inline reset
#pragma use_lmw_stmw reset

void *fn_1_46D0AC(void *, int);

void *fn_1_46CDE8(void *, int);

extern u8 lbl_1_data_13ADF0[12];

extern unsigned char lbl_1_data_13ADD8[24];
int fn_1_46CF44(int *);

extern unsigned char lbl_1_data_13ADC0[24];
void *fn_1_46C924(void *);
void fn_1_46C968(void *);

extern void *fn_1_46D570(void *, int);
extern void fn_1_46C9D0(void *);
#pragma dont_inline on

#pragma dont_inline reset

extern unsigned int lbl_1_data_13ADB0[4];

void fn_1_46CA4C(void *);

void fn_1_46CA4C(void *);
void fn_1_46CAAC(void *);
void fn_1_46CB40(void *, void *);
void fn_1_46CB30(void *, void *);

#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline on
void fn_1_46CB38(int *, int);

#pragma dont_inline reset

void fn_1_46CB64(void *, void *);
void *fn_1_46CBDC(void *, void *);

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

extern u8 lbl_1_data_13AE14[12];
void *fn_1_46CD94(void *);
void fn_1_46D6F8(void *);

int fn_1_46CF4C(void *);
void *fn_1_46D710(void *, s32);

int fn_1_46CFCC(void *arg0);

s32 *fn_1_46CEC0(void *, u32);

#pragma cplusplus on

#pragma cplusplus reset

extern u8 lbl_1_data_13AE2C[12];
void *fn_1_46D058(void *);
void fn_1_46D654(void *);

int fn_1_46D208(void *);
void *fn_1_46D66C(void *, s32);

s32 *fn_1_46D184(void *, u32);

#pragma cplusplus on

#pragma cplusplus reset

extern u8 lbl_1_data_13AE44[12];
void *fn_1_46D314(void *);
void fn_1_46D5B0(void *);

int fn_1_46D44C(void *);
void *fn_1_46D5C8(void *, s32);

#pragma cplusplus on

#pragma cplusplus reset

extern u32 lbl_1_data_13AE50[3];

#pragma cplusplus on

#pragma cplusplus reset

extern u32 lbl_1_data_13AE38[3];

#pragma cplusplus on

#pragma cplusplus reset

extern u32 lbl_1_data_13AE20[3];

#pragma cplusplus on

#pragma cplusplus reset

s32 *fn_1_46D79C(void *, u32);

extern s32 Life_GetPlayerLeague(void);
extern u16 *Lineup_GetSavedWithDh(void *);
extern u16 *Lineup_GetSavedWithoutDh(void *);
typedef struct Entry46DA54 { u16 id; u16 flags; } Entry46DA54;
#pragma use_lmw_stmw on

extern s32 Season_GetTeamOfPlayer(u16);
extern u32 PackedPlayer_GetProYears(void *);
extern void *LifeContactBook_Get(void);
extern void *fn_1_483C3C(void *, u16);
extern void LifeContact_AddPlayer(u16, u8);
extern void fn_1_4649B0(s32, u16);

#pragma use_lmw_stmw reset
int Life_HasItem(int a, int b, int c);
void *Schedule_FindTeamGame();
int Schedule_HasGame(void *a);
int Schedule_IsGameTeam(void *a, int b, int c);

s32 Team_GetLeague(s32);

u32 Season_GetLastSeasonIndex(void *);
s32 LifeTalk_PickTeammate(s32, s32, s32);
void Life_SetPlaneBuyTold(s32);
void Life_SetHouse4BuyTold(s32);
void Life_SetHouse5BuyTold(s32);
void Life_SetHouse4SaleTold(s32);
void Life_SetHouse5SaleTold(s32);
void Life_SetCar9BuyTold(s32);
void Life_SetCar10BuyTold(s32);
void Life_SetCar5BuyTold(s32);
void Life_SetCar9SaleTold(s32);
void Life_SetCar10SaleTold(s32);
void Life_SetCar5SaleTold(s32);
void Life_SetTvBuyTold(s32);
void LifeRank_CheckFriends(void);
void LifeRank_CheckFans(void);
void LifeRank_CheckDonations(void);
s32 Life_GetDayRankPoints(void);
s32 Life_CalcRankAfter(s32);
s32 Life_GetRank(void);
s32 Season_IsPeriodEnd(void *, s32, s32);
s32 Life_GetRankPoints(void);
s32 Life_GetPledgeKind(void);
s32 Life_GetPledgeAmount(void);
u32 LifeDayFlags_IsPlaneBought(UnkBits_1_2634 *);
u32 LifeDayFlags_IsHouse4Bought(UnkBits_1_2634 *);
u32 LifeDayFlags_IsHouse5Bought(UnkBits_1_2634 *);
u32 LifeDayFlags_IsHouse4Sold(UnkBits_1_2634 *);
u32 LifeDayFlags_IsHouse5Sold(u32 *);
u32 LifeDayFlags_IsCar9Bought(u32 *);
u32 LifeDayFlags_IsCar10Bought(u32 *);
u32 LifeDayFlags_IsCar5Bought(UnkBits_1_260 *);
u32 LifeDayFlags_IsCar9Sold(UnkBits_1_2B0 *);
u32 LifeDayFlags_IsCar10Sold(UnkBits_1_2B0 *);
u32 LifeDayFlags_IsCar5Sold(UnkBits_1_300 *);
u32 fn_1_4726B8(u32 *);
void Life_AddDonation(s32);
void Life_SetPledgeKind(s32);
void fn_1_62B6A4(void);
s32 Season_FindOpeningDay(s32, s32);
void fn_1_4A39F8(s32);
void LifeTalkCall_SetContact(void *);
s32 fn_1_4A3A10(void);
void Life_AddRankPoints(s32);
void Life_AddFans(s32);
s32 Life_CalcPledgeAmount(s32);
void Life_SetPledgeAmount(u16);
s32 *Postseason_GetSeriesOfYear(u8, s32);
s32 fn_1_4A3E00(void);
void fn_1_4A3DE8(s32);
void LifeRumor_AddOnce(s32, s32);
s32 fn_1_4A3E2C(void);
void fn_1_4A3E14(s32);
u32 fn_1_4726C4(u32 *);
void fn_1_4726D0(UnkBits4726D0 *, u32);
u32 fn_1_4726E0(u32 *);
u32 fn_1_4726EC(UnkBits_1_790 *);
u32 fn_1_4726F8(u32 *);
u32 fn_1_472704(u32 *);
u32 fn_1_472710(UnkBits472710 *);
#pragma use_lmw_stmw on
#pragma dont_inline on

#pragma dont_inline reset
#pragma use_lmw_stmw reset

extern void *LifePhoneMenu_GetCalled(void);
extern const u8 lbl_1_rodata_2BB28[];
extern u16 *LifeHobby_FindBestItem(s32);
extern u32 LifeHobby_GetGolfOptions(void);
extern u8 *LifeHobby_PlayGolfTogether(void *, s32);
extern u8 *LifeHobby_PlayDartsTogether(void *, s32);
extern s32 Life_CountCars(void);
extern u8 *Life_GetCar(s32);
extern s32 LifeHobby_DriveCar(void *, s32);
extern u32 LifeCar_GetTripCost(s32);
extern s32 LifeHobby_GoFishing(void *, s32);
extern u32 LifeHobby_PlayVideoGame(void *, s32);
extern s32 LifeHobby_PlayGolf(void *, s32);
extern void LifeTalk_SetOutcome(s32);
extern s32 LifeSeason_GetDayPart(void);
extern s32 Schedule_IsNightGame(void *);
extern s32 Life_HasNextStart(void);
extern s32 Life_GetDaysToStart(s32);
extern s32 LifeGirl_AnswerProposal(s32, s32);
extern s32 LifeGirl_WouldDate(s32);
extern void Life_SetMatchGuest(s32);
#pragma use_lmw_stmw on
#pragma dont_inline on
extern s32 Roster_GetTeamSize(void);
extern void LifeTalk_SetPlayer(s32 a, u16 b);
extern void LifeTalk_SetText(s32 a, s32 arg1);
extern s32 Season_IsPeriodStart(void *, s32, s32);
extern u16 *Life_GetEquippedItem(u8);
extern u32 Life_CountHomeItems(void);
extern u16 *Life_GetHomeItem(s32);
extern s32 Life_GetAgent(void);

#pragma push
#pragma opt_propagation off
typedef struct RivalBits { u32 pad : 8; u32 day : 4; u32 month : 5; u32 rest : 15; } RivalBits;

#pragma pop

#pragma dont_inline reset
#pragma use_lmw_stmw reset

s32 LifeText_GetName(s32, s32);
s32 LifeText_FormatDollars(s32);
void LifeTalk_QueueGirlTalk(int, int);
void LifeTalk_QueueStory(s32, s32);
void LifeTalk_SetNumber(s32, u32);
void LifeTalk_SetText(s32 a, s32 arg1);
s32 LifeHobby_GoFishing(void *, s32);
u16 *LifeChoiceList_GetChosenItem(s32);
void Life_AddMoney(s32);
s32 Life_GetSkillLevel(s32);
s32 Random_GetRange(s32, s32);

u32 LifeCar_GetTripCost(s32);
s32 LifeText_FormatDollars(s32);
void LifeTalk_QueueLine(s32, s32);
void LifeTalk_QueueGirlTalk(int, int);
void LifeTalk_QueueStory(s32, s32);
void LifeTalk_SetNumber(s32, u32);
void LifeTalk_SetText(s32 a, s32 arg1);
s32 LifeHobby_DriveCar(void *, s32);
u16 *LifeChoiceList_GetChosenItem(s32);
s32 Season_IsInPeriod(void *, s32, s32);
s32 Season_GetToday(void);
void *Season_GetCalendar(void);
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
/* The news of the day keep these: which award news were shown, the players of the two lists and the day each was filled. */
typedef struct NewsNode6 { void *vtbl; void *next; void *prev; s32 value[6]; } NewsNode6;
typedef struct NewsNode2 { void *vtbl; void *next; void *prev; s32 value[2]; } NewsNode2;
typedef struct NewsList6 { void *vtbl; s32 count; s32 nodes; s32 used; NewsNode6 first; } __attribute__((aligned(8))) NewsList6;
typedef struct NewsList2 { void *vtbl; s32 count; s32 nodes; s32 used; NewsNode2 first; } __attribute__((aligned(8))) NewsList2;
#pragma cplusplus on
static u8 lbl_1_bss_1D780;
u8 gap_05_0001D781_bss;
static u8 lbl_1_bss_1D782;
static u8 lbl_1_bss_1D783;
static u8 lbl_1_bss_1D784;
u8 gap_05_0001D785_bss;
static u8 gLifeNewsIsSeriesMvp;
static u8 lbl_1_bss_1D787;
static u32 lbl_1_bss_1D788[3];
static NewsList6 gLifeNewsDivisionWinners;
static u32 lbl_1_bss_1D7D0[3];
static NewsList2 gLifeNewsWildCards;
static s32 gLifeNewsDivisionWinnersDay;
static s32 gLifeNewsWildCardsDay;
#pragma cplusplus reset
int Schedule_HasGame(void *a);
s32 Schedule_GetWinnerTeam(void *);
void *Season_GetCalendar(void);
u32 Season_GetEventDate(void *, s32);
void *Schedule_FindTeamGame();
#pragma use_lmw_stmw on
/* Counts what a team won and lost in a series up to a day; true when that day's game gave one side the series. */
s32 Postseason_CheckSeriesOnDay(s32 team, u32 day, s32 *games, s32 count, u8 *won, u8 *lost) {
    s32 i;
    s32 played;
    u32 gameDay;
    void *game;
    s32 half;

    played = 0;
    *won = 0;
    *lost = 0;
    for (i = 0; i < count; i++) {
        gameDay = Season_GetEventDate(Season_GetCalendar(), games[i]);
        game = Schedule_FindTeamGame(gameDay, team);
        if (game != 0 && Schedule_HasGame(game) != 0) {
            if (team == Schedule_GetWinnerTeam(game)) {
                (*won)++;
            } else {
                (*lost)++;
            }
            played = 1;
        }
        if (day == gameDay) {
            break;
        }
        played = 0;
    }
    if (i == count || !played) {
        return 0;
    }
    half = (count + 1) / 2;
    if (half == *won || half == *lost) {
        return 1;
    }
    return 0;
}
#pragma use_lmw_stmw reset


/* Starts the news of the day, or passes to the next one. */
void LifeNews_AddHeading(void) {
    SeasonMessage_GetQueue();
    if (lbl_1_bss_1D787 == MessageQueue_GetCount()) {
        LifeNews_TellOwnTeam();
        LifeTalk_QueueNews(0, 0);
    } else {
        LifeTalk_QueueNews(1, 0);
    }
}
s32 Season_GetLastSeasonYear(void *);
u32 Season_CalcOffsetDate(void *, s32);
s32 Season_IsEventDay(void *, s32, u32);
s32 Season_IsRuleDay(void *, s32, u32);
s32 Life_FindClubIndex(s32);
s32 AllStar_IsVoteWinner(u16);
u16 AllStar_GetMvpId(void);
void *Schedule_GetAllStarGame(void);
u8 Schedule_GetScore(void *, s32);
u32 TeamRecord_GetWins(s32);
u32 TeamRecord_GetLosses(s32);
u32 Team_GetDivisionPlace(s32);
s32 Team_IsLastInDivision(s32);
s32 Postseason_IsWildCard(s32, s32);
u32 TeamMonth_GetWins(s32, u8);
u32 TeamMonth_GetLosses(s32, u8);
u8 *MonthlyAward_GetPlayer(u8, s32, s32);
u8 *MonthlyAward_GetRookie(u8, s32);
u8 *MonthlyAward_GetReliever(u8);
u8 *WeeklyAward_Get(s32, u8, s32);
s32 AwardEntry_IsPlayer(void *, u16);
s32 WeeklyAward_IsToday(void);
s32 WeeklyAward_GetWeekNumber(void);
void *Season_GetLeagueData(void);
s32 Season_GetTeamEntry(void *, u32);
s32 TeamEntry_GetLeague(s32);
s32 TeamEntry_GetDivision(s32);
void LifeTalk_SetTeam(s32, s32);
/* A round of the finals: its number, the two series that played today and the texts of the news. */
typedef struct RoundNews {
    s32 round;
    s32 series[2];
    s32 openText;
    s32 scoreText;
    s32 noneText;
    s32 oneText;
    s32 twoText;
} __attribute__((aligned(8))) RoundNews;
void LifeRoundNews_Init(s32 *);
int LifeDivisionWinnerList_GetCount(int *);
void *LifeDivisionWinnerList_GetAt(void *, u32);
void LifeDivisionWinnerList_Clear(void *);
int LifeWildCardList_GetCount(int *);
s32 *LifeWildCardList_GetAt(void *, u32);
int LifeWildCardList_Clear(void *);
void LifeNews_TellSeries(RoundNews *);
/* A series of the finals: its two teams and which of them won. */
typedef struct SeriesRecord {
    u32 unk0;
    u32 unk4;
    s32 team[2];
    s32 unk10 : 25;
    s32 winner : 3;
    s32 unk10b : 4;
} SeriesRecord;
/* The first and the last day of the five rounds of the exhibition games. */
typedef struct RoundDays { s32 day[5]; } RoundDays;
__declspec(section ".rodata") static RoundDays firstRoundDays = { { 1, 2, 3, 4, 5 } };
__declspec(section ".rodata") static RoundDays lastRoundDays = { { 6, 7, 8, 9, 10 } };
/* The names of the three divisions, as text numbers, for each league. */
typedef struct DivisionNames { u16 text[3][8]; } DivisionNames;
__declspec(section ".rodata") static DivisionNames divisionNames = { {
    { 0xE0, 0xFC, 0x10E, 0x10F, 0xFFFF, 0xFFFF, 0xFFFF, 0xFFFF },
    { 0xDE, 0x100, 0x109, 0x10F, 0x10D, 0xFC, 0x107, 0xFFFF },
    { 0xF2, 0x100, 0x10E, 0x10F, 0xFFFF, 0xFFFF, 0xFFFF, 0xFFFF },
} };
#pragma use_lmw_stmw on
#pragma legacy_struct_alignment on
/* The news of the day: goes through the calendar and tells everything that happens today. */
void LifeNews_TellDay(void) {
    u32 today;
    s32 year;
    s32 yearsPlayed;

    gap_05_0001D781_bss = 0;
    lbl_1_bss_1D782 = 0;
    lbl_1_bss_1D783 = 0;
    lbl_1_bss_1D780 = 0;
    gap_05_0001D785_bss = 0;
    lbl_1_bss_1D784 = 0;
    gLifeNewsIsSeriesMvp = 0;
    today = Season_GetToday();
    year = Season_GetLastSeasonYear(Season_GetCalendar());
    yearsPlayed = Season_GetYearIndex();
    SeasonMessage_GetQueue();
    lbl_1_bss_1D787 = MessageQueue_GetCount();

    fn_1_62B6A4();
    if (today == Season_FindOpeningDay(2, 3) - 1) {
        LifeNews_AddHeading();
        LifeTalk_QueueNews(4, 0);
        LifeTalk_SetNumber(0, year);
        if (yearsPlayed == 0) {
            LifeTalk_SetTeam(0, Life_FindClubIndex(2));
        } else {
            SeriesRecord *last = (SeriesRecord *)Postseason_GetSeriesOfYear((u8)(yearsPlayed - 1), 6);
            LifeTalk_SetTeam(0, last->team[last->winner]);
        }
    }
    fn_1_62B6A4();
    if (today == Season_FindOpeningDay(2, 3)) {
        LifeNews_AddHeading();
        LifeTalk_QueueNews(5, 0);
        LifeTalk_SetNumber(0, year);
    }
    if (today == Season_CalcOffsetDate(Season_GetCalendar(), 0)) {
        LifeNews_AddHeading();
        LifeTalk_QueueNews(0xE, 0);
    }
    {
        RoundDays firstDays = firstRoundDays;
        RoundDays lastDays = lastRoundDays;
        u8 i;
        for (i = 0; i < 5; i++) {
            if (today == Season_CalcOffsetDate(Season_GetCalendar(), firstDays.day[i])) {
                LifeNews_AddHeading();
                LifeTalk_QueueNews(0xF, 0);
                LifeTalk_SetNumber(0, i + 1);
            }
            if (today == Season_CalcOffsetDate(Season_GetCalendar(), lastDays.day[i])) {
                LifeNews_AddHeading();
                LifeTalk_QueueNews(0x10, 0);
                LifeTalk_SetNumber(0, i + 1);
            }
        }
    }
    if (today == Season_CalcOffsetDate(Season_GetCalendar(), 12)) {
        LifeNews_AddHeading();
        LifeTalk_QueueNews(0x11, 0);
        if (AllStar_IsVoteWinner(Life_GetPlayerId())) {
            lbl_1_bss_1D784 = 1;
        }
    }
    if (today == Season_CalcEventDate(Season_GetCalendar(), 1, -1) - 1) {
        LifeNews_AddHeading();
        LifeTalk_QueueNews(0x34, 0);
    }
    if (today == Season_CalcEventDate(Season_GetCalendar(), 1, -1)) {
        void *game;
        u16 player;
        LifeNews_AddHeading();
        LifeTalk_QueueNews(0x35, 0);
        game = Schedule_GetAllStarGame();
        LifeTalk_SetNumber(0, Schedule_GetScore(game, 0));
        LifeTalk_SetNumber(1, Schedule_GetScore(game, 1));
        player = AllStar_GetMvpId();
        fn_1_4649B0(0, player);
        if (player == (u16)Life_GetPlayerId()) {
            gap_05_0001D785_bss = 1;
        }
    }
    if (today == Season_GetEventDate(Season_GetCalendar(), 40)) {
        LifeNews_AddHeading();
        LifeTalk_QueueNews(0x38, 0);
    }
    if (today == Season_GetEventDate(Season_GetCalendar(), 41)) {
        LifeNews_AddHeading();
        LifeTalk_QueueNews(0x39, 0);
    }
    if (today == Season_GetEventDate(Season_GetCalendar(), 19)) {
        u32 wins;
        u32 losses;
        u32 place;
        s32 team;
        LifeNews_AddHeading();
        wins = TeamRecord_GetWins(Life_GetPlayerTeam());
        losses = TeamRecord_GetLosses(Life_GetPlayerTeam());
        place = Team_GetDivisionPlace(Life_GetPlayerTeam());
        team = Life_GetPlayerTeam();
        if (place == 1) {
            LifeTalk_QueueNews(0x1E, 0);
        } else if (Team_IsLastInDivision(Life_GetPlayerTeam())) {
            LifeTalk_QueueNews(0x1F, 0);
        } else if (Postseason_IsWildCard(Team_GetLeague(team), team)) {
            LifeTalk_QueueNews(0x20, 0);
        } else {
            LifeTalk_QueueNews(0x21, 0);
        }
        LifeTalk_SetNumber(0, wins);
        LifeTalk_SetNumber(1, losses);
        LifeTalk_SetNumber(2, place);
    }
    if (today == gLifeNewsDivisionWinnersDay && LifeDivisionWinnerList_GetCount((int *)&gLifeNewsDivisionWinners) != 0) {
        u8 i;
        for (i = 0; i < (u32)LifeDivisionWinnerList_GetCount((int *)&gLifeNewsDivisionWinners); i++) {
            s32 league;
            s32 division;
            LifeNews_AddHeading();
            league = TeamEntry_GetLeague(Season_GetTeamEntry(Season_GetLeagueData(), *(s32 *)LifeDivisionWinnerList_GetAt(&gLifeNewsDivisionWinners, i)));
            division = TeamEntry_GetDivision(Season_GetTeamEntry(Season_GetLeagueData(), *(s32 *)LifeDivisionWinnerList_GetAt(&gLifeNewsDivisionWinners, i)));
            if (league == 0) {
                LifeTalk_QueueNews(0x1A, 0);
            } else {
                LifeTalk_QueueNews(0x1B, 0);
            }
            LifeTalk_SetTeam(0, *(s32 *)LifeDivisionWinnerList_GetAt(&gLifeNewsDivisionWinners, i));
            {
                struct { DivisionNames table; } __attribute__((aligned(8))) names;
                names.table = divisionNames;
                LifeTalk_SetText(0, (s32)names.table.text[division]);
            }
        }
        gLifeNewsDivisionWinnersDay = 0;
        LifeDivisionWinnerList_Clear(&gLifeNewsDivisionWinners);
    }
    if (today == gLifeNewsWildCardsDay && LifeWildCardList_GetCount((int *)&gLifeNewsWildCards) != 0) {
        u8 i;
        for (i = 0; i < (u32)LifeWildCardList_GetCount((int *)&gLifeNewsWildCards); i++) {
            s32 league;
            s32 division;
            LifeNews_AddHeading();
            league = TeamEntry_GetLeague(Season_GetTeamEntry(Season_GetLeagueData(), *LifeWildCardList_GetAt(&gLifeNewsWildCards, i)));
            division = TeamEntry_GetDivision(Season_GetTeamEntry(Season_GetLeagueData(), *LifeWildCardList_GetAt(&gLifeNewsWildCards, i)));
            if (league == 0) {
                LifeTalk_QueueNews(0x1C, 0);
                LifeTalk_SetTeam(0, *LifeWildCardList_GetAt(&gLifeNewsWildCards, i));
            } else {
                LifeTalk_QueueNews(0x1D, 0);
                LifeTalk_SetTeam(0, *LifeWildCardList_GetAt(&gLifeNewsWildCards, i));
            }
        }
        gLifeNewsWildCardsDay = 0;
        LifeWildCardList_Clear(&gLifeNewsWildCards);
    }
    if (today == Season_GetEventDate(Season_GetCalendar(), 0) - 1) {
        LifeNews_AddHeading();
        LifeTalk_QueueNews(0x22, 0);
    }
    if (today == Season_GetEventDate(Season_GetCalendar(), 0)) {
        LifeNews_AddHeading();
        LifeTalk_QueueNews(0x23, 0);
        LifeTalk_SetNumber(0, year);
    }
    {
        s32 days[5] = { 0, 1, 2, 3, 4 };
        u8 i;
        for (i = 0; i < 5; i++) {
            if (today == Season_GetEventDate(Season_GetCalendar(), days[i])) {
                RoundNews news;
                LifeRoundNews_Init((s32 *)&news);
                news.round = i + 1;
                if (Team_GetLeague(Life_GetPlayerTeam()) == 0) {
                    news.series[0] = 0;
                    news.series[1] = 1;
                } else {
                    news.series[0] = 2;
                    news.series[1] = 3;
                }
                news.openText = 0x25;
                news.scoreText = 0x24;
                news.noneText = 0x28;
                news.oneText = 0x26;
                news.twoText = 0x27;
                LifeNews_TellSeries(&news);
            }
        }
    }
    if (today == Season_GetEventDate(Season_GetCalendar(), 5) - 1) {
        LifeNews_AddHeading();
        LifeTalk_QueueNews(0x29, 0);
    }
    if (today == Season_GetEventDate(Season_GetCalendar(), 5)) {
        LifeNews_AddHeading();
        LifeTalk_QueueNews(0x2A, 0);
        LifeTalk_SetNumber(0, year);
    }
    {
        s32 days[7] = { 5, 6, 7, 8, 9, 10, 11 };
        u8 i;
        for (i = 0; i < 7; i++) {
            if (today == Season_GetEventDate(Season_GetCalendar(), days[i])) {
                RoundNews news;
                LifeRoundNews_Init((s32 *)&news);
                news.round = i + 1;
                news.series[0] = 4;
                news.series[1] = 5;
                news.openText = 0x2B;
                news.scoreText = 0x24;
                news.noneText = 0x2E;
                news.oneText = 0x2C;
                news.twoText = 0x2D;
                LifeNews_TellSeries(&news);
            }
        }
    }
    if (today == Season_GetEventDate(Season_GetCalendar(), 12) - 1) {
        LifeNews_AddHeading();
        LifeTalk_QueueNews(0x2F, 0);
    }
    if (today == Season_GetEventDate(Season_GetCalendar(), 12)) {
        LifeNews_AddHeading();
        LifeTalk_QueueNews(0x30, 0);
        LifeTalk_SetNumber(0, year);
    }
    {
        s32 days[7] = { 12, 13, 14, 15, 16, 17, 18 };
        u8 i;
        for (i = 0; i < 7; i++) {
            if (today == Season_GetEventDate(Season_GetCalendar(), days[i])) {
                RoundNews news;
                LifeRoundNews_Init((s32 *)&news);
                news.round = i + 1;
                news.series[0] = 6;
                news.series[1] = 8;
                news.openText = 0x31;
                news.scoreText = 0x24;
                news.noneText = 0x33;
                news.oneText = 0x32;
                LifeNews_TellSeries(&news);
            }
        }
    }
    if (Season_IsRuleDay(Season_GetCalendar(), 4, today)) {
        LifeNews_AddHeading();
        if (yearsPlayed == 0) {
            LifeTalk_QueueNews(0x46, 0);
        } else {
            LifeTalk_QueueNews(0x47, 0);
        }
    }
    if (Season_IsRuleDay(Season_GetCalendar(), 5, today)) {
        LifeNews_AddHeading();
        LifeTalk_QueueNews(0x48, 0);
    }
    if (Season_IsEventDay(Season_GetCalendar(), 0x2E, today)) {
        LifeNews_AddHeading();
        if (yearsPlayed == 0) {
            LifeTalk_QueueNews(0x42, 0);
        } else {
            LifeTalk_QueueNews(0x43, 0);
        }
    }
    if (Season_IsEventDay(Season_GetCalendar(), 0x2F, today)) {
        LifeNews_AddHeading();
        if (yearsPlayed == 0) {
            LifeTalk_QueueNews(0x44, 0);
        } else {
            LifeTalk_QueueNews(0x45, 0);
        }
    }
    if (Season_IsEventDay(Season_GetCalendar(), 0x30, today)) {
        LifeNews_AddHeading();
        if (yearsPlayed == 0) {
            LifeTalk_QueueNews(0x4A, 0);
        } else {
            LifeTalk_QueueNews(0x4B, 0);
        }
    }
    if (today == Season_GetEventDate(Season_GetCalendar(), 38) - 1) {
        s32 wins;
        s32 losses;
        s32 place;
        s32 diff;
        LifeNews_AddHeading();
        wins = TeamMonth_GetWins(Life_GetPlayerTeam(), 4);
        losses = TeamMonth_GetLosses(Life_GetPlayerTeam(), 4);
        place = Team_GetDivisionPlace(Life_GetPlayerTeam());
        LifeTalk_QueueNews(0x12, 0);
        LifeTalk_SetNumber(0, 4);
        LifeTalk_SetNumber(1, place);
        LifeTalk_SetNumber(2, wins);
        LifeTalk_SetNumber(3, losses);
        diff = wins - losses;
        if (diff >= 8) {
            LifeTalk_QueueNews(0x17, 0);
        } else if (diff >= 0) {
            LifeTalk_QueueNews(0x18, 0);
        } else {
            LifeTalk_QueueNews(0x19, 0);
        }
    }
    {
        struct { s32 day[4]; } __attribute__((aligned(8))) months = { { 39, 40, 41, 42 } };
        s32 month;
        u8 i;
        for (i = 0; i < 4; i++) {
            if (today == Season_GetEventDate(Season_GetCalendar(), months.day[i]) - 1) {
                u32 wins;
                u32 losses;
                u32 place;
                LifeNews_AddHeading();
                month = i + 5;
                wins = TeamMonth_GetWins(Life_GetPlayerTeam(), month);
                losses = TeamMonth_GetLosses(Life_GetPlayerTeam(), month);
                place = Team_GetDivisionPlace(Life_GetPlayerTeam());
                LifeTalk_QueueNews(0x12, 0);
                LifeTalk_SetNumber(0, month);
                LifeTalk_SetNumber(1, place);
                LifeTalk_SetNumber(2, wins);
                LifeTalk_SetNumber(3, losses);
                if (wins != 0 && losses == 0) {
                    LifeTalk_QueueNews(0x13, 0);
                    LifeTalk_SetNumber(0, wins);
                } else if (wins == 0 && losses != 0) {
                    LifeTalk_QueueNews(0x14, 0);
                    LifeTalk_SetNumber(0, losses);
                } else if (wins > losses || place <= 2) {
                    LifeTalk_QueueNews(0x15, 0);
                } else {
                    LifeTalk_QueueNews(0x16, 0);
                }
            }
        }
    }
    {
        s32 days[6] = { 38, 39, 40, 41, 42, 43 };
        u8 i;
        for (i = 0; i < 6; i++) {
            if (today == Season_GetEventDate(Season_GetCalendar(), days[i])) {
                s32 pitcher;
                u8 *prize;
                s32 me;
                LifeNews_AddHeading();
                LifeTalk_QueueNews(6, 0);
                pitcher = !Life_IsPitcher();
                prize = MonthlyAward_GetPlayer(i, pitcher, Life_GetPlayerLeague());
                me = Life_GetPlayerId();
                if (AwardEntry_IsPlayer(prize, me)) {
                    gap_05_0001D781_bss = 1;
                }
                prize = MonthlyAward_GetReliever(i);
                me = Life_GetPlayerId();
                if (AwardEntry_IsPlayer(prize, me)) {
                    lbl_1_bss_1D782 = 1;
                }
                prize = MonthlyAward_GetRookie(i, Life_GetPlayerLeague());
                me = Life_GetPlayerId();
                if (AwardEntry_IsPlayer(prize, me)) {
                    lbl_1_bss_1D783 = 1;
                }
            }
        }
    }
    if (WeeklyAward_IsToday()) {
        u8 i;
        u8 *prize;
        s32 me;
        LifeNews_AddHeading();
        LifeTalk_QueueNews(7, 0);
        for (i = 0; i < 2; i++) {
            prize = WeeklyAward_Get(WeeklyAward_GetWeekNumber(), i, Life_GetPlayerLeague());
            me = Life_GetPlayerId();
            if (AwardEntry_IsPlayer(prize, me)) {
                lbl_1_bss_1D780 = 1;
                break;
            }
        }
    }
    if (Season_IsRuleDay(Season_GetCalendar(), 8, today)) {
        LifeNews_AddHeading();
        LifeTalk_QueueNews(8, 0);
    }
    if (Season_IsRuleDay(Season_GetCalendar(), 9, today)) {
        LifeNews_AddHeading();
        LifeTalk_QueueNews(9, 0);
    }
    if (Season_IsRuleDay(Season_GetCalendar(), 10, today)) {
        LifeNews_AddHeading();
        LifeTalk_QueueNews(10, 0);
    }
    if (Season_IsRuleDay(Season_GetCalendar(), 11, today)) {
        LifeNews_AddHeading();
        LifeTalk_QueueNews(11, 0);
    }
    if (Season_IsEventDay(Season_GetCalendar(), 0x13, today)) {
        LifeNews_AddHeading();
        LifeTalk_QueueNews(12, 0);
    }
}
#pragma legacy_struct_alignment reset
#pragma use_lmw_stmw reset


void LifeRoundNews_Init(s32 *arg0) {
    arg0[0] = 0;
    arg0[3] = 0xFFFF;
    arg0[4] = 0xFFFF;
    arg0[5] = 0xFFFF;
    arg0[6] = 0xFFFF;
    arg0[7] = 0xFFFF;
    arg0[1] = 8;
    arg0[2] = 8;
}

int LifeDivisionWinnerBlocks_GetCount(int *arg0);
int LifeDivisionWinnerList_GetCount(int *arg0) { return LifeDivisionWinnerBlocks_GetCount(arg0); }

void *LifeDivisionWinnerBlocks_GetAt(void *arg0, u32 idx);
void *LifeDivisionWinnerList_GetAt(void *arg0, u32 idx) { return LifeDivisionWinnerBlocks_GetAt(arg0, idx); }

void LifeDivisionWinnerList_Clear(void *arg0) {
    LifeDivisionWinnerBlocks_Clear(arg0);
}
void *TeamIdList_Create(void *);
void *TeamIdList_Destroy(void *, s32);
void TeamIdList_Add(void *, s32 *);
u32 TeamIdList_GetCount(void *);
s32 *fn_1_476F74(void *, u32);
int fn_1_476F4C(void *);
s32 Postseason_FindSeriesGame(s32, s32);
s32 Postseason_GetSeriesEndDay(s32);
s32 Postseason_GetSeriesWinner(s32);
u8 *Postseason_GetMvp(void);
s32 Postseason_IsMvp(u16);
typedef struct TeamList { void *vtbl; s32 count; s32 nodes; s32 used; void *nodeVtbl; void *next; void *prev; s32 value[64]; } __attribute__((aligned(8))) TeamList;
#pragma use_lmw_stmw on
/* Tells how a postseason series ended and who was its MVP. */
void LifeNews_TellSeries(RoundNews *news) {
    s32 today;
    s32 played;
    s32 i;
    s32 j;
    s32 series;
    s32 game;
    TeamList winners;
    s32 winner;

    today = Season_GetToday();
    gLifeNewsIsSeriesMvp = 0;
    TeamIdList_Create(&winners);
    played = 0;
    for (i = 0; i < 2; i++) {
        if (Postseason_FindSeriesGame(today, news->series[i])) {
            played = 1;
        }
    }
    if (!played) {
        TeamIdList_Destroy(&winners, -1);
        return;
    }
    LifeNews_AddHeading();
    LifeTalk_QueueNews(news->openText, 0);
    LifeTalk_SetNumber(0, news->round);
    for (j = 0; j < 2; j++) {
        series = news->series[j];
        game = Postseason_FindSeriesGame(today, series);
        if (game != 0) {
            LifeTalk_QueueNews(news->scoreText, 0);
            LifeTalk_SetTeam(0, Schedule_GetGameTeam((void *)game, 1));
            LifeTalk_SetTeam(1, Schedule_GetGameTeam((void *)game, 0));
            LifeTalk_SetNumber(0, Schedule_GetScore((void *)game, 1));
            LifeTalk_SetNumber(1, Schedule_GetScore((void *)game, 0));
            if (today == Postseason_GetSeriesEndDay(series)) {
                winner = Postseason_GetSeriesWinner(series);
                TeamIdList_Add(&winners, &winner);
            }
        }
    }
    if (fn_1_476F4C(&winners)) {
        LifeTalk_QueueNews(news->noneText, 0);
    } else if (TeamIdList_GetCount(&winners) == 1) {
        LifeTalk_QueueNews(news->oneText, 0);
        LifeTalk_SetTeam(0, *fn_1_476F74(&winners, 0));
        fn_1_4649B0(0, *(u16 *)(Postseason_GetMvp() + 0x1E));
        if (Postseason_IsMvp(Life_GetPlayerId())) {
            gLifeNewsIsSeriesMvp = 1;
        }
    } else if (TeamIdList_GetCount(&winners) == 2) {
        LifeTalk_QueueNews(news->twoText, 0);
        LifeTalk_SetTeam(0, *fn_1_476F74(&winners, 0));
        LifeTalk_SetTeam(1, *fn_1_476F74(&winners, 1));
    }
    TeamIdList_Destroy(&winners, -1);
}
#pragma use_lmw_stmw reset


s32 *LifeWildCardBlocks_GetAt(void *, u32);
int LifeWildCardList_GetCount(int *arg0) { return LifeWildCardBlocks_GetCount(arg0); }

s32 *LifeWildCardList_GetAt(void *arg0, u32 arg1) { return LifeWildCardBlocks_GetAt(arg0, arg1); }

int LifeWildCardBlocks_Clear(void *);
int LifeWildCardList_Clear(void *arg0) { return LifeWildCardBlocks_Clear(arg0); }

u32 TeamIdList_GetCount(void *);
int fn_1_476F4C(void *list) {
    return !TeamIdList_GetCount(list);
}

extern int LifeDivisionWinnerBlocks_PushBack();
extern s32 *fn_1_477DDC(void *, u32);
extern int LifeWildCardBlocks_PushBack();
extern void *LifeWildCardBlock_Create(void *);
static inline void fn_1_477_push(void *self, s32 v) {
    *(s32 *)(*(char **)((char *)self + 0x18) + *(s32 *)((char *)self + 0xc) * 4 + 0xc) = v;
    *(s32 *)((char *)self + 0xc) += 1;
    *(s32 *)((char *)self + 4) += 1;
}
/* A text shown with its colour. */
typedef struct NewsText { u16 id; u8 unk2; u8 colour; } NewsText;
void fn_1_46499C(NewsText);
u16 *LifeItem_GetNameWithArticle(s32, s32);
s32 WeeklyAward_GetLastWeek(void);
/* The award news: the monthly prizes, the records and the yearly ones the player won. */
#pragma use_lmw_stmw on
/* Tells the prizes he won himself and gives their reward: rank points, fans and an article. */
void LifeNews_TellOwnPrizes(void) {
    u32 i;
    s32 month;
    s32 today;

    SeasonMessage_GetQueue();
    if (MessageQueue_GetCount() > lbl_1_bss_1D787) {
        LifeTalk_QueueNews(3, 0);
    }
    if (lbl_1_bss_1D784) {
        LifeTalk_QueueLine(0x2C3, 0);
    }
    lbl_1_bss_1D784 = 0;
    if (gap_05_0001D785_bss) {
        LifeTalk_QueueStory(0xF4, 0);
        {
            s32 prizes[8] = { 0x91, 0x3A, 0x7B, 0x8E, 0x72, 0x55, 0x58, 6 };
            NewsText text;
            for (i = 0; i < 7; i++) {
                if (!Life_HasItem(prizes[i], 1, 1)) {
                    break;
                }
            }
            LifeTalk_SetText(0, (s32)LifeItem_GetNameWithArticle(prizes[i], 0));
            LifeItemEntry_Create(&text);
            text.id = prizes[i];
            text.colour = 15;
            fn_1_46499C(text);
        }
    }
    if (gap_05_0001D781_bss || lbl_1_bss_1D782 || lbl_1_bss_1D783 || lbl_1_bss_1D780) {
        LifeTalk_QueueLine(0x3C, 0);
    }
    month = 0;
    today = Season_GetToday();
    {
        s32 awardDays[6] = { 21, 22, 23, 24, 25, 26 };
        u8 i;
        for (i = 0; i < 6; i++) {
            if (Season_IsInPeriod(Season_GetCalendar(), awardDays[i], today)) {
                month = i + 4;
            }
        }
    }
    if (gap_05_0001D781_bss) {
        if (Life_IsPitcher()) {
            LifeTalk_QueueLine(0x2BB, 0);
        } else {
            LifeTalk_QueueLine(0x2BC, 0);
        }
        LifeTalk_SetNumber(0, month);
        Life_AddRankPoints(20);
        Life_AddFans(10000);
    }
    if (lbl_1_bss_1D782) {
        LifeTalk_QueueLine(0x2C0, 0);
        LifeTalk_SetNumber(0, month);
        Life_AddRankPoints(20);
        Life_AddFans(10000);
    }
    if (lbl_1_bss_1D783) {
        LifeTalk_QueueLine(0x2BF, 0);
        LifeTalk_SetNumber(0, month);
        Life_AddRankPoints(20);
        Life_AddFans(10000);
    }
    if (lbl_1_bss_1D780) {
        s32 week;
        LifeTalk_QueueLine(0x2BE, 0);
        week = WeeklyAward_GetLastWeek();
        LifeTalk_SetNumber(0, week == 24 ? (u8)week : (u8)(week + 1));
        Life_AddRankPoints(5);
        Life_AddFans(2000);
    }
    if (gap_05_0001D781_bss || lbl_1_bss_1D782 || lbl_1_bss_1D783 || lbl_1_bss_1D780) {
        LifeTalk_QueueLine(0x2C1, 0);
        LifeTalk_QueueLine(0x3D, 0);
    }
    if (gLifeNewsIsSeriesMvp) {
        LifeTalk_QueueStory(0xF3, 0);
        {
            s32 prizes[10] = { 0x7B, 0x8E, 0x91, 0x72, 0xAA, 0x3A, 0x55, 0x58, 0x99, 6 };
            NewsText text;
            s32 i;
            for (i = 0; i < 9; i++) {
                if (!Life_HasItem(prizes[i], 1, 1)) {
                    break;
                }
            }
            LifeTalk_SetText(0, (s32)LifeItem_GetNameWithArticle(prizes[i], 0));
            LifeItemEntry_Create(&text);
            text.id = prizes[i];
            text.colour = 15;
            fn_1_46499C(text);
        }
    }
    gap_05_0001D781_bss = 0;
    lbl_1_bss_1D782 = 0;
    lbl_1_bss_1D783 = 0;
    lbl_1_bss_1D780 = 0;
    gap_05_0001D785_bss = 0;
    gLifeNewsIsSeriesMvp = 0;
}
#pragma use_lmw_stmw reset

extern s32 Season_GetToday(void);
extern void LifeDivisionWinnerList_PushBack(u8 *, s32 *);
extern void LifeWildCardList_PushBack(u8 *, s32 *);
extern s32 *LifeWildCardBlocks_GetAt(void *, u32);
s32 *fn_1_477DDC(void *, u32);
s32 *fn_1_476F74(void *list, u32 index) { return fn_1_477DDC(list, index); }

void LifeNews_AddDivisionWinner(s32 arg0) {
    s32 v = arg0;
    LifeDivisionWinnerList_PushBack((u8 *)&gLifeNewsDivisionWinners, &v);
    gLifeNewsDivisionWinnersDay = Season_GetToday();
}

void LifeDivisionWinnerList_PushBack(u8 *a, s32 *b) { LifeDivisionWinnerBlocks_PushBack(a, b); }

void LifeNews_AddWildCard(s32 arg0) {
    s32 v = arg0;
    LifeWildCardList_PushBack((u8 *)&gLifeNewsWildCards, &v);
    gLifeNewsWildCardsDay = Season_GetToday();
}
s32 Life_IsPlayerInMajors(void);
s32 Life_GetPlayerDivision(void);
u32 Season_GetLastSeasonIndex(void *);
s32 Postseason_IsQualifierAt(s32, s32, s32);
s32 Postseason_GetSeriesTeam(s32, s32);
#pragma use_lmw_stmw on
#pragma opt_lifetimes off
/* What the news say about the player's own team. */
void LifeNews_TellOwnTeam(void) {
    s32 team;
    s32 today;
    s32 league;
    s32 division; /* later the number of the league series */
    u8 won;
    u8 lost;

    team = Life_GetPlayerTeam();
    today = Season_GetToday();
    Season_GetYearIndex();
    Season_GetLastSeasonIndex(Season_GetCalendar());
    Life_IsPlayerInMajors();
    league = Life_GetPlayerLeague();
    division = Life_GetPlayerDivision();
    Life_GetPlayerId();

    if ((u32)gLifeNewsDivisionWinnersDay == (u32)today && LifeDivisionWinnerList_GetCount((int *)&gLifeNewsDivisionWinners) != 0) {
        u8 i;
        for (i = 0; i < (u32)LifeDivisionWinnerList_GetCount((int *)&gLifeNewsDivisionWinners); i++) {
            s32 otherLeague = TeamEntry_GetLeague(Season_GetTeamEntry(Season_GetLeagueData(), *(s32 *)LifeDivisionWinnerList_GetAt(&gLifeNewsDivisionWinners, i)));
            s32 otherDivision = TeamEntry_GetDivision(Season_GetTeamEntry(Season_GetLeagueData(), *(s32 *)LifeDivisionWinnerList_GetAt(&gLifeNewsDivisionWinners, i)));
            if (otherLeague == Life_GetPlayerLeague() && otherDivision == Life_GetPlayerDivision()) {
                if (team == *(s32 *)LifeDivisionWinnerList_GetAt(&gLifeNewsDivisionWinners, i)) {
                    LifeTalk_QueueLine(0x2CD, 0);
                } else {
                    if (Life_IsPlayerInMajors()) {
                        LifeTalk_QueueLine(0x2D1, 0);
                    } else {
                        LifeTalk_QueueLine(0x2D0, 0);
                    }
                    LifeTalk_SetTeam(0, *(s32 *)LifeDivisionWinnerList_GetAt(&gLifeNewsDivisionWinners, i));
                }
            }
        }
    }

    if ((u32)gLifeNewsWildCardsDay == (u32)today && LifeWildCardList_GetCount((int *)&gLifeNewsWildCards) != 0) {
        u8 i;
        for (i = 0; i < (u32)LifeWildCardList_GetCount((int *)&gLifeNewsWildCards); i++) {
            s32 otherLeague = TeamEntry_GetLeague(Season_GetTeamEntry(Season_GetLeagueData(), *LifeWildCardList_GetAt(&gLifeNewsWildCards, i)));
            s32 otherDivision = TeamEntry_GetDivision(Season_GetTeamEntry(Season_GetLeagueData(), *LifeWildCardList_GetAt(&gLifeNewsWildCards, i)));
            if (otherLeague == Life_GetPlayerLeague() && Team_GetDivisionPlace(team) != 1) {
                if (team == *LifeWildCardList_GetAt(&gLifeNewsWildCards, i)) {
                    LifeTalk_QueueLine(0x2D4, 0);
                } else {
                    if (Life_IsPlayerInMajors()) {
                        LifeTalk_QueueLine(0x2D8, 0);
                    } else {
                        LifeTalk_QueueLine(0x2D7, 0);
                    }
                    LifeTalk_SetTeam(0, *LifeWildCardList_GetAt(&gLifeNewsWildCards, i));
                }
            }
        }
    }

    if (Season_IsInPeriod(Season_GetCalendar(), 2, today) && Postseason_IsQualifierAt(league, division, team)) {
        s32 games[5] = { 0, 1, 2, 3, 4 };
        if (Postseason_CheckSeriesOnDay(team, today, games, 5, &won, &lost)) {
            if (won == 3) {
                if (lost == 0) {
                    LifeTalk_QueueLine(0x2DA, 0);
                } else {
                    LifeTalk_QueueLine(0x2D9, 0);
                }
            } else {
                if (won == 0) {
                    LifeTalk_QueueLine(0x2DC, 0);
                } else {
                    LifeTalk_QueueLine(0x2DB, 0);
                }
            }
            LifeTalk_SetNumber(0, won);
            LifeTalk_SetNumber(1, lost);
        }
    }

    if (Season_IsInPeriod(Season_GetCalendar(), 3, today)) {
        division = 5;
        if (league == 0) {
            division = 4;
        }
        if (team == Postseason_GetSeriesTeam(division, 0) || team == Postseason_GetSeriesTeam(division, 1)) {
            s32 games[7] = { 5, 6, 7, 8, 9, 10, 11 };
            if (Postseason_CheckSeriesOnDay(team, today, games, 7, &won, &lost)) {
                if (won == 4) {
                    if (lost == 0) {
                        LifeTalk_QueueLine(0x2DE, 0);
                    } else {
                        LifeTalk_QueueLine(0x2DD, 0);
                    }
                } else {
                    if (won == 0) {
                        LifeTalk_QueueLine(0x2E0, 0);
                    } else {
                        LifeTalk_QueueLine(0x2DF, 0);
                    }
                }
                LifeTalk_SetNumber(0, won);
                LifeTalk_SetNumber(1, lost);
            }
        }
    }

    if (Season_IsInPeriod(Season_GetCalendar(), 4, today)) {
        if (team == Postseason_GetSeriesTeam(6, 0) || team == Postseason_GetSeriesTeam(6, 1)) {
            s32 games[7] = { 12, 13, 14, 15, 16, 17, 18 };
            if (Postseason_CheckSeriesOnDay(team, today, games, 7, &won, &lost)) {
                if (won == 4) {
                    if (lost == 0) {
                        LifeTalk_QueueLine(0x2E2, 0);
                    } else {
                        LifeTalk_QueueLine(0x2E1, 0);
                    }
                } else {
                    if (won == 0) {
                        LifeTalk_QueueLine(0x2E4, 0);
                    } else {
                        LifeTalk_QueueLine(0x2E3, 0);
                    }
                }
                LifeTalk_SetNumber(0, won);
                LifeTalk_SetNumber(1, lost);
            }
        }
    }
}
#pragma opt_lifetimes reset
#pragma use_lmw_stmw reset


void LifeWildCardList_PushBack(u8 *a, s32 *b) { LifeWildCardBlocks_PushBack(a, b); }

int LifeWildCardBlocks_PushBack(void *arg0, const s32 *arg1) {
    *(s32 *)(*(char **)((char *)arg0 + 0x18) + *(s32 *)((char *)arg0 + 0xc) * 4 + 0xc) = *arg1;
    *(s32 *)((char *)arg0 + 4) += 1;
    if (++*(s32 *)((char *)arg0 + 0xc) >= 2) {
        LifeWildCardBlocks_AddBlock(arg0);
    }
    return 1;
}

int LifeWildCardBlocks_AddBlock(void *arg0);
int LifeDivisionWinnerBlocks_AddBlock(void *arg0);
s32 *LifeWildCardBlocks_GetAt(void *arg0, u32 arg1) {
    u32 n = arg1 >> 1;
    u32 off = arg1 & 1;
    char *node = (char *)arg0 + 0x10;
    u32 i;
    for (i = 0; i < n; i++) {
        node = *(char **)(node + 4);
    }
    return (s32 *)(node + off * 4 + 0xc);
}

int LifeWildCardBlocks_GetCount(int* arg0) { return arg0[1]; }

#pragma cplusplus on
extern "C" int LifeWildCardBlocks_Clear(void *arg0) {
    VObj46CF4C *p;
    *(s32 *)(*(char **)((char *)arg0 + 0x18) + 4) = 0;
    *(s32 *)((char *)arg0 + 0x18) = 0;
    p = *(VObj46CF4C **)((char *)arg0 + 0x14);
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

int LifeWildCardBlocks_AddBlock(void *arg0) {
    void *node = (void *)Memory_NewInHeap(0x14, 1);
    if (node != 0) {
        node = LifeWildCardBlock_Create(node);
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

int LifeDivisionWinnerBlocks_PushBack(void *arg0, const s32 *arg1) {
    *(s32 *)(*(char **)((char *)arg0 + 0x18) + *(s32 *)((char *)arg0 + 0xc) * 4 + 0xc) = *arg1;
    *(s32 *)((char *)arg0 + 4) += 1;
    if (++*(s32 *)((char *)arg0 + 0xc) >= 6) {
        LifeDivisionWinnerBlocks_AddBlock(arg0);
    }
    return 1;
}

void *LifeDivisionWinnerBlocks_GetAt(void *arg0, u32 idx) {
    u32 n = idx / 6;
    char *node = (char *)arg0 + 0x10;
    u32 i;
    idx -= n * 6;
    for (i = 0; i < n; i++) {
        node = *(char **)(node + 4);
    }
    return node + idx * 4 + 0xc;
}

int LifeDivisionWinnerBlocks_GetCount(int* arg0) { return arg0[1]; }

#pragma cplusplus on
extern "C" int LifeDivisionWinnerBlocks_Clear(void *arg0) {
    VObj46CF4C *p;
    *(s32 *)(*(char **)((char *)arg0 + 0x18) + 4) = 0;
    *(s32 *)((char *)arg0 + 0x18) = 0;
    p = *(VObj46CF4C **)((char *)arg0 + 0x14);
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

int LifeDivisionWinnerBlocks_AddBlock(void *arg0) {
    void *node = (void *)Memory_NewInHeap(0x24, 1);
    if (node != 0) {
        node = LifeDivisionWinnerBlock_Create(node);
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

s32 *TeamIdStore_GetAt(void *, u32);
s32 *fn_1_477DDC(void *list, u32 index) {
    return TeamIdStore_GetAt(list, index);
}

extern void *lbl_1_data_13AE94[];
void *LifeDivisionWinnerBlock_Create(void *arg0) {
    M2C_FIELD(arg0, void **, 0) = ((u32 *)lbl_1_data_13AE94);
    M2C_FIELD(arg0, s32 *, 8) = (s32)arg0;
    M2C_FIELD(arg0, s32 *, 4) = (s32)arg0;
    return arg0;
}

#pragma cplusplus on
struct fn_1_477DF8_cls {
    virtual ~fn_1_477DF8_cls();
};
#pragma cplusplus on
extern "C" void *LifeDivisionWinnerBlock_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        fn_1_477DF8_cls *p;
        *(void **)arg0 = ((u32 *)lbl_1_data_13AE94);
        p = *(fn_1_477DF8_cls **)((char *)arg0 + 4);
        if (p != 0) {
            delete p;
            *(fn_1_477DF8_cls **)((char *)arg0 + 4) = 0;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

extern void *lbl_1_data_13AE88[];
void *LifeWildCardBlock_Create(void *arg0) {
    M2C_FIELD(arg0, void **, 0) = ((u32 *)lbl_1_data_13AE88);
    M2C_FIELD(arg0, s32 *, 8) = (s32)arg0;
    M2C_FIELD(arg0, s32 *, 4) = (s32)arg0;
    return arg0;
}

#pragma cplusplus on
extern "C" void *LifeWildCardBlock_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        VObj46065C *p;
        *(void **)arg0 = ((u32 *)lbl_1_data_13AE88);
        p = *(VObj46065C **)((char *)arg0 + 4);
        if (p != 0) {
            delete p;
            *(VObj46065C **)((char *)arg0 + 4) = 0;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset
void *lbl_1_data_13AE88[3] = { 0, 0, (void *)LifeWildCardBlock_Destroy };
void *lbl_1_data_13AE94[3] = { 0, 0, (void *)LifeDivisionWinnerBlock_Destroy };
