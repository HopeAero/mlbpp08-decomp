/* Functions from 0x0045FD20 to 0x00477F28 of ovl_main, found by decomp-toolkit. */
#include "common.h"
/* Text number lists of a shared header: every original source file in this area carries its own copy. */
const u16 lbl_1_rodata_2BB28[] = { 79, 0xFFFF };
const u16 lbl_1_rodata_2BB2C[] = { 416, 450, 0xFFFF };
const u16 lbl_1_rodata_2BB34[] = { 3, 0xFFFF };
const u16 lbl_1_rodata_2BB38[] = { 0, 0xFFFF };
const u16 lbl_1_rodata_2BB3C[] = { 203, 204, 205, 206, 207, 208, 209, 210, 211, 212, 0xFFFF };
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
extern u8 lbl_1_bss_1D787[];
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
void TeamIdStore_GetAt(void);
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
/* Tells what the agent says in the weeks of free agency. */
void LifeTalk_TellFreeAgentWeek(void) {
    s32 day;
    s32 place;
    u32 kind;
    LifeTalk_QueueNews(0x68, 0);
    day = Season_GetToday();
    place = Life_GetAgent();
    kind = 0;
    if (Season_IsPeriodStart(Season_GetCalendar(), 13, day)) kind = 1;
    else if (Season_IsPeriodEnd(Season_GetCalendar(), 13, day)) kind = 2;
    if (place == 1) {
        if (kind == 1) LifeTalk_QueueNews(0x5A, 0);
        else if (kind == 2) LifeTalk_QueueNews(0x5B, 0);
    }
    else if (place == 2) {
        if (kind == 1) LifeTalk_QueueNews(0x81, 0);
        else if (kind == 2) LifeTalk_QueueNews(0x82, 0);
    }
    else if (place == 3) {
        if (kind == 1) LifeTalk_QueueNews(0x9E, 0);
        else if (kind == 2) LifeTalk_QueueNews(0x9F, 0);
    }
    else if (place == 4) {
        if (kind == 1) LifeTalk_QueueNews(0xAF, 0);
        else if (kind == 2) LifeTalk_QueueNews(0xB0, 0);
    }
    else if (place == 5) {
        void *mate = LifeContactBook_FindPerson(LifeContactBook_Get(), 5);
        if (mate) {
            s32 close = (u8)LifeContact_GetTrust(mate) >= 60;
            if (kind == 1) {
                if (close) LifeTalk_QueueNews(0xD6, 0);
                else LifeTalk_QueueNews(0xD5, 0);
            } else if (kind == 2) {
                if (close) LifeTalk_QueueNews(0xD7, 0);
                else LifeTalk_QueueNews(0xD8, 0);
            }
        }
    }
}

/* Gives the best article he has for a hobby. */
u16 *LifeHobby_FindBestItem(s32 kind) {
    u16 *best = 0;
    s32 first;
    s32 last;
    if (kind == 8 || kind == 9) return 0;
    first = 0;
    last = 0;
    if (kind == 1) { first = 172; last = 176; }
    else if (kind == 2) { first = 177; last = 180; }
    else if (kind == 3) { first = 18; last = 59; }
    else if (kind == 4) { first = 190; last = 195; }
    else if (kind == 6) { first = 60; last = 64; }
    else if (kind == 7) { first = 181; last = 185; }
    {
        u32 i;
        for (i = 5; i <= 8; i++) {
                u16 *item = Life_GetEquippedItem(i);
                if (item) {
                    u16 id = *item;
                    if (first <= id && id <= last) {
                        if (!best) best = item;
                        if (*best < id) best = item;
                    }
                }
        }
    }
    if (Life_IsAtHome() && (kind == 6 || kind == 3) && !best) {
        { u32 i;
 for (i = 0; i < Life_CountHomeItems(); i++) {
            u16 *item = Life_GetHomeItem(i);
            if (item) {
                u16 id = *item;
                if (first <= id && id <= last) {
                    if (!best) best = item;
                    if (*best < id) best = item;
                }
            }
        } }
    }
    return best;
}

#pragma push
#pragma opt_propagation off
typedef struct RivalBits { u32 pad : 8; u32 day : 4; u32 month : 5; u32 rest : 15; } RivalBits;

/* Goes out with a friend or a girl: golf, darts, movies, meals, drives and what each one says. */
void LifeTalk_GoOut(void) {
    s32 useKind = 1;
    u32 player;
    s32 kind;
    void *entry;

    Life_GetPlayerTeam();
    player = Life_GetPlayerId();
    kind = LifeChoiceList_GetChoice(0);
    entry = LifePhoneMenu_GetCalled();
    if (entry) {
        if (LifeContact_GetKind(entry) == 1) {
            u32 number = PackedPlayer_GetProYears(Life_GetPlayerRecord());
            u32 other = PackedPlayer_GetProYears(PlayerTable_GetById((u16)LifeContact_GetId(entry)));
            s32 older = (u32)(u8)number <= (u32)(u8)other;
            s32 known = (u16)LifeContact_GetId(entry) == (u16)LifeSeason_GetOakley();
            s32 chance = (u8)LifeContact_GetTrust(entry) / 20 + 5;
            if (Random_GetRange(0, 10) <= chance) {
                s32 opening[10] = { 0, 12, 4, 76, 8, 2, 36, 10, 6, 30 };
                s32 closing[10] = { 0, 13, 5, 77, 9, 3, 37, 11, 7, 31 };
                if (known) LifeTalk_QueueGirlTalk(0xE9, 0);
                else if (older) LifeTalk_QueueGirlTalk(0xE9, 0);
                else LifeTalk_QueueGirlTalk(0xEA, 0);
                { s32 id = LifeContact_GetId(entry); LifeTalk_SetPlayer(0, id); }
                LifeTalk_QueueLine(opening[kind], 0);
                if (kind == 1) {
                    s32 same;
                    u16 *item;
                    u8 before;
                    u8 after;
                    u8 *result;
                    s32 team, count;
                    u32 base, value, extra;
                    u32 guest;
                    same = (u8)number == (u8)other;
                    guest = 0;
                    LifeTalk_QueueGirlTalk(0xE7, 0);
                    { s32 id = LifeContact_GetId(entry); fn_1_4649B0(0, id); }
                    LifeTalk_SetText(0, LifeText_GetName(9, kind - 1));
                    item = LifeHobby_FindBestItem(1);
                    before = (u8)Life_GetSkillLevel(0);
                    if (LifeHobby_GetGolfOptions() & 2) result = LifeHobby_PlayGolfTogether(item, 2);
                    else result = LifeHobby_PlayGolfTogether(item, 1);
                    after = (u8)Life_GetSkillLevel(0);
                    team = Player_GetTeam((u16)LifeContact_GetId(entry));
                    count = ((s32 (*)(s32, s32))Roster_GetTeamSize)(team, 44);
                    if (count > 0 && Random_GetRange(0, 10) <= 3) {
                        guest = fn_1_107A00(team, Random_GetRange(0, count), 44);
                        while ((u16)guest == (u16)player || (u16)guest == (u16)LifeContact_GetId(entry)) {
                            guest = fn_1_107A00(team, Random_GetRange(0, count), 44);
                        }
                        if (known) LifeTalk_QueueGirlTalk(0x5D, 0);
                        else if (same) LifeTalk_QueueGirlTalk(0x5B, 0);
                        else if (older) LifeTalk_QueueGirlTalk(0x59, 0);
                        else LifeTalk_QueueGirlTalk(0x5F, 0);
                        base = result[2];
                        if (result[0]) value = base + Random_GetRange(1, 10);
                        else value = base - Random_GetRange(1, 10);
                        extra = base + Random_GetRange(0, 5);
                        LifeTalk_SetNumber(0, base);
                        LifeTalk_SetNumber(1, value);
                        LifeTalk_SetNumber(2, extra);
                        { s32 id = LifeContact_GetId(entry); fn_1_4649B0(0, id); }
                        fn_1_4649B0(1, (u16)guest);
                        { s32 id = LifeContact_GetId(entry); LifeTalk_SetPlayer(0, id); }
                        LifeTalk_SetPlayer(1, guest);
                    } else {
                        base = result[2];
                        if (result[0]) value = base + Random_GetRange(1, 10);
                        else value = base - Random_GetRange(1, 10);
                        if (known) {
                            LifeTalk_QueueGirlTalk(0x5C, 0);
                            LifeTalk_SetNumber(0, base);
                            LifeTalk_SetNumber(1, value);
                            { s32 id = LifeContact_GetId(entry); fn_1_4649B0(0, id); }
                            { s32 id = LifeContact_GetId(entry); LifeTalk_SetPlayer(0, id); }
                            if (base < value) LifeTalk_QueueGirlTalk(0x60, 0);
                            else LifeTalk_QueueGirlTalk(0x63, 0);
                            { s32 id = LifeContact_GetId(entry); LifeTalk_SetPlayer(0, id); }
                        } else if (same) {
                            LifeTalk_QueueGirlTalk(0x5A, 0);
                            LifeTalk_SetNumber(0, base);
                            LifeTalk_SetNumber(1, value);
                            { s32 id = LifeContact_GetId(entry); fn_1_4649B0(0, id); }
                            { s32 id = LifeContact_GetId(entry); LifeTalk_SetPlayer(0, id); }
                            if (base < value) LifeTalk_QueueGirlTalk(0x60, 0);
                            else LifeTalk_QueueGirlTalk(0x62, 0);
                            { s32 id = LifeContact_GetId(entry); LifeTalk_SetPlayer(0, id); }
                        } else if (older) {
                            LifeTalk_QueueGirlTalk(0x58, 0);
                            LifeTalk_SetNumber(0, base);
                            LifeTalk_SetNumber(1, value);
                            { s32 id = LifeContact_GetId(entry); fn_1_4649B0(0, id); }
                            { s32 id = LifeContact_GetId(entry); LifeTalk_SetPlayer(0, id); }
                            if (base < value) LifeTalk_QueueGirlTalk(0x60, 0);
                            else LifeTalk_QueueGirlTalk(0x62, 0);
                            { s32 id = LifeContact_GetId(entry); LifeTalk_SetPlayer(0, id); }
                        } else {
                            LifeTalk_QueueGirlTalk(0x5E, 0);
                            LifeTalk_SetNumber(0, base);
                            LifeTalk_SetNumber(1, value);
                            { s32 id = LifeContact_GetId(entry); fn_1_4649B0(0, id); }
                            { s32 id = LifeContact_GetId(entry); LifeTalk_SetPlayer(0, id); }
                            if (base < value) LifeTalk_QueueGirlTalk(0x61, 0);
                            else LifeTalk_QueueGirlTalk(0x64, 0);
                            { s32 id = LifeContact_GetId(entry); LifeTalk_SetPlayer(0, id); }
                        }
                    }
                    if (result[1]) LifeTalk_QueueGirlTalk(0x8, 0);
                    if (after > before) {
                        LifeTalk_QueueGirlTalk(0x57, 0);
                        LifeTalk_SetText(0, LifeText_GetName(10, 0));
                    }
                    LifeTalk_QueueStory(0xCD, 0);
                    LifeTalk_QueueStory(0xD8, 0);
                    LifeTalk_SetNumber(0, 800);
                    LifeTalk_SetText(0, LifeText_FormatDollars(800));
                    Life_AddMoney(-8);
                    LifeTalk_QueueGirlTalk(0xDC, 0);
                    { s32 id = LifeContact_GetId(entry); fn_1_4649B0(0, id); }
                    LifeContact_AddTrust(entry, 5);
                    if ((u16)guest) {
                        void *contact = fn_1_483C3C(LifeContactBook_Get(), (u16)guest);
                        if (contact) {
                            LifeTalk_QueueGirlTalk(0xDC, 0);
                            fn_1_4649B0(0, (u16)guest);
                            LifeContact_AddTrust(contact, 5);
                        } else {
                            LifeTalk_QueueGirlTalk(0xD4, 0);
                            fn_1_4649B0(0, (u16)guest);
                            LifeContact_AddPlayer((u16)guest, 5);
                        }
                    }
                } else if (kind == 7) {
                    u16 *item;
                    u32 before;
                    u8 after;
                    u8 *result;
                    LifeTalk_QueueGirlTalk(0xE8, 0);
                    { s32 id = LifeContact_GetId(entry); fn_1_4649B0(0, id); }
                    LifeTalk_SetText(0, LifeText_GetName(9, kind - 1));
                    item = LifeHobby_FindBestItem(7);
                    before = (u8)Life_GetSkillLevel(4);
                    result = LifeHobby_PlayDartsTogether(item, 1);
                    after = (u8)Life_GetSkillLevel(4);
                    if (known) LifeTalk_QueueGirlTalk(0x6A, 0);
                    else if ((u32)(u8)number < (u32)(u8)other) LifeTalk_QueueGirlTalk(0x69, 0);
                    else if ((u32)(u8)number > (u32)(u8)other) LifeTalk_QueueGirlTalk(0x6C, 0);
                    else LifeTalk_QueueGirlTalk(0x6A, 0);
                    { s32 id = LifeContact_GetId(entry); fn_1_4649B0(0, id); }
                    { s32 id = LifeContact_GetId(entry); LifeTalk_SetPlayer(0, id); }
                    if (result[0]) {
                        if (known) LifeTalk_QueueGirlTalk(0x6D, 0);
                        else if (older) LifeTalk_QueueGirlTalk(0x6D, 0);
                        else LifeTalk_QueueGirlTalk(0x6E, 0);
                        { s32 id = LifeContact_GetId(entry); LifeTalk_SetPlayer(0, id); }
                        if (result[2] >= 50) {
                            if (known) LifeTalk_QueueGirlTalk(0x6F, 0);
                            else if (older) LifeTalk_QueueGirlTalk(0x6F, 0);
                            else LifeTalk_QueueGirlTalk(0x70, 0);
                        } else {
                            if (known) LifeTalk_QueueGirlTalk(0x71, 0);
                            else if (older) LifeTalk_QueueGirlTalk(0x71, 0);
                            else LifeTalk_QueueGirlTalk(0x72, 0);
                        }
                        { s32 id = LifeContact_GetId(entry); LifeTalk_SetPlayer(0, id); }
                    } else {
                        if (known) LifeTalk_QueueGirlTalk(0x74, 0);
                        else if (older) LifeTalk_QueueGirlTalk(0x73, 0);
                        else LifeTalk_QueueGirlTalk(0x75, 0);
                        { s32 id = LifeContact_GetId(entry); LifeTalk_SetPlayer(0, id); }
                    }
                    if (result[1]) LifeTalk_QueueGirlTalk(0x39, 0);
                    if (after > before) {
                        LifeTalk_QueueGirlTalk(0x57, 0);
                        LifeTalk_SetText(0, LifeText_GetName(10, 4));
                    }
                    LifeTalk_QueueStory(0xCD, 0);
                    LifeTalk_QueueStory(0xD8, 0);
                    LifeTalk_SetText(0, LifeText_FormatDollars(300));
                    LifeTalk_SetNumber(0, 300);
                    Life_AddMoney(-3);
                } else if (kind == 8) {
                    u32 before;
                    u8 after;
                    s32 result;
                    LifeTalk_QueueGirlTalk(0xE4, 0);
                    { s32 id = LifeContact_GetId(entry); fn_1_4649B0(0, id); }
                    LifeTalk_SetText(0, LifeText_GetName(9, kind - 1));
                    before = (u8)Life_GetSkillLevel(5);
                    result = LifeHobby_PlayChess(1);
                    after = (u8)Life_GetSkillLevel(5);
                    if (result == 1) {
                        if (known) LifeTalk_QueueGirlTalk(0x4F, 0);
                        else if (older) LifeTalk_QueueGirlTalk(0x4F, 0);
                        else LifeTalk_QueueGirlTalk(0x50, 0);
                        { s32 id = LifeContact_GetId(entry); LifeTalk_SetPlayer(0, id); }
                    } else {
                        if (known) LifeTalk_QueueGirlTalk(0x51, 0);
                        else if (older) LifeTalk_QueueGirlTalk(0x51, 0);
                        else LifeTalk_QueueGirlTalk(0x53, 0);
                        { s32 id = LifeContact_GetId(entry); LifeTalk_SetPlayer(0, id); }
                    }
                    if (after > before) {
                        LifeTalk_QueueGirlTalk(0x57, 0);
                        LifeTalk_SetText(0, LifeText_GetName(10, 5));
                    }
                    LifeTalk_QueueStory(0xCD, 0);
                } else {
                    LifeTalk_QueueGirlTalk(0xE4, 0);
                    { s32 id = LifeContact_GetId(entry); fn_1_4649B0(0, id); }
                    LifeTalk_SetText(0, LifeText_GetName(9, kind - 1));
                    if (kind == 9) {
                        u8 *item = 0;
                        if (Life_CountCars() > 0) item = Life_GetCar(0);
                        LifeHobby_DriveCar(item, 1);
                        LifeTalk_QueueStory(0x1A, 0);
                        LifeTalk_SetText(0, LifeText_FormatDollars((u8)LifeCar_GetTripCost(item[0]) * 100));
                        LifeTalk_SetNumber(0, (u8)LifeCar_GetTripCost(item[0]) * 100);
                        LifeTalk_QueueStory(0xCD, 0);
                    } else if (kind == 2) {
                        u16 *item;
                        u32 before;
                        s32 result;
                        u8 after;
                        u32 itemId;
                        item = LifeHobby_FindBestItem(2);
                        itemId = *item;
                        before = (u8)Life_GetSkillLevel(1);
                        result = LifeHobby_GoFishing(item, 1);
                        after = (u8)Life_GetSkillLevel(1);
                        if (result == 0) LifeTalk_QueueGirlTalk(0x12, 0);
                        else if (result == 1 || result == 2) LifeTalk_QueueGirlTalk(0x13, 0);
                        else if (result == 3) LifeTalk_QueueGirlTalk(0x14, 0);
                        else if (result == 4) LifeTalk_QueueGirlTalk(0x15, 0);
                        else if (result == 5) LifeTalk_QueueGirlTalk(0x16, 0);
                        LifeTalk_SetText(0, LifeText_GetName(6, itemId));
                        if (after > before) {
                            LifeTalk_QueueGirlTalk(0x57, 0);
                            LifeTalk_SetText(0, LifeText_GetName(10, 1));
                        }
                        LifeTalk_QueueStory(0xD8, 0);
                        LifeTalk_SetText(0, LifeText_FormatDollars(800));
                        LifeTalk_SetNumber(0, 800);
                        Life_AddMoney(-8);
                        LifeTalk_QueueStory(0xCD, 0);
                    } else if (kind == 5) {
                        s32 choice = Random_GetRange(0, 13);
                        u32 before = (u8)Life_GetSkillLevel(2);
                        LifeHobby_WatchMovie(choice, 1);
                        if ((u32)(u8)Life_GetSkillLevel(2) > before) {
                            LifeTalk_QueueGirlTalk(0x57, 0);
                            LifeTalk_SetText(0, LifeText_GetName(10, 2));
                        }
                        LifeTalk_QueueStory(0xD8, 0);
                        LifeTalk_SetText(0, LifeText_FormatDollars(200));
                        LifeTalk_SetNumber(0, 200);
                        Life_AddMoney(-2);
                        LifeTalk_QueueStory(0xCD, 0);
                    } else if (kind == 6) {
                        u16 *item = LifeHobby_FindBestItem(6);
                        u32 before = (u8)Life_GetSkillLevel(3);
                        LifeHobby_PlayVideoGame(item, 1);
                        if ((u32)(u8)Life_GetSkillLevel(3) > before) {
                            LifeTalk_QueueGirlTalk(0x57, 0);
                            LifeTalk_SetText(0, LifeText_GetName(10, 3));
                        }
                        LifeTalk_QueueStory(0xCD, 0);
                    }
                }
                if (kind != 1) {
                    LifeTalk_QueueGirlTalk(0xDC, 0);
                    { s32 id = LifeContact_GetId(entry); fn_1_4649B0(0, id); }
                    LifeContact_AddTrust(entry, 5);
                }
                LifeTalk_QueueLine(closing[kind], 0);
            } else {
                if (known) {
                    LifeTalk_QueueGirlTalk(0xEF, 0);
                    { s32 id = LifeContact_GetId(entry); LifeTalk_SetPlayer(0, id); }
                } else if (older) {
                    LifeTalk_QueueGirlTalk(0xEF, 0);
                    { s32 id = LifeContact_GetId(entry); LifeTalk_SetPlayer(0, id); }
                } else {
                    LifeTalk_QueueGirlTalk(0xF3, 0);
                    { s32 id = LifeContact_GetId(entry); LifeTalk_SetPlayer(0, id); }
                }
            }
        } else if (LifeContact_GetKind(entry) == 2) {
            u16 team = LifeContact_GetPersonId(entry);
            u16 club = team - 6;
            u16 slot = team - 1;
            s32 date = Season_GetToday();
            s32 today = Life_GetPlayerTeam();
            s32 hasCard = Schedule_HasTeamGame(date, (void *)today);
            void *card = Schedule_FindTeamGame(date, today);
            s32 opening[10] = { 0, 12, 4, 76, 8, 2, 36, 10, 6, 30 };
            s32 closing[10] = { 0, 13, 5, 77, 9, 3, 37, 11, 7, 31 };
            s32 wonText[6] = { 837, 848, 856, 864, 872, 880 };
            s32 refuseText[6] = { 652, 653, 654, 655, 656, 657 };
            s32 meetText[6] = { 660, 663, 666, 669, 672, 675 };
            s32 sameText[6] = { 658, 661, 664, 667, 670, 673 };
            s32 otherText[6] = { 659, 662, 665, 668, 671, 674 };
            s32 spareText[6] = { 842, 850, 858, 866, 874, 882 };
            s32 giftText[6] = { 742, 743, 744, 745, 746, 747 };
            s32 batText[6] = { 701, 702, 703, 704, 705, 706 };
            s32 gloveText[6] = { 695, 696, 697, 698, 699, 700 };
            s32 foodText[6] = { 719, 720, 721, 722, 723, 724 };
            s32 byeText[6] = { 845, 853, 861, 869, 877, 885 };
            s32 mateText[5] = { 0, 117, 153, 170, 207 };
            if (1 <= team && team <= 5) {
                LifeTalk_QueueNews(mateText[slot], 0);
                LifeTalk_QueueLine(opening[kind], 0);
                if (kind == 1) {
                    u16 *item;
                    u8 before;
                    u8 after;
                    u8 *result;
                    LifeTalk_QueueGirlTalk(0xE5, 0);
                    LifeTalk_SetText(0, LifeText_GetName(3, slot));
                    LifeTalk_SetText(1, LifeText_GetName(9, kind - 1));
                    item = LifeHobby_FindBestItem(1);
                    before = (u8)Life_GetSkillLevel(0);
                    if (LifeHobby_GetGolfOptions() & 2) result = LifeHobby_PlayGolfTogether(item, 2);
                    else result = LifeHobby_PlayGolfTogether(item, 1);
                    after = (u8)Life_GetSkillLevel(0);
                    if (result[1]) LifeTalk_QueueGirlTalk(0x8, 0);
                    if (after > before) {
                        LifeTalk_QueueGirlTalk(0x57, 0);
                        LifeTalk_SetText(0, LifeText_GetName(10, 0));
                    }
                    LifeTalk_QueueStory(0xD8, 0);
                    LifeTalk_SetText(0, LifeText_FormatDollars(800));
                    LifeTalk_SetNumber(0, 800);
                    Life_AddMoney(-8);
                } else if (kind == 7) {
                    u16 *item;
                    u8 before;
                    u8 after;
                    u8 *result;
                    LifeTalk_QueueGirlTalk(0xE5, 0);
                    LifeTalk_SetText(0, LifeText_GetName(3, slot));
                    LifeTalk_SetText(1, LifeText_GetName(9, kind - 1));
                    item = LifeHobby_FindBestItem(7);
                    before = (u8)Life_GetSkillLevel(4);
                    result = LifeHobby_PlayDartsTogether(item, 1);
                    after = (u8)Life_GetSkillLevel(4);
                    if (result[1]) LifeTalk_QueueGirlTalk(0x39, 0);
                    if (after > before) {
                        LifeTalk_QueueGirlTalk(0x57, 0);
                        LifeTalk_SetText(0, LifeText_GetName(10, 4));
                    }
                    LifeTalk_QueueStory(0xD8, 0);
                    LifeTalk_SetText(0, LifeText_FormatDollars(300));
                    LifeTalk_SetNumber(0, 300);
                    Life_AddMoney(-3);
                } else if (kind == 8) {
                    u8 before;
                    LifeTalk_QueueGirlTalk(0xE5, 0);
                    LifeTalk_SetText(0, LifeText_GetName(3, slot));
                    LifeTalk_SetText(1, LifeText_GetName(9, kind - 1));
                    before = (u8)Life_GetSkillLevel(5);
                    LifeHobby_PlayChess(1);
                    if ((u32)(u8)Life_GetSkillLevel(5) > before) {
                        LifeTalk_QueueGirlTalk(0x57, 0);
                        LifeTalk_SetText(0, LifeText_GetName(10, 5));
                    }
                } else {
                    u8 before;
                    LifeTalk_QueueGirlTalk(0xE5, 0);
                    LifeTalk_SetText(0, LifeText_GetName(3, slot));
                    LifeTalk_SetText(1, LifeText_GetName(9, kind - 1));
                    if (kind == 9) {
                        u8 *item = 0;
                        if (Life_CountCars() > 0) item = Life_GetCar(0);
                        LifeHobby_DriveCar(item, 1);
                        LifeTalk_QueueStory(0x1A, 0);
                        LifeTalk_SetText(0, LifeText_FormatDollars((u8)LifeCar_GetTripCost(item[0]) * 100));
                        LifeTalk_SetNumber(0, (u8)LifeCar_GetTripCost(item[0]) * 100);
                    } else if (kind == 2) {
                        u16 *item = LifeHobby_FindBestItem(2);
                        before = (u8)Life_GetSkillLevel(1);
                        LifeHobby_GoFishing(item, 1);
                        if ((u32)(u8)Life_GetSkillLevel(1) > before) {
                            LifeTalk_QueueGirlTalk(0x57, 0);
                            LifeTalk_SetText(0, LifeText_GetName(10, 1));
                        }
                        LifeTalk_QueueStory(0xD8, 0);
                        LifeTalk_SetText(0, LifeText_FormatDollars(800));
                        LifeTalk_SetNumber(0, 800);
                        Life_AddMoney(-8);
                    } else if (kind == 5) {
                        s32 choice = Random_GetRange(0, 13);
                        before = (u8)Life_GetSkillLevel(2);
                        LifeHobby_WatchMovie(choice, 1);
                        if ((u32)(u8)Life_GetSkillLevel(2) > before) {
                            LifeTalk_QueueGirlTalk(0x57, 0);
                            LifeTalk_SetText(0, LifeText_GetName(10, 2));
                        }
                        LifeTalk_QueueStory(0xD8, 0);
                        LifeTalk_SetNumber(0, 200);
                        LifeTalk_SetText(0, LifeText_FormatDollars(200));
                        Life_AddMoney(-2);
                    } else if (kind == 6) {
                        u16 *item = LifeHobby_FindBestItem(6);
                        before = (u8)Life_GetSkillLevel(3);
                        LifeHobby_PlayVideoGame(item, 1);
                        if ((u32)(u8)Life_GetSkillLevel(3) > before) {
                            LifeTalk_QueueGirlTalk(0x57, 0);
                            LifeTalk_SetText(0, LifeText_GetName(10, 3));
                        }
                    }
                }
                LifeTalk_QueueStory(0xCD, 0);
                LifeTalk_QueueGirlTalk(0xDD, 0);
                LifeTalk_SetText(0, LifeText_GetName(3, slot));
                LifeContact_AddTrust(entry, 5);
                LifeTalk_QueueLine(closing[kind], 0);
            } else {
                s32 chance = (u8)LifeContact_GetTrust(entry) / 20 + 5;
                if (Random_GetRange(0, 10) <= chance) {
                    s32 same;
                    RivalBits *info;
                    LifeTalk_QueueGirlTalk(meetText[club], 0);
                    same = 0;
                    info = (RivalBits *)LifePerson_GetBirthDate(team);
                    if (info->day == ((s32 (*)(void *))Season_GetMonth)(Season_GetCalendar()) && info->month == ((s32 (*)(void *))Season_GetDayOfMonth)(Season_GetCalendar())) same = 1;
                    if (same) {
                        if (Life_IsDating(team)) {
                            LifeTalk_QueueGirlTalk(sameText[club], 0);
                            LifeTalk_QueueGirlTalk(0x348, 0);
                        } else {
                            LifeTalk_QueueGirlTalk(otherText[club], 0);
                            LifeTalk_QueueGirlTalk(0x348, 0);
                        }
                    }
                    LifeTalk_QueueGirlTalk(0x2DF, 0);
                    if (useKind) {
                        LifeTalk_QueueLine(opening[kind], 0);
                        LifeTalk_QueueGirlTalk(0xE5, 0);
                        LifeTalk_SetText(0, LifeText_GetName(2, club));
                        LifeTalk_SetText(1, LifeText_GetName(9, kind - 1));
                        if (kind == 1) {
                            u16 *item = LifeHobby_FindBestItem(1);
                            u32 before = (u8)Life_GetSkillLevel(0);
                            s32 result;
                            LifeTalk_QueueGirlTalk(batText[club], 0);
                            result = LifeHobby_PlayGolf(item, 1);
                            if (result == 0) {
                                LifeTalk_QueueGirlTalk(0x8, 0);
                                LifeTalk_SetText(0, LifeText_GetName(6, *item));
                                LifeTalk_SetOutcome(2);
                            } else if (result == 1 || result == 2) LifeTalk_SetOutcome(2);
                            else if (result == 3 || result == 4) LifeTalk_SetOutcome(1);
                            else if (result == 5) LifeTalk_SetOutcome(0);
                            if ((u32)(u8)Life_GetSkillLevel(0) > before) {
                                LifeTalk_QueueGirlTalk(0x57, 0);
                                LifeTalk_SetText(0, LifeText_GetName(10, 0));
                            }
                            LifeTalk_QueueStory(0xD8, 0);
                            LifeTalk_SetNumber(0, 800);
                            LifeTalk_SetText(0, LifeText_FormatDollars(800));
                            Life_AddMoney(-8);
                        } else if (kind == 7) {
                            u16 *item;
                            u32 before;
                            u8 *result;
                            u8 after;
                            u32 itemId;
                            item = LifeHobby_FindBestItem(7);
                            itemId = *item;
                            before = (u8)Life_GetSkillLevel(4);
                            result = LifeHobby_PlayDartsTogether(item, 1);
                            after = (u8)Life_GetSkillLevel(4);
                            if (result[1]) {
                                LifeTalk_QueueGirlTalk(0x39, 0);
                                LifeTalk_SetText(0, LifeText_GetName(6, itemId));
                            }
                            if (result[0]) LifeTalk_SetOutcome(0);
                            else LifeTalk_SetOutcome(1);
                            if (after > before) {
                                LifeTalk_QueueGirlTalk(0x57, 0);
                                LifeTalk_SetText(0, LifeText_GetName(10, 4));
                            }
                            LifeTalk_QueueStory(0xD8, 0);
                            LifeTalk_SetNumber(0, 300);
                            LifeTalk_SetText(0, LifeText_FormatDollars(300));
                            Life_AddMoney(-3);
                        } else if (kind == 8) {
                            u32 before = (u8)Life_GetSkillLevel(5);
                            s32 result = LifeHobby_PlayChess(1);
                            u8 after = (u8)Life_GetSkillLevel(5);
                            if (result == 1) LifeTalk_SetOutcome(0);
                            else LifeTalk_SetOutcome(1);
                            if (after > before) {
                                LifeTalk_QueueGirlTalk(0x57, 0);
                                LifeTalk_SetText(0, LifeText_GetName(10, 5));
                            }
                        } else if (kind == 9) {
                            u8 *item = 0;
                            if (Life_CountCars() > 0) item = Life_GetCar(Random_GetBelow(Life_CountCars()));
                            if (LifeHobby_DriveCar(item, 1) == 0) LifeTalk_SetOutcome(0);
                            else {
                                LifeTalk_QueueGirlTalk(foodText[club], 0);
                                LifeTalk_SetOutcome(1);
                            }
                            LifeTalk_QueueStory(0x1A, 0);
                            LifeTalk_SetText(0, LifeText_FormatDollars((u8)LifeCar_GetTripCost(item[0]) * 100));
                            LifeTalk_SetNumber(0, (u8)LifeCar_GetTripCost(item[0]) * 100);
                        } else if (kind == 2) {
                            u16 *item = LifeHobby_FindBestItem(2);
                            u32 itemId = *item;
                            u32 before = (u8)Life_GetSkillLevel(1);
                            LifeTalk_QueueGirlTalk(gloveText[club], 0);
                            LifeTalk_SetText(0, LifeText_GetName(6, itemId));
                            if ((u32)(u8)Life_GetSkillLevel(1) > before) {
                                LifeTalk_QueueGirlTalk(0x57, 0);
                                LifeTalk_SetText(0, LifeText_GetName(10, 1));
                            }
                            LifeTalk_QueueStory(0xD8, 0);
                            LifeTalk_SetNumber(0, 500);
                            LifeTalk_SetText(0, LifeText_FormatDollars(500));
                            Life_AddMoney(-5);
                        } else if (kind == 5) {
                            s32 choice = Random_GetRange(0, 13);
                            u32 before = (u8)Life_GetSkillLevel(2);
                            s32 result = LifeHobby_WatchMovie(choice, 1);
                            u8 after = (u8)Life_GetSkillLevel(2);
                            if (result == 2) LifeTalk_SetOutcome(2);
                            else if (result == 0) LifeTalk_SetOutcome(1);
                            else if (result == 1) LifeTalk_SetOutcome(0);
                            if (after > before) {
                                LifeTalk_QueueGirlTalk(0x57, 0);
                                LifeTalk_SetText(0, LifeText_GetName(10, 2));
                            }
                            LifeTalk_QueueStory(0xD8, 0);
                            LifeTalk_SetNumber(0, 200);
                            LifeTalk_SetText(0, LifeText_FormatDollars(200));
                            Life_AddMoney(-2);
                        } else if (kind == 6) {
                            u16 *item;
                            u32 before;
                            u32 result;
                            u8 after;
                            item = LifeHobby_FindBestItem(6);
                            before = (u8)Life_GetSkillLevel(3);
                            result = LifeHobby_PlayVideoGame(item, 1);
                            after = (u8)Life_GetSkillLevel(3);
                            if ((u8)result == 0) LifeTalk_SetOutcome(1);
                            else if ((u8)result == 15) {
                                LifeTalk_SetOutcome(0);
                                LifeTalk_QueueGirlTalk(0x35, 0);
                            }
                            if (after > before) {
                                LifeTalk_QueueGirlTalk(0x57, 0);
                                LifeTalk_SetText(0, LifeText_GetName(10, 3));
                            }
                        }
                        LifeTalk_QueueStory(0xCD, 0);
                        LifeTalk_QueueGirlTalk(0x2DF, 0);
                        LifeTalk_QueueGirlTalk(wonText[club], 0);
                    } else {
                        if (!LifeSeason_GetDayPart() && hasCard && Schedule_IsNightGame(card) == 1 && Life_IsPlayerInMajors() && Player_GetAbsence((u16)Life_GetPlayerId()) != 1) {
                            if (Life_IsPitcher()) {
                                if (Life_HasNextStart()) {
                                    if (!Life_GetDaysToStart(1)) {
                                        if (!Life_GetSpouse()) {
                                            if ((s32)team == 11) {
                                                if (Life_IsDating(11)) {
                                                    if (Life_HasItem(0xCD, 0, 1) || Life_HasItem(0xCE, 0, 1) || Life_HasItem(0xCF, 0, 1) || Life_HasItem(0xD0, 0, 1)) {
                                                        if (!LifeGirl_AnswerProposal(11, 0xCD)) LifeTalk_QueueGirlTalk(0x16D, 0);
                                                    }
                                                } else if (LifeGirl_WouldDate(11)) LifeTalk_QueueGirlTalk(0x16A, 0);
                                            } else {
                                                LifeTalk_QueueGirlTalk(giftText[club], 0);
                                            }
                                            fn_1_4A3AA8(1);
                                            Life_SetMatchGuest(team);
                                        }
                                    }
                                } else {
                                    if (!Life_GetSpouse()) {
                                        if ((s32)team == 11) {
                                            if (Life_IsDating(11)) {
                                                if (Life_HasItem(0xCD, 0, 1) || Life_HasItem(0xCE, 0, 1) || Life_HasItem(0xCF, 0, 1) || Life_HasItem(0xD0, 0, 1)) {
                                                    if (!LifeGirl_AnswerProposal(11, 0xCD)) LifeTalk_QueueGirlTalk(0x16D, 0);
                                                }
                                            } else if (LifeGirl_WouldDate(11)) LifeTalk_QueueGirlTalk(0x16A, 0);
                                        } else {
                                            LifeTalk_QueueGirlTalk(giftText[club], 0);
                                        }
                                        fn_1_4A3AA8(1);
                                        Life_SetMatchGuest(team);
                                    }
                                }
                            } else {
                                if (!Life_GetSpouse()) {
                                    if ((s32)team == 11) {
                                        if (Life_IsDating(11)) {
                                            if (Life_HasItem(0xCD, 0, 1) || Life_HasItem(0xCE, 0, 1) || Life_HasItem(0xCF, 0, 1) || Life_HasItem(0xD0, 0, 1)) {
                                                if (!LifeGirl_AnswerProposal(11, 0xCD)) LifeTalk_QueueGirlTalk(0x16D, 0);
                                            }
                                        } else if (LifeGirl_WouldDate(11)) LifeTalk_QueueGirlTalk(0x16A, 0);
                                    } else {
                                        LifeTalk_QueueGirlTalk(giftText[club], 0);
                                    }
                                    fn_1_4A3AA8(1);
                                    Life_SetMatchGuest(team);
                                }
                            }
                        }
                    }
                    LifeTalk_QueueGirlTalk(byeText[club], 0);
                } else {
                    LifeTalk_QueueGirlTalk(refuseText[club], 0);
                    LifeTalk_QueueGirlTalk(0x2DF, 0);
                }
            }
        }
    }
}
#pragma pop

#pragma dont_inline reset
#pragma use_lmw_stmw reset

/* Asks which article to use for a hobby alone, or plays chess or sees the movie. */
void LifeTalk_StartHobbyAlone(void) {
    switch (LifeChoiceList_GetChoice(0xB)) {
    case 1:
        LifeTalk_QueueGirlTalk(0x86, 0);
        break;
    case 2:
        LifeTalk_QueueGirlTalk(0x88, 0);
        break;
    case 3:
        LifeTalk_QueueGirlTalk(0x8C, 0);
        break;
    case 4:
        LifeTalk_QueueGirlTalk(0x8A, 0);
        break;
    case 5:
        LifeTalk_SeeMovieAlone();
        break;
    case 6:
        LifeTalk_QueueGirlTalk(0x8B, 0);
        break;
    case 7:
        LifeTalk_QueueGirlTalk(0x87, 0);
        break;
    case 8:
        LifeTalk_PlayChessAlone();
        break;
    case 9:
        LifeTalk_QueueGirlTalk(0x89, 0);
        break;
    }
}

/* Practises golf alone and tells it. */
void LifeTalk_PlayGolfAlone(void) {
    extern u16 *LifeChoiceList_GetChosenItem(s32);
    extern s32 LifeHobby_PlayGolf(void *, s32);
    extern u32 LifeHobby_GetGolfOptions(void);
    u16 *p = LifeChoiceList_GetChosenItem(4);
    u16 id = *p;
    s32 a = Life_GetSkillLevel(0);
    s32 kind;
    s32 b;
    if (LifeHobby_GetGolfOptions() & 2) {
        kind = LifeHobby_PlayGolf(p, 2);
    } else {
        kind = LifeHobby_PlayGolf(p, 1);
    }
    b = Life_GetSkillLevel(0);
    if (kind == 0) {
        LifeTalk_QueueGirlTalk(2, 0);
    } else if (kind == 1) {
        LifeTalk_QueueGirlTalk(3, 0);
    } else if (kind == 2) {
        LifeTalk_QueueGirlTalk(4, 0);
    } else if (kind == 3) {
        LifeTalk_QueueGirlTalk(5, 0);
    } else if ((u32)(kind - 4) <= 1) {
        LifeTalk_QueueGirlTalk(7, 0);
    }
    LifeTalk_SetText(0, LifeText_GetName(6, id));
    if (b > a) {
        if (b == 1) {
            LifeTalk_QueueGirlTalk(0xb, 0);
        } else {
            LifeTalk_QueueGirlTalk(0xa, 0);
        }
    } else {
        LifeTalk_QueueGirlTalk(9, 0);
    }
    LifeTalk_SetNumber(0, 0x320);
    Life_AddMoney(-8);
    LifeTalk_SetText(0, LifeText_FormatDollars(0x320));
    LifeTalk_QueueStory(0xcd, 0);
}

/* Plays darts alone and tells it. */
void LifeTalk_PlayDartsAlone(void) {
    extern u16 *LifeChoiceList_GetChosenItem(s32);
    extern s32 LifeHobby_PlayDarts(u16 *, s32);
    u16 *p = LifeChoiceList_GetChosenItem(5);
    u16 id = *p;
    s32 a = Life_GetSkillLevel(4);
    s32 kind = LifeHobby_PlayDarts(p, 1);
    s32 b = Life_GetSkillLevel(4);
    if (kind == 0) {
        LifeTalk_QueueGirlTalk(0x38, 0);
    } else if ((u32)(kind - 1) <= 2) {
        LifeTalk_QueueGirlTalk(0x3a, 0);
    } else if ((u32)(kind - 4) <= 1) {
        LifeTalk_QueueGirlTalk(0x3b, 0);
    }
    LifeTalk_SetText(0, LifeText_GetName(6, id));
    if (b > a) {
        if (b == 1) {
            LifeTalk_QueueGirlTalk(0x3e, 0);
        } else {
            LifeTalk_QueueGirlTalk(0x3d, 0);
        }
    } else {
        LifeTalk_QueueGirlTalk(0x3c, 0);
    }
    LifeTalk_SetNumber(0, 0xc8);
    Life_AddMoney(-2);
    LifeTalk_SetText(0, LifeText_FormatDollars(0xc8));
    LifeTalk_QueueStory(0xcd, 0);
}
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
/* Goes fishing alone and tells it. */
void LifeTalk_GoFishingAlone(void) {
    u16 *p;
    u16 id;
    s32 a;
    s32 n;
    s32 b;

    p = LifeChoiceList_GetChosenItem(6);
    id = *p;
    a = Life_GetSkillLevel(1);
    n = LifeHobby_GoFishing(p, 1);
    b = Life_GetSkillLevel(1);
    {
        s32 t[4] = {0xC, 0xD, 0xE, 0x10};
        LifeTalk_QueueGirlTalk(t[Random_GetRange(0, 4)], 0);
    }
    if (n == 0) {
        LifeTalk_QueueGirlTalk(0x12, 0);
    } else if ((u32)(n - 1) <= 1) {
        LifeTalk_QueueGirlTalk(0x13, 0);
    } else if (n == 3) {
        LifeTalk_QueueGirlTalk(0x14, 0);
    } else if (n == 4) {
        LifeTalk_QueueGirlTalk(0x15, 0);
    } else if (n == 5) {
        LifeTalk_QueueGirlTalk(0x16, 0);
    }
    LifeTalk_SetText(0, LifeText_GetName(6, id));
    if (b > a) {
        if (b == 1) {
            LifeTalk_QueueGirlTalk(0x19, 0);
        } else {
            LifeTalk_QueueGirlTalk(0x18, 0);
        }
    } else {
        LifeTalk_QueueGirlTalk(0x17, 0);
    }
    LifeTalk_SetNumber(0, 0x1F4);
    Life_AddMoney(-5);
    LifeTalk_SetText(0, LifeText_FormatDollars(0x1F4));
    LifeTalk_QueueStory(0xCD, 0);
}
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
/* Goes for a drive alone and tells it. */
void LifeTalk_DriveAlone(void) {
    u8 *p;
    s32 team;

    p = (u8 *)LifeChoiceList_GetChosenItem(7);
    LifeHobby_DriveCar(p, 1);
    {
        s32 t[12] = {0, 0x7C, 0x7E, 0x7A, 0x7B, 0x78, 0x81, 0x79, 0x7D, 0x82, 0x84, 0x83};
        LifeTalk_QueueGirlTalk(1, 0);
        LifeTalk_QueueLine(0x1E, 0);
        if (*p == 6) {
            team = Season_GetToday();
            if (Season_IsInPeriod(Season_GetCalendar(), 0x17, team) != 0 || Season_IsInPeriod(Season_GetCalendar(), 0x18, team) != 0 ||
                Season_IsInPeriod(Season_GetCalendar(), 0x19, team) != 0) {
                LifeTalk_QueueGirlTalk(0x7F, 0);
            } else if (Season_IsInPeriod(Season_GetCalendar(), 0x1B, team) != 0 || Season_IsInPeriod(Season_GetCalendar(), 0x1C, team) != 0 ||
                       Season_IsInPeriod(Season_GetCalendar(), 0x11, team) != 0) {
                LifeTalk_QueueGirlTalk(0x80, 0);
            } else {
                LifeTalk_QueueGirlTalk(0x81, 0);
            }
        } else {
            LifeTalk_QueueGirlTalk(t[*p], 0);
        }
    }
    LifeTalk_QueueStory(0x1A, 0);
    LifeTalk_SetText(0, LifeText_FormatDollars((u8)LifeCar_GetTripCost(*p) * 100));
    LifeTalk_SetNumber(0, (u8)LifeCar_GetTripCost(*p) * 100);
    LifeTalk_QueueStory(0xCD, 0);
    LifeTalk_QueueLine(0x1F, 0);
}
#pragma use_lmw_stmw reset



/* Listens to a CD and tells it. */
void LifeTalk_ListenMusicAlone(void) {
    extern u16 *LifeChoiceList_GetChosenItem(s32);
    extern s32 LifeHobby_ListenToMusic(u16 *, s32);
    u16 *p = LifeChoiceList_GetChosenItem(8);
    u16 id = *p;
    s32 a = Life_GetSkillLevel(2);
    s32 kind = LifeHobby_ListenToMusic(p, 1);
    s32 b = Life_GetSkillLevel(2);
    if (kind == 0) {
        LifeTalk_QueueGirlTalk(0x24, 0);
    } else if (kind == 1) {
        LifeTalk_QueueGirlTalk(0x25, 0);
    } else if (kind == 2) {
        LifeTalk_QueueGirlTalk(0x27, 0);
    } else if ((u32)(kind - 3) <= 1) {
        LifeTalk_QueueGirlTalk(0x28, 0);
    } else if (kind == 5) {
        LifeTalk_QueueGirlTalk(0x29, 0);
    }
    LifeTalk_SetText(0, LifeText_GetName(6, id));
    if (b > a) {
        LifeTalk_QueueGirlTalk(0x2b, 0);
    } else {
        LifeTalk_QueueGirlTalk(0x2a, 0);
    }
}

/* Plays a video game and tells it. */
void LifeTalk_PlayGameAlone(void) {
    extern u16 *LifeChoiceList_GetChosenItem(s32);
    extern u32 LifeHobby_PlayVideoGame(void *, s32);
    u16 *p = LifeChoiceList_GetChosenItem(9);
    s32 id = *p;
    s32 a = Life_GetSkillLevel(3);
    u32 kind = LifeHobby_PlayVideoGame(p, 1);
    s32 b = Life_GetSkillLevel(3);
    if ((u8)kind == 0) {
        LifeTalk_QueueGirlTalk(0x2f, 0);
        LifeTalk_SetText(0, LifeText_GetName(6, id));
    } else if ((u8)kind != 0 && (u8)kind < 0xf) {
        if (id == 0x3c || id == 0x3f) {
            LifeTalk_QueueGirlTalk(0x30, 0);
        } else if (id == 0x40 || id == 0x3d) {
            LifeTalk_QueueGirlTalk(0x31, 0);
        } else {
            LifeTalk_QueueGirlTalk(0x32, 0);
        }
        LifeTalk_SetText(0, LifeText_GetName(6, id));
    } else {
        LifeTalk_QueueGirlTalk(0x34, 0);
        LifeTalk_SetText(0, LifeText_GetName(6, id));
    }
    if (b > a) {
        LifeTalk_QueueGirlTalk(0x37, 0);
    } else {
        LifeTalk_QueueGirlTalk(0x36, 0);
    }
    LifeTalk_QueueStory(0xcd, 0);
}

/* Reads a book and tells it. */
void LifeTalk_ReadBookAlone(void) {
    extern u16 *LifeChoiceList_GetChosenItem(s32);
    extern s32 LifeHobby_ReadBook(u16 *, s32);
    u16 *p = LifeChoiceList_GetChosenItem(10);
    s32 id = *p;
    s32 a = Life_GetSkillLevel(2);
    s32 kind = LifeHobby_ReadBook(p, 1);
    s32 b = Life_GetSkillLevel(2);
    if ((u8)kind == 0) {
        if (id == 0x37) {
            LifeTalk_QueueGirlTalk(0x1E, 0);
        } else {
            LifeTalk_QueueGirlTalk(0x1A, 0);
        }
    } else if ((u8)kind > 0 && (u8)kind <= 8) {
        if (id == 0x37) {
            LifeTalk_QueueGirlTalk(0x1F, 0);
        } else {
            LifeTalk_QueueGirlTalk(0x1B, 0);
        }
    } else if ((u8)kind > 8 && (u8)kind < 15) {
        if (id == 0x37) {
            LifeTalk_QueueGirlTalk(0x20, 0);
        } else {
            LifeTalk_QueueGirlTalk(0x1C, 0);
        }
    } else {
        if (id == 0x37) {
            LifeTalk_QueueGirlTalk(0x21, 0);
        } else {
            LifeTalk_QueueGirlTalk(0x1D, 0);
        }
    }
    LifeTalk_SetText(0, LifeText_GetName(6, id));
    if (b > a) {
        LifeTalk_QueueGirlTalk(0x23, 0);
    } else {
        LifeTalk_QueueGirlTalk(0x22, 0);
    }
}

/* Plays chess and tells it. */
void LifeTalk_PlayChessAlone(void) {
    s32 prev = Life_GetSkillLevel(5);
    s32 cur;
    LifeHobby_PlayChess(1);
    cur = Life_GetSkillLevel(5);
    if (cur > prev) {
        if (cur == 1) {
            LifeTalk_QueueGirlTalk(0x41, 0);
        } else {
            LifeTalk_QueueGirlTalk(0x40, 0);
        }
    } else {
        LifeTalk_QueueGirlTalk(0x3F, 0);
    }
    LifeTalk_QueueStory(0xCD, 0);
}

/* Sees a movie and tells it. */
void LifeTalk_SeeMovieAlone(void) {
    s32 v = Random_GetRange(0, 0xd);
    LifeHobby_WatchMovie(v, 1);
    LifeTalk_QueueGirlTalk(0x2c, 0);
    LifeTalk_SetText(0, LifeText_GetName(0x12, v));
    LifeTalk_SetNumber(0, 0xc8);
    Life_AddMoney(-2);
    LifeTalk_SetText(1, LifeText_FormatDollars(0xc8));
    LifeTalk_QueueStory(0xcd, 0);
}
